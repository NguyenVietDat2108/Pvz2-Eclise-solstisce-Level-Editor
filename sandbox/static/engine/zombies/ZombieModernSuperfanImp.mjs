/**
 * ZombieModernSuperfanImp.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieModernSuperfanImp.
 * RTTI Inheritance: ZombieModernSuperfanImp -> ZombieImp -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f5628 (230 virtual slots)
 * Bound Solstice Entities: modern_superfanimp, superfanimp_template1, superfanimp_template2, superfanimp_template3, lunar_superfanimp, modern_superfanimp_template
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieImp } from "./ZombieImp.mjs";

export class ZombieModernSuperfanImpProps {
  constructor(init = null) {
    this.MinTriggerColumn = 0; // +0x234
    this.MaxTriggerColumn = 2; // +0x238
    this.ExplosionDamage = 200.0; // +0x23c
    this.ExplosionRadius = 50.0; // +0x240
    if (init && typeof init === "object") {
      Object.assign(this, init);
    }
  }
}

export class ZombieModernSuperfanImp extends ZombieImp {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f5628",
    virtualSlotCount: 230,
    rttiChain: [
      "ZombieModernSuperfanImp",
      "ZombieImp",
      "ZombieBasic",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "modern_superfanimp",
      "superfanimp_template1",
      "superfanimp_template2",
      "superfanimp_template3",
      "lunar_superfanimp",
      "modern_superfanimp_template",
    ],
    referencedClipsAndEvents: ["eplode", "use_action", "land2", "onCheerForTheEndAnimStopped"],
  });

  constructor(...args) {
    super(...args);
    this.m_selectedTriggerColumn = 0; // +0x458 (i32_458)
  }

  // sub_bc013c @ 0xbc013c: dynamic_cast<ZombieModernSuperfanImpProps*>(this->m_props)
  resolveDynamicCastZombieModernSuperfanImpProps(board = null, zPropsOverride = null) {
    if (zPropsOverride && typeof zPropsOverride === "object") {
      return zPropsOverride;
    }
    if (this.m_props && typeof this.m_props === "object") {
      return this.m_props;
    }
    const obbObj = this.obb && this.obb.props && this.obb.props.objdata;
    if (obbObj && typeof obbObj === "object") {
      return obbObj;
    }
    if (board && typeof board._h4_getZombieMeta === "function") {
      const meta = board._h4_getZombieMeta(this);
      if (meta && meta.props) return meta.props;
    }
    if (!this._defaultSuperfanProps) {
      this._defaultSuperfanProps = new ZombieModernSuperfanImpProps();
    }
    return this._defaultSuperfanProps;
  }

  // sub_c3d1f0 @ 0xc3d1f0: base Zombie::vfunc_49 onSpawned initialization
  invokeZombieModernSuperfanImpBaseOnSpawned(board, zSpec, fromStreet, customX, specOverrides) {
    if (typeof super.onSpawned === "function") {
      return super.onSpawned(board, zSpec, fromStreet, customX, specOverrides);
    }
    return undefined;
  }

  // sub_c3e204 @ 0xc3e204: check if zombie is dead or dying
  isZombieDyingOrDead() {
    return Boolean(
      this.dying ||
      this.dead ||
      this.mowedDown ||
      this.bleedingOut ||
      (typeof this.hp === "number" && this.hp <= 0)
    );
  }

  // sub_c3d428 @ 0xc3d428: transition Zombie state machine
  transitionZombieState(stateId, _force = 0) {
    this.m_state = stateId;
    if (stateId === 21) {
      this.enterStateZmsizsCheerForTheEnd();
    }
    return stateId;
  }

  // sub_c506b4 @ 0xc506b4: base Zombie::vfunc_124 walking locomotion update
  invokeZombieModernSuperfanImpBaseUpdateWalking(board, dt, spdFactor, zProps, walkCtx) {
    return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
  }

  // sub_b564c8 @ 0xb564c8: base ZombieImp::vfunc_206 thrown/flying arc setup
  resolveBaseZombieImpVfunc(flag) {
    if (typeof super.vfunc_206 === "function") {
      return super.vfunc_206(flag);
    }
    this._impThrownActive = Boolean(flag & 1);
    return this._impThrownActive;
  }

  // sub_c3cdc4 @ 0xc3cdc4: set/clear untargetable status flag on Zombie
  resolveSetClearUntargetable(untargetable) {
    this._untargetable = Boolean(untargetable);
    return this._untargetable;
  }

  // sub_c4bbb4 @ 0xc4bbb4, sub_c4c80c @ 0xc4c80c, sub_c4c828 @ 0xc4c828: set self-detonation & no-loot death flags
  updateSpikeweedInternal(val) {
    this._skipDeathAnim = Boolean(val);
  }

  // sub_c4c80c @ 0xc4c80c
  resolveInternalStateHelper(val) {
    this._canDropLoot = Boolean(val);
  }

  // sub_c4c828 @ 0xc4c828
  resolveInternalStateHelperCheck(val) {
    this._explodedSelf = Boolean(val);
  }

  // sub_133566c @ 0x133566c: PlantGroup RtClass descriptor predicate
  resolvePlantGroupRTTICheck(entity) {
    return Boolean(entity && typeof entity === "object" && (typeof entity.hp !== "number" || entity.hp > 0));
  }

  // sub_86f2ec @ 0x86f2ec: query board PlantGroup entities within ExplosionRadius around (boardX, boardY)
  resolveEcQueryEntities(board, boardX, boardY, radiusBu) {
    if (!board || !Array.isArray(board.plants)) return [];
    const { LAWN_X, CELL_W } = getApkShared();
    const out = [];
    for (let i = 0; i < board.plants.length; i++) {
      const p = board.plants[i];
      if (!this.resolvePlantGroupRTTICheck(p) || p.invulnerable || p.isMint) continue;
      const pBx = typeof board._screenToBoardX === "function" && p.worldX != null
        ? board._screenToBoardX(p.worldX)
        : (200.0 + ((p.worldX ?? (LAWN_X + (Number(p.col || 0) + 0.5) * CELL_W)) - LAWN_X) / CELL_W * 64.0);
      const pBy = 160.0 + (Number(p.row || 0) + 0.5) * 76.0;
      if (Math.hypot(pBx - boardX, pBy - boardY) <= radiusBu + 32.0) {
        out.push(p);
      }
    }
    return out;
  }

  // sub_c4fbb0 @ 0xc4fbb0: base Zombie::vfunc_170 PopAnim event handler
  invokeZombieModernSuperfanImpBaseOnPopAnimEvent(boardOrClip, eventOrCmd, frameIdx) {
    return super.onPopAnimEvent(boardOrClip, eventOrCmd, frameIdx);
  }

  // sub_bc07ac @ 0xbc07ac: reflected RMethod onCheerForTheEndAnimStopped — finalizes Super-Fan Imp explosion kill
  onCheerForTheEndAnimStopped() {
    this._superfanDetonated = true;
    this.hp = 0;
    return 1;
  }

  // sub_14d90fc @ 0x14d90fc & sub_6fdddc @ 0x6fdddc: build reflected RMethod callback ("onCheerForTheEndAnimStopped")
  wrapWeakPtr() {
    return this;
  }

  // sub_6fdddc @ 0x6fdddc
  bindAnimCallbackDelegate(targetRef, methodName) {
    return { target: targetRef, method: String(methodName || "onCheerForTheEndAnimStopped") };
  }

  // sub_bc0538 @ 0xbc0538: play "eplode" clip on ZombieAnimRig with completion callback
  resolvePlayEplodeClip(rig, callbackDelegate) {
    if (rig) {
      rig._activeClip = "eplode";
      rig._clipCallback = callbackDelegate ? callbackDelegate.method : "onCheerForTheEndAnimStopped";
    }
    return true;
  }

  // vfunc_49 @ 0xbc00d4
  // Calls Zombie::vfunc_49 (0xc3d1f0), reads [MinTriggerColumn, MaxTriggerColumn] from ZombieModernSuperfanImpProps (sub_bc013c),
  // rolls uniform MT19937 / rand() integer in MinTriggerColumn..MaxTriggerColumn into m_selectedTriggerColumn (+0x458), and clears rig->u8_2a8 = 0.
  onSpawned(board, zSpec, fromStreet, customX, specOverrides) {
    this.invokeZombieModernSuperfanImpBaseOnSpawned(board, zSpec, fromStreet, customX, specOverrides);
    const props = this.resolveDynamicCastZombieModernSuperfanImpProps(board);
    const minCol = Number(props.MinTriggerColumn ?? 0) | 0;
    const maxCol = Math.max(minCol, Number(props.MaxTriggerColumn ?? 2) | 0);
    const span = Math.max(1, (maxCol + 1) - minCol);
    // MT19937 / rand() uniform integer roll across [MinTriggerColumn, MaxTriggerColumn]
    const rolledCol = minCol + Math.floor(Math.random() * span);
    this.m_selectedTriggerColumn = rolledCol;
    this._superfanTrigCol = rolledCol;
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : (this.m_animRig || null);
    if (rig) {
      rig.u8_2a8 = 0;
    }
    return rig;
  }

  // vfunc_124 @ 0xbc02ec
  // Checks if floor((m_posX - 200.0f) * 0.015625f) <= m_selectedTriggerColumn while on zombie team (!hypnotized) and alive (!sub_c3e204);
  // transitions to state 21 (ZMSIZS_CheerForTheEnd) via sub_c3d428, and delegates locomotion to Zombie::vfunc_124 (0xc506b4).
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    const { LAWN_X, CELL_W } = getApkShared();
    const boardX = (board && typeof board._screenToBoardX === "function" && typeof this.x === "number")
      ? board._screenToBoardX(this.x)
      : Number(this.m_posX ?? (typeof this.x === "number" ? (200.0 + ((this.x - LAWN_X) / CELL_W) * 64.0) : 800.0));
    const trigCol = typeof this._superfanTrigCol === "number" ? this._superfanTrigCol : (this.m_selectedTriggerColumn | 0);
    const curCol = Math.floor((boardX - 200.0) * 0.015625);
    if (curCol <= trigCol && !this.hypnotized && !this.isZombieDyingOrDead()) {
      this.transitionZombieState(21, 0);
      if (!board || !Array.isArray(board.zombies)) {
        return 1;
      }
    }
    return this.invokeZombieModernSuperfanImpBaseUpdateWalking(board, dt, spdFactor, zProps, walkCtx);
  }

  // vfunc_170 @ 0xbc0960
  // Handles "use_action" event on "eplode" / "land" clip while alive (!sub_c3e204) and unhypnotized:
  // reads ExplosionDamage / ExplosionRadius (sub_bc013c), sets detonation flags (sub_c4bbb4, sub_c4c80c, sub_c3cdc4, sub_c4c828),
  // queries PlantGroup targets via sub_86f2ec / sub_133566c, and deals explosion damage; else delegates to Zombie::vfunc_170 (0xc4fbb0).
  onPopAnimEvent(boardOrClip, eventOrCmd, frameIdx = 0) {
    const isLiveBoardCall = Boolean(boardOrClip && typeof boardOrClip === "object");
    const board = isLiveBoardCall ? boardOrClip : this.m_board || null;
    const clipName = isLiveBoardCall
      ? String(this.smashClip || (this.m_animRig && this.m_animRig._activeClip) || "eplode")
      : String(boardOrClip ?? "");
    const evtName = String(eventOrCmd ?? "");
    if (
      !this.isZombieDyingOrDead() &&
      !this.hypnotized &&
      (clipName === "eplode" || clipName === "land") &&
      evtName === "use_action"
    ) {
      const props = this.resolveDynamicCastZombieModernSuperfanImpProps(board);
      const expDmg = Math.max(0.0, Number(props.ExplosionDamage ?? 200.0));
      const expRad = Math.max(1.0, Number(props.ExplosionRadius ?? 50.0));
      this.updateSpikeweedInternal(1);
      this.resolveInternalStateHelper(0);
      this.resolveSetClearUntargetable(1);
      this.resolveInternalStateHelperCheck(1);
      const { LAWN_X, CELL_W } = getApkShared();
      const boardX = (board && typeof board._screenToBoardX === "function" && typeof this.x === "number")
        ? board._screenToBoardX(this.x)
        : Number(this.m_posX ?? (typeof this.x === "number" ? (200.0 + ((this.x - LAWN_X) / CELL_W) * 64.0) : 264.0));
      const boardY = Number(this.m_posY ?? (160.0 + (Number(this.row || 0) + 0.5) * 76.0));
      if (!isLiveBoardCall) {
        const targets = this.resolveEcQueryEntities(board, boardX, boardY, expRad);
        for (let i = 0; i < targets.length; i++) {
          const p = targets[i];
          if (typeof p.applyDamage === "function") {
            p.applyDamage({ damage: expDmg, flags: 32 });
          } else if (typeof p.hp === "number") {
            p.hp = Math.max(0, p.hp - expDmg);
          }
        }
      }
      return 1;
    }
    return this.invokeZombieModernSuperfanImpBaseOnPopAnimEvent(boardOrClip, eventOrCmd, frameIdx);
  }

  // vfunc_206 @ 0xbc0298
  // If thrown from beyond trigger column center ((m_selectedTriggerColumn << 6) + 232), calls ZombieImp::vfunc_206 (0xb564c8) and sets rig->u8_2a8 = 1.
  vfunc_206(arg1 = 0) {
    const trigThresholdX = ((this.m_selectedTriggerColumn | 0) << 6) + 232;
    const curX = Number(this.m_posX ?? this.boardX ?? 800.0);
    if (curX > trigThresholdX) {
      this.resolveBaseZombieImpVfunc(Number(arg1) & 1);
      const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : (this.m_animRig || null);
      if (rig) {
        rig.u8_2a8 = 1;
      }
      return rig;
    }
    return this;
  }

  // vfunc_222 @ 0xbc0720
  // On landing clip completion: if clip is "land2" and imp is alive (!sub_c3e204), clears untargetable flag (sub_c3cdc4) and resumes walking;
  // otherwise detonates immediately via sub_bc07ac.
  onLandingAnimStopped(clipName = "") {
    if (String(clipName) === "land2" && !this.isZombieDyingOrDead()) {
      this.resolveSetClearUntargetable(0);
      this.m_state = 1;
      if (typeof this.resumeWalking === "function") {
        return this.resumeWalking();
      }
      return 1;
    }
    return this.onCheerForTheEndAnimStopped();
  }

  // vfunc_227 @ 0xbc03cc
  // State 21 (ZMSIZS_CheerForTheEnd) enter: binds "onCheerForTheEndAnimStopped" (sub_14d90fc, sub_6fdddc) and plays "eplode" (sub_bc0538).
  enterStateZmsizsCheerForTheEnd() {
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : (this.m_animRig || null);
    const selfHandle = this.wrapWeakPtr();
    const cb = this.bindAnimCallbackDelegate(selfHandle, "onCheerForTheEndAnimStopped");
    return this.resolvePlayEplodeClip(rig, cb);
  }

  // vfunc_228 @ 0xbc0718
  updateStateZmsizsCheerForTheEnd() {}

  // vfunc_229 @ 0xbc071c
  exitStateZmsizsCheerForTheEnd() {}

  vfunc_29_UpdateSpecial(board, dt, spdFactor, zProps) {
    const { LAWN_X, CELL_W, COLS, clamp } = getApkShared();
    const z = this;
    if (spdFactor <= 0 || z.hypnotized) return false;
    const chainSet = new Set(z.classChain || ["ZombieModernSuperfanImp"]);
    if (chainSet.has("ZombieModernSuperfanImp") && !z._superfanDetonated && !z._superfanExploding && !z.eating && (z.smashTimer || 0) <= 0 && !z.launchArc) {
      if (typeof z._superfanTrigCol !== "number") {
        const minTc = clamp(Number(zProps.MinTriggerColumn ?? 0), 0, COLS - 1);
        const maxTc = clamp(Math.max(minTc, Number(zProps.MaxTriggerColumn ?? 2)), minTc, COLS - 1);
        // MT19937 uniform random trigger column in [MinTriggerColumn, MaxTriggerColumn] (ZombieModernSuperfanImp::vfunc_49 @ 0xbc00d4)
        z._superfanTrigCol = minTc + Math.floor(Math.random() * (maxTc - minTc + 1));
        z.m_selectedTriggerColumn = z._superfanTrigCol;
      }
      const zBoardX = typeof board._screenToBoardX === "function" ? board._screenToBoardX(z.x) : (200.0 + ((z.x - LAWN_X) / CELL_W) * 64.0);
      const zTileCol = Math.floor((zBoardX - 200.0) * 0.015625);
      if (zTileCol <= z._superfanTrigCol) {
        z._superfanExploding = true;
        const sfPam = board._getPam("zombie", z.assetId || z.id);
        const sfRig = window.SolsticeAnimRig;
        const epClip = (sfRig && sfPam && sfRig.firstExistingClip && sfRig.firstExistingClip(sfPam, ["eplode", "explode", "die"])) || "eplode";
        const epDur = (sfRig && sfPam && sfRig.getClipDuration) ? sfRig.getClipDuration(sfPam, epClip, 46.0 / 30.0) : (46.0 / 30.0);
        const epEvt = (sfRig && sfPam && sfRig.getClipEventTime) ? sfRig.getClipEventTime(sfPam, epClip, ["use_action"], 24.0 / 30.0) : (24.0 / 30.0);
        z.eating = false;
        z._gsActive = false;
        z.smashClip = epClip;
        z.smashClipOffset = 0;
        z.smashTimer = epDur;
        z.smashElapsed = 0;
        z._pendingWindupAction = {
          kind: "superfan_explode",
          fireSec: epEvt > 0.05 ? epEvt : (24.0 / 30.0),
          fired: false,
        };
        return true;
      }
    }
    return super.vfunc_29_UpdateSpecial(board, dt, spdFactor, zProps);
  }
}

RtClassRegistry.registerOopClass("ZombieModernSuperfanImp", ZombieModernSuperfanImp, "ZombieImp", ZombieModernSuperfanImp.binaryMetadata);
export default ZombieModernSuperfanImp;
