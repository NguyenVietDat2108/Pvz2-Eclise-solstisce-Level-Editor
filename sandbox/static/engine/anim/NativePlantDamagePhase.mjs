// Plant init 0x1271330 reads rig v50. Stock v50 0x5c720c ->
// 0x9e13b8 counts consecutive exact PAM labels damage, damage2, etc.
const COUNTS = Object.freeze({
 PlantAnimRig_Garlic:2, PlantAnimRig_SweetPotato:2,
 PlantAnimRig_Pumpkin:2, PlantAnimRig_Peanut:3, PlantAnimRig_HotDate:3
});
export function nativePlantDamageCount(p,pam){
 const cls=p?.animRigClass??p?.m_animRig?.constructor?.name;
 if(Object.hasOwn(COUNTS,cls))return COUNTS[cls];
 if(cls==="PlantAnimRig_HollyKnight")return Math.trunc(Number(p._hollyNumDamageStates??4));
 if(cls==="PlantAnimRig_RedStinger")return Number(p.redStingerLocState??p.locZone??p.m_framework?.m_locState)===2?3:0;
 if(pam==null&&Number.isInteger(p?._nativeDamageStageCount))return p._nativeDamageStageCount;
 let n=0;
 const names=new Set(Object.keys(pam?.clips??{}).map(k=>k.toLowerCase()));
 while(n<255&&names.has(n===0?"damage":"damage"+(n+1)))n++;
 return n;
}
// Plant 0x12743b0..0x12744e4 uses signed integer division; +0xa8
// overrides minimum fw v29 maxHP, not a percentage threshold. ARM sdiv
// returns zero for denominator zero. Clamp to [0,count].
export function nativePlantDamagePhase(p,pam,hpRatioOverride){
 const n=nativePlantDamageCount(p,pam);
 if(n<=0)return 0;
 const max=Math.trunc(Math.max(Math.fround(Number(p?.overrideMinimumMaxHealth??0)),Math.trunc(Number(p?.maxHp??1))));
 const hp=Math.trunc(Math.fround(hpRatioOverride===undefined?Number(p?.hp??max):Number(hpRatioOverride)*max));
 const band=Math.trunc(max/(n+1));
 const stage=n-(band===0?0:Math.trunc(hp/band));
 return Math.max(0,Math.min(n,stage));
}


// Plant frame 0x1273d64 updates the stage after framework dispatch;
// healing 0x12746c0/477c/483c also does so immediately.
export function syncNativePlantDamagePhase(board,p,pam){
 if(!p||p.hp<=0||p.removed)return;
 if(pam===undefined&&p._nativeDamageStageCount===undefined)pam=board?._getPam?.("plant",p.id);
 const count=nativePlantDamageCount(p,pam);
 if(count===0&&pam==null&&p._nativeDamageStageCount===undefined)return;
 const stage=nativePlantDamagePhase(p,pam);
 const previous=p._nativeDamageStage??0;
 p._nativeDamageStageCount=count;p._nativeDamageStage=stage;
 if(stage!==previous){
  const fw=p.m_framework??p.framework;
  if(p.frameworkChain?.includes("PlantExplodeONut"))fw?.isPlantInSpecialRecovery?.(board,stage,count);
  if(p.frameworkChain?.includes("PlantHolonut"))fw?.isPlantInSpecialRecovery?.(board);
 }
}
