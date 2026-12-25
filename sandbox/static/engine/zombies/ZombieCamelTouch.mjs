/**
 * ZombieCamelTouch.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieCamelTouch.
 * RTTI Inheritance: ZombieCamelTouch -> ZombieCamel -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e7978 (227 virtual slots)
 * Bound Solstice Entities: camel_onehump_touch, camel_twohump_touch, camel_manyhump_touch, camel_segment_touch
 */
import { ZOMBIE_STATE } from "../core/CppCores.mjs";
import { ZombieCamel } from "./ZombieCamel.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

const CAMEL_TOUCH_CARD_SYMBOLS = Object.freeze([
  "challenge_cone",
  "challenge_skull",
  "challenge_sun",
  "challenge_bucket",
  "challenge_clover",
]);

const CAMEL_TOUCH_ETCHING_LAYERS = Object.freeze([
  "nope.avi",
  "zombie_camel_board_head_etching_norm",
  "zombie_camel_board_hump_etching_norm",
  "zombie_camel_board_tail_etching_norm",
]);

const CAMEL_TOUCH_HIDDEN_BASE_BOARD_LAYERS = Object.freeze([
  "zombie_camel_board_stone",
  "zombie_camel_board_stone_damage_01",
  "zombie_camel_board_stone_damage_02",
  "zombie_camel_board_head_etching_norm",
  "zombie_camel_board_head_etching_damage_01",
  "zombie_camel_board_head_etching_damage_02",
  "zombie_camel_board_hump_etching_norm",
  "zombie_camel_board_hump_etching_damage_01",
  "zombie_camel_board_hump_etching_damage_02",
  "zombie_camel_board_tail_etching_norm",
  "zombie_camel_board_tail_etching_damage_01",
  "zombie_camel_board_tail_etching_damage_02",
  "_zombie_camel_hand_board",
  "zombie_hand1",
  "zombie_hand2",
]);

const FLT_MAX_32 = 3.4028235e+38;

