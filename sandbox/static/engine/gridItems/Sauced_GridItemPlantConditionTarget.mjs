/**
 * Sauced_GridItemPlantConditionTarget.mjs
 * Pure ES6 implementation of libPVZ2.so Sauced_GridItemPlantConditionTarget.
 * RTTI Inheritance: Sauced_GridItemPlantConditionTarget -> GridItemPlantConditionTarget -> GridItemBoardEntityConditionTarget -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23fbda8 (75 virtual slots)
 * Bound Solstice Entities: planttarget_sauce
 */
import { GridItemPlantConditionTarget } from "./GridItemPlantConditionTarget.mjs";

import { unionDamageFlags } from "../core/CombatTypes.mjs";

// Native b74608 / b7484c: one aroma pulse per update when now reaches
// the old absolute deadline. Board query 86f180 rectangle starts at
// col+1,row, width200, height1 (rodata1bb0170). Apply condition59
// hungered for 2 seconds to team bit2 targets, then check evaporation.
export function stepNativeSauceTarget(board,g,props) {
  if(g._dying)return;
  if(g._wrappedPlant) {
    if(!board.plants?.includes(g._wrappedPlant)||g._wrappedPlant.hp<=0)return;
    g.row=g._wrappedPlant.row;g.col=g._wrappedPlant.col;
  }
  const now=Number(board.time??0),created=Number(g._hazardCreatedAt??0);
  if(!Number.isFinite(g._nativeSauceNextAroma))g._nativeSauceNextAroma=created+1;
  if(now>=g._nativeSauceNextAroma) {
    for(const z of [...(board.zombies||[])]) {
      if(!z||!(Number(z.teamFlags??(z.hypnotized?1:2))&2))continue;
      const x=Number(z.posX??board._screenToBoardX?.(z.x)),y=Number(z.posY??(222+76*Number(z.visualRow??z.row)));
      const col=Math.floor((x-200)/64),row=Math.floor((y-160)/76);
      if(row===g.row&&col>=g.col+1&&col<g.col+201)board._applyZombieCondition?.(z,59,2,{attacker:g,additionalDataValue:0});
    }
    g._nativeSauceNextAroma+=1;
  }
  // b746d4 uses slot36 with source=this, amount1 and flag1<<41.
  if(now>=created+Number(props.EvaporateTimeSeconds??8)) {
    const i=board.gridItems.indexOf(g);
    if(i>=0)board._destroyGridItemAt(i,null);
  }
}

export class Sauced_GridItemPlantConditionTarget extends GridItemPlantConditionTarget {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23fbda8",
    virtualSlotCount: 75,
    rttiChain: [
      "Sauced_GridItemPlantConditionTarget",
      "GridItemPlantConditionTarget",
      "GridItemBoardEntityConditionTarget",
      "GridItemBreakableTarget",
      "GridItemAnimation",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["planttarget_sauce"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "Sauced_GridItemPlantConditionTarget" });
    this.m_nextTickTime = 1.0; // +0x19c
    this.m_evaporateTime = 8.0; // +0x1a0
    this.m_elapsed = 0.0;
  }

  // Sauced_GridItemPlantConditionTarget::vfunc_29 @ 0xb74608
  updateObject(board, dt) {
    super.updateObject?.(board,dt);
    stepNativeSauceTarget(board,this,this.props??{});

  }

  // Sauced_GridItemPlantConditionTarget::vfunc_35 @ 0xb74974
  applyDamage(damageInfo, board) {
    // Native copies DamageInfo, ORs no_flash 0x80 and dispatches base.
    const nextInfo=typeof damageInfo==="number"?{amount:damageInfo,flags:128}:
      {...(damageInfo??{}),flags:unionDamageFlags(damageInfo?.flags??damageInfo?.damageFlags??0,128)};
    return super.applyDamage(nextInfo,board);

  }

  // Sauced_GridItemPlantConditionTarget::vfunc_61 @ 0xb7441c
  setupAnimRig(board) {
    // 0xb7441c: sets f32_19c = curTime + 1.0f, f32_1a0 = curTime + EvaporateTimeSeconds (8s default from OBB).
    const props = (this.props || (this.catalogRecord && this.catalogRecord.objdata) || {});
    const evap = Number(props.EvaporateTimeSeconds ?? 8.0);
    this.m_elapsed = 0.0;
    this.m_nextTickTime = 1.0;
    this.m_evaporateTime = evap;
    if (typeof super.setupAnimRig === "function") {
      return super.setupAnimRig(board);
    }
    return true;
  }
}
