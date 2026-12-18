/**
 * ZombieProjectileActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieProjectileActionHandler.
 * RTTI Inheritance: ZombieProjectileActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: boss_leafgal_phase2 (via ZombieBossLeafgalShootingAttackPhase2@ZombieActions)
 */
import {
  ZombieActionHandler,
  createProjectileInstance,
  resolveProjectileSpecFromRtid,
} from "./ZombieActionHandler.mjs";
import { decodePamEvent } from "../core/CppCores.mjs";

function readProjectileDefField(handler, key) {
  const d = handler && handler.m_definition;
  if (d && typeof d.getField === "function") return d.getField(key);
  if (d && d.fields && Object.prototype.hasOwnProperty.call(d.fields, key)) return d.fields[key];
  if (d && d.objdata && Object.prototype.hasOwnProperty.call(d.objdata, key)) return d.objdata[key];
  if (handler && handler.rawData && Object.prototype.hasOwnProperty.call(handler.rawData, key)) return handler.rawData[key];
  return undefined;
}

function collectClipEvents(pam, clipName, rigApi) {
  if (!pam || !clipName || !rigApi || typeof rigApi.resolveClip !== "function") return [];
  const clipObj = rigApi.resolveClip(pam, clipName);
  if (!clipObj) return [];
  const fps = Number((clipObj && clipObj.fps) || (pam && pam.fps) || 30);
  const out = [];
  if (Array.isArray(clipObj.events) && clipObj.events.length > 0) {
    for (let i = 0; i < clipObj.events.length; i++) {
      const dec = decodePamEvent(clipObj.events[i], fps);
      if (dec && dec.cmd) out.push({ idx: i, frame: dec.frame, t: dec.t, cmd: dec.cmd, arg: dec.arg, fired: false });
    }
    return out;
  }
  if (Array.isArray(clipObj.commands) && clipObj.commands.length > 0) {
    for (let i = 0; i < clipObj.commands.length; i++) {
      const cmd = clipObj.commands[i];
      const frame = Number(Array.isArray(cmd) ? cmd[0] : (cmd && cmd.frame));
      const name = String(Array.isArray(cmd) ? cmd[1] : (cmd && (cmd.command || cmd.name)) || "");
      if (name && Number.isFinite(frame)) {
        out.push({ idx: i, frame, t: Math.max(0, frame / Math.max(1, fps)), cmd: name, arg: "", fired: false });
      }
    }
  }
  return out;
}

