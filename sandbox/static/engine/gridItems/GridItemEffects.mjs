// Native grid effect queries (BoardEntity rectangles in 600p board space).
// These are shared by the live frame loop and the dedicated GridItem classes.
import { damageGridItem } from "./GridItemSystem.mjs";
import { nativeIntRange } from "../core/NativeRandom.mjs";
import { stepNativeWarmingRadius } from "./NativeWarmingRadius.mjs";
import { nativePamStopSpan } from "./GridTriggerTileRuntime.mjs";
import { zombieConditions } from "../zombies/ZombieConditionTracker.mjs";

export function gridTeamBits(entity, kind, fallback = 2) {
  if (Number.isFinite(entity.teamFlags)) return entity.teamFlags;
  if (kind === "plant") return 1;
  if (kind === "zombie") return entity.hypnotized ? 1 : 2;
  return fallback;
}
export function oppositeGridTeam(source, entity, kind) {
  const a = gridTeamBits(source, "griditem", 1);
  const b = gridTeamBits(entity, kind);
  return Boolean(((a & 1) && (b & 2)) || ((a & 2) && (b & 1)));
}
export function gridCellRect(item) {
  return { mX: 200 + Number(item.col) * 64, mY: 160 + Number(item.row) * 76, mWidth: 64, mHeight: 76 };
}
function overlap(a, b) {
  return a && b && a.mWidth > 0 && a.mHeight > 0 && b.mWidth > 0 && b.mHeight > 0 &&
    a.mX < b.mX + b.mWidth && a.mX + a.mWidth > b.mX && a.mY < b.mY + b.mHeight && a.mY + a.mHeight > b.mY;
}
export function gridEffectRect(board, entity, kind) {
  if (kind === "plant") return board._getPlantCollisionRectBoard?.(entity);
  if (kind === "zombie") return board._getZombieCollisionRectBoard?.(entity);
  if (kind === "creature") {
    // Native Creature slot20 d45434, sheet HitRect + facing mirror.
    const r=entity.sheet?.HitRect;
    if(!r)return null;
    const x=Number(board._screenToBoardX?.(entity.x)),y=Number(entity.boardY??entity.cppGroundY?.()??222+entity.row*76);
    const z=Number(entity._dnZ??entity.boardZ??0),w=Math.trunc(r.mWidth),h=Math.trunc(r.mHeight);
    return {mX:Math.trunc(x-Math.trunc(w/2)+(entity.facingRight?-1:1)*Number(r.mX??0)),
      mY:Math.trunc(y-z-h+Number(r.mY??0)),mWidth:w,mHeight:h};
  }
  if (kind === "other") {
    // RealObject::v20 10b03a0 returns trunc(x), trunc(y-z), 1x1.
    const p=entity.nativeBoardPosition;
    return p?{mX:Math.trunc(p.x),mY:Math.trunc(p.y-p.z),mWidth:1,mHeight:1}:null;
  }
  return entity.getCollisionRect?.(board) || gridCellRect(entity);
}
export function gridEffectInCell(board, item, entity, kind) {
  return entity.row === item.row && overlap(gridCellRect(item), gridEffectRect(board, entity, kind));
}
function validZ(z) { return z && z.hp > 0 && !z.bleedingOut && !z.mowedDown && !z.isDead; }
// sub_c56a54(flags=9) checks the dying state/health predicate and v76
// (bleed-out), NOT condition ID 9. +0x170 bit6 is separately queried by
// Lava and Seed. Both engine modes publish the native state/flags.
function nativeHazardZombieValid(z) {
  const state=z?.cppState?.()??z?.m_cppState??0;
  return validZ(z)&&!(state>=3&&state<=14&&((0x83f>>(state-3))&1));
}
function nativeAirborneFlag(z) { return Boolean((Number(z?._cppFlags170??0)&0x40)); }
function gridActorFamilies(board,type) { return board.plantMap?.get(type)?.families??[]; }
function nativeHazardPose(g,clip,age) {g._nativeHazardPose={clip,time:Math.max(0,age),oneShot:true};}
function nativeHazardFade(board,g,clip,frames) {
  const duration=nativePamStopSpan(board._getPam?.("popanim",g.popAnim),clip,frames);
  if(g._nativeHazardFadeAt===undefined)g._nativeHazardFadeAt=board.time;
  nativeHazardPose(g,clip,board.time-g._nativeHazardFadeAt);
  return board.time>=g._nativeHazardFadeAt+duration;
}
export function stepNativeLavaGridItem(board,g,props,dt) {
  if(props.WarmingRadius)stepNativeWarmingRadius(board,g,props.WarmingRadius);
  // eefdd8: cell rectangle, zombie query mask2, opposite team and exact
  // native state filters. Payload is source grid item, fixed lavaguava
  // family vector, 0x8a00 = fire|ash_death|no_sound (no bypass_shield).
  const damage=Number(props.DamagePerSecond??200)*dt;
  if(damage>0)for(const z of [...(board.zombies||[])]) {
    if(!nativeHazardZombieValid(z)||nativeAirborneFlag(z)||!oppositeGridTeam(g,z,"zombie")||!gridEffectInCell(board,g,z,"zombie"))continue;
    board._damageZombie(z,damage,false,[],true,{attacker:g,sourceTags:gridActorFamilies(board,"lavaguava"),damageFlags:0x8a00,explosion:true});
  }
  // ef03c8 checks strict now-creation > Lifetime only in state2. Actual
  // stock PAM spawn0..STOP11, end71..STOP120. Fade callback removes.
  const age=board.time-Number(g._hazardCreatedAt??0);
  const known=String(g.popAnim??"").toUpperCase()==="POPANIM_EFFECTS_LAVAGUAVA_LAVA";
  if(g._lavaClosing||((age>=nativePamStopSpan(board._getPam?.("popanim",g.popAnim),"spawn",known?11:0))&&age>Number(props.Lifetime??30))) {
    if(!g._lavaClosing){g._lavaClosing=true;g.lavaState=3;}
    if(nativeHazardFade(board,g,"end",known?49:0))removeEffect(board,g,false);
    return;
  }
}
function nativeSeedCandidates(board,g,props) {
  const mask=(props.TriggeringEntityTypes??[]).reduce((m,v)=>m|(typeof v==="number"?v:({zombie:2,griditem:4})[String(v).toLowerCase()]??0),0);
  const tr=props.TriggerRect;
  if(!tr||!mask)return [];
  // f34edc adds signed integer TriggerRect to real x,y (not y-z).
  const rect={mX:Math.trunc(Number(g.posX??g.boardX??232+64*g.col)+Number(tr.mX??0)),
    mY:Math.trunc(Number(g.posY??g.boardY??222+76*g.row)+Number(tr.mY??0)),mWidth:Number(tr.mWidth??0),mHeight:Number(tr.mHeight??0)};
  const result=[];
  if(mask&2)for(const z of board.zombies||[])if(z.row===g.row&&overlap(rect,gridEffectRect(board,z,"zombie")))result.push([z,"zombie"]);
  if(mask&4)for(const q of board.gridItems||[])if(q!==g&&q.row>=g.row&&gridItemRowFootprint(q,g.row)&&overlap(rect,gridEffectRect(board,q,"griditem")))result.push([q,"griditem"]);
  return result;
}
function gridItemRowFootprint(q,row) {return row>q.row-Number(q.getGridExtents?.()?.mY??q.gridExtents?.mY??1);}
export function stepNativeSeedGridItem(board,g,props,dt) {
  const age=Number(g.spawnElapsed??g.timer??0);
  const pam=board._getPam?.("popanim",g.popAnim);
  const known=String(g.popAnim??"").toUpperCase()==="POPANIM_PLANT_BOMBEGRANATE";
  const land=nativePamStopSpan(pam,"seed_land",known?14:0);
  const attack=nativePamStopSpan(pam,"seed_attack",known?48:0);
  const start=pam?.labels?.find(([,n])=>n==="seed_attack")?.[0];
  const use=Object.entries(pam?.frameCommands||{}).find(([f,cmds])=>+f>=start&&+f<=start+attack*Number(pam?.mainSpriteFps??pam?.fps??30)&&cmds.some(c=>c[0]==="use_action"));
  const event=use?(Number(use[0])-start)/Number(pam?.mainSpriteFps??pam?.fps??30):known?2/30:Infinity;
  if(!g._seedAttacking) {
    if(age>=1/30&&known&&!g._seedLandSound){g._seedLandSound=true;board._playSfx?.("Play_Plant_Bombegranate_Seed_Land");}
    if(age<land)return;
    const canTrigger=nativeSeedCandidates(board,g,props).some(([q,kind])=>(gridTeamBits(q,kind)&2)&&
      (kind==="zombie"?nativeHazardZombieValid(q)&&!nativeAirborneFlag(q):q.hasHitpoints?.()??q.destructible));
    if(!canTrigger)return;
    g._seedAttacking=true;g._nativeSeedAttackAt=board.time;g._seedAttackElapsed=0;
    nativeHazardPose(g,"seed_attack",0);
    return;
  }
  const elapsed=board.time-g._nativeSeedAttackAt;
  g._seedAttackElapsed=elapsed;
  nativeHazardPose(g,"seed_attack",elapsed);
  if(known&&elapsed>=1/30&&!g._seedAttackSound){g._seedAttackSound=true;board._playSfx?.("Play_Plant_Bombegranate_Seed_Attack");}
  // f33fe4 use_action re-runs raw query, then damages all objects with
  // hostile team bit2. It does NOT repeat the arm-time state checks.
  if(!g._seedBurstDone&&elapsed>=event) {
    g._seedBurstDone=true;
    const amount=Number(g.seedDamage??0); // actor ctor +0x140=0, set by PlantBombegranate.
    for(const [q,kind] of nativeSeedCandidates(board,g,props))if(gridTeamBits(q,kind)&2) {
      if(kind==="zombie")board._damageZombie(q,amount,false,[],false,{attacker:g,sourceTags:gridActorFamilies(board,"bombegranate"),damageFlags:0x800,explosion:true});
      else damageGridItem(board,q,amount,{source:g,damageFlags:0x800});
    }
  }
  if(elapsed>=attack&&Number.isFinite(event))removeEffect(board,g);
}
function has(board, z, id) { return Boolean(board._r4_hasZombieConditionEnum?.(z, id)); }
function removeEffect(board, g, cleanup=true) {
  const i = board.gridItems.indexOf(g);
  if (i < 0) return;
  if(cleanup)g.onRemovedAudioCleanup?.(board);
  g.onRemovingFromBoard?.(board);
  g.unregisterFromBoardManager?.(board);
  board.gridItems.splice(i, 1);
}
function expiryClip(board, g, clip) {
  if (g._effectFadeAt === undefined) {
    const pam = g.popAnim && board._getPam?.("popanim", g.popAnim);
    const actual = pam?.clips?.[clip];
    // A headless board has no animation resource. It completes immediately, not an invented number of seconds.
    const duration = actual ? Number(globalThis.SolsticeAnimRig?.getClipDuration?.(pam, clip, 0) || 0) : 0;
    g._effectFadeAt = Number(board.time || 0) + duration;
    g._effectFadeClip = clip;
  }
  if (Number(board.time || 0) >= g._effectFadeAt) removeEffect(board, g);
}

