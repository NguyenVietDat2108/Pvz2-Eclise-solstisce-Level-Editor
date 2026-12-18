// PlantCactus.mjs
// Pure ES6 implementation of libPVZ2.so PlantCactus.
// RTTI Inheritance: PlantCactus -> PlantFramework -> Sexy::RtObject
// Bound Solstice Entities: cactus, crystallshroom_old, unused_48, custom_peashooter, custom_peashooter2

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

function cppResolveCactusPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetCactusLayout() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  return { lawnX, cellW, boardToPx };
}

function cppResolveCactusProps(board, p, prof = null, tierProps = null) {
  // sub_f061d0 (0xf061d0): rt_dynamic_cast<CactusProps>(m_plant->m_propertySheet)
  let resolvedProf = prof;
  if (!resolvedProf && board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = p.plantCat || board.plantMap.get(String(p.id || "").toLowerCase());
    if (pcat) {
      resolvedProf = board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
    }
  }
  const props = tierProps
    || (resolvedProf && resolvedProf.tierProps)
    || (board && p && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : null)
    || (p && p.obb && p.obb.props && p.obb.props.objdata)
    || {};
  return { prof: resolvedProf, tierProps: props };
}

function cppZombieAllowedToTriggerCactus(board, z, noCowerSpec) {
  // sub_1365acc (0x1365acc) in sub_f06d54: evaluates ZombiesWhichDoNotCauseCower (+520 includelist of zombies that do NOT cause cowering)
  if (!z || Number(z.hp || 0) <= 0 || z.bleedingOut || z.mowedDown || z.hypnotized || z.isUnderDancerPiano) return false;
  if (z.flying || z.isSpawnedFlying) return false;
  if (!noCowerSpec || !board) return true;
  const zm = typeof board._h4_getZombieMeta === "function" ? board._h4_getZombieMeta(z) : null;
  const zChain = (zm && zm.classChain) || z.classChain || [];
  if (typeof board._h2_evalListSpec === "function") {
    // ZombiesWhichDoNotCauseCower is an includelist of ignored zombies
    if (board._h2_evalListSpec(noCowerSpec, [z.id, z.typeName], zChain)) return false;
  } else if (typeof board._h4_evalRestrictionSet === "function") {
    if (board._h4_evalRestrictionSet(noCowerSpec, [z.id, z.typeName], zChain)) return false;
  }
  return true;
}

function cppQueryCactusRangeZombies(self, board, rectSpec, defaultMX, defaultWidth, noCowerSpec, filterCowerList = true) {
  // sub_86efa4 (0x86efa4) & sub_f06d54 (0xf06d54): queries hostile ground zombies overlapping DuckAndCoverRange (+452), StayDuckedRange (+468), or SpikeRange (+484)
  const p = cppResolveCactusPlant(self);
  if (!board || !p || !Array.isArray(board.zombies)) return [];
  const { lawnX, cellW, boardToPx } = cppGetCactusLayout();
  const isRect = Boolean(rectSpec && typeof rectSpec === "object" && rectSpec.mWidth !== undefined);
  const rectW = isRect ? Number(rectSpec.mWidth ?? defaultWidth) : defaultWidth;
  if (rectW <= 0) return [];
  const footX = p.worldX ?? (lawnX + (Number(p.col || 0) + 0.5) * cellW);
  const minX = footX + Number((isRect ? rectSpec.mX : defaultMX) ?? defaultMX) * boardToPx;
  const maxX = minX + rectW * boardToPx;
  const out = [];
  for (let i = 0; i < board.zombies.length; i++) {
    const z = board.zombies[i];
    if (!z || z.row !== p.row) continue;
    if (!cppZombieAllowedToTriggerCactus(board, z, filterCowerList ? noCowerSpec : null)) continue;
    const zx = Number(z.x || 0);
    if (zx >= minX && zx <= maxX) {
      out.push(z);
    }
  }
  return out;
}

