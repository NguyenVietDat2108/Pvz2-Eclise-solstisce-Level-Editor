/**
 * GridItemBoardRegion.mjs
 * Pure ES6 implementation of libSnowie.so GridItemBoardRegion.
 * RTTI Inheritance: GridItemBoardRegion -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: libSnowie.so+0x0d26c8 (50 virtual slots)
 */
import { GridItemAnimation, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class GridItemBoardRegion extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libSnowie.so",
    vtableAddress: "0x0d26c8",
    virtualSlotCount: 50,
    rttiChain: [
      "GridItemBoardRegion",
      "GridItemAnimation",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
  }

  // vfunc_4 @ 0x048f10
  vfunc_4() {}

  // vfunc_5 @ 0x048f10
  vfunc_5() {}

  // vfunc_6 @ 0x048f10
  serializeObjdata() {}

  // vfunc_7 @ 0x048f10
  initEntity() {}

  // vfunc_8 @ 0x048f14
  cleanupBoardReferences() {}

  // vfunc_9 @ 0x048f18
  onAddedToBoard() {}

  // vfunc_10 @ 0x048f1c
  vfunc_10() {}

  // vfunc_11 @ 0x048f20
  onRemovingFromBoard() {}

  // vfunc_12 @ 0x048f24
  onRemovedFromBoard() {}

  // vfunc_13 @ 0x04b964
  setPosition() {}

  // vfunc_14 @ 0x04b968
  serializeEntityState() {}

  // vfunc_15 @ 0x04b96c
  renderEntity() {}

  // vfunc_16 @ 0x04b970
  getGroundBaselineOrVisible() {}

  // vfunc_17 @ 0x04b974
  updateKinematics() {}

  // vfunc_18 @ 0x04b978
  getShadowGroundY() {}

  // vfunc_19 @ 0x04b97c
  vfunc_19() {}

  // vfunc_20 @ 0x04b980
  getCollisionRect() {}

  // vfunc_21 @ 0x04b984
  hasBoardCollision() {}

  // vfunc_22 @ 0x04b988
  vfunc_22() {}

  // vfunc_23 @ 0x04b98c
  getBaseRenderOrder() {}

  // vfunc_24 @ 0x04b990
  getGridExtents() {}

  // vfunc_25 @ 0x04b994
  onTeamFlagsChanged() {}

  // vfunc_26 @ 0x04b998
  vfunc_26() {}

  // vfunc_27 @ 0x04b99c
  drawBody() {}

  // vfunc_28 @ 0x04b9a0
  drawShadow() {}

  // vfunc_29 @ 0x04b9a4
  updateEntity() {}

  // vfunc_30 @ 0x04b9a8
  vfunc_30() {}

  // vfunc_31 @ 0x04b9ac
  vfunc_31() {}

  // vfunc_32 @ 0x04b9b0
  vfunc_32() {}

  // vfunc_33 @ 0x04b9b4
  vfunc_33() {}

  // vfunc_34 @ 0x04b9b8
  updateAttachedEffects() {}

  // vfunc_35 @ 0x04b9bc
  applyDamage() {}

  // vfunc_36 @ 0x04b9c0
  onSecondaryImpactOrFlightEnd() {}

  // vfunc_37 @ 0x04b9c4
  vfunc_37() {}

  // vfunc_38 @ 0x04b9c8
  vfunc_38() {}

  // vfunc_39 @ 0x04b9cc
  vfunc_39() {}

  // vfunc_40 @ 0x04b9d0
  canStackOrUpdateRotation() {}

  // vfunc_41 @ 0x04b9d4
  onGroundImpact() {}

  // vfunc_42 @ 0x04b9d8
  blocksPlantPlacement() {}

  // vfunc_43 @ 0x04b9dc
  canBeHitByProjectile() {}

  // vfunc_44 @ 0x04b9e0
  getRenderOrder() {}

  // vfunc_45 @ 0x04b9e4
  getEntityHeight() {}

  // vfunc_46 @ 0x04b9e8
  getEntityTypeBitmask() {}

  // vfunc_47 @ 0x04b9ec
  vfunc_47() {}

  // vfunc_48 @ 0x04b9f0
  getGridItemTypeHandle() {}

  // vfunc_49 @ 0x04b9f4
  onSpawned() {}
}

void getApkShared;
RtClassRegistry.registerOopClass("GridItemBoardRegion", GridItemBoardRegion, "GridItemAnimation", GridItemBoardRegion.binaryMetadata);
export default GridItemBoardRegion;