// PoisonGridItem::vfunc29 0xf727bc / sub_f7284c. Native fields are written
// by the PoisonPeashooter PF projectile, not arbitrary stock damage.
export function stepPoisonGridItem(board, g, props) {
  const lifetime = Number(g.f32_144 || props.Lifetime || 0);
  if (lifetime > 0) {
    const deadline = Number(g._hazardCreatedAt ?? 0) + lifetime;
    if (board.time > deadline) { removeEffect(board, g); return; }
    g._poisonAlpha = Math.max(0, Math.min(255, (deadline - board.time) / lifetime * 255));
  }
  const duration = Number(g.f32_148 || props.Duration || 0);
  const dps = Number(g.f32_150 || props.DPS || 0);
  const decrease = Number(g.f32_14c || props.SpeedPercentDecrease || 0);
  const piercing = Number(g.f32_154 || props.ResistancePiercing || 0);
  if (!(duration > 0)) return;
  for (const z of board.zombies || []) {
    if (!validZ(z) || !oppositeGridTeam(g, z, "zombie") || !gridEffectInCell(board, g, z, "zombie") ||
        [31,34,60].some(id => has(board,z,id))) continue;
    const tracker = zombieConditions(board, z);
    const currentDps = has(board, z, 45) ? Number(tracker?.conditions[45]?.additionalDataValue ?? z.poisonDpsOverride ?? 0) : 0;
    const source = { sourceTags: g.sourceTags || g.sourcePlant?.families || [], resistancePiercing: piercing, attacker: g.sourcePlant };
    if (dps > currentDps) {
      board._applyZombieCondition(z, "poisoned", duration, { ...source, additionalDataValue: dps, poisonDps: dps });
      if (!tracker && has(board, z, 45)) z.poisonDpsOverride = dps;
    }
    board._applyZombieCondition(z, "stackableslow", duration, { ...source, additionalDataValue: 1 - decrease / 100 });
  }
}

