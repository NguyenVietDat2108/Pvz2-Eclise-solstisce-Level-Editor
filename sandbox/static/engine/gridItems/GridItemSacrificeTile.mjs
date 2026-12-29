/**
 * GridItemSacrificeTile.mjs
 * Pure ES6 implementation of libSnowie.so GridItemSacrificeTile.
 * RTTI Inheritance: GridItemSacrificeTile -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x0d0830 (50 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemSacrificeTile extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libSnowie.so",
    vtableAddress: "0x0d0830",
    virtualSlotCount: 50,
    rttiChain: ["GridItemSacrificeTile","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemSacrificeTile" });
  }
  // Actual dynamic Snowie v51 patched to 0x5c374 (mov w0,wzr).
  hasHitpoints(){return false;}
  // 5c354: 300001+(5-row)*-16000 (native ground draw order).
  getRenderOrder(){return 300001+(5-Number(this.row??0))*-16000;}
}

// Snowie 5bbec copies GridItemAnimation's vtable and installs slot29
// (5c054), slot27 counter draw, slot51 const false, slot61 base setup.
// Actor +140 integer sun count; +144 reachedLimit. The group vector is
// consumed with Plant::Die(0x200), including duplicate plants (whose
// +12a flag only suppresses their SunCost credit).
import { PlantGroup } from "../boardEntities/PlantGroup.mjs";
import { removePlantDirect } from "../plants/NativePlantRemoval.mjs";
import { isGridBackedPlant } from "../plants/PlantGridBacking.mjs";
import { nativeLegacyModulo } from "../core/NativeRandom.mjs";
import { nativePamStopSpan } from "./GridTriggerTileRuntime.mjs";
import { syncSharedViewport } from "../core/ViewportState.mjs";

function nativeSacrificeMembers(board,g) {
  return PlantGroup.atCell(board,g.col,g.row)?.plantsSortedByLayer().filter(p=>!isGridBackedPlant(p))??[];
}
function nativeSacrificeCost(board,p) {
  // 5c178 invokes PlantType v8 with actual m_level (+12c), excluding
  // duplicate (+12a), not packet dynamic/conveyor price or a fake 50.
  const cat=board.plantMap?.get(String(p.id??"").toLowerCase());
  if(!cat)return 0;
  return Math.trunc(Number(board._h1_getTierStat?.(cat,p.tier??1)?.cost??cat?.cost??0));
}
function nativeSacrificeReward(board,props) {
  const entries=Array.isArray(props.SacrificialPlantSpawnList)?props.SacrificialPlantSpawnList:[];
  const total=entries.reduce((n,e)=>(n+(Number(e?.Weight??0)|0))|0,0);
  if(!(total>0))return "";
  // 5c498 calls native legacy RNG modulo total, 5c4f8 subtracts
  // each signed Weight and chooses the first remainder <=0.
  let r=nativeLegacyModulo(board,total);
  for(const e of entries)if((r-=(Number(e?.Weight??0)|0))<=0)return String(e?.TypeName??"");
  return "";
}
function spawnExcessSun(board,g,amount) {
  const {LAWN_X,LAWN_Y,CELL_W,CELL_H}=syncSharedViewport(),types=board._h2_ensureCollectableIndex?.()?.byId;
  let rem=Math.trunc(amount);
  const x=LAWN_X+(g.col+.5)*CELL_W,y=LAWN_Y+(g.row+62/76)*CELL_H;
  for(const id of ["sun","sun_small"]) {
    const val=Number(types?.get(id)?.sunValue??0);
    if(val>0)while(rem>=val){board._spawnSunOrb?.(x,y,val,null,false);rem-=val;}
  }
}
export function stepNativeSacrificeTile(board,g,props) {
  const required=Math.trunc(Number(props.SunRequirement??500));
  if(g._nativeSacrificeReached) {
    const pam=board._getPam?.("popanim",g.popAnim);
    const start=pam?.labels?.find(([,label])=>label==="summon")?.[0];
    // No supplied sacrifice actor/PAM: wait for actual STOP metadata.
    if(!Number.isInteger(start)||!pam?.stopFrames?.some(f=>f>=start))return;
    const elapsed=Number(board.time??0)-g._nativeSacrificeAt;
    g._nativeHazardPose={clip:"summon",time:Math.max(0,elapsed),oneShot:true};
    if(elapsed<nativePamStopSpan(pam,"summon"))return;
    // onSummonEnd 5c3a0: resolve weighted TypeName, clear any remaining
    // PlantGroup, spawn reward on the same tile, refund excess, remove actor.
    const reward=nativeSacrificeReward(board,props);
    for(const p of nativeSacrificeMembers(board,g))removePlantDirect(board,p,{flags:0x200});
    if(reward)board.spawnPlant?.(reward,g.col,g.row,1,false,false,false,true);
    spawnExcessSun(board,g,g.sacrificedSun-required);
    g.onRemovingFromBoard?.(board);g.unregisterFromBoardManager?.(board);
    const i=board.gridItems.indexOf(g);if(i>=0)board.gridItems.splice(i,1);
    return;
  }
  const members=nativeSacrificeMembers(board,g);
  for(const p of members) {
    if(!(p.m_isDuplicate||p.isDuplicate||p._isDuplicate))g.sacrificedSun=(Number(g.sacrificedSun??0)+nativeSacrificeCost(board,p))|0;
    removePlantDirect(board,p,{flags:0x200});
    if(!g._nativeSacrificeReached&&Number(g.sacrificedSun??0)>=required) {
      g._nativeSacrificeReached=true;g._nativeSacrificeAt=Number(board.time??0);
      g._nativeHazardPose={clip:"summon",time:0,oneShot:true};
    }
  }
}
