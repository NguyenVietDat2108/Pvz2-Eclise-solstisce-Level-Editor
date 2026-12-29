/**
 * PlantSunBean.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSunBean.
 * RTTI Inheritance: PlantSunBean -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244a358 (121 virtual slots)
 * Bound Solstice Entities: sunbean, iz_sunbean, iz_sunbean2
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";
import { syncSharedViewport } from "../core/ViewportState.mjs";

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveSunBeanProfile(board, p, prof = null, tierProps = null) {
  let resolvedProf = prof || null;
  if (!resolvedProf && board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
    if (pcat) {
      resolvedProf = board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
    }
  }
  const props = tierProps
    || (resolvedProf && resolvedProf.tierProps)
    || (board && p && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : null)
    || {};
  const suffix = (resolvedProf && resolvedProf.suffixStats) || {};
  return { prof: resolvedProf, props, suffix };
}

function cppEnsureSunBeanSubSystem(board, props = null) {
  // PlantSunBean::vfunc_7 (0xe125d0) & vfunc_77 (0xe12708): ensures PlantSunBeanSubSystem (0xd84eec, sub_e12ec0 @ 0xe12ec0,
  // sub_aab864 @ 0xaab864) and stores m_propertySheet handle at subsystem +0x28 (+40).
  if (!board || typeof board !== "object") {
    return null;
  }
  if (!board._sunBeanSubsystem) {
    board._sunBeanSubsystem = {
      spewingTrackers: [],
      supernovas: [],
      propertySheet: props || null,
    };
  } else if (props) {
    board._sunBeanSubsystem.propertySheet = props;
  }
  return board._sunBeanSubsystem;
}

function cppComputeZombieTotalHp(z) {
  // c40718: body + helm + finite armor vector. Live Board armorHp already
  // includes finite helmet and shield actors (avoid double counting).
  return Math.max(0,Math.fround(Number(z?.hp||0)+Number(z?.armorHp||0)));
}
function cppSunBeanFamilyResistance(z,tags,piercing=0) {
  let r=1;
  for(const entry of z.cppMatchingFamilyResistances?.(tags)??[])
    r=Math.fround(r*Number(entry.ConditionResistance??1));
  return Math.min(1,Math.max(0,Math.fround(r+piercing)));
}
function canonicalSunBeanTags(board) {
  const cat=board.plantMap?.get("sunbean");
  return cat?.families??cat?.obb?.type?.objdata?.Families??[];
}
function cppSunBeanPosition(z) {
  // Zombie Position XYZ at registration / refresh; removed weak targets
  // retain the previous sampled point (e145ac).
  const {LAWN_Y,CELL_H,ZOMBIE_CELL_Y}=syncSharedViewport();
  return {x:z.x,y:LAWN_Y+(Number(z.visualRow??z.row)+ZOMBIE_CELL_Y)*CELL_H-
    Number(z.zHeightBoard||0)*CELL_H/76};
}
function cppSpawnSunBurstOrbs(board, point, totalSun, onlyLargeSun=false) {
  // aaca2c uses CollectableTypes.sun and sun_small actual SunValue.
  // aacd9c suppresses only small count when OnlyLargeSun is true.
  const types=board._h2_ensureCollectableIndex?.()?.byId;
  const large=Number(types?.get("sun")?.sunValue??50);
  const small=Number(types?.get("sun_small")?.sunValue??5);
  let rem=Math.trunc(totalSun),spawned=0;
  if(!(large>0&&small>0&&rem>0))return 0;
  for(const denom of (onlyLargeSun?[large]:[large,small])){
    while(rem>=denom){board._spawnSunOrb(point.x,point.y,denom,null,false);rem-=denom;spawned+=denom;}
  }
  return spawned;
}
function cppSunBeanRate(subsys) {
  return Number(subsys.propertySheet?.SunPerHitpoint??.5);
}
function cppSunBeanOverlay(board,z,stage) {
  const point=cppSunBeanPosition(z), {CELL_H}=syncSharedViewport();
  const pamName="POPANIM_EFFECTS_SUNBEAN_PLANTFOOD_EFFECT_OVERLAY"+stage;
  const pam=board._getPam?.("popanim",pamName);
  const dur=globalThis.SolsticeAnimRig?.getClipDuration?.(pam,"animation",stage===1?2:1.2)??(stage===1?2:1.2);
  board.splats?.push({pam:pamName,clip:"animation",x:point.x,y:point.y-(stage===2?378*CELL_H/76:0),scale:1,elapsed:0,dur});
}
export function stepSunBeanSubsystem(board,_dt=0) {
  const ss=board._sunBeanSubsystem;if(!ss)return;
  // e144d8 iterates spewing records in reverse. Debit the HP equivalent
  // of the actual collectables spawned, preserving unspent damage and
  // respecting recovery: never sum individual accepted hits.
  for(let i=ss.spewingTrackers.length-1;i>=0;i--){
    const r=ss.spewingTrackers[i],z=r.zombie,alive=board.zombies.includes(z);
    const cur=alive?cppComputeZombieTotalHp(z):0;
    const point=alive?cppSunBeanPosition(z):r.point;
    const rate=cppSunBeanRate(ss);
    const sun=Math.min(r.sunRemaining,Math.trunc(Math.fround(Math.fround(r.lastTotalHp-cur)*rate)));
    const paid=cppSpawnSunBurstOrbs(board,point,sun,Boolean(ss.propertySheet?.OnlyLargeSun));
    r.sunRemaining=Math.fround(r.sunRemaining-paid);
    if(!alive){ss.spewingTrackers.splice(i,1);z._nativeSunBeanTracked=false;continue;}
    if(rate>0)r.lastTotalHp=Math.fround(r.lastTotalHp-Math.fround(paid/rate));
    r.point=point;z.sunBeanRem=r.sunRemaining;
  }
  // e148e0 compares absolute start+delay <= now. Stage 1 changes delay
  // from 1 to 2 without resetting start, not a 2s delayed action callback.
  const now=Math.fround(board.time||0);
  for(let i=0;i<ss.supernovas.length;){
    const r=ss.supernovas[i],z=r.zombie;
    if(!board.zombies.includes(z)){ss.supernovas.splice(i,1);continue;}
    const tags=canonicalSunBeanTags(board);
    if(now<Math.fround(r.startAt+(r.phase===0?1:2))){i++;continue;}
    if(r.phase===0){
      cppSunBeanOverlay(board,z,1);
      board._applyZombieCondition(z,2,2,{sourceTags:tags});
      r.phase=1;i++;continue;
    }
    cppSunBeanOverlay(board,z,2);
    if(cppSunBeanFamilyResistance(z,tags)===1){
      const burst=Math.min(r.cap,Math.fround(Math.trunc(Math.fround(cppComputeZombieTotalHp(z)*cppSunBeanRate(ss)))*Number(ss.propertySheet?.SunMultiplierOnPlantfoodBurst??2)));
      cppSpawnSunBurstOrbs(board,cppSunBeanPosition(z),burst,false);
    }
    // c3cdc4 clears only flag12; bit19 is left as native sets it.
    z._cppFlags170=Number(z._cppFlags170||0)&~0x1000;
    // e15474 dispatches v36; base c46b90 replaces the supplied flags with
    // HP-valued FATAL DamageInfo. Route via the live damage bridge.
    board._damageZombie(z,z.hp,false,[],false,{damageFlags:["fatal"]});
    board._playSfx?.("Play_Plant_DarkAges_SunBean_Disintegrate");
    ss.supernovas.splice(i,1);
  }
}
function cppExecuteSunBeanFatalBite(self,board,p,z) {
  if(!board||!p||!z)return 0;
  const {props,suffix}=cppResolveSunBeanProfile(board,p);
  const subsys=cppEnsureSunBeanSubSystem(board,{
    ...props,SunPerHitpoint:Number(suffix.Sunbean_SunPerHitpoint??suffix.SunPerHitpoint??props.SunPerHitpoint??.5),
    MaxSunPerZombie:Number(suffix.Sunbean_MaxSunPerZombie??suffix.MaxSunPerZombie??props.MaxSunPerZombie??300),
    MaxSunPerZombieOnPlantfoodBurst:Number(suffix.Sunbean_MaxSunPerZombieOnPlantfoodBurst??suffix.MaxSunPerZombieOnPlantfoodBurst??props.MaxSunPerZombieOnPlantfoodBurst??600)
  });
  if(self.m_pfCharged||p.sunBeanPfCharged){
    // e12938 requires source family's absolute condition factor 1.
    const piercing=Number(p.masteryResistancePiercing??props.MasteryResistancePiercing??0);
    if(cppSunBeanFamilyResistance(z,p.families??[],piercing)<1)return 0;
    board._getPam?.("popanim","POPANIM_EFFECTS_SUNBEAN_PLANTFOOD_EFFECT_OVERLAY1");
    board._getPam?.("popanim","POPANIM_EFFECTS_SUNBEAN_PLANTFOOD_EFFECT_OVERLAY2");
    board._applyZombieCondition(z,2,1,{sourceTags:canonicalSunBeanTags(board)});
    z._cppFlags170=Number(z._cppFlags170||0)|0x81000;
    subsys.supernovas.push({zombie:z,startAt:Math.fround(board.time||0),phase:0,cap:subsys.propertySheet.MaxSunPerZombieOnPlantfoodBurst});
    return 1;
  }
  // e12998 registers only if condition24 was newly accepted (FLT_MAX).
  const before=board._r4_hasZombieConditionEnum(z,24);
  board._applyZombieCondition(z,24,3.4028234663852886e38,{attacker:p});
  if(before||!board._r4_hasZombieConditionEnum(z,24))return 0;
  const cap=subsys.propertySheet.MaxSunPerZombie;
  z.sunBeanMult=cppSunBeanRate(subsys);z.sunBeanRem=cap;z._nativeSunBeanTracked=true;
  board._getPam?.("popanim","POPANIM_EFFECTS_ZOMBIE_SUN_EFFECT");
  board._playSfx?.("Play_Plant_DarkAges_SunBean_Transform");
  subsys.spewingTrackers.push({zombie:z,lastTotalHp:cppComputeZombieTotalHp(z),sunRemaining:cap,point:cppSunBeanPosition(z)});
  return 1;
}

export class PlantSunBean extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244a358",
    virtualSlotCount: 121,
    rttiChain: ["PlantSunBean", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["sunbean", "iz_sunbean", "iz_sunbean2"],
    referencedClipsAndEvents: [
      "PlantSunBeanSubSystem",
      "Play_Plant_DarkAges_SunBean_Transform",
      "Play_Plant_DarkAges_SunBean_PF_Attack",
      "plantfood_on",
      "plantfood",
    ],
  });

  constructor(plantEntity, className = "PlantSunBean") {
    super(plantEntity, className);
    this.m_pfCharged = false;
    this.m_renderSortOffset = 1;
  }

  // PlantSunBean::vfunc_7 @ 0xe125d0
  initPlantFramework(board = null, prof = null, tierProps = null) {
    // 0xe125d0: resets this->u8_10 = 0, registers PlantSunBeanSubSystem (sub_e12ec0 @ 0xe12ec0, sub_aab864 @ 0xaab864),
    // and binds m_plant->m_propertySheet handle onto subsystem +0x28.
    this.m_pfCharged = false;
    this.m_renderSortOffset = this.getRenderSortOffset();
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (p) {
      p.sunBeanPfCharged = false;
      p.pfHypnoGarg = false;
      p._sunBeanSortOffset = this.m_renderSortOffset;
    }
    const { props } = cppResolveSunBeanProfile(b, p, prof, tierProps);
    cppEnsureSunBeanSubSystem(b, props);
    return 1;
  }

  // PlantSunBean::vfunc_40 @ 0xe12c1c
  isInstantOrSingleUsePlant() {
    // 0xe12c1c: returns (this->u8_10 == 0) — accepts Plant Food once and rejects re-activation once charged.
    const p = cppResolvePlantEntity(this);
    return (this.m_pfCharged || (p && p.sunBeanPfCharged)) ? 0 : 1;
  }

  // PlantSunBean::vfunc_41 @ 0xe12c2c
  activatePlantFood(board = null, prof = null, tierProps = null) {
    // 0xe12c2c: calls PlantFramework::vfunc_41 (0x7c8834) to play "plantfood_on" -> "plantfood", then sets this->u8_10 = 1.
    if (!this.isInstantOrSingleUsePlant()) {
      return 0;
    }
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    this.m_pfCharged = true;
    if (!p) {
      return 1;
    }
    p.sunBeanPfCharged = true;
    const { props } = cppResolveSunBeanProfile(b, p, prof, tierProps);
    const pam = b && typeof b._getPam === "function" ? b._getPam("plant", p.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const onDur = (rigApi && pam && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_on", 31.0 / 30.0)
      : (31.0 / 30.0);
    const pfHold = Math.max(0.15, Number(props.PlantFoodDurationSeconds ?? 0.15));
    const totalDur = onDur + pfHold;
    p._pfClipSeq = [
      { clip: "plantfood_on", dur: onDur, loop: false },
      { clip: "plantfood", dur: pfHold, loop: true, oneLoopDur: 40.0 / 30.0 },
    ];
    p.pfTimer = totalDur;
    p.pfElapsed = 0;
    p.pfAnimClip = null;
    if (b && Array.isArray(b.pendingAmbushActions)) {
      b.pendingAmbushActions.push({
        rem: 1.0 / 30.0,
        fn: () => {
          if (Array.isArray(b.plants) && b.plants.includes(p) && typeof b._playSfx === "function") {
            b._playSfx("Play_Plant_DarkAges_SunBean_PF_Attack");
          }
        },
      });
      b.pendingAmbushActions.push({
        rem: totalDur,
        fn: () => {
          if (Array.isArray(b.plants) && b.plants.includes(p)) {
            this.onPlantFoodEnded(b);
          }
        },
      });
    }
    return 1;
  }

  // PlantSunBean::vfunc_42 @ 0xe12c54
  onPlantFoodEnded(_board = null) {
    // 0xe12c54: calls PlantFramework::vfunc_42 (0x7c8cc4), resolves PlantAnimRig (0x783f8c), and plays looping "plantfood"
    // via sub_9dbedc (0x9dbedc) so the PF-charged bean loops "plantfood" while targetable by eating zombies.
    const p = cppResolvePlantEntity(this);
    if (!p) {
      return 0;
    }
    p.pfTimer = 0;
    p._pfClipSeq = null;
    p.pfAnimClip = null;
    p.pfAnimTime = undefined;
    p.sunBeanPfCharged = true;
    p.pfHypnoGarg = true;
    return 1;
  }

  // PlantSunBean::vfunc_57 @ 0xe12c14
  getRenderSortOffset() {
    // 0xe12c14: returns constant 1
    return 1;
  }

  // PlantSunBean::vfunc_77 @ 0xe12708
  getWeaponSpawnOffset(board = null, attackerZombie = null, damageAmount = 0) {
    // 0xe12708: on fatal zombie bite ((flags_0x12 & 5) != 0, attacker is Zombie via sub_c36fe4, hp >= 0 && hp - dmg < 0),
    // dispatches sub_e128bc (0xe128bc) onto PlantSunBeanSubSystem with this->u8_10 (m_pfCharged).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !attackerZombie) {
      return 0;
    }
    if (!(Number(p.hp??0)>=0&&Number(p.hp??0)-Number(damageAmount??0)<0)) {
      return 0;
    }
    return cppExecuteSunBeanFatalBite(this, b, p, attackerZombie);
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantSunBean } }]);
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
