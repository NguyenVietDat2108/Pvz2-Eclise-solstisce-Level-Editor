import {getZombieMeta} from "../core/UpdateCaches.mjs";
import {evalRestrictionSet} from "../core/RtidHelpers.mjs";
import {DamageFlags,parseDamageFlags} from "../core/CombatTypes.mjs";

// e403c4 resolves canonical sporeshroom Type with -1,-1, not the
// projectile source plant or its tier. Native reproduction eligibility
// is sampled BEFORE base v35 c9f50c, then the now-dead target is added
// to SporeshroomSubsystem weak set e3f9a8.
export function isNativeSporeshroomProjectile(pr){
 return pr?.projClassName==="SporeshroomProjectile"||pr?.className==="SporeshroomProjectile";
}
export function nativeSporeshroomTier(board){
 return board?._h1_levelToTier?.("sporeshroom",-1,board.state?.fixedPlantLevel)?.tier??1;
}
export function prepareNativeSporeshroomHit(board,pr,z){
 if(!isNativeSporeshroomProjectile(pr)||!z||z.hp<=0||z.isDead||z.bleedingOut)return false;
 const cat=board?.plantMap?.get("sporeshroom");
 if(!cat)return false;
 const props=board._h2_resolvePlantTierProfile?.(cat,nativeSporeshroomTier(board))?.tierProps??cat.obb?.props?.objdata??{};
 const meta=getZombieMeta(board,z);
 return !props.DuplicatableZombies||evalRestrictionSet(board,props.DuplicatableZombies,[z.id,z.typeName],meta?.classChain??z.classChain??[]);
}
// ca2f64 resolves Projectile::m_target +130, NOT the object whose
// collision triggered v35. e4039c clears +170 bit25 regardless of kill.
export function clearNativeSporeshroomTargetMarker(pr){
 if(!isNativeSporeshroomProjectile(pr))return false;
 const z=pr.m_target??pr.lobTargetZ;
 if(!z)return false;
 z._cppFlags170=(Number(z._cppFlags170)||0)&~0x2000000;
 z._sporePfTargeted=false;return true;
}
export function finishNativeSporeshroomHit(pr,z,eligible){
 if(!isNativeSporeshroomProjectile(pr))return false;
 clearNativeSporeshroomTargetMarker(pr);
 if(eligible&&z?.hp<=0){z._nativeSporeMarkedForPlantify=true;return true;}
 return false;
}
// e3f748 subscribes ONLY c35754, emitted at c53950 on completion of
// state14 Plantify; the authored legacy death_spawn_sporeshroom is
// absent from DamageTypeFlags enum 76477c and does not set bit40.
// Actual registered plantify_on_death does. Constructor c137dc
// initializes ZombiePropertySheet+230 to 0.5f.
export function nativeSporeshroomPlantifySpec(board,z){
 const mask=parseDamageFlags(z?._lastDamageFlags??0);
 const has=bit=>Math.floor(mask/bit)%2===1;
 if(!has(DamageFlags.PLANTIFY_ON_DEATH)||has(DamageFlags.INSTANTLY_FATAL)||
   has(DamageFlags.NO_BLEED_ON_DEATH)||has(DamageFlags.MOWER)||z.ashDeath||z.zapDeath)return null;
 return {spawnId:z._nativeSporeMarkedForPlantify?"sporeshroom":null,dur:Math.fround(.5)};
}
