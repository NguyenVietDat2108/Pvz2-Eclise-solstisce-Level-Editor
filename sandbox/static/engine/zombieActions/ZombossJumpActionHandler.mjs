/**
 * ZombossJumpActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossJumpActionHandler.
 * RTTI Inheritance: ZombossJumpActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2390ba8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import { pickNativeZombossJumpTarget, nativeZombossJumpFields, createNativeZombossJump, updateNativeZombossJump, nativeZombossLandingStunGate, startNativeZombossLandingStun } from "./ZombossJumpMotion.mjs";
import { ZombossJumpActionDefinition } from "./ZombossJumpActionDefinition.mjs";

export class ZombossJumpActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2390ba8",
    virtualSlotCount: 19,
    rttiChain: ["ZombossJumpActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onJumpStartAnimDone"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossJumpActionHandler");
    this.m_definition = actionSpec || null;
    this.m_jumpMidAir = false;
    this.m_jumpTarget = null;
  }

  // v16 @0x6fd990: owner-provided grid target, rig slots79/80/81,
  // start animation callback, and float movement curves.
  startAction(board, zombie, actionState) {
    const z=zombie || this.cppZombie(), b=board?.zombies ? board : z?.m_board;
    if (!b || !z) { this.cppFinish();return false; }
    this.m_zombie=z;
    const def=this.m_definition || actionState?.def;
    const rig=z.ensureAnimRig?.(), pam=z.cppPam?.(), api=globalThis.SolsticeAnimRig;
    this.clips=[
      rig?.getZombossJumpStartClipName?.() || "jump_start",
      rig?.getZombossJumpMidClipName?.() || "jump_mid",
      rig?.getZombossJumpLandClipName?.() || "jump_land",
    ];
    this.m_done=false;
    this.m_jumpTarget ||= pickNativeZombossJumpTarget(b,z,z.i32_448);
    const f=nativeZombossJumpFields(def);
    // sub_9dde68 obtains unmodified stop-frame seconds from actual rig asset.
    // Missing PAM label is unresolved, never invent a start/land duration.
    if (!pam || !api?.hasClip?.(pam,this.clips[0]) || !api.hasClip(pam,this.clips[2])) {
      this.unresolvedPam=true;
      return true;
    }
    this.unresolvedPam=false;
    const duration=clip=>api.getClipDuration(pam,clip,0,{oneShot:true});
    this.motion=createNativeZombossJump(b,z,this.m_jumpTarget,f,duration(this.clips[0]),duration(this.clips[2]));
    this.m_phase="start";
    b._w5c_startSnowiePamPlayback(z,this.clips[0],false);
    if(z._snowiePamPlayback) z._snowiePamPlayback.rate=f.rate;
    return true;
  }

  // v17 @0x6fe2b4 updates the native curves each frame and enters landing
  // only after the independently scheduled start-duration + hang deadline.
  updateAction(dt) {
    const z=this.cppZombie(), b=z?.m_board;
    if (!b || !z || this.m_done) return;
    if (this.unresolvedPam) { this.startAction(b,z); return; }
    if (!this.motion) return;
    const phase=updateNativeZombossJump(b,z,this.motion,Math.max(0,Number(dt)||0));
    if (this.m_phase==="start" && z._snowiePamPlayback?.done) {
      this.m_phase="mid";
      this.m_jumpMidAir=true;
      b._w5c_startSnowiePamPlayback(z,this.clips[1],true);
    }
    if (this.m_phase==="mid" && phase.landStarted) {
      this.m_phase="land";
      this.m_jumpMidAir=false;
      b._w5c_startSnowiePamPlayback(z,this.clips[2],false);
    }
    if (phase.landStarted && nativeZombossLandingStunGate(b,z)) {
      startNativeZombossLandingStun(b,z);
      this.cppFinish();
      return;
    }
    if (phase.done) this.cppFinish();
  }

  // v18 @0x6fe4dc restores the stage animation-rate modifier.
  endAction() {
    const z=this.cppZombie();
    if(z?._snowiePamPlayback && this.clips?.includes(z._snowiePamPlayback.clip)) z.cppStopAnim?.();
  }

}

if (typeof globalThis !== "undefined") {
  globalThis.__pvz2InstallZombossJumpCore = function installZombossJumpCore(reg) {
    if (!reg) return;
    reg.registerOopClass("ZombossJumpActionDefinition", ZombossJumpActionDefinition, "ZombieActionDefinition", ZombossJumpActionDefinition.binaryMetadata || null);
    reg.registerOopClass("ZombossJumpActionHandler", ZombossJumpActionHandler, "ZombieActionHandler", ZombossJumpActionHandler.binaryMetadata || null);
    installCppCores(reg, [{ classes: { ZombossJumpActionDefinition, ZombossJumpActionHandler } }]);
  };
}
