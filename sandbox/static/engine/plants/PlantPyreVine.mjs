/**
 * PlantPyreVine.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPyreVine.
 * RTTI Inheritance: PlantPyreVine -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x247a398 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantPyreVine extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247a398",
    virtualSlotCount: 121,
    rttiChain: ["PlantPyreVine","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["WarmingRadius","PlantAnimRig_PyreVine","onAnimStoppedCallback","Play_Plant_PyreVine_Attack_End","attack","attackloop","plantfoodend","attackend","plantfood","plantfoodloop"],
  });

  constructor(plantEntity, className = "PlantPyreVine") {
    super(plantEntity, className);
  }

  // v94 0xf9a3c4 always plays attack-end audio, fades each weak flame
  // (0xf1124c: idle3 -> onFadeEnded) and clears its live flame list.
  releaseTrappedPlantTargets(board) {
    const p=this.m_plant??this.plant;
    if(!p||!board)return;
    board._playSfx?.("Play_Plant_PyreVine_Attack_End",p.col);
    const flames=p._pyreFlames;
    if(!flames)return;
    const pam=board._getPam?.("popanim","POPANIM_EFFECTS_JALAPENO_FIRE");
    const rigApi=typeof window!=="undefined"?window.SolsticeAnimRig:null;
    const duration=pam&&rigApi?.getClipDuration?.(pam,"idle3",0,{oneShot:true});
    for(const fl of flames){
      if(duration>0){
        fl.clip="idle3";fl.elapsed=0;fl.loop=false;fl.dur=duration;
      }else{
        const i=board.splats?.indexOf(fl)??-1;
        if(i>=0)board.splats.splice(i,1);
      }
    }
    p._pyreFlames=null;
  }
}
