/**
 * ZombossDropSandbagActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossDropSandbagActionHandler.
 * RTTI Inheritance: ZombossDropSandbagActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240acb8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";

export class ZombossDropSandbagActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240acb8",
    virtualSlotCount: 19,
    rttiChain: ["ZombossDropSandbagActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["drop_sandbag", "ZombieZombossMech", "onTriggerAnimationEnd", "sandbag_drop"],
  });

  constructor(definition = null) {
    super(definition);
    this.m_movementCurves = new Map(); // +0x28: CurveCollection_Float ("x", "y", "z")
    this.m_currentState = 0; // +0x58: 0=idle, 1=moving_to_target, 2=dropping_sandbag
    this.u8_20 = 0; // +0x20: action done flag
  }

  // sub_1485d4c @ 0x1485d4c: resolve owning Zombie from RtWeakPtr at this + 0x18 (24)
  getOwnerZombie(zombieOverride = null) {
    return zombieOverride || this.m_zombie || null;
  }

  // sub_bb73c4 @ 0xbb73c4: resolve ZombossDropSandbagActionDefinition via sub_1485d04
  resolveResolveZombossDropSandbagActionDefinitionVia(defOverride = null) {
    return defOverride || this.m_definition || null;
  }

  // sub_1485fec @ 0x1485fec: mark action handler finished (+0x20 = 1)
  markActionCompleted() {
    this.u8_20 = 1;
    this.m_done = true;
  }

  // sub_14d90fc @ 0x14d90fc: construct Sexy::Delegate target handle wrapping an RtWeakPtr
  wrapWeakPtr(target = null) {
    return { target: target || null, valid: Boolean(target) };
  }

  // sub_6fdddc @ 0x6fdddc: bind reflected RMethod callback name onto delegate target handle
  bindAnimCallbackDelegate(targetHandle, methodName = "onTriggerAnimationEnd") {
    const target = targetHandle && targetHandle.target ? targetHandle.target : targetHandle;
    const name = String(methodName || "onTriggerAnimationEnd");
    return {
      target: target || null,
      methodName: name,
      invoke: (...args) => (target && typeof target[name] === "function" ? target[name](...args) : 0),
    };
  }

  // sub_66eb28 @ 0x66eb28: get or create named float curve sequence ("x", "y", "z") in m_movementCurves
  updateZombossDarkFireBreathActionHandlerInternal(curveCollection, seqName) {
    const key = String(seqName || "x");
    if (!curveCollection.has(key)) {
      curveCollection.set(key, []);
    }
    return curveCollection.get(key);
  }

  // sub_66d95c @ 0x66d95c: append segment {v0, v1, t0, t1, interpType} to curve sequence
  resolveAppendSegmentInterpType(seq, startVal, endVal, interpType, durationSec) {
    const prevEnd = seq.length > 0 ? Number(seq[seq.length - 1].t1 || 0) : 0;
    const dur = Math.max(0.01, Number(durationSec) || 0.01);
    seq.push({
      v0: Number(startVal) || 0,
      v1: Number(endVal) || 0,
      t0: prevEnd,
      t1: prevEnd + dur,
      interp: Number(interpType) || 0,
    });
    return seq;
  }

  // sub_adff50 @ 0xadff50: evaluate x/y/z movement curves at mechTime (+0x508) and update mech position (vfunc_13)
  resolveEvaluateMovementCurves(mech, curveCollection, dt = 0) {
    if (!mech || !curveCollection || curveCollection.size === 0) return;
    mech.m_mechTime_508 = Number(mech.m_mechTime_508 || 0) + Math.max(0, Number(dt) || 0);
    const t = mech.m_mechTime_508;
    const evalSeq = (key, fallback) => {
      const seq = curveCollection.get(key);
      if (!seq || seq.length === 0) return fallback;
      const seg = seq[seq.length - 1];
      if (t <= seg.t0) return seg.v0;
      if (t >= seg.t1) return seg.v1;
      const u = (t - seg.t0) / Math.max(1e-6, seg.t1 - seg.t0);
      return seg.v0 + (seg.v1 - seg.v0) * u;
    };
    if (typeof mech.posX === "number") mech.posX = evalSeq("x", mech.posX);
    if (typeof mech.posY === "number") mech.posY = evalSeq("y", mech.posY);
    if (typeof mech.posZ === "number") mech.posZ = evalSeq("z", mech.posZ);
  }

  // sub_bb74a0 @ 0xbb74a0: collect eligible sandbag drop targets (GridItemTriggerTile @ 0xa83588, GridItem @ 0x8051ec, PlantGroup @ 0x133566c)
  resolveCollectEligibleSandbag(board, _def, mech) {
    const b = board || (mech && mech.m_board);
    if (!b) return [];
    const out = [];
    if (Array.isArray(b.gridItems)) {
      for (let i = 0; i < b.gridItems.length; i++) {
        const g = b.gridItems[i];
        if (g && (g.isTriggerTile || g.destructible || g.hp > 0)) out.push(g);
      }
    }
    if (Array.isArray(b.plants)) {
      for (let i = 0; i < b.plants.length; i++) {
        const p = b.plants[i];
        const ok = typeof b._isPlantTargetable === "function" ? b._isPlantTargetable(p) : Boolean(p && p.hp > 0);
        if (ok) out.push(p);
      }
    }
    return out;
  }

  // sub_bb27e8 @ 0xbb27e8: play "sandbag_drop" animation on ZombieAnimRig with "onTriggerAnimationEnd" delegate
  resolvePlaySandbagDrop(board, mech, callbackName = "onTriggerAnimationEnd") {
    if (!mech) return 0;
    const b = board || mech.m_board;
    const pam = b && typeof b._getPam === "function"
      ? b._getPam("zombie", typeof b._zombiePamId === "function" ? b._zombiePamId(mech) : (mech.assetId || mech.id))
      : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const dur = (rigApi && pam && rigApi.hasClip && rigApi.hasClip(pam, "sandbag_drop") && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "sandbag_drop", 1.2)
      : 1.2;
    mech.smashClip = "sandbag_drop";
    mech.smashClipOffset = 0;
    mech.smashElapsed = 0;
    mech.smashTimer = dur;
    if (typeof mech.ensureAnimRig === "function") {
      const rig = mech.ensureAnimRig();
      if (rig) rig.m_pendingCallback = callbackName;
    }
    return 1;
  }

  // sub_aae5b4 @ 0xaae5b4: spawn Sandbag projectile from definition (+0x58) at (mech.posX + offX, mech.posY + offY, offZ)
  invokeAddProjectileByType(board, def, mech) {
    const b = board || (mech && mech.m_board);
    if (!b || !mech) return null;
    const projSpec = def && typeof def.getField === "function"
      ? (def.getField("Projectile") || def.getField("ProjectileTypeToSpawn"))
      : null;
    const projDef = projSpec && typeof b._h3_resolveProjectileDef === "function" ? b._h3_resolveProjectileDef(projSpec) : null;
    if (projDef && typeof b._h3_fireCompiledZombieProjectile === "function") {
      const targetP = (Array.isArray(b.plants) && b.plants.find((p) => b._isPlantTargetable(p))) || { col: 4, row: mech.row || 2 };
      b._h3_fireCompiledZombieProjectile(mech, { def, projDef }, targetP);
    }
    return mech;
  }

  // Reflected RMethod @ 0xbb79ac (registered in buildSymbols @ 0xbb6a84)
  onTriggerAnimationEnd() {
    this.markActionCompleted();
    return 1;
  }

  // vfunc_13 @ 0xbb79b0 — OnActionAnimEvent("drop_sandbag")
  // Resolves owner via sub_1485d4c (rt_dynamic_cast<ZombieZombossMech>), definition via sub_bb73c4, and spawns sandbag via sub_aae5b4.
  onActionAnimEvent(board, zombie, eventName = "drop_sandbag", _actionState = null) {
    if (String(eventName || "") !== "drop_sandbag") return 0;
    const rawZ = this.getOwnerZombie(zombie);
    const mech = rawZ && (typeof rawZ.isKindOf !== "function" || rawZ.isKindOf("ZombieZombossMech") || rawZ.isZombossMech) ? rawZ : rawZ;
    if (!mech) return 0;
    const def = this.resolveResolveZombossDropSandbagActionDefinitionVia();
    return this.invokeAddProjectileByType(board, def, mech) ? 1 : 0;
  }

  // vfunc_16 @ 0xbb6ea4 — StartAction
  // Resolves sub_bb73c4 & sub_1485d4c ("ZombieZombossMech"), gathers targets via sub_bb74a0, aborts via sub_1485fec if empty,
  // or builds "x"/"y"/"z" movement curves via sub_66eb28 & sub_66d95c.
  startAction(board, zombie, actionState = null) {
    const def = this.resolveResolveZombossDropSandbagActionDefinitionVia();
    const rawZ = this.getOwnerZombie(zombie);
    const mech = rawZ && (typeof rawZ.isKindOf !== "function" || rawZ.isKindOf("ZombieZombossMech") || rawZ.isZombossMech) ? rawZ : rawZ;
    const b = board || (mech && mech.m_board);
    const cands = this.resolveCollectEligibleSandbag(b, def, mech);
    if (!mech || cands.length === 0) {
      this.markActionCompleted();
      return 0;
    }
    // C++ rand@plt() % count uniform index selection across eligible targets (MT19937 / uniform [0, count))
    const pick = cands[Math.floor(Math.random() * cands.length)];
    const srcX = Number(mech.posX ?? 700);
    const srcY = Number(mech.posY ?? 374);
    const srcZ = Number(mech.posZ ?? 0);
    const col = typeof pick.col === "number" ? pick.col : Math.floor(((Number(pick.posX ?? 456) - 200.0) * 0.015625));
    const row = typeof pick.row === "number" ? pick.row : Math.floor(((Number(pick.posY ?? 312) - 160.0) / 76.0));
    const offVec = (def && typeof def.getField === "function" && def.getField("TargetOffset")) || {};
    const dstX = (col * 64 + 232) + Number(offVec.x ?? offVec.mX ?? 0);
    const dstY = (row * 76 + 222) + Number(offVec.y ?? offVec.mY ?? 0);
    const dstZ = srcZ + Number(offVec.z ?? offVec.mZ ?? 0);
    const moveSpd = Math.max(1.0, Number((def && typeof def.getField === "function" && def.getField("MoveSpeed")) || 240.0));
    const dist = Math.hypot(dstX - srcX, dstY - srcY);
    const travelSec = Math.max(0.05, dist / moveSpd);

    this.m_currentState = 1;
    this.u8_20 = 0;
    this.m_done = false;
    mech.m_mechTime_508 = Number(mech.m_mechTime_508 || 0);
    this.m_movementCurves.clear();

    const seqX = this.updateZombossDarkFireBreathActionHandlerInternal(this.m_movementCurves, "x");
    const seqY = this.updateZombossDarkFireBreathActionHandlerInternal(this.m_movementCurves, "y");
    const seqZ = this.updateZombossDarkFireBreathActionHandlerInternal(this.m_movementCurves, "z");
    seqX.push({ v0: srcX, v1: srcX, t0: mech.m_mechTime_508, t1: mech.m_mechTime_508, interp: 0 });
    seqY.push({ v0: srcY, v1: srcY, t0: mech.m_mechTime_508, t1: mech.m_mechTime_508, interp: 0 });
    seqZ.push({ v0: srcZ, v1: srcZ, t0: mech.m_mechTime_508, t1: mech.m_mechTime_508, interp: 0 });

    const interpType = Number((def && typeof def.getField === "function" && def.getField("MovementCurveType")) || 0);
    this.resolveAppendSegmentInterpType(seqX, srcX, dstX, interpType, travelSec);
    this.resolveAppendSegmentInterpType(seqY, srcY, dstY, interpType, travelSec);
    this.resolveAppendSegmentInterpType(seqZ, srcZ, dstZ, interpType, travelSec);
    if (actionState) actionState.started = true;
    return 1;
  }

  // vfunc_17 @ 0xbb7720 — UpdateAction
  // Evaluates movement curves via sub_adff50 on "ZombieZombossMech" (sub_1485d4c), checks curve completion via sub_66eb28,
  // and transitions to state 2 playing "sandbag_drop" via sub_bb27e8 with "onTriggerAnimationEnd" delegate (sub_14d90fc, sub_6fdddc).
  updateAction(board, zombie, dt = 0, _actionState = null) {
    if (this.m_currentState !== 1) return 0;
    const rawZ = this.getOwnerZombie(zombie);
    const mech = rawZ && (typeof rawZ.isKindOf !== "function" || rawZ.isKindOf("ZombieZombossMech") || rawZ.isZombossMech) ? rawZ : rawZ;
    if (!mech) return 0;
    this.resolveEvaluateMovementCurves(mech, this.m_movementCurves, dt);
    const seqX = this.updateZombossDarkFireBreathActionHandlerInternal(this.m_movementCurves, "x");
    const nowMechT = Number(mech.m_mechTime_508 || 0);
    const stillMoving = seqX.length > 0 && seqX[0].t0 <= nowMechT && seqX[seqX.length - 1].t1 > nowMechT;
    if (!stillMoving) {
      this.m_currentState = 2;
      const selfPtr = this.wrapWeakPtr(this);
      const delegate = this.bindAnimCallbackDelegate(selfPtr, "onTriggerAnimationEnd");
      this.m_pendingDelegate = delegate;
      return this.resolvePlaySandbagDrop(board, mech, delegate.methodName);
    }
    return 1;
  }

  executeAction(board, z, actState, ctx) {
    if (actState.projDef) {
      const targetP = board.plants.find((p) => board._isPlantTargetable(p)) || { col: 4, row: z.row };
      board._h3_fireCompiledZombieProjectile(z, actState, targetP);
    }
    actState.cooldown = 9.0;
    return true;
  }
}

RtClassRegistry.registerOopClass("ZombossDropSandbagActionHandler", ZombossDropSandbagActionHandler, "ZombieActionHandler", ZombossDropSandbagActionHandler.binaryMetadata);
RtClassRegistry.defineVirtualMethods("ZombossDropSandbagActionDefinition", "ZombieActionDefinition", {
  createActionHandler() {
    return new ZombossDropSandbagActionHandler(this);
  },
});
export default ZombossDropSandbagActionHandler;
