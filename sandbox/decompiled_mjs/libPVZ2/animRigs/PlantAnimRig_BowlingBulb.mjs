/**
 * PlantAnimRig_BowlingBulb extends PlantAnimRig
 * Hierarchy: PlantAnimRig_BowlingBulb -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_BowlingBulb extends PlantAnimRig {
    constructor() {
        super();
        this.plantfoodBulbs = false;
    }

    getRtClass() {
        if (!PlantAnimRig_BowlingBulb._cachedRtClass) {
            PlantAnimRig_BowlingBulb._cachedRtClass = RtClass.create("PlantAnimRig_BowlingBulb", PlantAnimRig.getStaticClass());
            PlantAnimRig_BowlingBulb.registerReflection();
        }
        return PlantAnimRig_BowlingBulb._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    playAttackAnim() {
        let computedMetric = {};
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        if (this.plantfoodBulbs != 0) {
            localData = 28;
            localDataNext = 0;
            localDataAux = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
            PopAnimRig.playClipWithCallback(this, "plantfood_idle", 0, localDataAux);
        } else {
            localData = 0;
            localData = 8;
            localDataNext = 0;
            localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
            PopAnimRig.playClipWithCallback(this, computedMetric, 0, localDataAlt);
        }
        if (this.state != 1) {
            Memory.writeFloat64(this.state, 5e-324);
        }
        return 1;
    }

    getPlantFoodLoopClipName(outResult) {
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 28);
        Memory.writeInt64(outResult, 7, Memory.readInt64("plantfood_idle" + 6));
        Memory.writeInt64(outResult, 1, Memory.readInt64("plantfood_idle"));
        Memory.writeUint8(outResult, 15, 0);
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_BowlingBulb", 1064);
        }
    }

}
