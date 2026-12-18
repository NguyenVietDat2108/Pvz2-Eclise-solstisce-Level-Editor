/**
 * ZombieCrystalSkull.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieCrystalSkull.
 * RTTI Inheritance: ZombieCrystalSkull -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2404d88 (213 virtual slots)
 * Bound Solstice Entities: lostcity_crystalskull, groundshield, groundshield2, groundshield3, lostcity_crystalskull_template, groundshield_template, groundshield2_template, groundshield3_template
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

const FLT_MAX_SENTINEL = 3.4028235e38;
const SKULL_GLOW_LAYERS = Object.freeze([
  "skull_base",
  "skull_base_glow1",
  "skull_base_glow2",
  "skull_base_glow3",
]);

export class ZombieCrystalSkullProps {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    rttiName: "ZombieCrystalSkullProps",
    parentRtti: "ZombiePropertySheet",
    byteSize: 584,
  });

  constructor() {
    this.ChargingTime = 10.0; // +0x234
    this.ChargingTimeDecrementPerFiveSun = 0.1; // +0x238
    this.LaserBeamLength = 300.0; // +0x23c
    this.LaserBeamDamage = 150.0; // +0x240
    this.LaserCooldownTime = 15.0; // +0x244
  }
}

export class ZombieCrystalSkull extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2404d88",
    virtualSlotCount: 213,
    rttiChain: [
      "ZombieCrystalSkull",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "lostcity_crystalskull",
      "groundshield",
      "groundshield2",
      "groundshield3",
      "lostcity_crystalskull_template",
      "groundshield_template",
      "groundshield2_template",
      "groundshield3_template",
    ],
    referencedClipsAndEvents: [
      "Play_Zomb_LostCity_CrystalSkull_PowerSuck",
      "lazors",
      "POPANIM_EFFECTS_CRYSTALSKULL_BEAM",
      "laser_beam",
      "l'f",
      "onArmingDone",
      "onLaserCooledDown",
    ],
  });

  constructor(...args) {
    super(...args);
    this.m_timeToNextLaserAction = 10.0; // +0x448
    this.m_timeLeftToCharge = FLT_MAX_SENTINEL; // +0x44c
    this._skullGlowStage = 0;
  }

  // helper @ 0xb9d300 — resolve ZombieCrystalSkullProps (+0x440 weak ptr)
  resolveZombieCrystalSkullProps(zProps = null) {
    if (zProps && typeof zProps === "object") return zProps;
    if (this.m_props && typeof this.m_props === "object") return this.m_props;
    if (this.props && typeof this.props === "object") return this.props;
    return new ZombieCrystalSkullProps();
  }

  // helper @ 0xb9d45c — toggle 4-stage skull glow layers (skull_base..skull_base_glow3 via sub_9db8d0)
  resolveToggleStageSkull(chargeRatio) {
    const r = Number(chargeRatio);
    let stage = 3;
    if (r > 0.75) stage = 0;
    else if (r > 0.5) stage = 1;
    else if (r > 0.25) stage = 2;
    this._skullGlowStage = stage;
    const rig = this.m_animRig || this.animRig || null;
    for (let i = 0; i < SKULL_GLOW_LAYERS.length; i++) {
      const visible = i === stage;
      if (rig && typeof rig.setLayerVisible === "function") {
        rig.setLayerVisible(SKULL_GLOW_LAYERS[i], visible);
      }
    }
    return stage;
  }

  // helper @ 0xc3e43c — Zombie::IsInState(stateId) (+0xb0 == stateId)
  resolveZombieIsInStateStateId(stateId) {
    return (this.m_state | 0) === (stateId | 0);
  }

  // helper @ 0xc419d4 — Zombie::IsHypnotized() (+0x280/+0x1)
  isimmobilized() {
    return Boolean(this.hypnotized || this.m_isHypnotized);
  }

  // helper @ 0xc3e204 — Zombie::IsDyingOrDead()
  isZombieDyingOrDead(target = this) {
    const z = target || this;
    const st = z.m_state | 0;
    const idx = st - 3;
    if (idx >= 0 && idx < 12 && ((2111 >>> idx) & 1) !== 0) return true;
    if ((st | 1) === 11) {
      const hp = typeof z.hp === "number" ? z.hp : (typeof z.m_health === "number" ? z.m_health : 1.0);
      return Math.max(hp, 0.0) <= 0.0;
    }
    return Boolean(z.dying || z.dead || (typeof z.hp === "number" && z.hp <= 0));
  }

  // helper @ 0xc3d428 — Zombie::SetState(stateId, forceRestart)
  transitionZombieState(stateId, forceRestart = 0) {
    if (typeof this.setState === "function") {
      return this.setState(stateId, Boolean(forceRestart));
    }
    this.m_state = stateId | 0;
    return this.m_state;
  }

  // helper @ 0x10b0608 — RealObject::PlaySound(eventName, delay)
  playSoundEvent(soundEvent, delaySec = 0.0, board = null) {
    const b = board || this.m_board || this.board || null;
    if (b && typeof b._playSfx === "function" && delaySec <= 0.0) {
      b._playSfx(soundEvent);
      return 1;
    }
    return 0;
  }

  // helper @ 0xc4d4cc — check zombie grid column < 9 (sub_10b035c)
  updateWitchHazelInternal(board = null) {
    const bx = typeof this.m_x === "number" ? this.m_x : (typeof this.posX === "number" ? this.posX : 700.0);
    const col = Math.floor((bx - 200.0) / 64.0);
    if (board && typeof board.x === "number") return true;
    return col >= 0 && col < 9;
  }

  // helper @ 0xc3e418 — facing direction sign (+1.0 when m_facing == 0, -1.0 otherwise)
  resolveFacingDirectionSign() {
    if (typeof this.m_facing === "number") {
      return this.m_facing === 0 ? 1.0 : -1.0;
    }
    return (this.walkingRight || this.hypnotized) ? -1.0 : 1.0;
  }

  // helper @ 0xb9d9d0 — scan forward laser beam rect (0x86f340) for opposing PlantGroup (0x133566c / 0xc41b7c) or GridItem (0x8051ec)
  resolveScanForwardLaser(board = null) {
    const b = board || this.m_board || this.board || null;
    const props = this.resolveZombieCrystalSkullProps();
    const beamLen = Number(props?.LaserBeamLength ?? 300.0);
    const myX = typeof this.m_x === "number" ? this.m_x : (this.x || 0.0);
    const myRow = typeof this.row === "number" ? this.row : Math.floor(((this.m_y || 160.0) - 160.0) / 76.0);
    const dir = this.resolveFacingDirectionSign();
    const minX = dir > 0 ? myX - beamLen : myX;
    const maxX = dir > 0 ? myX : myX + beamLen;
    if (b && Array.isArray(b.plants)) {
      for (const p of b.plants) {
        if (!p || (p.hp ?? 1) <= 0 || p.row !== myRow) continue;
        const px = typeof p.m_x === "number" ? p.m_x : (p.x || 0.0);
        if (px >= minX && px <= maxX) return 1;
      }
    }
    if (b && Array.isArray(b.gridItems)) {
      for (const gi of b.gridItems) {
        if (!gi || (gi.hp ?? 1) <= 0 || gi.row !== myRow) continue;
        const gx = typeof gi.m_x === "number" ? gi.m_x : (gi.x || 0.0);
        if (gx >= minX && gx <= maxX) return 1;
      }
    }
    return 0;
  }

  // helper @ 0x14d90fc — copy-initialize RtWeakPtr slot
  wrapWeakPtr(src = null) {
    return { ptr: src, raw: src ? 1 : 0 };
  }

  // helper @ 0xce4d8c — resolve active Board instance
  getActiveBoard(board = null) {
    return board || this.m_board || this.board || null;
  }

  // helper @ 0xaab864 — Board::GetSubsystem wrapper
  resolveBoardSubsystem(board, name) {
    const b = this.getActiveBoard(board);
    return b && typeof b.getSubsystem === "function" ? b.getSubsystem(name) : b;
  }

  // helper @ 0x108aae8 — register zombie with ZombieRaSubSystem
  resolveAaeResolveZombieRaSubSystem(subsystem) {
    if (subsystem && typeof subsystem.registerSunStealer === "function") {
      subsystem.registerSunStealer(this);
      return 1;
    }
    return 0;
  }

  // helper @ 0xc40cb8 — condition scale lookup
  getZombieConditionTracker() {
    return typeof this.m_scale === "number" ? this.m_scale : 1.0;
  }

  // helper @ 0x67a3dc — compute laser beam offset scaled by zombie scale & length
  resolveDcReadEntity(scale, beamLen) {
    return { x: scale * 17.0 + beamLen * -0.5, y: scale * -38.0 };
  }

  // helper @ 0x7bf03c — instantiate attached effect record
  resolveInstantiateAttachedEffect(node, pam, clip, x, y, scale) {
    return { node, pam, clip, x, y, scale, elapsed: 0, dur: 0.65 };
  }

  // helper @ 0x66456c — configure effect PopAnim clip
  resolveConfigureEffectPopAnim(fx, clipName) {
    if (fx) fx.clip = clipName;
    return fx;
  }

  // helper @ 0x661b1c — load effect PopAnim asset on board
  releaseAttachedEffectHandle(board, pamName) {
    if (board && typeof board._getPam === "function") {
      board._getPam("popanim", pamName);
      return 1;
    }
    return 0;
  }

  // helper @ 0x6d0e2c — push effect onto board splats list
  updateCamelTouchInternal(board, fx) {
    if (board && Array.isArray(board.splats) && fx) {
      board.splats.push(fx);
      return 1;
    }
    return 0;
  }

  // helper @ 0x86f340 — query board entities within laser beam horizontal range
  resolveEntityFinderBoardQuery(board, myRow, minX, maxX) {
    const out = [];
    if (!board) return out;
    const collect = (arr) => {
      if (!Array.isArray(arr)) return;
      for (const e of arr) {
        if (!e || (e.hp ?? 1) <= 0 || e.row !== myRow) continue;
        const ex = typeof e.m_x === "number" ? e.m_x : (e.x || 0.0);
        if (ex >= minX && ex <= maxX) out.push(e);
      }
    };
    collect(board.plants);
    collect(board.zombies);
    collect(board.gridItems);
    return out;
  }

  // helper @ 0xc36fe4 — RTTI check for Zombie entity
  isZombieEntityInstance(entity) {
    return Boolean(entity && (entity instanceof Zombie || entity.isZombie));
  }

  // helper @ 0x8051ec — RTTI check for GridItem entity
  resolveEcGridItemRTTI(entity) {
    return Boolean(entity && (entity.isGridItem || entity.gridItemType));
  }

  // helper @ 0x133566c — RTTI check for Plant/PlantGroup entity
  resolvePlantGroupRTTICheck(entity) {
    return Boolean(entity && !this.isZombieEntityInstance(entity) && !this.resolveEcGridItemRTTI(entity));
  }

  // helper @ 0xc41b7c — apply laser damage to opposing plant
  applyLaserDamageTo(board, plant, beamDmg) {
    if (board && typeof board._damagePlant === "function") board._damagePlant(plant, beamDmg, this);
    else if (plant && typeof plant.hp === "number") plant.hp = Math.max(0, plant.hp - beamDmg);
    return 1;
  }

  // helper @ 0x6fdddc — bind RMethod callback delegate (with weak self copy via 0x14d90fc)
  bindAnimCallbackDelegate(methodName) {
    const selfRef = this.wrapWeakPtr(this);
    const fn = selfRef.ptr && selfRef.ptr[methodName];
    return typeof fn === "function" ? fn.bind(selfRef.ptr) : null;
  }

  // callback @ 0xb9de4c — invoked on arming animation completion
  onArmingDone() {
    if (!this.isZombieDyingOrDead()) {
      return this.transitionZombieState(18, 0);
    }
    return 0;
  }

  // callback — invoked on laser firing cooldown animation completion
  onLaserCooledDown() {
    if (!this.isZombieDyingOrDead()) {
      return typeof this.vfunc_62 === "function" ? this.vfunc_62() : this.transitionZombieState(1, 0);
    }
    return 0;
  }

  // vfunc_109 @ 0xb9d740
  canStealResource() {
    if (this.isimmobilized()) return 0;
    const teamFlags = this.m_teamFlags | 0;
    if ((teamFlags & 1) !== 0) return 0;
    if (!this.resolveZombieIsInStateStateId(16)) return 0;
    const bx = typeof this.m_x === "number" ? this.m_x : (typeof this.posX === "number" ? this.posX : 500.0);
    return (bx >= 262.0 && bx <= 774.0) ? 1 : 0;
  }

  // vfunc_110 @ 0xb9d848
  vfunc_110() {
    return this.resolveZombieIsInStateStateId(16) ? 0 : 1;
  }

  // vfunc_112 @ 0xb9d634
  startResourceSteal(board = null) {
    return this.playSoundEvent("Play_Zomb_LostCity_CrystalSkull_PowerSuck", 0.0, board);
  }

  // vfunc_113 @ 0xb9d6e8
  stopResourceSteal(stolenSunAmount = 0) {
    const fiveSunChunks = Math.trunc((stolenSunAmount | 0) / 5);
    const props = this.resolveZombieCrystalSkullProps();
    const decPerFive = Number(props?.ChargingTimeDecrementPerFiveSun ?? 0.1);
    this.m_timeLeftToCharge -= decPerFive * fiveSunChunks;
    return this.m_timeLeftToCharge;
  }

  // vfunc_124 @ 0xb9d90c
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    if (walkCtx) {
      return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
    }
    const eatTarget = typeof this.vfunc_108 === "function" ? this.vfunc_108(board) : null;
    if (eatTarget) {
      return this.transitionZombieState(2, 0);
    }
    if (this.updateWitchHazelInternal(board) && this.m_timeToNextLaserAction <= 0.0) {
      if (this.resolveScanForwardLaser(board)) {
        return this.transitionZombieState(16, 0);
      }
    }
    const stepDt = typeof dt === "number" ? dt : (typeof board?.m_deltaTime === "number" ? board.m_deltaTime : (1.0 / 60.0));
    this.m_timeToNextLaserAction -= stepDt * Number(spdFactor ?? 1.0);
    return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
  }

  // vfunc_169 @ 0xb9d1fc
  setupFromProps(board = null) {
    const props = this.resolveZombieCrystalSkullProps();
    this.m_timeLeftToCharge = FLT_MAX_SENTINEL;
    this.m_timeToNextLaserAction = Number(props?.ChargingTime ?? 10.0);
    const b = this.getActiveBoard(board);
    const subsys = this.resolveBoardSubsystem(b, "ZombieRaSubSystem");
    this.resolveAaeResolveZombieRaSubSystem(subsys);
    return this.resolveToggleStageSkull(1.0);
  }

  // vfunc_170 @ 0xb9e00c
  // rodata float/token pool @ 0xb9e00c: "l'f", "lazors", "POPANIM_EFFECTS_CRYSTALSKULL_BEAM", "laser_beam"
  onPopAnimEvent(animRig, eventName, board = null) {
    const evt = typeof eventName === "string" ? eventName : String(eventName ?? "");
    if (evt !== "laser_on") {
      return typeof super.onPopAnimEvent === "function" ? super.onPopAnimEvent(animRig, eventName, board) : 0;
    }
    this.resolveToggleStageSkull(1.0);
    if (this.isZombieDyingOrDead()) return 0;

    const props = this.resolveZombieCrystalSkullProps();
    const beamLen = Number(props?.LaserBeamLength ?? 300.0);
    const beamDmg = Number(props?.LaserBeamDamage ?? 150.0);
    const scale = this.getZombieConditionTracker();
    const beamOffset = this.resolveDcReadEntity(scale, beamLen);
    const b = this.getActiveBoard(board);
    if (b) {
      this.releaseAttachedEffectHandle(b, "POPANIM_EFFECTS_CRYSTALSKULL_BEAM");
      const fx = this.resolveInstantiateAttachedEffect(
        "lazors",
        "POPANIM_EFFECTS_CRYSTALSKULL_BEAM",
        "laser_beam",
        (this.x || this.m_x || 0) + beamOffset.x,
        (this.y || this.m_y || 0) + beamOffset.y,
        beamLen / 300.0
      );
      this.resolveConfigureEffectPopAnim(fx, "laser_beam");
      this.updateCamelTouchInternal(b, fx);
    }

    const myX = typeof this.m_x === "number" ? this.m_x : (this.x || 0.0);
    const myRow = typeof this.row === "number" ? this.row : Math.floor(((this.m_y || 160.0) - 160.0) / 76.0);
    const dir = this.resolveFacingDirectionSign();
    const minX = dir > 0 ? myX - beamLen : myX;
    const maxX = dir > 0 ? myX : myX + beamLen;
    if (b) {
      const hits = this.resolveEntityFinderBoardQuery(b, myRow, minX, maxX);
      const isHypno = this.isimmobilized();
      for (const e of hits) {
        if (this.isZombieEntityInstance(e)) {
          if (isHypno && e !== this && !this.isZombieDyingOrDead(e) && typeof e.hp === "number") {
            e.hp = Math.max(0, e.hp - beamDmg);
          }
        } else if (this.resolveEcGridItemRTTI(e)) {
          if (typeof e.hp === "number") e.hp = Math.max(0, e.hp - beamDmg);
        } else if (this.resolvePlantGroupRTTICheck(e) && !isHypno) {
          this.applyLaserDamageTo(b, e, beamDmg);
        }
      }
    }
    return 1;
  }

  // vfunc_204 @ 0xb9dbd8
  enterStateSkullCharging() {
    const props = this.resolveZombieCrystalSkullProps();
    this.m_timeLeftToCharge = Number(props?.ChargingTime ?? 10.0);
    const rig = this.m_animRig || this.animRig || null;
    if (rig && typeof rig.vfunc_67 === "function") {
      return rig.vfunc_67();
    }
    return this.m_timeLeftToCharge;
  }

  // vfunc_205 @ 0xb9dc10
  updateStateSkullCharging(board = null, dt = 1.0 / 60.0) {
    if (this.m_timeLeftToCharge <= 0.0 && !this.isZombieDyingOrDead()) {
      return this.transitionZombieState(17, 0);
    }
    const stepDt = typeof dt === "number" ? dt : (typeof board?.m_deltaTime === "number" ? board.m_deltaTime : (1.0 / 60.0));
    this.m_timeLeftToCharge -= stepDt;
    const props = this.resolveZombieCrystalSkullProps();
    const totalCharge = Math.max(0.001, Number(props?.ChargingTime ?? 10.0));
    return this.resolveToggleStageSkull(this.m_timeLeftToCharge / totalCharge);
  }

  // vfunc_206 @ 0xb9dce0
  exitStateSkullCharging() {}

  // vfunc_207 @ 0xb9dce4
  enterStateSkullArming() {
    const cb = this.bindAnimCallbackDelegate("onArmingDone");
    const rig = this.m_animRig || this.animRig || null;
    if (rig && typeof rig.vfunc_68 === "function") {
      return rig.vfunc_68(cb);
    }
    return cb ? 1 : 0;
  }

  // vfunc_208 @ 0xb9de44
  updateStateSkullArming() {}

  // vfunc_209 @ 0xb9de48
  exitStateSkullArming() {}

  // vfunc_210 @ 0xb9de88
  enterStateSkullFiring() {
    const cb = this.bindAnimCallbackDelegate("onLaserCooledDown");
    const rig = this.m_animRig || this.animRig || null;
    if (rig && typeof rig.vfunc_69 === "function") {
      return rig.vfunc_69(cb);
    }
    return cb ? 1 : 0;
  }

  // vfunc_211 @ 0xb9dfe0
  updateStateSkullFiring() {}

  // vfunc_212 @ 0xb9dfe4
  exitStateSkullFiring() {
    const props = this.resolveZombieCrystalSkullProps();
    this.m_timeToNextLaserAction = Number(props?.LaserCooldownTime ?? 15.0);
    return this.m_timeToNextLaserAction;
  }
}

RtClassRegistry.registerOopClass("ZombieCrystalSkull", ZombieCrystalSkull, "Zombie", ZombieCrystalSkull.binaryMetadata);
export default ZombieCrystalSkull;
