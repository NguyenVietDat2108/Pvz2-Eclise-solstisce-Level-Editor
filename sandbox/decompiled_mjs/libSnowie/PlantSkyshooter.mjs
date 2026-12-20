/**
 * PlantSkyshooter extends PlantFramework
 * Hierarchy: PlantSkyshooter -> PlantFramework -> RtObject
 */
"use strict";

export class PlantSkyshooter extends PlantFramework {
    constructor() {
        super();
        this.onCooldown = false;
        this.doingManual = false;
        this.escaping = false;
        this.recovering = false;
        this.canSink = false;
        this.flyingAway = false;
        this.coolDownStartTime = 0.0;
        this.tapStartTime = 0.0;
        this.tapCount = 0;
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

    initializeFramework() {
        return;
    }

    onPlantAddedToBoard() {
        return;
    }

    onPlantRemovedFromBoard() {
        return;
    }

    updatePlant() {
        return;
    }

}
