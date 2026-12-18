/**
 * ZombieLostCityBug.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieLostCityBug (213 virtual slots, 23 own slots >= 4)
 * and ZombieAnimRig_LostCityBug companion clip/layer rules.
 *
 * RTTI Inheritance:
 *   ZombieLostCityBug -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 *
 * StateMachineTableBuilder registration (sub_b985e8):
 *   State 16: ZS_BUG_Flying_Up   (enter: 204, update: 205, exit: 206)
 *   State 17: ZS_BUG_Flying_Over (enter: 207, update: 208, exit: 209)
 *   State 18: ZS_BUG_Flying_Down (enter: 210, update: 211, exit: 212)
 */
import { Zombie } from "./Zombie.mjs";

export class ZombieLostCityBug extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24045c8",
    virtualSlotCount: 213,
    rttiChain: [
      "ZombieLostCityBug",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "ra_projectile",
      "ra_projectile_new",
      "lostcity_bug",
      "lostcity_bug_armor1",
      "lostcity_bug_armor2",
      "lostcity_bug_mime",
      "lostcity_bug_garg",
      "bug_undying",
      "inscryption_refund",
      "summer_bug",
      "summer_bug_armor1",
      "summer_bug_armor2",
      "ra_projectile_template",
      "ra_projectile_new_template",
      "lostcity_bug_template",
      "lostcity_bug_armor1_template",
      "lostcity_bug_armor2_template",
      "lostcity_bug_mime_template",
      "lostcity_bug_garg_template",
      "bug_undying_template",
    ],
    referencedClipsAndEvents: [
      "idle",
      "walk",
      "eat",
      "fly_start",
      "fly",
      "fly_end",
      "die_bug",
      "die_bug2",
      "die_bug3",
      "die_bug_zombie",
      "die_bug2_zombie",
      "spawn_basic",
      "POPANIM_EFFECTS_ZOMBIE_LOSTCITY_BUG_SHOCK",
      "POPANIM_EFFECTS_ZOMBIE_LOSTCITY_BUG_ASH",
      "POPANIM_EFFECTS_ZOMBIE_ASH",
      "onFlyUpCompleted",
      "onFlyOverCompleted",
      "onFlyDownCompleted",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieLostCityBug" });
  }

  // Live AttackRect plant lookup (0xc41478) so C++ state updates inside cppStep see the overlapping plant even on the
  // frame a stationary transition clip ("fly_start" -> "fly") completes before BoardUpdate scans targetPlant.
  cppLiveTarget(board = null) {
    const cached = this.cppEatTarget();
    if (cached) return cached;
    const b = board || this.m_board;
    if (!b || !Array.isArray(b.plants) || typeof b._getZombieAttackRectBoard !== "function") return null;
    const atk = b._getZombieAttackRectBoard(this);
    if (!atk) return null;
    for (let i = 0; i < b.plants.length; i++) {
      const cp = b.plants[i];
      if (!cp || !(cp.hp > 0) || cp.row !== this.row || cp.isPad || cp.invulnerable || cp.isMint) continue;
      if (typeof b._isPlantTargetable === "function" && !b._isPlantTargetable(cp)) continue;
      if (typeof b._getPlantCollisionRectBoard === "function" && typeof b._rectsOverlapStrictBoard === "function") {
        if (b._rectsOverlapStrictBoard(atk, b._getPlantCollisionRectBoard(cp))) return cp;
      }
    }
    return null;
  }

  // PlantFramework height mapping (0x7c9f74): [ground, low, normal, tall] -> enum 0..3
  // read by updateStateWalk (0xb9aca4), updateStateEat (0xb9ad10), and updateStateFlyingOver (0xb9b8c0).
  cppPlantHeightEnum(plant, board = null) {
    if (!plant || !(plant.hp > 0)) return -1;
    const b = board || this.m_board;
    let hName = "";
    if (b && typeof b._h4_plantHeightName === "function") {
      hName = String(b._h4_plantHeightName(plant) || "").toLowerCase();
    } else {
      const pProps = (plant.obb && plant.obb.props && plant.obb.props.objdata) || {};
      hName = plant.blocksFlying ? "tall" : String(pProps.Height || "normal").toLowerCase();
    }
    if (hName === "tall") return 3;
    if (hName === "normal") return 2;
    if (hName === "low") return 1;
    if (hName === "ground") return 0;
    return 2;
  }

  // sub_c51f94 (0xc51f94): state 17 (ZS_BUG_Flying_Over) sets zombie +0x170 bit 0 so locomotion continues while
  // flying over non-tall plants; states 16 (fly_start) and 18 (fly_end) clear bit 0 and remain stationary.
  cppOwnsFrame() {
    const st = this.cppState();
    if (st === 17 && this._cppWalkInState) return false;
    return st >= 16 || Boolean(this._cppAnim && !this._cppAnim.done && this._cppAnim.mode === "once");
  }

  // C++ core eat/flight decision hook (0xb9aca4 & 0xb9ad10).
  cppOnEatTarget(targetPlant, board = null) {
    this._cppLiveEatTarget = targetPlant || null;
    const st = this.cppState();
    if (st === 17) return false;
    if (st === 2) {
      this.updateStateEat(board);
      return this.cppState() >= 16;
    }
    if (st === 1) {
      this.updateStateWalk(board);
      return this.cppState() >= 16;
    }
    return st >= 16;
  }

  // RMethod callback "onFlyUpCompleted" registered in sub_b98a3c (0xb98a3c) & bound in enterStateFlyingUp (0xb9b214):
  // transitions from state 16 (ZS_BUG_Flying_Up) to state 17 (ZS_BUG_Flying_Over).
  cppOnFlyUpCompleted() {
    if (this.cppIsCoreClass("ZombieLostCityBug")) {
      this.cppSetState(17);
      return;
    }
    this.exitStateFlyingUp(17);
    this.enterStateFlyingOver(16);
  }

  // RMethod callback "onFlyDownCompleted" registered in sub_b98a3c (0xb98a3c) & bound in enterStateFlyingDown (0xb9b99c):
  // transitions from state 18 (ZS_BUG_Flying_Down) back to state 1 (ZS_Walk).
  cppOnFlyDownCompleted() {
    if (this.cppIsCoreClass("ZombieLostCityBug")) {
      this.cppStopAnim();
      this.cppSetState(1);
      return;
    }
    this.exitStateFlyingDown(1);
  }

  // Companion rig death-clip selector (0xb9c714 -> sub_5ccfd0 [0..9]):
  // selects "die_bug3" on bug-only electrocute/ash (0xb9ad78, 0xb9af10),
  // "die_bug" / "die_bug2" when u8_29c == 0 (_bugOnlyKill), or "die_bug_zombie" / "die_bug2_zombie" when u8_29c != 0.
  cppSelectDeathClip(targetEntity = null) {
    const ent = targetEntity || this;
    const bugOnly = ent._bugOnlyKill !== undefined ? Boolean(ent._bugOnlyKill) : !this.m_hasTakenCatastrophicDamage;
    if (bugOnly && (ent._bugDie3 || ent.zapDeath || ent.ashDeath || this._bugDie3)) {
      return "die_bug3";
    }
    const b = this.m_board;
    const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || null;
    const lawnX = Number((b && b.LAWN_X) ?? (shared && shared.LAWN_X) ?? 457.0);
    const halfCellW = Number(((b && b.CELL_W) ?? (shared && shared.CELL_W) ?? 98.304) * 0.5);
    const px = Number(ent.x ?? this.x ?? lawnX);
    const rowIdx = Math.abs(Math.round(Number(ent.row ?? this.row ?? 0)));
    const halfColBucket = Math.abs(Math.floor((px - lawnX) / Math.max(1.0, halfCellW)));
    const pickVariant2 = ((halfColBucket + rowIdx) % 10) === 0;
    if (bugOnly) {
      return pickVariant2 ? "die_bug2" : "die_bug";
    }
    return pickVariant2 ? "die_bug2_zombie" : "die_bug_zombie";
  }

  // ZombieLostCityBug::vfunc_35 @ 0xb99d80
  applyDamage(damageInfo, board = null) {
    const b = board || this.m_board;
    const props = (this.obb && this.obb.props && this.obb.props.objdata) || this.cppProps() || {};
    const info = (damageInfo && typeof damageInfo === "object")
      ? damageInfo
      : { amount: Number(damageInfo) || 0 };
    const amount = Number(info.amount) || 0;
    const flags = Number(info.flags) || 0;
    const isAsh = Boolean(info.isAsh || (flags & 64) !== 0);
    const isZap = Boolean(info.isZap || (flags & 2048) !== 0);
    // 0xb99d80: bit 13 (1 << 13 = 8192) super-fatal flag
    const isBit13Fatal = Boolean(info.isSuperFatal || (flags & 8192) !== 0);

    // sub_b99abc (0xb99abc) -> sub_1363ee8 (0x1363ee8) at ZombieBugProps +576: PlantsWhichAlsoKillBasic
    const srcPlant = String(info.sourcePlantId || "").toLowerCase();
    const restriction = props.PlantsWhichAlsoKillBasic || null;
    let matchedKillList = false;
    if (srcPlant && restriction) {
      if (b && typeof b._h3_checkStringRestrictionSet === "function") {
        matchedKillList = Boolean(b._h3_checkStringRestrictionSet(restriction, srcPlant));
      } else if (Array.isArray(restriction.List)) {
        const inList = restriction.List.some((s) => String(s || "").toLowerCase() === srcPlant);
        const isExclude = String(restriction.ListType || "includelist").toLowerCase() === "excludelist";
        matchedKillList = isExclude ? !inList : inList;
      }
    }

    // ZombieBugProps +0x268 (616): DamageAmountWhichAlsoKillsBasic (default 1000 in ZombieBugProps)
    const killBasicThresh = Number(props.DamageAmountWhichAlsoKillsBasic ?? 1000);
    const catastrophicNow = Boolean(matchedKillList || amount >= killBasicThresh || isBit13Fatal);

    if (catastrophicNow) {
      this.m_hasTakenCatastrophicDamage = true;
      this._bugOnlyKill = false;
      this._bugKillEvaluated = true;
      const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
      if (rig) rig.m_hasTakenCatastrophicDamage = true;

      // if (!sub_c3e204(this) && (flags & 2112) == 0) sub_b99f34(this) (0xb99f34)
      const isHypno = Boolean(this.hypnotized || this.isHypnotized);
      if (!isHypno && !isAsh && !isZap && (flags & 2112) === 0 && !this._bugCatastrophicLimbsPopped) {
        this._bugCatastrophicLimbsPopped = true;
        this.armDropped = true;
        this.headDropped = true;
        if (b) {
          if (typeof b._h4_spawnPartDropGuaranteed === "function") {
            b._h4_spawnPartDropGuaranteed(this, "head");
            b._h4_spawnPartDropGuaranteed(this, "arm");
          } else if (typeof b._playSfx === "function") {
            // sub_b99f34 (0xb99f34): sub_10b0608(this, "Play_limbs_pop", 0.0f) + sub_5ac024 particle_head / particle_arm
            b._playSfx("Play_limbs_pop");
          }
        }
      }
    } else if (!this.m_hasTakenCatastrophicDamage) {
      this._bugOnlyKill = true;
      this._bugKillEvaluated = true;
    }
    return this.m_hasTakenCatastrophicDamage;
  }

  // ZombieLostCityBug::vfunc_56 @ 0xc0bd5c
  onButterApplied() {
    // 0xc0bd5c: this->u8_44c = 1 (marks catastrophic carrier+rider kill when mowed / blown off board)
    this.m_hasTakenCatastrophicDamage = true;
    this._bugOnlyKill = false;
    this._bugKillEvaluated = true;
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
    if (rig) rig.m_hasTakenCatastrophicDamage = true;
  }

  // ZombieLostCityBug::vfunc_71 @ 0xb9abe0
  onConditionApplied(condEnumVal, board = null) {
    // 0xb9abe0: if (cond == 3 /* butter */) return sub_c3e730(this, 0) (0xc3e730: kills carrier bug only)
    if ((condEnumVal | 0) === 3) {
      if (!this._bugPropsSetup) this.setupFromProps(board || this.m_board);
      if (!this.m_hasTakenCatastrophicDamage) {
        this._bugOnlyKill = true;
        this._bugKillEvaluated = true;
      }
      this.hp = 0;
    }
    return this;
  }

  // ZombieLostCityBug::vfunc_103 @ 0xb99d74
  canTargetPlantHeight(limbKind) {
    // 0xb99d74: return ((int32_t)arg1 > 1) — prevents carrier bug HP from dropping rider arm (0) or head (1)
    return (limbKind | 0) > 1;
  }

  // ZombieLostCityBug::vfunc_124 @ 0xb9aca4
  updateStateWalk(board = null) {
    // 0xb9aca4: if (!sub_c3e204(this)) { plant = target; if (plant) sub_c3d428(this, height == 3 ? 2 : 16, 0); }
    if (this.hypnotized || this.isHypnotized) return "";
    const b = board || this.m_board;
    const target = this.cppLiveTarget(b);
    if (!target) return "";
    const hEnum = this.cppPlantHeightEnum(target, b);
    if (hEnum === 3) {
      if (this.cppIsCoreClass("ZombieLostCityBug")) {
        this.cppSetState(2, false);
      }
      return "eat";
    }
    if (this.cppIsCoreClass("ZombieLostCityBug")) {
      this.cppSetState(16, false);
    } else {
      this.enterStateFlyingUp(1);
    }
    return "skip";
  }

  // ZombieLostCityBug::vfunc_127 @ 0xb9ad10
  updateStateEat(board = null) {
    // 0xb9ad10: if (!sub_c3e204(this)) { plant = target; if (plant && height == 2) return sub_c3d428(this, 16, 0); }
    if (!this.hypnotized && !this.isHypnotized) {
      const b = board || this.m_board;
      const target = this.cppLiveTarget(b);
      if (target && this.cppPlantHeightEnum(target, b) === 2) {
        if (this.cppIsCoreClass("ZombieLostCityBug")) {
          this.cppSetState(16, false);
        } else {
          this.enterStateFlyingUp(2);
        }
        return "skip";
      }
    }
    return "";
  }

  // ZombieLostCityBug::vfunc_132 @ 0xb9b1c8
  enterStateDie(_prevState = 1) {
    // 0xb9b1c8: if (sub_c3e44c(this, 44) || sub_c3e44c(this, 43)) this->u8_44d = 1; base 0xc51980
    const isShrinkingOrShrunk = Boolean(
      this.shrunk ||
      this.shrunken ||
      this.shrinking ||
      (this.shrinkTimer || 0) > 0 ||
      this.cppHasCondition(44) ||
      this.cppHasCondition(43)
    );
    if (isShrinkingOrShrunk) {
      this.m_shrunkenWhenDying = true;
    }
    return this.m_shrunkenWhenDying;
  }

  // ZombieLostCityBug::vfunc_135 @ 0xb9ad78
  enterStateElectrocute(_prevState = 1, _board = null) {
    // 0xb9ad78: rig plays "die_bug3" + base electrocute effect (0xc51fb0 -> getElectrocuteEffectPam)
    const shockPam = this.getElectrocuteEffectPam();
    if (
      this.shrunk ||
      this.shrunken ||
      this.shrinking ||
      (this.shrinkTimer || 0) > 0 ||
      this.cppHasCondition(44) ||
      this.cppHasCondition(43)
    ) {
      this.m_shrunkenWhenDying = true;
    }
    this._bugDie3 = true;
    if (this.cppIsCoreClass("ZombieLostCityBug")) {
      this.cppPlayAnim("die_bug3", "once");
    }
    return shockPam;
  }

  // ZombieLostCityBug::vfunc_138 @ 0xb9af10
  enterStateAsh(prevState = 1, board = null, walkRightZ = false, deathY = 0, ashScale = 1.0) {
    // 0xb9af10: if (prevState != 5) { if (u8_44c) { sub_9e08ec(rig, 1); sub_b9b014(this); } else play "die_bug3"; }
    // followed by base ash effect (0xc5274c -> getAshEffectPam)
    const b = board || this.m_board;
    const bugAshPam = this.getAshEffectPam();
    if (
      this.shrunk ||
      this.shrunken ||
      this.shrinking ||
      (this.shrinkTimer || 0) > 0 ||
      this.cppHasCondition(44) ||
      this.cppHasCondition(43)
    ) {
      this.m_shrunkenWhenDying = true;
    }
    if ((prevState | 0) !== 5) {
      const catastrophic = Boolean(this.m_hasTakenCatastrophicDamage || this._bugOnlyKill === false);
      if (catastrophic) {
        const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
        if (rig) rig.m_hidden = true;
        // sub_b9b014 (0xb9b014): spawn "POPANIM_EFFECTS_ZOMBIE_ASH" ("basic_ash", clip "animation") at {-11.0f, -23.0f} BU
        if (b && Array.isArray(b.splats) && typeof b._getPam === "function") {
          const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
          const bAshObj = b._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_ASH");
          const bAshClip = (rigApi && bAshObj && rigApi.firstExistingClip && rigApi.firstExistingClip(bAshObj, ["animation", "idle", "ash"])) || "animation";
          const bAshDur = (rigApi && bAshObj && rigApi.getClipDuration) ? rigApi.getClipDuration(bAshObj, bAshClip, 3.50) : 3.50;
          const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || null;
          const cellW = Number((b && b.CELL_W) ?? (shared && shared.CELL_W) ?? 98.304);
          const cellH = Number((b && b.CELL_H) ?? (shared && shared.CELL_H) ?? 116.736);
          const bpxX = cellW / 64.0;
          const bpxY = cellH / 76.0;
          const useScale = (this.m_shrunkenWhenDying && !(this.shrunk || this.shrunken))
            ? ashScale * Number(((this.obb && this.obb.props && this.obb.props.objdata && this.obb.props.objdata.ShrunkenScale) ?? 0.5))
            : ashScale;
          b.splats.push({
            pam: "POPANIM_EFFECTS_ZOMBIE_ASH",
            clip: bAshClip,
            x: this.x + (walkRightZ ? 11.0 : -11.0) * bpxX,
            y: deathY - 23.0 * bpxY,
            scale: useScale,
            flipX: walkRightZ ? -1.0 : 1.0,
            pamAnchor: [90.0, 125.0],
            pamAnchorInPamUnits: false,
            elapsed: 0,
            dur: bAshDur,
          });
        }
        return "ash_both";
      }
      this._bugDie3 = true;
      if (this.cppIsCoreClass("ZombieLostCityBug")) {
        this.cppPlayAnim("die_bug3", "once");
      }
      return "die_bug3";
    }
    return bugAshPam;
  }

  // ZombieLostCityBug::vfunc_169 @ 0xb99a70
  setupFromProps(board = null) {
    // 0xb99a70: sub_c4c770(this, 1); read ZombieBugProps.BasicHelm (+0x234); sub_b99c4c(rig, 0); clear u16_44c
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    this._bugPropsSetup = true;
    this.flying = true;
    const props = (this.obb && this.obb.props && this.obb.props.objdata) || this.cppProps() || {};
    // sub_b99194 (0xb99194): BasicHelmType enum {"none": 0, "cone": 1, "bucket": 2}
    const rawHelm = props.BasicHelm;
    let helmEnum = 0;
    if (typeof rawHelm === "number") {
      helmEnum = rawHelm | 0;
    } else if (typeof rawHelm === "string") {
      const lowH = rawHelm.toLowerCase();
      if (lowH === "cone") helmEnum = 1;
      else if (lowH === "bucket") helmEnum = 2;
    }
    this.m_basicHelm = helmEnum;
    this.m_hasTakenCatastrophicDamage = false;
    this.m_shrunkenWhenDying = false;
    this._bugOnlyKill = true;
    this._bugDamaged = false;
    if (!this.canTargetPlantHeight(0)) {
      this.armDropFraction = -1;
    }
    if (!this.canTargetPlantHeight(1)) {
      this.keepHeadOnDie = true;
    }
    // sub_b99c4c (0xb99c4c) -> sub_b9c3d4 (0xb9c3d4): undamaged carrier bug layers
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
    if (rig) {
      rig.m_basicHelm = helmEnum;
      rig.m_hasTakenCatastrophicDamage = false;
      rig.m_bugDamaged = false;
    }
    return helmEnum;
  }

  // ZombieLostCityBug::vfunc_170 @ 0xb9abf4
  onPopAnimEvent(rigOrCmd, cmdOrArg = "", frameOrBoard = null, dyingEntry = null) {
    // 0xb9abf4: on "spawn_basic" (f28 of die_bug / die_bug2 / die_bug3), invoke sub_b9a998 (0xb9a998)
    const cmd = typeof rigOrCmd === "string" ? rigOrCmd : String(cmdOrArg || "");
    if (cmd !== "spawn_basic") return null;
    const b = (frameOrBoard && typeof frameOrBoard.spawnZombie === "function") ? frameOrBoard : this.m_board;
    if (!b || typeof b.spawnZombie !== "function") return null;
    const dz = dyingEntry || this;
    const props = (this.obb && this.obb.props && this.obb.props.objdata) || this.cppProps() || {};
    const rId = String(dz.bugRiderId || this._bugPendingRiderId || this.bugSpawnZombieName || props.SpawnedZombieName || "");
    if (!rId || (b.zombieMap && !b.zombieMap.has(rId.toLowerCase()))) return null;

    const maxRows = Number(b.ROWS ?? 5);
    const baseRowBug = Math.max(0, Math.min(maxRows - 1, Math.round(Number(dz.row ?? this.row ?? 0))));
    const walkRight = Boolean(dz.hypnotized || dz.walkingRight || this.hypnotized || this.walkingRight);
    const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || null;
    const cellW = Number((b && b.CELL_W) ?? (shared && shared.CELL_W) ?? 98.304);
    const bpxX = cellW / 64.0;
    // sub_b9a998 (0xb9a998): spawn offset {-11.0f, -4.0f} BU
    const riderSpawnX = Number(dz.x ?? this.x ?? 0) + (walkRight ? 11.0 : -11.0) * bpxX;
    const riderZ = b.spawnZombie(rId, baseRowBug, riderSpawnX, false, {
      walkingRight: Boolean(dz.walkingRight ?? this.walkingRight),
      hypnotized: Boolean(dz.hypnotized ?? this.hypnotized),
    });
    if (riderZ) {
      // sub_c3e44c (0xc3e44c) & sub_c40cc0 (0xc40cc0): propagate permanent Condition 44 shrink
      if (this.m_shrunkenWhenDying || dz.shrunk || dz.shrunken || this.shrunk || this.shrunken || this.cppHasCondition(44)) {
        if (typeof b._applyZombieShrink === "function") {
          b._applyZombieShrink(riderZ);
        } else {
          riderZ.shrunk = true;
          riderZ.shrunken = true;
          riderZ.shrunkenScale = Number(dz.shrunkenScale || this.shrunkenScale || 0.5);
        }
      }
    }
    // sub_9e08ec (0x9e08ec) hides rig in states 5/6; sub_8aeb28 (0x8aeb28) destroys parent bug otherwise
    const st = this.cppState();
    if (st === 5 || st === 6 || this._bugDie3) {
      const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
      if (rig) rig.m_hidden = true;
    }
    return riderZ;
  }

  // ZombieLostCityBug::vfunc_184 @ 0xb9a920
  onFatalDeath(damageFlags = 0) {
    // 0xb9a920: thresh = props->DamageFraction (+0x238, default 0.5) * maxHp;
    // if (thresh >= 0 && hp < thresh && (!sub_c3e204(this) || (flags & 2114) == 0)) sub_b99c4c(rig, 1)
    const props = (this.obb && this.obb.props && this.obb.props.objdata) || this.cppProps() || {};
    const dmgFrac = Number(props.DamageFraction ?? 0.5);
    const maxHp = Number(this.maxHp || props.Hitpoints || 350);
    const thresh = dmgFrac * maxHp;
    if (thresh >= 0.0 && Number(this.hp) < thresh) {
      const isHypno = Boolean(this.hypnotized || this.isHypnotized);
      if (!isHypno || ((damageFlags | 0) & 2114) === 0) {
        this._bugDamaged = true;
        const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
        if (rig) rig.m_bugDamaged = true;
        return true;
      }
    }
    return false;
  }

  // ZombieLostCityBug::vfunc_189 @ 0xc0bd68
  getElectrocuteEffectPam() {
    return "POPANIM_EFFECTS_ZOMBIE_LOSTCITY_BUG_SHOCK";
  }

  // ZombieLostCityBug::vfunc_190 @ 0xc0bdc0
  getAshEffectPam() {
    return "POPANIM_EFFECTS_ZOMBIE_LOSTCITY_BUG_ASH";
  }

  // ZombieLostCityBug::vfunc_204 @ 0xb9b214
  enterStateFlyingUp(_prevState = 1) {
    // 0xb9b214 -> sub_b9b360 (0xb9b360): plays "fly_start" (16f, 0.533s) stationary with "onFlyUpCompleted"
    this._cppWalkInState = false;
    this._bugFly = "up";
    if (this.cppIsCoreClass("ZombieLostCityBug")) {
      this.eating = false;
      this.cppPlayAnim("fly_start", "once", this.cppOnFlyUpCompleted);
      return;
    }
    const b = this.m_board;
    if (b && typeof b._bugPlayFlightClip === "function") {
      b._bugPlayFlightClip(this, "fly_start", "up");
    }
  }

  // ZombieLostCityBug::vfunc_205 @ 0xb9b544
  updateStateFlyingUp() {
    // 0xb9b544: 4-byte ret
  }

  // ZombieLostCityBug::vfunc_206 @ 0xb9b548
  exitStateFlyingUp(_nextState = 17) {
    // 0xb9b548: 4-byte ret
  }

  // ZombieLostCityBug::vfunc_207 @ 0xb9b588
  enterStateFlyingOver(_prevState = 16) {
    // 0xb9b588: sub_c51f94(this, 1) (+0x170 bit 0 walk-in-state) + sub_b9b6e8 (0xb9b6e8) "fly" with "onFlyOverCompleted"
    this._cppWalkInState = true;
    this._bugFly = "over";
    this._gsActive = false;
    if (this.cppIsCoreClass("ZombieLostCityBug")) {
      this.eating = false;
      this.cppStopAnim();
    }
  }

  // ZombieLostCityBug::vfunc_208 @ 0xb9b8c0
  updateStateFlyingOver() {
    // 0xb9b8c0: if (!sub_c3e204(this)) { plant = target; if (plant && height != 3) return; sub_c3d428(this, 18, 1); }
    if (this.hypnotized || this.isHypnotized) return "ignore";
    const target = this.cppLiveTarget(this.m_board);
    if (target && this.cppPlantHeightEnum(target, this.m_board) !== 3) {
      return "ignore";
    }
    if (this.cppIsCoreClass("ZombieLostCityBug")) {
      this.cppSetState(18, true);
    } else {
      this.exitStateFlyingOver(18);
      this.enterStateFlyingDown(17);
    }
    return "skip";
  }

  // ZombieLostCityBug::vfunc_209 @ 0xb9b924
  exitStateFlyingOver(_nextState = 18) {
    // 0xb9b924: 4-byte ret (state transition clears +0x170 bit 0)
    this._cppWalkInState = false;
  }

  // ZombieLostCityBug::vfunc_210 @ 0xb9b99c
  enterStateFlyingDown(_prevState = 17) {
    // 0xb9b99c -> sub_b9baf0 (0xb9baf0): plays "fly_end" (16f, 0.533s) stationary with "onFlyDownCompleted"
    this._cppWalkInState = false;
    this._bugFly = "down";
    if (this.cppIsCoreClass("ZombieLostCityBug")) {
      this.eating = false;
      this.cppPlayAnim("fly_end", "once", this.cppOnFlyDownCompleted);
      return;
    }
    const b = this.m_board;
    if (b && typeof b._bugPlayFlightClip === "function") {
      b._bugPlayFlightClip(this, "fly_end", "down");
    }
  }

  // ZombieLostCityBug::vfunc_211 @ 0xb9bcd0
  updateStateFlyingDown() {
    // 0xb9bcd0: 4-byte ret
  }

  // ZombieLostCityBug::vfunc_212 @ 0xb9bcd4
  exitStateFlyingDown(_nextState = 1) {
    // 0xb9bcd4: 4-byte ret
    this._cppWalkInState = false;
    this._bugFly = "";
    this._gsActive = false;
  }
}
