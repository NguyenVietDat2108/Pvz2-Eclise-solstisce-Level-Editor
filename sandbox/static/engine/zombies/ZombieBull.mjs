/**
 * ZombieBull.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBull.
 * RTTI Inheritance: ZombieBull -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23db6c8 (220 virtual slots)
 * Bound Solstice Entities: west_bull, west_bull_template
 */
import { Zombie } from "./Zombie.mjs";

export class ZombieBull extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23db6c8",
    virtualSlotCount: 220,
    rttiChain: [
      "ZombieBull",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "west_bull",
      "west_bull_template",
    ],
    referencedClipsAndEvents: [
      "launch",
      "POPANIM_EFFECTS_ZOMBIE_BULL_SHOCK",
      "onWalkAnimContinued",
      "onPawingAnimDone",
      "onPreRunAnimDone",
      "onRearingAnimDone",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieBull" });
    this.m_hasThrownRider = false; // u8_448 (+0x448)
    this.m_hitEntity = false;      // u8_449 (+0x449)
    this.m_walkCycled = false;     // u8_44a (+0x44a)
    this.m_damageState = 0;        // i32_44c (+0x44c)
    this.m_rigRunning = false;     // ZombieAnimRig_Bull u8_298 (+0x298)
    this.m_rigVisible = true;
    this._bullState = 0;
    this._bullSpawnInitDone = false;
    this._bullShrunkHandled = false;
    this._bullRiderHidden = false;
    this._playedBullDeathSfx = false;
  }

  cppResolveBullProps(board = null, zProps = null) {
    if (zProps && typeof zProps === "object") {
      return zProps;
    }
    const b = board || this.m_board || null;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    return (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || this.rawProps || {};
  }

  cppGetPanColumn() {
    const L = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
    const lawnX = Number(L.LAWN_X ?? 457);
    const cellW = Math.max(1, Number(L.CELL_W ?? 98.304));
    return ((Number(this.x) || lawnX) - lawnX) / cellW;
  }

  cppApplyBullDamageLayers(damageState = 0) {
    // sub_ae31fc (0xae31fc): toggles damage1_bull_* (stage 1) and damage2_bull_* (stage 2) on ZombieAnimRig_Bull
    const stg = Math.max(0, Math.min(2, Number(damageState) | 0));
    this.m_damageState = stg;
    this.damageStage = stg;
    return stg;
  }

  cppHideRiderLayers() {
    // sub_ae541c (0xae541c): hides zombie_cowboy_hat_back/front, zombie_imp_*, and _zombie_imp_head_top on ZombieAnimRig_Bull
    this._bullRiderHidden = true;
    return true;
  }

  // ZombieBull::vfunc_29 (0xae30a8) as Zombie.cppStep dispatches it, with the time step only. It runs Zombie::vfunc_29 (0xc3d7a0)
  // and the damage band. updateObject below is the (board, dt, ...) call the old runtime makes once per frame.
  vfunc_29(dt) {
    super.updateEntity(dt);
    this.cppSyncBullDamageState(this.cppResolveBullProps(this.m_board));
    return false;
  }

  // Damage band of ZombieBull::vfunc_29 (0xae30a8)
  cppSyncBullDamageState(props) {
    const maxHpInt = Math.max(3, Math.trunc(Number(this.maxHp ?? props.Hitpoints ?? 1300)));
    const thirdInt = Math.max(1, Math.trunc(maxHpInt / 3));
    const curHpInt = Math.max(0, Math.trunc(Number(this.hp ?? maxHpInt)));
    const bandQuot = Math.trunc(curHpInt / thirdInt);
    const nextDamageState = Math.max(0, Math.min(2, 2 - bandQuot));
    if (nextDamageState !== this.m_damageState) {
      this.cppApplyBullDamageLayers(nextDamageState);
    }
  }

  // ZombieBull::vfunc_29 @ 0xae30a8
  updateObject(board = null, _dt = 1 / 60, _spdFactor = 1.0, zProps = null) {
    // 0xae30a8: computes 3-band damage stage clamp(2 - int(hp) / int(maxHp / 3), 0, 2) -> sub_ae31fc (0xae31fc),
    // then delegates to Zombie::vfunc_29 (0xc3d7a0).
    const b = board || this.m_board || null;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    const props = this.cppResolveBullProps(b, zProps);
    if (!this._bullSpawnInitDone) {
      this._bullSpawnInitDone = true;
      this.onSpawned(b, props);
    }

    this.cppSyncBullDamageState(props);

    if (this.shrunk && !this._bullShrunkHandled) {
      this._bullShrunkHandled = true;
      this.onConditionApplied(b, 43);
    }

    if (this.smashTimer > 0) {
      if (this.smashClip === "bull stamp" || this._bullState === 17) {
        this.updateStatePawing(b);
      } else if (this.smashClip === "bull run lead in" || this._bullState === 18) {
        this.updateStatePreRun(b);
      } else if (this.smashClip === "bull jump back" || this._bullState === 20) {
        this.updateStateRearing(b);
      }
      return true;
    }

    if (this._bullState === 16 || this._bullNeedsEntryLeadIn) {
      this.updateStateEntering(b, props);
    }
    return false;
  }

  // ZombieBull::vfunc_49 @ 0xae3020
  onSpawned(board = null, zProps = null) {
    // 0xae3020: resets m_damageState (i32_44c = 0), m_walkCycled (u8_44a = 0), thrownRider (u8_448 = 0),
    // runs Zombie::vfunc_49 (0xc3d1f0), and enters state 16 ZS_BULL_Entering (sub_c3d428 @ 0xc3d428, default spawn x = 920.0f BU).
    const b = board || this.m_board || null;
    const props = this.cppResolveBullProps(b, zProps);
    this.m_damageState = 0;
    this.m_walkCycled = false;
    this.m_hasThrownRider = Boolean(this.thrownRider);
    this._baseBullWalkSpeed = Number(props.Speed ?? this.speed ?? 0.16);
    if (!this._bullSpawnInitDone) {
      return this;
    }
    if (!this.thrownRider && this._bullNeedsEntryLeadIn) {
      this.enterStateEntering(b, props);
    } else if (!this.thrownRider) {
      this.enterStateRunning(b, props);
    } else {
      this.enterStateWalk(b, props);
    }
    return this;
  }

  // ZombieBull::vfunc_71 @ 0xae53a0
  onConditionApplied(board = null, condEnumVal = -1) {
    // 0xae53a0: cond 43/44 (shrinking/shrunk) -> sub_ae541c (0xae541c) hides Imp rider layers immediately;
    // cond 58 (if u8_448 == 0) or cond 23 (hypnotized, keeping facing 0 until exitStateRearing) -> state 20 ZS_BULL_Rearing.
    const c = Number(condEnumVal);
    const b = board || this.m_board || null;
    if (c === 43 || c === 44) {
      return this.cppHideRiderLayers();
    }
    if (c === 58) {
      if (!this.m_hasThrownRider && !this.thrownRider) {
        return this.enterStateRearing(b);
      }
      return this;
    }
    if (c === 23) {
      this.walkingRight = false;
      return this.enterStateRearing(b);
    }
    return this;
  }

  // ZombieBull::vfunc_123 @ 0xae385c
  enterStateWalk(board = null, zProps = null) {
    board = this.cppBoardArg(board);
    // 0xae385c: queries walk speed via Zombie::vfunc_118, configures rig walk rate (sub_8ddaa4 @ 0x8ddaa4),
    // and delegates to Zombie::vfunc_123 (0xc50324) playing "bull walk" (ZombieAnimRig_Bull::vfunc_59 @ 0xae6370 with u8_298 == 0).
    const props = this.cppResolveBullProps(board, zProps);
    this._bullState = 1;
    this._bullCharging = false;
    this._bullNeedsEntryLeadIn = false;
    this.m_rigRunning = false;
    this.speed = Number(this._baseBullWalkSpeed ?? props.Speed ?? 0.16);
    this.smashClip = null;
    return true;
  }

  // ZombieBull::vfunc_137 @ 0xae5cfc
  exitStateElectrocute(_prevOrNextState = 0) {
    // 0xae5cfc: hides ZombieAnimRig_Bull (sub_9e08ec @ 0x9e08ec) and calls Zombie::vfunc_137 (0xc52548).
    this.m_rigVisible = false;
    return true;
  }

  // ZombieBull::vfunc_138 @ 0xae5d30
  enterStateAsh() {
    // 0xae5d30: 1-instruction ret; mechanical ZombieBull does not spawn an ash pile on enterStateAsh.
    return;
  }

  // ZombieBull::vfunc_139 @ 0xae5d34
  updateStateAsh() {
    // 0xae5d34: transitions immediately from ZS_Ash (state 6) to state 4 collapse/die (sub_c3d428 @ 0xc3d428).
    this._bullState = 4;
    return 4;
  }

  // ZombieBull::vfunc_140 @ 0xae5d40
  exitStateAsh() {
    // 0xae5d40: 1-instruction ret on exiting ZS_Ash.
    return;
  }

  // ZombieBull::vfunc_170 @ 0xae4f64
  onPopAnimEvent(board = null, eventName = "", zProps = null, fallbackRiderId = "", impThrowSfx = "", bullThrowSfx = "") {
    // 0xae4f64: on 6-char frame event "launch" (bull jump back frame 65), invokes sub_ae4ff8 (0xae4ff8) to detach & toss west_bullrider.
    if (String(eventName) !== "launch") {
      return false;
    }
    const b = board || this.m_board || null;
    const props = this.cppResolveBullProps(b, zProps);
    this._bullCharging = false;
    this._bullRechargeRem = Math.max(1.5, Number(props.BullRunAgainDelay || 3.0));
    const launchOffsetCheck = this.getRiderLaunchHorizontalOffset();
    if (this.m_hasThrownRider || this.thrownRider) {
      return launchOffsetCheck < 0;
    }
    // sub_ae4ff8 (0xae4ff8): if shrunk/shrinking (conds 43/44), rider Imp is NOT spawned!
    if (this.shrunk) {
      this.cppHideRiderLayers();
      this.m_hasThrownRider = true;
      this.thrownRider = true;
      return false;
    }
    this.cppHideRiderLayers();
    this.m_hasThrownRider = true;
    this.thrownRider = true;
    if (!b) {
      return true;
    }
    if (typeof b._playSfx === "function") {
      const pan = this.cppGetPanColumn();
      if (impThrowSfx) b._playSfx(impThrowSfx, pan);
      if (bullThrowSfx) b._playSfx(bullThrowSfx, pan);
    }
    const riderAlias = (b.zombieMap && b.zombieMap.has("west_bullrider"))
      ? "west_bullrider"
      : String(fallbackRiderId || "west_bullrider");
    if (b.zombieMap && b.zombieMap.has(riderAlias.toLowerCase())) {
      const L = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
      const lawnX = Number(L.LAWN_X ?? 457);
      const cellW = Number(L.CELL_W ?? 98.304);
      const cellH = Number(L.CELL_H ?? 117.0);
      const cols = Number(L.COLS ?? 9);
      const boardToPx = Number(L.BOARD_TO_PX ?? (cellW / 64.0));
      const clampFn = typeof L.clamp === "function" ? L.clamp : ((v, lo, hi) => Math.max(lo, Math.min(hi, v)));
      const bpxYB = cellH / 76.0;
      // sub_ae4ff8 (0xae5188): g_data_0x2581858 = -60.0f BU X, g_data_0x258185c = +50.0f BU Z; vfunc_206 tosses -256.0f BU in 0.75s
      const riderStartX = clampFn(this.x - 60.0 * boardToPx, lawnX + 20, lawnX + cols * cellW);
      const riderTargetX = Math.max(lawnX + 0.45 * cellW, this.x - 256.0 * boardToPx);
      const spawnedImp = b.spawnZombie(riderAlias, this.row, riderStartX, false, {
        thrownRider: true,
        zHeightBoard: 50.0,
        launchLiftY: 50.0 * bpxYB,
        launchArc: typeof b._h4_makeTosserLaunchArc === "function"
          ? b._h4_makeTosserLaunchArc(riderStartX, riderTargetX, 50.0, 0.0, 220.0, 0.75)
          : null,
      });
      if (spawnedImp && this.hypnotized) {
        spawnedImp.hypnotized = true;
        spawnedImp.walkingRight = true;
      }
    }
    return true;
  }

  // ZombieBull::vfunc_172 @ 0xae5cd4
  playElectrocuteEffect() {
    // 0xae5cd4: hides Imp rider layers via sub_ae541c (0xae541c) and calls Zombie::vfunc_172 (0xc51fb0).
    this.cppHideRiderLayers();
    return this.getElectrocuteEffectPam();
  }

  // ZombieBull::vfunc_189 @ 0xbffb4c
  getElectrocuteEffectPam() {
    // 0xbffb4c: returns "POPANIM_EFFECTS_ZOMBIE_BULL_SHOCK".
    return "POPANIM_EFFECTS_ZOMBIE_BULL_SHOCK";
  }

  // ZombieBull::vfunc_197 @ 0xae3a64
  enterStateDieForZombie(board = null) {
    board = this.cppBoardArg(board);
    // 0xae3a64: plays "Play_Zomb_WildWest_Bull_Death" (sub_10b0608 @ 0x10b0608) and delegates to Zombie::vfunc_197 (0xc51a40).
    const b = board || this.m_board || null;
    // ZombieBullVeteran also has it as SoundOnDeath, which the damage code has played
    const played = this._playedBullDeathSfx || (this.soundOnDeath && (this._playedDeathSfx || this._cppDeathSfx));
    if (!played && b && typeof b._playSfx === "function") {
      this._playedBullDeathSfx = true;
      b._playSfx("Play_Zomb_WildWest_Bull_Death", this.cppGetPanColumn());
    }
    return true;
  }

  // ZombieBull::vfunc_198 @ 0xae5c5c
  getRiderLaunchHorizontalOffset() {
    // 0xae5c5c: returns 20.0f while rider is still mounted (u8_448 == 0), else -50.0f.
    return (this.m_hasThrownRider || this.thrownRider) ? -50.0 : 20.0;
  }

  // ZombieBull::vfunc_204 @ 0xae4b14
  canBullStartCharge(board = null, _hitEntity = null, zProps = null, caches = null, zWorld = "") {
    // 0xae4b14: checks immobilization/death guard sub_c3e204 (0xc3e204); if clear, transitions to state 20 ZS_BULL_Rearing (sub_c3d428 @ 0xc3d428).
    if (this.hp <= 0 || this.dying || (this.freezeTimer || 0) > 0 || (this.stunTimer || 0) > 0 || (this.butterTimer || 0) > 0) {
      return false;
    }
    const b = board || this.m_board || null;
    this.exitStateRunning(b);
    const riderId = (b && b.zombieMap && b.zombieMap.has("west_bullrider"))
      ? "west_bullrider"
      : ((caches && caches.impByWorld && caches.impByWorld.get(zWorld)) || (caches && caches.defaultImpId) || "west_bullrider");
    this.enterStateRearing(b, zProps, riderId);
    return true;
  }

  // ZombieBull::vfunc_205 @ 0xae3b20
  enterStateEntering(board = null, zProps = null) {
    board = this.cppBoardArg(board);
    // 0xae3b20: enables ground-track motion (sub_c51f94 @ 0xc51f94), plays "bull walk" with "onWalkAnimContinued"
    // at BullEnterSpeed (+0x24c = 0.3, sub_8ddaa4 @ 0x8ddaa4), and plays "Play_Zomb_WildWest_Bull_Snort".
    const b = board || this.m_board || null;
    const props = this.cppResolveBullProps(b, zProps);
    this._bullState = 16;
    this._bullNeedsEntryLeadIn = true;
    this._bullCharging = false;
    this.m_rigRunning = false;
    this.speed = Number(props.BullEnterSpeed ?? 0.3);
    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_Zomb_WildWest_Bull_Snort", this.cppGetPanColumn());
    }
    return true;
  }

  // ZombieBull::vfunc_206 @ 0xae3de8
  updateStateEntering(board = null, zProps = null) {
    // 0xae3de8: checks boardX <= BullPawLocation (+0x248 = 810.0f) and transitions to state 17 ZS_BULL_Pawing, clearing u8_44a.
    const b = board || this.m_board || null;
    const props = this.cppResolveBullProps(b, zProps);
    const boardX = b && typeof b._screenToBoardX === "function" ? b._screenToBoardX(this.x) : 920.0;
    const pawLoc = Number(props.BullPawLocation ?? 810.0);
    if (!this.thrownRider && boardX <= pawLoc) {
      this.m_walkCycled = false;
      this.exitStateEntering(b, props);
      this.enterStatePawing(b, props);
      return true;
    }
    this.m_walkCycled = false;
    return false;
  }

  // ZombieBull::vfunc_207 @ 0xae3e3c
  exitStateEntering(_board = null, zProps = null) {
    // 0xae3e3c: calls Zombie::vfunc_125 (exitStateWalk) when leaving ZS_BULL_Entering.
    const props = this.cppResolveBullProps(_board, zProps);
    this._bullNeedsEntryLeadIn = false;
    this.speed = Number(this._baseBullWalkSpeed ?? props.Speed ?? 0.16);
    return true;
  }

  // ZombieBull::vfunc_208 @ 0xae3e48
  enterStatePawing(board = null, zProps = null) {
    board = this.cppBoardArg(board);
    // 0xae3e48: plays one-shot "bull stamp" (100 frames @ 24 fps = 4.167s, sub_ae4054 @ 0xae4054) with callback
    // "onPawingAnimDone", and plays both "Play_Zomb_WildWest_Bull_Snort" and "Play_Zomb_WildWest_Bull_FS_Scuff".
    const b = board || this.m_board || null;
    const props = this.cppResolveBullProps(b, zProps);
    this._bullState = 17;
    this._bullNeedsEntryLeadIn = false;
    this._bullCharging = false;
    this.m_rigRunning = false;
    const bPam = b && typeof b._getPam === "function" ? b._getPam("zombie", this.assetId || this.id) : null;
    const bRig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const stampDur = (bRig && bPam && bRig.hasClip && bRig.hasClip(bPam, "bull stamp"))
      ? bRig.getClipDuration(bPam, "bull stamp", 100.0 / 24.0)
      : (100.0 / 24.0);
    const leadDur = (bRig && bPam && bRig.getClipDuration)
      ? bRig.getClipDuration(bPam, "bull run lead in", 13.0 / 24.0)
      : (13.0 / 24.0);
    if (b && typeof b._playSfx === "function") {
      const pan = this.cppGetPanColumn();
      b._playSfx("Play_Zomb_WildWest_Bull_Snort", pan);
      b._playSfx("Play_Zomb_WildWest_Bull_FS_Scuff", pan);
    }
    this.eating = false;
    this._gsActive = false;
    this.smashClipOffset = 0;
    this.smashElapsed = 0;
    if (stampDur > 0) {
      this.smashClip = "bull stamp";
      this.smashTimer = stampDur + leadDur;
      this._pendingWindupAction = {
        kind: "bull_stamp_done",
        fireSec: stampDur,
        fired: false,
        nextClip: "bull run lead in",
        leadInFireSec: stampDur + Math.max(0.05, leadDur - (1.0 / 24.0)),
      };
    } else {
      this.enterStatePreRun(b, props);
      this.smashClip = "bull run lead in";
      this.smashTimer = leadDur;
      this._pendingWindupAction = {
        kind: "bull_lead_in",
        fireSec: Math.max(0.05, leadDur - (1.0 / 24.0)),
        fired: false,
      };
    }
    return true;
  }

  // ZombieBull::vfunc_209 @ 0xae4298
  updateStatePawing(_board = null) {
    // 0xae4298: 1-instruction ret while stationary in "bull stamp".
    return;
  }

  // ZombieBull::vfunc_210 @ 0xae429c
  exitStatePawing(_board = null) {
    // 0xae429c: 1-instruction ret on finishing "bull stamp".
    return;
  }

  // ZombieBull::vfunc_211 @ 0xae42a0
  enterStatePreRun(board = null, zProps = null) {
    board = this.cppBoardArg(board);
    // 0xae42a0: enables ground-track root motion (sub_c4c7b8 @ 0xc4c7b8), plays one-shot "bull run lead in"
    // (13 frames @ 24 fps = 0.542s, sub_ae4418 @ 0xae4418) with callback "onPreRunAnimDone" at BullRunSpeed (+0x244 = 1.0).
    const props = this.cppResolveBullProps(board, zProps);
    this._bullState = 18;
    this._bullPreRunSpeed = Number(props.BullRunSpeed ?? 1.0);
    return true;
  }

  // ZombieBull::vfunc_212 @ 0xae4654
  updateStatePreRun(_board = null) {
    // 0xae4654: 1-instruction ret during "bull run lead in".
    return;
  }

  // ZombieBull::vfunc_213 @ 0xae4658
  exitStatePreRun(_board = null) {
    // 0xae4658: clears root-motion flag bit 0 via sub_c4c7b8(this, 0) when leaving ZS_BULL_PreRun.
    this._bullPreRunSpeed = 0;
    return;
  }

  // ZombieBull::vfunc_214 @ 0xae4660
  enterStateRunning(board = null, zProps = null) {
    board = this.cppBoardArg(board);
    // 0xae4660: enables ground-track root motion (sub_c4c7b8 @ 0xc4c7b8), sets ZombieAnimRig_Bull::m_running (+0x298 = 1)
    // to select "bull run" (27 frames @ 24 fps) at BullRunSpeed (+0x244 = 1.0), and clears condition 6 (sub_c3ec44 @ 0xc3ec44).
    const props = this.cppResolveBullProps(board, zProps);
    this._bullState = 19;
    this._bullNeedsEntryLeadIn = false;
    this._bullCharging = true;
    this.m_rigRunning = true;
    this.m_hitEntity = false;
    this._bullActiveRunSpeed = Number(props.BullRunSpeed ?? 1.0);
    return true;
  }

  // ZombieBull::vfunc_215 (0xae4818) queries mask 0x26, so besides plants any zombie of the other side in the BuckRect
  // counts (every zombie class keeps height 2): a hypnotized zombie stops the charge like a plant does
  cppFindBuckZombie(board, buckRectB) {
    const b = board || this.m_board || null;
    if (!b || !Array.isArray(b.zombies) || typeof b._getZombieCollisionRectBoard !== "function") return null;
    return b.zombies.find((oz) => {
      if (!oz || oz === this || oz.row !== this.row || !(oz.hp > 0) || oz.bleedingOut || oz.dyingHeadless || oz.mowedDown) return false;
      if (Boolean(oz.hypnotized) === Boolean(this.hypnotized)) return false;
      const r = b._getZombieCollisionRectBoard(oz);
      return Boolean(r && r.mWidth > 0 && r.mHeight > 0 && b._rectsOverlapStrictBoard(buckRectB, r));
    }) || null;
  }

  // ZombieBull::vfunc_215 @ 0xae4818
  updateStateRunning(board = null, zProps = null, caches = null, zWorld = "") {
    // 0xae4818: queries BuckRect (+0x234..0x240: mX=-45, mY=10, mWidth=40, mHeight=80) for opposing targets
    // with target height >= 2 (normal/tall) or PlantBrambleBush (sub_100e3dc @ 0x100e3dc), then invokes vfunc_204.
    const b = board || this.m_board || null;
    if (!b || this.thrownRider || this.m_hasThrownRider || !this._bullCharging) {
      return false;
    }
    const props = this.cppResolveBullProps(b, zProps);
    const br = props.BuckRect;
    if (!br || typeof b._screenToBoardX !== "function") {
      return false;
    }
    const zPosXBull = b._screenToBoardX(this.x);
    const buckRectB = {
      mX: Math.trunc(zPosXBull + Number(br.mX ?? -45)),
      mY: Math.trunc(222.0 + this.row * 76.0 - Number(br.mY ?? 10) - Number(br.mHeight ?? 80)),
      mWidth: Math.max(8, Math.trunc(Number(br.mWidth ?? 40))),
      mHeight: Math.max(16, Math.trunc(Number(br.mHeight ?? 80))),
    };
    const buckPlant = Array.isArray(b.plants) ? b.plants.find((bp) => {
      if (!bp || bp.row !== this.row || !b._isPlantTargetable(bp) || bp.invulnerable || bp.isMint) return false;
      const bpm = b._h4_getPlantMeta(bp);
      const bpFw = (bpm && bpm.frameworkChain) || [];
      if (b._h4_hasExact(bpFw, "PlantSpikeweed") || b._h4_hasExact(bpFw, "PlantSpikerock") || b._h4_hasExact(bpFw, "PlantGoldLeaf")) return false;
      const bHeight = b._h4_plantHeightName(bp);
      if ((bHeight === "ground" || bHeight === "low") && !b._h4_hasExact(bpFw, "PlantBrambleBush")) return false;
      return b._rectsOverlapStrictBoard(buckRectB, b._getPlantCollisionRectBoard(bp));
    }) : null;
    const buckHit = buckPlant || this.cppFindBuckZombie(b, buckRectB);
    if (buckHit) {
      this.m_hitEntity = true;
      this.m_walkCycled = false;
      return this.canBullStartCharge(b, buckHit, props, caches, zWorld);
    }
    this.m_walkCycled = false;
    return false;
  }

  // ZombieBull::vfunc_216 @ 0xae4b50
  exitStateRunning(_board = null) {
    // 0xae4b50: clears ZombieAnimRig_Bull::m_running (+0x298 = 0) and clears root-motion flag bit 0 (sub_c4c7b8 @ 0xc4c7b8).
    this.m_rigRunning = false;
    this._bullCharging = false;
    return true;
  }

  // ZombieBull::vfunc_217 @ 0xae4b7c
  enterStateRearing(board = null, zProps = null, riderId = "west_bullrider") {
    board = this.cppBoardArg(board);
    // 0xae4b7c: enables root-motion flag (sub_c4c7b8 @ 0xc4c7b8), plays one-shot "bull jump back" (115 frames @ 24 fps = 4.792s,
    // sub_ae4d60 @ 0xae4d60) with callback "onRearingAnimDone", and plays "Play_Zomb_WildWest_Imp_VO_Giggle".
    const b = board || this.m_board || null;
    this.cppResolveBullProps(b, zProps);
    this._bullState = 20;
    this._bullCharging = false;
    this.m_rigRunning = false;
    const bPam = b && typeof b._getPam === "function" ? b._getPam("zombie", this.assetId || this.id) : null;
    const bRig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const buckDur = (bRig && bPam && bRig.getClipDuration)
      ? bRig.getClipDuration(bPam, "bull jump back", 115.0 / 24.0)
      : (115.0 / 24.0);
    if (!this.shrunk && !this.m_hasThrownRider && !this.thrownRider && b && typeof b._playSfx === "function") {
      b._playSfx("Play_Zomb_WildWest_Imp_VO_Giggle", this.cppGetPanColumn());
    }
    this.eating = false;
    this._gsActive = false;
    this.smashClip = "bull jump back";
    this.smashClipOffset = 0;
    this.smashTimer = buckDur;
    this.smashElapsed = 0;
    this._bullRearDur = buckDur;
    this._pendingWindupAction = {
      kind: "bull_buck",
      fireSec: 65.0 / 24.0,
      rearDoneSec: Math.max(66.0 / 24.0, buckDur - (1.0 / 60.0)),
      fired: false,
      riderId: riderId || "west_bullrider",
    };
    return true;
  }

  // ZombieBull::vfunc_218 @ 0xae539c
  updateStateRearing(_board = null) {
    // 0xae539c: 1-instruction ret during "bull jump back".
    return;
  }

  // ZombieBull::vfunc_219 @ 0xae5c98
  exitStateRearing(_board = null) {
    // 0xae5c98: if hypnotized (cond 23, sub_c3e44c @ 0xc3e44c), flips rig horizontal facing via sub_c41290(this, 1).
    if (this.hypnotized) {
      this.walkingRight = true;
    }
    return true;
  }
}

Promise.resolve().then(() => {
  const Reg = typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
  if (!Reg) return;
  const methods = {};
  for (const k of Object.getOwnPropertyNames(ZombieBull.prototype)) {
    if (k !== "constructor" && typeof ZombieBull.prototype[k] === "function") {
      methods[k] = ZombieBull.prototype[k];
    }
  }
  Reg.defineVirtualMethods("ZombieBull", "Zombie", methods);
});
