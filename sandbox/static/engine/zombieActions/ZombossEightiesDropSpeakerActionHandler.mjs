/**
 * ZombossEightiesDropSpeakerActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossEightiesDropSpeakerActionHandler.
 * RTTI Inheritance: ZombossEightiesDropSpeakerActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ee248 (19 virtual slots)
 */
import { nativeIntRange } from "../core/NativeRandom.mjs";
import { startNativeBossSpeakerDrop } from "../gridItems/GridSpeakerRuntime.mjs";
import { boardGroundType, BoardGroundType } from "../board/BoardTerrain.mjs";
import { gridItemOccupiesCell } from "../gridItems/GridItemSystem.mjs";
import { isGridBackedPlant } from "../plants/PlantGridBacking.mjs";
import { syncSharedViewport } from "../core/ViewportState.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombossEightiesDropSpeakerActionDefinition } from "./ZombossEightiesDropSpeakerActionDefinition.mjs";
import { installCppCores } from "../core/CppCores.mjs";

const field=(def,k,d)=>def?.getField?.(k)??def?.fields?.[k]??def?.obb?.objdata?.[k]??def?.[k]??d;
const f=Math.fround;

// 0xb3d9dc: category weight is counted ONCE for its nonempty vector,
// not once per candidate. Each pool iterates column-major rows0..4.
// Predicates b3e570/b3e6d4 use mask5 on current cell, then mask1 on the
// preceding two cells; b3e838 tests PlantGroup in current cell only.
// All three require native Board terrain value 1.
export function pickNativeSpeakerDropCell(board,def){
  const pools=[{weight:Number(field(def,"FireTargetEmptyWithNoDmgWeight",1))|0,cells:[]},
    {weight:Number(field(def,"FireTargetEmptyWithDmgWeight",1))|0,cells:[]},
    {weight:Number(field(def,"FireTargetPlantWeight",1))|0,cells:[]}];
  const hasPlant=(c,r)=>board.plants.some(p=>p&&p.hp>0&&!p.removed&&!isGridBackedPlant(p)&&gridItemOccupiesCell(board,p,c,r));
  const hasGrid=(c,r)=>board.gridItems.some(g=>g&&!g.isDead&&!g._dying&&gridItemOccupiesCell(board,g,c,r));
  const lo=Math.max(0,Number(field(def,"FireMinColumn",0))|0),hi=Number(field(def,"FireMaxColumn",5))|0;
  for(let c=lo;c<=hi;c++)for(let r=0;r<5;r++){
    if(boardGroundType(board,c,r)!==BoardGroundType.LAWN)continue;
    if(hasPlant(c,r)){pools[2].cells.push({col:c,row:r});continue;}
    if(hasGrid(c,r))continue;
    let prev=false;for(let k=Math.max(0,c-2);k<c;k++)if(hasPlant(k,r)){prev=true;break;}
    pools[prev?1:0].cells.push({col:c,row:r});
  }
  const valid=pools.filter(p=>p.weight>0&&p.cells.length);
  if(!valid.length)return null;
  // b3e1f0: global uniform_int_distribution selects category, b3e278
  // independently selects a uniformly distributed cell from that vector.
  const total=valid.reduce((n,p)=>n+p.weight,0);
  const roll=nativeIntRange(board,0,total-1);
  let run=0;
  const pool=valid.find(p=>roll<(run+=p.weight));
  return pool.cells[nativeIntRange(board,0,pool.cells.length-1)];
}

export class ZombossEightiesDropSpeakerActionHandler extends ZombieActionHandler{
  static binaryMetadata=Object.freeze({sourceBinary:"libPVZ2.so",vtableAddress:"0x23ee248",virtualSlotCount:19,
    rttiChain:["ZombossEightiesDropSpeakerActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    referencedClipsAndEvents:["Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear"]});
  constructor(actionSpec){super(actionSpec,"ZombossEightiesDropSpeakerActionHandler");this.m_definition=actionSpec;}
  // v15 b3d890 selects the target before v16 b3f034 starts its crosshair.
  startAction(board,zombie,actState){
    const z=zombie??this.cppZombie(),b=board?.zombies?board:z?.m_board;
    if(!b||!z){this.cppFinish();return false;}
    this.board=b;this.m_zombie=z;this.m_definition=actState?.def??this.m_definition;
    this.target=pickNativeSpeakerDropCell(b,this.m_definition);
    if(!this.target){this.cppFinish();return false;}
    this.delay=f(Number(field(this.m_definition,"DropDelay",3)));
    this.deadline=f(Number(b.time??0)+this.delay);this.elapsed=0;this.m_done=false;
    z.m_zombossState=z.m_cppState=17;
    const props=z.obb?.props?.objdata??z.rawProps??{};
    const pam=props.CrosshairPopAnim,clip=props.CrosshairAnimation;
    if(pam&&clip){
      // b3ba50→13f4f6c creates the authored crosshair at the cell rect
      // centre. Maintain the weak reticle lifetime until b3bb58 removes it.
      const {LAWN_X,LAWN_Y,CELL_W,CELL_H}=syncSharedViewport();
      b._getPam?.("popanim",pam);
      this.reticle={pam,clip,x:LAWN_X+(this.target.col+.5)*CELL_W,y:LAWN_Y+(this.target.row+.5)*CELL_H,
        elapsed:0,dur:this.delay,renderOrder:900000};
      b.splats.push(this.reticle);
    }
    b._playSfx?.("Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear");
    return true;
  }

  // b3f28c v221 health stage transition interrupts the target. Update
  // b3f2e4 otherwise waits until TimeMgr>=deadline, then aa230c("speaker").
  updateAction(dt){
    if(this.m_done)return;
    const z=this.cppZombie(),b=this.board;
    if(z.m_zombossState===23||z.m_zombossState===24||z.m_zombossState===25||z.hp<=0){
      this.endAction();this.cppFinish();return;
    }
    this.elapsed=f(this.elapsed+Math.max(0,Number(dt)||0));
    if(f(Number(b.time??0))<this.deadline)return;
    const a=this.target;
    const speaker=b.spawnGridItemChecked?.("speaker",a.col,a.row);
    startNativeBossSpeakerDrop(b,speaker);
    this.cppFinish();
  }
  endAction(){
    const b=this.board,z=this.cppZombie();
    if(this.reticle&&b?.splats){const i=b.splats.indexOf(this.reticle);if(i>=0)b.splats.splice(i,1);}
    this.reticle=null;
    if(z?.m_zombossState===17)z.m_zombossState=z.m_cppState=21;
  }
}

if (typeof globalThis !== "undefined") {
  globalThis.__pvz2NewZombossEightiesDropSpeakerActionHandler = function createZombossEightiesDropSpeakerActionHandler(defObj) {
    return new ZombossEightiesDropSpeakerActionHandler(defObj);
  };
  globalThis.__pvz2InstallZombossEightiesDropSpeakerCore = function installZombossEightiesDropSpeakerCore(reg) {
    if (!reg) return;
    reg.registerOopClass("ZombossEightiesDropSpeakerActionDefinition", ZombossEightiesDropSpeakerActionDefinition, "ZombieActionDefinition", ZombossEightiesDropSpeakerActionDefinition.binaryMetadata || null);
    reg.registerOopClass("ZombossEightiesDropSpeakerActionHandler", ZombossEightiesDropSpeakerActionHandler, "ZombieActionHandler", ZombossEightiesDropSpeakerActionHandler.binaryMetadata || null);
    installCppCores(reg, [{ classes: { ZombossEightiesDropSpeakerActionDefinition, ZombossEightiesDropSpeakerActionHandler } }]);
  };
}
