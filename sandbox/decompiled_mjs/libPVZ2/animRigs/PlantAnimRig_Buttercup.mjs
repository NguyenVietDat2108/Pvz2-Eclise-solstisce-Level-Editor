/**
 * PlantAnimRig_Buttercup extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Buttercup -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Buttercup extends PlantAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_Buttercup._cachedRtClass) {
            PlantAnimRig_Buttercup._cachedRtClass = RtClass.create("PlantAnimRig_Buttercup", PlantAnimRig.getStaticClass());
            PlantAnimRig_Buttercup.registerReflection();
        }
        return PlantAnimRig_Buttercup._cachedRtClass;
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
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 18);
        Memory.writeUint8(outResult, 9, 100);
        Memory.writeInt64(outResult, 1, Memory.readInt64("plantfood"));
        Memory.writeUint8(outResult, 10, 0);
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Buttercup", 1064);
        }
    }

}
