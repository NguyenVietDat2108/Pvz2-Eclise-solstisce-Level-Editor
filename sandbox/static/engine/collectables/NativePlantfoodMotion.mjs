import { worldToBoard,boardToWorld } from "./CollectableMotion.mjs";
import { nativeIntRange } from "../core/NativeRandom.mjs";

// CollectablePlantfood::onSpawned cefa08 -> 650e24 sets motion 2,
// angular speed 50deg/s. Base ctor 64df10 initializes angle/turn=0,
// horizontal speed=100 BU/s. 651948..651ed0 steps "drunk" motion.
const f=Math.fround,PI=f(Math.PI);
export function createNativePlantfoodMotion(x,y) {
  const p=worldToBoard(x,y);
  return {x:f(p.x),y:f(p.y),angle:0,turn:0,turnSpeed:50,speed:100,pushCenter:false};
}
// Native uses app viewport rectangle at +440..44c. Editor lacks the
// original dynamic app/safe-area object; expose its rectangle explicitly,
// defaulting to the existing logical 800x600 collectable viewport.
export function nativePlantfoodRect(board) {
  const r=board?.hooks?.nativeCollectableViewportRect?.(board)??{x:0,y:0,width:800,height:600};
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