// GridItemOil::vfunc29 0xfbae44 / sub_fbaee8 reads actor conditionsToApply
// and the property's OilTime (not the lifetime of the grid object).
export function stepOilGridItem(board, g, props) {
  const condition = g.conditionsToApply ?? props.OilCondition ?? props.Condition;
  const duration = Number(props.OilTime ?? .5); // GridItemOilProps constructor
  if (condition != null && condition !== "" && duration > 0) {
    for (const z of board.zombies || []) {
      if (!validZ(z) || !oppositeGridTeam(g,z,"zombie") || !gridEffectInCell(board,g,z,"zombie")) continue;
      board._applyZombieCondition(z, condition, duration, { attacker: g.sourcePlant, sourceTags: g.sourceTags || g.sourcePlant?.families || [],
        resistancePiercing: Number(g.resistancePiercing ?? props.ResistancePiercing ?? 0) });
    }
  }
  const lifetime = Number(props.Lifetime ?? g.lifetime ?? 0);
  if (lifetime > 0 && board.time > Number(g._hazardCreatedAt ?? 0) + lifetime) {
    const pam = g.popAnim && board._getPam?.("popanim", g.popAnim);
    const fade = g._oil2x && pam?.clips?.animation6 ? "animation6" : "animation3";
    g._oilClosing = true;
    expiryClip(board, g, fade);
  }
}

