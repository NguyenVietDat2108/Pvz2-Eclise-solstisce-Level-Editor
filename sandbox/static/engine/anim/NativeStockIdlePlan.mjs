import {nativeRandom32} from "../core/NativeRandom.mjs";
import {nativePlantDamagePhase} from "./NativePlantDamagePhase.mjs";

// Stock v33/v55 state-specific selectors. All name/mode rules below
// derive from the actual branch addresses; no name-priority fallback.
// The state is supplied by the already-existing gameplay framework.
const direct=(cls,base,extra={})=>({key:cls+":"+base,base,mode:0,...extra});
const suffix=(cls,base,extra={})=>({key:cls+":"+base,base,mode:3,...extra});
const idx=(n,lo,hi)=>Number.isInteger(n)&&n>=lo&&n<=hi?n:null;
const phaseLabel=phase=>phase===1?"damage":"damage"+phase;

export function nativeStockIdlePlan(p,pam,cls,slots,slotVA){
  const phase=nativePlantDamagePhase(p,pam);
  const fw=p.m_framework??p.framework,rig=p.m_animRig;
  const base33=slotVA(slots,33)==="0x5c5b08";
  // 5c5b28..5c5b88 damage phase uses v56 "damage" + (index-1)
  // through 9dc3e4, repeat mode0, before any v55/weight RNG.
  if(phase>0&&(base33||cls==="PlantAnimRig_Parsnip"||cls==="PlantAnimRig_Holonut"&&!p.downed)&&slotVA(slots,56)==="0x5c8df8")
    return direct(cls,phaseLabel(phase));

  switch(cls){
    case "PlantAnimRig_Nightshade": // 1017920 -> e92810
    case "PlantAnimRig_Dusklobber": // 1017f50 -> e99d58
      return {key:cls,weights:[["idle",20],["idle2",10]],exclude:true};
    case "PlantAnimRig_Garlic": // e3be68, e3bef8/e3bf40
    case "PlantAnimRig_SweetPotato": // ee2ec0, ee2f50/ee2f98
      return {key:cls+":"+phase,directRoll:b=>{
        const idle=(nativeRandom32(b)&1)?"idle2":"idle";
        return phase?idle+"_damage"+(phase===1?"":phase):idle;
      }};
    case "PlantAnimRig_Peanut": // ecc078..ecc1b4, signed remainder for phase1
      return {key:cls+":"+phase,mode:3,baseRoll:b=>{
        const word=nativeRandom32(b)|0;
        if(phase===1){
          const rem=word%3;
          return rem===0?"idle_damage1":rem===1?"idle2_damage1":"idle3_damage1";
        }
        if(phase===2||phase===3)return ((word&1)?"idle_damage":"idle2_damage")+phase;
        return "idle"; // still consumes the initial word
      }};
    case "PlantAnimRig_HotDate": // f45e30..f45ef8
      return phase?direct(cls,phaseLabel(phase)):{key:cls+":0",base:"idle",mode:2};
    case "PlantAnimRig_Peapod": // e056cc..e057b8
    case "PlantAnimRig_Sunpod": { // e6cf94..e6d080
      const heads=idx(p.heads,1,5);
      return heads===null?null:direct(cls,heads===1?"idle":"idle"+heads);
    }
    case "PlantAnimRig_BowlingBulb": { // df716c/df71bc
      const bullets=fw?.m_bulbs;
      return Array.isArray(bullets)?direct(cls,bullets.includes(2)?"plantfood_idle":"idle"):null;
    }
    case "PlantAnimRig_Sunshroom": { // e0c7e4 raw MT bit selects v55 name once, repeat mode3
      const stage=idx(p.growthStage,1,3);
      return stage===null?null:{key:cls+":"+stage,mode:3,baseRoll:b=>((nativeRandom32(b)&1)?"idle_stage":"idle2_stage")+stage};
    }
    case "PlantAnimRig_KiwiBeast": { // e63c50..e63d10
      const stage=idx(p.kiwiStage,1,3);
      return stage===null?null:suffix(cls,"idle_stage"+stage+"_");
    }
    case "PlantAnimRig_Strawburst": { // f05cb4
      const stage=idx(p.strawburstStage,1,3);
      return stage===null?null:suffix(cls,"stage"+stage+"_idle");
    }
    case "PlantAnimRig_Reincarnation": { // f87644
      const stage=idx(p.reincarnationStage,1,3);
      return stage===null?null:suffix(cls,"idle"+stage);
    }
    case "PlantAnimRig_TigerGrass": { // ffd2bc..ffd37c
      const stage=idx(fw?.m_stage??p.stage,1,3);
      return stage===null?null:suffix(cls,"lvl"+stage+"_idle");
    }
    case "PlantAnimRig_Aloe": // e66608
      return suffix(cls,(p.m_isCoolingDown??p.isCoolingDown)?"idle_nocharge":"idle",{allowCooldown:true});
    case "PlantAnimRig_Cactus": // f08f28
      return suffix(cls,(rig?.m_hasBeenPlantfooded??p.cactusPfBoosted)?"idle_plantfood":"idle");
    case "PlantAnimRig_CeleryStalker": // e35a68
      return suffix(cls,fw?.m_submerged?"idle_down":"idle",{allowHidden:true});
    case "PlantAnimRig_Holonut": // e4f1fc projector_idle
      return p.downed?direct(cls,"projector_idle",{allowDowned:true}):null;
    case "PlantAnimRig_Parsnip": // f3eacc base v33
      return suffix(cls,"idle");
    case "PlantAnimRig_PotatoMine": // e247d0: armed mode2, submerged mode0
      if(p.armed===true)return {key:cls+":armed",base:"idle",mode:2};
      if(p.armed===false&&typeof (rig?.m_submerged??fw?.m_submerged??p.m_submerged)==="boolean"){
        return (rig?.m_submerged??fw?.m_submerged??p.m_submerged)?direct(cls,"plant_idle",{allowUnarmed:true}):{key:cls+":above",base:"idle",mode:2,allowUnarmed:true};
      }
      return null;
    case "PlantAnimRig_Pumpkin": { // f9ce6c..f9d098
      const armor=nativePumpkinArmorIndex(p);
      if(armor===null||armor>=4)return direct(cls,phase?"idle"+(phase+1):"idle",{allowArmor:true});
      return direct(cls,["idle_plantfood","idle_plantfood2","idle_plantfood3","idle_plantfood4"][armor],{allowArmor:true});
    }
    case "PlantAnimRig_BoomFlower": { // fdd8f4
      const ready=rig?.m_isReadyToFire??fw?.m_isReadyToFire??p.m_isReadyToFire;
      return typeof ready==="boolean"?suffix(cls,ready?"stage1_idle":"idle"):null;
    }
    case "PlantAnimRig_NoctarineCloud": { // 1026cf8
      const boost=rig?.m_shadowBoosted??fw?.m_shadowBoosted??p.shadowPowered;
      return typeof boost==="boolean"?suffix(cls,boost?"animation4":"animation"):null;
    }
    case "PlantAnimRig_Murkadamia": // 10242e4
      return suffix(cls,"nutdamage1_murknone_idle");
  }
  return null;
}

// Shield 143b0c8 reads current/max float fields +18/+1c;
// f9ccd8 returns the authored four-entry vector size and f9cd0c
// stores its truncated index, clears hasShield at index >=4.
export function nativePumpkinArmorIndex(p){
  const sh=p.m_framework?.m_shield??p.framework?.m_shield;
  const useLegacy=Number(p.pfArmorMaxHp)>0;
  const hp=Number(useLegacy?p.pfArmorHp:sh?.hp),max=Number(useLegacy?p.pfArmorMaxHp:sh?.maxHp);
  if(!(max>0)||!Number.isFinite(hp)||hp<=0)return null;
  const f=Math.fround;
  return Math.trunc(f(f(f(f(max)-f(hp))/f(max))*4));
}
