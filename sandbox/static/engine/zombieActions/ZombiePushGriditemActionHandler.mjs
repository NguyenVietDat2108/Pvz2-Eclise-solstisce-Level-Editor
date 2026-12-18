/**
 * ZombiePushGriditemActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombiePushGriditemActionHandler.
 * RTTI Inheritance: ZombiePushGriditemActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2424bd8 (19 virtual slots)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";

export class ZombiePushGriditemActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2424bd8",
    virtualSlotCount: 19,
    rttiChain: ["ZombiePushGriditemActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["PushIceblock", "PushArcadeCabinet", "PushStoneblock"],
    referencedClipsAndEvents: ["push", "use_action", "onAnimationDone"],
  });

  constructor(definition = null) {
    super(definition);
    this.u8_20 = 0; // +0x20: ZombieActionHandler::m_done flag
    this.u8_21 = 0; // +0x21: 1 once "use_action" pushed the block chain during the current push cycle
  }

  // sub_1485d04 @ 0x1485d04: copy-resolve ZombieActionDefinition weak-ptr from handler (+0x10)
  getActionDefinition() {
    if (this.m_definition) return this.m_definition;
    const z = this.m_zombie;
    if (z && z.m_board && typeof z.m_board._h4_getZombieMeta === "function") {
      const zm = z.m_board._h4_getZombieMeta(z);
      if (zm && Array.isArray(zm.resolvedActions)) {
        const pushDef = zm.resolvedActions.find(
          (a) => a && (a.objclass === "ZombiePushGridItemActionDefinition" || a.PushRect),
        );
        if (pushDef) {
          this.m_definition = pushDef;
          return pushDef;
        }
      }
    }
    return null;
  }

  // sub_1485d4c @ 0x1485d4c: resolve owning Zombie instance from handler (+0x18) via RtObjectIdMgr
  getOwnerZombie(zombieOverride = null) {
    if (zombieOverride && !this.m_zombie) {
      this.m_zombie = zombieOverride;
    }
    const owner = zombieOverride || this.m_zombie || null;
    if (!owner || owner.m_disposed || owner._destroyed) return null;
    return owner;
  }

  // sub_1485fec @ 0x1485fec: mark ZombieActionHandler completed (*(uint8_t*)(this + 0x20) = 1)
  markActionCompleted() {
    this.u8_20 = 1;
    this.m_done = true;
    return 1;
  }

  // sub_14d90fc @ 0x14d90fc: construct weak handle reference from RtObject self handle (+0x8)
  wrapWeakPtr(targetObj) {
    return {
      target: targetObj || null,
      isValid: Boolean(targetObj && !targetObj.m_disposed),
    };
  }

  // sub_6fdddc @ 0x6fdddc: bind reflected RMethod callback name into Sexy::Delegate1<std::string const&>
  bindAnimCallbackDelegate(weakHandle, methodName) {
    const cbName = String(methodName || "");
    const target = weakHandle && weakHandle.target ? weakHandle.target : this;
    return {
      target,
      methodName: cbName,
      invoke: (animArg) => {
        if (target && cbName && typeof target[cbName] === "function") {
          return target[cbName](animArg);
        }
        return undefined;
      },
    };
  }

  // sub_ceadcc @ 0xceadcc: query pushable GridItem intersecting PushRect (+0xd4..+0xdc) in front of pusher
  findFrontPushableBlock(board, pusher, actionDef = null) {
    const b = board || (pusher && pusher.m_board);
    if (!b || !pusher || !Array.isArray(b.gridItems)) return null;
    const { LAWN_X, CELL_W } = getApkShared();
    const defFields = (actionDef && (actionDef.fields || actionDef.objdata || actionDef)) || null;
    const pushRect = defFields && defFields.PushRect ? defFields.PushRect : null;
    const minDx = pushRect && typeof pushRect.mX === "number" ? Math.max(8, Number(pushRect.mX) - 10) : 14;
    const maxDx = pushRect && typeof pushRect.mWidth === "number" ? Math.max(82, minDx + Number(pushRect.mWidth)) : 82;
    let best = null;
    let bestBx = -Infinity;
    for (let i = 0; i < b.gridItems.length; i++) {
      const g = b.gridItems[i];
      if (!g || g.row !== pusher.row || g.sliding || (g._noPushTimer || 0) > 0) continue;
      const isPushable =
        (typeof b._isPushableBlock === "function" && b._isPushableBlock(g)) ||
        Boolean(typeof b._h4_getGridMeta === "function" && b._h4_getGridMeta(g)?.isPushable);
      if (!isPushable) continue;
      const bx = g.worldX != null ? g.worldX : (LAWN_X + (g.col + 0.5) * CELL_W);
      const dx = pusher.x - bx;
      if (dx >= minDx && dx <= maxDx && bx > bestBx) {
        bestBx = bx;
        best = { g, bx };
      }
    }
    return best;
  }

  // sub_ceb11c @ 0xceb11c: verify pusher is not shrunk (Condition 43/44, sub_c3e44c) and contiguous chain can slide -1 col
  canPushGridItemChain(board, pusher, frontEntry, _actionDef = null) {
    const b = board || (pusher && pusher.m_board);
    if (!b || !pusher || pusher.shrunk || pusher.shrunken) return false;
    const conds = pusher.conditions || null;
    if (conds && (conds[43] || conds[44])) return false;
    const g0 = frontEntry && frontEntry.g ? frontEntry.g : frontEntry;
    if (!g0 || g0.sliding || (g0._spawnLockTimer || 0) > 0 || (g0._noPushTimer || 0) > 0) return false;
    const idx = typeof b._h2_ensureGridIndex === "function" ? b._h2_ensureGridIndex() : null;
    let curCol = g0.col;
    while (curCol >= 0) {
      const blk = b.gridItems.find((g) => g && g.row === pusher.row && !g.sliding && g.col === curCol && b._isPushableBlock(g));
      if (!blk) break;
      const destCol = curCol - 1;
      if (destCol < 0) return false;
      const blocked = b.gridItems.some((og) => {
        if (!og || og === blk || og.row !== blk.row || og.col !== destCol) return false;
        if (b._isPushableBlock(og)) return false;
        const ogMeta = idx ? idx.byId.get(String(og.id || "").toLowerCase()) : null;
        if (idx && idx.pushBlockingSpec && typeof b._h2_evalGridRestriction === "function") {
          return b._h2_evalGridRestriction(idx.pushBlockingSpec, og.id, og.classChain);
        }
        return Boolean(ogMeta && (ogMeta.isGravestone || ogMeta.isCrater));
      });
      if (blocked) return false;
      curCol--;
    }
    return true;
  }

  // sub_cec19c @ 0xcec19c: slide contiguous block chain 1 tile left (-64.0 BU) over RelocationDuration (+0xd0)
  advancePushedGridItemChain(board, pusher, frontEntry) {
    const def = this.getActionDefinition();
    const z = this.getOwnerZombie(pusher);
    const b = board || (z && z.m_board);
    const g0 = frontEntry && frontEntry.g ? frontEntry.g : frontEntry;
    if (!b || !z || !g0 || !this.canPushGridItemChain(b, z, frontEntry, def)) return false;
    this.u8_21 = 1;
    if (typeof b._triggerTroglobiteChainSlide === "function") {
      b._triggerTroglobiteChainSlide(z, g0.col);
    }
    if (String(z.id || z.typeName || "") === "iceage_troglobite") {
      b._iceageTroglobitePushed = true;
      const pushedDestCol = Math.max(0, (g0.col | 0) - 1);
      if (typeof b._minTroglobitePushedCol !== "number" || pushedDestCol < b._minTroglobitePushedCol) {
        b._minTroglobitePushedCol = pushedDestCol;
      }
    }
    return true;
  }

  // sub_cecc88 @ 0xcecc88: re-verify front block presence & chain pushability before "use_action" fires
  isFrontBlockStillPushable(board, pusher) {
    const def = this.getActionDefinition();
    const z = this.getOwnerZombie(pusher);
    const front = this.findFrontPushableBlock(board, z, def);
    if (!front) return false;
    return this.canPushGridItemChain(board, z, front, def);
  }

  // vfunc_13 @ 0xcec02c — ZombiePushGriditemActionHandler::OnActionAnimEvent
  onActionAnimEvent(board, zombie, eventName = "use_action") {
    if (String(eventName || "") !== "use_action") return false;
    const z = this.getOwnerZombie(zombie);
    const def = this.getActionDefinition();
    const b = board || (z && z.m_board);
    if (!b || !z) return false;
    const front = this.findFrontPushableBlock(b, z, def);
    if (!front) return false;
    if (!this.canPushGridItemChain(b, z, front, def)) {
      front.g._noPushTimer = Math.max(front.g._noPushTimer || 0, 1.5);
      z.trogPushState = null;
      return false;
    }
    return this.advancePushedGridItemChain(b, z, front);
  }

  // vfunc_16 @ 0xcebed0 — ZombiePushGriditemActionHandler::StartAction
  startAction(board, zombie, frontBlockOverride = null) {
    const z = this.getOwnerZombie(zombie);
    const b = board || (z && z.m_board);
    if (!b || !z) return false;
    const def = this.getActionDefinition();
    const front = frontBlockOverride || this.findFrontPushableBlock(b, z, def);
    if (!front || !this.canPushGridItemChain(b, z, front, def)) return false;
    const weakSelf = this.wrapWeakPtr(this);
    const doneDelegate = this.bindAnimCallbackDelegate(weakSelf, "onAnimationDone");
    this.u8_20 = 0;
    this.m_done = false;
    this.u8_21 = 0;
    z.eating = false;
    z._gsActive = false;
    z.x = Math.max(z.x, front.bx + 60);
    if (z.m_animRig && typeof z.m_animRig.vfunc_67 === "function") {
      z.m_animRig.vfunc_67(doneDelegate);
    }
    const pam = typeof b._getPam === "function" ? b._getPam("zombie", z.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const pushDur = rigApi && pam && rigApi.getClipDuration ? rigApi.getClipDuration(pam, "push", 121.0 / 30.0) : (121.0 / 30.0);
    const pushFire = rigApi && pam && rigApi.getClipFireDelay ? rigApi.getClipFireDelay(pam, "push", 0.496) : 2.0;
    z.trogPushState = {
      elapsed: 0,
      dur: pushDur,
      fireDelay: pushFire,
      hasPushed: false,
      targetCol: front.g.col,
      onCompleteCallback: doneDelegate.methodName,
      onCompleteDelegate: doneDelegate,
    };
    return true;
  }

  // vfunc_17 @ 0xcecc30 — ZombiePushGriditemActionHandler::UpdateAction
  updateAction(board, zombie, dt = 0, spdFactor = 1.0, onSap = false) {
    const z = this.getOwnerZombie(zombie);
    const b = board || (z && z.m_board);
    if (!b || !z || !z.trogPushState) return false;
    const { CELL_W, clamp } = getApkShared();
    if (!z.trogPushState.hasPushed && this.u8_21 === 0) {
      const stillPushable = this.isFrontBlockStillPushable(b, z);
      if (!stillPushable) {
        if (z.m_animRig && typeof z.m_animRig.vfunc_68 === "function") {
          z.m_animRig.vfunc_68();
        }
        this.markActionCompleted();
        z.trogPushState = null;
        return false;
      }
    }
    z.eating = false;
    z._gsActive = false;
    const stepDt = dt * spdFactor * (onSap ? 0.45 : 1.0);
    const prevElapsed = z.trogPushState.elapsed;
    z.trogPushState.elapsed += stepDt;
    if (!z.trogPushState.hasPushed && z.trogPushState.elapsed >= z.trogPushState.fireDelay) {
      z.trogPushState.hasPushed = true;
      this.u8_21 = 1;
      if (typeof b._triggerTroglobiteChainSlide === "function") {
        b._triggerTroglobiteChainSlide(z, z.trogPushState.targetCol);
      }
    }
    if (!z.trogPushState) return false;
    // Cancel PAM f70..f100 (+1 cell) body origin retraction so feet stay planted with zero moonwalk
    const stepStart = Math.max(z.trogPushState.fireDelay, 70.0 / 30.0);
    const stepEnd = Math.min(z.trogPushState.dur, 100.0 / 30.0);
    const stepSpan = Math.max(0.25, stepEnd - stepStart);
    const p0 = clamp((prevElapsed - stepStart) / stepSpan, 0, 1);
    const p1 = clamp((z.trogPushState.elapsed - stepStart) / stepSpan, 0, 1);
    if (p1 > p0) {
      z.x -= (p1 - p0) * CELL_W;
    }
    if (z.trogPushState.elapsed >= z.trogPushState.dur) {
      z.trogPushState = null;
      this.u8_21 = 0;
      this.markActionCompleted();
      return false;
    }
    return true;
  }
}

RtClassRegistry.registerOopClass(
  "ZombiePushGriditemActionHandler",
  ZombiePushGriditemActionHandler,
  "ZombieActionHandler",
  ZombiePushGriditemActionHandler.binaryMetadata,
);
export default ZombiePushGriditemActionHandler;
