/**
 * PlantAnimRig_Caulipower extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Caulipower -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Caulipower extends PlantAnimRig {
    constructor() {
        super();
        this.plant = null;
    }

    getRtClass() {
        if (!PlantAnimRig_Caulipower._cachedRtClass) {
            PlantAnimRig_Caulipower._cachedRtClass = RtClass.create("PlantAnimRig_Caulipower", PlantAnimRig.getStaticClass());
            PlantAnimRig_Caulipower.registerReflection();
        }
        return PlantAnimRig_Caulipower._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantAnimRig_Caulipower.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_Caulipower.ClassDescriptor + 576;
        WeakRef.clear(this.plant);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantAnimRig_Caulipower.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_Caulipower.ClassDescriptor + 576;
        WeakRef.clear(this.plant);
        super.destroy();
        return Memory.release(this);
    }

    onLayerStateChanged() {
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        workItem = this.state;
        if ((workItem - 3) < 2) {
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, this.plant, entityWeakRef);
            isMatch = WeakRef.isNull(entityWeakRef);
            workItemNext = queryResult;
            if ((isMatch & 1) != 0) {
                workItemNext = 0;
                WeakRef.clear(entityWeakRef);
                PlantAnimRig_Caulipower.playUiPowerUpFlickSecondarySound(Memory.readInt64(workItemNext, 128));
                queryResultNext = super.onLayerStateChanged();
                return queryResultNext;
            }
            queryResultAlt = WeakRef.getTableId(entityWeakRef);
            queryResultAux = ObjectIdManager.getTable(workItemNext, queryResultAlt);
            result = queryResultAux;
            if (result == 0) {
                workItemNext = 0;
                WeakRef.clear(entityWeakRef);
                PlantAnimRig_Caulipower.playUiPowerUpFlickSecondarySound(Memory.readInt64(workItemNext, 128));
                queryResultNext = super.onLayerStateChanged();
                return queryResultNext;
            }
            queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
            workItemNext = queryResultExtra;
            WeakRef.clear(entityWeakRef);
            PlantAnimRig_Caulipower.playUiPowerUpFlickSecondarySound(Memory.readInt64(workItemNext, 128));
            queryResultNext = super.onLayerStateChanged();
            return queryResultNext;
        }
        if ((workItem) == 2) {
            queryResultFifth = this.playSpecialOutroAnim();
            result = queryResultFifth;
        } else {
            queryResultNext = super.onLayerStateChanged();
            result = queryResultNext;
        }
        return result;
    }

    playPreviewIdleAnim() {
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localData = 14;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(this, computedMetric, 0, localDataAlt);
        workItem = queryResult;
        return (workItem) != 0;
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
        let workItem = ((this.plantFoodPlayCount >= 0) ? this.plantFoodPlayCount : (this.plantFoodPlayCount + 1)) & 4294967294;
        let workItemNext = ((this.plantFoodPlayCount - workItem) == 1) ? "plantfood_loop2" : "plantfood_loop";
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, ((((this.plantFoodPlayCount - workItem) != 1) ? 14 : (14 + 1)) << 1));
        let queryResult = Memory.copy((outResult + 1), workItemNext, (((this.plantFoodPlayCount - workItem) != 1) ? 14 : (14 + 1)));
        Memory.writeUint8((outResult + 1) + (((this.plantFoodPlayCount - workItem) != 1) ? 14 : (14 + 1)), 0);
        return queryResult;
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

    getSpecialOutroClipName(outResult) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let workItem = 0;
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        workItem = this.stateAnimsCompleted;
        if (workItem != 0) {
            if ((workItem) == 1) {
                queryResult = StringUtils.assign(outResult, "idle2_1", 7);
                return queryResult;
            }
            if ((workItem) != 2) {
                queryResultNext = StringUtils.assign(outResult, "idle4_1", 7);
                return queryResultNext;
            }
            queryResultAlt = StringUtils.assign(outResult, "idle3_1", 7);
            return queryResultAlt;
        }
        let queryResultAux = StringUtils.assign(outResult, "idle1_1", 7);
        return queryResultAux;
    }

    static processCaulipowerStep(zombie, target, context, options, duration, targetX, targetY) {
        let queryResult = 0, allocatedBuffer = 0, workItemFifth = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, targetXNext = 0, workItemExtra = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        Memory.writeFloat32(localData, (target.positionX + duration));
        WeakRef.copy(entityWeakRef, context, (target.positionX + duration), target.positionX);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = context + 8;
        workItemNext = workItemFifth;
        workItemAlt = options;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAux = Memory.readInt64(context, 16);
                if (workItemAux >= -16) break stepGuard;
                targetXNext = context.positionX;
                if (workItemAux < 23) {
                    localDataNext = workItemAux << 1;
                    workItemExtra = result + 1;
                    if (workItemAux != 0) {
                        Memory.copy(workItemExtra, targetXNext, workItemAux);
                        Memory.writeUint8(workItemExtra + workItemAux, 0);
                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(context + 52));
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(context + 40));
                        queryResult = Engine.executeHelperVariant119(zombie, target, computedMetric, entityWeakRef, ((workItemAlt) & 1), workItemFifth, targetX, targetY);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) & 1;
                    }
                    Memory.writeUint8(workItemExtra + workItemAux, 0);
                    Memory.writeBlock128(localDataExtra, Memory.readBlock128(context + 52));
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(context + 40));
                    queryResult = Engine.executeHelperVariant119(zombie, target, computedMetric, entityWeakRef, ((workItemAlt) & 1), workItemFifth, targetX, targetY);
                    workItemNext = queryResult;
                    WeakRef.clear(entityWeakRef);
                    return (workItemNext) & 1;
                }
                allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                localDataNext = ((workItemAux + 16) & 18446744073709551600) | 1;
                workItemExtra = allocatedBuffer;
                Memory.copy(workItemExtra, targetXNext, workItemAux);
                Memory.writeUint8(workItemExtra + workItemAux, 0);
            }
            Memory.writeBlock128(localDataExtra, Memory.readBlock128(context + 52));
            Memory.writeBlock128(localDataAux, Memory.readBlock128(context + 40));
            queryResult = Engine.executeHelperVariant119(zombie, target, computedMetric, entityWeakRef, ((workItemAlt) & 1), workItemFifth, targetX, targetY);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            return (workItemNext) & 1;
        }
        RuntimeError.throwLengthError();
    }

    static processCaulipowerStepVariant2(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = zombie;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemAlt = zombie;
        workItemAux = Memory.readInt64(zombie);
        workItemExtra = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 3) + 1) >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemAux;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemEighth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemEighth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                        if ((workItemEighth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemEighth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 3);
                result = allocatedBuffer;
                workItemSixth = allocatedBuffer;
            }
            Memory.writeInt64((workItemSixth + (workItemSeventh << 3)), Memory.readInt64(target));
            workItemFifth = workItemSixth + (workItemEighth << 3);
            workItemSeventh = (workItemSixth + (workItemSeventh << 3)) + 8;
            if (workItemExtra >= 1) {
                queryResultNext = Memory.copy(workItemSixth, workItemAux, workItemExtra);
                result = queryResultNext;
            }
            Memory.writeInt64(zombie, workItemSixth);
            Memory.writeInt64(zombie, 8, workItemSeventh);
            Memory.writeInt64(zombie, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static getStaticClass() {
        if (!PlantChilibeanSubSystem._cachedRtClass) {
            PlantChilibeanSubSystem._cachedRtClass = RtClass.create("PlantChilibeanSubSystem", PlantAnimRig.getStaticClass());
            PlantChilibeanSubSystem.registerReflection();
        }
        return PlantChilibeanSubSystem._cachedRtClass;
    }

    static processCaulipowerStepSecondary(zombie, target) {
        let isMatch = 0;
        let entityWeakRef = {};
        let entityWeakRefNext = 0, workItem = 0, targetX = 0, workItemNext = 0;
        workItem = Memory.readInt64(zombie, 16);
        targetX = zombie.positionX;
        if (workItem != targetX) {
            entityWeakRefNext = entityWeakRef + 8;
            workItemNext = entityWeakRef + 16;
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, workItem);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, (workItem + 8));
                Memory.writeInt32(workItemNext, 16, (Memory.readInt32((workItem + 8) + 24)));
                Memory.writeBlock128(workItemNext, Memory.readBlock128((workItem + 8) + 8));
                isMatch = WeakRef.areEqual(entityWeakRefNext, target);
                WeakRef.clear(entityWeakRefNext);
                WeakRef.clear(entityWeakRef);
                workItem = workItem + 8;
                if ((isMatch & 1) != 0) {
                    return 1;
                }
                workItem = workItem + 32;
            } while (workItem != targetX);
        }
        return 0;
    }

    static getStaticClassVariant2() {
        if (!ZombieGargantuar._cachedRtClass) {
            ZombieGargantuar._cachedRtClass = RtClass.create("ZombieGargantuar", PlantAnimRig.getStaticClass());
            ZombieGargantuar.registerReflection();
        }
        return ZombieGargantuar._cachedRtClass;
    }

    static processChomperStepSecondary(zombie, target) {
        let computedMetric = {};
        let workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        Engine.executeHelperVariant388(zombie, target, localDataNext, computedMetric);
        workItem = Memory.readFloat32(localData) < 1.0;
        workItemNext = Memory.readFloat32(localDataNext) < 1.0;
        return (workItem) | (workItemNext);
    }

    static processBoulderProjectileStepVariant9(zombie, target, duration, targetX) {
        let animRig = 0, targetY = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let allocatedBuffer = 0, targetXNext = 0, vl43_3_x = 0, vl43_4_y = 0, queryResult = 0, workItem = 0, queryResultNext = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        localDataAux = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        localDataAlt = 14;
        PlantAnimRig_Caulipower.processConcealmintStepSeventh(localDataAux, localDataAlt);
        localDataAlt = 15;
        workItemNext = localDataExtra;
        workItemAlt = localDataFifth;
        workItemAux = 15;
        workItemNinth = Memory.readUint8((Memory.readInt64(zombie, 568)) + 3);
        if (workItemNext < workItemAlt) {
            Memory.writeInt32(workItemNext, (workItemAux));
            localDataExtra = workItemNext + 4;
            workItemNext = workItemNext + 4;
        } else {
            PlantAnimRig_Caulipower.processConcealmintStepSeventh(localDataAux, localDataAlt);
            workItemNext = localDataExtra;
            workItemAlt = localDataFifth;
        }
        localDataAlt = 16;
        workItemAux = 16;
        if (workItemNext < workItemAlt) {
            Memory.writeInt32(workItemNext, (workItemAux));
            localDataExtra = workItemNext + 4;
            workItemNext = workItemNext + 4;
        } else {
            PlantAnimRig_Caulipower.processConcealmintStepSeventh(localDataAux, localDataAlt);
            workItemNext = localDataExtra;
            workItemAlt = localDataFifth;
        }
        localDataAlt = 17;
        workItemAux = 17;
        if (workItemNext < workItemAlt) {
            Memory.writeInt32(workItemNext, (workItemAux));
            localDataExtra = workItemNext + 4;
            workItemNext = workItemNext + 4;
        } else {
            PlantAnimRig_Caulipower.processConcealmintStepSeventh(localDataAux, localDataAlt);
            workItemNext = localDataExtra;
            workItemAlt = localDataFifth;
        }
        localDataAlt = 18;
        workItemAux = 18;
        if (workItemNext < workItemAlt) {
            Memory.writeInt32(workItemNext, (workItemAux));
            localDataExtra = workItemNext + 4;
            workItemNext = workItemNext + 4;
        } else {
            PlantAnimRig_Caulipower.processConcealmintStepSeventh(localDataAux, localDataAlt);
            workItemNext = localDataExtra;
            workItemAlt = localDataFifth;
        }
        localDataAlt = 19;
        workItemAux = 19;
        if (workItemNext < workItemAlt) {
            Memory.writeInt32(workItemNext, (workItemAux));
            localDataExtra = workItemNext + 4;
            workItemNext = workItemNext + 4;
        } else {
            PlantAnimRig_Caulipower.processConcealmintStepSeventh(localDataAux, localDataAlt);
            workItemNext = localDataExtra;
            workItemAlt = localDataFifth;
        }
        localDataAlt = 27;
        workItemAux = 27;
        if (workItemNext < workItemAlt) {
            Memory.writeInt32(workItemNext, (workItemAux));
            localDataExtra = workItemNext + 4;
            workItemNext = workItemNext + 4;
        } else {
            PlantAnimRig_Caulipower.processConcealmintStepSeventh(localDataAux, localDataAlt);
            workItemNext = localDataExtra;
            workItemAlt = localDataFifth;
        }
        localDataAlt = 44;
        workItemAux = 44;
        if (workItemNext < workItemAlt) {
            Memory.writeInt32(workItemNext, (workItemAux));
            localDataExtra = workItemNext + 4;
            workItemNext = workItemNext + 4;
        } else {
            PlantAnimRig_Caulipower.processConcealmintStepSeventh(localDataAux, localDataAlt);
            workItemNext = localDataExtra;
        }
        localData = 0;
        localDataSixth = 0;
        localDataNext = 0;
        workItemSeventh = workItemNext - workItemEighth;
        stepGuard: {
            stepGuardSecond: {
                if (workItemSeventh != 0) {
                    workItemTenth = workItemSeventh >> 2;
                    if ((workItemTenth >> 62) != 0) break stepGuard;
                    allocatedBuffer = Memory.allocate(workItemSeventh);
                    localDataNext = allocatedBuffer + (workItemTenth << 2);
                    workItemSixth = allocatedBuffer;
                    if (workItemSeventh < 1) {
                        workItemAux = workItemSixth;
                        workItemExtra = workItemSixth;
                        break stepGuardSecond;
                    }
                    Memory.copy(workItemSixth, workItemEighth, workItemSeventh);
                    localDataSixth = workItemSixth + workItemSeventh;
                    workItemAux = workItemSixth + workItemSeventh;
                    workItemExtra = workItemSixth;
                } else {
                    workItemAux = 0;
                    workItemExtra = 0;
                    workItemSixth = 0;
                }
            }
            workItemNext = Memory.readInt64(zombie, 600);
            workItemAlt = Memory.readInt64(zombie, 592);
            if (((workItemNext - workItemAlt) >> 4) >= 1) {
                workItemSixth = 0;
                workItemSeventh = 1;
                elapsedDuration = simd_splat_gpr(Number.MAX_VALUE);
                do {
                    workItemFifth = workItemAux;
                    if (workItemFifth != workItemExtra) {
                        workItemFifth = workItemExtra;
                        do {
                            shouldJumpFirst = false;
                            if (workItemSixth != Memory.readInt32(workItemFifth)) {
                                workItemFifth = workItemFifth + 4;
                                if (workItemAux != workItemFifth) {
                                    shouldJumpFirst = true;
                                }
                            }
                        } while (shouldJumpFirst);
                    }
                    if (workItemAux == workItemFifth) {
                        if ((Memory.readUint8((Memory.readInt64(zombie, 568)) + workItemSixth)) != 0) {
                            Memory.writeFloat64(workItemAlt + (workItemSixth << 4), elapsedDuration);
                            Memory.writeUint8(Memory.readInt64(zombie, 640), (workItemSeventh));
                            Memory.writeUint8((Memory.readInt64(zombie, 568)) + workItemSixth, 0);
                            Zombie.refreshChillAndFreezeVisuals(zombie, (workItemSixth));
                            workItemNext = Memory.readInt64(zombie, 600);
                            workItemAlt = Memory.readInt64(zombie, 592);
                        }
                    }
                    workItemSixth = workItemSixth + 1;
                    shouldJumpSecond = false;
                    if (workItemSixth < ((workItemNext - workItemAlt) >> 4)) {
                        workItemAux = localDataSixth;
                        workItemExtra = localData;
                        shouldJumpSecond = true;
                    }
                } while (shouldJumpSecond);
                workItemExtra = workItemSixth;
            }
            if (workItemExtra != 0) {
                localDataSixth = workItemExtra;
                Memory.release(workItemSixth);
            }
            if ((workItemNinth) != 0) {
                animRig = Zombie.getAnimRig(zombie);
                Engine.executeHelperVariant220(animRig, 1);
            }
            targetY = simd_pack_f32x2((zombie.positionY - Memory.readFloat32(target, 4)), (zombie.positionZ - Memory.readFloat32(target, 8)));
            targetXNext = (zombie.positionX - Memory.readFloat32(target)) * (zombie.positionX - Memory.readFloat32(target));
            vl43_3_x = (zombie.positionY - Memory.readFloat32(target, 4)) * (zombie.positionY - Memory.readFloat32(target, 4));
            vl43_4_y = (zombie.positionZ - Memory.readFloat32(target, 8)) * (zombie.positionZ - Memory.readFloat32(target, 8));
            computedMetricNext = Math.sqrt((targetXNext + simd_pack_f32x2(vl43_3_x, vl43_4_y)) + vl43_4_y);
            computedMetricAlt = (targetXNext + simd_pack_f32x2(vl43_3_x, vl43_4_y)) + vl43_4_y;
            if (StreamRuntime.flushOverflow(computedMetricNext, computedMetricNext)) {
                queryResult = Math.sqrt(computedMetricAux);
                computedMetricNext = queryResult;
            }
            Memory.writeInt64(zombie, 448, Memory.readInt64(target));
            workItem = computedMetricNext;
            computedMetricNext = (computedMetricNext != 0.0) ? computedMetricNext : 1.0;
            Memory.writeFloat32(zombie, 460, (computedMetricNext / duration));
            Memory.writeInt32(zombie, 456, (Memory.readInt32(target, 8)));
            Memory.writeFloat32(zombie, 464, ((computedMetricNext / duration) * targetX));
            zombie.refreshArmorVisualStage();
            Zombie.enterState(zombie, 8, 0);
            result = localDataAux;
            if (result != 0) {
                localDataExtra = result;
                queryResultNext = Memory.release(result);
                result = queryResultNext;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processConcealmintStepSeventh(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = zombie;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 2) + 1;
        workItemAlt = zombie;
        workItemAux = Memory.readInt64(zombie);
        workItemExtra = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 2;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 2) + 1) >> 62) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemAux;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 2) <= (2305843009213693950)) {
                        workItemEighth = ((workItemNext >> 1) < workItem) ? workItem : (workItemNext >> 1);
                        if (workItemEighth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                        if ((workItemEighth >> 62) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemEighth = 4611686018427387903;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 2);
                result = allocatedBuffer;
                workItemSixth = allocatedBuffer;
            }
            Memory.writeInt32((workItemSixth + (workItemSeventh << 2)), (Memory.readInt32(target)));
            workItemFifth = workItemSixth + (workItemEighth << 2);
            workItemSeventh = (workItemSixth + (workItemSeventh << 2)) + 4;
            if (workItemExtra >= 1) {
                queryResultNext = Memory.copy(workItemSixth, workItemAux, workItemExtra);
                result = queryResultNext;
            }
            Memory.writeInt64(zombie, workItemSixth);
            Memory.writeInt64(zombie, 8, workItemSeventh);
            Memory.writeInt64(zombie, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processCaulipowerStepTertiary(zombie, outResult) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let queryResult = IntVector.pushBackSlowPath(outResult, (resolvedEntity + 488));
        result = queryResult;
        workItem = resolvedEntity + 492;
        workItemNext = Memory.readInt64(outResult, 8);
        workItemAlt = Memory.readInt64(outResult, 16);
        if (workItemNext != workItemAlt) {
            Memory.writeInt32(workItemNext, (Memory.readInt32(workItem)));
            Memory.writeInt64(outResult, 8, (workItemNext + 4));
            workItemNext = workItemNext + 4;
        } else {
            queryResultNext = IntVector.pushBackSlowPath(outResult);
            result = queryResultNext;
            workItemNext = Memory.readInt64(outResult, 8);
            workItemAlt = Memory.readInt64(outResult, 16);
        }
        workItem = resolvedEntity + 496;
        if (workItemNext != workItemAlt) {
            Memory.writeInt32(workItemNext, (Memory.readInt32(workItem)));
            Memory.writeInt64(outResult, 8, (workItemNext + 4));
        } else {
            queryResultAlt = IntVector.pushBackSlowPath(outResult);
            result = queryResultAlt;
        }
        return result;
    }

    static processCaulipowerStepFourth(zombie, outResult) {
        let queryResultSixth = 0, queryResultSeventh = 0, isMatchAlt = 0, queryResultEighth = 0, randomRoll = 0, randomRollNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false;
        let queryResult = 0, board = 0, rtClass = 0, workItem = 0, rtClassNext = 0, isMatch = 0, queryResultNext = 0, isMatchNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0, queryResultExtra = 0, computedMetricNext = 0, workItemNext = 0, queryResultFifth = 0;
        let entityWeakRef = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, targetX = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, entityWeakRefSixth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0;
        PlantAnimRig_Caulipower.processCaulipowerStepTertiary(zombie, localDataFifth);
        zombie.onAnimComplete(2, 2048, localDataAux);
        entityWeakRefNext = outResult;
        entityWeakRefAlt = zombie;
        do {
            shouldJumpStep19 = false;
            if (localDataExtra != entityWeakRefAux) {
                resolvedEntity = WeakRef.resolve(entityWeakRefAux);
                queryResult = Engine.executeHelperVariant382(resolvedEntity);
                shouldJumpStep16 = false;
                if ((queryResult & 1) == 0) {
                    board = Board.getCurrent();
                    rtClass = PlantAnimRig_Caulipower.getStaticClass();
                    queryResultSixth = Board.spawnGridItemAtCell(board, rtClass);
                    WeakRef.initEmpty(entityWeakRefSixth);
                    WeakRef.copyAssign(entityWeakRefSixth, (resolvedEntity + 8));
                    WeakRef.initEmpty(entityWeakRefFifth);
                    WeakRef.copyAssign(entityWeakRefFifth, entityWeakRefSixth);
                    queryResultSeventh = PlantAnimRig_Caulipower.processCaulipowerStepSecondary(queryResultSixth, entityWeakRefFifth);
                    WeakRef.clear(entityWeakRefFifth);
                    WeakRef.clear(entityWeakRefSixth);
                    resolvedEntity = queryResultSeventh;
                    resolvedEntityNext = queryResultSixth;
                    shouldJumpStep15 = false;
                    if ((resolvedEntity & 1) == 0) {
                        entityWeakRefAux = entityWeakRefAux + 8;
                        shouldJumpStep15 = true;
                    }
                    if (shouldJumpStep15) {
                        shouldJumpStep16 = true;
                    }
                }
                if (shouldJumpStep16) {
                    shouldJumpStep19 = true;
                }
                if (!shouldJumpStep19) {
                    resolvedEntityNext = entityWeakRefAux + 8;
                    shouldJumpStep14 = false;
                    shouldJumpStep18 = false;
                    if (resolvedEntityNext != workItemSeventh) {
                        entityWeakRef = entityWeakRefAux;
                        do {
                            WeakRef.assign(entityWeakRef, (entityWeakRef + 8));
                            workItem = entityWeakRef;
                            entityWeakRef = entityWeakRef + 8;
                            resolvedEntity = workItem + 8;
                        } while (resolvedEntity != workItemSeventh);
                        if (resolvedEntityNext != resolvedEntity) {
                            shouldJumpStep14 = true;
                        }
                        shouldJumpStep17 = false;
                        if (!shouldJumpStep14) {
                            shouldJumpStep17 = true;
                        }
                        if (shouldJumpStep17) {
                            shouldJumpStep18 = true;
                        }
                    }
                    if (shouldJumpStep18) {
                        shouldJumpStep19 = true;
                    }
                    if (!shouldJumpStep19) {
                        if (!shouldJumpStep14) {
                            resolvedEntity = entityWeakRefAux;
                        }
                        do {
                            WeakRef.clear(resolvedEntityNext - 8);
                            resolvedEntityNext = resolvedEntityNext - 8;
                        } while (resolvedEntity != resolvedEntityNext);
                        shouldJumpStep19 = true;
                    }
                }
            }
        } while (shouldJumpStep19);
        WeakRef.initEmpty(entityWeakRefExtra);
        if (localDataExtra != localDataAux) {
            if (((localDataSixth - localDataFifth) >> 2) > 2) {
                localData = 0;
                localDataNext = 0;
                localDataAlt = 0;
                entityWeakRefSixth = 0;
                localDataTenth = 0;
                localDataSlot11 = 0;
                PlantAnimRig_Caulipower.processCaulipowerStepSeventh(localData, entityWeakRefSixth);
                if (resolvedEntity != 0) {
                    if (entityWeakRefAux != resolvedEntity) {
                        do {
                            WeakRef.clear(entityWeakRefAux - 8);
                            entityWeakRefAux = entityWeakRefAux - 8;
                        } while (resolvedEntity != entityWeakRefAux);
                        entityWeakRef = entityWeakRefSixth;
                    } else {
                        entityWeakRef = resolvedEntity;
                    }
                    Memory.release(entityWeakRef);
                }
                entityWeakRefSixth = 0;
                localDataTenth = 0;
                localDataSlot11 = 0;
                workItemAux = localDataNext;
                if (workItemAux < localDataAlt) {
                    Memory.writeInt64(workItemAux, 8, 0);
                    Memory.writeInt64(workItemAux, 16, 0);
                    Memory.writeInt64(workItemAux, 0);
                    Memory.writeBlock128(workItemAux, Memory.readBlock128(entityWeakRefSixth));
                    Memory.writeInt64(workItemAux, 16, localDataSlot11);
                    entityWeakRefSixth = 0;
                    localDataTenth = 0;
                    localDataSlot11 = 0;
                    localDataNext = localDataNext + 24;
                } else {
                    PlantAnimRig_Caulipower.processCaulipowerStepSeventh(localData, entityWeakRefSixth);
                    if (resolvedEntity != 0) {
                        if (entityWeakRefAux != resolvedEntity) {
                            do {
                                WeakRef.clear(entityWeakRefAux - 8);
                                entityWeakRefAux = entityWeakRefAux - 8;
                            } while (resolvedEntity != entityWeakRefAux);
                            entityWeakRef = entityWeakRefSixth;
                        } else {
                            entityWeakRef = resolvedEntity;
                        }
                        Memory.release(entityWeakRef);
                    }
                }
                entityWeakRefSixth = 0;
                localDataTenth = 0;
                localDataSlot11 = 0;
                workItemAux = localDataNext;
                if (workItemAux < localDataAlt) {
                    Memory.writeInt64(workItemAux, 8, 0);
                    Memory.writeInt64(workItemAux, 16, 0);
                    Memory.writeInt64(workItemAux, 0);
                    Memory.writeBlock128(workItemAux, Memory.readBlock128(entityWeakRefSixth));
                    Memory.writeInt64(workItemAux, 16, localDataSlot11);
                    entityWeakRefSixth = 0;
                    localDataTenth = 0;
                    localDataSlot11 = 0;
                    localDataNext = localDataNext + 24;
                } else {
                    PlantAnimRig_Caulipower.processCaulipowerStepSeventh(localData, entityWeakRefSixth);
                    if (resolvedEntity != 0) {
                        if (entityWeakRefAux != resolvedEntity) {
                            do {
                                WeakRef.clear(entityWeakRefAux - 8);
                                entityWeakRefAux = entityWeakRefAux - 8;
                            } while (resolvedEntity != entityWeakRefAux);
                            entityWeakRef = entityWeakRefSixth;
                        } else {
                            entityWeakRef = resolvedEntity;
                        }
                        Memory.release(entityWeakRef);
                    }
                }
                if (entityWeakRefAux != workItemSeventh) {
                    workItemEighth = 1;
                    workItemNinth = 24;
                    do {
                        resolvedEntity = WeakRef.resolve(entityWeakRefAux);
                        if (resolvedEntity != 0) {
                            rtClassNext = Zombie.getStaticClass();
                            isMatch = resolvedEntity.isInstanceOf(rtClassNext);
                            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
                        }
                        resolvedEntityNext = Memory.readInt64(entityWeakRefAlt, 16);
                        targetX = entityWeakRefAlt.positionX;
                        if (targetX != resolvedEntityNext) {
                            do {
                                isMatchAlt = WeakRef.areEqual(resolvedEntityNext, localDataSeventh);
                                shouldJumpStep13 = false;
                                if ((isMatchAlt & 1) == 0) {
                                    resolvedEntityNext = resolvedEntityNext + 8;
                                    if (targetX != resolvedEntityNext) {
                                        shouldJumpStep13 = true;
                                    }
                                }
                            } while (shouldJumpStep13);
                            targetX = entityWeakRefAlt.positionX;
                        }
                        if (targetX == resolvedEntityNext) {
                            queryResultEighth = PlantAnimRig_Caulipower.processCaulipowerStepSixth(entityWeakRefAlt, resolvedEntity);
                            if ((queryResultEighth & 1) == 0) {
                                resolvedEntityNext = WeakRef.resolve(resolvedEntity + 160);
                                if ((Memory.readUint8(resolvedEntityNext, 234)) != 0) {
                                    workItemAux = 0;
                                } else {
                                    if (resolvedEntity != 0) {
                                        queryResultNext = PlantAnimRig_Caulipower.getStaticClassVariant2();
                                        isMatchNext = resolvedEntity.isInstanceOf(queryResultNext);
                                        workItemAux = ((isMatchNext & 1) != 0) ? resolvedEntity : 0;
                                    } else {
                                        workItemAux = 0;
                                    }
                                    workItemAux = (workItemAux != 0) ? workItemEighth : (workItemEighth + 1);
                                }
                                workItemExtra = localData;
                                resolvedEntity = Memory.readInt64((localData + (workItemAux * workItemNinth)) + 8);
                                resolvedEntityNext = (localData + (workItemAux * workItemNinth)) + 8;
                                if (Memory.readInt64((workItemExtra + (workItemAux * workItemNinth)) + 8) != Memory.readInt64(((workItemExtra + (workItemAux * workItemNinth)) + 8) + 8)) {
                                    WeakRef.initEmpty(resolvedEntity);
                                    WeakRef.copyAssign(resolvedEntity, localDataSeventh);
                                    Memory.writeInt64(resolvedEntityNext, (Memory.readInt64(resolvedEntityNext) + 8));
                                } else {
                                    Engine.executeHelperVariant376((workItemExtra + (workItemAux * workItemNinth)), localDataSeventh);
                                }
                            }
                        }
                        entityWeakRefAux = entityWeakRefAux + 8;
                    } while (entityWeakRefAux != workItemSeventh);
                }
                localDataSlot13 = 0;
                localDataSlot14 = 0;
                localDataSlot12 = 0;
                localDataTenth = 0;
                localDataSlot11 = 0;
                entityWeakRefSixth = 0;
                if (Memory.readInt64(localData, 8) == Memory.readInt64(localData)) {
                    workItemAlt = 0;
                    workItemAux = 0;
                } else {
                    workItemAux = localDataTenth;
                    workItemExtra = entityWeakRefSixth;
                    workItemSixth = localDataTenth - entityWeakRefSixth;
                    entityWeakRefAlt = Memory.readInt32(localDataFifth);
                    shouldJumpStep12 = false;
                    if ((workItemAux - workItemExtra) != 0) {
                        workItemExtra = workItemExtra + 4;
                        workItemFifth = 0;
                        workItemSixth = workItemSixth >> 3;
                        shouldJumpStep11 = false;
                        do {
                            shouldJumpStep10 = false;
                            if ((Memory.readInt32(workItemExtra - 4)) == 0) {
                                localDataSlot12 = (entityWeakRefAlt) - (Memory.readInt32(workItemExtra));
                                Memory.writeInt32(workItemExtra, (entityWeakRefAlt));
                                workItemAlt = (entityWeakRefAlt) - (Memory.readInt32(workItemExtra));
                                shouldJumpStep10 = true;
                            }
                            if (shouldJumpStep10) {
                                shouldJumpStep11 = true;
                                break;
                            }
                            workItemExtra = workItemExtra + 8;
                            workItemFifth = workItemFifth + 1;
                        } while (workItemFifth < workItemSixth);
                        if (shouldJumpStep11) {
                            shouldJumpStep12 = true;
                        }
                    }
                    if (!shouldJumpStep12) {
                        localDataSeventh = 0;
                        localDataEighth = entityWeakRefAlt;
                        if (localDataSlot11 > workItemAux) {
                            Memory.writeInt64(workItemAux, localDataSeventh);
                            localDataTenth = localDataTenth + 8;
                        } else {
                            PlantAnimRig_Caulipower.processCaulipowerStepVariant2(entityWeakRefSixth, localDataSeventh);
                        }
                        localDataSlot12 = localDataSlot12 + (entityWeakRefAlt);
                        workItemAlt = localDataSlot12 + (entityWeakRefAlt);
                    }
                    workItemAux = 1;
                }
                if (Memory.readInt64(localData, 32) != Memory.readInt64(localData, 24)) {
                    workItemAux = localDataTenth;
                    workItemExtra = entityWeakRefSixth;
                    workItemSixth = localDataTenth - entityWeakRefSixth;
                    entityWeakRefAlt = Memory.readInt32(localDataFifth, 4);
                    shouldJumpStep9 = false;
                    if ((workItemAux - workItemExtra) != 0) {
                        workItemExtra = workItemExtra + 4;
                        workItemFifth = 0;
                        workItemSixth = workItemSixth >> 3;
                        shouldJumpEighth = false;
                        do {
                            shouldJumpSeventh = false;
                            if ((Memory.readInt32(workItemExtra - 4)) == 1) {
                                localDataSlot12 = ((entityWeakRefAlt) - (Memory.readInt32(workItemExtra))) + (workItemAlt);
                                Memory.writeInt32(workItemExtra, (entityWeakRefAlt));
                                workItemAlt = ((entityWeakRefAlt) - (Memory.readInt32(workItemExtra))) + (workItemAlt);
                                shouldJumpSeventh = true;
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                                break;
                            }
                            workItemExtra = workItemExtra + 8;
                            workItemFifth = workItemFifth + 1;
                        } while (workItemFifth < workItemSixth);
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                        }
                    }
                    if (!shouldJumpStep9) {
                        localDataSeventh = 1;
                        localDataEighth = entityWeakRefAlt;
                        if (localDataSlot11 > workItemAux) {
                            Memory.writeInt64(workItemAux, localDataSeventh);
                            localDataTenth = localDataTenth + 8;
                        } else {
                            PlantAnimRig_Caulipower.processCaulipowerStepVariant2(entityWeakRefSixth, localDataSeventh);
                        }
                        localDataSlot12 = localDataSlot12 + (entityWeakRefAlt);
                        workItemAlt = localDataSlot12 + (entityWeakRefAlt);
                    }
                    workItemAux = 1;
                }
                if (Memory.readInt64(localData, 56) != Memory.readInt64(localData, 48)) {
                    workItemAux = localDataTenth;
                    workItemExtra = entityWeakRefSixth;
                    workItemSixth = localDataTenth - entityWeakRefSixth;
                    entityWeakRefAlt = Memory.readInt32(localDataFifth, 8);
                    shouldJumpSixth = false;
                    if ((workItemAux - workItemExtra) != 0) {
                        workItemExtra = workItemExtra + 4;
                        workItemFifth = 0;
                        workItemSixth = workItemSixth >> 3;
                        shouldJumpFifth = false;
                        do {
                            shouldJumpFourth = false;
                            if ((Memory.readInt32(workItemExtra - 4)) == 2) {
                                localDataSlot12 = ((entityWeakRefAlt) - (Memory.readInt32(workItemExtra))) + (workItemAlt);
                                Memory.writeInt32(workItemExtra, (entityWeakRefAlt));
                                workItemAlt = ((entityWeakRefAlt) - (Memory.readInt32(workItemExtra))) + (workItemAlt);
                                shouldJumpFourth = true;
                            }
                            if (shouldJumpFourth) {
                                shouldJumpFifth = true;
                                break;
                            }
                            workItemExtra = workItemExtra + 8;
                            workItemFifth = workItemFifth + 1;
                        } while (workItemFifth < workItemSixth);
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                    }
                    if (!shouldJumpSixth) {
                        localDataSeventh = 2;
                        localDataEighth = entityWeakRefAlt;
                        if (localDataSlot11 > workItemAux) {
                            Memory.writeInt64(workItemAux, localDataSeventh);
                            localDataTenth = localDataTenth + 8;
                        } else {
                            PlantAnimRig_Caulipower.processCaulipowerStepVariant2(entityWeakRefSixth, localDataSeventh);
                        }
                        localDataSlot12 = localDataSlot12 + (entityWeakRefAlt);
                        workItemAlt = localDataSlot12 + (entityWeakRefAlt);
                    }
                    workItemAux = 1;
                }
                if (((workItemAux) & 1) != 0) {
                    if (localDataSlot13 != 0) {
                        queryResultAlt = Engine.executeHelperVariant814();
                        entityWeakRef = queryResultAlt;
                    } else {
                        localDataSeventh = 0;
                        localDataNinth = workItemAlt - 1;
                        queryResultAux = RandomGenerator.getGlobal();
                        randomRoll = RandomGenerator.nextInt(localDataSeventh, queryResultAux, localDataSeventh);
                        entityWeakRef = randomRoll;
                    }
                    workItemFifth = entityWeakRefSixth;
                    workItemSixth = localDataTenth - entityWeakRefSixth;
                    shouldJumpThird = false;
                    if ((localDataTenth - workItemFifth) != 0) {
                        workItemAux = 0;
                        workItemExtra = 0;
                        workItemFifth = workItemFifth + 4;
                        workItemSixth = workItemSixth >> 3;
                        shouldJumpSecond = false;
                        do {
                            workItemExtra = (Memory.readInt32(workItemFifth)) + (workItemExtra);
                            shouldJumpFirst = false;
                            if ((entityWeakRef) < workItemExtra) {
                                workItemAux = Memory.readInt32(workItemFifth - 4);
                                shouldJumpFirst = true;
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                                break;
                            }
                            workItemAux = workItemAux + 1;
                            workItemFifth = workItemFifth + 8;
                        } while (workItemAux < workItemSixth);
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                    }
                    if (!shouldJumpThird) {
                        workItemAux = 0;
                    }
                    computedMetric = Memory.readInt64((localData + (workItemAux * 24)) + 8) - Memory.readInt64(localData + (workItemAux * 24));
                    localDataSeventh = 0;
                    localDataNinth = ((computedMetric << 29) >> 32) - 1;
                    queryResultExtra = RandomGenerator.getGlobal();
                    randomRollNext = RandomGenerator.nextInt(localDataSeventh, queryResultExtra, localDataSeventh);
                    computedMetricNext = Memory.readInt64(localData + (workItemAux * 24)) + (randomRollNext << 3);
                    WeakRef.copyAssign(entityWeakRefExtra, computedMetricNext);
                    entityWeakRefAlt = localData + (workItemAux * 24);
                }
                if (localDataSlot14 != 0) {
                    entityWeakRef = localDataSlot13;
                    if (entityWeakRef != 0) {
                        Memory.release(entityWeakRef);
                    }
                }
                localDataSlot13 = 0;
                entityWeakRef = entityWeakRefSixth;
                if (entityWeakRef != 0) {
                    localDataTenth = entityWeakRef;
                    Memory.release(entityWeakRef);
                }
                if (entityWeakRefAux != 0) {
                    if (resolvedEntityNext != entityWeakRefAux) {
                        resolvedEntity = resolvedEntityNext;
                        do {
                            workItemNext = resolvedEntity;
                            resolvedEntity = resolvedEntity - 24;
                            workItemSeventh = Memory.readInt64(workItemNext - 24);
                            if (Memory.readInt64(resolvedEntity) != 0) {
                                entityWeakRefAlt = Memory.readInt64(resolvedEntityNext - 16);
                                if (entityWeakRefAlt != workItemSeventh) {
                                    do {
                                        WeakRef.clear(entityWeakRefAlt - 8);
                                        entityWeakRefAlt = entityWeakRefAlt - 8;
                                    } while (workItemSeventh != entityWeakRefAlt);
                                    entityWeakRef = Memory.readInt64(resolvedEntity);
                                } else {
                                    entityWeakRef = workItemSeventh;
                                }
                                Memory.writeInt64(resolvedEntityNext - 16, workItemSeventh);
                                Memory.release(entityWeakRef);
                            }
                            resolvedEntityNext = resolvedEntity;
                        } while (resolvedEntityNext != entityWeakRefAux);
                        entityWeakRef = localData;
                    } else {
                        entityWeakRef = entityWeakRefAux;
                    }
                    Memory.release(entityWeakRef);
                }
            }
        }
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRefExtra);
        WeakRef.clear(entityWeakRefExtra);
        if (entityWeakRefAlt != 0) {
            if (entityWeakRefNext != entityWeakRefAlt) {
                do {
                    WeakRef.clear(entityWeakRefNext - 8);
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (entityWeakRefAlt != entityWeakRefNext);
                entityWeakRef = localDataAux;
                Memory.release(entityWeakRef);
                entityWeakRef = localDataFifth;
                if (entityWeakRef != 0) {
                    localDataSixth = entityWeakRef;
                    queryResultFifth = Memory.release(entityWeakRef);
                    entityWeakRef = queryResultFifth;
                }
                return entityWeakRef;
            }
            entityWeakRef = entityWeakRefAlt;
            Memory.release(entityWeakRef);
        }
        entityWeakRef = localDataFifth;
        if (entityWeakRef != 0) {
            localDataSixth = entityWeakRef;
            queryResultFifth = Memory.release(entityWeakRef);
            entityWeakRef = queryResultFifth;
        }
        return entityWeakRef;
    }

    static playUiPowerUpFlickSecondarySound(zombie) {
        let isMatch = 0, queryResultSeventh = 0, queryResultNinth = 0, workItemSlot13 = 0, workItemSlot14 = 0, allocatedBufferNext = 0, queryResultTenth = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0;
        let workItemSlot18 = 0, workItemSlot19 = 0, queryResultFifth = 0, queryResultEighth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, enterBranchStep9 = false;
        let queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, board = 0, rtClass = 0, queryResultAlt = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, queryResultAux = 0, queryResultExtra = 0;
        let targetX = 0, workItemExtra = 0, resolvedEntity = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, resolvedEntityNext = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0;
        let computedMetricFifth = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRef = 0, localDataSixth = 0, localDataSeventh = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataEighth = 0;
        workItemFifth = queryResultFifth;
        workItemNinth = ThreadRuntime.getThreadLocalStorage();
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        let queryResultSixth = WeakRef.clear(entityWeakRefAlt);
        targetX = queryResultSixth;
        shouldJumpThird = false;
        shouldJumpSeventh = false;
        enterBranchEighth = false;
        while (true) {
            if (enterBranchEighth || ((Memory.readInt32(workItemFifth, 452)) > 0)) {
                enterBranchStep9 = Boolean(enterBranchEighth);
                if (!enterBranchStep9) {
                    localDataAlt = entityWeakRefAux + 40;
                    localDataAux = entityWeakRefAux + 8;
                    localDataNext = Sexy_Delegate1_Zombie.ClassDescriptor;
                    workItemSixth = zombie + 16;
                    workItemSeventh = "Caulipower FlickOff or PushBack";
                    workItemTenth = zombie + 24;
                    workItemSlot11 = 0;
                    workItemSlot12 = "Play_UI_PowerUp_Flick_Secondary";
                    computedMetric = 400.0;
                    computedMetricNext = -1120.0;
                    computedMetricAux = 850.0;
                    computedMetricExtra = 150.0;
                    shouldJumpSecond = false;
                    shouldJumpSixth = false;
                }
                do {
                    if (!enterBranchStep9) {
                        PlantAnimRig_Caulipower.processCaulipowerStepFourth(zombie, entityWeakRefNext);
                        WeakRef.initEmpty(entityWeakRef);
                        isMatch = WeakRef.areEqual(entityWeakRefNext, entityWeakRef);
                        WeakRef.clear(entityWeakRef);
                        shouldJumpFifth = false;
                        if ((isMatch & 1) != 0) {
                            zombie.playReloadLoopAnim();
                            queryResult = WeakRef.clear(entityWeakRefNext);
                            targetX = queryResult;
                            shouldJumpFifth = true;
                        }
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                            break;
                        }
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                        targetX = zombie.positionX;
                        if (targetX < (zombie.positionZ)) {
                            WeakRef.copyHandle(targetX, entityWeakRef);
                            Memory.writeInt64(workItemTenth, (Memory.readInt64(workItemTenth) + 8));
                        } else {
                            Engine.executeHelperVariant169(workItemSixth, entityWeakRef);
                        }
                        WeakRef.clear(entityWeakRef);
                        resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
                        queryResultNext = resolvedEntityNext.isHeavyGargantuar();
                        shouldJumpFirst = false;
                        if ((queryResultNext & 1) != 0) {
                            resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
                            entityWeakRef = 0;
                            localDataSixth = 0;
                            localDataSeventh = 0;
                            allocatedBuffer = Memory.allocate(32);
                            localDataSeventh = allocatedBuffer;
                            Memory.writeBlock128(allocatedBuffer + 15, Memory.readBlock128(workItemSeventh + 15));
                            Memory.writeBlock128(allocatedBuffer, Memory.readBlock128(workItemSeventh));
                            Memory.writeBlock128(entityWeakRef, Memory.readBlock128(localData));
                            Memory.writeUint8(allocatedBuffer, 31, 0);
                            queryResultSeventh = PlantAnimRig_Caulipower.processChomperStepSecondary(resolvedEntityNext, Memory.readInt64(zombie, 8), entityWeakRef);
                            resolvedEntityNext = queryResultSeventh;
                            if (((resolvedEntityNext) & 1) == 0) {
                                shouldJumpFirst = true;
                            }
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                            break;
                        }
                        board = Board.getCurrent();
                        rtClass = ZombieTosserSubSystem.getStaticClass();
                        Board.spawnGridItemAtCell(board, rtClass);
                        workItemEighth = queryResultEighth;
                        resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
                        WeakRef.initFromObject(entityWeakRefAux, 0);
                        Memory.writeInt64(localDataAux, 0);
                        Memory.writeInt64(localDataAux, 8, 0);
                        Memory.writeInt64(localDataAux, 16, 0);
                        Memory.writeInt64(localDataAlt, 0);
                        Memory.writeInt64(localDataAlt, 8, 0);
                        Memory.writeInt32(localDataAlt, 24, 0);
                        Memory.writeInt64(localDataAlt, 16, 0);
                        queryResultNinth = PlantAnimRig_Caulipower.processCaulipowerStep(resolvedEntityNext, workItemEighth, entityWeakRefAux, 0, Memory.readInt64(zombie, 8), Memory.readFloat32(workItemFifth, 460), Memory.readFloat32(workItemFifth, 464), Memory.readFloat32(workItemFifth, 468));
                        resolvedEntityNext = queryResultNinth;
                        WeakRef.clear(entityWeakRefAux);
                        if (((resolvedEntityNext) & 1) != 0) {
                            queryResultAlt = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot2);
                            localDataEighth = workItemSlot11;
                            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                            workItemExtra = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                            workItem = workItemSixth;
                            workItemSixth = Memory.readInt64(queryResultAlt, 8);
                            workItemNext = workItemSeventh;
                            workItemSeventh = workItem;
                            resolvedEntityNext = engine.messageRouter;
                            workItemEighth = Memory.readInt64(queryResultAlt);
                            workItemAlt = workItemTenth;
                            workItemTenth = workItemSlot12;
                            workItemSlot11 = workItemAlt;
                            workItemSlot12 = workItemNext;
                            if (workItemEighth != workItemSlot12) {
                                do {
                                    workItemEighth.registerOrSerializeFields(0);
                                    workItemEighth = workItemEighth + 48;
                                } while (workItemSixth != workItemEighth);
                                workItemExtra = Memory.readInt32(resolvedEntityNext, 80);
                            }
                            Memory.writeInt32(resolvedEntityNext, 80, ((workItemExtra) - 1));
                            workItemSixth = workItemSeventh;
                            workItemSeventh = workItemSlot12;
                            workItemAux = workItemTenth;
                            workItemTenth = workItemSlot11;
                            workItemSlot11 = localDataEighth;
                            workItemSlot12 = workItemAux;
                            if (((workItemExtra) - 1) == 0) {
                                MessageRouter.flushDeferred(resolvedEntityNext);
                            }
                        }
                    }
                    enterBranchEighth = false;
                    queryResultAux = WeakRef.clear(entityWeakRefNext);
                    targetX = queryResultAux;
                    workItemSlot11 = (workItemSlot11) + 1;
                } while (workItemSlot11 < (Memory.readInt32(workItemFifth, 452)));
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                }
                if (!shouldJumpSeventh) {
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                }
            } else {
                workItemTenth = zombie + 24;
            }
            if (!shouldJumpSeventh) {
                skipSectionFourth = Boolean(shouldJumpThird);
            }
            if (!skipSectionFourth) {
                resolvedEntity = zombie.positionX;
            }
            if (!skipSectionFourth) {
                workItemFifth = Memory.readInt64(zombie, 16);
            }
            if (!skipSectionFourth) {
                if (resolvedEntity != workItemFifth) {
                    do {
                        queryResultExtra = WeakRef.clear(resolvedEntity - 8);
                        targetX = queryResultExtra;
                        resolvedEntity = resolvedEntity - 8;
                    } while (workItemFifth != resolvedEntity);
                }
            }
            if (!skipSectionFourth) {
                Memory.writeInt64(workItemTenth, workItemFifth);
            }
            if (!skipSectionFourth) {
                return targetX;
            }
            skipSectionFourth = false;
            resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
            workItemSlot13 = resolvedEntityNext;
            computedMetricAlt = Memory.readFloat32(workItemSlot13, 24);
            resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
            workItemSlot14 = resolvedEntityNext;
            workItemEighth = Memory.readInt32(workItemSlot14, 28);
            resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
            Memory.writeFloat32(localDataExtra, (computedMetricAlt + computedMetricAux));
            Memory.writeFloat32(localDataFifth, Math.max(resolvedEntityNext.positionZ, computedMetricExtra));
            resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
            PlantAnimRig_Caulipower.processBoulderProjectileStepVariant9(resolvedEntityNext, localDataExtra, computedMetricFifth, elapsedDuration);
            resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
            entityWeakRef = 0;
            localDataSixth = 0;
            localDataSeventh = 0;
            allocatedBufferNext = Memory.allocate(32);
            localDataSeventh = allocatedBufferNext;
            Memory.writeBlock128(allocatedBufferNext + 15, Memory.readBlock128(workItemSlot12 + 15));
            Memory.writeBlock128(allocatedBufferNext, Memory.readBlock128(workItemSlot12));
            Memory.writeBlock128(entityWeakRef, Memory.readBlock128(localData));
            Memory.writeUint8(allocatedBufferNext, 31, 0);
            BoardEntity.playSound(resolvedEntityNext, entityWeakRef, 0.0);
            queryResultTenth = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot2);
            localDataEighth = workItemSlot11;
            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
            workItemExtra = (Memory.readInt32(engine.messageRouter + 80)) + 1;
            workItemSlot15 = workItemSixth;
            workItemSixth = Memory.readInt64(queryResultTenth, 8);
            workItemSlot16 = workItemSeventh;
            workItemSeventh = workItemSlot15;
            resolvedEntityNext = engine.messageRouter;
            workItemEighth = Memory.readInt64(queryResultTenth);
            workItemSlot17 = workItemNinth;
            workItemNinth = workItemTenth;
            workItemTenth = workItemSlot12;
            workItemSlot11 = workItemSlot17;
            workItemSlot12 = workItemSlot16;
            if (workItemEighth != workItemSlot12) {
                do {
                    workItemEighth.registerOrSerializeFields(2);
                    workItemEighth = workItemEighth + 48;
                } while (workItemSixth != workItemEighth);
                workItemExtra = Memory.readInt32(resolvedEntityNext, 80);
            }
            Memory.writeInt32(resolvedEntityNext, 80, ((workItemExtra) - 1));
            workItemSixth = workItemSeventh;
            workItemSeventh = workItemSlot12;
            workItemSlot18 = workItemNinth;
            workItemNinth = workItemSlot11;
            workItemSlot19 = workItemTenth;
            workItemTenth = workItemSlot18;
            workItemSlot11 = localDataEighth;
            workItemSlot12 = workItemSlot19;
            if (((workItemExtra) - 1) == 0) {
                MessageRouter.flushDeferred(resolvedEntityNext);
            }
            enterBranchEighth = true; continue;
            break;
        }
    }

    static processCaulipowerStepSixth(zombie, target) {
        let queryResultNext = 0;
        let workItem = 0, resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        let queryResult = PlantCaulipower.processCaulipowerStepEighth((resolvedEntity + 504), target);
        if ((queryResult & 1) != 0) {
            workItem = 1;
        } else {
            queryResultNext = target.isFlyingOrElevated();
            workItem = queryResultNext ^ 1;
        }
        return (workItem) & 1;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Caulipower", 1072);
        }
    }

    static processCaulipowerStepSeventh(zombie, target) {
        let allocatedBuffer = 0, workItemSixth = 0, queryResult = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, computedMetricAux = 0, workItemExtra = 0, workItemFifth = 0;
        computedMetric = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 12297829382473034411) + 1;
        computedMetricNext = Memory.readInt64(zombie);
        computedMetricAlt = 12297829382473034411;
        entityWeakRef = zombie;
        workItemAux = target;
        computedMetricAux = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 12297829382473034411;
        workItemExtra = 768614336404564650;
        if (computedMetric <= workItemExtra) {
            computedMetricNext = ((Memory.readInt64(zombie, 16) - computedMetricNext) >> 3) * computedMetricAlt;
            stepGuard: {
                if (computedMetricNext <= (384307168202282324)) {
                    workItemExtra = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                    if (workItemExtra == 0) {
                        result = 0;
                        break stepGuard;
                    }
                }
                allocatedBuffer = Memory.allocate((workItemExtra + (workItemExtra << 1)) << 3);
                result = allocatedBuffer;
            }
            Memory.writeInt64((result + (computedMetricAux * 24)) + 8, 0);
            Memory.writeInt64((result + (computedMetricAux * 24)) + 16, 0);
            Memory.writeBlock128((result + (computedMetricAux * 24)), Memory.readBlock128(target));
            Memory.writeInt64((result + (computedMetricAux * 24)) + 16, Memory.readInt64(target, 16));
            Memory.writeInt64(target, 8, 0);
            Memory.writeInt64(target, 16, 0);
            Memory.writeInt64(target, 0);
            computedMetric = result + (computedMetricAux * 24);
            computedMetricNext = result + (workItemExtra * 24);
            computedMetricAlt = (result + (computedMetricAux * 24)) + 24;
            workItemNext = Memory.readInt64(zombie, 8);
            computedMetricAux = Memory.readInt64(zombie);
            if (workItemNext != computedMetricAux) {
                workItem = 0;
                workItemAlt = computedMetricAux - workItemNext;
                do {
                    Memory.writeInt64((computedMetric + workItem) - 16, 0);
                    Memory.writeInt64((computedMetric + workItem) - 8, 0);
                    Memory.writeInt64((computedMetric + workItem) - 24, 0);
                    Memory.writeBlock128((computedMetric + workItem) - 24, Memory.readBlock128((workItemNext + workItem) - 24));
                    Memory.writeInt64((computedMetric + workItem) - 8, Memory.readInt64((workItemNext + workItem) - 8));
                    Memory.writeInt64((workItemNext + workItem) - 24, 0);
                    Memory.writeInt64((workItemNext + workItem) - 16, 0);
                    Memory.writeInt64((workItemNext + workItem) - 8, 0);
                    workItem = workItem - 24;
                } while (workItemAlt != workItem);
                computedMetric = computedMetric + workItem;
                workItemAux = Memory.readInt64(zombie);
                computedMetricAux = Memory.readInt64(zombie, 8);
            } else {
                workItemAux = computedMetricAux;
            }
            Memory.writeInt64(zombie, computedMetric);
            Memory.writeInt64(zombie, 8, computedMetricAlt);
            Memory.writeInt64(zombie, 16, computedMetricNext);
            if (computedMetricAux != workItemAux) {
                workItemExtra = computedMetricAux;
                do {
                    workItemSixth = workItemExtra;
                    workItemExtra = workItemExtra - 24;
                    workItemFifth = Memory.readInt64(workItemSixth - 24);
                    if (Memory.readInt64(workItemExtra) != 0) {
                        entityWeakRef = Memory.readInt64(computedMetricAux - 16);
                        if (entityWeakRef != workItemFifth) {
                            do {
                                WeakRef.clear(entityWeakRef - 8);
                                entityWeakRef = entityWeakRef - 8;
                            } while (workItemFifth != entityWeakRef);
                            result = Memory.readInt64(workItemExtra);
                        } else {
                            result = workItemFifth;
                        }
                        Memory.writeInt64(computedMetricAux - 16, workItemFifth);
                        queryResult = Memory.release(result);
                        result = queryResult;
                    }
                    computedMetricAux = workItemExtra;
                } while (computedMetricAux != workItemAux);
            }
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

}
