/**
 * ZombieSwashbuckler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieSwashbuckler.
 * RTTI Inheritance: ZombieSwashbuckler -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2409238 (213 virtual slots)
 * Bound Solstice Entities: swashbuckler, swashbuckler_endless, feastivus_swashbuckler, swashbuckler_template, swashbuckler_endless_template
 */
import { SexyRtObject, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

const SWING_UNTARGETABLE_PLANT_IDS = new Set([
  "squash",
  "toadstool",
  "homingthistle",
  "caulipower",
  "electricpeashooter",
  "torchwood",
  "tigergrass",
  "blockoli",
]);

export class ZombieSwashbuckler extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2409238",
    virtualSlotCount: 213,
    rttiChain: ["ZombieSwashbuckler", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [
      "swashbuckler",
      "swashbuckler_endless",
      "feastivus_swashbuckler",
      "swashbuckler_template",
      "swashbuckler_endless_template",
    ],
    referencedClipsAndEvents: [
      "swing back",
      "swing success",
      "swing failure",
      "squash",
      "toadstool",
      "homingthistle",
      "caulipower",
      "electricpeashooter",
      "torchwood",
      "tigergrass",
      "blockoli",
      "onSwingIntroAnimDone",
      "Play_Swashbucklers_Swing",
      "onSwingSucceedAnimDone",
      "onSwingFailAnimDone",
    ],
  });

  constructor(...args) {
    super(...args);
    this.u8_448 = 0; // +0x448: m_doomedToFail
    this.u8_449 = 0; // +0x449: m_swinging
    this.u8_44a = 0; // +0x44a: m_deathOnLanding
    this.u8_44b = 0; // +0x44b: m_shrinkOnLanding
    this.ptr_450 = 0; // +0x450: m_deathOnLandingFlags
  }

  _isSwinging() {
    return Boolean(this.u8_449 || (this.swingState && !this.swingState.released));
  }

  // sub_ce4d8c @ 0xce4d8c: obtain active Board instance
  getActiveBoard(boardOverride = null) {
    return boardOverride || this.m_board || null;
  }

  // sub_bd2584 @ 0xbd2584: resolve ZombieSwashbucklerProps from entity property sheet (+1088)
  resolveResolveZombieSwashbucklerPropsEntity(board = null) {
    const b = this.getActiveBoard(board);
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    const raw = (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || {};
    return raw instanceof ZombieSwashbucklerProps ? raw : new ZombieSwashbucklerProps(raw);
  }

  // sub_bd3c20 @ 0xbd3c20: sample rope swing offset (dxBoard, dyBoard) relative to GroundTrack anchor (+0xe4/+0xe8)
  resolveSampleRopeSwing(board = null) {
    const b = this.getActiveBoard(board);
    if (this.swingState) {
      const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
      const zpam = b && typeof b._getPam === "function" ? b._getPam("zombie", this.id) : null;
      if (rigApi && typeof rigApi.sampleZombieSwingOffsetBoard === "function") {
        const s = rigApi.sampleZombieSwingOffsetBoard(this, zpam);
        return { dx: Number(s.dxBoard || 0), dy: -Number(s.dzBoard || 0) };
      }
    }
    return { dx: Number(this._rawSwingDxBu || 0), dy: Number(this._rawSwingDyBu || 0) };
  }

  // sub_c4f718 @ 0xc4f718: base Zombie::vfunc_16 ground-shadow / baseline visibility check
  invokeZombieSwashbucklerBaseGetGroundBaselineOrVisible(_board = null) {
    if (((this.u8_28 || 0) & 4) !== 0) return false;
    return this.hp > 0 || !this._despawned;
  }

  // sub_c4d9ac @ 0xc4d9ac: base Zombie::vfunc_20 HitRect in 600p Board Space
  invokeZombieSwashbucklerBaseGetCollisionRect(board = null) {
    const b = this.getActiveBoard(board);
    if (b && typeof b._baseGetZombieCollisionRectBoard === "function") {
      return b._baseGetZombieCollisionRectBoard(this);
    }
    const posX = Number(this.posX ?? 232);
    const posY = Number(this.posY ?? 222);
    const posZ = Number(this.posZ ?? this.zHeightBoard ?? 0);
    return { mX: Math.trunc(posX - 21), mY: Math.trunc(posY - posZ - 115), mWidth: 42, mHeight: 125 };
  }

  // sub_c4de78 @ 0xc4de78: base Zombie::vfunc_88 AttackRect in 600p Board Space
  invokeZombieSwashbucklerBaseGetAttackRect(board = null) {
    const b = this.getActiveBoard(board);
    if (b && typeof b._getZombieAttackRectBoard === "function") {
      return b._getZombieAttackRectBoard(this);
    }
    const posX = Number(this.posX ?? 232);
    const posY = Number(this.posY ?? 222);
    const posZ = Number(this.posZ ?? this.zHeightBoard ?? 0);
    return { mX: Math.trunc(posX - 15), mY: Math.trunc(posY - posZ - 115), mWidth: 50, mHeight: 125 };
  }

  // sub_c4d6e0 @ 0xc4d6e0: base Zombie::vfunc_90 ground/shadow world position Vec3
  invokeZombieSwashbucklerBaseCrushPlant(board = null) {
    const b = this.getActiveBoard(board);
    const posX = b && typeof b._screenToBoardX === "function" ? b._screenToBoardX(this.x) : Number(this.posX ?? 232);
    const visRow = typeof this.visualRow === "number" ? this.visualRow : Number(this.row || 0);
    const posY = 222.0 + visRow * 76.0;
    const posZ = Number(this.zHeightBoard ?? this.posZ ?? 0);
    return { x: posX, y: posY, z: posZ };
  }

  // sub_aa317c @ 0xaa317c: obtain active StageModule from Board
  updateSnapPeaInternal(board = null) {
    const b = this.getActiveBoard(board);
    return (b && (b.stageModule || b.world || b.stageProps)) || null;
  }

  // sub_11db640 @ 0x11db640: test whether StageModule derives from PirateStage
  resolveDbAaXaa(stageObj, board = null) {
    const b = this.getActiveBoard(board);
    if (b && (b.world === "pirate" || Array.isArray(b.piratePlankRows))) return true;
    if (!stageObj) return false;
    return String(stageObj).toLowerCase().includes("pirate") || String(stageObj.objclass || "").includes("PirateStage");
  }

  // sub_11ddc8c @ 0x11ddc8c: test whether PirateStage row (+0xa8[row]) has a plank
  updateSnapPeaInternalSecondary(_stageObj, rowIdx, board = null) {
    const b = this.getActiveBoard(board);
    if (b && Array.isArray(b.piratePlankRows)) {
      return b.piratePlankRows.includes(rowIdx);
    }
    return true;
  }

  // sub_14a4318 @ 0x14a4318: uniform integer roll in inclusive [minCol, maxCol] via MT19937
  resolveSampleMTUniform(minVal, maxVal) {
    const lo = Math.min(minVal | 0, maxVal | 0);
    const hi = Math.max(minVal | 0, maxVal | 0);
    if (hi <= lo) return lo;
    // MT19937 uniform {Min, Max} integer roll
    return lo + Math.floor(Math.random() * (hi - lo + 1));
  }

  // sub_14ceebc @ 0x14ceebc: global MT19937 uniform [0, 1) float sample
  getMt19937RngState() {
    // MT19937 sub_14ceebc uniform [0, 1) float roll
    return Math.random();
  }

  // sub_96c98c @ 0x96c98c: flush MessageRouter deferred listener queue (+0x50 == 0)
  syncGargantuarLayerVisibility() {
    return 0;
  }

  // sub_c420d0 @ 0xc420d0: clear ZombieCondition index on condition tracker (+0x238 / +0x250)
  removeZombieCondition(condIdx) {
    if (condIdx === 2) this.freezeTimer = 0;
    else if (condIdx === 3) this.butterTimer = 0;
    else if (condIdx === 56) this.stunTimer = 0;
    else if (condIdx === 43 || condIdx === 44) {
      this.shrunk = false;
      this.shrunken = false;
    }
    return 1;
  }

  // sub_c49058 @ 0xc49058: return true when arm has not yet popped ((u8_170 & 2) == 0)
  resolveReturnTrueWhen() {
    return (((this.i32_170 || 0) & 2) === 0) && !this.armDropped;
  }

  // sub_c49068 @ 0xc49068: return true when head has not yet popped ((u8_170 & 4) == 0)
  isDrowningOrOutOfBounds() {
    return (((this.i32_170 || 0) & 4) === 0) && !this.headDropped;
  }

  // sub_c47944 @ 0xc47944: pop zombie arm particle and set +0x170 bit 1
  resolvePopZombieArm(board = null) {
    this.i32_170 = (this.i32_170 || 0) | 2;
    this.armDropped = true;
    this.playSoundEvent("Play_limbs_pop", board);
    return 1;
  }

  // sub_c47e24 @ 0xc47e24: pop zombie head, start bleedout condition 4, clear freeze/stun/morph, and set +0x170 bit 2
  executeInstantZombieKill(damageFlags = 0, board = null) {
    this.i32_170 = (this.i32_170 || 0) | 4;
    this.headDropped = true;
    this.bleedingOut = true;
    this.ptr_450 = damageFlags;
    this.playSoundEvent("Play_limbs_pop", board);
    return 1;
  }

  // sub_c485ac @ 0xc485ac: base Zombie::vfunc_74 death execution
  invokeZombieSwashbucklerBaseExecuteDeath(damageInfo, board = null) {
    if (typeof super.executeDeath === "function") {
      return super.executeDeath(damageInfo, board);
    }
    this.hp = 0;
    return 1;
  }

  // sub_8aeb28 @ 0x8aeb28: destroy and remove GameObject from Board
  releaseEffectHandle(board = null) {
    const b = this.getActiveBoard(board);
    this.hp = 0;
    this.swingState = null;
    if (b && Array.isArray(b.zombies)) {
      const idx = b.zombies.indexOf(this);
      if (idx >= 0) b.zombies.splice(idx, 1);
    }
    return 1;
  }

  // sub_c5677c @ 0xc5677c: base Zombie::vfunc_93 plant targetability check
  invokeZombieSwashbucklerBaseIsImmuneToPlantEffect(_plantRef) {
    return !this.hypnotized && this.hp > 0;
  }

  // sub_c4d2ec @ 0xc4d2ec: base Zombie::vfunc_97 plant-toss / flick vulnerability check
  invokeZombieSwashbucklerBaseCanBePlantTossed(_tossKind = 0) {
    return this.hp > 0;
  }

  // sub_c41910 @ 0xc41910: base Zombie::vfunc_108 front eat-target query
  invokeZombieSwashbucklerBaseHasEatTargetInFront(board = null) {
    if (this.eatTarget && this.eatTarget.hp > 0) return this.eatTarget;
    const b = this.getActiveBoard(board);
    if (!b || !Array.isArray(b.plants) || typeof b._getZombieAttackRectBoard !== "function" || typeof b._getPlantCollisionRectBoard !== "function") {
      return null;
    }
    const zAtk = this.getAttackRect(b);
    for (const p of b.plants) {
      if (!p || p.hp <= 0 || p.row !== this.row || p.isPad || p.isMint || p.invulnerable) continue;
      if (typeof b._rectsOverlapStrictBoard === "function" && b._rectsOverlapStrictBoard(zAtk, b._getPlantCollisionRectBoard(p))) {
        return p;
      }
    }
    return null;
  }

  // sub_c51704 @ 0xc51704: base Zombie::vfunc_129 enterStateBleedingOut
  invokeZombieSwashbucklerBaseEnterStateBleedingOut(board = null) {
    this.bleedingOut = true;
    return this.executeInstantZombieKill(1, board);
  }

  // sub_c4c770 @ 0xc4c770: set flying flag (+0x170 bit 6 = 64)
  invokeSetFlying(isFlying) {
    const bit = isFlying ? 1 : 0;
    this.i32_170 = bit ? ((this.i32_170 || 0) | 64) : ((this.i32_170 || 0) & ~64);
    return bit;
  }

  // sub_c4bbb4 @ 0xc4bbb4: toggle rope-swing airborne / shadow suppression flag (+0x170 bit 10 = 1024) and clear condition 40
  updateSpikeweedInternal(active) {
    const bit = active ? 1 : 0;
    this.i32_170 = bit ? ((this.i32_170 || 0) | 1024) : ((this.i32_170 || 0) & ~1024);
    return bit;
  }

  // sub_10b0608 @ 0x10b0608: post positional Wwise sound event
  playSoundEvent(soundEvent, board = null) {
    const b = this.getActiveBoard(board);
    if (!b || !soundEvent || typeof b._playSfx !== "function") return 0;
    const { LAWN_X, CELL_W } = getApkShared();
    const colFrac = typeof this.x === "number" ? (this.x - LAWN_X) / CELL_W : 5.0;
    b._playSfx(soundEvent, colFrac);
    return 1;
  }

  // sub_14d90fc @ 0x14d90fc: copy entity RtWeakPtr handle (+0x8)
  wrapWeakPtr() {
    return this;
  }

  // sub_6fdddc @ 0x6fdddc: construct RMethod completion callback delegate
  bindAnimCallbackDelegate(methodName) {
    return { target: this.wrapWeakPtr(), rmethod: methodName };
  }

  // sub_bd28c8 @ 0xbd28c8: play "swing back" clip on ZombieAnimRig (+0x24c = 6) with onSwingIntroAnimDone delegate
  resolvePlaySwingBack(rig, delegate) {
    if (rig) {
      rig.m_clipName = "swing back";
      rig.m_renderOrder_24c = 6;
      rig.m_completionDelegate = delegate;
    }
    if (this.swingState) {
      this.swingState.phase = "swing_back";
      this.swingState.clipName = "swing back";
    }
    return 1;
  }

  // sub_bd2c44 @ 0xbd2c44: play "swing success" clip on ZombieAnimRig (+0x24c = 6) with onSwingSucceedAnimDone delegate
  resolvePlaySwingSuccess(rig, delegate) {
    if (rig) {
      rig.m_clipName = "swing success";
      rig.m_renderOrder_24c = 6;
      rig.m_completionDelegate = delegate;
    }
    if (this.swingState) {
      this.swingState.phase = "swing_success";
      this.swingState.clipName = "swing success";
    }
    return 1;
  }

  // sub_bd31a4 @ 0xbd31a4: play "swing failure" clip on ZombieAnimRig (+0x24c = 6) with onSwingFailAnimDone delegate
  resolvePlaySwingFailure(rig, delegate) {
    if (rig) {
      rig.m_clipName = "swing failure";
      rig.m_renderOrder_24c = 6;
      rig.m_completionDelegate = delegate;
    }
    if (this.swingState) {
      this.swingState.phase = "swing_failure";
      this.swingState.clipName = "swing failure";
    }
    return 1;
  }

  // sub_c3d428 @ 0xc3d428: transition ZombieSwashbuckler state machine (states 1, 4, 16, 17, 18)
  transitionZombieState(nextState, _forceReenter = 0, board = null) {
    const prev = this.m_state;
    if (prev === 16) this.exitStateSBIntro();
    else if (prev === 17) this.exitStateSBSwingSucceed();
    else if (prev === 18) this.exitStateSBSwingFail();
    this.m_state = nextState;
    if (nextState === 16) this.enterStateSBIntro(board);
    else if (nextState === 17) this.enterStateSBSwingSucceed(board);
    else if (nextState === 18) this.enterStateSBSwingFail(board);
    else if (nextState === 4) {
      this.hp = 0;
      this.swingState = null;
    } else if (nextState === 1) {
      if (this.swingState) this.swingState.released = true;
    }
    return 1;
  }

  // Reflected RMethod @ 0xbd2ad4 — onSwingIntroAnimDone
  onSwingIntroAnimDone(board = null) {
    if (this.u8_448 !== 0) {
      return this.transitionZombieState(18, 0, board);
    }
    return this.transitionZombieState(17, 0, board);
  }

  // Reflected RMethod @ 0xbd2e50 — onSwingSucceedAnimDone
  onSwingSucceedAnimDone(board = null) {
    this.invokeSetFlying(0);
    this.u8_449 = 0;
    this.i32_68 = (this.i32_68 || 0) & ~4;
    if (this.u8_44a !== 0) {
      return this.transitionZombieState(4, 0, board);
    }
    if (this.u8_44b !== 0) {
      this.shrunk = true;
      this.shrunken = true;
    }
    this.updateSpikeweedInternal(0);
    return this.transitionZombieState(1, 0, board);
  }

  // Reflected RMethod @ 0xbd33b0 — onSwingFailAnimDone
  onSwingFailAnimDone(board = null) {
    const b = this.getActiveBoard(board);
    const off = this.resolveSampleRopeSwing(b);
    if (!this.swingState && typeof this.posX === "number") {
      this.posX += off.dx;
    }
    this.invokeSetFlying(0);
    this.u8_449 = 0;
    this.i32_68 = (this.i32_68 || 0) & ~4;
    if (b && typeof b._checkZombieWaterDropDrown === "function") {
      b._checkZombieWaterDropDrown(this);
    }
    return 1;
  }

  // vfunc_16 @ 0xbd3ee4 — GetGroundBaselineOrVisible
  // Suppresses ground shadow when swinging (u8_449 != 0) after checking Zombie_vfunc_16_0xc4f718.
  getGroundBaselineOrVisible(board = null) {
    if (!this.invokeZombieSwashbucklerBaseGetGroundBaselineOrVisible(board)) return false;
    return !this._isSwinging();
  }

  // vfunc_20 @ 0xbd3b74 — GetCollisionRect
  // Computes Zombie_vfunc_20_0xc4d9ac and adds rope swing offset sub_bd3c20 while swinging (skipped if Board._syncSwashbucklerSwingKinematics already shifted z.x/z.zHeightBoard).
  getCollisionRect(board = null) {
    const baseRect = this.invokeZombieSwashbucklerBaseGetCollisionRect(board);
    if (this.u8_449 && !this.swingState) {
      const off = this.resolveSampleRopeSwing(board);
      return {
        mX: Math.trunc(baseRect.mX + off.dx),
        mY: Math.trunc(baseRect.mY + off.dy),
        mWidth: baseRect.mWidth,
        mHeight: baseRect.mHeight,
      };
    }
    return baseRect;
  }

  // vfunc_49 @ 0xbd2300 — OnSpawned
  // Broadcasts spawn message (sub_96c98c), rolls landing column {Min, Max} via MT19937 uniform sub_14a4318 ([MinLandingColumn, MaxLandingColumn]),
  // checks PirateStage (sub_aa317c -> sub_11db640 -> sub_11ddc8c) plankless FallIntoDrinkChance (+25.0f BU & u8_448 = 1 via MT19937 sub_14ceebc),
  // sets position, and enters state 16 (ZS_SB_Intro) via sub_c3d428.
  onSpawned(board = null) {
    const b = this.getActiveBoard(board);
    this.syncGargantuarLayerVisibility();
    if (this.isPreview || this.fromStreet) return 0;
    if (this.swingState) {
      this.u8_448 = this.swingState.failDrop ? 1 : 0;
      return this.transitionZombieState(16, 0, b);
    }
    const props = this.resolveResolveZombieSwashbucklerPropsEntity(b);
    const landCol = this.resolveSampleMTUniform(props.MinLandingColumn, props.MaxLandingColumn);
    const rowIdx = typeof this.row === "number"
      ? Math.round(this.row)
      : Math.floor((Number(this.posY ?? 222.0) - 160.0) / 76.0);
    let landBoardX = ((landCol << 6) + 232) * 1.0;
    const landBoardY = (rowIdx * 76 + 222) * 1.0;

    const stage = this.updateSnapPeaInternal(b);
    if (stage && this.resolveDbAaXaa(stage, b) && !this.updateSnapPeaInternalSecondary(stage, rowIdx, b)) {
      if (this.getMt19937RngState() < props.FallIntoDrinkChance) {
        this.u8_448 = 1;
        this._swashFallInDrink = true;
        landBoardX += 25.0;
      }
    }

    if (b && typeof b._boardToScreenX === "function") {
      const landScreenX = b._boardToScreenX(landBoardX);
      if (typeof b._initSwashbucklerSwingState === "function") {
        b._initSwashbucklerSwingState(this, landScreenX, 1);
      } else {
        this.x = landScreenX;
      }
    } else {
      this.posX = landBoardX;
      this.posY = landBoardY;
    }
    return this.transitionZombieState(16, 0, b);
  }

  // vfunc_71 @ 0xbd3e6c — OnConditionApplied
  // While swinging (u8_449 != 0), strips freeze (2), butter (3), and stun (56) via sub_c420d0, and defers shrink (43/44) to landing (u8_44b = 1).
  onConditionApplied(condIdx) {
    const c = Number(condIdx);
    if (this._isSwinging()) {
      if (c === 2 || c === 56 || c === 3) {
        return this.removeZombieCondition(c);
      }
      if (c === 43 || c === 44) {
        this.removeZombieCondition(43);
        this.removeZombieCondition(44);
        this.u8_44b = 1;
      }
    }
    return this;
  }

  // vfunc_74 @ 0xbd351c — ExecuteDeath
  // While swinging: instant despawn on bit 1 disintegration (sub_8aeb28), else pops arm/head (sub_c49058 -> sub_c47944, sub_c49068 -> sub_c47e24) and defers body death to landing (u8_44a = 1); otherwise runs Zombie_vfunc_74_0xc485ac.
  executeDeath(damageInfo = null, board = null) {
    const flags = Number((damageInfo && damageInfo.flags) || 0);
    if (this._isSwinging()) {
      if ((flags & 2) !== 0) {
        return this.releaseEffectHandle(board);
      }
      if (this.resolveReturnTrueWhen()) {
        this.resolvePopZombieArm(board);
      }
      if (this.isDrowningOrOutOfBounds()) {
        this.executeInstantZombieKill(flags, board);
        this.u8_44a = 1;
        this.ptr_450 = flags;
      }
      return 1;
    }
    return this.invokeZombieSwashbucklerBaseExecuteDeath(damageInfo, board);
  }

  // vfunc_78 @ 0xc0d430 — IsSwingingOnRope
  vfunc_78() {
    return Boolean(this._isSwinging());
  }

  // vfunc_88 @ 0xbd3d60 — GetAttackRect
  // Computes Zombie_vfunc_88_0xc4de78 and shifts by rope offset sub_bd3c20 while swinging (when swingState has not already shifted z.x).
  getAttackRect(board = null) {
    const baseRect = this.invokeZombieSwashbucklerBaseGetAttackRect(board);
    if (this.u8_449 && !this.swingState) {
      const off = this.resolveSampleRopeSwing(board);
      return {
        mX: Math.trunc(baseRect.mX + off.dx),
        mY: Math.trunc(baseRect.mY + off.dy),
        mWidth: baseRect.mWidth,
        mHeight: baseRect.mHeight,
      };
    }
    return baseRect;
  }

  // vfunc_90 @ 0xbd3e0c — GetShadowOrCrushAnchorPos
  // Computes Zombie_vfunc_90_0xc4d6e0 and shifts X/Z by sub_bd3c20 while swinging.
  crushPlant(board = null) {
    const pos = this.invokeZombieSwashbucklerBaseCrushPlant(board);
    if (this.u8_449 && !this.swingState) {
      const off = this.resolveSampleRopeSwing(board);
      return { x: pos.x + off.dx, y: pos.y, z: pos.z - off.dy };
    }
    return pos;
  }

  // vfunc_93 @ 0xbd35ac — IsTargetableByPlant
  // While swinging, returns false for squash, toadstool, homingthistle, caulipower, electricpeashooter, torchwood, tigergrass, and blockoli; otherwise delegates to Zombie_vfunc_93_0xc5677c.
  isImmuneToPlantEffect(plantOrType) {
    if (this._isSwinging()) {
      const typeName = typeof plantOrType === "string"
        ? plantOrType.toLowerCase()
        : String((plantOrType && (plantOrType.typeName || plantOrType.id)) || "").toLowerCase();
      if (SWING_UNTARGETABLE_PLANT_IDS.has(typeName)) {
        return false;
      }
    }
    return Boolean(this.invokeZombieSwashbucklerBaseIsImmuneToPlantEffect(plantOrType));
  }

  // vfunc_97 @ 0xbd3b44 — CanBePlantTossed
  // Rejects toss kind 1 while swinging (u8_449 != 0); otherwise delegates to Zombie_vfunc_97_0xc4d2ec.
  canBePlantTossed(tossKind = 1) {
    if (Number(tossKind) === 1 && this._isSwinging()) {
      return false;
    }
    return Boolean(this.invokeZombieSwashbucklerBaseCanBePlantTossed(tossKind));
  }

  // vfunc_108 @ 0xbd3b60 — HasEatTargetInFront
  // Cannot eat plants while swinging (u8_449 != 0); otherwise delegates to Zombie_vfunc_108_0xc41910.
  hasEatTargetInFront(board = null) {
    if (this._isSwinging()) {
      return null;
    }
    return this.invokeZombieSwashbucklerBaseHasEatTargetInFront(board);
  }

  // vfunc_129 @ 0xbd34d4 — EnterStateBleedingOut
  // If swinging, pops head via sub_c47e24(this, 1) and defers collapse to landing (u8_44a = 1); otherwise runs Zombie_vfunc_129_0xc51704.
  enterStateBleedingOut(board = null) {
    if (this._isSwinging()) {
      const res = this.executeInstantZombieKill(1, board);
      this.u8_44a = 1;
      return res;
    }
    return this.invokeZombieSwashbucklerBaseEnterStateBleedingOut(board);
  }

  // vfunc_169 @ 0xbd22f4 — SetupFromProps
  setupFromProps() {
    this.ptr_450 = 0;
    this.u8_448 = 0;
    this.u8_449 = 0;
    this.u8_44a = 0;
    this.u8_44b = 0;
  }

  // vfunc_204 @ 0xbd26e0 — EnterStateSBIntro
  enterStateSBIntro(board = null) {
    this.invokeSetFlying(1);
    this.u8_449 = 1;
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null;
    const delegate = this.bindAnimCallbackDelegate("onSwingIntroAnimDone");
    this.resolvePlaySwingBack(rig, delegate);
    this.playSoundEvent("Play_Swashbucklers_Swing", board);
    return this.updateSpikeweedInternal(1);
  }

  // vfunc_205 @ 0xbd2ac4 — UpdateStateSBIntro
  updateStateSBIntro() {
    this.i32_68 = (this.i32_68 || 0) & ~4;
  }

  // vfunc_206 @ 0xbd2af4 — ExitStateSBIntro
  exitStateSBIntro() {}

  // vfunc_207 @ 0xbd2af8 — EnterStateSBSwingSucceed
  enterStateSBSwingSucceed(_board = null) {
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null;
    const delegate = this.bindAnimCallbackDelegate("onSwingSucceedAnimDone");
    return this.resolvePlaySwingSuccess(rig, delegate);
  }

  // vfunc_208 @ 0xbd2e40 — UpdateStateSBSwingSucceed
  updateStateSBSwingSucceed() {
    this.i32_68 = (this.i32_68 || 0) & ~4;
  }

  // vfunc_209 @ 0xbd304c — ExitStateSBSwingSucceed
  exitStateSBSwingSucceed() {}

  // vfunc_210 @ 0xbd3050 — EnterStateSBSwingFail
  enterStateSBSwingFail(_board = null) {
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null;
    const delegate = this.bindAnimCallbackDelegate("onSwingFailAnimDone");
    return this.resolvePlaySwingFailure(rig, delegate);
  }

  // vfunc_211 @ 0xbd33a0 — UpdateStateSBSwingFail
  updateStateSBSwingFail() {
    this.i32_68 = (this.i32_68 || 0) & ~4;
  }

  // vfunc_212 @ 0xbd34d0 — ExitStateSBSwingFail
  exitStateSBSwingFail() {}
}

export class ZombieSwashbucklerProps extends SexyRtObject {
  constructor(objdata = {}) {
    super();
    this.MinLandingColumn = Number(objdata.MinLandingColumn ?? 5) | 0; // +0x234
    this.MaxLandingColumn = Number(objdata.MaxLandingColumn ?? 5) | 0; // +0x235
    this.FallIntoDrinkChance = Number(objdata.FallIntoDrinkChance ?? 0.05); // +0x238
  }
}

RtClassRegistry.registerOopClass("ZombieSwashbucklerProps", ZombieSwashbucklerProps, "ZombiePropertySheet");
RtClassRegistry.registerOopClass("ZombieSwashbuckler", ZombieSwashbuckler, "Zombie", ZombieSwashbuckler.binaryMetadata);
export default ZombieSwashbuckler;
