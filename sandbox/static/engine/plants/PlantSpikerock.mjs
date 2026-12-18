/**
 * PlantSpikerock.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSpikerock.
 * RTTI Inheritance: PlantSpikerock -> PlantSpikeweed -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x245de68 (125 virtual slots)
 * Bound Solstice Entities: spikerock
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { PlantSpikeweed } from "./PlantSpikeweed.mjs";

const SPIKEROCK_HORN_LAYERS = Object.freeze([
  "spikerock_horn_right",
  "spikerock_horn_mid",
  "spikerock_horn_left",
]);

export class PlantSpikerock extends PlantSpikeweed {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245de68",
    virtualSlotCount: 125,
    rttiChain: ["PlantSpikerock", "PlantSpikeweed", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["spikerock"],
    referencedClipsAndEvents: [
      "POPANIM_EFFECTS_SPIKEROCK_PLANTFOOD_SPIKES",
      "Play_Plant_Spikerock_Attack",
      "Stop_Plant_Spikerock_Attack",
      "Play_Plant_SpikeWeed_Nitro_End",
    ],
  });

  constructor(plant) {
    super(plant);
    this.m_remainingSmashes = 3; // +0x48
  }

  // sub_ebac34 @ 0xebac34: update horn layer visibility ["spikerock_horn_right", "spikerock_horn_mid", "spikerock_horn_left"]
  // on PlantAnimRig via sub_9db8d0(rig, layerName, idx >= damageStage).
  resolveRigLayerNameIdx(animRig, damageStage) {
    const stage = Math.max(0, Math.min(3, damageStage | 0));
    const hiddenLayers = [];
    for (let i = 0; i < SPIKEROCK_HORN_LAYERS.length; i++) {
      const visible = i >= stage;
      if (!visible) hiddenLayers.push(SPIKEROCK_HORN_LAYERS[i]);
    }
    if (animRig) {
      animRig.m_damageStage = stage;
      animRig.m_hiddenHornLayers = hiddenLayers;
    }
    if (this.m_plant) {
      this.m_plant._hiddenHornLayers = hiddenLayers;
    }
    return hiddenLayers;
  }

  vfunc_80_GetHeight(board) {
    const p = this.m_plant;
    const props = (board && p && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : null) || {};
    return String(props.Height || "ground").toLowerCase();
  }

  // sub_eae514 @ 0xeae514: PlantSpikeweed::vfunc_7 base init
  invokeBaseInitPlantFramework(board = null, prof = null, tierProps = null) {
    if (typeof super.initPlantFramework === "function") {
      return super.initPlantFramework(board, prof, tierProps);
    }
    return 1;
  }

  // sub_1273244 @ 0x1273244: Plant::Kill / remove plant with damage flags
  destroyOwningPlant(plant = null, _flags = 0, board = null) {
    const p = plant || this.m_plant;
    const b = board || (p && p.m_board);
    if (!p) return 0;
    p.hp = 0;
    if (b && Array.isArray(b.plants)) {
      const idx = b.plants.indexOf(p);
      if (idx !== -1) b.plants.splice(idx, 1);
    }
    return 0;
  }

  // sub_105cef0 @ 0x105cef0: resolve PopAnim resource by id
  playEffectPopAnimClip(pamId, board = null) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    return b && typeof b._getPam === "function" ? b._getPam("popanim", pamId) : null;
  }

  // sub_139e4ec @ 0x139e4ec: EffectAnimRig_SpikeweedSpikes RTTI type descriptor
  resolveEcEffectAnimRigSpikeweedSpikes() {
    return "EffectAnimRig_SpikeweedSpikes";
  }

  // sub_9da144 @ 0x9da144: construct EffectAnimRig instance
  resolveDaConstructEffectAnimRig(rigClass, pam) {
    return { rigClass, pam, clip: "", startFrame: 0 };
  }

  // sub_139e614 @ 0x139e614: start "active" loop on spikeweed spikes rig
  resolveStartActiveLoop(rig) {
    if (rig) rig.clip = "active";
    return rig;
  }

  // sub_9de0d4 @ 0x9de0d4: MT19937 uniform random start frame offset
  resolveDeMTUniform(frameCount = 12) {
    const n = Math.max(1, frameCount | 0);
    return Math.floor(Math.random() * n);
  }

  // sub_10b0608 @ 0x10b0608: AudioMgr::PlaySoundEvent
  playSoundEvent(eventName, board = null) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (b && eventName && typeof b._playSfx === "function") {
      b._playSfx(eventName);
      return true;
    }
    return false;
  }

  // vfunc_7 @ 0xeba148
  // Calls PlantSpikeweed_vfunc_7_0xeae514 and initializes m_remainingSmashes (+0x48) = 3.
  initPlantFramework(board = null, prof = null, tierProps = null) {
    this.invokeBaseInitPlantFramework(board, prof, tierProps);
    this.m_remainingSmashes = 3;
    if (this.m_plant) {
      this.m_plant.remainingSmashes = 3;
    }
    return 1;
  }

  // vfunc_81 @ 0xeba2d8
  // Absorbs 1 Gargantuar smash / barrel crush: decrements m_remainingSmashes, updates horn layers via sub_ebac34,
  // and destroys plant via sub_1273244(m_plant, 0x1000000000, 0) once m_remainingSmashes <= 0.
  isPlantIncapacitated(board = null) {
    this.m_remainingSmashes = (this.m_remainingSmashes | 0) - 1;
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const damageStage = 3 - this.m_remainingSmashes;
    const rig = p && (typeof p.ensureAnimRig === "function" ? p.ensureAnimRig() : p.m_animRig);
    this.resolveRigLayerNameIdx(rig, damageStage);
    if (p) {
      p.remainingSmashes = Math.max(0, this.m_remainingSmashes);
    }
    if (this.m_remainingSmashes > 0) {
      return 1;
    }
    return this.destroyOwningPlant(p, 0x1000000000, b);
  }

  // vfunc_121 @ 0xeba170
  // Loads "POPANIM_EFFECTS_SPIKEROCK_PLANTFOOD_SPIKES" (sub_105cef0), constructs EffectAnimRig_SpikeweedSpikes (sub_139e4ec, sub_9da144),
  // starts "active" loop (sub_139e614), and randomizes start frame via MT19937 uniform sub_9de0d4.
  vfunc_121(board = null) {
    const pam = this.playEffectPopAnimClip("POPANIM_EFFECTS_SPIKEROCK_PLANTFOOD_SPIKES", board);
    const rig = this.resolveDaConstructEffectAnimRig(this.resolveEcEffectAnimRigSpikeweedSpikes(), pam);
    this.resolveStartActiveLoop(rig);
    // MT19937 sub_14ceebc / sub_9de0d4 uniform initial frame offset
    const startFrame = this.resolveDeMTUniform(12);
    rig.pamId = "POPANIM_EFFECTS_SPIKEROCK_PLANTFOOD_SPIKES";
    rig.startFrame = startFrame;
    return rig;
  }

  // vfunc_122 @ 0xeba348
  // Plays looping attack audio "Play_Plant_Spikerock_Attack" via sub_10b0608.
  vfunc_122(board = null) {
    this.playSoundEvent("Play_Plant_Spikerock_Attack", board);
    return 1;
  }

  // vfunc_123 @ 0xeba3fc
  // Stops looping attack audio "Stop_Plant_Spikerock_Attack" via sub_10b0608.
  vfunc_123(board = null) {
    this.playSoundEvent("Stop_Plant_Spikerock_Attack", board);
    return 1;
  }

  // vfunc_124 @ 0xeba4b0
  // Plays Plant Food end audio "Play_Plant_SpikeWeed_Nitro_End" via sub_10b0608.
  vfunc_124(board = null) {
    this.playSoundEvent("Play_Plant_SpikeWeed_Nitro_End", board);
    return 1;
  }
}

RtClassRegistry.registerOopClass("PlantSpikerock", PlantSpikerock, "PlantSpikeweed", PlantSpikerock.binaryMetadata);
export default PlantSpikerock;
