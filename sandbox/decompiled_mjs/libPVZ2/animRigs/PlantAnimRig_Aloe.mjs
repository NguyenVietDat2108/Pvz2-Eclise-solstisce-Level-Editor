/**
 * PlantAnimRig_Aloe extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Aloe -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Aloe extends PlantAnimRig {
    constructor() {
        super();
        this.isCoolingDown = false;
    }

    getRtClass() {
        if (!PlantAnimRig_Aloe._cachedRtClass) {
            PlantAnimRig_Aloe._cachedRtClass = RtClass.create("PlantAnimRig_Aloe", PlantAnimRig.getStaticClass());
            PlantAnimRig_Aloe.registerReflection();
        }
        return PlantAnimRig_Aloe._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    getIdleClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, (((this.isCoolingDown == 0) ? 4 : 13) << 1));
        let queryResult = Memory.copy((outResult + 1), ((this.isCoolingDown == 0) ? "idle" : "idle_nocharge"), ((this.isCoolingDown == 0) ? 4 : 13));
        Memory.writeUint8((outResult + 1) + ((this.isCoolingDown == 0) ? 4 : 13), 0);
        return queryResult;
    }

    getPlantFoodIntroClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeUint8(outResult, 30);
        Memory.writeInt64(outResult, 8, Memory.readInt64("plantfood_start" + 7));
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 1, Memory.readInt64("plantfood_start"));
        Memory.writeUint8(outResult, 16, 0);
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
            ReflectionRegistry.registerClass("PlantAnimRig_Aloe", 1064);
        }
    }

}
