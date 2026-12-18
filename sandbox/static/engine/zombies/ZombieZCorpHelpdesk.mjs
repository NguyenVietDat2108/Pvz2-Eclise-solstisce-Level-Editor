/**
 * ZombieZCorpHelpdesk.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZCorpHelpdesk.
 * RTTI Inheritance: ZombieZCorpHelpdesk -> ZombieLostCityLostPilot -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2413ea8 (233 virtual slots)
 * Bound Solstice Entities: zcorp_helpdesk
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieLostCityLostPilot } from "./ZombieLostCityLostPilot.mjs";

export class ZombieZCorpHelpdeskProps {
  constructor(raw = null) {
    const src = (raw && typeof raw === "object") ? raw : {};
    this.HangHeight = Number(src.HangHeight ?? 120.0);
    this.EnragedSpeedScale = Number(src.EnragedSpeedScale ?? 4.0);
    this.EnragedDpsScale = Number(src.EnragedDpsScale ?? 4.0);
    this.LaptopProjectile = src.LaptopProjectile ?? null;
    this.LaptopSpawnOffset = (src.LaptopSpawnOffset && typeof src.LaptopSpawnOffset === "object")
      ? { x: Number(src.LaptopSpawnOffset.x ?? 0.0), y: Number(src.LaptopSpawnOffset.y ?? 0.0) }
      : { x: 0.0, y: 0.0 };
    this.ApexHeight = Number(src.ApexHeight ?? 0.0);
    this.TimeUntilHit = Number(src.TimeUntilHit ?? 0.0);
    this.MaxTossGridDistance = Number(src.MaxTossGridDistance ?? 2.0);
    this.DeathExplosionRadius = Number(src.DeathExplosionRadius ?? 100.0);
    this.DeathExplosionDamage = Number(src.DeathExplosionDamage ?? 100.0);
    this.DeathExplosionOffsetX = Number(src.DeathExplosionOffsetX ?? 0.0);
    this.DeathExplosionOffsetY = Number(src.DeathExplosionOffsetY ?? 0.0);
    this.DeathExplosionPAM = String(src.DeathExplosionPAM ?? "");
    this.DeathExplosionAnim = String(src.DeathExplosionAnim ?? "");
  }
}

export class ZombieZCorpHelpdesk extends ZombieLostCityLostPilot {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2413ea8",
    virtualSlotCount: 233,
    rttiChain: ["ZombieZCorpHelpdesk","ZombieLostCityLostPilot","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["zcorp_helpdesk"],
    referencedClipsAndEvents: ["Laptop","use_action","THROW","zombie_laptop_dmg2","onDiscardLaptopComplete"],
  });

  constructor(...args) {
    super(...args);
    this.m_enraged = false;
  }

  // helper @ 0xbed3a8 — resolve ZombieZCorpHelpdeskProps (+0x440 / 1088, RTTI sub_beb918)
  resolveZombieZCorpHelpdeskPropsRTTIBeb(board = null, zProps = null) {
    if (zProps && typeof zProps === "object") {
      return new ZombieZCorpHelpdeskProps(zProps);
    }
    const raw = (this.obb && this.obb.props && this.obb.props.objdata)
      || (board && typeof board._h4_getZombieMeta === "function" && board._h4_getZombieMeta(this)?.props)
      || this.m_props
      || null;
    return new ZombieZCorpHelpdeskProps(raw);
  }

  // helper @ 0xc3fd1c — sum active non-bypassable armor hitpoints (+0x218..+0x220)
  resolveSumActiveNon() {
    if (typeof this.armorHp === "number" && this.armorHp > 0) {
      return this.armorHp;
    }
    if (Array.isArray(this.armors)) {
      let total = 0;
      for (let i = 0; i < this.armors.length; i++) {
        const a = this.armors[i];
        if (a && !a.bypassBody && typeof a.hp === "number" && a.hp > 0) {
          total += a.hp;
        }
      }
      return total;
    }
    return 0.0;
  }

  // helper @ 0xc3e44c — test active condition flag (+0x238 + condId)
  hasZombieConditionFlag(condId) {
    if (condId === 23) return Boolean(this.hypnotized);
    return Boolean(this.conditions && this.conditions[condId]);
  }

  // helper @ 0xc3e43c — test active state ID (+0xb0 == stateId)
  resolveTestActiveState(stateId) {
    return (this.m_state | 0) === (stateId | 0);
  }

  // helper @ 0xc3e204 — test whether zombie is dying or dead
  isZombieDyingOrDead() {
    if (this.dead || this.dying) return true;
    const curHp = Number(this.hp ?? this.m_health ?? 0);
    return curHp <= 0;
  }

  // helper @ 0xc3c270 — initialize parachute hang altitude (+0x7c=14, +0x80/+0x1a0=hangHeight)
  resolveInitializeParachuteHang(altitudeMode, hangHeight) {
    this.m_altitudeMode = altitudeMode | 0;
    this.m_hangHeight = Number(hangHeight || 0);
    if (typeof this.vfunc_177 === "function") {
      this.vfunc_177();
    }
    return this.m_hangHeight;
  }

  // helper @ 0x9db8d0 — toggle PopAnim sub-layer visibility on ZombieAnimRig
  updateCarnieFireBreatherInternal(layerName, visibleFlag) {
    const vis = Boolean(visibleFlag & 1);
    if (!this._layerVisOverrides) this._layerVisOverrides = {};
    this._layerVisOverrides[layerName] = vis;
    if (this.animRig && typeof this.animRig.setLayerVisible === "function") {
      this.animRig.setLayerVisible(layerName, vis);
    }
    return vis;
  }

  // helper @ 0xc4884c — broadcast fatal zombie death notification and set flag 0x200000
  resolveBroadcastFatalZombie(damageInfo = null, board = null) {
    this.m_deathBroadcasted = true;
    this.m_zombieFlags = (this.m_zombieFlags | 0) | 0x200000;
    if (board && typeof board._notifyZombieDeath === "function") {
      board._notifyZombieDeath(this, damageInfo);
    }
    return this;
  }

  // helper @ 0xbeceb4 — detonate Helpdesk laptop in area (sub_86fae0 / sub_bedd60 / Effect_PopAnim / sub_c488fc)
  resolveDetonateHelpdeskLaptop(board = null) {
    const props = this.resolveZombieZCorpHelpdeskPropsRTTIBeb(board, null);
    const radius = props.DeathExplosionRadius;
    const damage = props.DeathExplosionDamage;
    const wx = (typeof this.x === "number" ? this.x : 600.0) + props.DeathExplosionOffsetX;
    const wy = (typeof this.y === "number" ? this.y : 222.0) - (typeof this.z === "number" ? this.z : 0.0) + props.DeathExplosionOffsetY;
    const isHanging = Boolean(this.parachutePhase && !this._parachuteLanded);
    if (board && Array.isArray(board.zombies)) {
      const rPx = Math.max(32, Math.sqrt(Math.max(0, radius)) * 64.0);
      for (let i = 0; i < board.zombies.length; i++) {
        const other = board.zombies[i];
        if (!other || other === this || other.dead || other.hp <= 0) continue;
        if (other.hypnotized) continue;
        const dx = (other.x || 0) - wx;
        const dy = (other.y || 0) - wy;
        if (dx * dx + dy * dy <= rPx * rPx) {
          if (typeof board._damageZombie === "function") {
            board._damageZombie(other, damage, 0x100200);
          } else {
            other.hp = Math.max(0, other.hp - damage);
          }
        }
      }
    }
    if (!isHanging && props.DeathExplosionPAM && board && typeof board._spawnPamEffect === "function") {
      board._spawnPamEffect(props.DeathExplosionPAM, wx, wy, {
        clip: props.DeathExplosionAnim || null,
        layer: (typeof this.renderLayer === "number" ? this.renderLayer : 0) + 1,
      });
    }
    this._laptopExploded = true;
    return damage;
  }

  // helper @ 0xbed9a4 — toss flaming laptop projectile forward up to MaxTossGridDistance columns (sub_bede4c)
  tossFlamingLaptopProjectile(board = null) {
    const props = this.resolveZombieZCorpHelpdeskPropsRTTIBeb(board, null);
    const { LAWN_X, CELL_W } = getApkShared();
    const lx = Number.isFinite(LAWN_X) ? LAWN_X : 232.0;
    const cw = Number.isFinite(CELL_W) ? CELL_W : 64.0;
    const scale = Number(this.shrunken ? 0.5 : (this.m_conditionScale ?? 1.0));
    const curCol = typeof this.gridX === "number"
      ? this.gridX
      : Math.floor(((typeof this.x === "number" ? this.x : 600.0) - lx) / cw);
    const targetCol = Math.max(0, Math.trunc(curCol - props.MaxTossGridDistance));
    const spawnX = (typeof this.x === "number" ? this.x : 600.0) + props.LaptopSpawnOffset.x * scale;
    const spawnY = (typeof this.y === "number" ? this.y : 222.0) - (typeof this.z === "number" ? this.z : 0.0) + props.LaptopSpawnOffset.y * scale;
    const targetX = targetCol * 64.0 + 232.0;
    if (board && typeof board._spawnHelpdeskLaptopProjectile === "function") {
      return board._spawnHelpdeskLaptopProjectile(this, props, spawnX, spawnY, targetX);
    }
    this._lastTossedLaptop = {
      projectile: props.LaptopProjectile,
      spawnX,
      spawnY,
      targetX,
      apexHeight: props.ApexHeight,
      timeUntilHit: props.TimeUntilHit,
    };
    return this._lastTossedLaptop;
  }

  // helper @ 0xbed628 — play discard-laptop action clip with THROW event & show "zombie_laptop_dmg2"
  playDiscardLaptopAction(callbackName, board = null) {
    this._discardCallback = callbackName;
    if (this.animRig && typeof this.animRig === "object") {
      this.animRig.m_actionDone = false;
      if (typeof this.animRig.playActionWithCallback === "function") {
        this.animRig.playActionWithCallback("THROW", 0, callbackName, () => this.onDiscardLaptopComplete(board));
      }
    }
    return this.updateCarnieFireBreatherInternal("zombie_laptop_dmg2", 1);
  }

  // helper @ 0xc3d428 — transition Zombie state machine (24 = ZS_HELPDESK_BecomeEnraged)
  transitionZombieState(nextStateId, force = 0, board = null) {
    const prev = this.m_state ?? 1;
    if (!force && prev === nextStateId) return prev;
    if (prev === 24 && nextStateId !== 24) {
      this.exitStateHelpdeskBecomeEnraged();
    }
    this.m_state = nextStateId;
    if (nextStateId === 24) {
      this.enterStateHelpdeskBecomeEnraged(prev, board);
    }
    return nextStateId;
  }

  // Direct RMethod @ 0xbedbbc — invoked when discard-laptop animation finishes
  onDiscardLaptopComplete(board = null) {
    const props = this.resolveZombieZCorpHelpdeskPropsRTTIBeb(board, null);
    this.m_enraged = true;
    this.enraged = true;
    this.speedScale = (Number(this.speedScale || 1.0)) * props.EnragedSpeedScale;
    this.dpsScale = (Number(this.dpsScale || 1.0)) * props.EnragedDpsScale;
    return this.transitionZombieState(1, 0, board);
  }

  // vfunc_54 @ 0xbedd38
  getArmorDamageMultiplier() {
    const bodyHp = Number(this.hp ?? this.m_health ?? 0);
    const armorHp = this.resolveSumActiveNon();
    return Math.trunc(bodyHp + armorHp);
  }

  // vfunc_115 @ 0xbecd7c
  onArmorDropped(damageInfo = null, armorName = "", board = null) {
    const nameStr = typeof armorName === "string"
      ? armorName
      : String(damageInfo?.armorName ?? this._lastDroppedArmorName ?? "Laptop");
    if (nameStr !== "Laptop") {
      return this;
    }
    const isHanging = Boolean((this.animRig && this.animRig.m_isHanging) || (this.parachutePhase && !this._parachuteLanded));
    const curHp = Number(this.hp ?? this.m_health ?? 0);
    if (!isHanging && !this.hasZombieConditionFlag(23) && curHp !== 0.0 && !this.isZombieDyingOrDead()) {
      return this.transitionZombieState(24, 0, board);
    }
    this.resolveDetonateHelpdeskLaptop(board);
    if (isHanging) {
      if (((this.m_zombieFlags | 0) & 0x200000) === 0) {
        this.resolveBroadcastFatalZombie(damageInfo, board);
      }
      return this.transitionZombieState(4, 0, board);
    }
    return this;
  }

  // ZombieWithActions::vfunc_169 @ 0x107ac44: base action-zombie props init
  invokeBaseActionSetupFromProps(board = null, zProps = null) {
    this.m_actionIndex = 0;
    this.m_actionFlags = 0;
    this.m_postActionState = -1;
    if (typeof super.setupFromProps === "function") {
      return super.setupFromProps(board, zProps);
    }
    return this;
  }

  // sub_14d90fc @ 0x14d90fc: RtWeakPtr copy-assign
  wrapWeakPtr(dst, src) {
    const val = (src && typeof src === "object" && "ptr" in src) ? src.ptr : src;
    if (dst && typeof dst === "object") dst.ptr = val ?? null;
    return val ?? null;
  }

  // sub_6fdddc @ 0x6fdddc: bind action completion delegate callback on target
  bindAnimCallbackDelegate(delegateObj, target, callbackName) {
    const ref = { ptr: null };
    this.wrapWeakPtr(ref, target);
    if (delegateObj && typeof delegateObj === "object") {
      delegateObj.target = ref.ptr;
      delegateObj.callbackName = String(callbackName ?? "");
    }
    return delegateObj;
  }

  // vfunc_169 @ 0xbed360
  setupFromProps(board = null, zProps = null) {
    this.invokeBaseActionSetupFromProps(board, zProps);
    const props = this.resolveZombieZCorpHelpdeskPropsRTTIBeb(board, zProps);
    this.resolveInitializeParachuteHang(14, props.HangHeight);
    if (this.animRig && typeof this.animRig.refreshArmorLayers === "function") {
      this.animRig.refreshArmorLayers();
    }
    return this;
  }

  // vfunc_170 @ 0xbed868
  onPopAnimEvent(arg1 = "", arg2 = "", board = null) {
    const isSandboxCall = arg1 !== null && typeof arg1 === "object";
    const activeBoard = isSandboxCall ? arg1 : board;
    const eventName = isSandboxCall ? String(arg2 ?? "") : String(arg1 ?? "");
    const animName = isSandboxCall ? String(this.currentClip ?? "use_action") : String(arg2 ?? "");
    if (animName === "use_action" && eventName === "THROW") {
      this.tossFlamingLaptopProjectile(activeBoard);
      return this.updateCarnieFireBreatherInternal("zombie_laptop_dmg2", 0);
    }
    return this;
  }

  // vfunc_185 @ 0xbed2f0
  onDeathCleanup(board = null) {
    if (!this.resolveTestActiveState(24)) {
      return false;
    }
    const isHanging = Boolean((this.animRig && this.animRig.m_isHanging) || (this.parachutePhase && !this._parachuteLanded));
    const curHp = Number(this.hp ?? this.m_health ?? 0);
    if (!isHanging && !this.hasZombieConditionFlag(23) && curHp !== 0.0 && !this.isZombieDyingOrDead()) {
      return false;
    }
    return this.resolveDetonateHelpdeskLaptop(board);
  }

  // vfunc_230 @ 0xbed4bc
  enterStateHelpdeskBecomeEnraged(_prevStateId = 0, board = null) {
    const delegate = { target: null, callbackName: "" };
    this.bindAnimCallbackDelegate(delegate, this, "onDiscardLaptopComplete");
    this._enragedDelegate = delegate;
    return this.playDiscardLaptopAction("onDiscardLaptopComplete", board);
  }

  // vfunc_231 @ 0xbed860
  updateStateHelpdeskBecomeEnraged() {}

  // vfunc_232 @ 0xbed864
  exitStateHelpdeskBecomeEnraged() {}
}

RtClassRegistry.registerOopClass("ZombieZCorpHelpdesk", ZombieZCorpHelpdesk, "ZombieLostCityLostPilot", ZombieZCorpHelpdesk.binaryMetadata);
export default ZombieZCorpHelpdesk;
