import { nativeLibcRandModulo } from "../core/NativeLibcRandom.mjs";
// ZombieModernSuperfanImp.mjs
// Pure ES6 implementation of libPVZ2.so ZombieModernSuperfanImp (230 virtual slots).
// RTTI Inheritance: ZombieModernSuperfanImp -> ZombieImp -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Bound Solstice Entities: modern_superfanimp, superfanimp_template1, superfanimp_template2, superfanimp_template3, lunar_superfanimp, modern_superfanimp_template

import { ZombieImp } from "./ZombieImp.mjs";
import { ZOMBIE_STATE } from "../core/CppCores.mjs";

// ZombieModernSuperfanImp state registered by sub_bbfaa0 (0xbbfaa0):
//   21 -> ZMSIZS_CheerForTheEnd (enter: 227 @ 0xbc03cc, update: 228 @ 0xbc0718, exit: 229 @ 0xbc071c)
const ZMSIZS_CHEER_FOR_THE_END = 21;

export class ZombieModernSuperfanImp extends ZombieImp {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f5628",
    virtualSlotCount: 230,
    rttiChain: ["ZombieModernSuperfanImp", "ZombieImp", "ZombieBasic", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["modern_superfanimp", "superfanimp_template1", "superfanimp_template2", "superfanimp_template3", "lunar_superfanimp", "modern_superfanimp_template"],
    referencedClipsAndEvents: ["eplode", "land", "land2", "use_action", "onCheerForTheEndAnimStopped"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieModernSuperfanImp" });
    this.m_triggerColumn = 0; // +0x458 (0xbc00d4, 0xbc0298, 0xbc02ec)
    this.m_useExplosiveLand = false; // AnimRig +0x2a8 (0xbc00d4, 0xbc0298, 0xbc1234)
  }

  // ZombieModernSuperfanImp::vfunc_49 @ 0xbc00d4
  onSpawned(board=null) {
    // 0xbc00d4: calls Zombie::vfunc_49 (0xc3d1f0), resolves ZombieModernSuperfanImpProps via sub_bc013c (0xbc013c),
    // picks uniform integer m_triggerColumn (+0x458) in [MinTriggerColumn (+0x234), MaxTriggerColumn (+0x238)] (libc rand()%span, bc0108..11c),
    // and clears animRig->u8_2a8 = 0 (m_useExplosiveLand = false)
    if (typeof super.onSpawned === "function") super.onSpawned();
    const props = this.cppResolveSuperfanProps();
    const minCol = Math.trunc(Number(props.MinTriggerColumn ?? 0));
    const maxCol = Math.max(minCol, Math.trunc(Number(props.MaxTriggerColumn ?? minCol)));
    const span = (maxCol + 1) - minCol;
    this.m_triggerColumn = minCol + nativeLibcRandModulo(board||this.m_board,span);
    this.m_useExplosiveLand = false;
    if (this.m_animRig) this.m_animRig.m_useExplosiveLand = false;
    if (typeof this.speed === "number" && this.speed > 0) {
      this._savedWalkSpeed = this.speed;
    }
    if (typeof this.eatDps === "number" && this.eatDps > 0) {
      this._savedEatDps = this.eatDps;
    }
    this._superfanSpawnInited = true;
    this._superfanExploding = false;
    this._superfanDetonated = false;
    return this.m_triggerColumn;
  }

  // ZombieModernSuperfanImp::vfunc_124 @ 0xbc02ec
  updateStateWalk() {
    // 0xbc02ec: if m_triggerColumn (+0x458) >= floor((boardX - 200.0f) * 0.015625f), (u8_24 & 2) != 0 (zombie team),
    // and !sub_c3e204(this) (0xc3e204: alive), enters state 21 (ZMSIZS_CheerForTheEnd) via sub_c3d428 (0xc3d428)
    if (!this._superfanSpawnInited) this.onSpawned();
    const b = this.m_board;
    const lawnX = Number((b && b.LAWN_X) || 200);
    const cellW = Math.max(1, Number((b && b.CELL_W) || 64));
    const boardX = (b && typeof b._screenToBoardX === "function")
      ? b._screenToBoardX(this.x)
      : (200.0 + (((this.x || 0) - lawnX) / cellW) * 64.0);
    const curCol = Math.floor((boardX - 200.0) * 0.015625);
    if (this.m_triggerColumn >= curCol && this.cppIsZombieTeam() && !this.cppIsDeadOrDying()) {
      return this.cppSetState(ZMSIZS_CHEER_FOR_THE_END, false);
    }
    if (typeof super.updateStateWalk === "function") return super.updateStateWalk();
    return 0;
  }

  // ZombieModernSuperfanImp::vfunc_170 @ 0xbc0960
  onPopAnimEvent(cmd = "", _arg = "", _frame = 0) {
    // 0xbc0960: when !sub_c3e204(this) (alive), (u8_24 & 2) != 0 (zombie team), active clip is "eplode" or "land",
    // and event == "use_action" (f24 of "eplode", f38 of "land"), marks untargetable/ash-only (0xc4bbb4, 0xc4c80c,
    // 0xc3cdc4, 0xc4c828) and queries sub_86f2ec (0x86f2ec) on single cell (expCol, expRow) to deal ExplosionDamage (+0x22c)
    const activeClip = String((this._cppAnim && this._cppAnim.clip) || this.smashClip || "");
    const cleanCmd = String(cmd || "").replace(/\(\)$/, "");
    if (
      !this._superfanDetonated &&
      !this.cppIsDeadOrDying() &&
      this.cppIsZombieTeam() &&
      cleanCmd === "use_action" &&
      (activeClip === "eplode" || activeClip === "land")
    ) {
      this._superfanDetonated = true;
      this._superfanExploding = true;
      this.cppFreezeSpeed();
      this.untargetable = true;
      this.isUntargetable = true;
      this._noLoot = true;
      this.butterTimer = 0;
      this.slowTimer = 0;
      const b = this.m_board;
      const props = this.cppResolveSuperfanProps();
      // ZOMBIEPROPERTIES.json ZombieModernSuperfanImpDefault ExplosionDamage = 900; ZombieLunarSuperfanImpDefault ExplosionDamage = 301
      const expDmg = Number(props.ExplosionDamage ?? 900);
      if (b) {
        const lawnX = Number(b.LAWN_X || 200);
        const lawnY = Number(b.LAWN_Y || 160);
        const cellW = Math.max(1, Number(b.CELL_W || 64));
        const cellH = Math.max(1, Number(b.CELL_H || 76));
        const boardX = typeof b._screenToBoardX === "function"
          ? b._screenToBoardX(this.x)
          : (200.0 + (((this.x || 0) - lawnX) / cellW) * 64.0);
        const expCol = Math.floor((boardX - 200.0) * 0.015625);
        const visRow = typeof this.visualRow === "number" ? this.visualRow : Number(this.row || 0);
        const boardY = 160.0 + (visRow + 0.5) * 76.0;
        const expRow = Math.floor((boardY - 160.0) / 76.0);
        if (Array.isArray(b.explosions)) {
          b.explosions.push({ x: this.x, y: lawnY + (expRow + 0.5) * cellH, t: 0.45, scale: 0.85 });
        }
        if (Array.isArray(b.plants) && typeof b._damagePlantFromEat === "function") {
          for (let pi = b.plants.length - 1; pi >= 0; pi--) {
            const p = b.plants[pi];
            if (!p || p.row !== expRow || p.col !== expCol || p.invulnerable || p.isMint) continue;
            b._damagePlantFromEat(this, p, expDmg);
          }
        }
      }
      return 1;
    }
    return 0;
  }

  // Native cannon caller already checked the source-position gate at bc0298.
  launchNativeCannonArc(...args) {
    const ok=super.launchThrownImpArc(...args);
    this.m_useExplosiveLand=true;
    if(this.m_animRig)this.m_animRig.m_useExplosiveLand=true;
    return ok;
  }

  // ZombieModernSuperfanImp::vfunc_206 @ 0xbc0298
  launchThrownImpArc(fromPunt = true) {
    // 0xbc0298: checks boardX > (m_triggerColumn << 6) + 232; when true, delegates to Imp base launch (0xb564c8)
    // and sets animRig->u8_2a8 = 1 (m_useExplosiveLand = true) so landing plays "land" instead of "land2" (0xbc1234).
    // Rightward plant knockbacks (PlantChardGuard sub_e764ac -> sub_69f640) call ZombieTosserSubSystem directly without vfunc_206.
    if (!this._superfanSpawnInited) this.onSpawned();
    if (fromPunt !== true && this.launchArc && typeof this.launchArc.endX === "number" && typeof this.launchArc.startX === "number" && this.launchArc.endX >= this.launchArc.startX) {
      this.m_useExplosiveLand = false;
      if (this.m_animRig) this.m_animRig.m_useExplosiveLand = false;
      return false;
    }
    const b = this.m_board;
    const lawnX = Number((b && b.LAWN_X) || 200);
    const cellW = Math.max(1, Number((b && b.CELL_W) || 64));
    const refScreenX = typeof this._preArcScreenX === "number"
      ? this._preArcScreenX
      : ((this.launchArc && typeof this.launchArc.startX === "number") ? this.launchArc.startX : (this.x || 0));
    const boardX = (b && typeof b._screenToBoardX === "function")
      ? b._screenToBoardX(refScreenX)
      : (200.0 + ((refScreenX - lawnX) / cellW) * 64.0);
    if (boardX > ((this.m_triggerColumn << 6) + 232)) {
      if (!fromPunt && typeof super.launchThrownImpArc === "function") {
        super.launchThrownImpArc();
      }
      this.m_useExplosiveLand = true;
      if (this.m_animRig) this.m_animRig.m_useExplosiveLand = true;
      return true;
    }
    return false;
  }

  // ZombieModernSuperfanImp::vfunc_222 @ 0xbc0720
  finishImpLanding(clipName = "") {
    // 0xbc0720: if clipName == "land2" and !sub_c3e204(this) (alive), clears death suppression (0xc3cdc4) and
    // invokes secondary state hook to resume ZS_Walk (state 1); otherwise calls sub_bc07ac (0xbc07ac) to remove entity
    this.cppStopAnim();
    this._landingActive = false;
    if (String(clipName || "") === "land2" && !this.cppIsDeadOrDying()) {
      this._superfanExploding = false;
      this.cppRestoreSpeed();
      this.m_cppState = ZOMBIE_STATE.WALK;
      return 1;
    }
    return this.cppDestroyAfterExplosion();
  }

  // ZombieModernSuperfanImp::vfunc_227 @ 0xbc03cc
  enterStateZmsizsCheerForTheEnd() {
    // 0xbc03cc -> sub_bc0538 (0xbc0538): plays "eplode" (132f, 4.400s) once with reflected callback "onCheerForTheEndAnimStopped"
    this.eating = false;
    this._gsActive = false;
    this._superfanExploding = true;
    this.cppFreezeSpeed();
    this.cppPlayAnim("eplode", "once", this.cppOnCheerForTheEndAnimStopped);
    return 0;
  }

  // ZombieModernSuperfanImp::vfunc_228 @ 0xbc0718
  updateStateZmsizsCheerForTheEnd() {
    // 0xbc0718: 1-instruction ret; PopAnim event "use_action" (f24) and completion callback drive detonation and removal
    this.cppFreezeSpeed();
  }

  // ZombieModernSuperfanImp::vfunc_229 @ 0xbc071c
  exitStateZmsizsCheerForTheEnd() {
    // 0xbc071c: 1-instruction ret
  }

  // Freeze horizontal walk speed & suppress melee bite in default mode while playing stationary "eplode", "land", or "land2"
  cppFreezeSpeed() {
    if (typeof this.speed === "number" && this.speed > 0) {
      this._savedWalkSpeed = this.speed;
    }
    if (typeof this.eatDps === "number" && this.eatDps > 0) {
      this._savedEatDps = this.eatDps;
    }
    this.speed = 0;
    this.eatDps = 0;
    this.ignorePlantCollision = true;
  }

  // Restore saved walk speed & melee bite when returning to ZS_Walk after "land2"
  cppRestoreSpeed() {
    if (typeof this._savedWalkSpeed === "number" && this._savedWalkSpeed > 0) {
      this.speed = this._savedWalkSpeed;
    }
    if (typeof this._savedEatDps === "number" && this._savedEatDps > 0) {
      this.eatDps = this._savedEatDps;
    }
    this.ignorePlantCollision = false;
  }

  // Reflected callback "onCheerForTheEndAnimStopped" (0xbc03cc) -> sub_bc07ac (0xbc07ac)
  cppOnCheerForTheEndAnimStopped() {
    this.cppStopAnim();
    return this.cppDestroyAfterExplosion();
  }

  // sub_bc07ac (0xbc07ac): clears suppression flag (0xc3cdc4) and removes ash pile from board
  cppDestroyAfterExplosion() {
    if (this.cppState() === ZMSIZS_CHEER_FOR_THE_END) {
      this.cppSetState(ZOMBIE_STATE.WALK, false);
    }
    this.cppStopAnim();
    this._landingActive = false;
    const b = this.m_board;
    if (b && Array.isArray(b.zombies)) {
      const idx = b.zombies.indexOf(this);
      if (idx !== -1) b.zombies.splice(idx, 1);
    }
    return 0;
  }

  // sub_bc013c (0xbc013c): resolve ZombieModernSuperfanImpProps from cached weak pointer
  cppResolveSuperfanProps() {
    const p = this.cppProps();
    if (p && Object.keys(p).length > 0) return p;
    return this.rawProps || {};
  }

  // sub_c3e204 (0xc3e204): true when zombie is dead, dying headless, or bleeding out (exempt once ash detonation fired)
  cppIsDeadOrDying() {
    if (this._superfanDetonated) return false;
    return !(this.hp > 0) || Boolean(this.bleedingOut || this.dyingHeadless || this.isDying);
  }

  // +0x24 team flag bit 1 ((u8_24 & 2) != 0): true for zombie team, false when hypnotized / plant-allied
  cppIsZombieTeam() {
    return !(this.hypnotized || this.isHypnotized || this.isAlliedZomboid);
  }

  // AnimRig landing clip selector (0xbc1234) + Imp touchdown hook (0xb56d68) from BoardUpdate
  cppOnSuperfanArcLanded(board) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (!this._superfanSpawnInited) this.onSpawned();
    if (this._allStarPunted) {
      this._allStarPunted = false;
      if (!this._puntArcHandled) {
        this.launchThrownImpArc(true);
      }
    }
    this._puntArcHandled = false;
    // 0xbc1234: selects "land" (146f, 4.867s) if u8_2a8 != 0 else "land2" (30f, 1.000s), then resets u8_2a8 = 0
    const useExplosive = Boolean(this.m_useExplosiveLand);
    this.m_useExplosiveLand = false;
    if (this.m_animRig) this.m_animRig.m_useExplosiveLand = false;
    const landClip = useExplosive ? "land" : "land2";
    this._gsActive = false;
    this.eating = false;
    this.smashTimer = 0;
    this._pendingWindupAction = null;
    this._landingActive = true;
    if (useExplosive) this._superfanExploding = true;
    this.cppFreezeSpeed();
    this.cppPlayAnim(landClip, "once", () => this.finishImpLanding(landClip));
    return landClip;
  }

