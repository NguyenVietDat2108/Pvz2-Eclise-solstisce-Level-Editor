/**
 * ZombossSpawnGlacierColumnActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossSpawnGlacierColumnActionHandler.
 * RTTI Inheritance: ZombossSpawnGlacierColumnActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2403838 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { nativeIntRange } from "../core/NativeRandom.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import { isLilyPadPlant } from "../boardEntities/PlantGroup.mjs";
import { removePlantDirect } from "../plants/NativePlantRemoval.mjs";
import { ZombossSpawnGlacierColumnActionDefinition } from "./ZombossSpawnGlacierColumnActionDefinition.mjs";

// 0x10cfc34 -> 0xbe828c -> 0x5fb0a4 uses column-indexed
// ProbabilityTypeContainer::Entries. Empty names participate in weighting.
export function pickNativeGlacierZombie(moduleProps,col,rng=null,board=null) {
  const entries=moduleProps?.ZombieSpawnData?.[col]?.Entries;
  if(!Array.isArray(entries))return "";
  const total=entries.reduce((sum,e)=>sum+Math.trunc(Number(e?.Weight)||0),0);
  if(total<=0)return "";
  const roll=nativeIntRange(board,0,total-1,rng);
  let cursor=0;
  for(const e of entries) {
    cursor+=Math.trunc(Number(e?.Weight)||0);
    if(roll<cursor)return String(e?.TypeName||"");
  }
  return "";
}
export class ZombossSpawnGlacierColumnActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2403838",
    virtualSlotCount: 19,
    rttiChain: ["ZombossSpawnGlacierColumnActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["submerged", "ZombieZombossMech", "onSpawnAnimationEnd"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossSpawnGlacierColumnActionHandler");
    this.m_definition = actionSpec || null;
    this.m_column = 0;
    this.m_remainingRows = 0;
    this.m_lastAnimEvent = "";
  }

  hasGlacier(col,row) {
    return this.board.gridItems.some(g=>g && !g.dead && !g.isDead && g.col===col && g.row===row &&
      (this.gridIds.has(String(g.id).toLowerCase()) || g.gridClass==="ZombossIceAgeGlacierBlock"));
  }

  // 0xb94190 -> 0x10cf8bc: each authored "submerged" event consumes one
  // row, from 4 down to 0; the native cell query skips existing glaciers.
  onActionAnimEvent(eventName) {
    if(eventName !== "submerged" || this.m_remainingRows<0) return false;
    const row=this.m_remainingRows--;
    if(this.type && this.m_column>=0 && !this.hasGlacier(this.m_column,row)) {
      // 0x10cf9b4 looks up PlantGroup at the target cell, then
      // 0x1336b30(group,1,0) enumerates every member with native v45
      // height>=0 and invokes Plant::Die(0x1273244,flags=1,source=null).
      // This is direct removal, not a DamageInfo hit (PF does not veto).
      for(const p of [...this.board.plants]) {
        if(!p||p.hp<=0||p.col!==this.m_column||p.row!==row||isLilyPadPlant(this.board,p))continue;
        removePlantDirect(this.board,p,{flags:1});
      }
      // Native 0x10cfa08 writes new GlacierBlock +0x24=2 (zombie team).
      const block=this.board.spawnGridItem(this.type.id,this.m_column,row,{keepExisting:true,teamFlags:2});
      // 0x10cfed8 creates ComponentOnDeath_SpawnZombie, type at +40,
      // rise-from-ground=false at +58. Grid destruction consumes this weak
      // attached payload once; no reroll or zombie spawned at creation.
      if(block) {
        const zombieType=pickNativeGlacierZombie(this.moduleProps,this.m_column,null,this.board);
        if(zombieType){block.zombieType=zombieType;block._nativeGlacierSpawnRiseFromGround=false;}
      }
    }
    return true;
  }

  // 0xb93f7c -> 0x10cf6e8: rightmost incomplete column in [1,5].
  startAction(board,zombie,actionState) {
    this.board=board;this.m_zombie=zombie;this.m_done=false;
    const types=board._h3_ensureZombieEngineIndex?.()?.gridByClass?.get("ZombossIceAgeGlacierBlock") ||
      [...board._h2_ensureGridIndex().byId.values()].filter(g=>g.gridClass==="ZombossIceAgeGlacierBlock");
    // GlacierModuleProperties::GlacierType is the actual type name at +152;
    // the reflected constructor sets zomboss_iceage_glacier_block.
    const mod=board.state?.runtimeModules?.find(m=>m.objclass==="GlacierModuleProperties");
    this.moduleProps=mod?.objdata;
    const typeId=String(mod?.objdata?.GlacierType ?? "zomboss_iceage_glacier_block").toLowerCase();
    this.type=types.find(t=>String(t.id).toLowerCase()===typeId);
    this.gridIds=new Set(types.map(t=>String(t.id).toLowerCase()));
    this.m_column=-1;
    for(let c=5;c>=1;c--) if([0,1,2,3,4].some(r=>!this.hasGlacier(c,r))) {this.m_column=c;break;}
    this.m_remainingRows=4;
    this.clip="glacier_column_"+(6-this.m_column);
    this.playStarted=false;
    this.updateAction(0);
    return true;
  }

  updateAction() {
    if(this.m_done || this.playStarted) return;
    if(this.m_column<0) { this.cppFinish();return; }
    const pam=this.m_zombie.cppPam?.();
    if(!globalThis.SolsticeAnimRig?.hasClip?.(pam,this.clip)) return;
    this.playStarted=true;
    this.board._w5c_startSnowiePamPlayback(this.m_zombie,this.clip,false,()=>this.cppFinish(),this);
  }

  endAction() {
    if(this.m_zombie?._snowiePamPlayback?.actionHandler===this) this.m_zombie.cppStopAnim?.();
  }

}

if (typeof globalThis !== "undefined") {
  globalThis.__pvz2InstallZombossSpawnGlacierColumnCore = function installZombossSpawnGlacierColumnCore(reg) {
    if (!reg) return;
    reg.registerOopClass("ZombossSpawnGlacierColumnActionDefinition", ZombossSpawnGlacierColumnActionDefinition, "ZombieActionDefinition", ZombossSpawnGlacierColumnActionDefinition.binaryMetadata || null);
    reg.registerOopClass("ZombossSpawnGlacierColumnActionHandler", ZombossSpawnGlacierColumnActionHandler, "ZombieActionHandler", ZombossSpawnGlacierColumnActionHandler.binaryMetadata || null);
    installCppCores(reg, [{ classes: { ZombossSpawnGlacierColumnActionDefinition, ZombossSpawnGlacierColumnActionHandler } }]);
  };
}
