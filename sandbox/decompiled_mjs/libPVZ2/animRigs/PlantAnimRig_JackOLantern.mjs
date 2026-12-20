/**
 * PlantAnimRig_JackOLantern extends PlantAnimRig
 * Hierarchy: PlantAnimRig_JackOLantern -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_JackOLantern extends PlantAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_JackOLantern._cachedRtClass) {
            PlantAnimRig_JackOLantern._cachedRtClass = RtClass.create("PlantAnimRig_JackOLantern", PlantAnimRig.getStaticClass());
            PlantAnimRig_JackOLantern.registerReflection();
        }
        return PlantAnimRig_JackOLantern._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    setupVisualLayers() {
        let result = 0;
        super.setupVisualLayers();
        let queryResult = PopAnimRig.setLayerVisible(this, "jack_flame_tag", 0);
        result = queryResult;
        if (this.state != 14) {
            Memory.writeFloat64(this.state, 7e-323);
        }
        return result;
    }

    playPreviewIdleAnim() {
        let workItem = 0;
        let localData = 0;
        this.processIdle2Zen(computedMetric);
        localData = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(this, computedMetric, 0, localData);
        workItem = queryResult;
        return (workItem) != 0;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_JackOLantern", 1064);
        }
    }

    processIdle2Zen(outResult) {
        let queryResultExtra = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, skipSectionThird = false, shouldJumpFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        localDataAlt = 0;
        localDataAlt = 16;
        localDataSixth = 0;
        localDataSeventh = 0;
        localDataFifth = 0;
        localDataAux = 0;
        localDataExtra = 0;
        PopAnim.hasLayerOrImage(localDataExtra, localDataAlt, 1);
        workItemNext = outResult;
        PopAnim.hasLayerOrImage(localDataExtra, "idle2_zen", 1);
        let queryResultAux = Engine.executeHelperVariant47(localDataExtra, "idle2_zen");
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = queryResultAux;
        shouldJumpFirst = false;
        shouldJumpFourth = false;
        if ((localData & 1) == 0) {
            Memory.writeInt64(outResult, 16, localDataNext);
            Memory.writeBlock128(outResult, Memory.readBlock128(localData));
            if (localDataSeventh != 0) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                shouldJumpFirst = true;
            }
        }
        enterBranchFifth = Boolean(shouldJumpFourth);
        if (!enterBranchFifth) {
            enterBranchSecond = Boolean(shouldJumpFirst);
        }
        shouldJumpStep11 = false;
        if (enterBranchFifth || (enterBranchSecond || (workItemAlt < -16))) {
            enterBranchSixth = Boolean(enterBranchFifth);
            if (!enterBranchSixth) {
                skipSectionThird = Boolean(enterBranchSecond);
            }
            shouldJumpStep10 = false;
            if (!enterBranchSixth) {
                shouldJumpStep9 = false;
                if (!skipSectionThird) {
                    shouldJumpEighth = false;
                    if (workItemAlt < 23) {
                        Memory.writeUint8(outResult, (workItemAlt << 1));
                        workItemNext = outResult + 1;
                        if (workItemAlt != 0) {
                            shouldJumpEighth = true;
                        }
                    } else {
                        allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                        Memory.writeInt64(outResult, 8, workItemAlt);
                        Memory.writeInt64(outResult, 16, allocatedBuffer);
                        Memory.writeInt64(outResult, (((workItemAlt + 16) & 18446744073709551600) | 1));
                        workItemNext = allocatedBuffer;
                        queryResultExtra = Memory.copy(workItemNext, workItemAux, workItemAlt);
                        result = queryResultExtra;
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                }
                if (shouldJumpStep9) {
                    shouldJumpStep10 = true;
                }
            }
            if (shouldJumpStep10) {
                shouldJumpStep11 = true;
            }
            if (!shouldJumpStep11) {
                if (!enterBranchSixth) {
                    if (!skipSectionThird) {
                        Memory.writeUint8(workItemNext + workItemAlt, 0);
                    }
                }
                if (!enterBranchSixth) {
                    if (!skipSectionThird) {
                        if ((localData & 1) != 0) {
                            queryResult = Memory.release(localDataNext);
                            result = queryResult;
                        }
                    }
                }
                if (enterBranchSixth || (!skipSectionThird)) {
                    enterBranchSeventh = Boolean(enterBranchSixth);
                    if (enterBranchSeventh || (localDataSeventh != 0)) {
                        result = localDataSixth;
                        if (result != 0) {
                            queryResultNext = Memory.release(result);
                            result = queryResultNext;
                        }
                    }
                }
                skipSectionThird = false;
                localDataSixth = 0;
                if (workItemNext != 0) {
                    workItem = localDataFifth;
                    if (workItem != workItemNext) {
                        workItemAlt = workItem;
                        do {
                            workItemAlt = workItemAlt - 32;
                            if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 16));
                            }
                            workItem = workItemAlt;
                        } while (workItemNext != workItem);
                        result = localDataExtra;
                        queryResultAlt = Memory.release(result);
                        return queryResultAlt;
                    }
                    result = workItemNext;
                    queryResultAlt = Memory.release(result);
                    result = queryResultAlt;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError(outResult);
    }

}
