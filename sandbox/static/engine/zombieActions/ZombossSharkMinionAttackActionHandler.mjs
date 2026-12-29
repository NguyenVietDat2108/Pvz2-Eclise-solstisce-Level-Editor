/**
 * ZombossSharkMinionAttackActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossSharkMinionAttackActionHandler.
 * RTTI Inheritance: ZombossSharkMinionAttackActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23db0f8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import { PlantGroup } from "../boardEntities/PlantGroup.mjs";
import { damageGridItem } from "../gridItems/GridItemSystem.mjs";
import { nativeIntRange,nativeFloatRange } from "../core/NativeRandom.mjs";
import { DamageFlags } from "../core/CombatTypes.mjs";
import { ZombossSharkMinionAttackActionDefinition } from "./ZombossSharkMinionAttackActionDefinition.mjs";

// 0x99dbac visits columns0..8, weights eligible entities at each cell.
function sharkTargets(board,row) {
  const cells=new Map();
  for(const p of board.plants) if(p?.hp>0 && !p.removed && p.row===row && p.col>=0 && p.col<=8) {
    const c=cells.get(p.col)||{mX:p.col,mY:row,plantGroup:false,pad:false};
    if(p.isPad) c.pad=true;else c.plantGroup=true;
    cells.set(p.col,c);
  }
  for(const g of board.gridItems||[]) if(String(g?.id).toLowerCase()==="lilypad" && g.hp>0 && !g._dying && !g.isDead && g.row===row && g.col>=0 && g.col<=8) {
    const c=cells.get(g.col)||{mX:g.col,mY:row,plantGroup:false,pad:false};c.pad=true;cells.set(g.col,c);
  }
  return [...cells.values()].sort((a,b)=>a.mX-b.mX).flatMap(c=>[...(c.plantGroup?[c]:[]),...(c.pad?[c]:[])]);
}
function pickSharkTarget(board,shark) {
  const v=sharkTargets(board,shark.row);
  return v.length?v[nativeIntRange(board,0,v.length-1)]:null;
}

// 0x99fc64 / 0x99f2f0 call interpolation enum1 at 0x7ca638,
// whose jump-table target 0x7ca800 is identity. Native endpoint
// tolerance is .001 seconds; coordinates are BU grid rect centers.
const sharkCell=(col,row)=>({x:232+64*col,y:198+76*row,z:0});
// 0x99eb9c..0x99ed04: IntroPan effect is positioned at the native
// col8 rectangle center plus the per-row offsets from .rodata 0x1bbfe48.
// 0x9de0d4 randomizes the idle loop to a discrete frame before STOP.
// Supplied original shark PAM has idle root 0..119 at 30 fps.
const SHARK_INTRO_TILES=Object.freeze([2.8,5.6,3.6,20,2.2].map(Math.fround));
export function initNativeSharkIntroPose(board,shark,rng) {
  const row=Number(shark.row);
  const pos=sharkCell(8,row);
  pos.x=Math.fround(pos.x+Math.fround(64*SHARK_INTRO_TILES[row]));
  const pam=board?._getPam?.("popanim","POPANIM_EFFECTS_ZOMBOSS_SHARK_PROJECTILE");
  const c=pam?.clips?.idle, fps=Number(c?.fps||pam?.fps||30);
  const span=Number(c?.stopFrame??c?.end??119)-Number(c?.start??0);
  const offset=nativeIntRange(board,0,Math.max(0,span-1),rng)/fps;
  shark.position=pos;shark.clip="idle";shark.hidden=false;
  shark.clock=offset;shark.introOffset=offset;shark.introStartAnimTime=Number(board?.animTime||0);
  return shark;
}
export function nativeSharkRenderTime(board,shark) {
  if(shark.state==="SHARKMINION_IntroPan")return Number(shark.introOffset||0)+Math.max(0,Number(board.animTime||0)-Number(shark.introStartAnimTime||0));
  return Number(shark.clock||0);
}
function sharkMotion(shark,start,end,delay,duration) {
  shark.motion={start,end,delay,duration};
  shark.position={...start};
}
export function stepNativeSharkMotion(shark) {
  const m=shark.motion;if(!m)return;
  const t=Math.abs(m.duration)<.001?1:Math.min(1,Math.max(0,(shark.clock-m.delay)/m.duration));
  shark.position=Object.fromEntries(["x","y","z"].map(k=>[k,Math.fround(m.start[k]+Math.fround(t*(m.end[k]-m.start[k])))]));
}
// 0x99f894: onIdleAnimStopped checks the launch flag and enters state4.
// 0x99fe74 onSubmergeAnimStopped enters state5; state5 waits its configured
// DelayFromSubmergeToAttack then 0x99ff88 queries the target again and sends
// exactly amount=0 flags=2 splash. The attack STOP returns to state1.
export function stepNativeSharkMinions(board,z,dt) {
  if(!Array.isArray(z.m_sharkMinions) || z._nativeSharkStepTime===board.time) return;
  z._nativeSharkStepTime=board.time;
  if(z.isDead || z.isDying || z.hp<=0) return;
  const pam=board._getPam("popanim","POPANIM_EFFECTS_ZOMBOSS_SHARK_PROJECTILE"),api=globalThis.SolsticeAnimRig;
  if(!["idle","submerge","attack","walk"].every(c=>api?.hasClip?.(pam,c))) return;
  const dur=c=>api.getClipDuration(pam,c,0,{oneShot:true});
  for(const shark of z.m_sharkMinions) {
    if(shark.hidden && shark.state!=="SHARKMINION_Hidden" && shark.state!=="SHARKMINION_IntroPan") continue;
    shark.clock=Number(shark.clock||0)+Math.max(0,dt);
    const change=(state,clip=null)=>{shark.state=state;shark.clip=clip;shark.clock=0;};
    if(shark.state==="SHARKMINION_Idle") shark.position=sharkCell(8,shark.row);
    if(shark.state==="SHARKMINION_Appearing"||shark.state==="SHARKMINION_Submerging")stepNativeSharkMotion(shark);
    if(shark.state==="SHARKMINION_Idle" && shark.clock>=dur("idle")) {
      if(shark.attackApproved) {
        shark.attackApproved=false;change("SHARKMINION_Submerging","submerge");
        const start=sharkCell(8,shark.row);
        const tiles=Number(shark.params?.SubmergeMotionDistanceInTiles);
        const seconds=Number(shark.params?.SubmergeMotionDuration);
        if(Number.isFinite(tiles)&&Number.isFinite(seconds))sharkMotion(shark,start,{...start,x:start.x-64*tiles},0,seconds);
      } else shark.clock%=dur("idle");
    } else if(shark.state==="SHARKMINION_Submerging" && shark.clock>=dur("submerge")) {
      change("SHARKMINION_Attacking");shark.attackPhase="delay";shark.motion=null;
    } else if(shark.state==="SHARKMINION_Attacking" && shark.attackPhase==="delay" && shark.clock>=Number(shark.params?.DelayFromSubmergeToAttack)) {
      const valid=sharkTargets(board,shark.row);
      const prev=shark.attackTargetPosition;
      if(!valid.some(c=>c.mX===prev?.mX && c.mY===prev?.mY)) shark.attackTargetPosition=pickSharkTarget(board,shark);
      const pos=shark.attackTargetPosition;
      if(pos) {
        shark.position=sharkCell(pos.mX,pos.mY);
        const info={amount:0,flags:DamageFlags.INSTANTLY_FATAL,attacker:shark};
        PlantGroup.atCell(board,pos.mX,pos.mY)?.takeSplashDamage(info);
        // GridItem v36 0x806b0c copies current HP and ORs FATAL bit0.
        // Do not call the nonexistent takeSplashDamage method on LilyPad.
        for(const g of [...board.gridItems]) if(String(g?.id).toLowerCase()==="lilypad"&&g.col===pos.mX&&g.row===pos.mY&&g.hp>0)
          damageGridItem(board,g,g.hp,{...info,flags:info.flags|DamageFlags.FATAL});
      }
      shark.attackPhase="clip";shark.clip="attack";shark.clock=0;
    } else if(shark.state==="SHARKMINION_Attacking" && shark.attackPhase==="clip" && shark.clock>=dur("attack")) {
      change("SHARKMINION_Hidden");shark.attackTargetPosition=null;shark.attackApproved=false;
      shark.hidden=true;
    } else if((shark.state==="SHARKMINION_Hidden" || shark.state==="SHARKMINION_IntroPan")&&shark.autoSpawnApproved!==false) {
      // 0x99ef28: start clock+randomDelay, end clock+duration+2*delay.
      const delay=nativeFloatRange(board,0,Number(shark.params?.AppearanceMaxRandomDelay));
      const duration=Number(shark.params?.AppearanceMotionDuration)+delay;
      change("SHARKMINION_Appearing","walk");shark.hidden=false;
      sharkMotion(shark,sharkCell(10,shark.row),sharkCell(8,shark.row),delay,duration);
    } else if(shark.state==="SHARKMINION_Appearing" && shark.motion &&
        shark.clock>=shark.motion.delay+shark.motion.duration) {
      change("SHARKMINION_Idle","idle");shark.position=sharkCell(8,shark.row);shark.motion=null;
    }
  }
}

export class ZombossSharkMinionAttackActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23db0f8",
    virtualSlotCount: 19,
    rttiChain: ["ZombossSharkMinionAttackActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onSummonAnimDone"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossSharkMinionAttackActionHandler");
    this.m_definition = actionSpec || null;
    this.m_sharksRemaining = 0;
    this.m_lastAnimEvent = "";
  }

  // 0xadc360 -> 0x99dea4 selects idle minions with valid targets, then
  // samples the enrolled minions without replacement.
  launchReadyMinions() {
    const z=this.m_zombie,b=this.board;
    const eligible=[];
    for(const shark of z.m_sharkMinions||[]) {
      if(shark.state!=="SHARKMINION_Idle" || shark.hidden) continue;
      const target=pickSharkTarget(b,shark);
      if(!target) continue;
      shark.attackTargetPosition=target;
      eligible.push(shark);
    }
    for(let i=0;i<this.m_sharksRemaining && eligible.length;i++) {
      const shark=eligible.splice(nativeIntRange(b,0,eligible.length-1),1)[0];
      shark.attackApproved=true; // 0x99dab8 sets +0x159, no instant bite
    }
  }

  // 0xadc164 registers onSummonAnimDone and independently launches
  // selected minions at start (not on the end callback).
  startAction(board,zombie,actionState) {
    this.m_zombie=zombie||this.cppZombie();this.board=board?.zombies?board:this.m_zombie?.m_board;
    this.m_definition ||=actionState?.def;
    this.m_sharksRemaining=Number(this.m_definition?.getField?.("SharksToLaunch")??this.m_definition?.SharksToLaunch??5);
    this.playStarted=false;this.m_done=false;
    this.updateAction();return true;
  }

  updateAction() {
    const b=this.board,z=this.m_zombie;
    if(!b || !z || this.playStarted || this.m_done) return;
    if(!globalThis.SolsticeAnimRig?.hasClip?.(z.cppPam?.(),"spawn")) return;
    this.playStarted=true;
    b._w5c_startSnowiePamPlayback(z,"spawn",false,()=>this.cppFinish(),this);
    this.launchReadyMinions();
  }
  endAction() {
    if(this.m_zombie?._snowiePamPlayback?.actionHandler===this) this.m_zombie.cppStopAnim?.();
  }

}

if (typeof globalThis !== "undefined") {
  globalThis.__pvz2InstallZombossSharkMinionAttackCore = function installZombossSharkMinionAttackCore(reg) {
    if (!reg) return;
    reg.registerOopClass("ZombossSharkMinionAttackActionDefinition", ZombossSharkMinionAttackActionDefinition, "ZombieActionDefinition", ZombossSharkMinionAttackActionDefinition.binaryMetadata || null);
    reg.registerOopClass("ZombossSharkMinionAttackActionHandler", ZombossSharkMinionAttackActionHandler, "ZombieActionHandler", ZombossSharkMinionAttackActionHandler.binaryMetadata || null);
    installCppCores(reg, [{ classes: { ZombossSharkMinionAttackActionDefinition, ZombossSharkMinionAttackActionHandler } }]);
  };
}
