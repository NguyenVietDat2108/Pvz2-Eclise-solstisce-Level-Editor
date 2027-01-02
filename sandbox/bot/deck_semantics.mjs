// Engine-backed multi-label descriptors. No role masks or fabricated DPS.
export const DECK_ROLE_NAMES=Object.freeze(["ranged_attack","melee_attack","lane_attack","area_attack","burst_attack","control","economy","barrier","armor","terrain_support","sustain","utility"]);
export const DECK_ROLE_WIDTH=32;
const finite=x=>typeof x==="number"&&Number.isFinite(x), number=x=>finite(x)?Math.max(0,x):null;
const max=(...xs)=>Math.max(0,...xs.filter(finite));
const MELEE=new Set(["PlantBonkchoy","PlantHeadbutterLettuce","PlantChomper","PlantCeleryStalker","PlantNightshade","PlantWasabiWhip","PlantToadstool","PlantParsnip"]);
const LANE=new Set(["PlantLaserBean","PlantFumeShroom","PlantFumeshroom","PlantJalapeno"]);
const PUSH=new Set(["PlantChardGuard","PlantHurrikale","PlantSpringBean","PlantPrimalPeashooter","PlantStallia"]);
const TERRAIN=new Set(["PlantLilyPad","PlantGraveBuster","PlantGoldLeaf","PlantHotPotato"]);
const UTILITY=new Set(["PlantEscapeRoot","PlantThymeWarp","PlantPowerLily","PlantPowerPlant","PlantIntensiveCarrot","PlantImitater"]);
const BARRIER=new Set(["PlantWallnut","PlantTallnut","PlantPrimalWallnut","PlantInfinut","PlantEndurian","PlantChardGuard","PlantSweetPotato","PlantGumnut"]);
// Same seven native vine frameworks excluded from isArmorPlant by PlantFrameworkRuntime.
const VINES=new Set(["PlantPvine","PlantShineVine","PlantPowerVine","PlantExplodeOVine","PlantPyreVine","PlantGloomVine","PlantBlastberry"]);
const SUSTAIN=new Set(["PlantAloe","PlantIntensiveCarrot"]);
const CONTROL=/^(?:freeze|frozen|stun|stunned|butter|buttered|chill|chilled|slow|slowed|knockback|toss|hypnotize|hypnotized)$/i;
export function describeDeckTier(sim,id,tier=1) {
 const metrics={cost:null,recharge:null,hitpoints:null,damage:null,attackInterval:null,directDps:null,burstDamage:null,splashDamage:null,controlDuration:null,controlChance:null,controlPerSecond:null,sunAmount:null,sunInterval:null,sunRate:null,shieldHealth:null};
 const traits={plantGridType:null,canLiveOnWaves:null,isPad:false,antiArmor:false,projectileFlags:[],manualAim:false,rangeTiles:null,framework:[],families:[],conditionalEconomy:false,exactProfileKnown:false};
 const roles=new Set(),evidence={},unknowns=[],result=()=>({id,tier,metrics,traits,roles:[...roles],evidence,unknowns}),add=(role,reason)=>{roles.add(role);(evidence[role]??=[]).push(reason);};
 const rec=sim.plantMap?.get(id);
 if(!rec){unknowns.push("missing catalog entry");return result();}
 const stat=rec.tiers?.find(x=>Number(x?.tier)===tier)??rec.tiers?.[tier-1]??(tier===1&&!rec.tiers?.length?rec:null);
 if(!stat||(stat.tier!==undefined&&Number(stat.tier)!==tier)){unknowns.push("missing exact tier");return result();}
 const prof=sim._h2_resolvePlantTierProfile?.(rec,tier);
 metrics.cost=number(sim._h1_computePacketCost?.(rec,stat)??stat.cost);metrics.recharge=number(stat.cooldown);metrics.hitpoints=number(prof?.hp??stat.hp);
 if(!prof||(prof.tier!==undefined&&Number(prof.tier)!==tier)){unknowns.push("missing exact engine-resolved profile");return result();}
 const fw=prof.fwChain||rec.frameworkChain||[],props=prof.tierProps||{},act=prof.primaryAction||{},acts=prof.actions||[],proj=prof.activeProjSpec||act.projSpec||{};
 const is=names=>fw.some(x=>names.has(x)),native=x=>fw.includes(x);
 const instant=Boolean(sim._h2_isInstantTriggerFramework?.(fw,props)||props.IsInstant||prof.isInstantSunBurst||act.Type==="explode");
 traits.isInstant=instant;traits.consumable=Boolean(props.IsConsumable??rec.isConsumable??instant);
 traits.armTime=number(prof.armTime);traits.explodeRadius=number(prof.explodeRadius);
 traits.exactProfileKnown=true;traits.framework=[...fw];traits.families=prof.families||rec.families||[];
 traits.plantGridType=props.PlantGridType??rec.plantGridType??null;traits.canLiveOnWaves=Boolean(props.CanLiveOnWaves??rec.canLiveOnWaves);traits.isPad=native("PlantLilyPad")||Boolean(rec.isPad);
 traits.manualAim=Boolean(rec.manualTargetAim||rec.manualTapFire||props.ManualTargetAim||props.ManualTapFire);
 const flags=[...(prof.actionDamageFlags||[]),...(proj.damageFlags||[])].map(v=>String(v).toLowerCase());
 // Native action explosion Burns makes 0xA10; all tiers of Cherry in the user's data.
 if(act.Type==="explode"&&act.Burns)flags.push("hits_shield_and_body","fire","ash_death");
 traits.projectileFlags=[...new Set(flags)];traits.antiArmor=flags.some(f=>["hits_shield_and_body","bypass_armor","bypass_shield"].includes(f));
 const rect=act.RectTriggerRange;traits.rangeTiles=finite(rect?.mWidth)?(act.TriggerType==="rect_grid"?Math.max(0,rect.mWidth):Math.max(0,rect.mWidth)/64):null;
 metrics.damage=number(prof.damage);metrics.attackInterval=number(prof.fireInterval);metrics.splashDamage=number(prof.splash);metrics.burstDamage=instant?max(prof.damage,prof.explodeDamage):number(prof.explodeDamage);
 // Nominal primary damage/cooldown, NOT measured total DPS or target selection.
 if(!instant&&metrics.damage!==null&&metrics.attackInterval>0)metrics.directDps=metrics.damage/metrics.attackInterval;
 // Generic tier resolver defaults chewDamage to 200 for every class. It
 // describes real normal chewing only for frameworks that execute that path.
 const nativeChew=native("PlantChomper")||native("PlantToadstool");
 const eatenAttack=number(prof.eatenExplodeDamage)>0&&acts.some(a=>number(a?.DamageEaten)>0);
 const hasDamage=metrics.damage>0||metrics.burstDamage>0||metrics.splashDamage>0||eatenAttack||(nativeChew&&number(prof.chewDamage)>0);
 if(hasDamage&&instant)add("burst_attack","normal instant/explode damage");
 if(hasDamage&&!instant){if(is(MELEE)||(traits.rangeTiles!==null&&traits.rangeTiles<=2.1&&act.TriggerType==="rect"))add("melee_attack","native melee framework or short rect");else if(act.Type==="projectile"||act.Projectile||prof.linearBurstNormal||traits.manualAim)add("ranged_attack","normal projectile/linear/manual attack");else unknowns.push("damage delivery needs class adapter");}
 if(hasDamage&&(prof.explodeType==="row"||prof.linearBurstNormal||is(LANE)))add("lane_attack","native lane action");
 if(hasDamage&&(metrics.splashDamage>0||prof.dmgRadiusNormal||instant&&number(prof.explodeRadius)>0))add("area_attack","resolved splash/radial damage");
 const butter=number(prof.butterDuration??props.ButterDuration);metrics.controlDuration=max(butter,prof.stunDuration,prof.freezeDuration,prof.chillDuration);
 const butterChance=number(props.ButterChance);metrics.controlChance=butter>0&&butterChance!==null?Math.min(1,butterChance):null;
 if(metrics.controlDuration>0)add("control","resolved stun/freeze/chill/butter duration");
 const conds=(prof.conditions||[]).filter(x=>typeof x==="string"&&CONTROL.test(x));if(conds.length)add("control","resolved "+conds.join(","));
 if(is(PUSH))add("control","native displacement framework");
 // Expected nominal butter-seconds per action interval; NOT uptime.
 if(butter>0&&metrics.controlChance!==null&&metrics.attackInterval>0){metrics.controlPerSecond=butter*metrics.controlChance/metrics.attackInterval;add("control","explicit butter probability and duration");}
 if(roles.has("control")&&metrics.controlChance===null)unknowns.push("control trigger chance or target eligibility unresolved");
 const producer=!native("PlantSolarSage")&&!native("PlantSolarTomato")&&(native("PlantSunflower")||native("PlantTwinSunflower")||native("PlantSunshroom")||native("PlantMarigold")||number(prof.sunPowerNormal?.Amount)>0||rec.isSunProducerFramework);
 traits.conditionalEconomy=Boolean(prof.growthStages?.length||number(prof.shineAttackSun)>0||prof.moonflowerBoostable||native("PlantSunbean"));
 metrics.sunAmount=producer||prof.isInstantSunBurst?number(prof.sunAmount):null;metrics.sunInterval=producer?number(prof.sunInterval):null;
 if(producer&&metrics.sunInterval>0&&metrics.sunInterval<900000&&metrics.sunAmount>0){metrics.sunRate=metrics.sunAmount/metrics.sunInterval;add("economy","native output and cadence");}
 if(prof.isInstantSunBurst||traits.conditionalEconomy||native("PlantSolarSage")||native("PlantSolarTomato"))add("economy","conditional or instant sun mechanic");
 if(traits.conditionalEconomy)unknowns.push("output depends on growth/adjacency/attack");
 // Slot kind is the engine's own overlay test. Wallnut's Shield16000 is
 // allocated empty and filled by Plant Food: shield capacity alone is not
 // evidence for armor overlay, nor normal starting shield health.
 const slot=sim._h2_resolvePlantSlotKind?.(rec,prof,fw,props);
 const overlay=slot!==undefined?slot==="armor":Boolean(prof.isPumpkinArmor||rec.isArmorPlant||String(rec.multiPlantLayer??props.MultiPlantLayer??"").toLowerCase()==="armor");
 const armorPlant=overlay&&!is(VINES);
 traits.overlaySlot=overlay;traits.isVine=overlay&&is(VINES);
 const shield=number(prof.shieldHealth);
 const pfShield=is(BARRIER)&&!armorPlant&&shield>0;
 traits.pfShieldHealth=pfShield?shield:null;
 traits.shieldCapacity=shield;
 metrics.shieldHealth=armorPlant?shield:null;
 if(is(BARRIER)||prof.isTallBarrier)add("barrier","native defensive framework");
 if(armorPlant)add("armor","native armor overlay excluding vines");
 if(pfShield)unknowns.push("shield capacity available through PF, not starting overlay HP");
 if(traits.isPad||is(TERRAIN))add("terrain_support","native terrain/obstacle interaction");
 // healPct in the generic resolver means hypnosis healing and defaults to 1
 // for unrelated plants. Only real Aloe/revival healing is sustain support.
 if(is(SUSTAIN))add("sustain","native plant heal/recovery framework");
 if(is(UTILITY)||prof.duplicatorProps||prof.isPowerMint)add("utility","native utility framework/power");
 if(prof.transformBasic||prof.transformPf||nativeChew&&prof.chewDamage>0)unknowns.push("transform/chew target-specific effect");
 if(acts.length>1)unknowns.push("secondary actions and PF not fully summarized");
 if(!roles.size)unknowns.push("no positive role evidence");
 return result();
}
// 12 role bits; 15 data fields in this exact order; 5 range/flags/known fields.
// Missing numeric data = -1, not 0; scales represent units and bound outliers.
const METRIC_SCALES=Object.freeze([["cost",1000],["recharge",60],["hitpoints",3000],["damage",300],["attackInterval",10],["directDps",100],["burstDamage",1000],["splashDamage",300],["controlDuration",20],["controlChance",1],["controlPerSecond",5],["sunAmount",100],["sunInterval",60],["sunRate",10],["shieldHealth",3000]]);
const scaled=(x,d)=>finite(x)?Math.min(10,Math.max(0,x)/d):-1;
export function deckDescriptorVector({metrics,roles,traits}){
 return [...DECK_ROLE_NAMES.map(r=>+roles.includes(r)),...METRIC_SCALES.map(([r,d])=>scaled(metrics[r],d)),scaled(traits.rangeTiles,9),+traits.antiArmor,traits.canLiveOnWaves===null?-1:+traits.canLiveOnWaves,+traits.conditionalEconomy,+traits.exactProfileKnown];
}
export function deckTierVector(sim,id,tier=1){return deckDescriptorVector(describeDeckTier(sim,id,tier));}
const DAMAGE=new Set(DECK_ROLE_NAMES.slice(0,5));
function pairKind(a,b){
 if((a==="control"&&DAMAGE.has(b))||(b==="control"&&DAMAGE.has(a)))return "stall+damage";
 if((a==="economy"&&DAMAGE.has(b))||(b==="economy"&&DAMAGE.has(a)))return "economy+damage";
 if((a==="barrier"&&DAMAGE.has(b))||(b==="barrier"&&DAMAGE.has(a)))return "barrier+damage";
 if([a,b].includes("armor")&&[a,b].includes("barrier"))return "armor+barrier";
 if([a,b].includes("sustain")&&[a,b].includes("barrier"))return "sustain+barrier";
 return null;
}
export function compareDeckRoles(candidate,existing=[]){
 const roles=candidate?.roles||[],coverage={},pairs=[];
 for(const x of existing)for(const r of x?.roles||[])coverage[r]=(coverage[r]||0)+1;
 for(const x of existing)for(const a of roles)for(const b of x?.roles||[]){const kind=pairKind(a,b);if(kind)pairs.push({with:x.id,kind});}
 const sharedRoles=roles.filter(r=>coverage[r]),novelRoles=roles.filter(r=>!coverage[r]);
 return {novelRoles,sharedRoles,coverage,sameRole:roles.length>0&&novelRoles.length===0,complementaryPairs:[...new Map(pairs.map(p=>[p.with+":"+p.kind,p])).values()]};
}


