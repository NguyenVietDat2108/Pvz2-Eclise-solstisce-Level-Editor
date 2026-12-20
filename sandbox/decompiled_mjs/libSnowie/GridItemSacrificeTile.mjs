/**
 * GridItemSacrificeTile extends GridItemAnimation
 * Hierarchy: GridItemSacrificeTile -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemSacrificeTile extends GridItemAnimation {
    constructor() {
        super();
        this.sunCount = 0;
        this.reachedLimit = false;
    }

    getRtClass() {
        return;
    }

    getObjectFlags() {
        return;
    }

    destroy() {
        return;
    }

    destroyAndFree() {
        return;
    }

    isInstanceOf() {
        return;
    }

    registerOrSerializeFields() {
        return;
    }

    onPostSerialize() {
        return;
    }

    initialize() {
        return;
    }

    registerBoardListeners() {
        return;
    }

    onAddedToBoard() {
        return;
    }

    getObjectCategory() {
        return;
    }

    onDetachingFromBoard() {
        return;
    }

    onRemovedFromBoard() {
        return;
    }

    setPosition() {
        return;
    }

    onPositionUpdated() {
        return;
    }

    syncAttachedEntities() {
        return;
    }

    getGroundBaselineY() {
        return;
    }

    invalidateBoundsCache() {
        return;
    }

    getShadowGroundY() {
        return;
    }

    getCenterPosition() {
        return;
    }

    getCollisionRect() {
        return;
    }

    isVisibleOnScreen() {
        return;
    }

    getRenderLayer() {
        return;
    }

    canBeTargeted() {
        return;
    }

    getRenderSortOrder() {
        return;
    }

    onScaleOrStateChanged() {
        return;
    }

    refreshVisualRig() {
        return;
    }

    drawBody() {
        return;
    }

    drawShadow() {
        return;
    }

    update() {
        return;
    }

    postUpdate() {
        return;
    }

    getEffectiveScale() {
        return;
    }

    onVisualTransformChanged() {
        return;
    }

    handleBoardMessage() {
        return;
    }

    updateComponents() {
        return;
    }

    takeDamage() {
        return;
    }

    takeSplashDamage() {
        return;
    }

    canReceiveDamage() {
        return;
    }

    spawnHitEffect() {
        return;
    }

    onDamageTaken() {
        return;
    }

    canStackOnTile() {
        return;
    }

    getPlacementPriority() {
        return;
    }

    blocksTilePlacement() {
        return;
    }

    canBeHitByProjectile() {
        return;
    }

    getTargetPriorityScore() {
        return;
    }

    attachConditionTracker() {
        return;
    }

    getEntityTypeMask() {
        return;
    }

    onTileInteraction() {
        return;
    }

    detachConditionTracker() {
        return;
    }

    onPlantPlacedOnTile() {
        return;
    }

}
