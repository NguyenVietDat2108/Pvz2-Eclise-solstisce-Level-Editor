/**
 * ZombossEightiesSwapJamActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossEightiesSwapJamActionHandler.
 * RTTI Inheritance: ZombossEightiesSwapJamActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23eed68 (19 virtual slots)
 */
import { gridItemOccupiesCell } from "../gridItems/GridItemSystem.mjs";
import { removePlantDirect } from "../plants/NativePlantRemoval.mjs";
import { isGridBackedPlant } from "../plants/PlantGridBacking.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombossEightiesSwapJamActionDefinition } from "./ZombossEightiesSwapJamActionDefinition.mjs";
import { installCppCores } from "../core/CppCores.mjs";

export class ZombossEightiesSwapJamActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23eed68",
    virtualSlotCount: 19,
    rttiChain: ["ZombossEightiesSwapJamActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["speaker_zomboss"],
  });

  constructor(actionSpec){super(actionSpec,"ZombossEightiesSwapJamActionHandler");this.m_definition=actionSpec;}

  // b40a74 calls b3aa34: stage-index modulo authored StageJamOrder,
  // then modulo ZombossAnimOrder. No RNG. Repair five fixed col6 cells:
  // b40bfc accepts *base* GridItemSpeaker (including Zomboss subclass);
  // only missing speaker cells get PlantGroup Die(flag1)+checked spawn.
  startAction(board,zombie){
    const z=zombie??this.cppZombie(),b=board?.zombies?board:z?.m_board;
    if(!z||!b){this.cppFinish();return false;}
    this.m_zombie=z;
    const idx=Math.max(0,Number(z.i32_488??z.zombossStageIdx??0)|0);
    z.cppApplyStageJamAndIdleAnim?.(b,idx);
    for(let row=0;row<5;row++){
      const col=6;
      const has=b.gridItems.some(g=>g&&!g.isDead&&!g._dying&&gridItemOccupiesCell(b,g,col,row)&&
        (g.gridClass==="GridItemSpeaker"||g.classChain?.includes("GridItemSpeaker")||g.gridClass==="GridItemSpeakerZomboss"));
      if(has)continue;
      for(const p of [...b.plants])if(p&&p.hp>0&&p.row===row&&p.col===col&&!isGridBackedPlant(p))
        removePlantDirect(b,p,{flags:1});
      b.spawnGridItemChecked?.("speaker_zomboss",col,row);
    }
    this.cppFinish();return true;
  }
  updateAction(){} // b40cf4 RET

}

if (typeof globalThis !== "undefined") {
  globalThis.__pvz2NewZombossEightiesSwapJamActionHandler = function createZombossEightiesSwapJamActionHandler(defObj) {
    return new ZombossEightiesSwapJamActionHandler(defObj);
  };
  globalThis.__pvz2InstallZombossEightiesSwapJamCore = function installZombossEightiesSwapJamCore(reg) {
    if (!reg) return;
    reg.registerOopClass("ZombossEightiesSwapJamActionDefinition", ZombossEightiesSwapJamActionDefinition, "ZombieActionDefinition", ZombossEightiesSwapJamActionDefinition.binaryMetadata || null);
    reg.registerOopClass("ZombossEightiesSwapJamActionHandler", ZombossEightiesSwapJamActionHandler, "ZombieActionHandler", ZombossEightiesSwapJamActionHandler.binaryMetadata || null);
    installCppCores(reg, [{ classes: { ZombossEightiesSwapJamActionDefinition, ZombossEightiesSwapJamActionHandler } }]);
  };
}