  // State machine transition dispatcher for state 21 (ZMSIZS_CheerForTheEnd) registered at 0xbbfaa0
  cppSetState(id, force = false) {
    const cur = this.cppState();
    if (!force && cur === id) return false;
    if (cur === ZMSIZS_CHEER_FOR_THE_END) this.exitStateZmsizsCheerForTheEnd();
    this.m_cppPrevState = cur;
    this.m_cppState = id;
    this.m_cppStateTime = 0;
    if (id === ZMSIZS_CHEER_FOR_THE_END) this.enterStateZmsizsCheerForTheEnd();
    return true;
  }

  // Per-frame state machine update dispatcher (0xc3d7a0 -> 124/228)
  cppStep(dt, spdFactor, board) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (!this._cppInited) {
      this._cppInited = true;
      this.m_cppState = this.eating ? ZOMBIE_STATE.EAT : ZOMBIE_STATE.WALK;
      this.m_cppStateTime = 0;
    }
    if (!this._superfanSpawnInited) {
      this.onSpawned();
    }
    if (this.launchArc) {
      if (this._allStarPunted && !this._puntArcHandled) {
        this._puntArcHandled = true;
        this._allStarPunted = false;
        this.launchThrownImpArc(true);
      }
      return false;
    }
    this._preArcScreenX = this.x;
    if (this.cppIsDeadOrDying()) {
      if (this.cppState() >= ZOMBIE_STATE.FIRST_CLASS_STATE) this.cppSetState(ZOMBIE_STATE.WALK, false);
      if (this._cppAnim) this.cppStopAnim();
      this._landingActive = false;
      return false;
    }
    if (!this._superfanDetonated && ((this.freezeTimer || 0) > 0 || (this.stunTimer || 0) > 0 || (this.butterTimer || 0) > 0)) {
      return false;
    }
    if (!this._landingActive && (this.cppState() === ZOMBIE_STATE.WALK || this.cppState() === ZOMBIE_STATE.EAT)) {
      this.m_cppState = this.eating ? ZOMBIE_STATE.EAT : ZOMBIE_STATE.WALK;
    }
    const sdt = dt * spdFactor;
    this.m_cppStateTime = (this.m_cppStateTime || 0) + sdt;
    this.cppAdvanceAnim(sdt);
    if (!this._landingActive) {
      const st = this.cppState();
      if (st === ZOMBIE_STATE.WALK) this.updateStateWalk();
      else if (st === ZMSIZS_CHEER_FOR_THE_END) this.updateStateZmsizsCheerForTheEnd();
    }
    const owns = this.cppOwnsFrame();
    if (owns) {
      this.eating = false;
      this._gsActive = false;
      this.smashTimer = 0;
      this._pendingWindupAction = null;
      this.cppFreezeSpeed();
    } else if (!this._superfanExploding && !this._landingActive) {
      this.cppRestoreSpeed();
    }
    return owns;
  }

  // Runtime bridge invoked from ZombieActionRuntime for default mode and frame-ownership reporting in cpp mode
  cppStepSuperfanRuntime(board, dt, spdFactor) {
    if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
      return this.cppOwnsFrame();
    }
    return this.cppStep(dt, spdFactor, board);
  }
}
