/**
 * PlantAnimRig_TangleKelp extends PlantAnimRig
 * Hierarchy: PlantAnimRig_TangleKelp -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_TangleKelp extends PlantAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_TangleKelp._cachedRtClass) {
            PlantAnimRig_TangleKelp._cachedRtClass = RtClass.create("PlantAnimRig_TangleKelp", PlantAnimRig.getStaticClass());
            PlantAnimRig_TangleKelp.registerReflection();
        }
        return PlantAnimRig_TangleKelp._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    playAlmanacIdleAnim() {
        let computedMetric = {};
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localData = 16;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        PopAnimRig.playClipWithCallback(this, computedMetric, 0, localDataAlt);
        if (this.state != 14) {
            Memory.writeFloat64(this.state, 7e-323);
        }
        return 1;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_TangleKelp", 1064);
        }
    }

}
