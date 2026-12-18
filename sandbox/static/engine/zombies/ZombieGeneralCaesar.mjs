/**
 * ZombieGeneralCaesar.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieGeneralCaesar.
 * RTTI Inheritance: ZombieGeneralCaesar -> ZombieGeneralBase -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23fb1f8 (216 virtual slots)
 * Bound Solstice Entities: pharaoh_dot, pharaoh_dot_back, barrel_basic_spawner, barrel_basic_killer, barrel_cone_spawner, barrel_cone_killer, barrel_bucket_spawner, barrel_bucket_killer, barrel_cannon_spawner, barrel_cannon_killer
 */
import { PropertySheetBase, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieGeneralBase } from "./ZombieGeneralBase.mjs";

const ROMAN_SALAD_ELIGIBLE_TYPES = Object.freeze([
  "roman",
  "roman_armor1",
  "roman_armor2",
  "roman_armor3",
  "roman_armor4",
]);

export class ZombieGeneralCaesar extends ZombieGeneralBase {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23fb1f8",
    virtualSlotCount: 216,
    rttiChain: [
      "ZombieGeneralCaesar",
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
      "pharaoh_dot",
      "pharaoh_dot_back",
      "barrel_basic_spawner",
      "barrel_basic_killer",
      "barrel_cone_spawner",
      "barrel_cone_killer",
      "barrel_bucket_spawner",
      "barrel_bucket_killer",
      "barrel_cannon_spawner",
      "barrel_cannon_killer",
      "boss_pepperman_straightattack_phase1",
      "boss_pepperman_scatterattack_phase1_spawner",
      "boss_pepperman_scatterattack_phase1",
      "boss_pepperman_straightattack_phase2",
      "boss_pepperman_scatterattack_phase2_spawner",
      "boss_pepperman_scatterattack_phase2",
      "boss_pepperman_piercingattack_phase2_spawner",
      "boss_pepperman_piercingattack_phase2",
      "boss_plasman_pierceattack_phase3_spawner",
      "boss_plasman_pierceattack_phase3",
      "boss_plasman_straightattack_phase1",
      "boss_discodeity_transform",
      "boss_discodeity_storm",
      "boss_discodeity_storm_hypno",
    ],
    referencedClipsAndEvents: [
      "roman_armor2",
      "roman_armor1",
      "roman_armor3",
      "roman_armor4",
      "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK",
      "POPANIM_EFFECTS_ZOMBIE_BIG_ASH",
    ],
  });

  constructor(...args) {
    super(...args);
    this.m_generalState = 1;
  }

  // sub_b710bc (0xb710bc): resolve ZombieGeneralCaesarProps from m_props (+0x440 / 1088)
  resolveResolveZombieGeneralCaesarPropsProps(board = null, zProps = null) {
    if (zProps && typeof zProps === "object") return zProps;
    const b = board || this.m_board;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    if (zm && zm.props) return zm.props;
    if (this.m_props && typeof this.m_props === "object") return this.m_props;
    if (this.obb && this.obb.props && this.obb.props.objdata) return this.obb.props.objdata;
    return new ZombieGeneralCaesarProps();
  }

  // sub_5ab660 (0x5ab660): check whether candidate zombie matches an entry in excludedTargets
  resolveAbTestRtWeakPtr(entry, candidate) {
    return entry === candidate || Boolean(entry && candidate && entry.id && entry === candidate.id);
  }

  // sub_86f180 (0x86f180): query board zombies overlapping ActionAttackTargetRect (+0x260)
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

  // sub_c4cdf4 (0xc4cdf4): check zombie is targetable and free of untargetable condition flags (+0x1f/+0x22/+0x3c)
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

  // sub_c40cb8 (0xc40cb8): access zombie ConditionTracker (+0x230 / 560) and verify salad/potion flags (+0x14..+0x18) clear
  getZombieConditionTracker(z) {
    return {
      hasBlockingBuff: Boolean(z && (z._caesarArmored || z._potionBuffed)),
    };
  }

  // sub_c3f174 (0xc3f174): check whether zombie already wears an armor matching armorFlagMask (64)
  resolveCheckWhetherZombie(z, armorFlagMask = 64) {
    if (!z) return false;
    const armors = Array.isArray(z.armors) ? z.armors : [];
    for (let i = 0; i < armors.length; i++) {
      const ar = armors[i];
      if (!ar || !(ar.hp > 0)) continue;
      const flags = Number(ar.armorFlags ?? 0);
      if (armorFlagMask === 0 || (flags & armorFlagMask) !== 0 || String(ar.type || "").includes("caesar")) {
        return true;
      }
    }
    return false;
  }

  // sub_c420d0 (0xc420d0): ConditionTracker::ClearCondition(condId)
  removeZombieCondition(condId) {
    if (this.m_conditions && typeof this.m_conditions === "object") {
      this.m_conditions[condId] = 0;
    }
    if (condId === 1) this.freezeTimer = 0;
    if (condId === 57 || condId === 59) this.stunTimer = 0;
    return this;
  }

  // vfunc_51 @ 0xb70f30
  selectSpecialTargetZombie(excludedTargets = null, board = null) {
    const b = (excludedTargets && Array.isArray(excludedTargets.zombies)) ? excludedTargets : (board || this.m_board);
    const excl = Array.isArray(excludedTargets) ? excludedTargets : [];
    const props = this.resolveResolveZombieGeneralCaesarPropsProps(b);
    const candidates = this.invokeGetZombiesAlongFenceBeam(b, props.ActionAttackTargetRect);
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

  // sub_5db468 @ 0x5db468: std::vector<std::string> copy constructor for eligible Roman target types
  resolveDbVectorCopy(sourceList = ROMAN_SALAD_ELIGIBLE_TYPES) {
    return Array.isArray(sourceList) ? sourceList.map((s) => String(s)) : [];
  }

  // sub_b6efa0 @ 0xb6efa0: ZombieGeneralBase::setupFromProps (vfunc_169)
  invokeBaseSetupFromProps(board = null, zProps = null) {
    return typeof super.setupFromProps === "function" ? super.setupFromProps(board, zProps) : null;
  }

  // vfunc_52 @ 0xb70c00
  canAffectSpecialTargetZombie(targetZombie) {
    if (!targetZombie || targetZombie === this) return false;
    const eligibleTypes = this.resolveDbVectorCopy(ROMAN_SALAD_ELIGIBLE_TYPES);
    const typeKey = String(targetZombie.typeName || targetZombie.id || "").trim().toLowerCase();
    if (!eligibleTypes.includes(typeKey)) {
      return false;
    }
    if (!this.resolveCheckZombieTargetable(targetZombie)) return false;
    if (this.isdeadoruntargetablebyfilter(targetZombie, 9)) return false;
    if (targetZombie.hypnotized) return false;
    if (this.getZombieConditionTracker(targetZombie).hasBlockingBuff) return false;
    return !this.resolveCheckWhetherZombie(targetZombie, 64);
  }

  // vfunc_71 @ 0xb711d0
  onConditionApplied(board, condEnumVal, _dur, _cLow, _opts) {
    const cond = typeof board === "number" ? board : Number(condEnumVal);
    if (cond === 1 || cond === 57 || cond === 59) {
      this.removeZombieCondition(cond);
    } else if (this.m_generalState === 5 || this.m_generalState === 6) {
      this.removeZombieCondition(cond);
    }
    return true;
  }

  // vfunc_81 @ 0xc07eb8
  canBeFlicked() {
    return false;
  }

  // vfunc_107 @ 0xc07ec0
  getFlickAndKnockbackFlags() {
    return 1;
  }

  // Preserve inherited runtime hook (slot 117 owned by ZombieGeneralBase, not ZombieGeneralCaesar)
  vfunc_117_CanDropHead() {
    return false;
  }

  // vfunc_169 @ 0xb70bfc
  setupFromProps(board = null, zProps = null) {
    this.m_generalState = 1;
    this.invokeBaseSetupFromProps(board, zProps);
    return this.resolveResolveZombieGeneralCaesarPropsProps(board, zProps);
  }

  // vfunc_189 @ 0xc07ec8
  getShockEffectPam(_arg1 = null, _arg2 = null, _arg3 = null, sretOut = null) {
    const pamName = "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK";
    if (sretOut && typeof sretOut === "object") {
      sretOut.value = pamName;
    }
    return pamName;
  }

  // vfunc_190 @ 0xc07f18
  getAshEffectPam(_arg1 = null, _arg2 = null, _arg3 = null, sretOut = null) {
    const pamName = "POPANIM_EFFECTS_ZOMBIE_BIG_ASH";
    if (sretOut && typeof sretOut === "object") {
      sretOut.value = pamName;
    }
    return pamName;
  }
}

export class ZombieGeneralCaesarProps extends PropertySheetBase {
  constructor(...args) {
    super(...args);
    this.ActionAttackTargetRect = { mX: 0, mY: 0, mWidth: 0, mHeight: 0 };
  }
}

RtClassRegistry.registerOopClass("ZombieGeneralCaesarProps", ZombieGeneralCaesarProps, "PropertySheetBase", {
  sourceBinary: "libPVZ2.so",
  sizeof: 624,
});

RtClassRegistry.registerOopClass(
  "ZombieGeneralCaesar",
  ZombieGeneralCaesar,
  "ZombieGeneralBase",
  ZombieGeneralCaesar.binaryMetadata
);
export default ZombieGeneralCaesar;
