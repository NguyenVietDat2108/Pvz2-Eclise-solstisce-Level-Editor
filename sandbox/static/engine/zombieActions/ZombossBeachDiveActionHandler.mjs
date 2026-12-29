/**
 * ZombossBeachDiveActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossBeachDiveActionHandler.
 * RTTI Inheritance: ZombossBeachDiveActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23db5c8 (19 virtual slots)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombossBeachDiveActionDefinition } from "./ZombossBeachDiveActionDefinition.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import { canZombieUseLane } from "../board/SpawnLanes.mjs";
import { zombieGroundPoint } from "../collectables/LawnCoins.mjs";
import { nativeIntRange,nativeFloatRange } from "../core/NativeRandom.mjs";
import { currentNativeZombossStage,nativeZombossFootprintPlants,squashNativeZombossFootprint } from "./ZombossJumpMotion.mjs";

export function pickNativeBeachDiveTarget(board,z,def,rng) {
  const pt=zombieGroundPoint(board,z);
  const col=Math.floor((pt.x-200)/64),row=Math.floor((pt.y-160)/76);
  const stage=currentNativeZombossStage(z);
  // 0xad6478 calls 0xad6908(z,1,0): row-1,row+1 only. The
  // helper 0xb5c9e0 additionally checks lane eligibility and stage bounds.
  let cells=[{col,row:row-1},{col,row:row+1}].filter(c=>
    c.col>=Number(stage.MinColumn??6) && c.col<=Number(stage.MaxColumn??7) &&
    c.col<(board.COLS??globalThis.PvZ2ApkShared.COLS) && canZombieUseLane(board,c.row,z.id));
  if(nativeFloatRange(board,0,1,rng)<Number(readActionField(def,"PreferSquashChance",1))) {
    const occupied=cells.filter(c=>nativeZombossFootprintPlants(board,z,c).length);
    if(occupied.length) cells=occupied;
  }
  return cells.length?cells[nativeIntRange(board,0,cells.length-1,rng)]:null;
}

function readActionField(defObj, name, fallback = undefined) {
  if (defObj && typeof defObj.getField === "function") {
    const v = defObj.getField(name);
    if (v !== undefined) return v;
  }
  if (defObj && defObj.fields && Object.prototype.hasOwnProperty.call(defObj.fields, name)) {
    return defObj.fields[name];
  }
  return fallback;
}

export class ZombossBeachDiveActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23db5c8",
    virtualSlotCount: 19,
    rttiChain: ["ZombossBeachDiveActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onSubmergeAnimDone", "onEmergeAnimDone"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossBeachDiveActionHandler");
    this.m_targetCol = 0; // +0x24
    this.m_targetRow = 0; // +0x28
    this.m_submergedDuration = 1.0; // +0x2c, ZOMBIEACTIONS.json SubmergedDuration
    this.m_emergeTime = Number.MAX_VALUE; // +0x30 (0x7f7fffff)
    this.m_preferSquashChance = 1;
    this.m_submerged = false;
    this.m_emerging = false;
    this.m_done = false;
  }

  // v16 @0xad73d0: no deadline until onSubmergeAnimDone (0xad7720).
  startAction(board,zombie,actionState) {
    const z=zombie || this.cppZombie();
    const b=board?.zombies?board:z?.m_board;
    if(!b || !z) return false;
    this.m_zombie=z;this.board=b;this.m_done=false;
    const def=this.m_definition || actionState?.def;
    const target=actionState?.targetCell ?? pickNativeBeachDiveTarget(b,z,def);
    if(!target) {this.cppFinish();return false;}
    this.m_targetCol=target.col;this.m_targetRow=target.row;
    this.m_submergedDuration=Number(readActionField(def,"SubmergedDuration",1));
    this.m_emergeTime=Number.MAX_VALUE;
    this.phase="load";
    this.updateAction(0);
    return true;
  }

  onActionAnimEvent(ev) {
    // Main Beach PAM: submerged at frame23, emerged at frame5.
    if(ev==="submerged") this.m_zombie.cppSetSubmergedState?.(true);
    if(ev==="emerged") this.m_zombie.cppSetSubmergedState?.(false);
  }

  // 0xad7758: after the deadline, move to the stored grid center, play
  // emerge, query/crush footprint; only the emerge callback finishes.
  updateAction() {
    if(this.m_done) return;
    const z=this.m_zombie,b=this.board;
    if(this.phase==="load") {
      const pam=z.cppPam?.(),api=globalThis.SolsticeAnimRig;
      if(!api?.hasClip?.(pam,"submerge") || !api.hasClip(pam,"emerge")) return;
      this.phase="submerge";
      b._w5c_startSnowiePamPlayback(z,"submerge",false,()=>{
        this.phase="waiting";
        this.m_emergeTime=Number(b.time)+this.m_submergedDuration;
      },this);
      return;
    }
    if(this.phase!=="waiting" || Number(b.time)<this.m_emergeTime) return;
    this.phase="emerge";this.m_emergeTime=Number.MAX_VALUE;
    z.boardX=232+this.m_targetCol*64;
    z.boardY=222+this.m_targetRow*76;
    z.boardZ=z.zHeightBoard=z.f32_20=0;
    z.x=b._boardToScreenX(z.boardX);
    z.row=z.visualRow=this.m_targetRow;
    z.m_gridCol=this.m_targetCol;
    b._w5c_startSnowiePamPlayback(z,"emerge",false,()=>this.cppFinish(),this);
    // 0xad7b24 -> 0x12796dc calls the plant framework crush virtual.
    // No invented fixed damage; the existing crush route owns per-plant caps.
    squashNativeZombossFootprint(b,z);
  }

  endAction() {
    if(this.m_zombie?._snowiePamPlayback?.actionHandler===this) this.m_zombie.cppStopAnim?.();
  }

}

if (typeof globalThis !== "undefined") {
  globalThis.__pvz2NewZombossBeachDiveActionHandler = function createZombossBeachDiveActionHandler(defObj) {
    return new ZombossBeachDiveActionHandler(defObj);
  };
  globalThis.__pvz2InstallZombossBeachDiveCore = function installZombossBeachDiveCore(reg) {
    if (!reg) return;
    reg.registerOopClass("ZombossBeachDiveActionDefinition", ZombossBeachDiveActionDefinition, "ZombieActionDefinition", ZombossBeachDiveActionDefinition.binaryMetadata || null);
    reg.registerOopClass("ZombossBeachDiveActionHandler", ZombossBeachDiveActionHandler, "ZombieActionHandler", ZombossBeachDiveActionHandler.binaryMetadata || null);
    installCppCores(reg, [{ classes: { ZombossBeachDiveActionDefinition, ZombossBeachDiveActionHandler } }]);
  };
}
