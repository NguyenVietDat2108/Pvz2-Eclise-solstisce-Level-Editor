/**
 * PlantAnimRig_NoctarineCloud extends PlantAnimRig
 * Hierarchy: PlantAnimRig_NoctarineCloud -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_NoctarineCloud extends PlantAnimRig {
    constructor() {
        super();
        this.shadowBoosted = false;
    }

    getRtClass() {
        if (!PlantAnimRig_NoctarineCloud._cachedRtClass) {
            PlantAnimRig_NoctarineCloud._cachedRtClass = RtClass.create("PlantAnimRig_NoctarineCloud", PlantAnimRig.getStaticClass());
            PlantAnimRig_NoctarineCloud.registerReflection();
        }
        return PlantAnimRig_NoctarineCloud._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    playPlantClipWithCallback() {
        let workItem = 0;
        let localData = 0;
        workItem = this;
        if (workItem.shadowBoosted != 0) {
            StringUtils.assign("animation2", "animation5", 10);
        }
        localData = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(this, computedMetric, 0, localData);
        if (queryResult != -1) {
            if (this.state != 2) {
                Memory.writeFloat64(this.state, 1e-323);
            }
            return 1;
        }
        return 0;
    }

    getIdleClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, (((this.shadowBoosted == 0) ? 9 : (9 + 1)) << 1));
        let queryResult = Memory.copy((outResult + 1), ((this.shadowBoosted == 0) ? "animation" : "animation4"), ((this.shadowBoosted == 0) ? 9 : (9 + 1)));
        Memory.writeUint8((outResult + 1) + ((this.shadowBoosted == 0) ? 9 : (9 + 1)), 0);
        return queryResult;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_NoctarineCloud", 1064);
        }
    }

}
