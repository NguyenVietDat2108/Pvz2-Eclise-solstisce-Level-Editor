import { gridItemOccupiesCell } from "../gridItems/GridItemSystem.mjs";
import { removePlantDirect } from "../plants/NativePlantRemoval.mjs";
import { isGridBackedPlant } from "../plants/PlantGridBacking.mjs";
// 0xb40a74 -> b3aa34: complete stage swap (jam, attached transform smoke,
// authored idle) and repair exactly the missing fixed speaker cells.
export function applyNativeEightiesSwapJam(b,z,stageIndex){
 if(!z||!b)return false;
    const idx=Math.max(0,Number(stageIndex??z.i32_488??z.zombossStageIdx??0)|0);
    z.cppApplyStageJamAndIdleAnim?.(b,idx,true);
    for(let row=0;row<5;row++){
      const col=6;
      const has=b.gridItems.some(g=>g&&!g.isDead&&!g._dying&&gridItemOccupiesCell(b,g,col,row)&&
        (g.gridClass==="GridItemSpeaker"||g.classChain?.includes("GridItemSpeaker")||g.gridClass==="GridItemSpeakerZomboss"));
      if(has)continue;
      for(const p of [...b.plants])if(p&&p.hp>0&&p.row===row&&p.col===col&&!isGridBackedPlant(p))
        removePlantDirect(b,p,{flags:1});
      b.spawnGridItemChecked?.("speaker_zomboss",col,row);
    }
 return true;
}
