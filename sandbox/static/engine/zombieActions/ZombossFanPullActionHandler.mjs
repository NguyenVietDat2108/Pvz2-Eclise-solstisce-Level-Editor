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
import { stepNativeFanPull,releaseNativeFanPull } from "./ZombossFanPullNative.mjs";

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
    this.m_done=false;this.m_suctionActive=false;this.phase="load";this.pulledZombies=new Set();this.m_lastUpdateTime=Number(this.board?.time);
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
    // Native zombie pull uses TimeMgr +0x28, not the owner's condition-
    // scaled action step. Plant movement separately divides by owner speed.
    const now=Number(b.time);
    const timeMgrDelta=Number.isFinite(now)&&Number.isFinite(this.m_lastUpdateTime)?Math.max(0,now-this.m_lastUpdateTime):Math.max(0,Number(dt)||0);
    this.m_lastUpdateTime=now;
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
    stepNativeFanPull(this,timeMgrDelta);
    if(!this.m_suctionActive)return;
    if(Number(b.time)>=this.m_endTime) {
      this.m_suctionActive=false;z.m_isWindEffectEnabled=false;this.phase="end";
      releaseNativeFanPull(this);
      b._w5c_startSnowiePamPlayback(z,"suction_off",false,()=>this.cppFinish(),this);
    }
  }

  endAction() {
    this.m_suctionActive=false;this.m_zombie.m_isWindEffectEnabled=false;
    releaseNativeFanPull(this);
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
