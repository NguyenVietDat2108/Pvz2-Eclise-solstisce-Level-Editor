/**
 * PlantAnimRig_TigerGrass extends PlantAnimRig
 * Hierarchy: PlantAnimRig_TigerGrass -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_TigerGrass extends PlantAnimRig {
    constructor() {
        super();
        this.currentGrowthStage = 1;
    }

    getRtClass() {
        if (!PlantAnimRig_TigerGrass._cachedRtClass) {
            PlantAnimRig_TigerGrass._cachedRtClass = RtClass.create("PlantAnimRig_TigerGrass", PlantAnimRig.getStaticClass());
            PlantAnimRig_TigerGrass.registerReflection();
        }
        return PlantAnimRig_TigerGrass._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualTigerGrassStep() {
        this.currentGrowthStage = 1;
        return;
    }

    playIdleAnim() {
        let workItem = 0;
        let localData = 0;
        localData = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(this, "lvl1_idle", 0, localData);
        workItem = queryResult;
        return (workItem) != -1;
    }

    playPlantClipWithCallback() {
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        this.processAttackStart(computedMetric);
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, PlantAnimRig_TigerGrass.staticDescriptorPrimary));
        localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = PopAnimRig.playClip(this, computedMetric, 0, localDataAlt);
        workItem = this;
        if (queryResult != -1) {
            if (this.state != 14) {
                Memory.writeFloat64(this.state, 7e-323);
            }
            workItem = 1;
            if ((localData & 1) != 0) {
                Memory.release(localDataNext);
            }
            return workItem;
        }
        workItem = 0;
        if ((localData & 1) != 0) {
            Memory.release(localDataNext);
            return workItem;
        }
        return workItem;
    }

    playPlantFoodOutroAnim() {
        let queryResult = this.startPlantFoodOutro();
        if ((queryResult & 1) != 0) {
            if (this.state != 14) {
                Memory.writeFloat64(this.state, 7e-323);
            }
            return 1;
        }
        return 0;
    }

    playPreviewIdleAnim() {
        let workItem = 0;
        let localData = 0;
        localData = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(this, "lvl1_idle", 0, localData);
        workItem = queryResult;
        return (workItem) != -1;
    }

    playAlmanacIdleAnim() {
        let result = 0;
        result = this;
        if (result.state != 14) {
            Memory.writeFloat64((result + 588), 7e-323);
        }
        return result.playPreviewIdleAnim();
    }

    getIdleClipName(outResult) {
        let enterBranchFirst = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        localDataExtra = 6;
        NativeRuntime.std_to_string(this.currentGrowthStage, localDataNext);
        let queryResultAux = Engine.executeHelperVariant69(localDataExtra, (((localDataNext & 1) == 0) ? (localDataNext | 1) : localDataAux), (((localDataNext & 1) == 0) ? (localDataNext >> 1) : localDataAlt));
        localDataSeventh = Memory.readInt64(queryResultAux, 16);
        Memory.writeBlock128(localDataSixth, Memory.readBlock128(queryResultAux));
        Memory.writeInt64(queryResultAux, 0);
        Memory.writeInt64(queryResultAux, 8, 0);
        Memory.writeInt64(queryResultAux, 16, 0);
        localDataEighth = 0;
        localDataEighth = 10;
        localData = 0;
        let queryResultExtra = Engine.executeHelperVariant69(localDataSixth, (localDataEighth | 1), 5);
        Memory.writeInt64(outResult, 16, Memory.readInt64(queryResultExtra, 16));
        Memory.writeBlock128(outResult, Memory.readBlock128(queryResultExtra));
        Memory.writeInt64(queryResultExtra, 8, 0);
        Memory.writeInt64(queryResultExtra, 16, 0);
        Memory.writeInt64(queryResultExtra, 0);
        result = queryResultExtra;
        stepGuard: {
            enterBranchFirst = false;
            while (true) {
                if (enterBranchFirst || ((localDataEighth & 1) == 0)) {
                    if (!enterBranchFirst) {
                        if ((localDataSixth & 1) != 0) break stepGuard;
                    }
                    enterBranchFirst = false;
                    if ((localDataNext & 1) != 0) {
                        queryResult = Memory.release(localDataAux);
                        result = queryResult;
                        if ((localDataExtra & 1) != 0) {
                            queryResultNext = Memory.release(localDataFifth);
                            return queryResultNext;
                        }
                        return result;
                    }
                    if ((localDataExtra & 1) != 0) {
                        queryResultNext = Memory.release(localDataFifth);
                        result = queryResultNext;
                    }
                    return result;
                }
                queryResultAlt = Memory.release(localData);
                result = queryResultAlt;
                if ((localDataSixth & 1) == 0) {
                    enterBranchFirst = true;
                    continue;
                }
                break;
            }
        }
        let queryResultFifth = Memory.release(localDataSeventh);
        result = queryResultFifth;
        if ((localDataNext & 1) == 0) {
            if ((localDataExtra & 1) != 0) {
                queryResultNext = Memory.release(localDataFifth);
                result = queryResultNext;
            }
            return result;
        }
        queryResult = Memory.release(localDataAux);
        result = queryResult;
        if ((localDataExtra & 1) != 0) {
            queryResultNext = Memory.release(localDataFifth);
            return queryResultNext;
        }
        return result;
    }

    getPlantFoodIntroClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 8);
        Memory.writeInt32(outResult, 1, StringUtils.packAscii("idle"));
        Memory.writeUint8(outResult, 5, 0);
        return;
    }

    getPlantFoodLoopClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 8);
        Memory.writeInt32(outResult, 1, StringUtils.packAscii("idle"));
        Memory.writeUint8(outResult, 5, 0);
        return;
    }

    getPlantFoodOutroClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 8);
        Memory.writeInt32(outResult, 1, StringUtils.packAscii("idle"));
        Memory.writeUint8(outResult, 5, 0);
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_TigerGrass", 1064);
        }
    }

    processAttackStart(outResult) {
        let enterBranchFirst = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        localDataExtra = 6;
        NativeRuntime.std_to_string(this.currentGrowthStage, localDataNext);
        let queryResultAux = Engine.executeHelperVariant69(localDataExtra, (((localDataNext & 1) == 0) ? (localDataNext | 1) : localDataAux), (((localDataNext & 1) == 0) ? (localDataNext >> 1) : localDataAlt));
        localDataSeventh = Memory.readInt64(queryResultAux, 16);
        Memory.writeBlock128(localDataSixth, Memory.readBlock128(queryResultAux));
        Memory.writeInt64(queryResultAux, 0);
        Memory.writeInt64(queryResultAux, 8, 0);
        Memory.writeInt64(queryResultAux, 16, 0);
        let queryResultExtra = Engine.executeHelperVariant69(localDataSixth, ("_attack_start" | 1), 13);
        Memory.writeInt64(outResult, 16, Memory.readInt64(queryResultExtra, 16));
        Memory.writeBlock128(outResult, Memory.readBlock128(queryResultExtra));
        Memory.writeInt64(queryResultExtra, 8, 0);
        Memory.writeInt64(queryResultExtra, 16, 0);
        Memory.writeInt64(queryResultExtra, 0);
        result = queryResultExtra;
        stepGuard: {
            enterBranchFirst = false;
            while (true) {
                if (enterBranchFirst || ((localDataEighth & 1) == 0)) {
                    if (!enterBranchFirst) {
                        if ((localDataSixth & 1) != 0) break stepGuard;
                    }
                    enterBranchFirst = false;
                    if ((localDataNext & 1) != 0) {
                        queryResult = Memory.release(localDataAux);
                        result = queryResult;
                        if ((localDataExtra & 1) != 0) {
                            queryResultNext = Memory.release(localDataFifth);
                            return queryResultNext;
                        }
                        return result;
                    }
                    if ((localDataExtra & 1) != 0) {
                        queryResultNext = Memory.release(localDataFifth);
                        result = queryResultNext;
                    }
                    return result;
                }
                queryResultAlt = Memory.release(localData);
                result = queryResultAlt;
                if ((localDataSixth & 1) == 0) {
                    enterBranchFirst = true;
                    continue;
                }
                break;
            }
        }
        let queryResultFifth = Memory.release(localDataSeventh);
        result = queryResultFifth;
        if ((localDataNext & 1) == 0) {
            if ((localDataExtra & 1) != 0) {
                queryResultNext = Memory.release(localDataFifth);
                result = queryResultNext;
            }
            return result;
        }
        queryResult = Memory.release(localDataAux);
        result = queryResult;
        if ((localDataExtra & 1) != 0) {
            queryResultNext = Memory.release(localDataFifth);
            return queryResultNext;
        }
        return result;
    }

}
