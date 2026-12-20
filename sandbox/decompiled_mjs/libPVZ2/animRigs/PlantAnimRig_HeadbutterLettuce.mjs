/**
 * PlantAnimRig_HeadbutterLettuce extends PlantAnimRig
 * Hierarchy: PlantAnimRig_HeadbutterLettuce -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_HeadbutterLettuce extends PlantAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_HeadbutterLettuce._cachedRtClass) {
            PlantAnimRig_HeadbutterLettuce._cachedRtClass = RtClass.create("PlantAnimRig_HeadbutterLettuce", PlantAnimRig.getStaticClass());
            PlantAnimRig_HeadbutterLettuce.registerReflection();
        }
        return PlantAnimRig_HeadbutterLettuce._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    getPlantFoodLoopClipName(outResult) {
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 28);
        Memory.writeInt64(outResult, 7, Memory.readInt64("plantfood_loop" + 6));
        Memory.writeInt64(outResult, 1, Memory.readInt64("plantfood_loop"));
        Memory.writeUint8(outResult, 15, 0);
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_HeadbutterLettuce", 1064);
        }
    }

}
