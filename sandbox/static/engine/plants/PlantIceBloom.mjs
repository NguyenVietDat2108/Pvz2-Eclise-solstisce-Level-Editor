/**
 * PlantIceBloom.mjs
 * Pure ES6 implementation of libPVZ2.so PlantIceBloom.
 * RTTI Inheritance: PlantIceBloom -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x247aeb8 (121 virtual slots)
 * Bound Solstice Entities: icebloom
 */
import { RtClassRegistry, SexyRtObject } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class IceBloomProps extends SexyRtObject {
  constructor() {
    super();
    this.IceBlockDamagePhases = { Phases: [] }; // +0x1c8
    this.IceBlockHealth = 100.0; // +0x1e8
  }
}

export class PlantIceBloom extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247aeb8",
    virtualSlotCount: 121,
    rttiChain: ["PlantIceBloom", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["icebloom"],
    referencedClipsAndEvents: ["Play_Reverse_Explosion"],
  });

  constructor(plant) {
    super(plant);
  }

  // sub_127323c @ 0x127323c: checks Plant::m_isOnBoard (+0xc0)
  isOwningPlantOnBoard(plant) {
    const p = plant || this.m_plant;
    if (!p) return false;
    return p.m_isOnBoard !== undefined ? Boolean(p.m_isOnBoard) : !p.dead && !p.previewOnly;
  }

  // sub_9dc500 @ 0x9dc500: checks PlantAnimRig->m_popAnim->m_isPlaying (+0x20 -> +0xb2)
  isAnimRigPlaying(rig, plant) {
    if (rig && rig.m_popAnim) return Boolean(rig.m_popAnim.m_isPlaying);
    const p = plant || this.m_plant;
    if (!p) return false;
    if (typeof p.instantAnimFinished === "boolean") return !p.instantAnimFinished;
    if (typeof p.explodeTimer === "number") return p.explodeTimer > 0;
    return Boolean(p._animPlaying);
  }

  // sub_1272260 @ 0x1272260: constructs DamageInfo packet for PlantAction entry (120-byte stride at props + 0x98)
  checkIfPlantIs(plant, actionSpec, damageScale = 1.0) {
    const p = plant || this.m_plant;
    const act = actionSpec || (p && p.actions && p.actions[0]) || {};
    const baseDmg = Number(act.Damage ?? p?.dmg ?? 200);
    const chillDur = Number(act.ChillDuration ?? 0);
    const freezeDur = Number(act.FreezeDuration ?? 0);
    const flags = act.BypassShield ? 2576 : 0;
    return {
      attacker: p,
      damage: baseDmg * damageScale,
      flags,
      chillDuration: chillDur,
      freezeDuration: freezeDur,
    };
  }

  // sub_5c70e8 @ 0x5c70e8: bind two delegate descriptors (+0x2a0/+0x2ac/+0x2c0 and +0x2d0/+0x2dc/+0x2f0) onto target rig
  bindTwoPhaseDelegate(rig, delegateA = null, delegateB = null) {
    if (!rig || typeof rig !== "object") return rig;
    rig._scaleDelegate = delegateA ? { ...delegateA } : null;
    rig._offsetDelegate = delegateB ? { ...delegateB } : null;
    return rig;
  }

  // sub_14d90e4 @ 0x14d90e4: initialize null RtWeakPtr slot
  createWeakPtrHandle(outRef = null) {
    if (outRef && typeof outRef === "object") {
      outRef.ptr = null;
      outRef.raw = 0;
      return outRef;
    }
    return { ptr: null, raw: 0 };
  }

  // sub_10b0608 @ 0x10b0608: AudioMgr play sound event on board
  playSoundEvent(board, eventName) {
    const b = board || (this.m_plant && this.m_plant.board) || this.m_board;
    if (b && typeof b._playSfx === "function") {
      b._playSfx(eventName);
      return 1;
    }
    return 0;
  }

  // vfunc_7 @ 0xf9d8ac
  initPlantFramework(board) {
    const p = this.m_plant;
    const b = board || (p && p.board) || this.m_board;
    if (!this.isOwningPlantOnBoard(p)) return 0;
    const rig = (p && p.animRig) || null;
    if (rig) {
      this.bindTwoPhaseDelegate(rig, null, null);
      const nullRef = this.createWeakPtrHandle();
      if (typeof rig.vfunc_34 === "function") {
        rig.vfunc_34(nullRef.ptr);
      }
      if (rig.m_state !== 14) {
        rig.m_pendingAnimState = 14;
      }
    }
    if (p) {
      p.m_nextAttackTime = 3.4028235e38; // +0xc8 = 0x7f7fffff (FLT_MAX)
      p._animPlaying = true;
    }
    this.playSoundEvent(b, "Play_Reverse_Explosion");
    return 1;
  }

  // vfunc_36 @ 0xf9e3c8
  updatePlantAbility(board, _dt) {
    const p = this.m_plant;
    const b = board || (p && p.board) || this.m_board;
    if (!this.isOwningPlantOnBoard(p)) return 0;
    const rig = (p && p.animRig) || null;
    if (this.isAnimRigPlaying(rig, p)) return 1;
    // Animation finished -> PlantFramework::vfunc_17(0x800000000) self-destroy
    if (typeof this.vfunc_17 === "function") {
      return this.vfunc_17(0x800000000);
    }
    if (p) {
      p.hp = 0;
      p.dead = true;
      if (b && Array.isArray(b.plants)) {
        const idx = b.plants.indexOf(p);
        if (idx >= 0) b.plants.splice(idx, 1);
      }
    }
    return 0;
  }

  // vfunc_57 @ 0xf9e5e4
  getRenderSortOffset() {
    return 15;
  }

  // vfunc_58 @ 0xf9e5ec
  blocksPlantFoodActivation(actionIndex = 0) {
    const p = this.m_plant;
    const actions = (p && p.actions) || [];
    const idx = Number(actionIndex) || 0;
    const pkt = this.checkIfPlantIs(p, actions[idx] || actions[0] || {}, Number(p?.damageScale ?? 1.0));
    if (idx === 1) {
      pkt.iceBlockFlag = true; // 0x200000000000 freeze/encase-in-iceblock damage flag
    }
    return pkt;
  }

  // vfunc_60 @ 0x1022d28
  canBeTargetedByZombieEat() {
    return 0;
  }

  // vfunc_61 @ 0x1022d30
  canBeDamagedByZombies() {
    return 0;
  }

  // vfunc_81 @ 0x1022d38
  isPlantIncapacitated() {}

  // vfunc_87 @ 0x1022d3c
  isPlantUntargetableLow() {
    return 1;
  }
}

RtClassRegistry.registerOopClass("IceBloomProps", IceBloomProps, "PlantPropertySheet", null);
RtClassRegistry.registerOopClass("PlantIceBloom", PlantIceBloom, "PlantFramework", PlantIceBloom.binaryMetadata);
export default PlantIceBloom;
