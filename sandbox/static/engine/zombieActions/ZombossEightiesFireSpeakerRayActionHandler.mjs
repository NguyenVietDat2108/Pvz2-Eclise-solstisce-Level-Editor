/**
 * ZombossEightiesFireSpeakerRayActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossEightiesFireSpeakerRayActionHandler.
 * RTTI Inheritance: ZombossEightiesFireSpeakerRayActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ee3b8 (19 virtual slots)
 */
import { nativeIntRange } from "../core/NativeRandom.mjs";
import { gridItemOccupiesCell } from "../gridItems/GridItemSystem.mjs";
import { removePlantDirect } from "../plants/NativePlantRemoval.mjs";
import { isGridBackedPlant } from "../plants/PlantGridBacking.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombossEightiesFireSpeakerRayActionDefinition } from "./ZombossEightiesFireSpeakerRayActionDefinition.mjs";
import { installCppCores } from "../core/CppCores.mjs";

function readActionField(defObj, name, fallback = undefined) {
  if (defObj && typeof defObj.getField === "function") {
    const v = defObj.getField(name);
    if (v !== undefined) return v;
  }
  if (defObj && defObj.fields && Object.prototype.hasOwnProperty.call(defObj.fields, name)) {
    return defObj.fields[name];
  }
  return fallback;
}

export class ZombossEightiesFireSpeakerRayActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ee3b8",
    virtualSlotCount: 19,
    rttiChain: ["ZombossEightiesFireSpeakerRayActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(actionSpec){
    super(actionSpec,"ZombossEightiesFireSpeakerRayActionHandler");
    this.m_definition=actionSpec;
  }

  // b3fe40: one global uniform row draw [0,4], fixed col6. Query type4
  // and dynamic-cast GridItemSpeakerZomboss; if absent, remove that cell's
  // plant group (Die flag1), then checked-spawn exact "speaker_zomboss".
  // d9c21c only queues the flash. GridItem v29 starts it in state2.
  startAction(board,zombie,actionState){
    const z=zombie??this.cppZombie(),b=board?.zombies?board:z?.m_board;
    if(!b||!z){this.cppFinish();return false;}
    this.m_zombie=z;this.board=b;
    this.row=nativeIntRange(b,0,4);const col=6;
    let g=b.gridItems.find(g=>g&&!g.isDead&&!g._dying&&gridItemOccupiesCell(b,g,col,this.row)&&
      (g.gridClass==="GridItemSpeakerZomboss"||g.classChain?.includes("GridItemSpeakerZomboss")));
    if(!g){
      for(const p of [...b.plants])if(p&&p.hp>0&&p.col===col&&p.row===this.row&&!isGridBackedPlant(p))
        removePlantDirect(b,p,{flags:1});
      g=b.spawnGridItemChecked?.("speaker_zomboss",col,this.row);
    }
    if(g)g.m_pendingPostDropBlast=true;
    const delay=Number(readActionField(actionState?.def??this.m_definition,"ClearDelay",0));
    this.deadline=Math.fround(Number(b.time??0)+delay);
    // Native start ends with 0x1485fec at b3ff50, setting done byte;
    // do not fabricate a global 8.5s or hold all boss actions for ClearDelay.
    this.cppFinish();
    return true;
  }

  // Retained v17 b401c4 deadline callback for externally resumed handlers.
  updateAction(){
    if(Math.fround(Number(this.board?.time??0))>=this.deadline)this.cppFinish();
  }

}

if (typeof globalThis !== "undefined") {
  globalThis.__pvz2NewZombossEightiesFireSpeakerRayActionHandler = function createZombossEightiesFireSpeakerRayActionHandler(defObj) {
    return new ZombossEightiesFireSpeakerRayActionHandler(defObj);
  };
  globalThis.__pvz2InstallZombossEightiesFireSpeakerRayCore = function installZombossEightiesFireSpeakerRayCore(reg) {
    if (!reg) return;
    reg.registerOopClass("ZombossEightiesFireSpeakerRayActionDefinition", ZombossEightiesFireSpeakerRayActionDefinition, "ZombieActionDefinition", ZombossEightiesFireSpeakerRayActionDefinition.binaryMetadata || null);
    reg.registerOopClass("ZombossEightiesFireSpeakerRayActionHandler", ZombossEightiesFireSpeakerRayActionHandler, "ZombieActionHandler", ZombossEightiesFireSpeakerRayActionHandler.binaryMetadata || null);
    installCppCores(reg, [{ classes: { ZombossEightiesFireSpeakerRayActionDefinition, ZombossEightiesFireSpeakerRayActionHandler } }]);
  };
}
