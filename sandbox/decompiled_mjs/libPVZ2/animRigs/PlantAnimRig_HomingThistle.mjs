/**
 * PlantAnimRig_HomingThistle extends PlantAnimRig
 * Hierarchy: PlantAnimRig_HomingThistle -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_HomingThistle extends PlantAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_HomingThistle._cachedRtClass) {
            PlantAnimRig_HomingThistle._cachedRtClass = RtClass.create("PlantAnimRig_HomingThistle", PlantAnimRig.getStaticClass());
            PlantAnimRig_HomingThistle.registerReflection();
        }
        return PlantAnimRig_HomingThistle._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    getPlantFoodIntroClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 18);
        Memory.writeUint8(outResult, 9, 100);
        Memory.writeInt64(outResult, 1, Memory.readInt64("plantfood"));
        Memory.writeUint8(outResult, 10, 0);
        return;
    }

    getPlantFoodLoopClipName(outResult) {
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 28);
        Memory.writeInt64(outResult, 7, Memory.readInt64("plantfood_loop" + 6));
        Memory.writeInt64(outResult, 1, Memory.readInt64("plantfood_loop"));
        Memory.writeUint8(outResult, 15, 0);
        return;
    }

    getPlantFoodOutroClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 26);
        Memory.writeInt64(outResult, 6, Memory.readInt64("plantfood_end" + 5));
        Memory.writeInt64(outResult, 1, Memory.readInt64("plantfood_end"));
        Memory.writeUint8(outResult, 14, 0);
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_HomingThistle", 1064);
        }
    }

}
