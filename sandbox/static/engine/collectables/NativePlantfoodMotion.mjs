import { worldToBoard,boardToWorld } from "./CollectableMotion.mjs";
import { syncSharedViewport } from "../core/ViewportState.mjs";
import { EASING_CURVE,evalEasingCurve } from "../core/EasingCurves.mjs";
import { nativeIntRange } from "../core/NativeRandom.mjs";

// CollectablePlantfood::onSpawned cefa08 -> 650e24 sets motion 2,
// angular speed 50deg/s. Base ctor 64df10 initializes angle/turn=0,
// horizontal speed=100 BU/s. 651948..651ed0 steps "drunk" motion.
const f=Math.fround,PI=f(Math.PI);
export function createNativePlantfoodMotion(x,y) {
  const p=worldToBoard(x,y);
  return {x:f(p.x),y:f(p.y),angle:0,turn:0,turnSpeed:50,speed:100,pushCenter:false};
}
// 651978 dereferences App->Board, then Board+440..44c.
// Board ctor a9a07c sets (200,160,576,380); a9ad88 rewrites
// (200,160,cols*64,rows*76). This is the lawn, NOT device safe-area.
export function nativePlantfoodRect(board) {
  const {COLS,ROWS}=syncSharedViewport();
  const r=board?.hooks?.nativeCollectableViewportRect?.(board)??{x:200,y:160,width:COLS*64,height:ROWS*76};
  return {left:Math.trunc(r.x)+32,top:Math.trunc(r.y)+38,
    right:Math.trunc(r.x)+Math.trunc(r.width)-32,
    bottom:Math.trunc(r.y)+Math.trunc(r.height)-38};
}
function contains(r,x,y) {
  x=Math.trunc(x);y=Math.trunc(y);
  return x>=r.left&&x<r.right&&y>=r.top&&y<r.bottom;
}
const rad=a=>f(f(a*PI)/180);
const deg=a=>f(f(f(a)*180)/PI);
function point(m,dt) {
  const a=rad(m.angle);
  return {x:f(m.x+f(f(f(Math.cos(a))*m.speed)*dt)),y:f(m.y+f(f(f(Math.sin(a))*m.speed)*dt))};
}
export function stepNativePlantfoodMotion(board,m,dt) {
  dt=f(dt);
  const r=nativePlantfoodRect(board),cx=Math.trunc((r.left+r.right)/2),cy=Math.trunc((r.top+r.bottom)/2);
  if(m.pushCenter) {
    if(contains(r,m.x,m.y))m.pushCenter=false;
    else {
      let dx=Math.trunc(f(cx-m.x)),dy=Math.trunc(f(cy-m.y));
      const d=f(Math.sqrt(f(f(dx*dx)+f(dy*dy))));
      if(d!==0){dx=f(dx/d);dy=f(dy/d);}
      const distance=f(dt*250);
      m.x=f(m.x+f(dx*distance));m.y=f(m.y+f(dy*distance));
      return;
    }
  }
  if(!contains(r,m.x,m.y)) {
    m.pushCenter=true;
    m.angle=deg(Math.atan2(f(m.y-cy),f(m.x-cx)));
    return;
  }
  const da=f(m.turnSpeed*dt);
  m.turn=f(m.turn+da);m.angle=f(m.angle+da);
  // 651be0 loads native inclusive [0,99] distribution; the tracker
  // intentionally does NOT reset the turn accumulator on this branch.
  if(Math.abs(m.turn)>90&&nativeIntRange(board,0,99)<50)m.turnSpeed=f(-m.turnSpeed);
  let next=point(m,dt);
  if(!contains(r,next.x,next.y)) {
    const a=rad(m.angle);
    let vx=f(Math.cos(a)),vy=f(Math.sin(a));
    if(next.x<=r.left+2||next.x>=r.right-2)vx=f(-vx);
    if(next.y<=r.top+2||next.y>=r.bottom-2)vy=f(-vy);
    m.angle=deg(Math.atan2(vy,vx));m.turn=80;
    next=point(m,dt);
  }
  m.x=next.x;m.y=next.y;
}
export function stepNativePlantfoodPickup(board,pickup,dt) {
  pickup._nativePlantfoodMotion??=createNativePlantfoodMotion(pickup.x,pickup.y);
  const m=pickup._nativePlantfoodMotion;
  stepNativePlantfoodMotion(board,m,dt);
  const p=boardToWorld(m.x,m.y);
  pickup.x=p.x;pickup.y=p.y;
}


