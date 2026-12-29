/** Verified libPVZ2 PlantFramework v77 DamageInfo transforms for the live
 * non-bite damage bridge. Do not invoke every class's historical
 * getWeaponSpawnOffset alias indiscriminately; signatures differ.
 */
function hasClass(p,name){return p.frameworkChain?.includes(name)||p.plantFramework===name;}

// These v77 transforms are verified independently of the incoming damage
// source. For EATING they use the same native DamageInfo path, including
// the actual attacker/flag bits. Other framework-specific bite payloads
// (e.g. ChiliBean, HypnoShroom) stay with their existing handlers.
export function hasVerifiedNativePlantDamageHook(p){
  const fw=p?.m_framework||p?.framework;
  if(!fw)return false;
  return typeof p._nativeTransformDamage==="function"||typeof fw.cppAbsorbDamage==="function"||[
    "PlantWallnut","PlantBlockoli","PlantExplodeONut","PlantEndurian","PlantExplodeOVine","PlantHolonut","PlantGuacodile","PlantParsnip","PlantGhostPepper","PlantKiwiBeast","PlantStrawburst","PlantSolarSage","PlantHypnoShroom","PlantShadowShroom","PlantSunBean"
  ].some(name=>hasClass(p,name));
}

// Shield::TakeDamage 0x143b230, Wallnut 0xe20d3c, Blockoli 0x100c99c.
// The live armor HP is also used by legacy bite/smash paths, so synchronize
// the actual Shield actor once and avoid re-absorbing its overflow.
function absorbOrdinaryShield(p,fw,amount){
  const shield=fw?.m_shield;
  const hp=Math.max(0,Number(p.pfArmorHp??shield?.hitpoints??shield?.currentHp??0));
  const soaked=Math.min(hp,amount),left=hp-soaked;
  if(soaked>0){
    const prev=fw._syncingExplodeONutCrush;
    fw._syncingExplodeONutCrush=true;
    try {p.pfArmorHp=left;} finally {fw._syncingExplodeONutCrush=prev;}
    if(shield){if(Object.hasOwn(shield,"hitpoints"))shield.hitpoints=left;if(Object.hasOwn(shield,"currentHp"))shield.currentHp=left;}
    if(left<=0){p.pfArmor=false;p.pfHelmet=false;}
    fw?.cppUpdateShieldArmorStage?.();
  }
  return {amount:amount-soaked,hadShield:hp>0,shieldBroke:hp>0&&left<=0};
}

export function transformPlantDamage(board,p,amount,attacker,flags){
  const fw=p.m_framework||p.framework;
  if(!fw)return amount;
  if(typeof p._nativeTransformDamage==="function")return p._nativeTransformDamage(amount);
  // Murkadamia and Pumpkin already return native shield overflow.
  if(typeof fw.cppAbsorbDamage==="function")return fw.cppAbsorbDamage(board,amount,attacker,flags);
  // ExplodeONut v77 f2ebd0: previous shield positive and now empty OR
  // body health <= adjusted damage invokes the burst once before HP write.
  if(hasClass(p,"PlantExplodeONut")){
    const result=absorbOrdinaryShield(p,fw,amount);
    if(result.shieldBroke||p.hp<=result.amount){
      if(p.hp<=result.amount)p._eonDetonatedBody=true;
      fw.getWeaponSpawnOffset?.(board,result.amount,true);
    }
    return result.amount;
  }
  if(hasClass(p,"PlantWallnut")||hasClass(p,"PlantBlockoli"))return absorbOrdinaryShield(p,fw,amount).amount;
  // Endurian v77 e8379c: class float shield, independently synchronized.
  if(hasClass(p,"PlantEndurian"))return fw.getWeaponSpawnOffset?.(amount,board)??amount;
  // ExplodeOVine's shield break/on-death animation dispatch is owned by its
  // class; the returned amount is the result of its v77 transform.
  if(hasClass(p,"PlantExplodeOVine"))return fw.getWeaponSpawnOffset?.(board,attacker,amount)?.remainingDamage??amount;
  // Holonut v77 e4da08: lethal amount sets body HP=1, enters downed state,
  // and returns zero; nonlethal updates last-damage timestamp and passes.
  if(hasClass(p,"PlantHolonut"))return fw.getWeaponSpawnOffset?.(board,amount,attacker)?0:amount;
  // Guacodile v77 df8e24 checks DamageInfo byte+0x11 bit0 (flag bit8),
  // not FATAL bit0. Native copies info, zeros damage, starts lane rush.
  if(hasClass(p,"PlantGuacodile"))return fw.getWeaponSpawnOffset?.(board,flags)?0:amount;
  // Parsnip v77 f3cadc: only lethal non-FATAL damage can start the rush.
  if(hasClass(p,"PlantParsnip"))return fw.getWeaponSpawnOffset?.(amount,flags,board)?.remainingDamage??amount;
  // GhostPepper v77 edd964 clamps lethal to HP-1 and enters state16.
  if(hasClass(p,"PlantGhostPepper")){
    const info={amount,attacker,flags};fw.getWeaponSpawnOffset?.(info);return info.amount;
  }
  // Kiwi v77 e62a4c independently accumulates the entire incoming damage.
  if(hasClass(p,"PlantKiwiBeast")){fw.getWeaponSpawnOffset?.(amount);return amount;}
  if(hasClass(p,"PlantStrawburst")&&typeof fw.cppTransformStrawburstDamage==="function")return fw.cppTransformStrawburstDamage(board,amount,flags);
  // RTTI Zombie source, pre-subtraction body HP, and raw DamageInfo byte
  // +0x12: bit0 EATING and bit2 MECH are distinct from FATAL bit0.
  const zombieAttacker=Boolean(attacker&&(board.zombies?.includes(attacker)||attacker.classChain?.includes("Zombie")));
  if(hasClass(p,"PlantSolarSage"))return fw.getWeaponSpawnOffset?.({attacker,hasZombieAttacker:zombieAttacker,amount,flags},board)?.amount??amount;
  if(zombieAttacker&&(flags&(0x50000))){
    // Hypno and Shadow: strictly positive pre-HP, <=0 residual, not PF.
    // SunBean has its own strict <0 check (e1278c b.pl bypasses equal).
    if(hasClass(p,"PlantHypnoShroom")&&p.hp>0&&p.hp-amount<=0)fw.getWeaponSpawnOffset?.(board,attacker,amount);
    if(hasClass(p,"PlantShadowShroom")&&p.hp>0&&p.hp-amount<=0)fw.getWeaponSpawnOffset?.(board,attacker,amount,p.hp);
    if(hasClass(p,"PlantSunBean")&&p.hp>=0&&p.hp-amount<0)fw.getWeaponSpawnOffset?.(board,attacker,amount);
  }
  return amount;
}

export function writeNativePlantBodyHp(p,value){
  const fw=p.m_framework||p.framework;
  if(typeof p._nativeWriteBodyHp==="function")p._nativeWriteBodyHp(value);
  else if(typeof fw?._nativeWriteBodyHp==="function")fw._nativeWriteBodyHp(value);
  else p.hp=value;
}
