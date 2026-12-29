/**
 * ZombossDropSandbagActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossDropSandbagActionHandler.
 * RTTI Inheritance: ZombossDropSandbagActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240acb8 (19 virtual slots)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombossDropSandbagActionDefinition } from "./ZombossDropSandbagActionDefinition.mjs";
import { nativeLibcRandModulo } from "../core/NativeLibcRandom.mjs";
import { zombieGroundPoint } from "../collectables/LawnCoins.mjs";
import { evalEasingCurve, EASING_CURVE } from "../core/EasingCurves.mjs";
import { spawnNativeProjectileFromSheet } from "../projectiles/NativeProjectileSpawn.mjs";
import { snowieOwnerTeam } from "../core/SnowieActionEventSubsystem.mjs";
import { installCppCores } from "../core/CppCores.mjs";

const f=Math.fround;
const field=(def,name)=>def?.getField?.(name)??def?.fields?.[name]??def?.obb?.objdata?.[name]??def?.[name];

// 0xbb74a0 -> Board::queryGridRect(0x86f180), mask36: grid items
// first, then one PlantGroup per occupied cell. Trigger tiles use v68;
// other grid items use v50. Neither is a generic HP/targetability test.
export function nativeSandbagTargets(board,region) {
  const x=Number(region?.mX??0), y=Number(region?.mY??0), w=Number(region?.mWidth??0), h=Number(region?.mHeight??0);
  const overlaps=(c,r,cw=1,ch=1)=>c<x+w&&c+cw>x&&r>=y&&r+1-ch<y+h;
  const out=[], groups=new Set();
  for(const g of board.gridItems??[]){
    if(!g||g.removed||g.isDead||!overlaps(g.col,g.row,g.getGridExtents?.()?.mX??1,g.getGridExtents?.()?.mY??1))continue;
    const chain=g.classChain??board.gridItemMap?.get?.(g.id)?.classChain??[];
    const trigger=chain.includes("GridItemTriggerTile")||typeof g.isTriggerTileArmedNow==="function";
    if(trigger ? g.isTriggerTileArmedNow?.(board) : g.isDestroyableObstacle?.())out.push({col:g.col,row:g.row});
  }
  for(const p of board.plants??[]){
    if(!p||p.removed||p.hp<=0||!overlaps(p.col,p.row))continue;
    const key=p.col+":"+p.row;
    if(!groups.has(key)){groups.add(key);out.push({col:p.col,row:p.row});}
  }
  return out;
}

export class ZombossDropSandbagActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240acb8",
    virtualSlotCount: 19,
    rttiChain: ["ZombossDropSandbagActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["drop_sandbag", "ZombieZombossMech", "onTriggerAnimationEnd"],
  });

  constructor(actionSpec) {
    super(actionSpec,"ZombossDropSandbagActionHandler");
    this.m_definition=actionSpec;
    this.m_phase=0;
  }

  // v16 @0xbb6ea4; exactly one libc rand draw after a nonempty target query.
  startAction(board,zombie,actionState) {
    const z=zombie??this.cppZombie(), b=board?.zombies?board:z?.m_board;
    if(!b||!z){this.cppFinish();return false;}
    this.m_zombie=z; this.board=b;
    const def=actionState?.def??this.m_definition;
    this.m_definition=def;
    const candidates=nativeSandbagTargets(b,field(def,"ValidDroppingRegion"));
    if(!candidates.length){this.cppFinish();return true;}
    this.target=candidates[nativeLibcRandModulo(b,candidates.length)];
    this.from=zombieGroundPoint(b,z);
    const offset=field(def,"DroppingOffset")??{};
    this.to={x:f(232+64*this.target.col+Number(offset.x??0)),y:f(222+76*this.target.row+Number(offset.y??0)),z:f(this.from.z+Number(offset.z??0))};
    const speed=Number(field(def,"MovementSpeed"));
    const dx=f(this.to.x-this.from.x),dy=f(this.to.y-this.from.y);
    this.duration=f(f(Math.sqrt(f(f(dx*dx)+f(dy*dy))))/speed);
    // Native reflected curve id4 "ease_in_out" from the authored action.
    this.curve=field(def,"MovementCurveType");
    this.elapsed=0; this.m_done=false;this.m_dropped=false;this.m_phase=1;
    z.m_zombossState=z.m_cppState=17;z.m_lostCityJumpPhase="";
    z.cppSetAuthoritativeClip?.(b,"idle","loop");
    return true;
  }

  // v13 @0xbb79b0. Offset Z is absolute, not relative to the airborne boss.
  onActionAnimEvent(eventName) {
    if(eventName!=="drop_sandbag"||this.m_dropped||this.m_phase!==2)return false;
    const z=this.cppZombie(),b=this.board,pt=zombieGroundPoint(b,z);
    const offset=field(this.m_definition,"ProjectileOffset")??{};
    const ref=field(this.m_definition,"ProjectileTypeToSpawn");
    const alias=b._h2_parseRtidAlias?.(ref)??String(ref??"").match(/^RTID\(([^@]+)/)?.[1];
    const p=alias&&spawnNativeProjectileFromSheet(b,alias,{x:f(pt.x+Number(offset.x??0)),y:f(pt.y+Number(offset.y??0)),z:f(Number(offset.z??0))},z,{team:snowieOwnerTeam(z,"zombie")});
    if(p){p.ownerPlant=null;p.ownerZombie=z;p.targetCol=this.target.col;p.targetRow=this.target.row;p._lostCityZombossOwner=z;}
    this.m_dropped=true;
    return true;
  }

  // v17 @0xbb7720: update movement curve, then start authored drop clip.
  updateAction(dt) {
    const z=this.cppZombie(),b=this.board;
    if(!z||!b||this.m_done)return;
    this.elapsed+=Math.max(0,Number(dt)||0);
    if(this.m_phase===1){
      const u=this.duration>0?Math.min(1,this.elapsed/this.duration):1;
      const t=evalEasingCurve(this.curve==="ease_in_out"?EASING_CURVE.DOUBLE_SMOOTH:EASING_CURVE.LINEAR,u);
      const x=f(this.from.x+(this.to.x-this.from.x)*t),y=f(this.from.y+(this.to.y-this.from.y)*t),h=f(this.from.z+(this.to.z-this.from.z)*t);
      z.boardX=x;z.boardY=y;z.x=b._boardToScreenX(x);z.row=Math.floor((y-160)/76);z.visualRow=(y-222)/76;z.boardZ=z.zHeightBoard=z.f32_20=h;
      if(this.elapsed<this.duration)return;
      this.m_phase=2;this.elapsed=0;
      // Original LostCity PAM: sandbag_drop starts724; drop_sandbag at846,
      // STOP876. A loaded variant supersedes these verified frame offsets.
      const pam=b._getPam?.("zombie",z.assetId||z.id), api=globalThis.SolsticeAnimRig;
      this.pam=pam;
      this.eventTime=api?.hasClip?.(pam,"sandbag_drop")?api.getClipEventTime(pam,"sandbag_drop",["drop_sandbag"],NaN):122/30;
      this.stopTime=api?.hasClip?.(pam,"sandbag_drop")?api.getClipDuration(pam,"sandbag_drop",0,{oneShot:true}):152/30;
      z.cppSetAuthoritativeClip?.(b,"sandbag_drop","once");
      return;
    }
    if(this.m_phase===2){
      if(this.pam)b._h5_stepPamPlaySampleEvents?.(z,this.pam,"sandbag_drop",this.elapsed,z.x);
      if(this.elapsed>=this.eventTime)this.onActionAnimEvent("drop_sandbag");
      if(this.elapsed>=this.stopTime){this.cppFinish();this.m_phase=3;}
    }
  }

  endAction() {
    const z=this.cppZombie();
    if(z?.m_zombossState===17){z.m_zombossState=z.m_cppState=21;z.cppSetAuthoritativeClip?.(this.board,"idle","loop");}
  }

}

if (typeof globalThis !== "undefined") {
  globalThis.__pvz2NewZombossDropSandbagActionHandler = function createZombossDropSandbagActionHandler(defObj) {
    return new ZombossDropSandbagActionHandler(defObj);
  };
  globalThis.__pvz2InstallZombossDropSandbagCore = function installZombossDropSandbagCore(reg) {
    if (!reg) return;
    reg.registerOopClass("ZombossDropSandbagActionDefinition", ZombossDropSandbagActionDefinition, "ZombieActionDefinition", ZombossDropSandbagActionDefinition.binaryMetadata || null);
    reg.registerOopClass("ZombossDropSandbagActionHandler", ZombossDropSandbagActionHandler, "ZombieActionHandler", ZombossDropSandbagActionHandler.binaryMetadata || null);
    installCppCores(reg, [{ classes: { ZombossDropSandbagActionDefinition, ZombossDropSandbagActionHandler } }]);
  };
}