const WISP_PAM="POPANIM_EFFECTS_JACKOLANTERN_WISP";
const WISP_STOP={birth:67,birth2:75,birth3:67,idle:99,idle2:99,fade:29};
const WISP_SOUNDS={birth:[4,"Play_Plant_JackOLantern_Wisp_Birth_01"],birth2:[5,"Play_Plant_JackOLantern_Wisp_Birth_02"],birth3:[6,"Play_Plant_JackOLantern_Wisp_Birth_03"],fade:[1,"Play_Plant_JackOLantern_Wisp_Fade"]};
function wispChooseClip(board,g,phase) {
  const variant=phase==="birth"?nativeIntRange(board,0,2):phase==="idle"?nativeIntRange(board,0,1):0;
  const clip=phase+(variant?String(variant+1):"");
  g._nativeWispPhase=phase;g._nativeWispClip=clip;g._nativeWispClipAt=Number(board.time??0);
  g._nativeWispSoundPlayed=false;
  nativeHazardPose(g,clip,0);
}
export function initializeNativeWisp(board,g) {
  if(g._nativeWispPhase)return;
  // f15678..9c receives w1=2 unchanged from state2; random inclusive
  // [0,2] = birth,birth2,birth3, NOT [0,3]. f16388 uses [0,1].
  wispChooseClip(board,g,"birth");
}
function wispAdvanceClip(board,g) {
  initializeNativeWisp(board,g);
  const known=String(g.popAnim??"").toUpperCase()===WISP_PAM;
  const pam=board._getPam?.("popanim",g.popAnim);
  const clip=g._nativeWispClip,elapsed=Number(board.time??0)-g._nativeWispClipAt;
  nativeHazardPose(g,clip,elapsed);
  const sound=known?WISP_SOUNDS[clip]:null;
  if(sound&&elapsed>=sound[0]/30&&!g._nativeWispSoundPlayed) {
    g._nativeWispSoundPlayed=true;board._playSfx?.(sound[1]);
  }
  const authored=pam?.labels?.some(([,name])=>name===clip);
  const duration=known||authored?nativePamStopSpan(pam,clip,known?WISP_STOP[clip]:0):g.popAnim?Infinity:0;
  if(elapsed<duration)return false;
  if(g._nativeWispPhase==="fade")return true;
  // onSplatFinished f16658 selects idle and sets state3; PlayIdle
  // delegate f16388 reselects on every native STOP, no extra loop.
  wispChooseClip(board,g,"idle");
  return false;
}

