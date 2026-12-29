import { syncSharedViewport } from '../core/ViewportState.mjs';
import { setNativeSproutWeights } from '../plants/PlantSprout.mjs';

// libPVZ2 SproutPlantingWaveAction v13=1324100 and v7=13233c4.
// This is a player-driven placement window, not an automated spawn list.
export function beginNativeSproutWave(board,fields) {
  const count=Number(fields.WaveSproutCount??0)|0,duration=Math.fround(Number(fields.WaveDuration??0));
  const s={remaining:count,startedAt:null,duration,done:false,planted:new Set(),weights:structuredClone(fields.PlantWeights??[])};
  (board._nativeSproutWaves??=[]).push(s);
  // aa3808 displays this advice and moves Board+378 to state0; the
  // first successful placement calls aabff4 -> aa4824 (state2 -> 3).
  // Advice mode26 142ec4c jump table -> 142ed90 = .82f.
  board._showBanner?.('LET THERE BE SPROUTS','',Math.fround(.82));
  return s;
}
export function activeNativeSproutWave(board) {return board._nativeSproutWaves?.find(s=>!s.done)??null;}
export function awaitingNativeSproutPlacement(board){return !!board._nativeSproutWaves?.some(s=>!s.done&&s.startedAt===null);}
export function stepNativeSproutWaves(board) {
  // v14=13241d8 uses a FLT_MAX sentinel until first placement; STRICT >
  // start+WaveDuration, not remaining count. Refunds stay open at zero.
  for(const s of board._nativeSproutWaves??[])if(!s.done&&s.startedAt!==null&&Math.fround(board.time)>Math.fround(s.startedAt+s.duration))s.done=true;
}
const key=(col,row)=>`${col},${row}`;
export function tapNativeSproutCell(board,col,row){
  const s=activeNativeSproutWave(board);
  if(!s||s.remaining<1||board.outcome)return false;
  const {COLS,ROWS}=syncSharedViewport();
  if(!Number.isInteger(col)||!Number.isInteger(row)||col<0||row<0||col>=COLS||row>=ROWS)return false;
  // 132239cc calls actual plant-placement query, 1323a10 placement
  // restriction callback; spawn literal 'sprout' @1323afc only if accepted.
  if(!board.plantMap?.has('sprout')||board._w6c_canBattlePlantAtCell?.('sprout',col,row)===false)return false;
  const before=new Set(board.plants);
  if(!board.spawnPlant('sprout',col,row,1,false,false,true,false))return false;
  const p=board.plants.find(p=>!before.has(p)&&p.col===col&&p.row===row&&String(p.id).toLowerCase()==='sprout');
  if(!p)return false;
  // 1323b68 copies nested PlantWeights, e68db0 replaces the framework's
  // own vector without mutating the shared PlantPropertySheet.
  setNativeSproutWeights(p,s.weights);
  if(s.startedAt===null)s.startedAt=Math.fround(board.time??0);
  s.planted.add(key(col,row));s.remaining--;
  return true;
}
export function nativeSproutShovelPermission(board,col,row) {
  const s=activeNativeSproutWave(board);
  if(!s)return null;
  // Native 132377c-132387c checks existing plant + recorded grid location,
  // erases location and returns one placement before normal shovel handler.
  return s.planted.has(key(col,row))&&board.plants.some(p=>p.col===col&&p.row===row&&p.hp>0);
}
export function refundNativeSproutShovel(board,col,row) {
  const s=activeNativeSproutWave(board);
  if(s&&s.planted.delete(key(col,row)))s.remaining++;
}

// Sprout render delegate 1323e40..1324004 clips to Board +440 rect
// (a9ad88: 200,160,COLS*64,ROWS*76). 6b1378 draws a polygon sector
// from -pi/2 through 2pi*remainingFraction, radius rect width. It uses
// 32 samples, int screen coordinates, and color RGBA(0,125,0,64).
// The complementary sector has RGBA(0,0,0,0); no text is drawn here.
export function nativeSproutOverlayFraction(board) {
  const s=activeNativeSproutWave(board);if(!s||s.startedAt===null||!(s.duration>0))return null;
  const f=Math.fround;return f(1-f(f(f(board.time)-s.startedAt)/s.duration));
}
export function drawNativeSproutOverlay(board,ctx) {
  const fraction=nativeSproutOverlayFraction(board);if(!(fraction>0))return;
  const {LAWN_X,LAWN_Y,CELL_W,CELL_H,COLS,ROWS}=syncSharedViewport();
  const width=COLS*CELL_W,height=ROWS*CELL_H,x=LAWN_X+Math.trunc(width/2),y=LAWN_Y+Math.trunc(height/2);
  const f=Math.fround,start=f(-Math.PI/2),span=f(f(2*f(Math.PI))*fraction),end=f(start+span),step=f(Math.PI/16);
  ctx.save();ctx.beginPath();ctx.rect(LAWN_X,LAWN_Y,width,height);ctx.clip();ctx.beginPath();ctx.moveTo(x,y);
  const point=a=>ctx.lineTo(Math.trunc(f(x+f(f(Math.cos(a))*width))),Math.trunc(f(y+f(f(Math.sin(a))*width))));
  for(let i=0;i<=32;i++){const a=f(start+f(i*step));if(a>=end)break;point(a);}
  point(end);ctx.closePath();ctx.fillStyle='rgba(0,125,0,0.25098039215686274)';ctx.fill();ctx.restore();
}