// Board a9d464..534 asks the UIPlantfood widget for its slot 20 point
// (PlantfoodUI 0x13128d8 -> sub_5c18c8: position plus half its width and
// height, i.e. the centre of the bank; vfunc_30 0x1312b0c sets the width from
// the slot count), turns it into board coordinates, then starts motion3
// curve3 for 1s. The sandbox bank is its HUD rect, or a supplied native point.
export function startNativePlantfoodCollect(board,pickup) {
  const {HUD_PF_RECT}=syncSharedViewport();
  const src=worldToBoard(pickup.x,pickup.y);
  const bankW=board._getPlantFoodBankWidth?.()??HUD_PF_RECT?.w;
  const target=typeof board.hooks?.nativeCollectableHudPoint==="function"
    ?board.hooks.nativeCollectableHudPoint(board,"UIPlantfood")
    :HUD_PF_RECT?worldToBoard(HUD_PF_RECT.x+bankW/2+(board.cameraX??0),HUD_PF_RECT.y+HUD_PF_RECT.h/2):null;
  pickup.collecting=true;
  pickup._nativePfCollect={x:f(src.x),y:f(src.y),target:target?{x:f(target.x),y:f(target.y)}:null,elapsed:0};
  pickup.alpha=1;
}
export function stepNativePlantfoodCollect(board,pickup,dt) {
  if(!pickup._nativePfCollect)startNativePlantfoodCollect(board,pickup);
  const m=pickup._nativePfCollect;
  m.elapsed=f(m.elapsed+f(dt));
  if(m.target){
    const u=f(evalEasingCurve(EASING_CURVE.EASE_OUT,m.elapsed));
    const p=boardToWorld(f(m.x+f(f(m.target.x-m.x)*u)),f(m.y+f(f(m.target.y-m.y)*u)));
    pickup.x=p.x;pickup.y=p.y;
  }else{
    // Missing widget branch a9d53c..548: shrink in place, curve2.
    pickup._nativeVisualScale=f(1-evalEasingCurve(EASING_CURVE.EASE_IN,m.elapsed));
  }
  // 6522b8..358: final .25 seconds, curve4 double-smooth alpha.
  pickup.alpha=Math.trunc(255*(1-evalEasingCurve(EASING_CURVE.DOUBLE_SMOOTH,f((m.elapsed-.75)/.25))))/255;
  return m.elapsed>=1;
}
// 652410..6d4: native blink period .5s, curve12 sin(2pi*t),
// min with double-smooth fade, then truncate RGBA alpha byte.
export function nativePlantfoodIdleAlpha(pickup) {
  const life=f(pickup.life),blink=f(pickup.blinkOutDuration??0),fade=f(pickup.fadeOutDuration??0);
  let alpha=1;
  if(blink>0){
    const q=f(Math.max(0,Math.min(1,f(life/blink)))),elapsed=f(f(1-q)*blink),phase=f(f(elapsed%.5)*2);
    if(phase>0&&phase<1)alpha=Math.min(1,1-f(Math.sin(f(phase*f(2*Math.PI)))));
  }
  if(fade>0)alpha=Math.min(alpha,evalEasingCurve(EASING_CURVE.DOUBLE_SMOOTH,f(life/fade)));
  return Math.trunc(Math.max(0,alpha)*255)/255;
}
