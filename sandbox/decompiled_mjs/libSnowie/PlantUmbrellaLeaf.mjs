/**
 * PlantUmbrellaLeaf extends PlantFramework
 * Hierarchy: PlantUmbrellaLeaf -> PlantFramework -> RtObject
 */
"use strict";

export class PlantUmbrellaLeaf extends PlantFramework {
    constructor() {
        super();
        this.deflecting = false;
        this.entitiesToDeflect = [];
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
