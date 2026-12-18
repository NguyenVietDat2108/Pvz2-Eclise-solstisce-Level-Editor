/**
 * ZombieStunActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieStunActionHandler.
 * RTTI Inheritance: ZombieStunActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2489dd8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";

export class ZombieStunActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2489dd8",
    virtualSlotCount: 19,
    rttiChain: ["ZombieStunActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(definition = null) {
    super(definition);
    this.m_stunStartTime = 0.0;
    this.m_finishedStun = false;
  }

  // Helper sub_1485d4c (0x1485d4c): resolves owning Zombie from ZombieActionHandler
  getOwnerZombie(zombieArg = null) {
    return zombieArg || this.m_zombie || this.owner || null;
  }

  // Helper sub_105bd2c (0x105bd2c): resolves ZombieStunActionDefinition (StartAnim +88, LoopAnim +112)
  resolveBdResolvesZombieStunActionDefinition() {
    const def = this.m_definition || this.definition || {};
    const getF = (k, fb) => (typeof def.getField === "function" ? (def.getField(k) ?? fb) : (def[k] ?? fb));
    return {
      StartAnim: String(getF("StartAnim", "stun_start") || "stun_start"),
      LoopAnim: String(getF("LoopAnim", "stun_loop") || "stun_loop"),
      EndAnim: String(getF("EndAnim", "stun_end") || "stun_end"),
    };
  }

  // Helper sub_105bbb0 (0x105bbb0): plays stun recovery / end transition and finishes stun action
  resolveBbbPlaysStun(zombie = null) {
    const z = this.getOwnerZombie(zombie);
    const def = this.resolveBdResolvesZombieStunActionDefinition();
    if (z) {
      z._stunAnimClip = def.EndAnim;
      z.m_stunDuration = 0.0;
    }
    return def.EndAnim;
  }

  // Helper sub_9dc500 (0x9dc500): checks whether ZombieAnimRig is actively playing the current clip
  isAnimRigPlaying(zombie) {
    if (!zombie) return false;
    const rig = zombie.m_animRig || zombie.animRig || null;
    if (rig && typeof rig.isPlaying === "function") return Boolean(rig.isPlaying());
    return Boolean(zombie._stunStartAnimPlaying);
  }

  // vfunc_16 @ 0x105b884
  startAction(board = null, zombie = null) {
    const curTime = Number((board && board.elapsedTime) ?? 0);
    this.m_finishedStun = false;
    this.m_stunStartTime = curTime;
    const z = this.getOwnerZombie(zombie);
    const def = this.resolveBdResolvesZombieStunActionDefinition();
    // Plays StartAnim (+88) on ZombieAnimRig::vfunc_38
    if (z) {
      z._stunAnimClip = def.StartAnim;
    }
    return def.StartAnim;
  }

  // vfunc_17 @ 0x105b9f4
  updateAction(board = null, zombie = null) {
    const z = this.getOwnerZombie(zombie);
    const curTime = Number((board && board.elapsedTime) ?? 0);
    const stunDuration = Number((z && (z.m_stunDuration ?? z.stunTimer)) ?? 1.5);
    if ((curTime - this.m_stunStartTime) < stunDuration) {
      // Checks ZombieAnimRig::IsPlaying sub_9dc500; if StartAnim completed, loops LoopAnim (+112)
      const isPlaying = this.isAnimRigPlaying(z);
      if (!isPlaying && z) {
        const def = this.resolveBdResolvesZombieStunActionDefinition();
        z._stunAnimClip = def.LoopAnim;
      }
      return true;
    }
    if (!this.m_finishedStun) {
      this.resolveBbbPlaysStun(z);
      this.m_finishedStun = true;
    }
    return false;
  }
}

RtClassRegistry.registerOopClass("ZombieStunActionHandler", ZombieStunActionHandler, "ZombieActionHandler", ZombieStunActionHandler.binaryMetadata);
RtClassRegistry.defineVirtualMethods("ZombieStunActionDefinition", "ZombieActionDefinition", {
  createActionHandler() {
    return new ZombieStunActionHandler(this);
  },
});
export default ZombieStunActionHandler;
