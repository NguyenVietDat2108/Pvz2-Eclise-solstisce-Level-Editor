// PlantSpikerock.mjs
// Pure ES6 implementation of libPVZ2.so PlantSpikerock.
// RTTI Inheritance: PlantSpikerock -> PlantSpikeweed -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x245de68 (125 virtual slots)
// Bound Solstice Entities: spikerock

import { installCppCores } from "../core/CppCores.mjs";
import { PlantSpikeweed } from "./PlantSpikeweed.mjs";
import { flashDamagedPlant } from "./PlantDamageFlash.mjs";

const SPIKEROCK_HORN_LAYERS = Object.freeze([
  "spikerock_horn_right",
  "spikerock_horn_mid",
  "spikerock_horn_left",
]);

const SPIKEWEED_BARREL_ZOMBIE_TYPES = Object.freeze([
  "pirate_barrel",
  "birthday_barrel",
  "hero_barrel",
  "bighead_barrel",
]);

function cppResolveSpikerockPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppSyncSpikerockHornVisibility(self) {
  // sub_ebac34 (0xebac34): iterates static 3-layer array ["spikerock_horn_right", "spikerock_horn_mid", "spikerock_horn_left"]
  // and calls PopAnimRig::SetLayerVisible(rig, layerName, idx >= rig->m_lostHorns) (sub_9db8d0 @ 0x9db8d0),
  // where rig->m_lostHorns (+0x424) = 3 - this->m_remainingSmashes (+0x48).
  const p = cppResolveSpikerockPlant(self);
  if (!p) {
    return 0;
  }
  const lostHorns = Math.max(0, Math.min(3, 3 - Math.trunc(Number(self.m_remainingSmashes ?? 3))));
  self.m_lostHorns = lostHorns;
  p._spikerockLostHorns = lostHorns;
  const baseHidden = Array.isArray(p._baseCostumeLayers)
    ? p._baseCostumeLayers
    : (Array.isArray(p.costumeLayers)
      ? p.costumeLayers.filter((ly) => !SPIKEROCK_HORN_LAYERS.includes(String(ly)))
      : []);
  p._baseCostumeLayers = baseHidden;
  const hidden = baseHidden.slice();
  for (let i = 0; i < lostHorns; i++) {
    if (!hidden.includes(SPIKEROCK_HORN_LAYERS[i])) {
      hidden.push(SPIKEROCK_HORN_LAYERS[i]);
    }
  }
  p.costumeLayers = hidden.length > 0 ? hidden : null;
  return lostHorns;
}

export class PlantSpikerock extends PlantSpikeweed {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245de68",
    virtualSlotCount: 125,
    rttiChain: ["PlantSpikerock", "PlantSpikeweed", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["spikerock"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_SPIKEROCK_PLANTFOOD_SPIKES"],
  });

  constructor(plantEntity, className = "PlantSpikerock") {
    super(plantEntity, className);
    this.m_remainingSmashes = 3;
    this.m_lostHorns = 0;
    this.m_attackLoopPlaying = false;
    this.m_barrelTypeNames = SPIKEWEED_BARREL_ZOMBIE_TYPES;
  }

  // PlantSpikerock::vfunc_7 @ 0xeba148
  initPlantFramework(board = null, _prof = null, _tierProps = null) {
    // 0xeba148: calls PlantSpikeweed::vfunc_7 (0xeae514, caching barrel zombie types pirate_barrel, birthday_barrel,
    // hero_barrel, bighead_barrel and setting m_plant state = 1, attackLoopPlaying = 0), then sets m_remainingSmashes (+0x48) = 3.
    this.m_remainingSmashes = 3;
    this.m_lostHorns = 0;
    this.m_attackLoopPlaying = false;
    this.m_barrelTypeNames = SPIKEWEED_BARREL_ZOMBIE_TYPES;
    const p = cppResolveSpikerockPlant(this);
    if (p) {
      p.remainingSmashes = 3;
      p._spikerockLostHorns = 0;
      p._spikerockPfWasActive = false;
      if (board) {
        p.m_board = board;
      }
    }
    cppSyncSpikerockHornVisibility(this);
    return 1;
  }

