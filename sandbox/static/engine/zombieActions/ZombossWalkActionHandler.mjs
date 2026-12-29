/**
 * ZombossWalkActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossWalkActionHandler.
 * RTTI Inheritance: ZombossWalkActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2390a38 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import { ZombossWalkActionDefinition } from "./ZombossWalkActionDefinition.mjs";
import { currentNativeZombossStage,nativeZombossExtents,pickNativeZombossJumpTarget,squashNativeZombossFootprint,nativeZombossLandingStunGate,startNativeZombossLandingStun } from "./ZombossJumpMotion.mjs";
import { canZombieUseLane } from "../board/SpawnLanes.mjs";
import { zombieGroundPoint } from "../collectables/LawnCoins.mjs";
import { nativeFloatRange,nativeIntRange } from "../core/NativeRandom.mjs";
import { evalEasingCurve,EASING_CURVE } from "../core/EasingCurves.mjs";

function readWalkField(def, name, fallback = undefined) {
  if (!def) return fallback;
  if (typeof def.getField === "function") {
    const val = def.getField(name);
    if (val !== undefined) return val;
  }
  if (def.fields && Object.prototype.hasOwnProperty.call(def.fields, name)) {
    return def.fields[name];
  }
  return fallback;
}

// 0x6fb008 / 0xad6908 / 0xb5c9e0: candidate order is up, down
// (only after passing the vertical-chance draw) then left, right if no
// vertical candidate. The squash-bias draw is independent of the first.
export function pickNativeZombossWalkCell(board,z,def) {
  const pt=zombieGroundPoint(board,z);
  const old={col:Math.floor((pt.x-200)/64),row:Math.floor((pt.y-160)/76)};
  const st=currentNativeZombossStage(z);
  const cols=board.COLS??globalThis.PvZ2ApkShared.COLS;
  const valid=({col,row})=>col>=Number(st.MinColumn??6)&&col<=Number(st.MaxColumn??7)&&col<cols&&canZombieUseLane(board,row,z.id);
  let candidates=[];
  if(nativeFloatRange(board,0,1)<Number(readWalkField(def,"WalkVerticalChance",.5)))
    candidates=[{col:old.col,row:old.row-1},{col:old.col,row:old.row+1}].filter(valid);
  if(!candidates.length)candidates=[{col:old.col-1,row:old.row},{col:old.col+1,row:old.row}].filter(valid);
  if(nativeFloatRange(board,0,1)<Number(readWalkField(def,"WalkPreferSquashChance",0))) {
    const {mX:w,mY:h}=nativeZombossExtents(z);
    const occupied=candidates.filter(c=>board.plants.some(p=>p&&p.hp>0&&!p.removed&&p.col>=c.col&&p.col<c.col+w&&p.row>=c.row+1-h&&p.row<=c.row));
    if(occupied.length)candidates=occupied;
  }
  if(!candidates.length)return null;
  const target=candidates[nativeIntRange(board,0,candidates.length-1)];
  return {...target,direction:old.col>target.col?2:old.col<target.col?3:old.row>target.row?0:1};
}

const directionClips=["walk_up","walk_down","walk_forward","walk_backwards"];
function walkClip(z,direction) {
  const chain=z.classChain??[];
  // Dark & Dino v68 (0xb076b8 / 0xb148a0) dispatch v67's idle,
  // not a directional clip. Their supplied PAMs contain no walk labels.
  return chain.includes("ZombieZombossMech_Dark")||chain.includes("ZombieZombossMech_Dino")?"idle":directionClips[direction];
}

function beginWalk(handler,board,z,def,actionState) {
  if(!board||!z)return false;
  const target=handler.forcedTarget??pickNativeZombossWalkCell(board,z,def);
  if(!target)return false;
  const clip=walkClip(z,target.direction), pam=board._getPam?.("zombie",board._zombiePamId?.(z)??z.assetId??z.id), api=globalThis.SolsticeAnimRig;
  const duration=api?.hasClip?.(pam,clip)?Number(api.getClipDuration(pam,clip,0,{oneShot:true})):0;
  if(!(duration>0))return false; // No fabricated motion clock without its authored clip.
  const rate=Number(currentNativeZombossStage(z).AnimRateModifier??1);
  if(!(rate>0))return false;
  handler.m_walkDuration=duration/rate;
  handler.m_elapsed=0;
  handler.m_done=false;
  handler.board=board;handler.m_zombie=z;handler.actionState=actionState;
  handler.target=target;handler.from=zombieGroundPoint(board,z);handler.to={x:232+64*target.col,y:222+76*target.row,z:0};
  handler.clip=clip;handler.clipRate=rate;
  handler.m_nextStepTime=.45;
  z.eating=false;z._gsActive=false;
  z.forcedClip=clip;z.forcedClipT=0;z.forcedClipLoop=false;
  if(actionState)actionState.walkTarget=target;
  return true;
}

export class ZombossWalkActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2390a38",
    virtualSlotCount: 19,
    rttiChain: [
      "ZombossWalkActionHandler",
      "ZombieActionHandler",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossWalkActionHandler");
    this.m_definition=actionSpec;
  }

  // ZombossWalkActionHandler::vfunc_16 @ 0x6fc278
  startAction(board = null, zombie = null, actionState = null) {
    return beginWalk(this,board??this.board,zombie??this.m_zombie,this.m_definition,actionState);
  }

  // 0x6fc814: curve4 on XYZ, v13 moves the actor, then footprint
  // squash + the PF stun gate run every update before duration completion.
  updateAction(arg0 = 0, zombie = null, dt = 0) {
    const b=typeof arg0==="number"?this.board:arg0, z=zombie??this.m_zombie;
    const step=typeof arg0==="number"?arg0:dt;
    if(this.m_done||!b||!z||!this.target)return false;
    this.m_elapsed+=Math.max(0,Number(step)||0);
    const u=evalEasingCurve(EASING_CURVE.DOUBLE_SMOOTH,Math.min(1,this.m_elapsed/this.m_walkDuration));
    const x=this.from.x+(this.to.x-this.from.x)*u,y=this.from.y+(this.to.y-this.from.y)*u,h=this.from.z+(this.to.z-this.from.z)*u;
    z.boardX=x;z.boardY=y;z.x=b._boardToScreenX(x);z.visualRow=(y-222)/76;z.row=Math.floor((y-160)/76);
    z.zHeightBoard=z.boardZ=z.f32_20=h;z.forcedClipT=this.m_elapsed*this.clipRate;
    squashNativeZombossFootprint(b,z);
    if(nativeZombossLandingStunGate(b,z)){
      this.m_done=true;
      if(this.forcedTarget&&z.m_cppHandler===this){
        z.m_cppPendingState=-1;z.m_customStunDuration=0;
        z.cppSetState?.(22);
        z.m_zombossState=22;
      } else startNativeZombossLandingStun(b,z);
      return false;
    }
    const chain=z.classChain??[];
    if(this.m_elapsed>this.m_nextStepTime&&(chain.includes("ZombieZombossMech_Dark")||chain.includes("ZombieZombossMech_Dino"))){
      this.m_nextStepTime=this.m_elapsed+.9;
      b.shakeScreen?.(.9,.15);
      if(chain.includes("ZombieZombossMech_Dark"))b._playSfx?.("Play_Zomb_DarkAges_Zomboss_FS",z.x);
    }
    if(this.m_elapsed>=this.m_walkDuration){this.m_done=true;return false;}
    return true;
  }

  endAction() {
    this.m_done=true;
    if(this.actionState)this.actionState.walkFinished=true;
    const z=this.m_zombie;
    if(z?.forcedClip===this.clip){z.forcedClip=null;z.forcedClipT=0;z.forcedClipLoop=false;}
    return true;
  }
}

/** Dark 0xb05df8 / Dino 0xb1367c: action definition is resolved first,
 * target is assigned directly (6fb5e0, direction=0) instead of the regular
 * factory's two chance draws. Queue updates use the actor clock +0x508.
 */
export function createNativeZombossRetreatWalk(board,z,nextState,ref) {
  if(!board)return null;
  const def=board._h3_resolveActionDef?.(ref);
  if(!def)return null;
  const h=new ZombossWalkActionHandler(def);
  h.forcedTarget={...pickNativeZombossJumpTarget(board,z,nextState),direction:0};
  h.cppStart=()=>{h.lastClock=Number(z.f32_508||0);if(!h.startAction(board,z))h.cppFinish();};
  h.cppUpdate=()=>{const clock=Number(z.f32_508||0),dt=Math.max(0,clock-h.lastClock);h.lastClock=clock;h.updateAction(dt);};
  h.cppEnd=()=>h.endAction();
  return h;
}

globalThis.__pvz2InstallZombossWalkCore = function installZombossWalkCore(reg) {
  if (!reg) return;
  installCppCores(reg, [
    {
      name: "ZombossWalkActionDefinition",
      parent: "ZombieActionDefinition",
      ctor: ZombossWalkActionDefinition,
    },
    {
      name: "ZombossWalkActionHandler",
      parent: "ZombieActionHandler",
      ctor: ZombossWalkActionHandler,
    },
  ]);
};
