/** Native Dark Wizard shared factory/target/clock consumers.
 * 0xaff1a8 -> 0xc4d4cc unsigned grid column <9;
 * 0xafca50 -> 0xafcbbc, 0xafcdc8 inline float MT cooldown draws;
 * 0xc41478 -> 0x1338ae8 group eligibility, 0x871234 ordering.
 */
import { nativeLinearFloatRange } from "../core/NativeRandom.mjs";
import { zombieGroundPoint } from "../collectables/LawnCoins.mjs";
import { PlantGroup,isLilyPadPlant } from "../boardEntities/PlantGroup.mjs";
import { hasNativePlantCondition } from "../plants/PlantConditionTracker.mjs";

export function nativeWizardOnLawn(board,z) {
 const c=Math.floor((zombieGroundPoint(board,z).x-200)/64);
 return c>=0&&c<9;
}
export function nativeWizardDeadline(board,range,now=board.time) {
 const lo=Number(range?.Min??range?.min??0),hi=Number(range?.Max??range?.max??lo);
 return Math.fround(Math.fround(now)+nativeLinearFloatRange(board,lo,hi));
}
export function nativeWizardDefinition(board,z) {
 return (board._h4_getZombieMeta?.(z)?.resolvedActions??z.cppActionDefinitions?.()??[]).find(d=>d.objclass==="ZombieDarkWizardZapActionDefinition")??null;
}
export function nativeWizardGroupMembers(board,p) {
 const group=PlantGroup.atCell(board,p?.col,p?.row);
 return group?.plantsSortedByLayer().filter(q=>!isLilyPadPlant(board,q))??[];
}
// 0x1338ae8 requires every live member's 0x1274910 gate (PF, v87,
// relocation/removal/cache invulnerability, framework v61 and v63).
// PlantOlivePit is the native v63 constant false override.
export function canNativeWizardTargetGroup(board,p) {
 const members=nativeWizardGroupMembers(board,p);
 return members.length>0&&members.every(q=>{
   if(q.hp<=0||q.removed||q.isDead||q.isInPlantFoodState||q.pfActive||Number(q.pfTimer||0)>0||
     q._relocation||q.relocating||q.invulnerable||q._invulnerable||q.sheepedBy||
     q.frameworkChain?.includes("PlantOlivePit")||q.plantFramework==="PlantOlivePit")return false;
   const fw=q.m_framework||q.framework;
   if(fw?.isPlantUntargetableLow?.())return false;
   if(typeof fw?.canBeDamagedByZombies==="function"&&!fw.canBeDamagedByZombies(board))return false;
   return true;
 });
}
// 0x13399f8 calls each member's framework v104. The sole nonconstant
// override is EscapeRoot 0xf23cc8, NOT Plant::PF: returns !condition13.
export function canNativeWizardTransformGroup(board,p) {
 return nativeWizardGroupMembers(board,p).every(q=>
   !(q.frameworkChain?.includes("PlantEscapeRoot")||q.plantFramework==="PlantEscapeRoot")||
   !hasNativePlantCondition(board,q,13));
}
export function pickNativeWizardTarget(board,z,exclude=[],offset=null) {
 const pt=zombieGroundPoint(board,z),zCol=Math.floor((pt.x-200)/64),zRow=Math.floor((pt.y-160)/76);
 const cells=new Map();
 for(const p of board.plants)if(p&&p.hp>0&&!p.removed&&!isLilyPadPlant(board,p)) {
   const key=p.col+":"+p.row;
   if(!cells.has(key))cells.set(key,nativeWizardGroupMembers(board,p)[0]);
 }
 const candidates=[...cells.values()].filter(p=>p&&canNativeWizardTargetGroup(board,p));
 const attack=board._getZombieAttackRectBoard?.(z);
 const overlaps=p=>attack&&nativeWizardGroupMembers(board,p).some(q=>
   board._rectsOverlapStrictBoard?.(attack,board._getPlantCollisionRectBoard?.(q)));
 const contact=z.cppEatTarget?.();
 if(contact&&board.plants.includes(contact)) {
   const current=candidates.find(p=>p.col===contact.col&&p.row===contact.row);
   if(current)return current;
 }
 const inReach=candidates.filter(p=>p.row===zRow&&overlaps(p)).sort((a,b)=>b.col-a.col);
 if(inReach.length)return inReach[0];
 const used=new Set(exclude.filter(Boolean).map(p=>p._sheepCast?.cell??p.row));
 const valid=candidates.filter(p=>(!offset||(p.col>=zCol+offset.mX&&p.col<zCol+offset.mX+offset.mWidth&&p.row>=zRow+offset.mY&&p.row<zRow+offset.mY+offset.mHeight))&&(232+64*p.col<=pt.x||overlaps(p)));
 valid.sort((a,b)=>Number(used.has(a.row))-Number(used.has(b.row))||
   Math.abs(a.row-zRow)-Math.abs(b.row-zRow)||Math.abs(a.col-zCol)-Math.abs(b.col-zCol));
 return valid[0]??null;
}
export function activeNativeWizardSheep(board,z) {
 return board.plants.filter(p=>p.hp>0&&p.sheepedBy===z&&p._wizardSheepPrimary!==false);
}
export function nativeWizardCastSpec(board,z,def) {
 if(!def||z.hypnotized||!nativeWizardOnLawn(board,z)||!pickNativeWizardTarget(board,z,[]))return null;
 const p=board._getPam?.("zombie",z.assetId||z.id),api=globalThis.SolsticeAnimRig;
 let fireSec,fullDur;
 if(api?.hasClip?.(p,"sheep")) {
   fireSec=api.getClipEventTime(p,"sheep",["use_action"],NaN);
   fullDur=api.getClipDuration(p,"sheep",NaN,{oneShot:true});
 } else if(["dark_wizard","dark_wizard_veteran","iz_wizard","dark_wizard_template"].includes(String(z.id).toLowerCase())) {
   // Actual original dark_wizard and veteran PAM: root435 sheep,
   // use_action472 (37/30), STOP503 (68/30).
   fireSec=37/30;fullDur=68/30;
 }
 if(!Number.isFinite(fireSec)||!Number.isFinite(fullDur))return null;
 const f=def.fields??def.obb?.objdata??def.objdata??{};
 return {kind:"wizard_sheep",fireSec,fullDur,fired:false,boltPam:f.ProjectilePopAnim,
   sheepPam:f.SheepPopAnim,sheepOffset:f.SheepOffset,soundOnActivate:f.SoundOnActivate};
}
export function beginNativeWizardLegacyCast(board,z,def) {
 const cast=nativeWizardCastSpec(board,z,def);
 if(!cast)return false;
 z.eating=false;z._gsActive=false;z.smashClip="sheep";
 z.smashTimer=cast.fullDur;z.smashElapsed=0;z._pendingWindupAction=cast;
 return true;
}