// Bounded normal fixed-height projectile check, as in ProjectilePipeline's
// height interval. "compatible" means only this check passes, never a hit
// guarantee (other target restrictions, direction, grid obstacles, PF, torchwood,
// special trajectories and runtime vfuncs are deliberately not inferred).
const zeroRange=x=>typeof x==="number"?x===0:!!x&&x.Min===0&&x.Max===0;
const SIMPLE_STANDING_CLASSES=new Set(["Zombie","ZombieBasic","ZombieChicken","ZombieImp"]);
const unknownCompat=reason=>({status:"unknown",reason});
export function normalStraightCompatibility(prof,z,{dryGround=false,depthFrac=null,standing=false}={}){
 const act=prof?.primaryAction,spec=prof?.activeProjSpec;
 // Restrict this adapter to the verified normal basic Peashooter framework.
 // Other projectile classes/subclasses may override launch origin/kinematics,
 // sweep, add vertical motion or aim at a target despite nominal spec fields.
 if(!prof||prof.fwChain?.[0]!=="PlantPeashooter"||act?.Type!=="projectile"||!spec)return unknownCompat("unverified normal fixed-height framework");
 const flags=spec.damageFlags,coll=spec.collisionFlags;
 if(!Array.isArray(flags)||!Array.isArray(coll)||!coll.some(f=>String(f).toLowerCase()==="ground_zombies"))return unknownCompat("unknown target flags");
 if(spec.className&&spec.className!=="Projectile"||spec.followsGround||spec.retargetRadius>0||spec.splashDamage>0||spec.pierces||flags.some(f=>["lobbed","catapult"].includes(String(f).toLowerCase())))return unknownCompat("special projectile");
 const vel=spec.initVelSpec,acc=spec.initAccSpec;
 if(!Array.isArray(vel)||!zeroRange(vel[1])||!zeroRange(vel[2])||
    !(Array.isArray(acc)?zeroRange(acc[1])&&zeroRange(acc[2]):spec.accY===0&&spec.accZ===0))return unknownCompat("unknown vertical kinematics");
 const chain=z?.classChain;
 if(!standing||!Array.isArray(chain)||!SIMPLE_STANDING_CLASSES.has(chain[0])||z.flying||z.isSpawnedFlying||z.isGarg||z.shrunk||z.shrunken||z.zHeightBoard>0||z.launchArc||z.isUnderDancerPiano)return unknownCompat("dynamic or unverified target");
 const hit=z.hitRect??z.obb?.props?.objdata?.HitRect;
 const rect=spec.collisionRect,offset=spec.spawnOffset;
 // Profile resolver copies actual tier action.SpawnOffset into projSpec.
 // Require the two sources agree; unknown launch-height override stays unknown.
 if(!finite(act.SpawnOffset?.y)||act.SpawnOffset.y!==offset?.[1]||Number(prof.fireHeight)>0)return unknownCompat("unconfirmed effective launch offset");
 if(![hit?.mY,hit?.mHeight,hit?.mWidth,rect?.mY,rect?.mHeight,offset?.[1]].every(finite)||hit.mHeight<=0||hit.mWidth<=0||rect.mHeight<=0)return unknownCompat("missing exact collision geometry");
 // Existing sandbox compatibility rule (ProjectilePipeline): a deeply wading
 // Imp skips an ordinary straight shot. depthFrac must be supplied by a caller
 // with observed current depth; never derive it from hidden future waves.
 // This explicit gate in sandbox is not independently certified native parity.
 if((z.isImp||chain.includes("ZombieImp"))&&finite(depthFrac)&&depthFrac>=.5&&!flags.some(f=>["hits_submerged","catapult","lobbed"].includes(String(f).toLowerCase())))
   return {status:"blocked",reason:"sandbox-imp-depth-gate",evidence:"sandbox-only compatibility rule"};
 if(!dryGround)return unknownCompat("no confirmed dry ground");
 // Same-row board units: plant origin 212, zombie origin 222. Compare strict
 // overlap (touching boundaries is a miss) exactly as ProjectilePipeline.
 const shotTop=212+offset[1]+rect.mY,shotBottom=shotTop+rect.mHeight;
 const targetTop=222-hit.mHeight+hit.mY,targetBottom=targetTop+hit.mHeight;
 const blocked=shotTop>=targetBottom||shotBottom<=targetTop;
 return {status:blocked?"blocked":"compatible",reason:"dry-fixed-height-interval",shotInterval:[shotTop,shotBottom],targetInterval:[targetTop,targetBottom],evidence:"sandbox normal dry projectile height check only"};
}
