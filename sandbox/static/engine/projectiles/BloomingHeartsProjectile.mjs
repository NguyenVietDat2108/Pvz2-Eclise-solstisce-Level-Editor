// BloomingHeartsProjectile.mjs
// Pure ES6 implementation of libPVZ2.so BloomingHeartsProjectile.
// RTTI Inheritance: BloomingHeartsProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Binary VTable: 0x2469828 (53 virtual slots)
// Bound Solstice Entities: BloomingHeartsDefault, BloomingHeartsPlantfoodDefault

import { installCppCores } from "../core/CppCores.mjs";
import { Projectile } from "./Projectile.mjs";

import { zombieConditions } from "../zombies/ZombieConditionTracker.mjs";
import { applyNativeGridCondition } from "../gridItems/GridItem.mjs";

const f=Math.fround, FOREVER=f(3.4028234663852886e38);
export function isNativeBloomingHearts(pr){
  return pr.projClassName==="BloomingHeartsProjectile"||pr.projObjClass==="BloomingHeartsProjectileProps";
}
function propsFor(pr,fields){
  const s=pr.projSpecRef??{};
  return {max:f(Number(fields.MaximumStacks??s.maxStacks??0)),
    add:f(Number(fields.AdditionalDamagePerStack??s.addDmgPerStack??0)),
    stacks:f(Number(fields.StacksToAdd??s.stacksToAdd??0))};
}

// f1ba10: base v50 already built the DamageInfo. Read then remove the
// existing condition (zombie48/grid4), apply FLT_MAX duration with capped
// float data, add prior stack damage to that SAME DamageInfo at f1bbc0.
// No second armor-bypassing damage or independent debuff effect.
export function nativeBloomingHitAmount(board,pr,target,fields,amount,grid=false,source={}){
  const props=propsFor(pr,fields);
  let previous=f(Number(pr.m_currentHitCount??0));
  if(grid){
    const entry=target.m_conditionTracker?.entries?.get(4);
    if(entry?.active){
      previous=f(Number(entry.param??0));
      entry.active=false;entry.param=0;entry.endTime=0;
    }
    const next=Math.min(props.max,f(previous+props.stacks));
    applyNativeGridCondition(board,target,{cond:4,duration:FOREVER,value:next});
    target._gridCondition4Stacks=target._heartStacks=next;
  }else{
    const tracker=zombieConditions(board,target);
    const has=tracker?.has(48)??board._r4_hasZombieConditionEnum?.(target,48);
    if(has){
      previous=f(Number(tracker?.conditions?.[48]?.additionalDataValue??target._heartStacks??0));
      board._removeZombieConditionEnum?.(target,48);
    }
    const next=Math.min(props.max,f(previous+props.stacks));
    board._applyZombieCondition?.(target,48,FOREVER,{...source,additionalDataValue:next});
    target._heartStacks=next;
  }
  pr.m_currentHitCount=previous;
  return f(f(Number(amount))+f(previous*props.add));
}
export function nativeBloomingClip(pr,fields){
  const previous=Number(pr.m_currentHitCount??0);
  return previous<=0?"animation_sm":previous<propsFor(pr,fields).max?"animation_med":"animation_lrg";
}

export class BloomingHeartsProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2469828",
    virtualSlotCount: 53,
    rttiChain: [
      "BloomingHeartsProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["BloomingHeartsDefault", "BloomingHeartsPlantfoodDefault"],
    referencedClipsAndEvents: ["animation_med", "animation_sm", "animation_lrg"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "BloomingHeartsProjectile" });
    this.m_currentHitCount = 0;
  }

  // BloomingHeartsProjectile::vfunc_41 @ 0xf1bd28
  onGroundOrTargetImpact(board = null, targetEntity = null, hitX = null, hitY = null, pFields = null) {
    // 0xf1bd28: plays impact sound via Projectile::vfunc_42, resolves ImpactPAM (+416), samples ImpactOffset via sub_c9f158,
    // anchors at target feet when ImpactShowsAtZombieFeet (+0x6b) is set on a hit entity, selects "animation_sm" /
    // "animation_med" / "animation_lrg" against m_currentHitCount (+0x174) and MaximumStacks (+0x280), spawns the
    // Effect_PopAnim splat (sub_1232824), and destroys projectile when DiesOnImpact (+0x69) is true.
    const b=board||this.m_board;
    this._tempImpactClip=nativeBloomingClip(this,pFields??{});
    b?._h4_spawnProjectileImpactSplat?.(this,hitX,hitY,targetEntity);
    this._tempImpactClip="";
    return (pFields?.DiesOnImpact??this.projSpecRef?.diesOnImpact??true)?1:0;
  }

  // BloomingHeartsProjectile::vfunc_47 @ 0xf1ba10
  selectHomingTarget(board = null, targetEntity = null, pFields = null, baseDamage = 0, hitY = null) {
    // 0xf1ba10: builds DamageInfo via Projectile::vfunc_50 (0xc9fbc4). On Zombie (sub_c36fe4), reads prior condition 48
    // stack count into m_currentHitCount (+0x174 via sub_c3e44c / sub_c40cb8), clears old condition 48 (sub_c420d0), and
    // applies condition 48 (bloomingheartdebuff) with min(MaximumStacks, m_currentHitCount + StacksToAdd) via sub_c40cc0.
    // On GridItem (sub_8051ec), reads/updates condition 4 stack count via sub_807488 / sub_807264 / sub_806ab4.
    // Adds m_currentHitCount * AdditionalDamagePerStack (+0x284) to damage before invoking target->vfunc_35.
    if(!targetEntity)return Number(baseDamage??0);
    const b=board||this.m_board;
    return nativeBloomingHitAmount(b,this,targetEntity,pFields??{},baseDamage,b?.gridItems?.includes(targetEntity),{attacker:this.ownerPlant??this.instigator??null});

  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { BloomingHeartsProjectile } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") {
  setTimeout(_installSelf, 0);
}
