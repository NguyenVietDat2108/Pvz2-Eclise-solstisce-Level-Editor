import { nativeIntRange } from "../core/NativeRandom.mjs";
/**
 * ZombossFreezingWindRowActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossFreezingWindRowActionHandler.
 * RTTI Inheritance: ZombossFreezingWindRowActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2403a78 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import { ZombossFreezingWindRowActionDefinition } from "./ZombossFreezingWindRowActionDefinition.mjs";

export class ZombossFreezingWindRowActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2403a78",
    virtualSlotCount: 19,
    rttiChain: ["ZombossFreezingWindRowActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["submerged", "ZombieZombossMech", "onFreezeAnimationEnd"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossFreezingWindRowActionHandler");
    this.m_definition = actionSpec || null;
    this.m_targetRow = 0;
    this.m_lastAnimEvent = "";
  }

  // 0xb96ea4 -> 0xb96f18 twice: authored submerged command emits
  // the existing frost effect on the selected row and its successor.
  onActionAnimEvent(eventName) {
    if(eventName!=="submerged") return false;
    const b=this.board;
    const pam=b._getPam("popanim","POPANIM_EFFECTS_FROSTBITE_CHILL_WIND");
    const dur=globalThis.SolsticeAnimRig?.getClipDuration?.(pam,"animation",0,{oneShot:true});
    if(!Number.isFinite(dur) || dur<=0) return false;
    for(const row of [this.m_targetRow,this.m_targetRow+1])
      b.activeFrostWinds.push({row,dir:"right",delay:0,elapsed:0,dur,applied:false});
    return true;
  }

  // 0xb96c9c: inclusive random integer 0..3, rig plays wind_(row+1).
  startAction(board,zombie) {
    this.board=board;this.m_zombie=zombie;this.m_done=false;
    this.m_targetRow=nativeIntRange(board,0,3);
    this.clip="wind_"+(this.m_targetRow+1);
    this.playStarted=false;
    this.updateAction(0);
    return true;
  }

  updateAction() {
    if(this.m_done || this.playStarted) return;
    if(!globalThis.SolsticeAnimRig?.hasClip?.(this.m_zombie.cppPam?.(),this.clip)) return;
    if(!globalThis.SolsticeAnimRig?.hasClip?.(this.board._getPam("popanim","POPANIM_EFFECTS_FROSTBITE_CHILL_WIND"),"animation")) return;
    this.playStarted=true;
    this.board._w5c_startSnowiePamPlayback(this.m_zombie,this.clip,false,()=>this.cppFinish(),this);
  }

  endAction() {
    if(this.m_zombie?._snowiePamPlayback?.actionHandler===this) this.m_zombie.cppStopAnim?.();
  }

}

if (typeof globalThis !== "undefined") {
  globalThis.__pvz2InstallZombossFreezingWindRowCore = function installZombossFreezingWindRowCore(reg) {
    if (!reg) return;
    reg.registerOopClass("ZombossFreezingWindRowActionDefinition", ZombossFreezingWindRowActionDefinition, "ZombieActionDefinition", ZombossFreezingWindRowActionDefinition.binaryMetadata || null);
    reg.registerOopClass("ZombossFreezingWindRowActionHandler", ZombossFreezingWindRowActionHandler, "ZombieActionHandler", ZombossFreezingWindRowActionHandler.binaryMetadata || null);
    installCppCores(reg, [{ classes: { ZombossFreezingWindRowActionDefinition, ZombossFreezingWindRowActionHandler } }]);
  };
}