// GridItemWisp::vfunc29 0xf16174 / sub_f15b1c: per-frame damage, native
// 64x76 cell rectangle, opposing team, immunity predicate, grid item targets.
export function stepWispGridItem(board, g, props, dt) {
  const completed=wispAdvanceClip(board,g);
  const damage = Math.fround(Math.trunc(Number(g.sourceDamagePerSecond ?? g.damagePerSecond ?? 0)) * Math.fround(dt));
  if (damage > 0) {
    for (const z of [...(board.zombies || [])]) {
      if (!validZ(z) || !oppositeGridTeam(g,z,"zombie") || !nativeHazardZombieValid(z) || !gridEffectInCell(board,g,z,"zombie")) continue;
      board._damageZombie(z, damage, false, [], true, { damageFlags: 0x8a00, attacker: g, sourceTags:gridActorFamilies(board,"jackolantern"), explosion:true });
    }
    for (const item of [...board.gridItems]) {
      if (item === g || !item.isCrushableOrActiveObstacle?.() ||
          !gridEffectInCell(board,g,item,"griditem")) continue;
      damageGridItem(board,item,damage,{source:g, damageFlags:0x8a00});
    }
  }
  // f16174 runs damage in every animation state; only state3
  // tests strict age > Lifetime measured from initial setup.
  if(completed){removeEffect(board,g);return;}
  if(g._nativeWispPhase==="idle"&&board.time>Number(g._hazardCreatedAt??0)+Number(props.Lifetime??5))wispChooseClip(board,g,"fade");
}

export function gridTargetTeamMatches(teams, entity, kind) {
  // Native v75 ORs the requested team and entity flags; mask zero accepts all.
  if (teams.size === 0 || teams.has("everything")) return true;
  const flags = gridTeamBits(entity, kind);
  return Boolean((teams.has("plants") && (flags & 1)) || (teams.has("zombies") && (flags & 2)));
}
export function gridTargetInArea(board, item, entity, kind, area, range) {
  const x = Number(item.posX??item.boardX??(232+Number(item.col)*64));
  const y = Number(item.posY??item.boardY??(222+Number(item.row)*76))-Number(item.posZ??item.boardZ??0);
  if (area === "board") return true;
  const rect = gridEffectRect(board, entity, kind);
  if (!rect) return false;
  if (area === "lane" || area === "row") {
    // a1ba10..4c uses Board query 86f340 with fixed 800x76 rect,
    // x200, y=trunc(item.y-z-38), and row footprint interval.
    const ext=kind==="creature"?entity.sheet?.GridExtents:entity.getGridExtents?.()??entity.gridExtents??{mY:1};
    const row=kind==="other"?Math.floor((entity.nativeBoardPosition.y-160)/76):entity.row;
    return item.row<=row&&item.row>row-Number(ext?.mY??1)
      &&overlap({mX:200,mY:Math.trunc(y-38),mWidth:800,mHeight:76},rect);
  }
  if (area === "circle") {
    const rx = Math.max(rect.mX, Math.min(x, rect.mX + rect.mWidth));
    const ry = Math.max(rect.mY, Math.min(y, rect.mY + rect.mHeight));
    return (x-rx)**2 + (y-ry)**2 <= (range*64)**2;
  }
  // Native v74 case1: rectangular query centred at the actor, dimensions
  // 2*range*64, 2*range*76; integer truncation, not ceil(row count).
  return overlap({mX:Math.trunc(x-range*64),mY:Math.trunc(y-range*76),
    mWidth:Math.trunc(range*128),mHeight:Math.trunc(range*152)},rect);
}

