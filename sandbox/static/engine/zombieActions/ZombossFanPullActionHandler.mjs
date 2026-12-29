/**
 * ZombossFanPullActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossFanPullActionHandler.
 * RTTI Inheritance: ZombossFanPullActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23daf88 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import { ZombossFanPullActionDefinition } from "./ZombossFanPullActionDefinition.mjs";

import { startNativeZombossLandingStun } from "./ZombossJumpMotion.mjs";

function field(def,key,fallback) { return Number(def?.getField?.(key) ?? def?.[key] ?? fallback); }
export class ZombossFanPullActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23daf88",
    virtualSlotCount: 19,
    rttiChain: ["ZombossFanPullActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [
      "onFanPullStartEnded",
      "onFanPullEndEnded",
      "Play_Zomb_Beach_Zomboss_Suction_Off",
      "Play_Zomb_Beach_Zomboss_Suction_Off_Fan_Disappears",
    ],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossFanPullActionHandler");
    this.m_definition = actionSpec || null;
    this.m_suctionActive = false;
    this.m_elapsed = 0;
    this.m_endTime = 0;
    this.m_lastAnimEvent = "";
  }

  // v16 @0xad90cc resets PF damage accumulator, starts suction_on.
  startAction(board,zombie,actionState) {
    this.m_zombie=zombie||this.cppZombie();this.board=board?.zombies?board:this.m_zombie?.m_board;
    this.m_definition ||= actionState?.def;
    this.m_done=false;this.m_suctionActive=false;this.phase="load";
    this.m_zombie.m_plantfoodDamageAccum=0;
    this.m_zombie.m_isWindEffectEnabled=false;
    this.updateAction(0);
    return true;
  }

  // Callback 0xad9c44: sets suction flag, plays suction_loop and
  // stores the owner's clock + FanDuration. No suction during startup.
  onFanPullStartEnded() {
    const b=this.board,z=this.m_zombie;
    this.phase="loop";this.m_suctionActive=true;
    z.m_isWindEffectEnabled=true;
    this.m_endTime=Number(b.time)+field(this.m_definition,"FanDuration",4);
    b._w5c_startSnowiePamPlayback(z,"suction_loop",true,null,this);
  }

  // 0xad9424 checks strict greater-than PF damage threshold even during
  // startup/off; suction scan then deadline, and authored suction_off.
  updateAction(dt) {
    const b=this.board,z=this.m_zombie;
    if(!b || !z || this.m_done) return;
    if(this.phase==="load") {
      const api=globalThis.SolsticeAnimRig,pam=z.cppPam?.();
      if(!["suction_on","suction_loop","suction_off"].every(c=>api?.hasClip?.(pam,c))) return;
      this.phase="start";
      b._w5c_startSnowiePamPlayback(z,"suction_on",false,()=>this.onFanPullStartEnded(),this);
    }
    if(Number(z.m_plantfoodDamageAccum||0)>field(this.m_definition,"PlantfoodDamageToInterrupt",100)) {
      this.endAction();
      this.cppFinish();
      startNativeZombossLandingStun(b,z);
      return;
    }
    if(!this.m_suctionActive) return;
    // The verified stage owns the scan, not the old instant 2500 damage.
    // PlantGroup reservations, debris and special Tangle Kelp interruption
    // still require the complete native actor dispatch (0xad96f8).
    this.pullEligibleZombies(Math.max(0,Number(dt)||0));
    if(Number(b.time)>=this.m_endTime) {
      this.m_suctionActive=false;z.m_isWindEffectEnabled=false;this.phase="end";
      b._w5c_startSnowiePamPlayback(z,"suction_off",false,()=>this.cppFinish(),this);
    }
  }

  pullEligibleZombies(dt) {
    // 0xad96f8 query mask34, x=-2, width=currentCol+4, row-1, height2.
    // The native movement helper converts distance to tiles and computes
    // velocity=64/(base + linear*d + quadratic*d*d), capped at target X.
    // Do not emulate the unresolved target/contact exclusions by killing an
    // arbitrary front plant. Keep the actual pull actor hook explicit.
    this.unresolvedNativePullScan=true;
  }

  endAction() {
    this.m_suctionActive=false;this.m_zombie.m_isWindEffectEnabled=false;
    if(this.m_zombie?._snowiePamPlayback?.actionHandler===this) this.m_zombie.cppStopAnim?.();
  }

}

if (typeof globalThis !== "undefined") {
  globalThis.__pvz2InstallZombossFanPullCore = function installZombossFanPullCore(reg) {
    if (!reg) return;
    reg.registerOopClass("ZombossFanPullActionDefinition", ZombossFanPullActionDefinition, "ZombieActionDefinition", ZombossFanPullActionDefinition.binaryMetadata || null);
    reg.registerOopClass("ZombossFanPullActionHandler", ZombossFanPullActionHandler, "ZombieActionHandler", ZombossFanPullActionHandler.binaryMetadata || null);
    installCppCores(reg, [{ classes: { ZombossFanPullActionDefinition, ZombossFanPullActionHandler } }]);
  };
}