export class ZombieCamelTouch extends ZombieCamel {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e7978",
    virtualSlotCount: 227,
    rttiChain: ["ZombieCamelTouch", "ZombieCamel", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["camel_onehump_touch", "camel_twohump_touch", "camel_manyhump_touch", "camel_segment_touch"],
    referencedClipsAndEvents: ["zombie_camel_board_head_etching_norm", "camel_onehump_touch", "camel_twohump_touch", "camel_manyhump_touch", "camel_segment_touch", "tomb_dirt_anim", "Play_Gravestone_rumble"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieCamelTouch" });
  }

  // sub_b1ad14 (0xb1ad14): hides stone board, norm/damage etchings and hand board layers on base ZombieAnimRig
  cppHideBaseBoardLayers() {
    this._hiddenCamelStoneBoardLayers = CAMEL_TOUCH_HIDDEN_BASE_BOARD_LAYERS;
    const rig = this.m_animRig || null;
    if (rig && typeof rig.setLayerVisible === "function") {
      for (let i = 0; i < CAMEL_TOUCH_HIDDEN_BASE_BOARD_LAYERS.length; i++) {
        rig.setLayerVisible(CAMEL_TOUCH_HIDDEN_BASE_BOARD_LAYERS[i], false);
      }
    }
    return this._hiddenCamelStoneBoardLayers;
  }

  // sub_b1a0a8 (0xb1a0a8): attaches POPANIM_EFFECTS_ZOMBIE_EGYPT_CAMEL_BOARD_FLIP Effect_PopAnim (+0x470)
  cppInitBoardFlipEffect(board = null) {
    const b = board || this.m_board || null;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    this.m_boardFlipEffect = {
      pamId: "POPANIM_EFFECTS_ZOMBIE_EGYPT_CAMEL_BOARD_FLIP",
      clip: "",
      loopClip: "",
      x: Number(this.posX || 0),
      y: Number(this.posY || 0) - Number(this.posZ || 0),
      activeSymbolIndex: -1,
      activeEtchingLayer: "nope.avi",
      visible: true,
    };
    this.cppHideBaseBoardLayers();
    return this.m_boardFlipEffect;
  }

  // sub_b1a4b4 (0xb1a4b4): toggles challenge_* card symbol layer (0..4) and camel segment etching layer (0..3)
  cppSyncCardAndEtchingLayers(cardType = -1) {
    if (!this.m_boardFlipEffect) {
      this.cppInitBoardFlipEffect(this.m_board || null);
    }
    const idx = Number.isInteger(cardType) ? cardType : -1;
    const camelType = Number.isInteger(this.m_camelType) && this.m_camelType >= 0 && this.m_camelType < CAMEL_TOUCH_ETCHING_LAYERS.length
      ? this.m_camelType
      : 0;
    const symbolMap = Object.create(null);
    for (let i = 0; i < CAMEL_TOUCH_CARD_SYMBOLS.length; i++) {
      symbolMap[CAMEL_TOUCH_CARD_SYMBOLS[i]] = (i === idx);
    }
    const etchingMap = Object.create(null);
    for (let i = 0; i < CAMEL_TOUCH_ETCHING_LAYERS.length; i++) {
      etchingMap[CAMEL_TOUCH_ETCHING_LAYERS[i]] = (i === camelType);
    }
    this.m_boardFlipEffect.activeSymbolIndex = idx;
    this.m_boardFlipEffect.symbolVisibility = symbolMap;
    this.m_boardFlipEffect.etchingVisibility = etchingMap;
    this.m_boardFlipEffect.activeEtchingLayer = CAMEL_TOUCH_ETCHING_LAYERS[camelType];
    return this.m_boardFlipEffect;
  }

  // ZombieCamelTouch::vfunc_7 @ 0xb19f20
  initObject(board = null) {
    // Zombie::vfunc_7 (0xc3c6d8) + sub_a9adb0 (0xa9adb0): register touch delegate (priority 3 -> vfunc_226 @ 0xb1c7f0)
    const b = board || this.m_board || null;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    this._touchDelegatePriority = 3;
    this._touchDelegateRegistered = true;
    if (b) {
      if (!(b._camelTouchDelegates instanceof Set)) {
        Object.defineProperty(b, "_camelTouchDelegates", {
          value: new Set(),
          writable: true,
          enumerable: false,
          configurable: true,
        });
      }
      b._camelTouchDelegates.add(this);
    }
    return true;
  }

  // ZombieCamelTouch::vfunc_8 @ 0xb1a050
  unregisterFromBoardManager(board = null) {
    // sub_ab20e8 (0xab20e8): unregister touch delegate from board input dispatcher
    const b = board || this.m_board || null;
    this._touchDelegateRegistered = false;
    if (b && b._camelTouchDelegates instanceof Set) {
      b._camelTouchDelegates.delete(this);
    }
    return true;
  }

  // ZombieCamelTouch::vfunc_11 @ 0xb1a460
  onRemovingFromBoard(board = null) {
    // Zombie::vfunc_11 (0xc3c288) -> sub_b1a0a8 (0xb1a0a8) -> sub_b1a4b4 (0xb1a4b4) -> sub_b1a834 (0xb1a834)
    const b = board || this.m_board || null;
    this.cppInitBoardFlipEffect(b);
    this.cppSyncCardAndEtchingLayers(typeof this.m_cardType === "number" ? this.m_cardType : -1);
    if (this.m_cardState === 1) {
      // sub_b1a834(this, 1) (0xb1a834): Play_Zomb_Egypt_Match_Flip + show_symbol -> idle_symbol
      this.m_cardState = 1;
      if (b && typeof b._playSfx === "function") {
        b._playSfx("Play_Zomb_Egypt_Match_Flip");
      }
      if (this.m_boardFlipEffect) {
        this.m_boardFlipEffect.clip = "show_symbol";
        this.m_boardFlipEffect.loopClip = "idle_symbol";
      }
    }
    return true;
  }

  // ZombieCamelTouch::vfunc_16 @ 0xb1b930
  getGroundBaselineOrVisible() {
    // sub_c3e43c (0xc3e43c): invisible/untargetable in states 18 (WaitingToRise) & 19 (RisingFromGround) or before rising unless street zombie
    const st = typeof this.cppState === "function" ? this.cppState() : ZOMBIE_STATE.WALK;
    if (st === 18 || st === 19) return false;
    if (this.m_risenTimestamp === FLT_MAX_32 && !this.m_isStreetZombie) {
      return false;
    }
    // Zombie::vfunc_16 (0xc4f718)
    return Boolean(this.hp > 0 && !this.bleedingOut && !this.dyingHeadless);
  }

  // ZombieCamelTouch::vfunc_27 @ 0xb1b6b8
  drawBody(_gfx = null) {
    // Zombie::vfunc_27 (0xc4e098) + sub_9df8cc (0x9df8cc "zombie_camel_board_head_etching_norm") + sub_ac46dc (0xac46dc -150, -114)
    if (this.m_boardFlipEffect && this.m_boardFlipEffect.visible) {
      const boneX = Number(this._headEtchingBoneOffsetX || 0);
      const boneY = Number(this._headEtchingBoneOffsetY || 0);
      this.m_boardFlipEffect.x = Number(this.posX || 0) + boneX - 150.0;
      this.m_boardFlipEffect.y = (Number(this.posY || 0) - Number(this.posZ || 0)) + boneY - 114.0;
    }
    return true;
  }

  // ZombieCamelTouch::vfunc_28 @ 0xb1b998
  drawShadow(_gfx = null) {
    // 0xb1b998: shadow alpha 255 on street zombie (u8_479 != 0), else 0.3s fade-in after m_risenTimestamp (f32_464) via sub_7ca638(4)
    let alphaByte = 0;
    if (this.m_isStreetZombie) {
      alphaByte = 255;
    } else {
      const curTime = typeof this.cppTime === "function" ? this.cppTime() : 0;
      const s0 = (curTime - Number(this.m_risenTimestamp ?? FLT_MAX_32)) / 0.3;
      if (s0 > 0.0) {
        alphaByte = s0 >= 1.0 ? 255 : Math.trunc(s0 * 255.0);
      } else {
        alphaByte = 0;
      }
    }
    this._touchShadowAlpha = alphaByte / 255.0;
    return alphaByte;
  }

  // ZombieCamelTouch::vfunc_49 @ 0xb1baf0
  onSpawned(board = null, zSpec = null, fromStreet = false, _customX = null, specOverrides = null) {
    const b = board || this.m_board || null;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    if (typeof this.m_camelType !== "number") {
      this.setupFromProps(b, null);
    }
    this.initObject(b);

    if (fromStreet || (specOverrides && specOverrides.isStreetPreview)) {
      this.getWalkSpeed(b);
      return true;
    }

    if (specOverrides && typeof specOverrides._camelTypeEnum === "number") {
      this.m_camelType = specOverrides._camelTypeEnum;
      this._camelHeadUid = specOverrides._camelHeadUid || null;
    }

    // 0xb1baf0 -> sub_b16770 (0xb16770, replaced in libSnowie.so by libSnowie sub_8d494 @ 0x8d494;
    // with ZombieCamelProps destructor/init hooks 0xc13244 -> libSnowie sub_be310 @ 0xbe310 & 0xdb60ac -> libSnowie sub_be314 @ 0xbe314,
    // and sub_aae9f0 -> libSnowie sub_81b04 @ 0x81b04):
    // Default follower counts camel_onehump_touch -> 2, camel_twohump_touch -> 3, camel_manyhump_touch -> 5,
    // overridden by int32 ZombieCamelProps::SegmentCount (+0x270 = 624 via 0x5e0af4 in libSnowie sub_8d494) whenever SegmentCount != 0.
    const props = (typeof this.cppProps === "function" ? this.cppProps() : null)
      || (this.obb && this.obb.props && this.obb.props.objdata)
      || {};
    const typeId = String((zSpec && zSpec.id) || this.typeName || this.id || "").toLowerCase();
    let defaultFollowerCount = 0;
    if (typeId === "camel_onehump_touch") {
      defaultFollowerCount = 2;
    } else if (typeId === "camel_twohump_touch") {
      defaultFollowerCount = 3;
    } else if (typeId === "camel_manyhump_touch") {
      defaultFollowerCount = 5;
    }
    const segCountOverride = Math.trunc(Number(props.SegmentCount || 0));
    const followerCount = segCountOverride !== 0 ? Math.max(0, segCountOverride) : defaultFollowerCount;

    if (followerCount > 0 && !(specOverrides && specOverrides._camelFollower) && !this._touchFollowersSpawned) {
      this._touchFollowersSpawned = true;
      // sub_b165e4(this, 1, this) (0xb165e4): head segment has ZombieCamelSegmentType::head = 1
      this.m_camelType = 1;
      this._camelSegmentRole = "head";
      // ZombieCamelTouchDefault@ZombieProperties CamelSegmentOffset = 55 (+0x234 in sub_b16770 @ 0xb16770 / libSnowie sub_8d494 @ 0x8d494)
      const segOffsetBu = Number(props.CamelSegmentOffset) > 0 ? Number(props.CamelSegmentOffset) : 55.0;
      // ZombieCamelTouchDefault@ZombieProperties WalkCycleOffset = -10 (+0x240 in sub_b172cc @ 0xb172cc)
      const walkCycleOffsetFrames = Number.isFinite(Number(props.WalkCycleOffset)) ? Number(props.WalkCycleOffset) : -10;
      const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
      const cellW = (b && Number(b.CELL_W) > 0) ? Number(b.CELL_W) : (Number(shared.CELL_W) > 0 ? Number(shared.CELL_W) : 98.304);
      const stepPx = segOffsetBu * (cellW / 64.0);
      this._camelFollowers = [];

      if (b && typeof b.spawnZombie === "function") {
        for (let i = 0; i < followerCount; i++) {
          // libSnowie sub_8d494 -> orig_pvz2_0xb16770: (followerCount - 1 != i) ? 2 (body) : 3 (tail)
          const segEnum = (i < followerCount - 1) ? 2 : 3;
          const segRole = segEnum === 3 ? "tail" : "hump";
          const segTypeName = this.getCamelSegmentTypeName(segEnum);
          const segX = Number(this.x || 0) + (i + 1) * stepPx;
          const seg = b.spawnZombie(segTypeName, this.row, segX, false, {
            _camelFollower: true,
            _camelSegmentRole: segRole,
            _camelTypeEnum: segEnum,
            _camelHeadUid: this.uid,
          });
          if (seg) {
            seg.m_camelType = segEnum;
            seg._camelSegmentRole = segRole;
            if (typeof this.animOffset === "number") {
              // WalkCycleOffset (-10 frames at 30 fps = -1/3 s per segment in sub_10f5a74 @ 0x10f5a74)
              const deltaSec = ((i + 1) * walkCycleOffsetFrames) / 30.0;
              seg.animOffset = ((this.animOffset + deltaSec) % 3.0 + 3.0) % 3.0;
            }
            this._camelFollowers.push(seg);
          }
        }
      }
    }

    // sub_b1a4b4 (0xb1a4b4) + sub_b1ad14 (0xb1ad14)
    this.cppSyncCardAndEtchingLayers(typeof this.m_cardType === "number" ? this.m_cardType : -1);
    this.cppHideBaseBoardLayers();
    return true;
  }

  // ZombieCamelTouch::vfunc_168 @ 0xb1bd80
  getWalkSpeed(board = null) {
    // C++ 0xb1bd80 (InitStreetZombie): calls ZombieCamel::vfunc_168 (0xb16a9c), sub_b1a4b4(this, -1), sub_b1ad14(this), u8_479 = 1
    const isStreetCall = Boolean(this.isStreetPreview || this.isPreplaced || board === "street");
    if (isStreetCall || arguments.length === 0) {
      if (isStreetCall) {
        const typeId = String(this.typeName || this.id || "").toLowerCase();
        if (typeId !== this.getCamelSegmentTypeName(2) && typeId !== this.getCamelSegmentTypeName(3)) {
          this.m_camelType = 1;
          this._camelSegmentRole = "head";
        }
      }
      this.cppSyncCardAndEtchingLayers(-1);
      this.cppHideBaseBoardLayers();
      if (isStreetCall) {
        this.m_isStreetZombie = true;
      }
    }
    return Number.isFinite(Number(this.speed)) ? Number(this.speed) : undefined;
  }

  // ZombieCamelTouch::vfunc_169 @ 0xb1a070
  setupFromProps(board = null, _zProps = null) {
    // 0xb1a070: reset ZombieCamel (+0x448..+0x454) & ZombieCamelTouch (+0x458..+0x479) fields, then sub_b1a0a8 (0xb1a0a8)
    this.m_camelType = 0;
    this.m_isACamel = true;
    this.m_tooCloseToPrev = false;
    this.m_tooFarFromNext = false;
    this.m_signDamageIndex = 0;
    this.m_spawnDeathAnim = true;
    this.m_cardType = -1;
    this.m_cardState = -1;
    this.m_waitToRiseDelay = 0.0;
    this.m_risenTimestamp = FLT_MAX_32;
    this.m_isTutorialCamel = false;
    this.m_hasBeenMatched = false;
    this.m_isStreetZombie = false;
    return this.cppInitBoardFlipEffect(board);
  }

  // ZombieCamelTouch::vfunc_204 @ 0xb1bdf4
  shouldSwitchToHeadSign() {
    // 0xb1bdf4: 4-byte return (ZombieCamelTouch segments keep their Memory Match flip-board instead of switching to head sign)
  }

  // ZombieCamelTouch::vfunc_206 @ 0xb1bdbc
  getCamelSegmentTypeName(_segmentEnum = 2) {
    // 0xb1bdbc: returns "camel_segment_touch"
    return "camel_segment_touch";
  }

  // ZombieCamelTouch::vfunc_217 @ 0xb1c9ec
  enterStateWaitingToRise() {
    // ZS_CAMELTOUCH_WaitingToRise (state 18, 0xb1c9ec): stop anim, hide rig (sub_9e08d0(rig, 1)), set entity flags | 3
    if (typeof this.cppStopAnim === "function") this.cppStopAnim();
    this._pamInvisible = true;
    this._touchEntityFlags = (Number(this._touchEntityFlags) || 0) | 3;
  }

  // ZombieCamelTouch::vfunc_218 @ 0xb1cb00
  updateStateWaitingToRise() {
    // 0xb1cb00: once state elapsed time (sub_c4ff3c) > m_waitToRiseDelay (f32_460), enter state 19 (RisingFromGround)
    const elapsed = Number(this.m_cppStateTime || 0);
    if (elapsed > Number(this.m_waitToRiseDelay || 0.0)) {
      if (typeof this.cppSetState === "function") {
        this.cppSetState(19);
      }
    }
  }

  // ZombieCamelTouch::vfunc_219 @ 0xb1cb44
  exitStateWaitingToRise() {
    // 0xb1cb44: clear entity flags bits 0..1 (& ~3)
    this._touchEntityFlags = (Number(this._touchEntityFlags) || 0) & ~3;
  }

  // ZombieCamelTouch::vfunc_220 @ 0xb1cb54
  enterStateRisingFromGround() {
    // ZS_CAMELTOUCH_RisingFromGround (state 19, 0xb1cb54): spawn "tomb_dirt_anim" (sub_822c14) & play "Play_Gravestone_rumble"
    if (typeof this.cppStopAnim === "function") this.cppStopAnim();
    this._pamInvisible = false;
    this._touchRisingClipGround = true;
    this._touchEntityFlags = (Number(this._touchEntityFlags) || 0) | 3;
    this.posZ = -120.0;
    this.riseDur = 1.0;
    this.riseTimer = 1.0;
    this._tombDirtEffect = {
      clip: "tomb_dirt_anim",
      x: Number(this.posX || 0),
      y: Number(this.posY || 0) - 10.0,
    };
    const b = this.m_board || null;
    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_Gravestone_rumble");
    }
  }

