import {syncSharedViewport} from "../core/ViewportState.mjs";

// d030e0: only a nonempty authored EffectAnimID produces the centered
// EffectPopAnim, at the cell center and native grid render order +2.
// Exact supplied PAM STOPs for commonly used stock effects.
const measured={
  POPANIM_EFFECTS_TOMBSTONE_DARK_SPAWN_EFFECT:{clip:"animation",dur:39/30,size:[390,390]},
  POPANIM_EFFECTS_PLANT_BURNT:{clip:"animation",dur:49/24,size:[450,450]},
};
export function resolveNativeGridWaveEffect(effect,pam) {
  const start=pam?.labels?.find(([,n])=>n===effect.clip)?.[0];
  const stop=pam?.stopFrames?.find(f=>f>=start);
  const fps=Number(pam?.mainSpriteFps??pam?.fps);
  const known=measured[String(effect.pam).toUpperCase()];
  if(Number.isInteger(start)&&Number.isInteger(stop)&&fps>0&&pam?.size){
    effect.dur=(stop-start)/fps;effect.pamAnchor=[pam.size[0]/2,pam.size[1]/2];return true;
  }
  if(known?.clip===effect.clip){
    effect.dur=known.dur;effect.pamAnchor=known.size.map(v=>v/2);return true;
  }
  return false;
}
export function spawnNativeGridWaveEffect(board,grid,animId,clip="animation"){
  if(!animId||!grid)return null;
  const {LAWN_X,LAWN_Y,CELL_W,CELL_H,PAM_SCALE}=syncSharedViewport();
  const row=Number(grid.row??grid.GridY),col=Number(grid.col??grid.GridX);
  const order=Number(grid.getRenderOrder?.());
  const effect={pam:String(animId),clip:String(clip),x:LAWN_X+(col+.5)*CELL_W,
    y:LAWN_Y+(row+32/76)*CELL_H,scale:CELL_H/152/PAM_SCALE,
    elapsed:0,dur:Infinity,_fixedDuration:true,_nativeGridWaveEffect:true,
    _gridWaveRow:row,_gridWavePortal:grid.gridClass==="GridItemZombiePortal",
    renderOrder:Number.isFinite(order)?order+2:null,pamAnchorInPamUnits:true};
  resolveNativeGridWaveEffect(effect,board._getPam?.("popanim",effect.pam));
  (board.splats??=[]).push(effect);
  return effect;
}
// d02e10 finds classes and subclasses, plays the authored effect then
// calls 8aeb28 (direct invalidation, not death/loot callback).
export function removeNativeGridWaveClasses(board,classes,animId,clip){
  if(!Array.isArray(classes)||!classes.length)return;
  for(const cls of classes){
    if(cls==="GridItem"||cls==="GridItemRailcart"){      // the carts are kept apart from the other grid items
      for(const plant of board.plants??[])if(plant.cartRef)plant.cartRef=null;
      board.carts=[];
    }
    for(const grid of [...board.gridItems]){
      const chain=grid.classChain??board.gridMap?.get(String(grid.id).toLowerCase())?.classChain??[];
      if(grid.gridClass!==cls&&!chain.includes(cls))continue;
      spawnNativeGridWaveEffect(board,grid,animId,clip);
      grid.onRemovingFromBoard?.(board);grid.unregisterFromBoardManager?.(board);
      grid._removedFromBoard=true;
      const i=board.gridItems.indexOf(grid);if(i>=0)board.gridItems.splice(i,1);
    }
  }
}

export function drawNativeGridWaveEffectsInRow(board,ctx,rigApi,row,portal){
  for(const sp of board.splats??[]){
    if(!sp._nativeGridWaveEffect||sp._gridWaveRow!==row||sp._gridWavePortal!==portal||!sp.pamAnchor)continue;
    board._h5_drawSplatPam(ctx,sp,rigApi);
  }
}
