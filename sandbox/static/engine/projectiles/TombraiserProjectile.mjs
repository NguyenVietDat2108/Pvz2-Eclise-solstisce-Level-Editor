/**
 * TombraiserProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so TombraiserProjectile.
 * RTTI Inheritance: TombraiserProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ea168 (53 virtual slots)
 * Bound Solstice Entities: ZombieBoneDefault
 */
import { Projectile } from "./Projectile.mjs";
import { tombGraveTileOk } from "../zombies/ZombieSpecialsSystem.mjs";
import { syncSharedViewport } from "../core/ViewportState.mjs";

export class TombraiserProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ea168",
    virtualSlotCount: 53,
    rttiChain: ["TombraiserProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["ZombieBoneDefault"],
    referencedClipsAndEvents: ["gravestone_egypt","POPANIM_EFFECTS_ZOMBIE_EGYPT_TOMBRAISER_BONE_HIT","animation","Play_Zomb_Egypt_TombRaiser_Grave_Rise"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "TombraiserProjectile" });
  }


  // v36 0xb22ef8 checks stored integer cell +174/+178 via aa2d10
  // (allowPlants=false, checkMold=true). Native spawns exact grave alias;
  // invalid target does nothing other than consume the projectile.
  onLobbedGroundImpact(board) {
    const col=this.tombTargetCol,row=this.tombTargetRow;
    const owner=this.tombOwner;
    if(owner&&Array.isArray(owner._tombPendingGraves)) {
      const index=owner._tombPendingGraves.findIndex(pg=>pg.col===col&&pg.row===row);
      if(index>=0)owner._tombPendingGraves.splice(index,1);
    }
    if(!Number.isInteger(col)||!Number.isInteger(row)||!tombGraveTileOk(board,col,row))return true;
    const spawned=board.spawnGridItem?.("gravestone_egypt",col,row);
    if(!spawned)return true;
    spawned._tombRising=true;spawned.spawnElapsed=0;
    const hitPam="POPANIM_EFFECTS_ZOMBIE_EGYPT_TOMBRAISER_BONE_HIT";
    const {CELL_H,PAM_SCALE}=syncSharedViewport();
    board._getPam?.("popanim",hitPam);
    board.splats?.push({pam:hitPam,clip:"animation",x:board._boardToScreenX(232+64*col),
      y:board._boardToScreenY(192+76*row),pamAnchor:[195,195],pamAnchorInPamUnits:true,
      scale:(CELL_H/152)/PAM_SCALE,elapsed:0,dur:40/30});
    board._playSfx?.("Play_Zomb_Egypt_TombRaiser_Grave_Rise",col);
    return true;
  }
}
