/** GridItemTriggerTile::vfunc69 @ 0xa83a50 calls slot68 then slot72
 * with the empty static target vector at 0x2577ed0.
 * ProjectileTrap and GridRegionAreaOfEffectTrap ignore that vector;
 * SliderTile (0x10b2048) returns immediately when it is empty.
 */
export function activateGridTriggerTileExternal(board,item,meta) {
  if (!board || !item || !meta?.isTriggerTrap || item._dying) return false;
  const props=item.props || meta.props || {};
  if (meta.isProjectileTrap) return Boolean(board._activateGridProjectileTrap?.(item,meta,props));
  if (meta.isAoeTrap) return Boolean(board._activateGridRegionTrap?.(item,props));
  return false;
}

// Actual supplied PAM metadata (labels are entry points; STOP frame
// is processed that tick, not one further frame). Native animation STOP
// callback semantics: sub_1546d98 / sub_1546df8.
export function nativePamStopSpan(pam,label,knownStopFrames=0) {
  const fps=Number(pam?.mainSpriteFps ?? pam?.fps);
  if (Array.isArray(pam?.labels) && Array.isArray(pam?.stopFrames) && fps>0) {
    const start=pam.labels.find(([,name])=>name===label)?.[0];
    const stop=pam.stopFrames.find(f=>f>=start);
    if (Number.isInteger(start) && Number.isInteger(stop)) return (stop-start)/fps;
  }
  return knownStopFrames/30;
}

// All four supplied stock Slider PAMs: 30fps, active_start 100..STOP122,
// active_idle 123..STOP223, active_end 224..STOP275; PlaySample commands
// at start of active_start and active_end. Native v29 0x10b1f24 waits
// strictly until time > active-start time + 2s in state2.
function sliderPam(item,board) { return item.popAnim && board?._getPam?.("popanim",item.popAnim); }
function isKnownSlider(item) { return /^POPANIM_EFFECTS_TILESLIDER_(?:ICEAGE|MODERN)_(?:UP|DOWN)$/i.test(String(item.popAnim||"")); }
function sliderSpans(item,pam) {
  const known=isKnownSlider(item);
  return { start:nativePamStopSpan(pam,"active_start",known?22:0),end:nativePamStopSpan(pam,"active_end",known?51:0) };
}
function playSliderEntry(board,item,pam,label,suffix) {
  const start=pam?.labels?.find(([,name])=>name===label)?.[0];
  const commands=Number.isInteger(start)?pam?.frameCommands?.[start]:null;
  if (Array.isArray(commands)) {
    for (const [command,args] of commands) if (command==="PlaySample" && args) board._playSfx?.(String(args),item.col);
    return;
  }
  if (isKnownSlider(item)) {
    const world=/MODERN/i.test(item.popAnim)?"Modern":"IceAge";
    board._playSfx?.(`Play_Amb_${world}_TileSlider_${suffix}`,item.col);
  }
}
export function stepSliderTileAnimation(board,item) {
  if (!item || !item._sliderState) return;
  const now=Number(board.time||0),pam=sliderPam(item,board),spans=sliderSpans(item,pam);
  if (item._sliderState===1 && now-item._sliderActiveAt>=spans.start) {
    item._sliderState=2;
    item._sliderIdleAt=now;
  }
  if (item._sliderState===2 && now>item._sliderActiveAt+2) {
    item._sliderState=3;item._sliderEndAt=now;
    playSliderEntry(board,item,pam,"active_end","Stop");
  } else if (item._sliderState===3 && now-item._sliderEndAt>=spans.end) item._sliderState=0;
}
export function startSliderTileAnimation(board,item) {
  if (item._sliderState===1 || item._sliderState===2) return;
  item._sliderState=1;item._sliderActiveAt=Number(board.time||0);
  playSliderEntry(board,item,sliderPam(item,board),"active_start","Start");
}
export function sliderTilePose(item,now,pam) {
  const state=item?._sliderState||0;
  if (state===1) return {clip:"active_start",time:Math.max(0,now-item._sliderActiveAt),oneShot:true};
  if (state===2) return {clip:"active_idle",time:Math.max(0,now-item._sliderIdleAt),oneShot:false};
  if (state===3) return {clip:"active_end",time:Math.max(0,now-item._sliderEndAt),oneShot:true};
  return null;
}

// Native SliderSlot70 0x10b2d50 uses base slot70 rectangle+row query, then
// entity position point (x,y-z), integer left-inclusive/right-exclusive,
// Zombie not dying and vfunc84, before passing targets to slot72.
export function nativeSliderTargets(board,item,props,candidates=board.zombies||[]) {
  const raw=props.TriggerRect||{mX:0,mY:0,mWidth:0,mHeight:0};
  const x=Math.trunc(232+item.col*64+Number(raw.mX||0));
  const y=Math.trunc(222+item.row*76+Number(raw.mY||0));
  const w=Number(raw.mWidth||0),h=Number(raw.mHeight||0);
  const found=[];
  for(const z of candidates) {
    if(!z)continue;
    const ext=z.getGridExtents?.()?.mY??1;
    if(!(item.row<=z.row&&item.row>z.row-ext))continue;
    const r=board._getZombieCollisionRectBoard?.(z);
    if(!r||!(x+w>r.mX&&x<r.mX+r.mWidth&&y+h>r.mY&&y<r.mY+r.mHeight))continue;
    const bx=Math.trunc(Number(z.posX??board._screenToBoardX?.(z.x)));
    const by=Math.trunc(Number(z.posY??(222+Number(z.visualRow??z.row)*76))-Number(z.zHeightBoard??0));
    if(!(bx>=x&&bx<x+w&&by>=y&&by<y+h))continue;
    const state=z.cppState?.();
    const dying=state!==undefined&&state>=3&&state<=14&&((0x83f>>(state-3))&1);
    const eligible=!dying&&z.hp>0&&!z.bleedingOut&&!z.mowedDown
      && (typeof z.getCritterReleaseFlag==="function"?Boolean(z.getCritterReleaseFlag(board)):String(z.typeName||z.id||"").toLowerCase()!=="iceage_weasel");
    if(!eligible){
      if(String(z.typeName||z.id||"").toLowerCase()==="iceage_weasel")board._iceageWeaselTriggeredSlider=true;
      continue;
    }
    if(z.flying||z.cppZombieFlag?.(6)||state===10||state===11||(z.slideCooldown||0)>0)continue;
    found.push(z);
  }
  return found;
}

export function gridTriggerFootprintOverlaps(item,minCol,maxCol,minRow,maxRow) {
  if (!item) return false;
  const e=item.getGridExtents?.()??item.gridExtents??{mX:1,mY:1};
  return item.col+Number(e.mX??1)>minCol&&item.col<=maxCol
    &&item.row>=minRow&&item.row+1-Number(e.mY??1)<=maxRow;
}
