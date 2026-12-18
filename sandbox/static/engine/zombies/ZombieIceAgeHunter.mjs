/**
 * ZombieIceAgeHunter.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieIceAgeHunter.
 * RTTI Inheritance: ZombieIceAgeHunter -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2401b08 (215 virtual slots)
 * Bound Solstice Entities: iceage_hunter, boss_plasman_mini, lostcity_mime, hunter_template, hunter_template2, hunter_template3, iceage_hunter_template, lostcity_mime_template
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieWithActions } from "./ZombieWithActions.mjs";

export class ZombieIceAgeHunter extends ZombieWithActions {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2401b08",
    virtualSlotCount: 215,
    rttiChain: ["ZombieIceAgeHunter", "ZombieWithActions", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["iceage_hunter", "boss_plasman_mini", "lostcity_mime", "hunter_template", "hunter_template2", "hunter_template3", "iceage_hunter_template", "lostcity_mime_template"],
    referencedClipsAndEvents: ["zombie_schall_back"],
  });

  constructor(...args) {
    super(...args);
    this.m_snowballsThrown = 0;
    this.m_snowballsPerBarrage = 3;
    this.m_nearRange = 4;
    this.m_farRange = 7;
    this.m_nextCastTime = 3.4028235e38;
  }

  // sub_1486684 @ 0x1486684: ZombieProjectileActionDefinition::GetRtClass()
  resolveZombieProjectileActionDefinitionRTTICheck() {
    return "ZombieProjectileActionDefinition";
  }

  // sub_14ceebc @ 0x14ceebc: MT19937 PRNG uniform float sample in [minVal, maxVal]
  getMt19937RngState(minVal, maxVal) {
    const lo = Number(minVal) || 0;
    const hi = Math.max(lo, Number(maxVal) || lo);
    // MT19937 uniform {Min, Max}
    return lo + Math.random() * (hi - lo);
  }

  // sub_10b035c @ 0x10b035c: BoardEntity::GetGridCoords
  getGridCoords() {
    const { LAWN_X, CELL_W } = getApkShared();
    return {
      col: Math.floor((Number(this.x || LAWN_X) - LAWN_X) / CELL_W),
      row: this.row | 0,
    };
  }

  // sub_5d8abc @ 0x5d8abc: RtWeakPtr::IsValid
  resolveWeakPtr(ptr) {
    if (!ptr) return 0;
    return Boolean(ptr.target !== undefined ? ptr.target : ptr) ? 1 : 0;
  }

  // sub_c3d428 @ 0xc3d428: Zombie::TransitionState
  transitionZombieState(nextState) {
    const st = Number(nextState) | 0;
    this.m_state = st;
    if (st === 1) this.eating = false;
    return st;
  }

  // sub_c508f8 @ 0xc508f8: Zombie::UpdateEatingChomp
  resolveZombieUpdateEatingChomp(board = null, dt = 0) {
    if (typeof super.updateEating === "function") {
      return super.updateEating(board, dt);
    }
    return 1;
  }

  // sub_c419d4 @ 0xc419d4: Zombie::IsImmobilized (stunned / frozen)
  isimmobilized() {
    return Boolean(this.stunned || this.frozen);
  }

  // sub_107ac44 @ 0x107ac44: ZombieWithActions::vfunc_169 base setupFromProps
  invokeBaseActionSetupFromProps(board = null, zPropsOverride = null) {
    if (typeof super.setupFromProps === "function") {
      return super.setupFromProps(board, zPropsOverride);
    }
    return 1;
  }

  // sub_9db8d0 @ 0x9db8d0: PopAnimRig::SetLayerVisible
  updateCarnieFireBreatherInternal(rig, layerName, visible = false) {
    if (rig && typeof rig.setLayerVisible === "function") {
      rig.setLayerVisible(layerName, Boolean(visible));
      return 1;
    }
    if (!visible) {
      this._hiddenScarfBackLayer = layerName;
    }
    return 0;
  }

  // sub_b8bd90 @ 0xb8bd90: resolve ZombieIceAgeHunterProps
  resolveResolveZombieIceAgeHunterProps(board = null) {
    const b = board || this.m_board;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    return (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || {};
  }

  // sub_acbe84 @ 0xacbe84: resolve ZombieProjectileActionDefinition
  invokeActions(board = null) {
    const props = this.resolveResolveZombieIceAgeHunterProps(board);
    const wantClass = this.resolveZombieProjectileActionDefinitionRTTICheck();
    const actions = Array.isArray(props.Actions) ? props.Actions : (Array.isArray(this.actions) ? this.actions : []);
    const act = actions[0] || null;
    if (act && typeof act === "object" && !act.rtClass) {
      act.rtClass = wantClass;
    }
    return act;
  }

  // sub_b8c41c @ 0xb8c41c: find valid plant target in lane within [col - FarAttackRange, col - NearAttackRange]
  resolveFindValidPlant(board = null) {
    const b = board || this.m_board;
    if (!b || !Array.isArray(b.plants) || this.hypnotized) return null;
    const coords = this.getGridCoords();
    const myCol = coords.col;
    const minCol = myCol - Math.max(0, Number(this.m_farRange ?? 7));
    const maxCol = myCol - Math.max(0, Number(this.m_nearRange ?? 4));
    let best = null;
    for (let i = 0; i < b.plants.length; i++) {
      const p = b.plants[i];
      if (!p || p.hp <= 0 || p.row !== this.row) continue;
      if (typeof b._isPlantTargetable === "function" && !b._isPlantTargetable(p)) continue;
      if (p.col >= minCol && p.col <= maxCol) {
        if (!best || p.col > best.col) best = p;
      }
    }
    return this.resolveWeakPtr(best) ? best : null;
  }

  // sub_b8c0d4 @ 0xb8c0d4: execute snowball throw action toward target plant and step barrage counter
  resolveExecuteSnowballThrow(_board, targetPlant, actionDef, curTime) {
    if (!this.resolveWeakPtr(targetPlant)) return 0;
    this.m_snowballsThrown = (this.m_snowballsThrown | 0) + 1;
    const perBarrage = Math.max(1, Number(this.m_snowballsPerBarrage ?? 3));
    if (this.m_snowballsThrown >= perBarrage) {
      this.m_snowballsThrown = 0;
      const cdMin = Number((actionDef && actionDef.CooldownTime && actionDef.CooldownTime.Min) ?? 4.0);
      const cdMax = Number((actionDef && actionDef.CooldownTime && actionDef.CooldownTime.Max) ?? 6.0);
      this.m_nextCastTime = curTime + this.getMt19937RngState(cdMin, cdMax);
    } else {
      this.m_nextCastTime = curTime + 0.35;
    }
    return 1;
  }

  // vfunc_107 @ 0xc0ad2c
  getFlickAndKnockbackFlags() {
    return 1;
  }

  // vfunc_124 @ 0xb8c79c
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    const b = board || this.m_board;
    const actionDef = this.invokeActions(b);
    const curTime = Number((b && b.elapsed) || 0);
    if (this.m_nextCastTime >= 1.0e30 && actionDef) {
      const initMin = Number((actionDef.InitialCooldownTime && actionDef.InitialCooldownTime.Min) ?? 1.5);
      const initMax = Number((actionDef.InitialCooldownTime && actionDef.InitialCooldownTime.Max) ?? 3.0);
      this.m_nextCastTime = curTime + this.getMt19937RngState(initMin, initMax);
    }
    if (b && curTime >= this.m_nextCastTime) {
      const rangedTarget = this.resolveFindValidPlant(b);
      if (this.resolveWeakPtr(rangedTarget)) {
        this.resolveExecuteSnowballThrow(b, rangedTarget, actionDef, curTime);
      }
    }
    const eatTarget = (walkCtx && walkCtx.targetPlant) || (typeof this.findEatTarget === "function" ? this.findEatTarget(b) : null);
    if (eatTarget) {
      this.transitionZombieState(2);
    }
    return super.updateWalking(b, dt, spdFactor, zProps, walkCtx);
  }

  // vfunc_127 @ 0xb8cac0
  updateEating(board = null, dt = 0) {
    const b = board || this.m_board;
    const target = typeof this.findEatTarget === "function" ? this.findEatTarget(b) : (this.eatTarget || null);
    if (target) {
      return this.resolveZombieUpdateEatingChomp(b, dt);
    }
    if (!this.isimmobilized()) {
      this.transitionZombieState(1);
    }
    return 0;
  }

  // vfunc_169 @ 0xb8bcb4
  setupFromProps(board = null, zPropsOverride = null) {
    this.invokeBaseActionSetupFromProps(board, zPropsOverride);
    const rig = this.m_animRig || null;
    this.updateCarnieFireBreatherInternal(rig, "zombie_schall_back", false);
    const props = zPropsOverride || this.resolveResolveZombieIceAgeHunterProps(board);
    this.m_snowballsThrown = 0;
    this.m_snowballsPerBarrage = Number(props.SnowballsPerBarrage ?? 3);
    this.m_nearRange = Number(props.NearAttackRange ?? 4);
    this.m_farRange = Number(props.FarAttackRange ?? 7);
    this.m_nextCastTime = 3.4028235e38;
    return 1;
  }
}

RtClassRegistry.registerOopClass("ZombieIceAgeHunter", ZombieIceAgeHunter, "ZombieWithActions", ZombieIceAgeHunter.binaryMetadata);
export default ZombieIceAgeHunter;