function cppHasCoweringThreat(self, board, props) {
  // sub_f06d54 (0xf06d54): selects StayDuckedRange (+468) while in states 10|11, else DuckAndCoverRange (+452)
  const isDuckedState = (self.m_cactusState & ~1) === 10;
  const rect = isDuckedState
    ? (props.StayDuckedRange || props.DuckAndCoverRange)
    : props.DuckAndCoverRange;
  if (rect && typeof rect === "object" && rect.mWidth !== undefined && Number(rect.mWidth) <= 0) {
    return false;
  }
  const hasExplicitRect = Boolean(
    (props.DuckAndCoverRange && props.DuckAndCoverRange.mWidth > 0) ||
    (props.StayDuckedRange && props.StayDuckedRange.mWidth > 0)
  );
  if (!hasExplicitRect && Number(props.SpikeDamage ?? 0) <= 0 && Number(props.PFSpikeDamage ?? 0) <= 0) {
    // Non-cowering PlantCactus entities (custom_peashooter, custom_peashooter2, unused_48) omit DuckAndCoverRange
    return false;
  }
  const hits = cppQueryCactusRangeZombies(self, board, rect, -60, 105, props.ZombiesWhichDoNotCauseCower || null, true);
  return hits.length > 0;
}

function cppFlushRemovedCactusFrameworks(board) {
  // Dispatches PlantCactus::onPlantConditionChanged (0xf06400) for any tracked Cactus removed from board.plants
  if (!board || !(board._activeCactusFrameworks instanceof Set)) return;
  const livePlants = Array.isArray(board.plants) ? board.plants : [];
  for (const fw of Array.from(board._activeCactusFrameworks)) {
    const fp = cppResolveCactusPlant(fw);
    if (!fp || !livePlants.includes(fp)) {
      board._activeCactusFrameworks.delete(fw);
      if (fw && !fw._playedPfStopSfx && typeof fw.onPlantConditionChanged === "function") {
        fw._playedPfStopSfx = true;
        fw.onPlantConditionChanged(board);
      }
    }
  }
}

function cppEnsurePlantCactusState(self, plantEntity = null) {
  if (!self || (typeof self !== "object" && typeof self !== "function")) return;
  if (self.m_plant === undefined) self.m_plant = plantEntity || null;
  if (self.f32_10 === undefined) self.f32_10 = 0;
  if (self.u8_14 === undefined) self.u8_14 = 0;
  if (self.m_cactusState === undefined) self.m_cactusState = 4;
  if (self._pendingStoppedClip === undefined) self._pendingStoppedClip = "";
  if (self._pendingRiseTimer === undefined) self._pendingRiseTimer = 0;
  if (self._playedPfStopSfx === undefined) self._playedPfStopSfx = false;
}

