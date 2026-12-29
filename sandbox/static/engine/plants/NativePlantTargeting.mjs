import {nativePlantGroupRegistryOrder} from "./NativePlantGroupRegistry.mjs";
import {nativeRangedSort} from "../core/NativeRangedSort.mjs";
import {nativePlantCollisionPassThrough} from "./NativePlantCollisionByte.mjs";
export {nativePlantCollisionPassThrough} from "./NativePlantCollisionByte.mjs";
import { plantConditionTracker } from "./PlantConditionTracker.mjs";
import { getPlantTierProps } from "../core/UpdateCaches.mjs";

function nativePlantRemovedOrRelocating(p) {
 // Plant+28 bit2 after EscapeRoot houdini is rejected in both
 // 1274910 ranged, 1274a44 projectile, and libSnowie 827d0 melee.
 return !p||p.hp<=0||p.removed||p.isDead||p._nativeEscapeHoudini||p._relocation||p.relocating||p._boulderBouncing;
}
function nativePlantPF(p) {return !!(p.isInPlantFoodState||p.pfActive||Number(p.pfTimer||0)>0);}
/** libSnowie 0x827d0 replaces PVZ2 0x1274888. The Plant+0x1e0
 * cache byte1 is the exact tracker suspended mask (0x129bff4),
 * not a generic invulnerable flag or PF. ExtraPlantProps IsVisible
 * node+0x9b then overrides framework v61. */
export function canNativePlantBeDamagedByZombie(board,p) {
 if(nativePlantRemovedOrRelocating(p)||plantConditionTracker(board,p)?.suspended)return false;
 if(p.extraProps)return p.extraProps.IsVisible??p.extraProps.isVisible??true;
 const fw=p.m_framework||p.framework;
 return typeof fw?.canBeDamagedByZombies==="function"?Boolean(fw.canBeDamagedByZombies(board)):!p.invulnerable;
}
// Stock 0x1274910 (ranged/encasement eligibility) does NOT call
// Snowie's 0x827d0 IsVisible override; it directly calls framework
// v87, checks PF, then the suspended mask, v61, and v63.
export function nativePlantAbilityEligible(board,p){
 if(nativePlantRemovedOrRelocating(p)||nativePlantPF(p))return false;
 const fw=p.m_framework||p.framework;
 if(fw?.isPlantUntargetableLow?.(board)||plantConditionTracker(board,p)?.suspended)return false;
 if(typeof fw?.canBeDamagedByZombies==="function"?!fw.canBeDamagedByZombies(board):p.invulnerable)return false;
 return typeof fw?.canPlantSwallowZombie==="function"?Boolean(fw.canPlantSwallowZombie(board)):true;
}
// GridItemLilyPad is a grid actor, never a native weak member.
export function nativePlantIsLilyPad(board,p){
 const chain=board?._h4_getPlantMeta?.(p)?.frameworkChain??p?.frameworkChain??[];
 return String(p?.id??"").toLowerCase()==="lilypad"||chain.includes("PlantLilyPad");
}
export function nativeLivePlantAbilityMembers(board,col,row){
 return (board?.plants??[]).filter(p=>p&&p.hp>0&&!p.removed&&!p._relocation?.flingOffBoard&&p.col===col&&p.row===row&&!nativePlantIsLilyPad(board,p));
}
export function nativeCellAbilityEligible(board,col,row){
 const members=nativeLivePlantAbilityMembers(board,col,row);
 return members.length>0&&members.every(q=>nativePlantAbilityEligible(board,q));
}
// Plant v41 0x1274a44 checks only PF/relocation/dead, frost6/20,
// pass-through, then framework v60. This is distinct from v61 and v87.
export function nativePlantProjectileEligible(board,p){
 if(nativePlantRemovedOrRelocating(p)||nativePlantPF(p)||nativePlantCollisionPassThrough(p))return false;
 const t=plantConditionTracker(board,p);if(t?.has(6)||t?.has(20))return false;
 const fw=p.m_framework||p.framework;
 return typeof fw?.canBeTargetedByZombieEat==="function"?Boolean(fw.canBeTargetedByZombieEat(board)):!p.invulnerable;
}
// Plant v45 0x1279878 dispatches framework v80; stock 0x7c9f74
// reads PropertySheet.Height +0x108 (default normal=2). Four dynamic
// v80 overrides are Cactus/CeleryStalker/ChardGuard/Springbean. Plant
// v21 0x1279690 reads exact bit table [16,32,64,128] at 0x1c2c240.
const HEIGHT=Object.freeze({ground:0,low:1,normal:2,tall:3});
const DYNAMIC=new Set(["PlantCactus","PlantCeleryStalker","PlantChardGuard","PlantSpringbean"]);
export function nativePlantHeightEnum(board,p){
 const fw=p?.m_framework||p?.framework;
 const chain=p?.frameworkChain??[];
 let value;
 if(chain.some(c=>DYNAMIC.has(c))&&typeof fw?.getFrameworkHeight==="function")value=fw.getFrameworkHeight(board);
 if(value===undefined){
  const props=board?._h4_getPlantTierProps?.(p)??(board?.catalog?getPlantTierProps(board,p):null);
  value=props?.Height??p?.obb?.props?.objdata?.Height??p?.props?.Height??p?.Height??"normal";
 }
 if(typeof value==="string")return HEIGHT[value]??2;
 return Number.isInteger(value)&&value>=0&&value<=3?value:2;
}
export function nativePlantMatchesCollisionMask(board,p,mask){
 if(!mask)return true;
 const height=nativePlantHeightEnum(board,p);
 return Boolean([mask.allowGroundPlants,mask.allowLowPlants,mask.allowNormalPlants,mask.allowTallPlants][height]);
}