  // PlantSpikerock::vfunc_81 @ 0xeba2d8
  isPlantIncapacitated(board = null) {
    // 0xeba2d8: decrements m_remainingSmashes (+0x48) without reducing plant hitpoints, writes 3 - m_remainingSmashes
    // to PlantAnimRig +0x424, hides broken horn layer(s) via sub_ebac34 (0xebac34), and only calls
    // sub_1273244(m_plant, 0x1000000000, 0) to destroy the plant when m_remainingSmashes <= 0.
    const p = cppResolveSpikerockPlant(this);
    const b = board || (p && p.m_board) || null;
    this.m_remainingSmashes = Math.trunc(Number(this.m_remainingSmashes ?? 3)) - 1;
    if (p) {
      p.remainingSmashes = Math.max(0, this.m_remainingSmashes);
      flashDamagedPlant(p);
    }
    cppSyncSpikerockHornVisibility(this);
    if (this.m_remainingSmashes > 0) {
      return 0;
    }
    if (this.m_attackLoopPlaying) {
      this.stopSpikeweedAttackLoopSound(b);
    }
    if (p && b && Array.isArray(b.plants)) {
      const idx = b.plants.indexOf(p);
      if (idx !== -1) {
        b.plants.splice(idx, 1);
      }
    }
    return 1;
  }

  // PlantSpikerock::vfunc_121 @ 0xeba170
  spawnSpikeweedPlantFoodSpikes(board = null, tierProps = null) {
    // 0xeba170: instantiates EffectAnimRig_SpikeweedSpikes (sub_139e4ec @ 0x139e4ec) bound to
    // "POPANIM_EFFECTS_SPIKEROCK_PLANTFOOD_SPIKES" (sub_105cef0 @ 0x105cef0, sub_139e614 @ 0x139e614, sub_9de0d4 @ 0x9de0d4).
    const p = cppResolveSpikerockPlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return null;
    }
    if (this.m_attackLoopPlaying) {
      this.stopSpikeweedAttackLoopSound(b);
    }
    if (typeof b._getPam === "function") {
      b._getPam("popanim", "POPANIM_EFFECTS_SPIKEROCK_PLANTFOOD_SPIKES");
    }
    const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
    const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
    const lawnY = Number((shared && shared.LAWN_Y) ?? 150.0);
    const cellW = Number((shared && shared.CELL_W) ?? 98.304);
    const cellH = Number((shared && shared.CELL_H) ?? 117.0);
    const cols = Number((shared && shared.COLS) ?? 9);
    const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? 0.65);
    const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
    const off = (tierProps && tierProps.PFSpikeOffset) || { x: 0, y: -5 };
    const pfDur = Math.max(1.0, Number((tierProps && tierProps.PlantFoodDurationSeconds) ?? p.spikePfRem ?? 30.0));
    if (Array.isArray(b.splats)) {
      for (let c = 0; c < cols; c++) {
        if (c === p.col) continue;
        b.splats.push({
          pam: "POPANIM_EFFECTS_SPIKEROCK_PLANTFOOD_SPIKES",
          clip: "animation",
          x: lawnX + (c + 0.5) * cellW + Number(off.x || 0) * boardToPx,
          y: lawnY + (Number(p.row || 0) + plantCellY) * cellH + Number(off.y ?? -5) * boardToPx,
          scale: 1.0,
          elapsed: 0,
          dur: Math.min(pfDur, 1.8),
        });
      }
    }
    return "POPANIM_EFFECTS_SPIKEROCK_PLANTFOOD_SPIKES";
  }

  // PlantSpikerock::vfunc_122 @ 0xeba348
  playSpikeweedAttackLoopSound(board = null) {
    // 0xeba348: calls sub_10b0608(m_plant, "Play_Plant_Spikerock_Attack", 0.0f) (overriding PlantSpikeweed::vfunc_122 @ 0xeaead8)
    const p = cppResolveSpikerockPlant(this);
    const b = board || (p && p.m_board) || null;
    if (this.m_attackLoopPlaying) {
      return 0;
    }
    this.m_attackLoopPlaying = true;
    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_Plant_Spikerock_Attack");
    }
    return 1;
  }

  // PlantSpikerock::vfunc_123 @ 0xeba3fc
  stopSpikeweedAttackLoopSound(board = null) {
    // 0xeba3fc: calls sub_10b0608(m_plant, "Stop_Plant_Spikerock_Attack", 0.0f) (overriding PlantSpikeweed::vfunc_123 @ 0xeaeb80)
    const p = cppResolveSpikerockPlant(this);
    const b = board || (p && p.m_board) || null;
    if (!this.m_attackLoopPlaying) {
      return 0;
    }
    this.m_attackLoopPlaying = false;
    if (b && typeof b._playSfx === "function") {
      b._playSfx("Stop_Plant_Spikerock_Attack");
    }
    return 1;
  }

  // PlantSpikerock::vfunc_124 @ 0xeba4b0
  getSpikeweedPlantFoodEndSound(board = null) {
    // 0xeba4b0: calls sub_10b0608(m_plant, "Play_Plant_SpikeWeed_Nitro_End", 0.0f) when Plant Food concludes
    const p = cppResolveSpikerockPlant(this);
    const b = board || (p && p.m_board) || null;
    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_Plant_SpikeWeed_Nitro_End");
    }
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantSpikerock } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") {
  setTimeout(_installSelf, 0);
}
