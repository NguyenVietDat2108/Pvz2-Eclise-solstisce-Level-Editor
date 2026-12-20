/**
 * PlantAnimRig_StickybombRice extends PlantAnimRig
 * Hierarchy: PlantAnimRig_StickybombRice -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_StickybombRice extends PlantAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_StickybombRice._cachedRtClass) {
            PlantAnimRig_StickybombRice._cachedRtClass = RtClass.create("PlantAnimRig_StickybombRice", PlantAnimRig.getStaticClass());
            PlantAnimRig_StickybombRice.registerReflection();
        }
        return PlantAnimRig_StickybombRice._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    getPlantFoodLoopClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeUint8(outResult, 30);
        Memory.writeInt64(outResult, 8, Memory.readInt64("plantfood_start" + 7));
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 1, Memory.readInt64("plantfood_start"));
        Memory.writeUint8(outResult, 16, 0);
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_StickybombRice", 1064);
        }
    }

}
