/**
 * BoardEntity extends ModularRealObject
 * Hierarchy: BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class BoardEntity extends ModularRealObject {
    constructor() {
        super();
        this.collisionRect = {"mX": 0, "mY": 0, "mWidth": 0, "mHeight": 0};
        this.boardEntityFlags = 0;
        this.componentRunner = null;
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

    isTargetableOnBoard() {
        return;
    }

    getElevationHeight() {
        return;
    }

    getEntityTypeMask() {
        return;
    }

    onTileInteraction() {
        return;
    }

    getDefaultPropertySheet() {
        return;
    }

    onSpawned() {
        return;
    }

}
