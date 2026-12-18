/**
 * ZombieBeachOctopus.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBeachOctopus.
 * RTTI Inheritance: ZombieBeachOctopus -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d9848 (215 virtual slots)
 * Bound Solstice Entities: beach_octopus, beach_octopus_template
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieWithActions } from "./ZombieWithActions.mjs";

export class ZombieBeachOctopus extends ZombieWithActions {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d9848",
    virtualSlotCount: 215,
    rttiChain: ["ZombieBeachOctopus", "ZombieWithActions", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beach_octopus", "beach_octopus_template"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK", "POPANIM_EFFECTS_ZOMBIE_BIG_ASH"],
  });

  constructor(...args) {
    super(...args);
    this.f32_484 = 3.4028235e38; // +0x484: m_nextCastTime
    this.m_nextCastTime = 3.4028235e38;
  }

  // sub_107ac44 @ 0x107ac44: ZombieWithActions::vfunc_169 base action state reset
  invokeBaseActionSetupFromProps() {
    this.i32_450 = 0;
    this.i32_480 = 0;
    this.i32_448 = -1;
    if (typeof super.setupFromProps === "function") {
      super.setupFromProps();
    }
  }

  // sub_c3e44c @ 0xc3e44c: query active zombie condition flag by condition index
  hasZombieConditionFlag(condId) {
    if (condId === 23) {
      return Boolean(this.stunned || this.frozen || (this.conditions && (this.conditions.stun || this.conditions.freeze)));
    }
    return Boolean(this.conditions && this.conditions[condId]);
  }

  // sub_1486684 @ 0x1486684: ZombieProjectileActionDefinition RTTI check
  resolveZombieProjectileActionDefinitionRTTICheck(actionDef) {
    if (!actionDef) return null;
    if (actionDef.projDef || actionDef.Type === "projectile" || actionDef.className === "ZombieProjectileActionDefinition") {
      return actionDef;
    }
    return actionDef;
  }

  // sub_acbe84 @ 0xacbe84: find first ZombieProjectileActionDefinition in ZombieWithActionsProps::Actions (+0x238)
  invokeActions() {
    if (this._h3LaunchAction) {
      return this.resolveZombieProjectileActionDefinitionRTTICheck(this._h3LaunchAction);
    }
    const acts = (this.props && this.props.Actions) || this.actions || [];
    for (const act of acts) {
      const matched = this.resolveZombieProjectileActionDefinitionRTTICheck(act);
      if (matched) return matched;
    }
    return null;
  }

  // sub_5d8abc @ 0x5d8abc: check non-null RtWeakPtr action definition
  resolveWeakPtr(ptr) {
    return ptr != null ? 1 : 0;
  }

  // sub_14ceebc @ 0x14ceebc: roll MT19937 uniform [minVal..maxVal] cooldown interval
  getMt19937RngState(minVal, maxVal) {
    const lo = Number(minVal ?? 2.0);
    const hi = Math.max(lo, Number(maxVal ?? lo));
    // MT19937 uniform [Min..Max] cooldown roll
    return lo + (hi - lo) * Math.random();
  }

  // sub_107bd00 @ 0x107bd00: set pending ZombieWithActions slot/mode (+0x448)
  queueNextZombieActionState(mode) {
    this.i32_448 = mode | 0;
  }

  // sub_c3d428 @ 0xc3d428: transition Zombie state machine state
  transitionZombieState(stateId, forceRestart = 0) {
    this.i32_b0 = stateId | 0;
    this._stateForceRestart = forceRestart & 1;
    this.eating = stateId === 2;
    return this.i32_b0;
  }

  // sub_107af44 @ 0x107af44: execute ZombieProjectileActionDefinition (state 16)
  resolveAfExecuteZombieProjectileActionDefinition(actionDef, board = null, targetCand = null) {
    if (!actionDef) return 0;
    const cand = targetCand || (board && Array.isArray(board.plants)
      ? board.plants.find((p) => p && !p.dead && !p.octoBound && p.row === this.row) || null
      : null);
    if (board && cand) {
      this.transitionZombieState(16, 0);
      this.launchOctoAtPlant(board, cand);
      return 1;
    }
    return 0;
  }

  // sub_133566c @ 0x133566c: PlantGroup RTTI check
  resolvePlantGroupRTTICheck(entity) {
    return Boolean(entity && (entity.isPlant || entity.isPlantGroup || (entity.col != null && entity.row != null && !entity.isZombie)));
  }

  // sub_c419d4 @ 0xc419d4: check active chew/immobilize lock (+0x280)
  isimmobilized() {
    return Boolean((this.smashTimer && this.smashTimer > 0) || this._eatLocked) ? 1 : 0;
  }

  // sub_c508f8 @ 0xc508f8: execute Zombie melee bite damage against non-PlantGroup target
  resolveExecuteZombieMelee(target, board = null, dt = 1.0 / 60.0) {
    if (!target) return 0;
    const dps = Number(this.eatDps || 100);
    if (typeof target.hp === "number") {
      target.hp = Math.max(0, target.hp - dps * dt);
    }
    return 1;
  }

  // vfunc_107 @ 0xbfeb50
  getFlickAndKnockbackFlags() {
    return 1;
  }

  // vfunc_124 @ 0xacbff4
  updateWalking(board = null, dt = 0, spdFactor = 1.0, zProps = null, walkCtx = null) {
    if (walkCtx && typeof super.updateWalking === "function") {
      return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
    }
    const curTime = Number((board && board.elapsed) ?? 0);
    if (!this.hasZombieConditionFlag(23)) {
      const projAct = this.invokeActions();
      if (this.resolveWeakPtr(projAct)) {
        const def = (projAct && projAct.def) || projAct;
        const initMin = Number((def && def.InitialCooldownMin) ?? 2.0);
        const initMax = Number((def && def.InitialCooldownMax) ?? 4.0);
        const cdMin = Number((def && def.CooldownMin) ?? 5.0);
        const cdMax = Number((def && def.CooldownMax) ?? 7.0);
        if (this.f32_484 === 3.4028235e38) {
          this.f32_484 = curTime + this.getMt19937RngState(initMin, initMax);
          this.m_nextCastTime = this.f32_484;
        }
        if (curTime > this.f32_484) {
          this.f32_484 = curTime + this.getMt19937RngState(cdMin, cdMax);
          this.m_nextCastTime = this.f32_484;
          this.queueNextZombieActionState(1);
          const refreshedAct = this.invokeActions();
          this.resolveAfExecuteZombieProjectileActionDefinition(refreshedAct, board, null);
        }
      }
    }

    const contactTarget = this.eatTarget || null;
    if (contactTarget) {
      if (this.resolvePlantGroupRTTICheck(contactTarget)) {
        this.queueNextZombieActionState(1);
        const act = this.invokeActions();
        return this.resolveAfExecuteZombieProjectileActionDefinition(act, board, contactTarget);
      }
      return this.transitionZombieState(2, 0);
    }

    if (typeof super.updateWalking === "function") {
      return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
    }
    return 0;
  }

  // vfunc_127 @ 0xacc4ec
  updateEating(board = null, dt = 1.0 / 60.0) {
    const contactTarget = this.eatTarget || null;
    if (contactTarget) {
      if (this.resolvePlantGroupRTTICheck(contactTarget)) {
        this.queueNextZombieActionState(1);
        const act = this.invokeActions();
        return this.resolveAfExecuteZombieProjectileActionDefinition(act, board, contactTarget);
      }
      return this.resolveExecuteZombieMelee(contactTarget, board, dt);
    }
    if (!this.isimmobilized()) {
      return this.transitionZombieState(1, 0);
    }
    return 1;
  }

  // vfunc_169 @ 0xacbddc
  setupFromProps() {
    this.invokeBaseActionSetupFromProps();
    this.f32_484 = 3.4028235e38;
    this.m_nextCastTime = this.f32_484;
    return this;
  }

  // vfunc_189 @ 0xbfeb58
  getShockEffectPam() {
    const pam = "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK";
    this._shockEffectPam = pam;
    return pam;
  }

  // vfunc_190 @ 0xbfeba8
  getAshEffectPam() {
    const pam = "POPANIM_EFFECTS_ZOMBIE_BIG_ASH";
    this._ashEffectPam = pam;
    return pam;
  }

  fireOctoProjectileNow(board, cand) {
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y } = getApkShared();
    const z = this;
    if (!z || !cand) return;
    board._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_OCTOPUS_PROJECTILE");
    const launchAct = z._h3LaunchAction || null;
    if (launchAct && launchAct.projDef) {
      board._h3_fireCompiledZombieProjectile(z, launchAct, cand);
      return;
    }
    const startRowVal = typeof z.visualRow === "number" ? z.visualRow : z.row;
    const sx = z.x - 20 * BOARD_TO_PX;
    const sy = LAWN_Y + (startRowVal + ZOMBIE_CELL_Y) * CELL_H - 50 * (CELL_H / 76.0);
    const ex = LAWN_X + (cand.col + 0.5) * CELL_W;
    const ey = LAWN_Y + (cand.row + PLANT_CELL_Y) * CELL_H - 12;
    const oft = 1.5;
    const fallbackSquid = {
      projClassName: "SquidProjectile",
      impactSound: "Play_CabbagePult_Impact",
      x: sx, startX: sx, y: sy, startY: sy,
      startRow: startRowVal, visualRow: startRowVal,
      targetRow: cand.row, targetCol: cand.col,
      groundY: LAWN_Y + (startRowVal + ZOMBIE_CELL_Y) * CELL_H,
      zHeight: 0, dzDt: 0,
      lobEndX: ex, lobEndY: ey, flightTime: oft, peakH: 150.0 * (CELL_H / 76.0),
      row: cand.row, vx: (ex - sx) / oft, vy: (ey - sy) / oft, dmg: 0, splash: 0, bounces: 0,
      authoredLeft: true, pamAnchor: [100, 130], pamAnchorInPamUnits: false,
      pierce: false, lob: true, enemyShot: true, octoSquid: true, noPeaFallback: true,
      conds: [], pamId: "POPANIM_EFFECTS_ZOMBIE_OCTOPUS_PROJECTILE", clipName: "animation", renderImg: "",
      impactPam: "", impactClip: "animation", scale: 1.0, age: 0, rot: 0, spin: 0, hitSet: new Set(),
    };
    if (window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry && typeof window.PvZ2Apk.RtClassRegistry.promoteEntity === "function") {
      window.PvZ2Apk.RtClassRegistry.promoteEntity(fallbackSquid, "Projectile", board);
    }
    board.projectiles.push(fallbackSquid);
  }

  launchOctoAtPlant(board, cand) {
    const z = this;
    if (!z || !cand || (z.smashTimer || 0) > 0) return;
    board._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_OCTOPUS_PROJECTILE");
    const pam = board._getPam("zombie", z.assetId || z.id);
    const rigApi = window.SolsticeAnimRig;
    const launchAct = z._h3LaunchAction || null;
    const overrideAnim = launchAct ? String(launchAct.def.getField("OverrideProjectileAnimation") || "") : "";
    const clipCands = overrideAnim ? [overrideAnim, "toss", "throw", "cast", "smash"] : ["toss", "throw", "cast", "smash"];
    const smClip = (rigApi && pam && rigApi.firstExistingClip(pam, clipCands)) || "toss";
    const fullDur = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, smClip, 92.0 / 30.0) : (92.0 / 30.0);
    const rawFire = (rigApi && pam && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, smClip, ["use_action", "throw"], 42.0 / 30.0)
      : (42.0 / 30.0);
    const fireSec = rawFire > 0.05 ? rawFire : (42.0 / 30.0);
    z.eating = false;
    z._gsActive = false;
    z.smashClip = smClip;
    z.smashTimer = Math.max(fireSec + 0.35, fullDur);
    z.smashElapsed = 0;
    z._pendingWindupAction = {
      kind: "octo_toss",
      fireSec,
      fired: false,
      cand,
    };
  }
}

RtClassRegistry.registerOopClass("ZombieBeachOctopus", ZombieBeachOctopus, "ZombieWithActions", ZombieBeachOctopus.binaryMetadata);
export default ZombieBeachOctopus;
