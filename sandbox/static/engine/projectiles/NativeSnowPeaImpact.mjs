import {AkeeProjectile} from "./AkeeProjectile.mjs";
import {nativeSlotInfo} from "../core/NativeSlotDispatch.mjs";
import {nativeLinearFloatRange} from "../core/NativeRandom.mjs";
const f=Math.fround;
export function isNativeLinearSnowPea(pr){
 return pr.projClassName==="SnowPeaProjectile"||pr.projClassName==="SnowPeaFreezingProjectile"||
  pr.projObjClass==="SnowPeaProjectileProps"||pr.projObjClass==="SnowPeaFreezingProjectileProps";
}
export function sampleNativeConditionEntries(board,entries,zeroData=false){
 if(!Array.isArray(entries))return entries;
 return entries.filter(e=>e&&e.cond!=null&&e.cond!=="").map(e=>{
  // sub_764314 always consumes a MT word including degenerate bounds.
  const lo=Number(e.min??e.minDur??e.dur??0),hi=Number(e.max??e.maxDur??lo);
  const dur=nativeLinearFloatRange(board,lo,hi);
  return {...e,min:dur,max:dur,minDur:dur,maxDur:dur,dur,...(zeroData?{value:0,additionalDataValue:0}:{})};
 });
}
/** c9fbc4 base v50 -> 764314 samples the projectile's live
 * condition vector. Synthetic/custom metadata without a known sheet keeps
 * its existing semantics. Akee v50 additionally updates its stored next-hit amount. */
export function sampleNativeProjectileDamageConditions(board,pr){
 const entries=pr.condSpecs;
 const known=pr.projSpecRef?._nativePropertySheet===true||pr._nativeRawLaunch===true||isNativeLinearSnowPea(pr);
 const slot=nativeSlotInfo(pr.projClassName??pr.projSpecRef?.className??"Projectile",50);
 if(slot?.address===0xe81e3c){
  // Native Akee v50 first builds the original DamageInfo (c9fbc4),
  // then subtracts reflected bounce damage from actor+ec. The current
  // hit already captured the old amount; every subsequent hit sees new.
  const payload=sampleNativeConditionEntries(board,entries);
  AkeeProjectile.prototype.spawnImpactSplashEffects.call(pr,board,pr.projFields??null);
  pr._nativeAkeeDamageInfoBuilt=true;
  return payload;
 }
 if(known&&slot?.address===0xc9fbc4)return sampleNativeConditionEntries(board,entries);
 return entries;
}

function getRawConditions(props,pr){
 if(!Array.isArray(props.Conditions))return pr.projSpecRef?.conditionSpecs??pr.condSpecs??[];
 return props.Conditions.map(e=>{
  const d=e.Duration??e.duration??0;
  const min=typeof d==="number"?d:Number(d.min??d.Min??0),max=typeof d==="number"?d:Number(d.max??d.Max??min);
  return {cond:e.Condition??e.condition,min,max};
 });
}
function team(e,isZombie){
 return Number(e.cppTeamFlags?.()??e.m_teamFlags??e.teamFlags??(isZombie?(e.hypnotized?1:2):1));
}
function extent(e){return Math.max(1,Number(e.getGridExtents?.()?.mY??e.zombossRowSpan??1));}
function rowAnchor(e){return Number(e.row);} // 0x628308: the bottom row, for a boss too
/** SnowPea v35 ec8d64/Freezing ec9958, before base impact.
 * No damage to other actors; build DamageInfo with weak owner, amount0,
 * flag mask0 and newly sampled sheet Conditions per candidate.
 */
export function applyNativeSnowPeaLine(board,pr,primary,point,props={}){
 if(!primary||!point)return 0;
 const candidateOwner=pr.ownerPlant??pr.ownerZombie??pr.instigator;
 const owner=board.plants?.includes(candidateOwner)||board.zombies?.includes(candidateOwner)?candidateOwner:null;
 if(!owner)return 0;
 const ownTeam=team(owner,board.zombies.includes(owner));
 const rect={mX:Math.trunc(point.x),mY:Math.trunc(f(f(point.y)-38)),mWidth:Math.trunc(f(f(Number(props.LinearAOE??1))*64)),mHeight:76};
 const row=rowAnchor(primary),first=row+1-extent(primary),last=row;
 if(!(rect.mWidth>0))return 0;
 const specs=getRawConditions(props,pr);
 let count=0;
 for(const z of [...board.zombies]){
  if(z===primary)continue;
  const r=rowAnchor(z),zr=board._getZombieCollisionRectBoard?.(z);
  if(!zr||r<first||r+1-extent(z)>last||
   !(rect.mX+rect.mWidth>zr.mX&&rect.mX<zr.mX+zr.mWidth&&rect.mY+rect.mHeight>zr.mY&&rect.mY<zr.mY+zr.mHeight))continue;
  const t=team(z,true);
  if(!((ownTeam&1&&t&2)||(ownTeam&2&&t&1)))continue;
  const condSpecs=sampleNativeConditionEntries(board,specs,true);
  board._damageZombie?.(z,0,false,[],false,{attacker:owner,condSpecs,damageFlags:[],noFlash:true});
  count++;
 }
 return count;
}