  // ZombieCamelTouch::vfunc_221 @ 0xb1ce6c
  updateStateRisingFromGround() {
    // 0xb1ce6c: rise over 1.0s from -120.0 BU to 0.0 BU (sub_7ca638(3)), then enter Idle (0) if m_isTutorialCamel else Walk (1)
    const s8 = Math.min(Number(this.m_cppStateTime || 0), 1.0);
    let s0 = -120.0;
    if (s8 > 0.0) {
      s0 = s8 >= 1.0 ? 0.0 : (s8 * 120.0 - 120.0);
    }
    this.posZ = s0;
    this.riseTimer = Math.max(0.0, 1.0 - s8);
    if (s8 >= 1.0 && typeof this.cppSetState === "function") {
      this.cppSetState(this.m_isTutorialCamel ? ZOMBIE_STATE.IDLE : ZOMBIE_STATE.WALK);
    }
  }

  // ZombieCamelTouch::vfunc_222 @ 0xb1cf54
  exitStateRisingFromGround() {
    // 0xb1cf54: record m_risenTimestamp = TimeMgr::m_curTime, clear sub_9e08d0(rig, 0) and entity flags & ~3
    this.m_risenTimestamp = typeof this.cppTime === "function" ? this.cppTime() : 0;
    this._touchRisingClipGround = false;
    this._touchEntityFlags = (Number(this._touchEntityFlags) || 0) & ~3;
    this.posZ = 0.0;
    this.riseTimer = 0.0;
  }