// Shared native ranged finder 0xc41478. Actual Wizard/Ballista
// callers and Zombie convenience method use this same group query.
export function pickNativeRangedPlantTarget(board,z,history=[],offset=null){
 if(!board||!z||!Array.isArray(board.plants))return null;
 const eat=z.cppEatTarget?.();
 if(eat)return eat; // 0xc414d4: direct v108 group bypasses free query.
 const lawnX=Number(board.LAWN_X),cellW=Number(board.CELL_W);
 const x=typeof board._screenToBoardX==="function"?board._screenToBoardX(z.x):200+(z.x-lawnX)/cellW*64;
 const row=typeof z.visualRow==="number"?z.visualRow:Number(z.row??0);
 const zCol=Math.floor((x-200)/64),zRow=Math.floor((222+row*76-160)/76);
 const rows=new Set(history.filter(p=>p&&p.hp!==0&&!p.removed).map(p=>p.row));
 const rect=offset??z.getPlantTargetSearchRect?.();
 const restricted=Number(rect?.mWidth??0)!==0;
 const atk=board._getZombieAttackRectBoard?.(z);
 const forced=z.m_forcedTarget;
 const groups=new Map();
 const priority=p=>{
  const layer=String(board._h4_getPlantMeta?.(p)?.multiPlantLayer??p.multiPlantLayer??p.multiPlantLayerSlot??"").toLowerCase();
  return p.isVine||p.isArmorPlant||layer==="vine"||layer==="armor"?3:p.isPad||layer==="water"||layer==="ground"?1:2;
 };
 for(const p of board.plants){
  if(!p||p.hp<=0||p.removed||p._relocation?.flingOffBoard||nativePlantIsLilyPad(board,p))continue;
  const key=p.col+":"+p.row;
  if(!groups.has(key))groups.set(key,[]);
  groups.get(key).push(p);
 }
 const candidates=[],registry=nativePlantGroupRegistryOrder(board);
 // Bucket47 iteration newest-first, independent of plant render/layer array.
 const orderedGroups=[...groups.entries()].sort((a,c)=>(registry.get(c[0])??0)-(registry.get(a[0])??0));
 for(const [,members] of orderedGroups){
  const {col,row}=members[0];
  // PlantGroup m_isOnBoard +84 from 0x1335e84, checked by 86e35c.
  if(col<0||col>=9||row<0||row>=5)continue;
  if(forced&&(col!==forced.col||row!==forced.row))continue;
  if(restricted){
   const l=zCol+rect.mX,t=zRow+rect.mY;
   // 0x86eb90: strict occupied-grid rectangle overlap. Group 1x1.
   if(!(col<l+rect.mWidth&&col+1>l&&row<t+rect.mHeight&&row+1>t))continue;
  }
  if(!nativeCellAbilityEligible(board,col,row))continue;
  members.sort((a,c)=>priority(c)-priority(a));
  if(232+64*col>x&&!(atk&&board._rectsOverlapStrictBoard?.(atk,board._getPlantCollisionRectBoard?.(members.at(-1)))))continue;
  candidates.push(members[0]);
 }
 nativeRangedSort(candidates,(a,c)=>(Number(rows.has(a.row))-Number(rows.has(c.row))||
   Math.abs(a.row-zRow)-Math.abs(c.row-zRow)||Math.abs(a.col-zCol)-Math.abs(c.col-zCol))<0);
 return candidates[0]??null;
}
