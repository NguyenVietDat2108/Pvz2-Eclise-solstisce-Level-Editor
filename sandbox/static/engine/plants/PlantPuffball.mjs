/**
 * PlantPuffball.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPuffball.
 * RTTI Inheritance: PlantPuffball -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x247cd78 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantPuffball extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247cd78",
    virtualSlotCount: 121,
    rttiChain: ["PlantPuffball", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(plant) {
    super(plant);
  }

  // sub_127323c @ 0x127323c
  isOwningPlantOnBoard(plant) {
    if (!plant) return 0;
    return plant.m_isOnBoard !== false ? 1 : 0;
  }

  // sub_14d90e4 @ 0x14d90e4
  createWeakPtrHandle(delegateSlot = null) {
    return delegateSlot || { callback: null };
  }

  // sub_9dc500 @ 0x9dc500
  isAnimRigPlaying(animRig) {
    if (!animRig) return 1;
    return animRig.isPlaying !== false ? 1 : 0;
  }

  // sub_fb2c94 @ 0xfb2c94
  getPuffballProps() {
    const p = this.m_plant;
    return (p && (p.m_propertySheet || p.tierProps || p.props)) || {
      DecayPoisonDPS: 0.0,
      ConfettiPropagationDelay: 0.1,
    };
  }

  // sub_fb2870 @ 0xfb2870
  spawnEffectsPuffballExplosionEffect(board = null) {
    const p = this.m_plant;
    if (!p) return 0;
    const b = board || p.m_board || null;
    const props = this.getPuffballProps();
    const propDelay = Number(props.ConfettiPropagationDelay ?? 0.1);
    const poisonDps = Number(props.DecayPoisonDPS ?? 0.0);
    if (b) {
      const { LAWN_X, LAWN_Y, CELL_W, CELL_H, PLANT_CELL_Y } = getApkShared();
      if (Array.isArray(b.splats)) {
        b.splats.push({
          x: LAWN_X + ((p.col ?? 0) + 0.5) * CELL_W - 101.0,
          y: LAWN_Y + ((p.row ?? 0) + PLANT_CELL_Y) * CELL_H - 126.0,
          scale: 1.0,
          delay: propDelay,
          elapsed: 0,
          dur: 1.5,
        });
      }
      if (Array.isArray(b.zombies)) {
        const minCol = (p.col ?? 0) - 1;
        const maxCol = (p.col ?? 0) + 1;
        for (const z of b.zombies) {
          if (!z || z.hp <= 0 || z.hypnotized) continue;
          const zCol = Math.floor((z.x - LAWN_X) / CELL_W);
          if (zCol < minCol || zCol > maxCol) continue;
          z.poisonDps = Math.max(z.poisonDps || 0, poisonDps);
        }
      }
    }
    p.m_dying = true;
    p.hp = 0;
    return 1;
  }

  // sub_764498 @ 0x764498
  appendPuffballEntry(dmgInfo, condId, durationSec, paramVal) {
    if (!dmgInfo) return 0;
    if (!Array.isArray(dmgInfo.conditions)) {
      dmgInfo.conditions = [];
    }
    dmgInfo.conditions.push({ condition: condId, duration: durationSec, value: paramVal });
    return dmgInfo.conditions.length;
  }

  // vfunc_7 @ 0xfb2714
  initPlantFramework() {
    const p = this.m_plant;
    if (!this.isOwningPlantOnBoard(p)) return 0;
    const emptyDelegate = this.createWeakPtrHandle(null);
    if (p.m_animRig && typeof p.m_animRig.playPlantAction === "function") {
      p.m_animRig.playPlantAction(emptyDelegate);
    }
    p.m_nextActionTime = 0x7f7fffff;
    return 1;
  }

  // vfunc_36 @ 0xfb2828
  updatePlantAbility(board = null, dt = null) {
    const p = this.m_plant;
    if (this.isOwningPlantOnBoard(p)) {
      if (!this.isAnimRigPlaying(p.m_animRig)) {
        this.spawnEffectsPuffballExplosionEffect(board);
      }
    }
    if (typeof dt === "number") return false;
    return 0;
  }

  // vfunc_57 @ 0xfb2df0
  getRenderSortOffset() {
    return 15;
  }

  // vfunc_60 @ 0x1023ad8
  canBeTargetedByZombieEat() {
    return 0;
  }

  // vfunc_61 @ 0x1023ae0
  canBeDamagedByZombies() {
    return 0;
  }

  // vfunc_81 @ 0x1023ae8
  isPlantIncapacitated() {}

  // vfunc_87 @ 0x1023aec
  isPlantUntargetableLow() {
    return 1;
  }

  // vfunc_114 @ 0xfb2df8
  vfunc_114(actionDef = null, dmgInfo = null) {
    const props = this.getPuffballProps();
    const outDmg = dmgInfo || { flags: 0, conditions: [] };
    this.appendPuffballEntry(outDmg, 47, 3.4028235e38, Number(props.DecayPoisonDPS ?? 0.0));
    const stunDur = Number((actionDef && (actionDef.stunDuration ?? actionDef.StunDuration)) ?? 0.0);
    const res = this.appendPuffballEntry(outDmg, 2, stunDur, 0.0);
    outDmg.flags = Number(outDmg.flags || 0) + 0x400000000000;
    return res;
  }
}

RtClassRegistry.registerOopClass("PlantPuffball", PlantPuffball, "PlantFramework", PlantPuffball.binaryMetadata);
export default PlantPuffball;
