/**
 * ZombieStiltWalker.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieStiltWalker.
 * RTTI Inheritance: ZombieStiltWalker -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2419928 (207 virtual slots)
 * Bound Solstice Entities: carnie_stiltwalker
 */
import { Zombie, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";
import { ZOMBIE_STATE } from "../core/CppCores.mjs";

const ZS_STILTS_DROP = 16; // sub_bfc364 @ 0xbfc364: "ZS_STILTS_Drop" (enter=204, update=205, exit=206)

export class ZombieStiltWalker extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2419928",
    virtualSlotCount: 207,
    rttiChain: ["ZombieStiltWalker", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["carnie_stiltwalker"],
    referencedClipsAndEvents: [
      "bramblebush",
      "POPANIM_EFFECTS_ZOMBIE_MODERN_BALLOON_SHOCK",
      "POPANIM_EFFECTS_ZOMBIE_SHOCK",
      "POPANIM_EFFECTS_ZOMBIE_MODERN_BALLOON_ASH",
      "POPANIM_EFFECTS_ZOMBIE_ASH",
      "onStiltsDropCompleted",
      "stilt_zombie_fall_stage1",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieStiltWalker" });
    this.stiltsLost = false;
    this._stiltHasStilts = true;
  }

  // ZombieAnimRig_StiltWalker +0x298 (m_hasStilts, registered at 0xbfd4a4): 1 while on stilts, 0 once stilts drop starts (sub_bfce4c @ 0xbfce4c)
  cppHasStilts() {
    if (this.stiltsLost) return false;
    if (this._stiltHasStilts === false) return false;
    return true;
  }

  // sub_c4bc40 @ 0xc4bc40: current state == 16 (ZS_STILTS_Drop) or one-shot stilt_zombie_fall_stage1 drop clip active
  cppIsDroppingStilts() {
    const isCpp = Boolean(this.cppIsCoreClass && this.cppIsCoreClass("ZombieStiltWalker"));
    if (isCpp) {
      return typeof this.m_cppState === "number" && this.m_cppState === ZS_STILTS_DROP;
    }
    if (this.smashClip === "stilt_zombie_fall_stage1" && Number(this.smashTimer || 0) > 0) return true;
    return false;
  }

  // sub_c3f2e4 @ 0xc3f2e4 & sub_c3f540 @ 0xc3f540: returns true if an unbroken EntityArmor (+0x34 == 0) matches ArmorType ("Stilts")
  cppHasActiveArmor(typeName) {
    const want = String(typeName || "Stilts").toLowerCase();
    if (Array.isArray(this.armors) && this.armors.length > 0) {
      for (let i = 0; i < this.armors.length; i++) {
        const ar = this.armors[i];
        if (!ar || ar.broken || (!ar.invincible && Number(ar.hp || 0) <= 0)) continue;
        const arType = String(ar.armorType || ar.type || ar.id || "").toLowerCase();
        if (!arType || arType.includes(want) || (!ar.helm && want === "stilts")) {
          return true;
        }
      }
      return false;
    }
    return this.cppHasStilts() && Number(this.armorHp || 0) > 0;
  }

  // sub_c3fd1c @ 0xc3fd1c & sub_c3fea4 @ 0xc3fea4: sums remaining HP (+0x28) of armors without ArmorFlags bit 3 (+0x5c >> 3 & 1 == 0)
  cppTotalActiveArmorHp() {
    if (Array.isArray(this.armors) && this.armors.length > 0) {
      let sum = 0;
      for (let i = 0; i < this.armors.length; i++) {
        const ar = this.armors[i];
        if (!ar || ar.broken || ar.helm) continue;
        const hpVal = Number(ar.hp || 0);
        if (hpVal > 0) sum += hpVal;
      }
      return sum;
    }
    return Math.max(0, Number(this.armorHp || 0));
  }

  // sub_c48c08 @ 0xc48c08: iterates armors (+0x218..+0x220), finds unbroken "Stilts" armor, and destroys it (vfunc_14(0))
  cppDestroyArmorByType(typeName, board = null) {
    const want = String(typeName || "Stilts").toLowerCase();
    let droppedArmor = null;
    if (Array.isArray(this.armors)) {
      for (let i = 0; i < this.armors.length; i++) {
        const ar = this.armors[i];
        if (!ar || ar.broken) continue;
        const arType = String(ar.armorType || ar.type || ar.id || "").toLowerCase();
        if (!arType || arType.includes(want) || (!ar.helm && want === "stilts")) {
          ar.hp = 0;
          ar.broken = true;
          droppedArmor = ar;
        }
      }
    }
    if (typeof this.armorHp === "number" && !Object.getOwnPropertyDescriptor(Zombie.prototype, "armorHp")) {
      this.armorHp = 0;
    }
    this.onArmorDropped(droppedArmor, board);
    return 0;
  }

  // onStiltsDropCompleted @ 0xbfc5f0: registered RMethod callback invoked when one-shot "STILT_ZOMBIE_FALL_STAGE1" finishes
  cppOnStiltsDropCompleted() {
    if (typeof this.cppStopAnim === "function") this.cppStopAnim();
    this.cppSetState(ZOMBIE_STATE.WALK);
  }

  // sub_c3d428 @ 0xc3d428 & sub_bfc364 @ 0xbfc364: state transition dispatcher including state 16 ("ZS_STILTS_Drop": 204/205/206)
  cppSetState(id, force = false) {
    const cur = typeof this.cppState === "function" ? this.cppState() : (typeof this.m_cppState === "number" ? this.m_cppState : ZOMBIE_STATE.WALK);
    if (cur === id && !force) return false;
    if (cur === ZS_STILTS_DROP) {
      this.exitStateStiltsDrop(id);
    }
    if (typeof Zombie.prototype.cppSetState === "function" && this.cppIsCoreClass && this.cppIsCoreClass("ZombieStiltWalker")) {
      Zombie.prototype.cppSetState.call(this, id, force);
    } else {
      this.m_cppState = id;
      this.m_cppStateTime = 0;
    }
    if (id === ZS_STILTS_DROP) {
      this.enterStateStiltsDrop(cur);
    }
    return true;
  }

  // Zombie::vfunc_29 (0xc3d7a0) step bridge + state 16 ("ZS_STILTS_Drop") update dispatch (slot 205 @ 0xbfd04c)
  cppStep(dt, spdFactor, board) {
    const owned = Zombie.prototype.cppStep.call(this, dt, spdFactor, board);
    if (this.cppState() === ZS_STILTS_DROP && this.hp > 0 && !this.bleedingOut && !this.dyingHeadless) {
      this.updateStateStiltsDrop();
      return true;
    }
    return owned;
  }

  // ZombieStiltWalker::vfunc_71 @ 0xbfd1c0
  onConditionApplied(condEnumVal, board = null) {
    // 0xbfd1c0..0xbfd27c: when condition 43 (shrinking) is applied while rig +0x298 (m_hasStilts) != 0, calls sub_c48c08(this, "Stilts", 0)
    const isShrink = condEnumVal === 43 || condEnumVal === "shrinking";
    if (isShrink && this.cppHasStilts()) {
      this.cppDestroyArmorByType("Stilts", board || this.m_board || null);
    }
    return this;
  }

  // ZombieStiltWalker::vfunc_93 @ 0xbfca2c
  isImmuneToPlantEffect(plantOrType) {
    // 0xbfca2c..0xbfcb90: checks PlantType TypeName == "bramblebush"; returns 0 while rig +0x298 != 0 or state == 16 (sub_c4bc40), else Zombie::vfunc_93 (0xc5677c)
    const typeName = typeof plantOrType === "string"
      ? plantOrType.toLowerCase()
      : String((plantOrType && (plantOrType.typeName || plantOrType.id)) || "").toLowerCase();
    if (typeName === "bramblebush") {
      if (this.cppHasStilts() || this.cppIsDroppingStilts()) {
        return false;
      }
    }
    return true;
  }

  // ZombieStiltWalker::vfunc_95 @ 0xbfc904
  canBeTargetedByHoming() {
    // 0xbfc904..0xbfc95c: returns 0 while rig +0x298 != 0; off stilts requires !sub_c3e258(this) && !(u8_173 & 2) && !sub_c496a0(this, 0)
    if (this.cppHasStilts()) return false;
    if (this.hp <= 0 || this.bleedingOut || this.dyingHeadless || this.isDying || this.isDead) return false;
    if (this.mowedDown) return false;
    const chilled = (this.chillTimer || 0) > 0 || (typeof this.cppHasCondition === "function" && this.cppHasCondition(0));
    return !chilled;
  }

  // ZombieStiltWalker::vfunc_97 @ 0xbfc9e8
  canBePlantTossed(isStrong = false) {
    // 0xbfc9e8..0xbfca2c: returns 0 while rig +0x298 != 0, else delegates to Zombie::vfunc_97 (0xc4d2ec)
    if (this.cppHasStilts()) return false;
    if (this.hp <= 0 || this.bleedingOut || this.mowedDown || this.isBoss) return false;
    return isStrong ? (this.canBePlantTossedStrong !== false) : (this.canBePlantTossedWeak !== false);
  }

  // ZombieStiltWalker::vfunc_98 @ 0xbfc9a4
  canStepOverLowPlants(_mode = 0) {
    // 0xbfc9a4..0xbfc9e8: returns 0 while rig +0x298 != 0, else delegates to Zombie::vfunc_98 (0xc4d684)
    if (this.cppHasStilts()) return false;
    if (this.hp <= 0 || this.bleedingOut || this.mowedDown || this.isBoss) return false;
    return true;
  }

  // ZombieStiltWalker::vfunc_115 @ 0xbfc8c4
  onArmorDropped(_armor = null, board = null) {
    // 0xbfc8c4..0xbfc904: if rig +0x298 != 0, calls sub_c3d428(this, 16, 0) to enter state 16 (ZS_STILTS_Drop)
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (this.cppHasStilts()) {
      this.cppSetState(ZS_STILTS_DROP);
    }
    return this;
  }

  // ZombieStiltWalker::vfunc_124 @ 0xbfcbec
  updateStateWalk(board = null) {
    // 0xbfcbec..0xbfccf8: if !sub_c3e204(this): while sub_c3f2e4(this, "Stilts") != 0 skips vfunc_108 eat check; if cond 58 (gummed, sub_c3e44c) enters state 0 (IDLE), else off stilts enters state 2 (EAT) when vfunc_108 != 0
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    const isCpp = Boolean(this.cppIsCoreClass && this.cppIsCoreClass("ZombieStiltWalker"));
    if (!isCpp && this.m_cppState === ZS_STILTS_DROP) {
      if (this.cppIsDroppingStilts()) {
        this.updateStateStiltsDrop();
        return true;
      }
      this.cppSetState(ZOMBIE_STATE.WALK);
    }
    const hasStiltsArmor = this.cppHasActiveArmor("Stilts");
    const isGummed = (Number(this.gumHp || 0) > 0) || (typeof this.cppHasCondition === "function" && this.cppHasCondition(58));
    if (hasStiltsArmor || this.cppHasStilts() || this.cppIsDroppingStilts()) {
      if (isGummed) {
        this.eating = false;
        if (isCpp) this.cppSetState(ZOMBIE_STATE.IDLE);
      }
      return true;
    }
    if (isCpp) {
      const target = typeof this.cppEatTarget === "function" ? this.cppEatTarget() : null;
      if (target) {
        this.cppSetState(ZOMBIE_STATE.EAT);
      } else if (isGummed) {
        this.cppSetState(ZOMBIE_STATE.IDLE);
      }
    }
    return false;
  }

  // ZombieStiltWalker::vfunc_169 @ 0xbfc87c
  setupFromProps(board = null) {
    // 0xbfc87c..0xbfc8b8: sets ZombieAnimRig_StiltWalker +0x298 (m_hasStilts) = 1 and initializes rig anim/layer tables (sub_9e0d68, sub_9e0918)
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    const intactStilts = !this.stiltsLost && (Array.isArray(this.armors) ? this.cppHasActiveArmor("Stilts") : true);
    this._stiltHasStilts = intactStilts;
    this.stiltsLost = !intactStilts;
    if (this.m_animRig) {
      this.m_animRig.m_hasStilts = intactStilts;
    }
    return intactStilts;
  }

  // ZombieStiltWalker::vfunc_184 @ 0xbfcb90
  onFatalDeath(board = null) {
    // 0xbfcb90..0xbfcbec: if rig +0x298 != 0 && sub_c3fd1c(this) <= 0.0f && m_hitpoints (+0x178) > 0.0f, enters state 16 (sub_c3d428(this, 16, 0))
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    const remArmorHp = this.cppTotalActiveArmorHp();
    if (this.cppHasStilts() && remArmorHp <= 0 && Number(this.hp || 0) > 0) {
      this.cppSetState(ZS_STILTS_DROP);
    }
    return this;
  }

  // ZombieStiltWalker::vfunc_189 @ 0xbfd090
  getElectrocuteEffectPam() {
    // 0xbfd090..0xbfd128: returns balloon shock PAM while rig +0x298 (m_hasStilts) != 0, else default zombie shock PAM
    return this.cppHasStilts()
      ? "POPANIM_EFFECTS_ZOMBIE_MODERN_BALLOON_SHOCK"
      : "POPANIM_EFFECTS_ZOMBIE_SHOCK";
  }

  // ZombieStiltWalker::vfunc_190 @ 0xbfd128
  getAshEffectPam() {
    // 0xbfd128..0xbfd1c0: returns balloon ash PAM while rig +0x298 (m_hasStilts) != 0, else default zombie ash PAM
    return this.cppHasStilts()
      ? "POPANIM_EFFECTS_ZOMBIE_MODERN_BALLOON_ASH"
      : "POPANIM_EFFECTS_ZOMBIE_ASH";
  }

  // ZombieStiltWalker::vfunc_204 @ 0xbfccf8
  enterStateStiltsDrop(_prevState = ZOMBIE_STATE.WALK) {
    // 0xbfccf8..0xbfce4c -> sub_bfce4c (0xbfce4c..0xbfd04c): clears rig +0x298 = 0, plays one-shot "STILT_ZOMBIE_FALL_STAGE1" (44f, 1.467s) with callback "onStiltsDropCompleted" (0xbfc5f0)
    if (!this.cppHasStilts()) return 0;
    this._stiltHasStilts = false;
    if (this.m_animRig) {
      this.m_animRig.m_hasStilts = false;
    }
    this.eating = false;
    this._gsActive = false;
    const b = this.m_board;
    const isCpp = Boolean(this.cppIsCoreClass && this.cppIsCoreClass("ZombieStiltWalker"));
    if (isCpp && typeof this.cppPlayAnim === "function") {
      this.stiltsLost = true;
      this.cppPlayAnim("stilt_zombie_fall_stage1", "once", this.cppOnStiltsDropCompleted);
    } else if (b && typeof b._dropStiltwalkerStilts === "function") {
      b._dropStiltwalkerStilts(this);
    } else {
      this.stiltsLost = true;
      this.smashClip = "stilt_zombie_fall_stage1";
      this.smashClipOffset = 0;
      this.smashTimer = 44.0 / 30.0; // POPANIM_ZOMBIE_ZOMBIE_CARNIE_STILT_WALKER stilt_zombie_fall_stage1: 44 frames at 30 fps
      this.smashElapsed = 0;
    }
    return 1;
  }

  // ZombieStiltWalker::vfunc_205 @ 0xbfd04c
  updateStateStiltsDrop() {
    // 0xbfd04c..0xbfd050: 1-instruction ret; zombie remains stationary until onStiltsDropCompleted fires
  }

  // ZombieStiltWalker::vfunc_206 @ 0xbfd050
  exitStateStiltsDrop(_nextState = ZOMBIE_STATE.WALK) {
    // 0xbfd050..0xbfd054: 1-instruction ret
  }
}
