/**
 * PlantAnimRig_Sunflower extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Sunflower -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Sunflower extends PlantAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_Sunflower._cachedRtClass) {
            PlantAnimRig_Sunflower._cachedRtClass = RtClass.create("PlantAnimRig_Sunflower", PlantAnimRig.getStaticClass());
            PlantAnimRig_Sunflower.registerReflection();
        }
        return PlantAnimRig_Sunflower._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onLayerStateChanged() {
        let queryResult = 0, queryResultNext = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        workItem = this.state;
        workItemNext = this;
        if (workItem != 15) {
            if ((workItem) != 14) {
                queryResult = super.onLayerStateChanged();
                return queryResult;
            }
            queryResultNext = this.playAttackAnim();
            return queryResultNext;
        }
        localData = 12;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResultAlt = PopAnimRig.playClipWithCallback(this, computedMetric, 0, localDataAlt);
        result = queryResultAlt;
        workItemNext = this.state;
        if ((localData & 1) != 0) {
            queryResultAux = Memory.release(localDataNext);
            result = queryResultAux;
        }
        if ((Memory.readInt32(workItemNext)) != 16) {
            Memory.writeFloat64(workItemNext, 8e-323);
        }
        return result;
    }

    playSpecialActivateAnim() {
        let workItem = 0;
        let localData = 0;
        this.playSpecialLoopAnim(computedMetric);
        localData = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = PopAnimRig.playClip(this, computedMetric, 0, localData);
        workItem = queryResult;
        if ((workItem) != -1) {
            if (this.state != 14) {
                Memory.writeFloat64(this.state, 7e-323);
            }
            return 1;
        }
        return 0;
    }

    playSpecialDeactivateAnim() {
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localData = 10;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = PopAnimRig.playClip(this, computedMetric, 0, localDataAlt);
        workItem = queryResult;
        if ((workItem) != -1) {
            if (this.state != 15) {
                Memory.writeFloat64(this.state, 7.4e-323);
            }
            return 1;
        }
        return 0;
    }

    playSpecialLoopAnim(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 14);
        Memory.writeInt64(outResult, 1, StringUtils.packAscii("special"));
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Sunflower", 1064);
        }
    }

}