export class PlantCactus extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2467368",
    virtualSlotCount: 121,
    rttiChain: ["PlantCactus", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["cactus", "crystallshroom_old", "unused_48", "custom_peashooter", "custom_peashooter2"],
    referencedClipsAndEvents: ["PlantAnimRig_Cactus", "onAnimStoppedCallback", "plantfood"],
  });

  constructor(plantEntity, className = "PlantCactus") {
    super(plantEntity, className);
    cppEnsurePlantCactusState(this, plantEntity);
  }

  // PlantCactus::vfunc_7 @ 0xf06134
  initPlantFramework(board = null) {
    cppEnsurePlantCactusState(this);
    // 0xf06134: str wzr, [x0, #0x10]; strb wzr, [x0, #0x14]; ret
    this.f32_10 = 0;
    this.u8_14 = 0;
    this.m_cactusState = 4;
    this._pendingStoppedClip = "";
    this._pendingRiseTimer = 0;
    this._playedPfStopSfx = false;
    const p = cppResolveCactusPlant(this);
    const useBoard = board || (p && p.m_board) || null;
    if (useBoard) {
      if (!(useBoard._activeCactusFrameworks instanceof Set)) {
        useBoard._activeCactusFrameworks = new Set();
      }
      useBoard._activeCactusFrameworks.add(this);
    }
  }

  // PlantCactus::vfunc_18 @ 0xf07d08
  onPlantDying(board = null, target = null) {
    cppEnsurePlantCactusState(this);
    // 0xf07d08: suppresses weapon fire during active PF transition, else selects action index u8_14 (0 = CactusDefault, 1 = CactusPlantfood) via sub_1276144
    const p = cppResolveCactusPlant(this);
    if (!p) return null;
    if ((p.pfTimer || 0) > 0 || this.m_cactusState === 5) {
      return null;
    }
    const actIdx = this.u8_14 ? 1 : 0;
    p._activeActionIdx = actIdx;
    void board;
    void target;
    const chosenAct = (Array.isArray(p.actions) && p.actions[actIdx]) || (Array.isArray(p.actions) && p.actions[0]) || null;
    return (chosenAct && chosenAct.projSpec) || null;
  }

  // PlantCactus::vfunc_30 @ 0xf06400
  onPlantConditionChanged(board = null) {
    cppEnsurePlantCactusState(this);
    // 0xf06400: if u8_14 != 0 (permanently Plant-Food boosted), plays "Play_Plant_Cactus_Plantfood_Stop" via AudioMgr (sub_a38d18)
    const p = cppResolveCactusPlant(this);
    const useBoard = board || (p && p.m_board) || null;
    if (this.u8_14 !== 0 && useBoard && typeof useBoard._playSfx === "function") {
      useBoard._playSfx("Play_Plant_Cactus_Plantfood_Stop", p ? p.col : 0);
    }
    return this;
  }

  // PlantCactus::vfunc_33 @ 0xf064cc
  updatePlantExpiration(_board = null, _tierProps = null) {
    cppEnsurePlantCactusState(this);
    // 0xf064cc: returns 0 when (m_plant->m_state & ~1) == 10 (cowering states 10 or 11); otherwise allows weapon action u8_14 via 0x7c71e0
    const p = cppResolveCactusPlant(this);
    if ((this.m_cactusState & ~1) === 10 || (p && (p.cactusDucked || p.hiding))) {
      return 0;
    }
    return 1;
  }

  // PlantCactus::vfunc_36 @ 0xf064f0
  updatePlantAbility(board = null, dt = 0, prof = null, tierProps = null) {
    cppEnsurePlantCactusState(this);
    // 0xf064f0: drives Cactus cowering state machine (4 standing <-> 10 down_idle <-> 11 down_attack spiking) and PF anim-stop transitions
    const p = cppResolveCactusPlant(this);
    const useBoard = board || (p && p.m_board) || null;
    if (!useBoard || !p) return false;

    if (!(useBoard._activeCactusFrameworks instanceof Set)) {
      useBoard._activeCactusFrameworks = new Set();
    }
    useBoard._activeCactusFrameworks.add(this);
    cppFlushRemovedCactusFrameworks(useBoard);

    if (p.sheepedBy || (p.frostStage || 0) >= 3) return true;

    // Handle onAnimStoppedCallback completion for "up" -> "plantfood" and "plantfood" -> idle_plantfood/down_plantfood
    if (this._pendingStoppedClip === "up") {
      this._pendingRiseTimer = Math.max(0, this._pendingRiseTimer - dt);
      if (this._pendingRiseTimer <= 0) {
        this._pendingStoppedClip = "";
        this.syncPlantAnimRigClips("up", useBoard);
      }
      return true;
    }
    if (this._pendingStoppedClip === "plantfood" && (p.pfTimer || 0) <= 0) {
      this._pendingStoppedClip = "";
      this.syncPlantAnimRigClips("plantfood", useBoard);
    }
    if (this.m_cactusState === 5 || (p.pfTimer || 0) > 0) {
      return true;
    }

    const { prof: resolvedProf, tierProps: props } = cppResolveCactusProps(useBoard, p, prof, tierProps);
    const shouldCower = cppHasCoweringThreat(this, useBoard, props);

    if (this.m_cactusState !== 10 && this.m_cactusState !== 11) {
      if (shouldCower) {
        // sub_f07118 (0xf07118): play "down" / "down_plantfood" and enter cower state 10
        this.m_cactusState = 10;
        p.cactusDucked = true;
        p.hiding = true;
      } else {
        p.cactusDucked = false;
        p.hiding = false;
      }
    } else if (this.m_cactusState === 10) {
      const spikeRect = props.SpikeRange || props.StayDuckedRange || props.DuckAndCoverRange;
      const spikeZombies = cppQueryCactusRangeZombies(this, useBoard, spikeRect, -60, 95, props.ZombiesWhichDoNotCauseCower || null, false);
      if (spikeZombies.length > 0) {
        // sub_f06c38 (0xf06c38): play "down_attack" / "down_attack_plantfood" and enter spiking state 11
        this.m_cactusState = 11;
        p.cactusDucked = true;
        p.hiding = true;
      } else if (!shouldCower) {
        // sub_f06f14 (0xf06f14): play "up" / "up_plantfood" and return to standing state 4
        this.m_cactusState = 4;
        p.cactusDucked = false;
        p.hiding = false;
      }
    }

    if (this.m_cactusState === 11) {
      const spikeRect = props.SpikeRange || props.StayDuckedRange || props.DuckAndCoverRange;
      const spikeZombies = cppQueryCactusRangeZombies(this, useBoard, spikeRect, -60, 95, props.ZombiesWhichDoNotCauseCower || null, false);
      if (spikeZombies.length > 0) {
        for (let zi = 0; zi < spikeZombies.length; zi++) {
          this.onZombieSteppedOnPlant(spikeZombies[zi], useBoard);
        }
        const curTime = Number(useBoard.time || 0);
        const spkCd = Number(this.u8_14 ? (props.PFSpikeCooldown ?? 0.25) : (props.SpikeCooldown ?? 0.5));
        const spkDmg = Number(
          this.u8_14
            ? ((resolvedProf && resolvedProf.suffixStats && resolvedProf.suffixStats.PFSpikeDamage) ?? props.PFSpikeDamage ?? 15)
            : ((resolvedProf && resolvedProf.suffixStats && resolvedProf.suffixStats.SpikeDamage) ?? props.SpikeDamage ?? 15)
        );
        if (spkDmg > 0 && (this.f32_10 === 0 || curTime >= this.f32_10 + spkCd)) {
          this.f32_10 = curTime;
          p.cactusSpikeTimer = spkCd;
          const downAtkClip = this.u8_14 ? "down_attack_plantfood" : "down_attack";
          if (typeof useBoard._triggerPlantAttackAnim === "function") {
            useBoard._triggerPlantAttackAnim(p, 17.0 / 30.0, downAtkClip);
          }
          for (let zi = 0; zi < spikeZombies.length; zi++) {
            if (typeof useBoard._damageZombie === "function") {
              useBoard._damageZombie(spikeZombies[zi], spkDmg, true, [], false, { damageFlags: ["bypass_shield"] });
            }
          }
        }
      } else if (shouldCower) {
        // sub_f08bf8 (0xf08bf8): return to "down_idle" / "down_idle_plantfood" state 10
        this.m_cactusState = 10;
        p.cactusSpikeTimer = 0;
      } else {
        // sub_f06f14 (0xf06f14): play "up" / "up_plantfood" and return to standing state 4
        this.m_cactusState = 4;
        p.cactusDucked = false;
        p.hiding = false;
        p.cactusSpikeTimer = 0;
      }
    }

    p.cactusHeightState = this.getFrameworkHeight();
    // Block generic ranged shooter loop ONLY while cowering; return false when standing so ranged weapon actions fire
    return !this.updatePlantExpiration(useBoard, props);
  }

  // PlantCactus::vfunc_40 @ 0xf0730c
  isInstantOrSingleUsePlant() {
    cppEnsurePlantCactusState(this);
    // 0xf0730c: returns (this->u8_14 == 0) — Cactus can only receive Plant Food once
    return this.u8_14 === 0 ? 1 : 0;
  }

  // PlantCactus::vfunc_41 @ 0xf0731c
  activatePlantFood(board = null, prof = null, tierProps = null) {
    cppEnsurePlantCactusState(this);
    // 0xf0731c: transitions to state 5; if currently cowering (sub_f06d54), plays "up" (sub_f0761c) before "plantfood", else plays "plantfood" (sub_f07808) and sets u8_14 = 1
    const p = cppResolveCactusPlant(this);
    const useBoard = board || (p && p.m_board) || null;
    if (!p) return 0;
    const { tierProps: props } = cppResolveCactusProps(useBoard, p, prof, tierProps);
    const pam = (useBoard && typeof useBoard._getPam === "function") ? useBoard._getPam("plant", p.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const pfDur = (rigApi && pam && pam.clips && pam.clips.plantfood && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood", 26.0 / 30.0)
      : (26.0 / 30.0);

    p.hp = Math.max(Number(p.hp || 0), Number(p.maxHp || 300));
    this.m_cactusState = 5;
    const wasCowering = Boolean(p.cactusDucked || (useBoard && cppHasCoweringThreat(this, useBoard, props)));
    p.cactusDucked = false;
    p.hiding = false;

    if (wasCowering && pam && pam.clips && pam.clips.up) {
      const upDur = (rigApi && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "up", 32.0 / 30.0) : (32.0 / 30.0);
      this._pendingStoppedClip = "up";
      this._pendingRiseTimer = upDur;
      p._pfClipSeq = [
        { clip: "up", dur: upDur, loop: false },
        { clip: "plantfood", dur: pfDur, loop: false },
      ];
      p.pfTimer = upDur + pfDur;
      p.pfElapsed = 0;
      return 1;
    }

    this.u8_14 = 1;
    p.cactusPfBoosted = true;
    p.pfArmor = true;
    this._pendingStoppedClip = "plantfood";
    p._pfClipSeq = [{ clip: "plantfood", dur: pfDur, loop: false }];
    p.pfTimer = pfDur;
    p.pfElapsed = 0;
    return 1;
  }

  // PlantCactus::vfunc_72 @ 0x101d378
  onZombieSteppedOnPlant(_zombie = null, _board = null) {
    cppEnsurePlantCactusState(this);
    // 0x101d378: intentional empty virtual hook when a zombie walks over burrowed Cactus
  }

  // PlantCactus::vfunc_80 @ 0xf063e4
  getFrameworkHeight() {
    cppEnsurePlantCactusState(this);
    // 0xf063e4: returns 0 (ground/low height) when cowering ((m_state & ~1) == 10), else 2 (standing height)
    return (this.m_cactusState & ~1) === 10 ? 0 : 2;
  }

  // PlantCactus::vfunc_96 @ 0xf07a08
  syncPlantAnimRigClips(stoppedClipName = "", board = null) {
    cppEnsurePlantCactusState(this);
    // 0xf07a08: onAnimStoppedCallback — chains "up" -> "plantfood" (u8_14 = 1) during PF, and "plantfood" -> "down_plantfood" (state 10) or "idle_plantfood" (state 4)
    const p = cppResolveCactusPlant(this);
    const useBoard = board || (p && p.m_board) || null;
    const clip = String(stoppedClipName || "");
    if (clip === "up") {
      if ((p && (p.pfTimer || 0) > 0) || this.m_cactusState === 5) {
        this.u8_14 = 1;
        if (p) {
          p.cactusPfBoosted = true;
          p.pfArmor = true;
        }
        this._pendingStoppedClip = "plantfood";
      }
      return 1;
    }
    if (clip === "plantfood") {
      this.u8_14 = 1;
      if (p) {
        p.cactusPfBoosted = true;
        p.pfArmor = true;
      }
      const { tierProps: props } = cppResolveCactusProps(useBoard, p);
      if (useBoard && cppHasCoweringThreat(this, useBoard, props)) {
        this.m_cactusState = 10;
        if (p) {
          p.cactusDucked = true;
          p.hiding = true;
        }
      } else {
        this.m_cactusState = 4;
        if (p) {
          p.cactusDucked = false;
          p.hiding = false;
        }
      }
      return 1;
    }
    return 0;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantCactus } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
