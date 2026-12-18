/**
 * ZombieGeneralTreadmill.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieGeneralTreadmill.
 * RTTI Inheritance: ZombieGeneralTreadmill -> ZombieGeneralBase -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23fc198 (216 virtual slots)
 * Bound Solstice Entities: boss_plasman_spawn_wall, boss_plasman_spawn_wall_killer, bomb_spawner, rascal_imp_spawner, rascal_imp_spawner2, potionpool_setup, instant_plant_killer, general_treadmill_phase1, boss_leafgal_convertall_dummy, boss_leafgal_convertall_transformer
 */
import { PropertySheetBase, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieGeneralBase } from "./ZombieGeneralBase.mjs";

export class ZombieGeneralTreadmill extends ZombieGeneralBase {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23fc198",
    virtualSlotCount: 216,
    rttiChain: [
      "ZombieGeneralTreadmill",
      "ZombieGeneralBase",
      "ZombieWithActions",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "boss_plasman_spawn_wall",
      "boss_plasman_spawn_wall_killer",
      "bomb_spawner",
      "rascal_imp_spawner",
      "rascal_imp_spawner2",
      "potionpool_setup",
      "instant_plant_killer",
      "general_treadmill_phase1",
      "boss_leafgal_convertall_dummy",
      "boss_leafgal_convertall_transformer",
      "tutorial_spawner",
      "tutorial_armor1_spawner",
      "tutorial_armor2_spawner",
      "tutorial_gargantuar_spawner",
      "tutorial_imp_spawner",
      "modern_newspaper_spawner",
      "modern_armor4_spawner",
      "modern_allstar_spawner",
      "modern_gravestone_spawner",
      "egypt_explorer_spawner",
      "egypt_pharaoh_spawner",
      "egypt_ra_spawner",
      "egypt_gravestone_spawner",
      "tutorial_gravestone_spawner",
    ],
    referencedClipsAndEvents: [
      "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK",
      "POPANIM_EFFECTS_ZOMBIE_BIG_ASH",
    ],
  });

  constructor(...args) {
    super(...args);
    this.m_generalState = 1;
  }

  // sub_b75414 (0xb75414): resolve ZombieGeneralTreadmillProps from m_props (+0x440 / 1088)
  resolveResolveZombieGeneralTreadmillPropsProps(board = null, zProps = null) {
    if (zProps && typeof zProps === "object") return zProps;
    const b = board || this.m_board;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    if (zm && zm.props) return zm.props;
    if (this.m_props && typeof this.m_props === "object") return this.m_props;
    if (this.obb && this.obb.props && this.obb.props.objdata) return this.obb.props.objdata;
    return new ZombieGeneralTreadmillProps();
  }

  // sub_5ab660 (0x5ab660): check whether candidate zombie matches an entry in excludedTargets
  resolveAbTestRtWeakPtr(entry, candidate) {
    return entry === candidate || Boolean(entry && candidate && entry.id && entry === candidate.id);
  }

  // sub_86f180 (0x86f180): query board zombies overlapping PowerDrinkTargetRect (+0x260)
  invokeGetZombiesAlongFenceBeam(board, rectSpec) {
    const b = board || this.m_board;
    if (!b || !Array.isArray(b.zombies)) return [];
    if (!rectSpec || !(Number(rectSpec.mWidth) > 0)) {
      return b.zombies.slice();
    }
    const { LAWN_X, LAWN_Y, BOARD_TO_PX, CELL_H, ZOMBIE_CELL_Y } = getApkShared();
    const minBx = Number(rectSpec.mX ?? 0);
    const maxBx = minBx + Number(rectSpec.mWidth ?? 0);
    const minBy = Number(rectSpec.mY ?? 0);
    const maxBy = minBy + Number(rectSpec.mHeight ?? 600);
    const out = [];
    for (let i = 0; i < b.zombies.length; i++) {
      const z = b.zombies[i];
      if (!z) continue;
      const zBx = typeof b._screenToBoardX === "function"
        ? b._screenToBoardX(z.x)
        : (200.0 + (z.x - LAWN_X) / (BOARD_TO_PX || 1));
      const zScreenY = typeof z.y === "number" ? z.y : (LAWN_Y + (Number(z.row || 0) + ZOMBIE_CELL_Y) * CELL_H);
      const zBy = typeof b._screenToBoardY === "function"
        ? b._screenToBoardY(zScreenY)
        : (160.0 + (zScreenY - LAWN_Y) / (BOARD_TO_PX || 1));
      if (zBx >= minBx && zBx <= maxBx && zBy >= minBy && zBy <= maxBy) {
        out.push(z);
      }
    }
    return out;
  }

  // sub_c4cdf4 (0xc4cdf4): check zombie is targetable and free of untargetable condition flags
  resolveCheckZombieTargetable(z) {
    if (!z || z.isGeneralActor || z.mowedDown || z.launchArc) return false;
    return !z.shrunk && !z.banished;
  }

  // sub_c56a54 (0xc56a54): check zombie state/death exclusion mask (flags = 9 -> dying or incapacitated)
  isdeadoruntargetablebyfilter(z, mask = 9) {
    if (!z) return true;
    if ((mask & 1) !== 0 && (z.hp <= 0 || z.bleedingOut || z.mowedDown)) return true;
    if ((mask & 8) !== 0 && ((z.freezeTimer || 0) > 0 || (z.stunTimer || 0) > 0 || (z.butterTimer || 0) > 0)) {
      return true;
    }
    return false;
  }

  // sub_c40cb8 (0xc40cb8): access zombie ConditionTracker (+0x230 / 560) and verify power-drink/potion flags (+0x14..+0x18) clear
  getZombieConditionTracker(z) {
    return {
      hasPowerDrinkBuff: Boolean(z && (z._powerDrinkBuffed || z._potionBuffed)),
    };
  }

  // vfunc_51 @ 0xb75288
  selectSpecialTargetZombie(excludedTargets = null, board = null) {
    const b = (excludedTargets && Array.isArray(excludedTargets.zombies)) ? excludedTargets : (board || this.m_board);
    const excl = Array.isArray(excludedTargets) ? excludedTargets : [];
    const props = this.resolveResolveZombieGeneralTreadmillPropsProps(b);
    const candidates = this.invokeGetZombiesAlongFenceBeam(b, props.PowerDrinkTargetRect);
    let best = null;
    for (let i = 0; i < candidates.length; i++) {
      const cand = candidates[i];
      let isExcluded = false;
      for (let j = 0; j < excl.length; j++) {
        if (this.resolveAbTestRtWeakPtr(excl[j], cand)) {
          isExcluded = true;
          break;
        }
      }
      if (!isExcluded && this.canAffectSpecialTargetZombie(cand)) {
        if (!best || Number(cand.x || 0) > Number(best.x || 0)) {
          best = cand;
        }
      }
    }
    return best;
  }

  // vfunc_52 @ 0xb751e0
  canAffectSpecialTargetZombie(targetZombie) {
    if (!targetZombie || targetZombie === this) return false;
    if (!this.resolveCheckZombieTargetable(targetZombie)) return false;
    if (this.isdeadoruntargetablebyfilter(targetZombie, 9)) return false;
    if (targetZombie.hypnotized) return false;
    return !this.getZombieConditionTracker(targetZombie).hasPowerDrinkBuff;
  }

  // vfunc_107 @ 0xc08518
  getFlickAndKnockbackFlags() {
    return 1;
  }

  // Preserve inherited runtime hook (slot 117 owned by ZombieGeneralBase, not ZombieGeneralTreadmill)
  vfunc_117_CanDropHead() {
    return false;
  }

  // sub_b6efa0 @ 0xb6efa0: ZombieGeneralBase::setupFromProps (vfunc_169)
  invokeBaseSetupFromProps(board = null, zProps = null) {
    return typeof super.setupFromProps === "function" ? super.setupFromProps(board, zProps) : null;
  }

  // vfunc_169 @ 0xb751dc
  setupFromProps(board = null, zProps = null) {
    this.m_generalState = 1;
    this.invokeBaseSetupFromProps(board, zProps);
    return this.resolveResolveZombieGeneralTreadmillPropsProps(board, zProps);
  }

  // vfunc_189 @ 0xc08520
  getShockEffectPam(_arg1 = null, _arg2 = null, _arg3 = null, sretOut = null) {
    const pamName = "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK";
    if (sretOut && typeof sretOut === "object") {
      sretOut.value = pamName;
    }
    return pamName;
  }

  // vfunc_190 @ 0xc08570
  getAshEffectPam(_arg1 = null, _arg2 = null, _arg3 = null, sretOut = null) {
    const pamName = "POPANIM_EFFECTS_ZOMBIE_BIG_ASH";
    if (sretOut && typeof sretOut === "object") {
      sretOut.value = pamName;
    }
    return pamName;
  }
}

export class ZombieGeneralTreadmillProps extends PropertySheetBase {
  constructor(...args) {
    super(...args);
    this.PowerDrinkTargetRect = { mX: 0, mY: 0, mWidth: 0, mHeight: 0 };
  }
}

RtClassRegistry.registerOopClass("ZombieGeneralTreadmillProps", ZombieGeneralTreadmillProps, "PropertySheetBase", {
  sourceBinary: "libPVZ2.so",
  sizeof: 624,
});

RtClassRegistry.registerOopClass(
  "ZombieGeneralTreadmill",
  ZombieGeneralTreadmill,
  "ZombieGeneralBase",
  ZombieGeneralTreadmill.binaryMetadata
);
export default ZombieGeneralTreadmill;
