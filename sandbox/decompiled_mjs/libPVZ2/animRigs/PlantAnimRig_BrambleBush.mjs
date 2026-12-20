/**
 * PlantAnimRig_BrambleBush extends PlantAnimRig
 * Hierarchy: PlantAnimRig_BrambleBush -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_BrambleBush extends PlantAnimRig {
    constructor() {
        super();
        this.berryCount = 0;
    }

    getRtClass() {
        if (!PlantAnimRig_BrambleBush._cachedRtClass) {
            PlantAnimRig_BrambleBush._cachedRtClass = RtClass.create("PlantAnimRig_BrambleBush", PlantAnimRig.getStaticClass());
            PlantAnimRig_BrambleBush.registerReflection();
        }
        return PlantAnimRig_BrambleBush._cachedRtClass;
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
        Memory.writeUint8(outResult, 30);
        Memory.writeInt64(outResult, 8, Memory.readInt64("PLANTFOOD_START" + 7));
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 1, Memory.readInt64("PLANTFOOD_START"));
        Memory.writeUint8(outResult, 16, 0);
        return;
    }

    getPlantFoodLoopClipName(outResult) {
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 28);
        Memory.writeInt64(outResult, 7, Memory.readInt64("PLANTFOOD_LOOP" + 6));
        Memory.writeInt64(outResult, 1, Memory.readInt64("PLANTFOOD_LOOP"));
        Memory.writeUint8(outResult, 15, 0);
        return;
    }

    getPlantFoodOutroClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 26);
        Memory.writeInt64(outResult, 6, Memory.readInt64("PLANTFOOD_END" + 5));
        Memory.writeInt64(outResult, 1, Memory.readInt64("PLANTFOOD_END"));
        Memory.writeUint8(outResult, 14, 0);
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_BrambleBush", 1064);
        }
    }

}