// GridItemDusklobberFlower::vfunc29 (0xe9b914) -> sub_e9b9b8 creates the
// configured BombProjectile; its linked ascending bud is what arms the flower.
// The decompiled processDusklobberFlowerLogicTertiary samples height 300..600,
// flight time .6..69, then configures trajectory toward the flower's ground point.
export function stepDusklobberFlower(board, g, props) {
  if (g.m_flowerState !== 2 || !(board.time >= g.m_stateTimeTarget)) {
    if (g.m_flowerState === 3 && board.time > Number(g._hazardCreatedAt ?? 0) + Number(props.Lifetime ?? 5)) {
      g._duskClosing = true;
      expiryClip(board,g,"animation3");
    }
    return;
  }
  if (!props.BombProjectile || !board._r4_fireGridTrapProjectile?.(g, null, {
    ProjectileTypeToSpawn: props.BombProjectile, ProjectileFireOriginOffset: { x: 0, y: 0, z: 60 }
  })) return;
  const pr = board.projectiles.at(-1);
  if (!pr) return;
  const shared = globalThis.PvZ2ApkShared;
  const x = 232 + 64 * g.col;
  const y = 222 + 76 * g.row;
  const startY = -100;
  const startZ = 60;
  const height = 300 + Math.random() * 300;
  const flight = .6 + Math.random() * .09;
  const root = Math.sqrt(height - startZ) + Math.sqrt(height);
  const az = -2 * root * root / (flight * flight);
  const vz = Math.sqrt(-2 * az * (height - startZ));
  const bypx = shared.CELL_H / 76;
  const sx = shared.LAWN_X + (x - 200) * shared.BOARD_TO_PX;
  const sy = shared.LAWN_Y + (startY - 160) * bypx;
  const ey = shared.LAWN_Y + (y - 160) * bypx;
  Object.assign(pr,{ trapShot:false, _duskFlowerBomb:true, _true3DLob:true, lob:true, m_flower:g, ownerPlant:g.sourcePlant,
    x:sx,startX:sx,y:sy,startY:sy,groundY:sy,boardX:x,boardY:startY,boardZ:startZ,zHeight:startZ*bypx,zHeightPx:startZ*bypx,
    vxBoard:0,vyBoard:(y-startY)/flight,vzBoard:vz,azBoard:az,vx:0,vy:(y-startY)/flight*bypx,dzDt:vz*bypx,
    lobEndX:sx,lobEndY:ey,flightTime:flight,peakH:height*bypx, targetRow:g.row, row:g.row, age:0 });
  g.m_flowerState = 3;
  g.flowerState = 3;
  g._detonated = true;
}

// Native PF projectile helper looks for a poison tile in the reached cell; if
// one exists refresh its expiry using the original lifetime, otherwise create it
// with the projectile's own GridItem... fields. Sap/OlivePit/Lava interactions
// are restricted by the native helper; preserve existing sap/lava/oil items.
export function layPoisonTrailCell(board, projectile, col, row) {
  const gridId = "poison_tile";
  if (!board.gridMap?.has(gridId) && !board._h2_ensureGridIndex?.().byId.has(gridId)) return;
  const props = projectile.projFields || {};
  const item = board.gridItems.find(g => g && g.col === col && g.row === row && g.classChain?.includes("PoisonGridItem"));
  if (item) { item._hazardCreatedAt = Number(board.time || 0); return item; }
  if (board.gridItems.some(g => g && g.col === col && g.row === row &&
      g.classChain?.some(c => ["GridItemSap","GridItemOil","GridItemLava"].includes(c)))) return;
  return board.spawnGridItem(gridId,col,row,{ source:projectile.ownerPlant,
    teamFlags:projectile.enemyShot ? 2 : 1,
    props:{ Lifetime:props.GridItemLifetime, Duration:props.GridItemPoisonAndSlowDuration,
      SpeedPercentDecrease:props.GridItemSpeedPercentDebuff, DPS:props.GridItemPoisonDPS,
      ResistancePiercing:projectile.resistancePiercing ?? 0 } });
}