export class ZombieProjectileActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24d9bc8",
    virtualSlotCount: 20,
    rttiChain: ["ZombieProjectileActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["use_action", "onAnimationDone"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombieProjectileActionHandler");
    this.m_pendingEvents = null;
    this.m_elapsed = 0;
    this.m_duration = 0;
    this.m_actState = null;
    this.m_targetEntity = null;
  }

  // ZombieProjectileActionHandler::vfunc_13 @ 0x14872c8
  onActionAnimEvent(eventName) {
    // 0x14872c8: 10-byte memcmp against "use_action", then dispatches virtual slot 19 (fireActionProjectile)
    if (String(eventName || "") === "use_action") {
      return this.fireActionProjectile();
    }
    return 0;
  }

  // ZombieProjectileActionHandler::vfunc_16 @ 0x1486f48
  startAction(actState = null, targetEntity = null) {
    // 0x1486f48: sub_14871d8 resolves definition; if OverrideProjectileAnimation (+0xa0) is non-empty, plays it via
    // ZombieAnimRig::vfunc_39 with "onAnimationDone" delegate (sub_6fdddc), else ZombieAnimRig::vfunc_36 default throw
    const z = this.cppZombie();
    if (!z) {
      this.cppFinish();
      return 0;
    }
    this.m_actState = actState || null;
    this.m_targetEntity = targetEntity || null;
    this.m_done = false;
    const overrideClip = String(readProjectileDefField(this, "OverrideProjectileAnimation") || "");
    const board = z.m_board;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const pam = typeof z.cppPam === "function"
      ? z.cppPam()
      : (board && typeof board._getPam === "function" ? board._getPam("zombie", z.assetId || z.id) : null);
    let clip = overrideClip;
    if (!clip && rigApi && pam && typeof rigApi.hasClip === "function") {
      if (rigApi.hasClip(pam, "throw")) clip = "throw";
      else if (rigApi.hasClip(pam, "shoot")) clip = "shoot";
    }
    if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
      if (!clip || !rigApi || !pam || !rigApi.hasClip(pam, clip)) {
        this.cppFinish();
        return 0;
      }
      z.cppPlayAnim(clip, "once", () => this.cppFinish());
      return 1;
    }
    const dur = (clip && rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, clip, 0)
      : 0;
    this.m_pendingEvents = collectClipEvents(pam, clip, rigApi);
    this.m_elapsed = 0;
    this.m_duration = dur;
    if (clip && dur > 0) {
      z.eating = false;
      z._gsActive = false;
      z.smashClip = clip;
      z.smashClipOffset = 0;
      z.smashElapsed = 0;
      z.smashTimer = dur;
      if (!this.m_pendingEvents.some((ev) => ev.cmd === "use_action")) {
        this.fireActionProjectile();
      }
    } else {
      this.fireActionProjectile();
      this.cppFinish();
    }
    return 1;
  }

  // ZombieProjectileActionHandler::vfunc_17 @ 0x14872c0
  updateAction(dt = 0) {
    // 0x14872c0: empty return in C++ (ZombieAnimRig steps the clip and fires "use_action" / "onAnimationDone").
    // In the default runtime (!cppCoresOn), advances the active action clip clock and dispatches PopAnim frame events.
    if (!(dt > 0) || this.m_done) return;
    const prev = this.m_elapsed;
    const next = prev + dt;
    this.m_elapsed = next;
    if (Array.isArray(this.m_pendingEvents)) {
      for (let i = 0; i < this.m_pendingEvents.length; i++) {
        const ev = this.m_pendingEvents[i];
        if (!ev.fired && next >= ev.t - 1e-6) {
          ev.fired = true;
          this.onActionAnimEvent(ev.cmd);
        }
      }
    }
    if (next >= this.m_duration) {
      this.cppFinish();
    }
  }

  // ZombieProjectileActionHandler::vfunc_18 @ 0x14872c4
  endAction() {
    // 0x14872c4: empty return on handler exit
    this.m_pendingEvents = null;
  }

  // ZombieProjectileActionHandler::vfunc_19 @ 0x1487338
  fireActionProjectile() {
    // 0x1487338: sub_1485d4c (owner zombie), sub_14871d8 (definition), sub_c40cb8 + sub_67a3dc (facing sign),
    // sub_aae5b4 spawns definition Projectile (+88) at m_position (+0x18..+0x20) + sign * SpawnOffset (+0x78..+0x80)
    const z = this.cppZombie();
    const board = z && z.m_board;
    if (!z || !board) return 0;
    const def = this.m_definition;
    const compiledState = Array.isArray(z._h3Actions)
      ? z._h3Actions.find((st) => st && st.def && (!def || st.def.objclass === def.objclass))
      : null;
    const actState = this.m_actState || compiledState || (def ? {
      def: typeof def.getField === "function"
        ? def
        : { objclass: def.objclass || "ZombieProjectileActionDefinition", getField: (k) => readProjectileDefField(this, k) },
    } : null);
    if (actState && typeof board._h3_fireCompiledZombieProjectile === "function") {
      board._h3_fireCompiledZombieProjectile(z, actState, this.m_targetEntity || null);
      return 1;
    }
    const projRtid = readProjectileDefField(this, "Projectile");
    const projSpec = projRtid && board.catalog ? resolveProjectileSpecFromRtid(board.catalog, projRtid) : null;
    if (!projSpec || !Array.isArray(board.projectiles)) return 0;
    const off = readProjectileDefField(this, "SpawnOffset") || {};
    const sign = (z.walkingRight || z.hypnotized) ? -1.0 : 1.0;
    const bx = (typeof z.posX === "number" ? z.posX : 600) + sign * Number(off.x || 0);
    const by = (typeof z.posY === "number" ? z.posY : 300) + sign * Number(off.y || 0);
    const bz = (typeof z.posZ === "number" ? z.posZ : 0) + sign * Number(off.z || 0);
    const pr = createProjectileInstance(projSpec, {
      col: z.gridCol ?? z.col ?? 8,
      row: z.row ?? 2,
      boardX: bx,
      boardY: by,
      boardZ: bz,
      isHostileToPlants: !z.hypnotized,
      directionSign: z.hypnotized ? 1 : -1,
      ownerEntity: z,
    });
    board.projectiles.push(pr);
    return 1;
  }
}
