/**
 * ZombieTeleportActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieTeleportActionHandler.
 * RTTI Inheritance: ZombieTeleportActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24da038 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";

export class ZombieTeleportActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24da038",
    virtualSlotCount: 19,
    rttiChain: ["ZombieTeleportActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onAnimationDone", "POPANIM_EFFECTS_ZMECH_PORT_FX", "animation_start", "animation_end"],
  });

  constructor(definition = null) {
    super(definition);
    this.u8_20 = 0; // +0x20: action completed / empty targets flag
    this.i32_24 = 1; // +0x24: warp phase (1=rampup, 2=warping_out, 3=gone, 4=warped_in)
    this.u8_28 = 1; // +0x28: timed phases enabled (+0x81 of definition)
    this.f32_2c = 0; // +0x2c: warp-out timestamp (curTime + TimeBeforeWarpStart)
    this.f32_30 = 0; // +0x30: hide timestamp (f32_2c + TimeOfWarpOut)
    this.f32_34 = 0; // +0x34: warp-in timestamp (f32_30 + TimeZombieIsGone)
    this.m_targets = []; // +0x38..+0x48: selected target zombies
  }

  // sub_1485d4c @ 0x1485d4c: resolve owning Zombie from RtWeakPtr at this + 0x18 (24)
  getOwnerZombie(zombieOverride = null) {
    return zombieOverride || this.m_zombie || null;
  }

  // sub_148d6c8 @ 0x148d6c8: resolve ZombieTeleportActionDefinition from RtWeakPtr at this + 0x10 (16)
  resolveZombieTeleportActionDefinitionRtWeakPtrAt(defOverride = null) {
    return defOverride || this.m_definition || null;
  }

  // sub_14d90fc @ 0x14d90fc: construct Sexy::Delegate target handle wrapping an RtWeakPtr
  wrapWeakPtr(target = null) {
    return { target: target || null, valid: Boolean(target) };
  }

  // sub_6fdddc @ 0x6fdddc: bind reflected RMethod callback name onto delegate target handle
  bindAnimCallbackDelegate(targetHandle, methodName = "onAnimationDone") {
    const target = targetHandle && targetHandle.target ? targetHandle.target : targetHandle;
    const name = String(methodName || "onAnimationDone");
    return {
      target: target || null,
      methodName: name,
      invoke: (...args) => (target && typeof target[name] === "function" ? target[name](...args) : 0),
    };
  }

  // sub_c3cdc4 @ 0xc3cdc4: set or clear bit 0x1000 (warping invulnerability/untouchable flag) at zombie + 0x170
  resolveSetClearBit(targetZombie, active) {
    if (!targetZombie) return;
    const curFlags = Number(targetZombie.i32_170 || 0);
    targetZombie.i32_170 = active ? (curFlags | 0x1000) : (curFlags & ~0x1000);
    targetZombie._isTeleportWarping = Boolean(active);
  }

  // sub_148c8fc @ 0x148c8fc: validate candidate zombie eligibility (not HamsterBall/Garg/Mech, not hypnotized/warping, col >= ColumnMin)
  resolveFcValidateCandidate(board, def, cand, ownerZombie) {
    if (!cand || cand.hypnotized || cand.hp <= 0 || cand.bleedingOut || cand.mowedDown) return false;
    if (cand.isGarg || cand.isBoss || cand.isZombossMech || cand.isGeneralActor || cand.isHamsterBall || cand._warpState || cand.launchArc) {
      return false;
    }
    const { LAWN_X, CELL_W } = getApkShared();
    const colMin = Number((def && typeof def.getField === "function" && def.getField("ColumnMin")) ?? 1);
    const ignoreSelf = Boolean(def && typeof def.getField === "function" && def.getField("IgnoreSelfWhileTeleportingOther"));
    const onlySelf = Boolean(def && typeof def.getField === "function" && def.getField("DoOnlySelfTeleport"));
    if (!onlySelf && ignoreSelf && cand === ownerZombie) return false;
    if (cand.x <= LAWN_X + (colMin + (onlySelf ? 0.25 : 0.5)) * CELL_W) return false;
    const exclSpec = def && typeof def.getField === "function" ? def.getField("ZombieTargetExcludeList") : null;
    if (exclSpec && board && typeof board._h3_checkStringRestrictionSet === "function") {
      if (!board._h3_checkStringRestrictionSet(exclSpec, cand.id, cand.classChain)) return false;
    }
    return true;
  }

  // sub_148c2bc @ 0x148c2bc: select up to NumZombies (+0x58) eligible targets sorted/shuffled via sub_103da5c / sub_c5cd58
  resolveBcSelectUp(board, def, ownerZombie) {
    if (!board || !Array.isArray(board.zombies)) return [];
    const onlySelf = Boolean(def && typeof def.getField === "function" && def.getField("DoOnlySelfTeleport"));
    if (onlySelf) {
      return (ownerZombie && this.resolveFcValidateCandidate(board, def, ownerZombie, ownerZombie)) ? [ownerZombie] : [];
    }
    const pool = board.zombies.filter((oz) => this.resolveFcValidateCandidate(board, def, oz, ownerZombie));
    if (!pool.length) return [];
    const numZ = Math.max(1, Number((def && typeof def.getField === "function" && def.getField("NumZombies")) || 1));
    // MT19937 sub_14ceebc / sub_c5cd58 Fisher-Yates uniform shuffle across eligible candidates
    for (let i = pool.length - 1; i > 0; i--) {
      const j = Math.floor(Math.random() * (i + 1));
      const tmp = pool[i];
      pool[i] = pool[j];
      pool[j] = tmp;
    }
    return pool.slice(0, numZ);
  }

  // sub_148f5a8 @ 0x148f5a8: spawn POPANIM_EFFECTS_ZMECH_PORT_FX at (target.x, footY - 40 BU) playing animation_start -> animation_end
  spawnPOPANIMEFFECTSZMECH(board, targetZombie, startClip = "animation_start", endClip = "animation_end") {
    if (!board || !targetZombie || !Array.isArray(board.splats)) return;
    const { LAWN_Y, CELL_H, ROWS, ZOMBIE_CELL_Y, clamp } = getApkShared();
    const portPam = "POPANIM_EFFECTS_ZMECH_PORT_FX";
    if (typeof board._getPam === "function") board._getPam("popanim", portPam);
    const footY = LAWN_Y + (clamp(Math.round(targetZombie.visualRow ?? targetZombie.row ?? 0), 0, ROWS - 1) + ZOMBIE_CELL_Y) * CELL_H;
    board.splats.push({
      pam: portPam,
      clip: startClip,
      nextClip: endClip,
      x: targetZombie.x,
      y: footY - 40.0 * (CELL_H / 76.0),
      scale: 1.0,
      elapsed: 0,
      dur: 0.85,
    });
  }

  // sub_148d90c @ 0x148d90c (calls sub_148e8e8): enter phase 2 (warp-out), strip conditions (+0x98), spawn port FX, apply warp-out condition 41
  enterPhaseWarpOut(board, ownerZombie) {
    this.i32_24 = 2;
    const def = this.resolveZombieTeleportActionDefinitionRtWeakPtrAt();
    const z = this.getOwnerZombie(ownerZombie);
    const b = board || (z && z.m_board);
    const remConds = (def && typeof def.getField === "function" && Array.isArray(def.getField("ConditionsRemovedByWarping")))
      ? def.getField("ConditionsRemovedByWarping")
      : ["gummed"];
    for (let i = 0; i < this.m_targets.length; i++) {
      const t = this.m_targets[i];
      if (!t || t.hp <= 0) continue;
      if (!this.resolveFcValidateCandidate(b, def, t, z)) continue;
      this.resolveSetClearBit(t, 1);
      if (remConds.includes("gummed")) t.gumTimer = 0;
      t.eating = false;
      t._gsActive = false;
      this.spawnPOPANIMEFFECTSZMECH(b, t, "animation_start", "animation_end");
    }
    return this.m_targets.length;
  }

  // sub_148da54 @ 0x148da54 (calls sub_148ed3c): enter phase 3 (gone), hide warping targets (vfunc_26(1)) while in transit
  resolveDaEdEnter(_board) {
    this.i32_24 = 3;
    for (let i = 0; i < this.m_targets.length; i++) {
      const t = this.m_targets[i];
      if (!t || t.hp <= 0) continue;
      t._teleportHidden = true;
    }
    return this.m_targets.length;
  }

  // sub_148db34 @ 0x148db34 (calls sub_148ee94 & sub_148fb60): enter phase 4 (warp-in), roll failure or advance TilesToAdvance & shift lane
  resolveDbEeFb(board) {
    this.i32_24 = 4;
    const def = this.resolveZombieTeleportActionDefinitionRtWeakPtrAt();
    const { LAWN_X, CELL_W, ROWS, clamp } = getApkShared();
    const colMin = Number((def && typeof def.getField === "function" && def.getField("ColumnMin")) ?? 1);
    const tilesAdv = Number((def && typeof def.getField === "function" && def.getField("TilesToAdvance")) ?? 2.5);
    const canShift = Boolean(def && typeof def.getField === "function" && def.getField("CanShiftLane"));
    const maxShift = Math.max(1, Number((def && typeof def.getField === "function" && def.getField("MaxRowShift")) ?? 3));
    const rawFailPct = Number((def && typeof def.getField === "function" && def.getField("TeleportFailureChance")) ?? 0);
    const failPct100 = rawFailPct <= 1.0 && rawFailPct > 0 ? rawFailPct * 100.0 : rawFailPct;
    const ashOnErr = Boolean(def && typeof def.getField === "function" && def.getField("ShouldAshOnTeleportError"));

    for (let i = 0; i < this.m_targets.length; i++) {
      const t = this.m_targets[i];
      if (!t || t.hp <= 0) continue;
      t._teleportHidden = false;
      // MT19937 sub_14a4318(0, 100) uniform roll against TeleportFailureChance (+0x8c)
      if (failPct100 > 0 && (Math.random() * 100.0) < failPct100) {
        this.resolveSetClearBit(t, 0);
        if (ashOnErr) t.ashDeath = true;
        t.hp = 0;
        this.u8_20 = 1;
        continue;
      }
      t.x = Math.max(LAWN_X + (colMin + 0.25) * CELL_W, t.x - tilesAdv * CELL_W);
      if (canShift && ROWS > 1) {
        // MT19937 sub_14a4318(0, 1) sign & sub_14a4318(0, MaxRowShift) uniform lane shift
        const sign = Math.random() < 0.5 ? -1 : 1;
        const delta = Math.floor(Math.random() * (maxShift + 1)) * sign;
        const dstRow = clamp((t.row || 0) + delta, 0, ROWS - 1);
        t.row = dstRow;
        t.visualRow = dstRow;
      }
      this.spawnPOPANIMEFFECTSZMECH(board, t, "animation_start", "animation_end");
      this.resolveSetClearBit(t, 0);
    }
    this.u8_20 = 1;
    return this.m_targets.length;
  }

  // Reflected RMethod @ 0x148df18 (registered in buildSymbols @ 0x148d1cc)
  onAnimationDone() {
    this.u8_20 = 1;
    this.m_done = true;
    return 1;
  }

  // vfunc_16 @ 0x148d450 — StartAction
  // Resolves definition (sub_148d6c8) & owner (sub_1485d4c), selects targets via sub_148c2bc,
  // binds "onAnimationDone" delegate (sub_14d90fc, sub_6fdddc) to RampUpAnimation (+216), and arms warp phase timestamps.
  startAction(board, zombie, actionState = null) {
    const def = this.resolveZombieTeleportActionDefinitionRtWeakPtrAt();
    const z = this.getOwnerZombie(zombie);
    const b = board || (z && z.m_board);
    this.u8_20 = 0;
    this.m_done = false;
    this.i32_24 = 1;
    this.m_targets = this.resolveBcSelectUp(b, def, z);
    if (this.m_targets.length === 0) {
      this.u8_20 = 1;
    }
    const rampAnim = String((def && typeof def.getField === "function" && def.getField("RampUpAnimation")) || "teleport");
    if (z && b && typeof b._getPam === "function") {
      const tPam = b._getPam("zombie", typeof b._zombiePamId === "function" ? b._zombiePamId(z) : (z.assetId || z.id));
      const tRig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
      if (rampAnim && tPam && tRig && tRig.hasClip && tRig.hasClip(tPam, rampAnim)) {
        const rDur = tRig.getClipDuration ? tRig.getClipDuration(tPam, rampAnim, 1.5) : 1.5;
        z.eating = false;
        z._gsActive = false;
        z.smashClip = rampAnim;
        z.smashClipOffset = 0;
        z.smashElapsed = 0;
        z.smashTimer = Math.min(2.4, Math.max(0.6, rDur));
      }
      const selfPtr = this.wrapWeakPtr(this);
      const delegate = this.bindAnimCallbackDelegate(selfPtr, "onAnimationDone");
      this.m_pendingDelegate = delegate;
      if (typeof z.ensureAnimRig === "function") {
        const rig = z.ensureAnimRig();
        if (rig) {
          rig.m_pendingCallback = delegate.methodName;
          rig.m_pendingDelegate = delegate;
        }
      }
    }
    const curTime = Number((b && b.time) || 0);
    const tBefore = Number((def && typeof def.getField === "function" && def.getField("TimeBeforeWarpStart")) ?? 0.5);
    const tOut = Number((def && typeof def.getField === "function" && def.getField("TimeOfWarpOut")) ?? 0.5);
    const tGone = Number((def && typeof def.getField === "function" && def.getField("TimeZombieIsGone")) ?? 0.5);
    this.f32_2c = curTime + tBefore;
    this.f32_30 = this.f32_2c + tOut;
    this.f32_34 = this.f32_30 + tGone;
    this.u8_28 = (def && typeof def.getField === "function" && def.getField("UseTimedPhases") === false) ? 0 : 1;
    if (actionState) actionState.started = true;
    return this.m_targets.length > 0;
  }

  // vfunc_17 @ 0x148d7b0 — UpdateAction
  // Steps warp phases 1 -> 2 (sub_148d90c) -> 3 (sub_148da54) -> 4 (sub_148db34) against TimeMgr::m_curTime.
  updateAction(board, zombie, _dt = 0, _actionState = null) {
    const z = this.getOwnerZombie(zombie);
    const b = board || (z && z.m_board);
    const curTime = Number((b && b.time) || 0);
    if (curTime >= this.f32_2c && this.i32_24 === 1) {
      const res = this.enterPhaseWarpOut(b, z);
      if (this.u8_28 !== 0) return res;
      this.resolveDaEdEnter(b);
      return this.resolveDbEeFb(b);
    }
    if (this.u8_28 !== 0) {
      if (curTime >= this.f32_30 && this.i32_24 === 2) {
        return this.resolveDaEdEnter(b);
      }
      if (curTime >= this.f32_34 && this.i32_24 === 3) {
        return this.resolveDbEeFb(b);
      }
    }
    return 0;
  }

  // vfunc_18 @ 0x148dc1c — FinishAction
  // If interrupted while targets are still in phase 2 (warping out), clears warp flag (sub_c3cdc4) and destroys stranded targets
  // (applying ash flag 0x800 when ShouldAshOnTeleportError +0x90 is set on sub_148d6c8).
  finishAction(_board, _zombie, actionState = null) {
    if (this.i32_24 === 2 && this.m_targets.length > 0) {
      const def = this.resolveZombieTeleportActionDefinitionRtWeakPtrAt();
      const ashOnErr = Boolean(def && typeof def.getField === "function" && def.getField("ShouldAshOnTeleportError"));
      for (let i = 0; i < this.m_targets.length; i++) {
        const t = this.m_targets[i];
        if (!t) continue;
        this.resolveSetClearBit(t, 0);
        t._teleportHidden = false;
        t._warpState = null;
        if (ashOnErr) t.ashDeath = true;
        t.hp = 0;
      }
    }
    this.m_done = true;
    if (actionState) actionState.done = true;
    return 1;
  }

  executeAction(board, z, actState, ctx) {
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, ROWS, ZOMBIE_CELL_Y, clamp } = getApkShared();
    const { def, advancePhase } = ctx;
    // ZombieTeleportActionHandler::vfunc_16 (0x148d450) & sub_148f5a8: play RampUpAnimation ("teleport"), spawn POPANIM_EFFECTS_ZMECH_PORT_FX at y - 40 BU, hide target for TimeZombieIsGone (0.5s), advance TilesToAdvance & shift lane
    const onlySelf = !!def.getField("DoOnlySelfTeleport");
    const ignoreSelf = !!def.getField("IgnoreSelfWhileTeleportingOther");
    const colMin = Number(def.getField("ColumnMin") ?? 1);
    const exclSpec = def.getField("ZombieTargetExcludeList");
    const zPropsTp = (z.obb && z.obb.props && z.obb.props.objdata) || {};
    const nextTpCd = onlySelf && Number(zPropsTp.TimeBetweenTeleportSelf) > 0
      ? Number(zPropsTp.TimeBetweenTeleportSelf)
      : (!onlySelf && Number(zPropsTp.TimeBetweenTeleportOther) > 0
          ? Number(zPropsTp.TimeBetweenTeleportOther)
          : Math.max(4.0, board._h3_rollValueRange(def.getField("TimeBeforeWarpStart"), 9.0)));
    const cands = onlySelf
      ? ((z.x > LAWN_X + (colMin + 0.25) * CELL_W && !z._warpState) ? [z] : [])
      : board.zombies.filter((oz) => {
        if (!oz || oz.hypnotized || oz.hp <= 0 || oz.bleedingOut || oz.mowedDown || oz.isGarg || oz.isBoss || oz.isZombossMech || oz.isGeneralActor || oz._warpState || oz.launchArc) return false;
        if (ignoreSelf && oz === z) return false;
        if (oz.x <= LAWN_X + (colMin + 0.5) * CELL_W) return false;
        if (exclSpec && !board._h3_checkStringRestrictionSet(exclSpec, oz.id, oz.classChain)) return false;
        return true;
      });
    if (!cands.length) {
      actState.cooldown = 1.5;
      return false;
    }
    const tpSfx = String(def.getField("AnimationSoundFX") || "");
    if (tpSfx && typeof board._playSfx === "function") {
      board._playSfx(tpSfx, (z.x - LAWN_X) / CELL_W);
    }
    const rampAnim = String(def.getField("RampUpAnimation") || "teleport");
    const tPam = board._getPam("zombie", typeof board._zombiePamId === "function" ? board._zombiePamId(z) : (z.assetId || z.id));
    const tRig = window.SolsticeAnimRig;
    if (rampAnim && tPam && tRig && tRig.hasClip && tRig.hasClip(tPam, rampAnim)) {
      const rDur = tRig.getClipDuration ? tRig.getClipDuration(tPam, rampAnim, 1.5) : 1.5;
      z.eating = false;
      z._gsActive = false;
      z.smashClip = rampAnim;
      z.smashClipOffset = 0;
      z.smashElapsed = 0;
      z.smashTimer = Math.min(2.4, Math.max(0.6, rDur));
    }
    const rawFailPct = Number(def.getField("TeleportFailureChance") ?? zPropsTp.TeleportationFailPercentage ?? 0);
    const failProb = rawFailPct > 1.0 ? (rawFailPct * 0.01) : rawFailPct;
    const tilesAdv = Number(def.getField("TilesToAdvance") ?? 2.5);
    const numZ = Math.max(1, Number(def.getField("NumZombies") || 1));
    const goneDur = Math.max(0.35, Number(def.getField("TimeZombieIsGone") ?? 0.5));
    const warpInDur = Math.max(0.45, Number(def.getField("TimeOfWarpIn") ?? 1.0));
    const portPam = "POPANIM_EFFECTS_ZMECH_PORT_FX";
    board._getPam("popanim", portPam);
    for (let k = 0; k < numZ && cands.length > 0; k++) {
      // MT19937 sub_c5cd58 / sub_14a4318 uniform selection and lane-shift rolls
      const pickIdx = Math.floor(Math.random() * cands.length);
      const pick = cands.splice(pickIdx, 1)[0];
      const srcFootY = LAWN_Y + (clamp(Math.round(pick.visualRow ?? pick.row), 0, ROWS - 1) + ZOMBIE_CELL_Y) * CELL_H;
      board.splats.push({
        pam: portPam,
        clip: "animation_start",
        x: pick.x,
        y: srcFootY - 40.0 * (CELL_H / 76.0),
        scale: 1.0,
        elapsed: 0,
        dur: 0.85,
      });
      if (failProb > 0 && Math.random() < failProb && def.getField("ShouldAshOnTeleportError")) {
        pick.ashDeath = true;
        pick.hp = 0;
        continue;
      }
      const dstX = Math.max(LAWN_X + (colMin + 0.25) * CELL_W, pick.x - tilesAdv * CELL_W);
      let dstRow = pick.row;
      if (def.getField("CanShiftLane") && ROWS > 1) {
        const maxShift = Math.max(1, Number(def.getField("MaxRowShift") ?? 3));
        const shift = Math.floor(Math.random() * (maxShift * 2 + 1)) - maxShift;
        dstRow = clamp(pick.row + shift, 0, ROWS - 1);
      }
      pick.eating = false;
      pick._gsActive = false;
      pick._warpState = {
        phase: "gone",
        rem: goneDur,
        dur: goneDur,
        warpInDur,
        dstX,
        dstRow,
        portPam,
        remConds: Array.isArray(def.getField("ConditionsRemovedByWarping")) ? def.getField("ConditionsRemovedByWarping") : ["gummed"],
      };
    }
    advancePhase();
    actState.cooldown = nextTpCd;
    return true;
  }
}

RtClassRegistry.registerOopClass("ZombieTeleportActionHandler", ZombieTeleportActionHandler, "ZombieActionHandler", ZombieTeleportActionHandler.binaryMetadata);
RtClassRegistry.defineVirtualMethods("ZombieTeleportActionDefinition", "ZombieActionDefinition", {
  createActionHandler() {
    return new ZombieTeleportActionHandler(this);
  },
});
export default ZombieTeleportActionHandler;