  // ZombieCamelTouch::vfunc_223 @ 0xb1cfd4
  enterStateStunned() {
    // ZS_CAMELTOUCH_Stunned (state 20, 0xb1cfd4): stop active animation
    if (typeof this.cppStopAnim === "function") this.cppStopAnim();
  }

  // ZombieCamelTouch::vfunc_224 @ 0xb1d0a4
  updateStateStunned() {
    // 0xb1d0a4: read ZombieCamelTouchProps.PostMatchStunDuration (+0x258, default 3s via sub_b1c6cc) and resume walk via sub_c3e730
    const elapsed = Number(this.m_cppStateTime || 0);
    const props = (typeof this.cppProps === "function" ? this.cppProps() : null)
      || (this.obb && this.obb.props && this.obb.props.objdata)
      || {};
    const stunDuration = Number.isFinite(Number(props.PostMatchStunDuration))
      ? Number(props.PostMatchStunDuration)
      : 3.0;
    if (elapsed > stunDuration && typeof this.cppSetState === "function") {
      this.cppSetState(ZOMBIE_STATE.WALK);
    }
  }

  // ZombieCamelTouch::vfunc_225 @ 0xb1d0fc
  exitStateStunned() {
    // 0xb1d0fc: 4-byte return
  }

  // ZombieCamelTouch::vfunc_226 @ 0xb1c7f0
  evaluateCamelTileMatchGroup(touchEvent = null) {
    // 0xb1c7f0: touch-down hit test in 600p HitRect (vfunc_20 @ 0xc4d9ac) -> CamelMinigameModule::sub_747268 (0x747268)
    if (!touchEvent || Number(touchEvent.phase ?? 0) !== 0) return false;
    if (!this.m_isACamel) return false;
    const b = this.m_board || null;
    const tx = typeof touchEvent.boardX === "number"
      ? touchEvent.boardX
      : (b && typeof b._screenToBoardX === "function" ? b._screenToBoardX(Number(touchEvent.x || 0)) : Number(touchEvent.x || 0));
    const ty = typeof touchEvent.boardY === "number"
      ? touchEvent.boardY
      : (b && typeof b._screenToBoardY === "function" ? b._screenToBoardY(Number(touchEvent.y || 0)) : Number(touchEvent.y || 0));
    const rect = (b && typeof b._baseGetZombieCollisionRectBoard === "function")
      ? b._baseGetZombieCollisionRectBoard(this)
      : { mX: Math.trunc(Number(this.posX || 0) - 25), mY: Math.trunc(Number(this.posY || 0) - 100), mWidth: 60, mHeight: 110 };
    if (ty < rect.mY || ty >= rect.mY + rect.mHeight) return false;
    if (tx < rect.mX || tx >= rect.mX + rect.mWidth) return false;

    const st = typeof this.cppState === "function" ? this.cppState() : ZOMBIE_STATE.WALK;
    if (!this.m_isStreetZombie && st !== 19 && st !== 18 && st !== 20 && !this.m_hasBeenMatched) {
      if (b && b.camelMinigameModule && typeof b.camelMinigameModule.onCamelTouched === "function") {
        b.camelMinigameModule.onCamelTouched(this);
      } else if (typeof this.cppSetState === "function") {
        this.cppSetState(ZOMBIE_STATE.WALK);
      }
    }
    return true;
  }
}
