/**
 * ZombieLostCityBug.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieLostCityBug.
 * RTTI Inheritance: ZombieLostCityBug -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24045c8 (213 virtual slots)
 * Bound Solstice Entities: ra_projectile, ra_projectile_new, lostcity_bug, lostcity_bug_armor1, lostcity_bug_armor2, lostcity_bug_mime, lostcity_bug_garg, bug_undying, inscryption_refund, summer_bug
 */
import { SexyRtObject, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombieLostCityBug extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24045c8",
    virtualSlotCount: 213,
    rttiChain: ["ZombieLostCityBug", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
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
      "fly_start",
      "fly",
      "fly_end",
      "spawn_basic",
      "POPANIM_EFFECTS_ZOMBIE_LOSTCITY_BUG_SHOCK",
      "POPANIM_EFFECTS_ZOMBIE_LOSTCITY_BUG_ASH",
      "onFlyUpCompleted",
      "onFlyOverCompleted",
      "onFlyDownCompleted",
    ],
  });

  constructor(...args) {
    super(...args);
    this.i32_448 = 0; // +0x448: m_basicHelm (0=none, 1=cone, 2=bucket)
    this.u8_44c = 0; // +0x44c: m_hasTakenCatastrophicDamage
    this.u8_44d = 0; // +0x44d: m_shrunkenWhenDying
  }

  // sub_ce4d8c @ 0xce4d8c: obtain active Board instance
  getActiveBoard(boardOverride = null) {
    return boardOverride || this.m_board || null;
  }

  // sub_b99abc @ 0xb99abc: resolve ZombieBugProps from entity property sheet (+1088)
  resolveResolveZombieBugPropsEntity(board = null) {
    const b = this.getActiveBoard(board);
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    const raw = (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || {};
    return raw instanceof ZombieBugProps ? raw : new ZombieBugProps(raw);
  }

  // sub_126b964 @ 0x126b964: test whether damage source RtObject derives from Plant RtClass
  resolveExtractOwningPlant(sourceObj, board = null) {
    if (!sourceObj || typeof sourceObj !== "object") return false;
    const b = this.getActiveBoard(board);
    if (b && Array.isArray(b.plants) && b.plants.includes(sourceObj)) return true;
    const chain = sourceObj.rttiChain || sourceObj.frameworkChain || [];
    if (Array.isArray(chain) && chain.some((c) => String(c).startsWith("Plant"))) return true;
    return typeof sourceObj.col === "number" && typeof sourceObj.row === "number" && typeof sourceObj.id === "string";
  }

  // sub_1363ee8 @ 0x1363ee8: evaluate PlantRestrictionSet (+0x240) membership against PlantType name
  resolveEeEvaluateStringRestrictionSet(restrictionSet, plantTypeName, board = null) {
    if (!restrictionSet || !plantTypeName) return false;
    const b = this.getActiveBoard(board);
    if (b && typeof b._h4_evalRestrictionSet === "function") {
      return Boolean(b._h4_evalRestrictionSet(restrictionSet, [plantTypeName]));
    }
    const list = Array.isArray(restrictionSet.List)
      ? restrictionSet.List
      : (Array.isArray(restrictionSet) ? restrictionSet : []);
    const target = String(plantTypeName).toLowerCase();
    const matched = list.some((entry) => String(entry || "").toLowerCase() === target);
    const isExclude = String(restrictionSet.ListType || "includelist").toLowerCase().includes("exclude");
    return isExclude ? !matched : matched;
  }

  // sub_c3e204 @ 0xc3e204: return true when zombie is in dying/dead state (states 3..14 mask 2111 or bleedout hp <= 0)
  isZombieDyingOrDead() {
    const st = typeof this.m_state === "number" ? this.m_state : -1;
    if (st >= 3 && st < 15 && ((2111 >>> (st - 3)) & 1) !== 0) return true;
    if ((st | 1) === 11) return Math.max(Number(this.hp || 0), 0) <= 0;
    return Boolean(this.hp <= 0 || this.mowedDown || this.ashDeath || this.electrocuteDeath);
  }

  // sub_c3e43c @ 0xc3e43c: test whether current state machine ID (+0xb0) equals targetState
  resolveTestWhetherCurrent(targetState) {
    if (targetState === 5 && this.ashDeath) return true;
    if (targetState === 6 && this.electrocuteDeath) return true;
    const curState = typeof this.m_state === "number" ? this.m_state : (this.eating ? 2 : 1);
    return curState === targetState;
  }

  // sub_c3e44c @ 0xc3e44c: test whether ZombieCondition enum index is active on condition tracker (+0x238)
  hasZombieConditionFlag(condIdx) {
    if (condIdx === 3) return Boolean((this.butterTimer || 0) > 0);
    if (condIdx === 23) return Boolean(this.hypnotized);
    if (condIdx === 43 || condIdx === 44) return Boolean(this.shrunk || this.shrunken);
    return false;
  }

  // sub_c4c770 @ 0xc4c770: set flying flag (+0x170 bit 6 = 64) and notify rig->vfunc_183
  invokeSetFlying(isFlying) {
    const bit = isFlying ? 1 : 0;
    this.flying = Boolean(bit);
    this.i32_170 = bit ? ((this.i32_170 || 0) | 64) : ((this.i32_170 || 0) & ~64);
    return bit;
  }

  // sub_c51f94 @ 0xc51f94: toggle pass-over-plants flag (+0x170 bit 0)
  updateBullInternal(enable) {
    const bit = enable ? 1 : 0;
    this.ignorePlantCollision = Boolean(bit);
    this.i32_170 = bit ? ((this.i32_170 || 0) | 1) : ((this.i32_170 || 0) & ~1);
  }

  // sub_9e08ec @ 0x9e08ec: set ZombieAnimRig hidden/suppressed byte (+0x82)
  invokeSetPaused(rig, hidden) {
    if (rig) rig.m_hidden_82 = hidden ? 1 : 0;
    this._hideBugRig = Boolean(hidden);
    return hidden ? 1 : 0;
  }

  // sub_b99c4c @ 0xb99c4c & sub_b9c3d4 @ 0xb9c3d4: toggle helm ("zombie_armor_bucket_norm" / "zombie_armor_cone_norm") and bug damaged antenna/head/body layers
  resolveToggleHelmZombie(rig, isDamaged) {
    const dmg = Boolean(isDamaged);
    const helm = rig && typeof rig.m_basicHelm_298 === "number" ? rig.m_basicHelm_298 : (this.i32_448 || 0);
    const layerVis = {
      bug_antennear: !dmg,
      bug_antenneardmg: dmg,
      bug_eyel_dmg: dmg,
      bug_head_dmg: dmg,
      bug_head2_dmg: dmg,
      bug_body_dmg: dmg,
    };
    if (helm !== 0) {
      layerVis.zombie_armor_bucket_norm = helm === 2;
      layerVis.zombie_armor_cone_norm = helm === 1;
    }
    if (rig) rig.m_bugLayerVis = layerVis;
    this._bugDamagedVisual = dmg;
    this._bugLayerVis = layerVis;
    return dmg ? 1 : 0;
  }

  // sub_b99f34 @ 0xb99f34: pop carried basic rider head, arm, and helm ("Play_limbs_pop", sub_5ac024, sub_c3f2e4) on catastrophic hit
  resolvePopCarriedBasic(board = null) {
    const b = this.getActiveBoard(board);
    if (b && typeof b._playSfx === "function") {
      const { LAWN_X, CELL_W } = getApkShared();
      const colFrac = typeof this.x === "number" ? (this.x - LAWN_X) / CELL_W : 4.5;
      b._playSfx("Play_limbs_pop", colFrac);
    }
    const poppedParts = [
      { bone: "zombie_torso", layer: "particle_head", scale: 0.75 },
      { bone: "zombie_leg_upper_outer", layer: "particle_arm", scale: 0.75 },
    ];
    if (this.i32_448 === 2) {
      poppedParts.push({ bone: "zombie_torso_backpack2", layer: "zombie_armor_bucket_norm", scale: 0.75 });
    } else if (this.i32_448 === 1) {
      poppedParts.push({ bone: "zombie_torso_backpack2", layer: "zombie_armor_cone_norm", scale: 0.75 });
    }
    this._catastrophicRiderPoppedParts = poppedParts;
    if (b && typeof b._spawnBugRiderCatastrophicGibs === "function") {
      b._spawnBugRiderCatastrophicGibs(this, poppedParts);
    }
    return poppedParts.length;
  }

  // sub_b9b014 @ 0xb9b014: spawn basic rider ash overlay ("POPANIM_EFFECTS_ZOMBIE_ASH" / "basic_ash") at rodata 0x1bcfb28 = {-11.0f, -23.0f} BU
  resolveSpawnBasicRider(board = null) {
    const b = this.getActiveBoard(board);
    const { LAWN_Y, CELL_H, BOARD_TO_PX } = getApkShared();
    const visRow = typeof this.visualRow === "number" ? this.visualRow : Number(this.row || 0);
    const scale = (this.hasZombieConditionFlag(44) || this.u8_44d) ? Number(this.shrunkenScale ?? 0.5) : 1.0;
    if (b && Array.isArray(b.splats)) {
      if (typeof b._getPam === "function") b._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_ASH");
      b.splats.push({
        id: "basic_ash",
        pam: "POPANIM_EFFECTS_ZOMBIE_ASH",
        clip: "animation",
        x: Number(this.x || 0) - 11.0 * BOARD_TO_PX,
        y: LAWN_Y + (visRow + 0.815789) * CELL_H - 23.0 * (CELL_H / 76.0),
        scale,
        elapsed: 0,
        duration: 1.8,
      });
    }
    return 1;
  }

  // sub_b9a998 @ 0xb9a998: spawn carried rider SpawnedZombieName (+0x270) at rodata 0x1bcfb20 = {-11.0f, -4.0f} BU and propagate shrink (44)
  resolveSpawnCarriedRider(board = null) {
    if (this.u8_44c || this._riderAlreadySpawned) return null;
    this._riderAlreadySpawned = true;
    const b = this.getActiveBoard(board);
    const props = this.resolveResolveZombieBugPropsEntity(b);
    let spawnName = String(props.SpawnedZombieName || "lostcity");
    if (this.i32_448 === 1 && spawnName === "lostcity") spawnName = "lostcity_armor1";
    else if (this.i32_448 === 2 && spawnName === "lostcity") spawnName = "lostcity_armor2";
    if (!b || typeof b.spawnZombie !== "function") return null;
    const { BOARD_TO_PX, ROWS, clamp } = getApkShared();
    const rowIdx = clamp(Math.round(Number(this.row || 0)), 0, ROWS - 1);
    const spawnX = Number(this.x || 0) - 11.0 * BOARD_TO_PX;
    const spawned = b.spawnZombie(spawnName, rowIdx, spawnX, false);
    if (spawned) {
      if (typeof this.visualRow === "number") {
        spawned.visualRow = this.visualRow - 4.0 / 76.0;
      }
      if (this.hypnotized) spawned.hypnotized = true;
      if (this.hasZombieConditionFlag(44) || this.u8_44d) {
        spawned.shrunk = true;
        spawned.shrunken = true;
      }
    }
    return spawned;
  }

  // sub_8aeb28 @ 0x8aeb28: destroy and remove GameObject from Board
  releaseEffectHandle(board = null) {
    const b = this.getActiveBoard(board);
    this.hp = 0;
    this._despawnedByBugDrop = true;
    if (b && Array.isArray(b.zombies)) {
      const idx = b.zombies.indexOf(this);
      if (idx >= 0) b.zombies.splice(idx, 1);
    }
    return 1;
  }

  // sub_c3d428 @ 0xc3d428: transition ZombieLostCityBug state machine (states 1, 2, 16, 17, 18)
  transitionZombieState(nextState, forceReenter = 0, board = null) {
    const b = this.getActiveBoard(board);
    const prev = this.m_state;
    if (prev === nextState && !forceReenter) return 0;
    if (prev === 16) this.exitStateBugFlyingUp();
    else if (prev === 17) this.exitStateBugFlyingOver();
    else if (prev === 18) this.exitStateBugFlyingDown();
    this.m_state = nextState;
    if (nextState === 16) {
      this.eating = false;
      this.enterStateBugFlyingUp(b);
    } else if (nextState === 17) {
      this.eating = false;
      this.enterStateBugFlyingOver(b);
    } else if (nextState === 18) {
      this.eating = false;
      this.enterStateBugFlyingDown(b);
    } else if (nextState === 2) {
      this._bugFly = "";
      this.updateBullInternal(0);
      this.eating = true;
    } else if (nextState === 1) {
      this._bugFly = "";
      this.updateBullInternal(0);
      this.eating = false;
    }
    return 1;
  }

  // sub_c3e730 @ 0xc3e730: build lethal DamageInfo(source=0, amount=this.hp, flags=1) and dispatch vfunc_35
  resolveBuildLethalDamageInfo(board = null) {
    const lethalInfo = { source: null, amount: Math.max(1, Number(this.hp || 1)), flags: 1 };
    return this.applyDamage(lethalInfo, board);
  }

  // sub_c43b90 @ 0xc43b90: base Zombie::vfunc_35 damage pipeline
  invokeBaseApplyDamage(damageInfo, board = null) {
    if (typeof super.applyDamage === "function") {
      return super.applyDamage(damageInfo, board);
    }
    const amt = Math.max(0, Number((damageInfo && damageInfo.amount) ?? damageInfo ?? 0));
    if (amt > 0 && typeof this.hp === "number") {
      this.hp = Math.max(0, this.hp - amt);
    }
    return amt;
  }

  // sub_c5082c @ 0xc5082c: base Zombie::vfunc_127 eating update
  invokeBaseUpdateEating(board = null, targetPlant = null) {
    const tgt = targetPlant || this._getFrontEatTarget(board);
    if (tgt) {
      this.eating = true;
      return 1;
    }
    this.eating = false;
    this.transitionZombieState(1, 0, board);
    return 0;
  }

  // sub_c51980 @ 0xc51980: base Zombie::vfunc_132 die-state entry cleanup
  invokeBaseOnEnterDieCleanup(_prevState = 0) {
    this._bugFly = "";
    return 1;
  }

  // sub_c51fb0 @ 0xc51fb0: base Zombie::vfunc_172 electrocute SFX & shock overlay setup
  invokeBasePlayElectrocuteEffect(_board = null) {
    this.electrocuteDeath = true;
    this._shockPam = this.getShockEffectPam();
    return 1;
  }

  // sub_c5274c @ 0xc5274c: base Zombie::vfunc_173 ash SFX & state setup
  invokeBasePlayAshDeathEffect(_board = null) {
    this.ashDeath = true;
    this._ashPam = this.getAshEffectPam();
    return 1;
  }

  // sub_c4fbb0 @ 0xc4fbb0: base Zombie::vfunc_170 PopAnim event handler
  invokeBaseOnPopAnimEvent(_animInst, _eventName) {
    return 0;
  }

  // sub_14d90fc @ 0x14d90fc & sub_6fdddc @ 0x6fdddc: bind RMethod completion callback delegate for ZombieAnimRig
  bindAnimCallbackDelegate(methodName) {
    const weakSelf = this.wrapWeakPtr();
    return { target: weakSelf, rmethod: methodName };
  }

  // sub_14d90fc @ 0x14d90fc: copy entity RtWeakPtr handle (+0x8)
  wrapWeakPtr() {
    return this;
  }

  // sub_b9b360 @ 0xb9b360: play "fly_start" clip on ZombieAnimRig with onFlyUpCompleted delegate
  resolvePlayFlyStart(rig, delegate, board = null) {
    const b = this.getActiveBoard(board);
    this._bugFly = "up";
    this._bugAnimDelegate = delegate;
    if (b && typeof b._bugPlayFlightClip === "function") {
      b._bugPlayFlightClip(this, "fly_start", "up");
    } else if (rig) {
      rig.m_clipName = "fly_start";
    }
    return 1;
  }

  // sub_b9b6e8 @ 0xb9b6e8: play "fly" clip on ZombieAnimRig with onFlyOverCompleted delegate
  resolvePlayFlyClip(rig, delegate, board = null) {
    const b = this.getActiveBoard(board);
    this._bugFly = "over";
    this._bugAnimDelegate = delegate;
    if (b && typeof b._bugPlayFlightClip === "function") {
      b._bugPlayFlightClip(this, "fly", "over");
    } else if (rig) {
      rig.m_clipName = "fly";
    }
    return 1;
  }

  // sub_b9baf0 @ 0xb9baf0: play "fly_end" clip on ZombieAnimRig with onFlyDownCompleted delegate
  resolvePlayFlyEnd(rig, delegate, board = null) {
    const b = this.getActiveBoard(board);
    this._bugFly = "down";
    this._bugAnimDelegate = delegate;
    if (b && typeof b._bugPlayFlightClip === "function") {
      b._bugPlayFlightClip(this, "fly_end", "down");
    } else if (rig) {
      rig.m_clipName = "fly_end";
    }
    return 1;
  }

  _getFrontEatTarget(board = null, walkCtx = null) {
    if (walkCtx && walkCtx.targetPlant) return walkCtx.targetPlant;
    if (this.eatTarget && this.eatTarget.hp > 0) return this.eatTarget;
    const b = this.getActiveBoard(board);
    if (!b || !Array.isArray(b.plants) || typeof b._getZombieAttackRectBoard !== "function" || typeof b._getPlantCollisionRectBoard !== "function") {
      return null;
    }
    const zAtk = b._getZombieAttackRectBoard(this);
    for (const p of b.plants) {
      if (!p || p.hp <= 0 || p.row !== this.row || p.isPad || p.isMint || p.invulnerable) continue;
      if (typeof b._rectsOverlapStrictBoard === "function" && b._rectsOverlapStrictBoard(zAtk, b._getPlantCollisionRectBoard(p))) {
        return p;
      }
    }
    return null;
  }

  _resolvePlantHeightEnum(plant, board = null) {
    if (!plant) return 0;
    if (typeof plant.getPlantHeight === "function") return Number(plant.getPlantHeight());
    const b = this.getActiveBoard(board);
    if (b && typeof b._h4_plantHeightName === "function") {
      const hName = String(b._h4_plantHeightName(plant) || "").toLowerCase();
      if (hName === "tall") return 3;
      if (hName === "low" || hName === "ground") return 1;
      return 2;
    }
    if (plant.blocksFlying) return 3;
    const rawH = String((plant.obb && plant.obb.props && plant.obb.props.objdata && plant.obb.props.objdata.Height) || "").toLowerCase();
    if (rawH === "tall") return 3;
    if (rawH === "low" || rawH === "ground") return 1;
    return 2;
  }

  // Reflected RMethod @ 0xb9b54c — onFlyUpCompleted
  onFlyUpCompleted(board = null) {
    if (this.isZombieDyingOrDead()) return 0;
    return this.transitionZombieState(17, 0, board);
  }

  // Reflected RMethod @ 0xb9b928 — onFlyOverCompleted
  onFlyOverCompleted(board = null) {
    if (this.isZombieDyingOrDead()) return 0;
    const tgt = this._getFrontEatTarget(board);
    if (tgt && this._resolvePlantHeightEnum(tgt, board) === 2) {
      return this.transitionZombieState(17, 1, board);
    }
    return this.transitionZombieState(18, 0, board);
  }

  // Reflected RMethod @ 0xb9bcd8 — onFlyDownCompleted
  onFlyDownCompleted(board = null) {
    if (this.isZombieDyingOrDead()) return 0;
    return this.transitionZombieState(1, 0, board);
  }

  // vfunc_35 @ 0xb99d80 — ApplyDamage
  // Tests whether damage source derives from Plant (sub_126b964) in PlantsWhichAlsoKillBasic (sub_1363ee8),
  // or damage >= DamageAmountWhichAlsoKillsBasic (+0x268) or bit 13 is set; marks u8_44c = 1, hides rider (+0x29c = 1),
  // pops rider limbs (sub_b99f34) if alive and not disintegrating (& 2112 == 0), then delegates to Zombie_vfunc_35_0xc43b90.
  applyDamage(damageInfo, board = null) {
    const b = this.getActiveBoard(board);
    const props = this.resolveResolveZombieBugPropsEntity(b);
    const info = (damageInfo && typeof damageInfo === "object")
      ? damageInfo
      : { source: null, amount: Number(damageInfo || 0), flags: 0 };
    const src = info.source || info.plant || null;
    const amount = Number(info.amount ?? 0);
    const flags = Number(info.flags ?? 0);

    let killsBasic = false;
    if (src && this.resolveExtractOwningPlant(src, b)) {
      const plantTypeName = String(src.typeName || src.id || "");
      if (this.resolveEeEvaluateStringRestrictionSet(props.PlantsWhichAlsoKillBasic, plantTypeName, b)) {
        killsBasic = true;
      }
    }
    if (!killsBasic) {
      if (amount >= props.DamageAmountWhichAlsoKillsBasic || (flags & (1 << 13)) !== 0) {
        killsBasic = true;
      }
    }

    if (killsBasic) {
      this.u8_44c = 1;
      const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null;
      if (rig) rig.m_hideBasicRider_29c = 1;
      if (!this.isZombieDyingOrDead() && (flags & 2112) === 0) {
        this.resolvePopCarriedBasic(b);
      }
    }
    return this.invokeBaseApplyDamage(info, b);
  }

  // vfunc_56 @ 0xc0bd5c — MarkCatastrophicRiderDeath
  vfunc_56() {
    this.u8_44c = 1;
  }

  // vfunc_71 @ 0xb9abe0 — OnConditionApplied
  // Butter condition (condIdx == 3) immediately kills the carrier bug via sub_c3e730 so it drops its rider.
  onConditionApplied(condIdx, board = null) {
    if (Number(condIdx) === 3) {
      return this.resolveBuildLethalDamageInfo(board);
    }
    return this;
  }

  // vfunc_103 @ 0xb99d74 — CanTargetPlantHeight
  canTargetPlantHeight(plantHeight) {
    return Number(plantHeight) > 1;
  }

  // vfunc_124 @ 0xb9aca4 — UpdateWalking
  // Checks !sub_c3e204(); if front plant target exists, eats tall plants (height == 3 -> state 2) and flies over others (state 16);
  // otherwise delegates normal lane locomotion to super.updateWalking.
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    const b = this.getActiveBoard(board);
    if (this.isZombieDyingOrDead()) return false;
    const tgt = this._getFrontEatTarget(b, walkCtx);
    if (tgt && !this.ignorePlantCollision && this._bugFly !== "over") {
      const hEnum = this._resolvePlantHeightEnum(tgt, b);
      const nextState = hEnum === 3 ? 2 : 16;
      this.transitionZombieState(nextState, 0, b);
      return false;
    }
    return super.updateWalking(b, dt, spdFactor, zProps, walkCtx);
  }

  // vfunc_127 @ 0xb9ad10 — UpdateEating
  // If front eat target has normal height (height == 2), transitions to state 16 (ZS_BUG_Flying_Up); otherwise runs Zombie_vfunc_127_0xc5082c.
  updateEating(board = null, targetPlant = null) {
    const b = this.getActiveBoard(board);
    if (!this.isZombieDyingOrDead()) {
      const tgt = targetPlant || this._getFrontEatTarget(b);
      if (tgt && this._resolvePlantHeightEnum(tgt, b) === 2) {
        return this.transitionZombieState(16, 0, b);
      }
    }
    return this.invokeBaseUpdateEating(b, targetPlant);
  }

  // vfunc_132 @ 0xb9b1c8 — OnEnterDieCleanup
  // Latches u8_44d = 1 when dying while shrunk (cond 43 or 44 via sub_c3e44c), then delegates to Zombie_vfunc_132_0xc51980.
  onEnterDieCleanup(prevState = 0) {
    if (this.hasZombieConditionFlag(44) || this.hasZombieConditionFlag(43)) {
      this.u8_44d = 1;
    }
    return this.invokeBaseOnEnterDieCleanup(prevState);
  }

  // vfunc_135 @ 0xb9ad78 — EnterStateElectrocuteSfx
  // Clears rig completion delegate (vfunc_38) and triggers base Zombie_vfunc_172_0xc51fb0.
  enterStateElectrocuteSfx(board = null) {
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null;
    if (rig) rig.m_completionDelegate = null;
    this._bugAnimDelegate = null;
    return this.invokeBasePlayElectrocuteEffect(board);
  }

  // vfunc_138 @ 0xb9af10 — EnterStateAshSfx
  // If u8_44c is set, hides rig (sub_9e08ec) and spawns rider ash (sub_b9b014), else clears rig delegate; then runs Zombie_vfunc_173_0xc5274c.
  enterStateAshSfx(prevState = 0, board = null) {
    if (Number(prevState) !== 5) {
      const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null;
      if (this.u8_44c !== 0) {
        this.invokeSetPaused(rig, 1);
        this.resolveSpawnBasicRider(board);
      } else {
        if (rig) rig.m_completionDelegate = null;
        this._bugAnimDelegate = null;
      }
    }
    return this.invokeBasePlayAshDeathEffect(board);
  }

  // vfunc_169 @ 0xb99a70 — SetupFromProps
  // Enables flying flag (sub_c4c770), reads BasicHelm (+0x234 of sub_b99abc), configures helm & bug layers (sub_b99c4c), and resets u8_44c/u8_44d.
  setupFromProps(board = null) {
    this.invokeSetFlying(1);
    const props = this.resolveResolveZombieBugPropsEntity(board);
    const rawHelm = props.BasicHelm;
    let helmEnum = 0;
    if (typeof rawHelm === "number") {
      helmEnum = rawHelm | 0;
    } else {
      const hLow = String(rawHelm || "none").toLowerCase();
      if (hLow === "cone") helmEnum = 1;
      else if (hLow === "bucket") helmEnum = 2;
    }
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null;
    if (rig) rig.m_basicHelm_298 = helmEnum;
    const res = this.resolveToggleHelmZombie(rig, 0);
    this.i32_448 = helmEnum;
    this.u8_44c = 0;
    this.u8_44d = 0;
    return res;
  }

  // vfunc_170 @ 0xb9abf4 — OnPopAnimEvent
  // Runs Zombie_vfunc_170_0xc4fbb0; on "spawn_basic", drops basic rider (sub_b9a998) and either hides rig (sub_9e08ec in states 5/6) or despawns (sub_8aeb28).
  onPopAnimEvent(animInst, eventName, board = null) {
    const baseRes = this.invokeBaseOnPopAnimEvent(animInst, eventName);
    if (String(eventName || "") !== "spawn_basic") {
      return baseRes;
    }
    this.resolveSpawnCarriedRider(board);
    if (this.resolveTestWhetherCurrent(6) || this.resolveTestWhetherCurrent(5)) {
      const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null;
      return this.invokeSetPaused(rig, 1);
    }
    return this.releaseEffectHandle(board);
  }

  // vfunc_184 @ 0xb9a920 — OnDamagedVisualCheck
  // Compares hp against DamageFraction (+0x238 of sub_b99abc) * maxHp; switches bug rig to damaged layers via sub_b99c4c(rig, 1).
  onDeath(damageInfo = null, board = null) {
    const props = this.resolveResolveZombieBugPropsEntity(board);
    const maxHp = Number(this.maxHp ?? 0);
    const threshold = Number(props.DamageFraction ?? 0.5) * maxHp;
    if (threshold >= 0.0 && Number(this.hp ?? 0) < threshold) {
      const flags = Number((damageInfo && damageInfo.flags) || 0);
      if (!this.isZombieDyingOrDead() || (flags & 2114) === 0) {
        const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null;
        return this.resolveToggleHelmZombie(rig, 1);
      }
    }
    return 0;
  }

  // vfunc_189 @ 0xc0bd68 — GetShockEffectPam
  getShockEffectPam() {
    return "POPANIM_EFFECTS_ZOMBIE_LOSTCITY_BUG_SHOCK";
  }

  // vfunc_190 @ 0xc0bdc0 — GetAshEffectPam
  getAshEffectPam() {
    return "POPANIM_EFFECTS_ZOMBIE_LOSTCITY_BUG_ASH";
  }

  // vfunc_204 @ 0xb9b214 — EnterStateBugFlyingUp
  enterStateBugFlyingUp(board = null) {
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null;
    const delegate = this.bindAnimCallbackDelegate("onFlyUpCompleted");
    return this.resolvePlayFlyStart(rig, delegate, board);
  }

  // vfunc_205 @ 0xb9b544 — UpdateStateBugFlyingUp
  updateStateBugFlyingUp() {}

  // vfunc_206 @ 0xb9b548 — ExitStateBugFlyingUp
  exitStateBugFlyingUp() {}

  // vfunc_207 @ 0xb9b588 — EnterStateBugFlyingOver
  enterStateBugFlyingOver(board = null) {
    this.updateBullInternal(1);
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null;
    const delegate = this.bindAnimCallbackDelegate("onFlyOverCompleted");
    return this.resolvePlayFlyClip(rig, delegate, board);
  }

  // vfunc_208 @ 0xb9b8c0 — UpdateStateBugFlyingOver
  // Keeps flying over non-tall plants; transitions to state 18 (ZS_BUG_Flying_Down) when clear or blocked by tall plant (height == 3).
  updateStateBugFlyingOver(board = null) {
    if (this.isZombieDyingOrDead()) return 0;
    const tgt = this._getFrontEatTarget(board);
    if (tgt && this._resolvePlantHeightEnum(tgt, board) !== 3) {
      return 0;
    }
    return this.transitionZombieState(18, 1, board);
  }

  // vfunc_209 @ 0xb9b924 — ExitStateBugFlyingOver
  exitStateBugFlyingOver() {}

  // vfunc_210 @ 0xb9b99c — EnterStateBugFlyingDown
  enterStateBugFlyingDown(board = null) {
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null;
    const delegate = this.bindAnimCallbackDelegate("onFlyDownCompleted");
    return this.resolvePlayFlyEnd(rig, delegate, board);
  }

  // vfunc_211 @ 0xb9bcd0 — UpdateStateBugFlyingDown
  updateStateBugFlyingDown() {}

  // vfunc_212 @ 0xb9bcd4 — ExitStateBugFlyingDown
  exitStateBugFlyingDown() {}
}

export class ZombieBugProps extends SexyRtObject {
  constructor(objdata = {}) {
    super();
    this.BasicHelm = objdata.BasicHelm ?? "none"; // +0x234: BasicHelmType (none=0, cone=1, bucket=2)
    this.DamageFraction = Number(objdata.DamageFraction ?? 0.5); // +0x238
    this.PlantsWhichAlsoKillBasic = objdata.PlantsWhichAlsoKillBasic ?? null; // +0x240
    this.DamageAmountWhichAlsoKillsBasic = Number(objdata.DamageAmountWhichAlsoKillsBasic ?? 1000.0); // +0x268
    this.SpawnedZombieName = String(objdata.SpawnedZombieName ?? "lostcity"); // +0x270
  }
}

RtClassRegistry.registerOopClass("ZombieBugProps", ZombieBugProps, "ZombiePropertySheet");
RtClassRegistry.registerOopClass("ZombieLostCityBug", ZombieLostCityBug, "Zombie", ZombieLostCityBug.binaryMetadata);
export default ZombieLostCityBug;
