// Exact literal and state-dependent getters returned by the stock
// ZombieAnimRig v58/v59/v61 implementations. State bridge reads the
// existing gameplay flags that those native producers update.
export function nativeZombieGetter(z,va){
  const r=z?.m_animRig;
  const jam=Boolean(z?.jamActive??r?.m_jamActive??r?.m_isJamming);
  const chicks=z?.releasedCritters!==undefined?!z.releasedCritters:Boolean(z?.hasChickens??r?.m_hasChickens??true);
  const tree=z?.releasedCritters!==undefined?!z.releasedCritters:Boolean(z?.hasTree??r?.u8_298??true);
  const balloon=z?.balloonPopped!==undefined?!z.balloonPopped:Boolean(r?.m_hasBalloon??true);
  const newspaper=z?.newspaperLost!==undefined?!z.newspaperLost:z?.enraged!==undefined?!z.enraged:Boolean(r?.m_hasNewspaper??true);
  const barrel=z?.barrelBroken!==undefined?!z.barrelBroken:Boolean(r?.m_hasShield??true);
  const sarc=z?.sarcophagusBroken!==undefined?!z.sarcophagusBroken:Boolean(r?.m_hasSarcophagus??r?.m_hasShield??true);
  const stilts=z?.stiltsLost!==undefined?!z.stiltsLost:Boolean(r?.m_hasStilts??true);
  const laptop=!(z?.laptopLost||z?.laptopThrown)&&(z?._helpdeskHasLaptop??r?.m_hasLaptop??true);
  const shovel=z?.shovelLost!==undefined?!z.shovelLost:Boolean(r?.m_hasShovel??true);
  const board=!(z?.droppedSurfboard||z?.surfboardLost)&&(r?.m_hasSurfboard??z?.hasBoard??true);
  const running=Boolean(z?._bullCharging??r?.m_running);
  const rolling=Boolean(z?.rolling??r?.m_rolling);
  switch(va){
    case "0x8ddea8": case "0xbf1d38": case "0xae9208":return "idle";
    case "0x8ddecc": case "0xae96a8": case "0xbf1d5c":return "walk";
    case "0x8ddf1c": case "0xbf0fb4": case "0xbf1d80":return "eat";
    case "0xae6340":return "bull idle";
    case "0xae6370":return running?"bull run":"bull walk";
    case "0xae63d0":return "bull eat";
    case "0xaeb750":return chicks?"idle":"idle2";
    case "0xaeb6ec":return chicks?"walk with chickens":"walk";
    case "0xaec3fc":return tree?"tree_idle":"idle";
    case "0xaec398":return tree?"tree_walk":"walk";
    case "0xaec460":return tree?"tree_eat":"eat";
    case "0xb2fd38":return jam?"jam_idle":"idle";
    case "0xb2fce0":return jam?"jam_walk":"walk";
    case "0xb36c90":case "0xb39318":return jam?"idle_jam":"idle";
    case "0xb36c38":case "0xb39370":return jam?"walk_jam":"walk";
    case "0xbbd160":return balloon?"idle_fly":"idle";
    case "0xbbd0fc":return balloon?"walk_fly":"walk";
    case "0xbbd1c4":return balloon?"eat_fly":"eat";
    case "0xbf6418":case "0xae96cc":return "eat_loop";
    case "0xbbf36c":return "idle_newspaper";
    case "0xbbf398":return newspaper?"walk_newspaper":"walk";
    case "0xbbf3fc":return newspaper?"eat_newspaper":"eat";
    case "0xbc6780":return barrel?"walk":"walk2";
    case "0xbc67e0":return barrel?"eat":"eat2";
    case "0xd24ba0":return sarc?"idle":"idle_norm";
    case "0xd24c04":return sarc?"walk":"walk_norm";
    case "0xd24c68":return sarc?"eat":"eat_norm";
    case "0xbfd710":return stilts?"STILT_ZOMBIE_IDLE_STAGE1":"STILT_ZOMBIE_IDLE_STAGE2";
    case "0xbfd6a4":return stilts?"STILT_ZOMBIE_WALK_STAGE1":"STILT_ZOMBIE_WALK_STAGE2";
    case "0xbfd77c":return "STILT_ZOMBIE_EAT_STAGE2";
    case "0xbf0f20":return "chair_idle";
    case "0xbf0f50":return rolling?"chair_walk":"walk";
    case "0xbee2fc":return laptop?"laptop_idle":"idle";
    case "0xbee360":return laptop?"laptop_walk":"walk";
    case "0xbee3c4":return laptop?"laptop_eat":"eat";
    case "0xb864f0":case "0xb866e4":return "_tiger_attack";
    case "0xad3e8c":return board?"walk_board":"walk";
    case "0x10454a8":return (z?.cowboyDanceState||r?.m_dancing)?null:"walk";
    case "0xba3784":return shovel?"idle":"idle_no_shovel";
    case "0xba37e8":return shovel?"walk":"walk_no_shovel";
    case "0xba384c":return shovel?"eat_shovel":"eat";
    case "0xd7d9fc":return "zombie idle";
    case "0xd7da34":return "zombie walk";
    case "0xd7da6c":return "zombie eat";
  }
  return null;
}
export function nativeZombieRestPlan(z,entry,getter,role){
  if((role==="idle"&&entry==="0x8dc27c")||(role==="eat"&&entry==="0x8dca58")){
    const base=nativeZombieGetter(z,getter);
    return base?{base,mode:3}:null;
  }
  if(role==="idle"){
    // aeb508: ChickenFarmer/WeaselHoarder v58 then direct mode0.
    if(entry==="0xaeb508"){const base=nativeZombieGetter(z,getter);return base?{base,mode:0}:null;}
    if(entry==="0xbc663c")return {base:nativeZombieGetter(z,"0xbc6780")==="walk"?"idle":"idle2",mode:0};
    if(entry==="0xbcf4a4")return {base:"fly",mode:0}; // parrot/dove only on rest state
    if(entry==="0xad3f94"||entry==="0x96bb74")return {base:"idle",mode:3};
  }
  // Monkey eat_start -> eat_loop and boss/piano delegates are
  // state-machine plays; do not replace them with a guessed rest loop.
  return null;
}
