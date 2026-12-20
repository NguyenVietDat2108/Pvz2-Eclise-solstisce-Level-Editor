/**
 * PlantBowlingBulb extends PlantFramework
 * Hierarchy: PlantBowlingBulb -> PlantFramework -> RtObject
 */
"use strict";

export class PlantBowlingBulb extends PlantFramework {
    constructor() {
        super();
        this.lastCoconutCreation = null;
        this.coconutOwned = [];
        this.currentRegenOrder = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!PlantBowlingBulb._cachedRtClass) {
            PlantBowlingBulb._cachedRtClass = RtClass.create("PlantBowlingBulb", PlantFramework.getStaticClass());
            PlantBowlingBulb.registerReflection();
        }
        return PlantBowlingBulb._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = PlantBowlingBulb.ClassDescriptor;
        result = this.coconutOwned;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0;
        this.classDescriptor = PlantBowlingBulb.ClassDescriptor;
        result = this.coconutOwned;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let propsNext = 0;
        let workItem = 0, workItemNext = 0, timeMgr = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0;
        let props = this.getProps();
        workItemNext = this;
        if ((Memory.readInt32(props, 452)) >= 1) {
            timeMgr = this.coconutOwned;
            workItemAlt = 0;
            workItemAux = 1;
            do {
                localData = workItemAux;
                workItem = this.cachedHandle;
                if (workItem < this.cachedHandleSecondary) {
                    Memory.writeInt32(workItem, (workItemAux));
                    this.cachedHandle = workItem + 4;
                } else {
                    PlantBowlingBulb.processBowlingBulbStepTertiary(timeMgr, localData);
                }
                propsNext = this.getProps();
                workItemAlt = (workItemAlt) + 1;
            } while (workItemAlt < (Memory.readInt32(propsNext, 452)));
        }
        this.processBowlingBulbStepSecondary();
        timeMgr = TimeManager.getInstance();
        this.lastCoconutCreation = BitUtils.toInt32Bits(timeMgr.curTime);
        let propsAlt = this.getProps();
        this.currentRegenOrder = Memory.readInt32(propsAlt, 460);
        let animRig = Plant.getAnimRig(this.plant);
        workItemNext = animRig;
        let workItemExtra = rt_dynamic_cast<PlantAnimRig_BowlingBulb>workItemNext;
        Memory.writeUint8(workItemExtra, 1060, 0);
        return workItemExtra != null;
    }

    onPlantEatenByZombie() {
        let resolvedEntity = 0, workItem = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        let queryResult = this.getFootprintTileDimensions(1);
        localData = queryResult;
        this.computeActionTriggerRect(1, localDataNext);
        this.findPrimaryTarget(localDataNext, 1, localData, entityWeakRef);
        workItem = Memory.readInt64(this.classDescriptor + 144);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        FunctionPointer.invoke(workItem)(this, resolvedEntity, 1);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    updateCombatActions(target, context) {
        let workItemSeventh = 0, workItemEighth = 0, queryResult = 0, workItemNinth = 0, computedMetricAux = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, resolvedEntity = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        workItem = target;
        workItemNext = context;
        workItemAlt = this.coconutOwned;
        workItemAux = Memory.readInt32(this.coconutOwned);
        shouldJumpFirst = false;
        shouldJumpThird = false;
        if ((Memory.readInt32(workItemAlt)) != 2) {
            if ((workItemAux) != 1) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                workItemAux = 0;
                shouldJumpFirst = true;
            }
        }
        skipSectionFourth = Boolean(shouldJumpThird);
        if (!skipSectionFourth) {
            skipSectionSecond = Boolean(shouldJumpFirst);
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                workItemAux = 0;
            }
        }
        repeatStep8: while (true) {
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    workItemSeventh = ((Memory.readInt32(workItemAlt + (workItemAux << 2))) != 2) ? (workItemNext) : (0 + 1);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    workItemEighth = workItemAux;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    workItemAux = workItemAux;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    workItemFifth = Memory.readInt32(workItemAlt + (workItemEighth << 2));
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    workItemSixth = workItemSeventh;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if (workItemSixth == 0) {
                        workItemSixth = ((workItemAux) == 2) ? 3 : (((workItemAux) == 1) << 1);
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Memory.writeInt32(workItemAlt + (workItemAux << 2), 0);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Memory.writeInt32(this.plant + 264, (workItemSixth));
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    queryResult = Plant.updateCombatCooldowns(this.plant, workItem, (workItemSixth));
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    workItemNinth = (workItemFifth) != 2;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    workItemFifth = queryResult;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if (!workItemNinth) {
                        Memory.writeInt64(workItemFifth, 248, 4096);
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    computedMetricAux = Memory.readFloat32((Memory.readInt64(resolvedEntity, 152) + (workItemSixth * 120)) + 44);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    PlantBowlingBulb.processBowlingBulbStep(computedMetric, this.plant.conditionTracker);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    localData = PlantConditionTracker.ClassDescriptor;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    workItemAlt = PlantConditionTracker.ClassDescriptor;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    computedMetricAlt = computedMetricAux;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if ((Memory.readUint8(localDataAux)) != 0) {
                        computedMetric.registerOrSerializeFields();
                        Memory.writeUint8(localDataAux, 0);
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    computedMetricNext = simd_scvtf(computedMetricAlt);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    localData = EntityConditionTracker_Plant_PlantConditions.ClassDescriptor;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    WeakRef.clear((computedMetric + 136), computedMetricNext, Memory.readFloat32(localDataAlt));
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    result = localDataAux;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    computedMetricAlt = Memory.readFloat32(localDataAlt) * computedMetricNext;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if (result != 0) {
                        Memory.release(result);
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    result = localDataNext;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    workItemSixth = computedMetricAlt;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if (result != 0) {
                        Memory.release(result);
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    result = localDataExtra;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if (result != 0) {
                        Memory.release(result);
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if ((workItemSixth) != 0) {
                        Memory.writeFloat32(workItemFifth, 236, workItemSixth);
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Memory.writeInt32(this.plant + 264, -1);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    return workItemFifth;
                }
            }
            skipSectionFourth = false;
            if (!skipSectionSecond) {
                workItemAux = -1;
            }
            skipSectionSecond = false;
            workItemExtra = Memory.readInt32(workItemAlt, 4);
            shouldJumpSeventh = false;
            stepGuard: {
                shouldJumpSixth = false;
                if (workItemExtra != 2) {
                    if ((workItemExtra) == 1) {
                        workItemAux = ((workItemAux) != -1) ? (workItemAux) : (0 + 1);
                    }
                    workItemExtra = Memory.readInt32(workItemAlt, 8);
                    shouldJumpFifth = false;
                    if (workItemExtra == 2) {
                        workItemAux = 2;
                        shouldJumpFifth = true;
                    }
                    if (shouldJumpFifth) {
                        shouldJumpSixth = true;
                    }
                    if (!shouldJumpSixth) {
                        if ((workItemExtra) != 1) break stepGuard;
                        workItemAux = ((workItemAux) == -1) ? 2 : (workItemAux);
                        shouldJumpSixth = true;
                    }
                }
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                }
                if (!shouldJumpSeventh) {
                    workItemAux = 1;
                    shouldJumpSeventh = true;
                }
            }
            if (shouldJumpSeventh) {
                continue repeatStep8;
            }
            if ((workItemAux) == -1) {
                return 0;
            }
            continue repeatStep8;
            break;
        }
    }

    onActionCooldownReset() {
        let workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0, elapsedDuration = 0.0, computedMetricAlt = 0.0, elapsedDurationNext = 0.0, computedMetricAux = 0.0;
        result = this;
        workItem = this.cachedHandle;
        workItemNext = this.coconutOwned;
        if (result.coconutOwned != result.cachedHandle) {
            workItemAlt = (((workItem - 4) - workItemNext) >> 2) + 1;
            if (workItemAlt < 8) {
                workItemAlt = 0;
            } else {
                workItemSixth = workItemNext;
                workItemNext = workItemNext + ((workItemAlt & 9223372036854775800) << 2);
                workItemAux = workItemAlt & 9223372036854775800;
                workItemExtra = workItemSixth + 16;
                workItemFifth = workItemAlt & 9223372036854775800;
                computedMetricNext = 0.0;
                elapsedDuration = simd_splat_imm(8589934594);
                computedMetricAlt = 0.0;
                do {
                    elapsedDurationNext = simd_cmeq_4s(Memory.readBlock128(workItemExtra - 16), elapsedDuration);
                    computedMetricAux = simd_cmeq_4s(Memory.readBlock128(workItemExtra), elapsedDuration);
                    computedMetricNext = simd_sub_4s(computedMetricNext, elapsedDurationNext);
                    computedMetricAlt = simd_sub_4s(computedMetricAlt, computedMetricAux);
                    workItemExtra = workItemExtra + 32;
                    workItemFifth = workItemFifth - 8;
                } while (workItemFifth != 0);
                computedMetricNext = simd_add_4s(computedMetricAlt, computedMetricNext);
                computedMetric = simd_addv(computedMetricNext);
                workItemSeventh = workItemAlt == workItemAux;
                workItemAlt = BitUtils.toUint32Bits(computedMetric);
                if (workItemSeventh) {
                    if ((workItemAlt) > 0) {
                    return 0.3;
                    }
                    return 1.0;
                }
            }
            do {
                workItemEighth = workItemNext;
                workItemNext = workItemNext + 4;
                workItemAlt = ((Memory.readInt32(workItemEighth)) != 2) ? (workItemAlt) : ((workItemAlt) + 1);
            } while (workItem != workItemNext);
            if ((workItemAlt) > 0) {
                return 0.3;
            }
        }
        return 1.0;
    }

    playPlantIdleAnimation(targetPlant) {
        let workItemSlot17 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, props = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let result = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, elapsedDuration = 0.0, computedMetricExtra = 0.0;
        workItemSlot16 = targetPlant;
        shouldJumpFourth = false;
        stepGuardSecond: {
            shouldJumpThird = false;
            if ((Memory.readInt32(this.plant + 156)) == 4) {
                workItemSeventh = this.cachedHandle;
                workItemEighth = this.coconutOwned;
                shouldJumpSecond = false;
                if (workItemEighth != workItemSeventh) {
                    workItemNinth = (((workItemSeventh - 4) - workItemEighth) >> 2) + 1;
                    stepGuard: {
                        if (workItemNinth < 8) {
                            workItemNinth = 0;
                        } else {
                            workItem = workItemEighth;
                            workItemEighth = workItemEighth + ((workItemNinth & 9223372036854775800) << 2);
                            workItemTenth = workItemNinth & 9223372036854775800;
                            workItemSlot11 = workItem + 16;
                            workItemSlot12 = workItemNinth & 9223372036854775800;
                            computedMetricNext = 0.0;
                            computedMetricAlt = 0.0;
                            do {
                                computedMetricAux = simd_cmeq_4s(Memory.readBlock128(workItemSlot11 - 16), 0);
                                elapsedDuration = simd_cmeq_4s(Memory.readBlock128(workItemSlot11), 0);
                                computedMetricAux = simd_mvn_16b(computedMetricAux);
                                elapsedDuration = simd_mvn_16b(elapsedDuration);
                                computedMetricNext = simd_sub_4s(computedMetricNext, computedMetricAux);
                                computedMetricAlt = simd_sub_4s(computedMetricAlt, elapsedDuration);
                                workItemSlot11 = workItemSlot11 + 32;
                                workItemSlot12 = workItemSlot12 - 8;
                            } while (workItemSlot12 != 0);
                            computedMetricNext = simd_add_4s(computedMetricAlt, computedMetricNext);
                            computedMetric = simd_addv(computedMetricNext);
                            workItemNext = workItemNinth == workItemTenth;
                            workItemNinth = BitUtils.toUint32Bits(computedMetric);
                            if (workItemNext) break stepGuard;
                        }
                        do {
                            workItemAlt = workItemEighth;
                            workItemEighth = workItemEighth + 4;
                            workItemNinth = ((Memory.readInt32(workItemAlt)) == 0) ? (workItemNinth) : ((workItemNinth) + 1);
                        } while (workItemSeventh != workItemEighth);
                    }
                    shouldJumpFirst = false;
                    if ((workItemNinth) >= 1) {
                        props = this.getProps();
                        result = props;
                        workItemSeventh = this.cachedHandle;
                        workItemNinth = this.coconutOwned;
                        if (workItemNinth == workItemSeventh) {
                            this.processBowlingBulbStepSecondary();
                            return super.playPlantIdleAnimation(workItemSlot16);
                        }
                        workItemEighth = Memory.readInt32(result, 452);
                        workItemTenth = ((workItemSeventh - 4) - workItemNinth) >> 2;
                        workItemSlot12 = (((workItemSeventh - 4) - workItemNinth) >> 2) + 1;
                        if ((workItemTenth + 1) >= 8) break stepGuardSecond;
                        workItemSlot11 = workItemNinth;
                        workItemSlot12 = 0;
                        shouldJumpFirst = true;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                return 0;
            }
        }
        enterBranchFifth = Boolean(shouldJumpFourth);
        if (!enterBranchFifth) {
            workItemSlot11 = workItemNinth + ((workItemSlot12 & 9223372036854775800) << 2);
            workItemSlot13 = workItemSlot12 & 9223372036854775800;
            workItemSlot14 = workItemNinth + 16;
            workItemSlot15 = workItemSlot12 & 9223372036854775800;
            computedMetricNext = 0.0;
            computedMetricAlt = simd_splat_imm(8589934594);
            computedMetricAux = 0.0;
            do {
                elapsedDuration = simd_cmeq_4s(Memory.readBlock128(workItemSlot14 - 16), computedMetricAlt);
                computedMetricExtra = simd_cmeq_4s(Memory.readBlock128(workItemSlot14), computedMetricAlt);
                computedMetricNext = simd_sub_4s(computedMetricNext, elapsedDuration);
                computedMetricAux = simd_sub_4s(computedMetricAux, computedMetricExtra);
                workItemSlot14 = workItemSlot14 + 32;
                workItemSlot15 = workItemSlot15 - 8;
            } while (workItemSlot15 != 0);
            computedMetricNext = simd_add_4s(computedMetricAux, computedMetricNext);
            computedMetric = simd_addv(computedMetricNext);
            workItemSlot17 = workItemSlot12 == workItemSlot13;
            workItemSlot12 = BitUtils.toUint32Bits(computedMetric);
        }
        if (enterBranchFifth || (!workItemSlot17)) {
            do {
                workItemAux = workItemSlot11;
                workItemSlot11 = workItemSlot11 + 4;
                workItemSlot12 = ((Memory.readInt32(workItemAux)) != 2) ? (workItemSlot12) : ((workItemSlot12) + 1);
            } while (workItemSeventh != workItemSlot11);
        }
        if ((workItemSlot12) >= 1) {
            workItemTenth = workItemTenth + 1;
            if (workItemTenth < 8) {
                workItemTenth = 0;
            } else {
                workItemExtra = workItemNinth;
                workItemNinth = workItemNinth + ((workItemTenth & 9223372036854775800) << 2);
                workItemSlot11 = workItemTenth & 9223372036854775800;
                workItemSlot12 = workItemExtra + 16;
                workItemSlot13 = workItemTenth & 9223372036854775800;
                computedMetricNext = 0.0;
                computedMetricAlt = simd_splat_imm(8589934594);
                computedMetricAux = 0.0;
                do {
                    elapsedDuration = simd_cmeq_4s(Memory.readBlock128(workItemSlot12 - 16), computedMetricAlt);
                    computedMetricExtra = simd_cmeq_4s(Memory.readBlock128(workItemSlot12), computedMetricAlt);
                    computedMetricNext = simd_sub_4s(computedMetricNext, elapsedDuration);
                    computedMetricAux = simd_sub_4s(computedMetricAux, computedMetricExtra);
                    workItemSlot12 = workItemSlot12 + 32;
                    workItemSlot13 = workItemSlot13 - 8;
                } while (workItemSlot13 != 0);
                computedMetricNext = simd_add_4s(computedMetricAux, computedMetricNext);
                computedMetric = simd_addv(computedMetricNext);
                workItemFifth = workItemTenth == workItemSlot11;
                workItemTenth = BitUtils.toUint32Bits(computedMetric);
                if (workItemFifth) {
                    if ((workItemTenth) < (workItemEighth)) {
                        this.isEdibleByZombies();
                        return 1;
                    }
                    this.processBowlingBulbStepSecondary();
                    return super.playPlantIdleAnimation(workItemSlot16);
                }
            }
            do {
                workItemSixth = workItemNinth;
                workItemNinth = workItemNinth + 4;
                workItemTenth = ((Memory.readInt32(workItemSixth)) != 2) ? (workItemTenth) : ((workItemTenth) + 1);
            } while (workItemSeventh != workItemNinth);
            if ((workItemTenth) < (workItemEighth)) {
                this.isEdibleByZombies();
                return 1;
            }
        }
        this.processBowlingBulbStepSecondary();
        return super.playPlantIdleAnimation(workItemSlot16);
    }

    executeMeleeOrSpecialAction() {
        let animRig = 0, queryResult = 0, workItemSlot12 = 0, workItemSlot13 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, props = 0, allocatedBuffer = 0, allocatedBufferNext = 0, propsNext = 0, workItemAux = 0;
        let result = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, typeDirectory = 0, workItemSlot11 = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, elapsedDuration = 0.0, computedMetricFifth = 0.0;
        result = this.plant;
        shouldJumpFifth = false;
        stepGuardSecond: {
            shouldJumpFourth = false;
            if ((Memory.readInt32(result, 156)) == 4) {
                animRig = Plant.getAnimRig();
                result = animRig;
                shouldJumpThird = false;
                if ((Memory.readInt32(result, 588)) == 1) {
                    workItemExtra = this.cachedHandle;
                    workItemFifth = this.coconutOwned;
                    if (workItemFifth != workItemExtra) {
                        workItemSixth = (((workItemExtra - 4) - workItemFifth) >> 2) + 1;
                        stepGuard: {
                            if (workItemSixth < 8) {
                                workItemSixth = 0;
                            } else {
                                workItem = workItemFifth;
                                workItemFifth = workItemFifth + ((workItemSixth & 9223372036854775800) << 2);
                                workItemSeventh = workItemSixth & 9223372036854775800;
                                workItemEighth = workItem + 16;
                                workItemNinth = workItemSixth & 9223372036854775800;
                                computedMetricAlt = 0.0;
                                computedMetricAux = simd_splat_imm(8589934594);
                                computedMetricExtra = 0.0;
                                do {
                                    elapsedDuration = simd_cmeq_4s(Memory.readBlock128(workItemEighth - 16), computedMetricAux);
                                    computedMetricFifth = simd_cmeq_4s(Memory.readBlock128(workItemEighth), computedMetricAux);
                                    computedMetricAlt = simd_sub_4s(computedMetricAlt, elapsedDuration);
                                    computedMetricExtra = simd_sub_4s(computedMetricExtra, computedMetricFifth);
                                    workItemEighth = workItemEighth + 32;
                                    workItemNinth = workItemNinth - 8;
                                } while (workItemNinth != 0);
                                computedMetricAlt = simd_add_4s(computedMetricExtra, computedMetricAlt);
                                computedMetric = simd_addv(computedMetricAlt);
                                workItemNext = workItemSixth == workItemSeventh;
                                workItemSixth = BitUtils.toUint32Bits(computedMetric);
                                if (workItemNext) break stepGuard;
                            }
                            do {
                                workItemAlt = workItemFifth;
                                workItemFifth = workItemFifth + 4;
                                workItemSixth = ((Memory.readInt32(workItemAlt)) != 2) ? (workItemSixth) : ((workItemSixth) + 1);
                            } while (workItemExtra != workItemFifth);
                        }
                        if ((workItemSixth) != 0) {
                            return result;
                        }
                    }
                    props = this.getProps();
                    result = props;
                    typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                    computedMetricNext = Memory.readFloat32(props, 456) + this.lastCoconutCreation;
                    if (typeDirectory == 0) {
                        allocatedBuffer = Memory.allocate(104);
                        queryResult = Memory.fill(allocatedBuffer, 0, 104);
                        Memory.writeInt64(workItemSlot11, 16, allocatedBuffer);
                        Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                        result = queryResult;
                        typeDirectory = allocatedBuffer;
                    }
                    shouldJumpSecond = false;
                    if (computedMetricNext < typeDirectory.entityFlags) {
                        if (typeDirectory == 0) {
                            allocatedBufferNext = Memory.allocate(104);
                            Memory.fill(allocatedBufferNext, 0, 104);
                            Memory.writeInt64(workItemSlot11, 16, allocatedBufferNext);
                            Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                            typeDirectory = allocatedBufferNext;
                        }
                        this.lastCoconutCreation = typeDirectory.entityFlags;
                        propsNext = this.getProps();
                        result = propsNext;
                        workItemExtra = Memory.readInt32(propsNext, 452);
                        workItemFifth = this.cachedHandle;
                        workItemSixth = this.coconutOwned;
                        shouldJumpFirst = false;
                        if (workItemSixth != workItemFifth) {
                            workItemSeventh = (((workItemFifth - 4) - workItemSixth) >> 2) + 1;
                            if (workItemSeventh >= 8) break stepGuardSecond;
                            workItemSeventh = 0;
                            shouldJumpFirst = true;
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            if (0 >= (workItemExtra)) {
                            } else {
                                return this.getAsPlantAnimRig_BowlingBulbSecondary();
                            }
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                }
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
            if (!shouldJumpFifth) {
                return result;
            }
        }
        enterBranchSixth = Boolean(shouldJumpFifth);
        if (!enterBranchSixth) {
            workItemSlot12 = workItemSixth;
            workItemSixth = workItemSixth + ((workItemSeventh & 9223372036854775800) << 2);
            workItemEighth = workItemSeventh & 9223372036854775800;
            workItemNinth = workItemSlot12 + 16;
            workItemTenth = workItemSeventh & 9223372036854775800;
            computedMetricAlt = 0.0;
            computedMetricAux = 0.0;
            do {
                computedMetricExtra = simd_cmeq_4s(Memory.readBlock128(workItemNinth - 16), 0);
                elapsedDuration = simd_cmeq_4s(Memory.readBlock128(workItemNinth), 0);
                computedMetricExtra = simd_mvn_16b(computedMetricExtra);
                elapsedDuration = simd_mvn_16b(elapsedDuration);
                computedMetricAlt = simd_sub_4s(computedMetricAlt, computedMetricExtra);
                computedMetricAux = simd_sub_4s(computedMetricAux, elapsedDuration);
                workItemNinth = workItemNinth + 32;
                workItemTenth = workItemTenth - 8;
            } while (workItemTenth != 0);
            computedMetricAlt = simd_add_4s(computedMetricAux, computedMetricAlt);
            computedMetric = simd_addv(computedMetricAlt);
            workItemSlot13 = workItemSeventh == workItemEighth;
            workItemSeventh = BitUtils.toUint32Bits(computedMetric);
        }
        if (enterBranchSixth || (!workItemSlot13)) {
            do {
                workItemAux = workItemSixth;
                workItemSixth = workItemSixth + 4;
                workItemSeventh = ((Memory.readInt32(workItemAux)) == 0) ? (workItemSeventh) : ((workItemSeventh) + 1);
            } while (workItemFifth != workItemSixth);
        }
        if ((workItemSeventh) >= (workItemExtra)) return result;
        return this.getAsPlantAnimRig_BowlingBulbSecondary();
    }

    canActivatePlantFood() {
        let workItemEighth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false;
        let props = 0, workItem = 0;
        let workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0, elapsedDuration = 0.0, computedMetricAlt = 0.0, elapsedDurationNext = 0.0, computedMetricAux = 0.0;
        workItemNext = this.cachedHandle;
        workItemAlt = this.coconutOwned;
        shouldJumpSecond = false;
        stepGuard: {
            shouldJumpFirst = false;
            if (workItemAlt != workItemNext) {
                workItemAux = (((workItemNext - 4) - workItemAlt) >> 2) + 1;
                if (workItemAux >= 8) break stepGuard;
                workItemSeventh = 0;
                shouldJumpFirst = true;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                workItemSeventh = 0;
                props = PlantBowlingBulb.getProps();
                return (workItemSeventh) < (Memory.readInt32(props, 452));
            }
        }
        enterBranchThird = Boolean(shouldJumpSecond);
        if (!enterBranchThird) {
            workItemEighth = workItemAlt;
            workItemAlt = workItemAlt + ((workItemAux & 9223372036854775800) << 2);
            workItemExtra = workItemAux & 9223372036854775800;
            workItemFifth = workItemEighth + 16;
            workItemSixth = workItemAux & 9223372036854775800;
            computedMetricNext = 0.0;
            elapsedDuration = simd_splat_imm(8589934594);
            computedMetricAlt = 0.0;
            do {
                elapsedDurationNext = simd_cmeq_4s(Memory.readBlock128(workItemFifth - 16), elapsedDuration);
                computedMetricAux = simd_cmeq_4s(Memory.readBlock128(workItemFifth), elapsedDuration);
                computedMetricNext = simd_sub_4s(computedMetricNext, elapsedDurationNext);
                computedMetricAlt = simd_sub_4s(computedMetricAlt, computedMetricAux);
                workItemFifth = workItemFifth + 32;
                workItemSixth = workItemSixth - 8;
            } while (workItemSixth != 0);
            computedMetricNext = simd_add_4s(computedMetricAlt, computedMetricNext);
            computedMetric = simd_addv(computedMetricNext);
            workItemSeventh = BitUtils.toUint32Bits(computedMetric);
        }
        if (enterBranchThird || (workItemAux != workItemExtra)) {
            do {
                workItem = workItemAlt;
                workItemAlt = workItemAlt + 4;
                workItemSeventh = ((Memory.readInt32(workItem)) != 2) ? (workItemSeventh) : ((workItemSeventh) + 1);
            } while (workItemNext != workItemAlt);
        }
        props = PlantBowlingBulb.getProps();
        return (workItemSeventh) < (Memory.readInt32(props, 452));
    }

    activatePlantFood() {
        let animRig = 0, workItemSixth = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetric = 0.0;
        super.activatePlantFood();
        let props = this.getProps();
        workItem = Memory.readInt32(props, 452);
        if (workItem >= 1) {
            workItemNext = this.coconutOwned;
            if (workItem <= 7) {
                workItemAlt = 0;
            } else {
                workItemAlt = workItem & 4294967288;
                workItemAux = workItemNext + 16;
                workItemExtra = workItem & 4294967288;
                computedMetric = simd_splat_imm(8589934594);
                do {
                    Memory.writeBlock128(workItemAux - 16, computedMetric);
                    Memory.writeBlock128(workItemAux, computedMetric);
                    workItemAux = workItemAux + 32;
                    workItemExtra = workItemExtra - 8;
                } while (workItemExtra != 0);
                if (workItemAlt == workItem) {
                    animRig = Plant.getAnimRig(this.plant);
                    workItemFifth = animRig;
                    workItemSixth = rt_dynamic_cast<PlantAnimRig_BowlingBulb>workItemFifth;
                    Memory.writeUint8(workItemSixth, 1060, 1);
                    return this.processBowlingBulbStepSecondary();
                }
            }
            workItem = workItem - workItemAlt;
            workItemNext = workItemNext + (workItemAlt << 2);
            workItemAlt = 2;
            do {
                Memory.writeInt32(workItemNext, (workItemAlt));
                workItem = workItem - 1;
                workItemNext = workItemNext + 4;
            } while (workItem != 0);
        }
        animRig = Plant.getAnimRig(this.plant);
        workItemFifth = animRig;
        workItemSixth = rt_dynamic_cast<PlantAnimRig_BowlingBulb>workItemFifth;
        Memory.writeUint8(workItemSixth, 1060, 1);
        return this.processBowlingBulbStepSecondary();
    }

    finishPlantFood() {
        Memory.writeInt32(this.plant + 156, 4);
        let queryResult = super.finishPlantFood();
        Memory.writeInt32(this.plant + 208, 0);
        return queryResult;
    }

    isEdibleByZombies() {
        let animRig = 0, animRigNext = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false;
        let workItem = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0, elapsedDuration = 0.0, computedMetricAlt = 0.0, elapsedDurationNext = 0.0, computedMetricAux = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        result = this;
        workItemNext = this.coconutOwned;
        workItemAlt = Memory.readInt32(this.coconutOwned);
        workItemSeventh = this;
        shouldJumpFifth = false;
        shouldJumpStep10 = false;
        if ((Memory.readInt32(result.coconutOwned)) != 2) {
            if ((workItemAlt) != 1) {
                shouldJumpStep10 = true;
            }
            if (!shouldJumpStep10) {
                workItemEighth = 0;
                shouldJumpFifth = true;
            }
        }
        enterBranchStep11 = Boolean(shouldJumpStep10);
        if (!enterBranchStep11) {
            enterBranchSixth = Boolean(shouldJumpFifth);
        }
        if (!enterBranchStep11) {
            if (!enterBranchSixth) {
                workItemEighth = 0;
            }
        }
        do {
            if (!enterBranchStep11) {
                if (!enterBranchSixth) {
                    animRig = Plant.getAnimRig(this.plant);
                }
            }
            if (!enterBranchStep11) {
                if (!enterBranchSixth) {
                    workItemNinth = animRig;
                }
            }
            if (!enterBranchStep11) {
                if (!enterBranchSixth) {
                    if (workItemNinth != 0) {
                        workItemNinth = rt_dynamic_cast<PlantAnimRig_BowlingBulb>workItemNinth;
                    }
                }
            }
            if (!enterBranchStep11) {
                if (!enterBranchSixth) {
                    WeakRef.initEmpty(entityWeakRef);
                }
            }
            if (!enterBranchStep11) {
                if (!enterBranchSixth) {
                    WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
                }
            }
            if (!enterBranchStep11) {
                if (!enterBranchSixth) {
                    WeakRef.copy(entityWeakRefNext, entityWeakRef);
                }
            }
            if (!enterBranchStep11) {
                if (!enterBranchSixth) {
                    PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
                }
            }
            if (!enterBranchStep11) {
                if (!enterBranchSixth) {
                    PlantBowlingBulb.processPlantfood1(workItemNinth, (workItemEighth), entityWeakRefAlt);
                }
            }
            if (!enterBranchStep11) {
                if (!enterBranchSixth) {
                    WeakRef.clear(entityWeakRefAlt);
                }
            }
            if (!enterBranchStep11) {
                if (!enterBranchSixth) {
                    WeakRef.clear(entityWeakRefNext);
                }
            }
            if (!enterBranchStep11) {
                if (!enterBranchSixth) {
                    WeakRef.clear(entityWeakRef);
                }
            }
            if (!enterBranchStep11) {
                if (!enterBranchSixth) {
                    workItemNext = this.cachedHandle;
                }
            }
            if (!enterBranchStep11) {
                if (!enterBranchSixth) {
                    workItemAlt = this.coconutOwned;
                }
            }
            if (!enterBranchStep11) {
                if (!enterBranchSixth) {
                    shouldJumpFirst = false;
                }
            }
            if (!enterBranchStep11) {
                if (!enterBranchSixth) {
                    shouldJumpThird = false;
                }
            }
            if (!enterBranchStep11) {
                if (!enterBranchSixth) {
                    if (workItemAlt != workItemNext) {
                        workItemAux = (((workItemNext - 4) - workItemAlt) >> 2) + 1;
                        if (workItemAux >= 8) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            workItemAux = 0;
                            shouldJumpFirst = true;
                        }
                    }
                }
            }
            if (!enterBranchStep11) {
                if (!enterBranchSixth) {
                    skipSectionFourth = Boolean(shouldJumpThird);
                }
            }
            if (!enterBranchStep11) {
                if (!enterBranchSixth) {
                    if (!skipSectionFourth) {
                        enterBranchSecond = Boolean(shouldJumpFirst);
                    }
                }
            }
            if (!enterBranchStep11) {
                if (!enterBranchSixth) {
                    if (!skipSectionFourth) {
                        if (!enterBranchSecond) {
                            workItemNinth = 0;
                        }
                    }
                }
            }
            shouldJumpStep23 = false;
            repeatStep14: while (true) {
                if (!enterBranchStep11) {
                    if (!enterBranchSixth) {
                        if (!skipSectionFourth) {
                            if (!enterBranchSecond) {
                                animRigNext = Plant.getAnimRig(this.plant);
                            }
                        }
                    }
                }
                if (!enterBranchStep11) {
                    if (!enterBranchSixth) {
                        if (!skipSectionFourth) {
                            if (!enterBranchSecond) {
                                workItemSeventh = animRigNext;
                            }
                        }
                    }
                }
                if (!enterBranchStep11) {
                    if (!enterBranchSixth) {
                        if (!skipSectionFourth) {
                            if (!enterBranchSecond) {
                                workItemTenth = rt_dynamic_cast<PlantAnimRig_BowlingBulb>workItemSeventh;
                            }
                        }
                    }
                }
                if (!enterBranchStep11) {
                    if (!enterBranchSixth) {
                        if (!skipSectionFourth) {
                            if (!enterBranchSecond) {
                                Memory.writeUint8(workItemTenth, 1060, (workItemNinth));
                            }
                        }
                    }
                }
                if (!enterBranchStep11) {
                    if (!enterBranchSixth) {
                        if (!skipSectionFourth) {
                            if (!enterBranchSecond) {
                                result = workItemTenth != null;
                            }
                        }
                    }
                }
                shouldJumpStep20 = false;
                if (enterBranchStep11 || (enterBranchSixth || (!skipSectionFourth))) {
                    enterBranchStep12 = Boolean(enterBranchStep11);
                    if (!enterBranchStep12) {
                        enterBranchSeventh = Boolean(enterBranchSixth);
                    }
                    shouldJumpStep19 = false;
                    if (enterBranchStep12 || (enterBranchSeventh || (!enterBranchSecond))) {
                        enterBranchStep13 = Boolean(enterBranchStep12);
                        if (!enterBranchStep13) {
                            enterBranchEighth = Boolean(enterBranchSeventh);
                        }
                        shouldJumpStep18 = false;
                        do {
                            if (!enterBranchStep13) {
                                skipSectionStep9 = Boolean(enterBranchEighth);
                                if (!skipSectionStep9) {
                                    return result;
                                }
                            }
                            if (!skipSectionStep9) {
                                workItemEighth = -1;
                            }
                            skipSectionStep9 = false;
                            workItemAlt = Memory.readInt32(workItemNext, 4);
                            shouldJumpStep17 = false;
                            stepGuard: {
                                shouldJumpStep16 = false;
                                if (workItemAlt != 2) {
                                    if ((workItemAlt) == 1) {
                                        workItemEighth = ((workItemEighth) != -1) ? (workItemEighth) : (0 + 1);
                                    }
                                    workItemNext = Memory.readInt32(workItemNext, 8);
                                    shouldJumpStep15 = false;
                                    if (workItemNext == 2) {
                                        workItemEighth = 2;
                                        shouldJumpStep15 = true;
                                    }
                                    if (shouldJumpStep15) {
                                        shouldJumpStep16 = true;
                                    }
                                    if (!shouldJumpStep16) {
                                        if ((workItemNext) != 1) break stepGuard;
                                        workItemEighth = ((workItemEighth) == -1) ? 2 : (workItemEighth);
                                        shouldJumpStep16 = true;
                                    }
                                }
                                if (shouldJumpStep16) {
                                    shouldJumpStep17 = true;
                                }
                                if (!shouldJumpStep17) {
                                    workItemEighth = 1;
                                    shouldJumpStep17 = true;
                                }
                            }
                            if (shouldJumpStep17) {
                                shouldJumpStep18 = true;
                                break;
                            }
                        } while ((workItemEighth) == -1);
                        if (shouldJumpStep18) {
                            shouldJumpStep19 = true;
                        }
                    }
                    if (shouldJumpStep19) {
                        shouldJumpStep20 = true;
                    }
                }
                if (shouldJumpStep20) {
                    shouldJumpStep23 = true;
                    break;
                }
                shouldJumpStep22 = false;
                if (!skipSectionFourth) {
                    shouldJumpStep21 = false;
                    if (!enterBranchSecond) {
                        shouldJumpStep21 = true;
                    }
                    if (shouldJumpStep21) {
                        shouldJumpStep22 = true;
                    }
                }
                if (shouldJumpStep22) {
                    shouldJumpStep23 = true;
                    break;
                }
                skipSectionFourth = false;
                if (!enterBranchSecond) {
                    workItemSlot11 = workItemAlt;
                }
                if (!enterBranchSecond) {
                    workItemAlt = workItemAlt + ((workItemAux & 9223372036854775800) << 2);
                }
                if (!enterBranchSecond) {
                    workItemExtra = workItemAux & 9223372036854775800;
                }
                if (!enterBranchSecond) {
                    workItemFifth = workItemSlot11 + 16;
                }
                if (!enterBranchSecond) {
                    workItemSixth = workItemAux & 9223372036854775800;
                }
                if (!enterBranchSecond) {
                    computedMetricNext = 0.0;
                }
                if (!enterBranchSecond) {
                    elapsedDuration = simd_splat_imm(8589934594);
                }
                if (!enterBranchSecond) {
                    computedMetricAlt = 0.0;
                }
                if (!enterBranchSecond) {
                    do {
                        elapsedDurationNext = simd_cmeq_4s(Memory.readBlock128(workItemFifth - 16), elapsedDuration);
                        computedMetricAux = simd_cmeq_4s(Memory.readBlock128(workItemFifth), elapsedDuration);
                        computedMetricNext = simd_sub_4s(computedMetricNext, elapsedDurationNext);
                        computedMetricAlt = simd_sub_4s(computedMetricAlt, computedMetricAux);
                        workItemFifth = workItemFifth + 32;
                        workItemSixth = workItemSixth - 8;
                    } while (workItemSixth != 0);
                }
                if (!enterBranchSecond) {
                    computedMetricNext = simd_add_4s(computedMetricAlt, computedMetricNext);
                }
                if (!enterBranchSecond) {
                    computedMetric = simd_addv(computedMetricNext);
                }
                if (!enterBranchSecond) {
                    workItemSlot12 = workItemAux == workItemExtra;
                }
                if (!enterBranchSecond) {
                    workItemAux = BitUtils.toUint32Bits(computedMetric);
                }
                if (enterBranchSecond || (!workItemSlot12)) {
                    do {
                        workItem = workItemAlt;
                        workItemAlt = workItemAlt + 4;
                        workItemAux = ((Memory.readInt32(workItem)) != 2) ? (workItemAux) : ((workItemAux) + 1);
                    } while (workItemNext != workItemAlt);
                }
                workItemNinth = (workItemAux) > 0;
                continue repeatStep14;
                break;
            }
        } while (shouldJumpStep23);
    }

    allowsMultiTileOccupancy() {
        return 1;
    }

    getChargeOrStageLevel() {
        let workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0, elapsedDuration = 0.0, computedMetricAlt = 0.0, elapsedDurationNext = 0.0, computedMetricAux = 0.0;
        let props = this.getProps();
        result = props;
        workItem = this.cachedHandle;
        workItemAlt = this.coconutOwned;
        if (workItemAlt != workItem) {
            workItemNext = Memory.readInt32(result, 452);
            workItemAux = ((workItem - 4) - workItemAlt) >> 2;
            workItemFifth = (((workItem - 4) - workItemAlt) >> 2) + 1;
            stepGuard: {
                if ((workItemAux + 1) < 8) {
                    workItemExtra = workItemAlt;
                    workItemFifth = 0;
                } else {
                    workItemExtra = workItemAlt + ((workItemFifth & 9223372036854775800) << 2);
                    workItemSixth = workItemFifth & 9223372036854775800;
                    workItemSeventh = workItemAlt + 16;
                    workItemEighth = workItemFifth & 9223372036854775800;
                    computedMetricNext = 0.0;
                    elapsedDuration = simd_splat_imm(8589934594);
                    computedMetricAlt = 0.0;
                    do {
                        elapsedDurationNext = simd_cmeq_4s(Memory.readBlock128(workItemSeventh - 16), elapsedDuration);
                        computedMetricAux = simd_cmeq_4s(Memory.readBlock128(workItemSeventh), elapsedDuration);
                        computedMetricNext = simd_sub_4s(computedMetricNext, elapsedDurationNext);
                        computedMetricAlt = simd_sub_4s(computedMetricAlt, computedMetricAux);
                        workItemSeventh = workItemSeventh + 32;
                        workItemEighth = workItemEighth - 8;
                    } while (workItemEighth != 0);
                    computedMetricNext = simd_add_4s(computedMetricAlt, computedMetricNext);
                    computedMetric = simd_addv(computedMetricNext);
                    workItemNinth = workItemFifth == workItemSixth;
                    workItemFifth = BitUtils.toUint32Bits(computedMetric);
                    if (workItemNinth) break stepGuard;
                }
                do {
                    workItemTenth = workItemExtra;
                    workItemExtra = workItemExtra + 4;
                    workItemFifth = ((Memory.readInt32(workItemTenth)) != 2) ? (workItemFifth) : ((workItemFifth) + 1);
                } while (workItem != workItemExtra);
            }
            if ((workItemFifth) >= 1) {
                workItemAux = workItemAux + 1;
                if (workItemAux < 8) {
                    workItemAux = 0;
                } else {
                    workItemSlot11 = workItemAlt;
                    workItemAlt = workItemAlt + ((workItemAux & 9223372036854775800) << 2);
                    workItemExtra = workItemAux & 9223372036854775800;
                    workItemFifth = workItemSlot11 + 16;
                    workItemSixth = workItemAux & 9223372036854775800;
                    computedMetricNext = 0.0;
                    elapsedDuration = simd_splat_imm(8589934594);
                    computedMetricAlt = 0.0;
                    do {
                        elapsedDurationNext = simd_cmeq_4s(Memory.readBlock128(workItemFifth - 16), elapsedDuration);
                        computedMetricAux = simd_cmeq_4s(Memory.readBlock128(workItemFifth), elapsedDuration);
                        computedMetricNext = simd_sub_4s(computedMetricNext, elapsedDurationNext);
                        computedMetricAlt = simd_sub_4s(computedMetricAlt, computedMetricAux);
                        workItemFifth = workItemFifth + 32;
                        workItemSixth = workItemSixth - 8;
                    } while (workItemSixth != 0);
                    computedMetricNext = simd_add_4s(computedMetricAlt, computedMetricNext);
                    computedMetric = simd_addv(computedMetricNext);
                    workItemSlot12 = workItemAux == workItemExtra;
                    workItemAux = BitUtils.toUint32Bits(computedMetric);
                    if (workItemSlot12) {
                        if ((workItemAux) < (workItemNext)) {
                        return 1;
                        }
                        return 0;
                    }
                }
                do {
                    workItemSlot13 = workItemAlt;
                    workItemAlt = workItemAlt + 4;
                    workItemAux = ((Memory.readInt32(workItemSlot13)) != 2) ? (workItemAux) : ((workItemAux) + 1);
                } while (workItem != workItemAlt);
                if ((workItemAux) < (workItemNext)) {
                    return 1;
                }
            }
        }
        return 0;
    }

    getAsPlantAnimRig_BowlingBulb(targetPlant) {
        let queryResult = 0, queryResultNext = 0, animRig = 0, workItemSlot14 = 0, queryResultAlt = 0, queryResultAux = 0, animRigNext = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0;
        let workItemSlot18 = 0, workItemSlot19 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpEighth = false, shouldJumpStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, skipSectionStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, skipSectionStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, skipSectionStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false;
        let props = 0, workItem = 0, workItemNext = 0;
        let workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, elapsedDuration = 0.0, computedMetricExtra = 0.0;
        let workItemSlot13 = (((Memory.readUint8(targetPlant)) & 1) == 0) ? ((Memory.readUint8(targetPlant)) >> 1) : Memory.readInt64(targetPlant, 8);
        workItemAlt = targetPlant;
        workItemAux = Memory.readUint8(targetPlant);
        workItemExtra = workItemSlot13;
        workItemTenth = this;
        shouldJumpSecond = false;
        shouldJumpFifth = false;
        shouldJumpStep9 = false;
        shouldJumpStep25 = false;
        shouldJumpStep28 = false;
        stepGuard: {
            shouldJumpStep24 = false;
            shouldJumpStep27 = false;
            if (workItemExtra != 10) {
                if (workItemExtra == 7) {
                    shouldJumpStep27 = true;
                }
                if (!shouldJumpStep27) {
                    if (workItemExtra != 6) break stepGuard;
                    queryResult = Memory.compare(((((workItemAux) & 1) != 0) ? Memory.readInt64(workItemAlt, 16) : (workItemAlt + 1)), "reload", 6);
                    if (queryResult != 0) break stepGuard;
                    shouldJumpStep24 = true;
                }
            }
            if (shouldJumpStep27) {
                shouldJumpStep28 = true;
            }
            if (!shouldJumpStep28) {
                if (shouldJumpStep24) {
                    shouldJumpStep25 = true;
                }
                if (!shouldJumpStep25) {
                    queryResultNext = Memory.compare(((((workItemAux) & 1) != 0) ? Memory.readInt64(workItemAlt, 16) : (workItemAlt + 1)), "plantfood3", 10);
                    shouldJumpFirst = false;
                    shouldJumpFourth = false;
                    shouldJumpEighth = false;
                    if (queryResultNext == 0) {
                        props = this.getProps();
                        workItemAux = Memory.readInt32(props, 452);
                        workItemExtra = this.cachedHandle;
                        workItemFifth = this.coconutOwned;
                        if (workItemFifth == workItemExtra) {
                            shouldJumpEighth = true;
                        }
                        if (!shouldJumpEighth) {
                            workItemSixth = (((workItemExtra - 4) - workItemFifth) >> 2) + 1;
                            if (workItemSixth >= 8) {
                                shouldJumpFourth = true;
                            }
                            if (!shouldJumpFourth) {
                                workItemSixth = 0;
                                shouldJumpFirst = true;
                            }
                        }
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                    if (!shouldJumpStep9) {
                        if (shouldJumpFourth) {
                            shouldJumpFifth = true;
                        }
                        if (!shouldJumpFifth) {
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                        }
                    }
                }
            }
        }
        skipSectionStep29 = Boolean(shouldJumpStep28);
        if (!skipSectionStep29) {
            skipSectionStep26 = Boolean(shouldJumpStep25);
        }
        if (!skipSectionStep29) {
            if (!skipSectionStep26) {
                skipSectionStep10 = Boolean(shouldJumpStep9);
            }
        }
        if (!skipSectionStep29) {
            if (!skipSectionStep26) {
                if (!skipSectionStep10) {
                    skipSectionSixth = Boolean(shouldJumpFifth);
                }
            }
        }
        if (!skipSectionStep29) {
            if (!skipSectionStep26) {
                if (!skipSectionStep10) {
                    if (!skipSectionSixth) {
                        enterBranchThird = Boolean(shouldJumpSecond);
                    }
                }
            }
        }
        repeatStep47: while (true) {
            if (!skipSectionStep29) {
                if (!skipSectionStep26) {
                    if (!skipSectionStep10) {
                        if (!skipSectionSixth) {
                            if (!enterBranchThird) {
                                this.processBowlingBulbStepSecondary();
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep29) {
                if (!skipSectionStep26) {
                    if (!skipSectionStep10) {
                        if (!skipSectionSixth) {
                            if (!enterBranchThird) {
                                workItemAux = this.cachedHandle;
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep29) {
                if (!skipSectionStep26) {
                    if (!skipSectionStep10) {
                        if (!skipSectionSixth) {
                            if (!enterBranchThird) {
                                workItemExtra = this.coconutOwned;
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep29) {
                if (!skipSectionStep26) {
                    shouldJumpStep14 = false;
                }
            }
            if (!skipSectionStep29) {
                if (!skipSectionStep26) {
                    shouldJumpStep22 = false;
                }
            }
            if (!skipSectionStep29) {
                if (!skipSectionStep26) {
                    if (!skipSectionStep10) {
                        shouldJumpStep13 = false;
                        shouldJumpStep21 = false;
                        if (!skipSectionSixth) {
                            shouldJumpStep12 = false;
                            shouldJumpStep20 = false;
                            if (!enterBranchThird) {
                                shouldJumpStep11 = false;
                                shouldJumpStep19 = false;
                                if (workItemExtra != workItemAux) {
                                    workItemFifth = (((workItemAux - 4) - workItemExtra) >> 2) + 1;
                                    if (workItemFifth >= 8) {
                                        shouldJumpStep19 = true;
                                    }
                                    if (!shouldJumpStep19) {
                                        workItemFifth = 0;
                                        shouldJumpStep11 = true;
                                    }
                                }
                                if (shouldJumpStep19) {
                                    shouldJumpStep20 = true;
                                }
                                if (!shouldJumpStep20) {
                                    if (shouldJumpStep11) {
                                        shouldJumpStep12 = true;
                                    }
                                }
                            }
                            if (shouldJumpStep20) {
                                shouldJumpStep21 = true;
                            }
                            if (!shouldJumpStep21) {
                                if (shouldJumpStep12) {
                                    shouldJumpStep13 = true;
                                }
                            }
                        }
                        if (shouldJumpStep21) {
                            shouldJumpStep22 = true;
                        }
                        if (!shouldJumpStep22) {
                            if (shouldJumpStep13) {
                                shouldJumpStep14 = true;
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep29) {
                if (!skipSectionStep26) {
                    skipSectionStep23 = Boolean(shouldJumpStep22);
                }
            }
            if (!skipSectionStep29) {
                if (!skipSectionStep26) {
                    if (!skipSectionStep23) {
                        enterBranchStep15 = Boolean(shouldJumpStep14);
                    }
                }
            }
            if (!skipSectionStep29) {
                if (!skipSectionStep26) {
                    if (!skipSectionStep23) {
                        if (!enterBranchStep15) {
                            if (!skipSectionStep10) {
                                if (!skipSectionSixth) {
                                    if (!enterBranchThird) {
                                        workItemSlot12 = 0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep29) {
                if (!skipSectionStep26) {
                    if (!skipSectionStep23) {
                        if (!enterBranchStep15) {
                            if (!skipSectionStep10) {
                                if (!skipSectionSixth) {
                                    if (!enterBranchThird) {
                                        animRig = Plant.getAnimRig(this.plant);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep29) {
                if (!skipSectionStep26) {
                    if (!skipSectionStep23) {
                        if (!enterBranchStep15) {
                            if (!skipSectionStep10) {
                                if (!skipSectionSixth) {
                                    if (!enterBranchThird) {
                                        workItemTenth = animRig;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep29) {
                if (!skipSectionStep26) {
                    if (!skipSectionStep23) {
                        if (!enterBranchStep15) {
                            if (!skipSectionStep10) {
                                if (!skipSectionSixth) {
                                    if (!enterBranchThird) {
                                        workItemSlot14 = rt_dynamic_cast<PlantAnimRig_BowlingBulb>workItemTenth;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep29) {
                if (!skipSectionStep26) {
                    if (!skipSectionStep23) {
                        if (!enterBranchStep15) {
                            if (!skipSectionStep10) {
                                if (!skipSectionSixth) {
                                    if (!enterBranchThird) {
                                        Memory.writeUint8(workItemSlot14, 1060, (workItemSlot12));
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep29) {
                if (!skipSectionStep26) {
                    if (!skipSectionStep23) {
                        if (!enterBranchStep15) {
                            if (!skipSectionStep10) {
                                if (!skipSectionSixth) {
                                    if (!enterBranchThird) {
                                        return workItemSlot14 != null;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            skipSectionStep29 = false;
            if (!skipSectionStep26) {
                if (!skipSectionStep23) {
                    if (!enterBranchStep15) {
                        if (!skipSectionStep10) {
                            if (!skipSectionSixth) {
                                if (!enterBranchThird) {
                                    queryResultAlt = Memory.compare(((((workItemAux) & 1) != 0) ? Memory.readInt64(workItemAlt, 16) : (workItemAlt + 1)), "reload2", 7);
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep26) {
                if (!skipSectionStep23) {
                    if (!enterBranchStep15) {
                        if (!skipSectionStep10) {
                            if (!skipSectionSixth) {
                                if (!enterBranchThird) {
                                    workItemSlot11 = (((workItemAux) & 1) != 0) ? Memory.readInt64(workItemAlt, 16) : (workItemAlt + 1);
                                }
                            }
                        }
                    }
                }
            }
            shouldJumpStep36 = false;
            if (!skipSectionStep26) {
                shouldJumpStep35 = false;
                if (!skipSectionStep23) {
                    shouldJumpStep34 = false;
                    if (!enterBranchStep15) {
                        shouldJumpStep33 = false;
                        if (!skipSectionStep10) {
                            shouldJumpStep32 = false;
                            if (!skipSectionSixth) {
                                shouldJumpStep31 = false;
                                if (!enterBranchThird) {
                                    shouldJumpStep30 = false;
                                    if (queryResultAlt != 0) {
                                        queryResultAux = Memory.compare(workItemSlot11, "reload3", 7);
                                        if (queryResultAux != 0) {
                                            shouldJumpStep30 = true;
                                        }
                                    }
                                    if (shouldJumpStep30) {
                                        shouldJumpStep31 = true;
                                    }
                                }
                                if (shouldJumpStep31) {
                                    shouldJumpStep32 = true;
                                }
                            }
                            if (shouldJumpStep32) {
                                shouldJumpStep33 = true;
                            }
                        }
                        if (shouldJumpStep33) {
                            shouldJumpStep34 = true;
                        }
                    }
                    if (shouldJumpStep34) {
                        shouldJumpStep35 = true;
                    }
                }
                if (shouldJumpStep35) {
                    shouldJumpStep36 = true;
                }
            }
            if (shouldJumpStep36) {
                continue repeatStep47;
            }
            skipSectionStep26 = false;
            if (!skipSectionStep23) {
                if (!enterBranchStep15) {
                    if (!skipSectionStep10) {
                        if (!skipSectionSixth) {
                            if (!enterBranchThird) {
                                Memory.writeInt32(this.plant + 156, 4);
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep23) {
                if (!enterBranchStep15) {
                    if (!skipSectionStep10) {
                        if (!skipSectionSixth) {
                            if (!enterBranchThird) {
                                animRigNext = Plant.getAnimRig(this.plant);
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep23) {
                if (!enterBranchStep15) {
                    if (!skipSectionStep10) {
                        if (!skipSectionSixth) {
                            if (!enterBranchThird) {
                                workItemSlot11 = animRigNext;
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep23) {
                if (!enterBranchStep15) {
                    if (!skipSectionStep10) {
                        if (!skipSectionSixth) {
                            if (!enterBranchThird) {
                                workItemSlot15 = rt_dynamic_cast<PlantAnimRig_BowlingBulb>workItemSlot11;
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep23) {
                if (!enterBranchStep15) {
                    if (!skipSectionStep10) {
                        if (!skipSectionSixth) {
                            if (!enterBranchThird) {
                                (workItemSlot15).playPlantIdleAnimation();
                            }
                        }
                    }
                }
            }
            shouldJumpStep41 = false;
            if (!skipSectionStep23) {
                shouldJumpStep40 = false;
                if (!enterBranchStep15) {
                    shouldJumpStep39 = false;
                    if (!skipSectionStep10) {
                        shouldJumpStep38 = false;
                        if (!skipSectionSixth) {
                            shouldJumpStep37 = false;
                            if (!enterBranchThird) {
                                shouldJumpStep37 = true;
                            }
                            if (shouldJumpStep37) {
                                shouldJumpStep38 = true;
                            }
                        }
                        if (shouldJumpStep38) {
                            shouldJumpStep39 = true;
                        }
                    }
                    if (shouldJumpStep39) {
                        shouldJumpStep40 = true;
                    }
                }
                if (shouldJumpStep40) {
                    shouldJumpStep41 = true;
                }
            }
            if (shouldJumpStep41) {
                continue repeatStep47;
            }
            skipSectionStep23 = false;
            if (!enterBranchStep15) {
                if (!skipSectionStep10) {
                    if (!skipSectionSixth) {
                        if (!enterBranchThird) {
                            workItemSlot16 = workItemExtra;
                        }
                    }
                }
            }
            if (!enterBranchStep15) {
                if (!skipSectionStep10) {
                    if (!skipSectionSixth) {
                        if (!enterBranchThird) {
                            workItemExtra = workItemExtra + ((workItemFifth & 9223372036854775800) << 2);
                        }
                    }
                }
            }
            if (!enterBranchStep15) {
                if (!skipSectionStep10) {
                    if (!skipSectionSixth) {
                        if (!enterBranchThird) {
                            workItemSixth = workItemFifth & 9223372036854775800;
                        }
                    }
                }
            }
            if (!enterBranchStep15) {
                if (!skipSectionStep10) {
                    if (!skipSectionSixth) {
                        if (!enterBranchThird) {
                            workItemSeventh = workItemSlot16 + 16;
                        }
                    }
                }
            }
            if (!enterBranchStep15) {
                if (!skipSectionStep10) {
                    if (!skipSectionSixth) {
                        if (!enterBranchThird) {
                            workItemEighth = workItemFifth & 9223372036854775800;
                        }
                    }
                }
            }
            if (!enterBranchStep15) {
                if (!skipSectionStep10) {
                    if (!skipSectionSixth) {
                        if (!enterBranchThird) {
                            computedMetricNext = 0.0;
                        }
                    }
                }
            }
            if (!enterBranchStep15) {
                if (!skipSectionStep10) {
                    if (!skipSectionSixth) {
                        if (!enterBranchThird) {
                            computedMetricAlt = simd_splat_imm(8589934594);
                        }
                    }
                }
            }
            if (!enterBranchStep15) {
                if (!skipSectionStep10) {
                    if (!skipSectionSixth) {
                        if (!enterBranchThird) {
                            computedMetricAux = 0.0;
                        }
                    }
                }
            }
            if (!enterBranchStep15) {
                if (!skipSectionStep10) {
                    if (!skipSectionSixth) {
                        if (!enterBranchThird) {
                            do {
                                elapsedDuration = simd_cmeq_4s(Memory.readBlock128(workItemSeventh - 16), computedMetricAlt);
                                computedMetricExtra = simd_cmeq_4s(Memory.readBlock128(workItemSeventh), computedMetricAlt);
                                computedMetricNext = simd_sub_4s(computedMetricNext, elapsedDuration);
                                computedMetricAux = simd_sub_4s(computedMetricAux, computedMetricExtra);
                                workItemSeventh = workItemSeventh + 32;
                                workItemEighth = workItemEighth - 8;
                            } while (workItemEighth != 0);
                        }
                    }
                }
            }
            if (!enterBranchStep15) {
                if (!skipSectionStep10) {
                    if (!skipSectionSixth) {
                        if (!enterBranchThird) {
                            computedMetricNext = simd_add_4s(computedMetricAux, computedMetricNext);
                        }
                    }
                }
            }
            if (!enterBranchStep15) {
                if (!skipSectionStep10) {
                    if (!skipSectionSixth) {
                        if (!enterBranchThird) {
                            computedMetric = simd_addv(computedMetricNext);
                        }
                    }
                }
            }
            if (!enterBranchStep15) {
                if (!skipSectionStep10) {
                    if (!skipSectionSixth) {
                        if (!enterBranchThird) {
                            workItemSlot17 = workItemFifth == workItemSixth;
                        }
                    }
                }
            }
            if (!enterBranchStep15) {
                if (!skipSectionStep10) {
                    if (!skipSectionSixth) {
                        if (!enterBranchThird) {
                            workItemFifth = BitUtils.toUint32Bits(computedMetric);
                        }
                    }
                }
            }
            if (enterBranchStep15 || (!skipSectionStep10)) {
                enterBranchStep16 = Boolean(enterBranchStep15);
                if (enterBranchStep16 || (!skipSectionSixth)) {
                    enterBranchStep17 = Boolean(enterBranchStep16);
                    if (enterBranchStep17 || (!enterBranchThird)) {
                        enterBranchStep18 = Boolean(enterBranchStep17);
                        if (enterBranchStep18 || (!workItemSlot17)) {
                            do {
                                workItem = workItemExtra;
                                workItemExtra = workItemExtra + 4;
                                workItemFifth = ((Memory.readInt32(workItem)) != 2) ? (workItemFifth) : ((workItemFifth) + 1);
                            } while (workItemAux != workItemExtra);
                        }
                    }
                }
            }
            if (!skipSectionStep10) {
                if (!skipSectionSixth) {
                    if (!enterBranchThird) {
                        workItemSlot12 = (workItemFifth) > 0;
                    }
                }
            }
            if (!skipSectionStep10) {
                if (!skipSectionSixth) {
                    if (!enterBranchThird) {
                        animRig = Plant.getAnimRig(this.plant);
                    }
                }
            }
            if (!skipSectionStep10) {
                if (!skipSectionSixth) {
                    if (!enterBranchThird) {
                        workItemTenth = animRig;
                    }
                }
            }
            if (!skipSectionStep10) {
                if (!skipSectionSixth) {
                    if (!enterBranchThird) {
                        workItemSlot14 = rt_dynamic_cast<PlantAnimRig_BowlingBulb>workItemTenth;
                    }
                }
            }
            if (!skipSectionStep10) {
                if (!skipSectionSixth) {
                    if (!enterBranchThird) {
                        Memory.writeUint8(workItemSlot14, 1060, (workItemSlot12));
                    }
                }
            }
            if (!skipSectionStep10) {
                if (!skipSectionSixth) {
                    if (!enterBranchThird) {
                        return workItemSlot14 != null;
                    }
                }
            }
            skipSectionStep10 = false;
            if (!skipSectionSixth) {
                if (!enterBranchThird) {
                    workItemSixth = 0;
                }
            }
            shouldJumpStep43 = false;
            if (!skipSectionSixth) {
                shouldJumpStep42 = false;
                if (!enterBranchThird) {
                    if (0 >= (workItemAux)) {
                        shouldJumpStep42 = true;
                    }
                }
                if (shouldJumpStep42) {
                    shouldJumpStep43 = true;
                }
            }
            if (shouldJumpStep43) {
                continue repeatStep47;
            }
            shouldJumpStep46 = false;
            repeatStep7: while (true) {
                if (!skipSectionSixth) {
                    if (!enterBranchThird) {
                        workItemSlot11 = (workItemAux) - (workItemSixth);
                    }
                }
                if (!skipSectionSixth) {
                    if (!enterBranchThird) {
                        do {
                            this.getAsPlantAnimRig_BowlingBulbSecondary();
                            workItemSlot11 = (workItemSlot11) - 1;
                        } while (workItemSlot11 != 0);
                    }
                }
                shouldJumpStep45 = false;
                if (!skipSectionSixth) {
                    shouldJumpStep44 = false;
                    if (!enterBranchThird) {
                        shouldJumpStep44 = true;
                    }
                    if (shouldJumpStep44) {
                        shouldJumpStep45 = true;
                    }
                }
                if (shouldJumpStep45) {
                    shouldJumpStep46 = true;
                    break;
                }
                skipSectionSixth = false;
                if (!enterBranchThird) {
                    workItemSlot18 = workItemFifth;
                }
                if (!enterBranchThird) {
                    workItemFifth = workItemFifth + ((workItemSixth & 9223372036854775800) << 2);
                }
                if (!enterBranchThird) {
                    workItemSeventh = workItemSixth & 9223372036854775800;
                }
                if (!enterBranchThird) {
                    workItemEighth = workItemSlot18 + 16;
                }
                if (!enterBranchThird) {
                    workItemNinth = workItemSixth & 9223372036854775800;
                }
                if (!enterBranchThird) {
                    computedMetricNext = 0.0;
                }
                if (!enterBranchThird) {
                    computedMetricAlt = 0.0;
                }
                if (!enterBranchThird) {
                    do {
                        computedMetricAux = simd_cmeq_4s(Memory.readBlock128(workItemEighth - 16), 0);
                        elapsedDuration = simd_cmeq_4s(Memory.readBlock128(workItemEighth), 0);
                        computedMetricAux = simd_mvn_16b(computedMetricAux);
                        elapsedDuration = simd_mvn_16b(elapsedDuration);
                        computedMetricNext = simd_sub_4s(computedMetricNext, computedMetricAux);
                        computedMetricAlt = simd_sub_4s(computedMetricAlt, elapsedDuration);
                        workItemEighth = workItemEighth + 32;
                        workItemNinth = workItemNinth - 8;
                    } while (workItemNinth != 0);
                }
                if (!enterBranchThird) {
                    computedMetricNext = simd_add_4s(computedMetricAlt, computedMetricNext);
                }
                if (!enterBranchThird) {
                    computedMetric = simd_addv(computedMetricNext);
                }
                if (!enterBranchThird) {
                    workItemSlot19 = workItemSixth == workItemSeventh;
                }
                if (!enterBranchThird) {
                    workItemSixth = BitUtils.toUint32Bits(computedMetric);
                }
                if (enterBranchThird || (!workItemSlot19)) {
                    do {
                        workItemNext = workItemFifth;
                        workItemFifth = workItemFifth + 4;
                        workItemSixth = ((Memory.readInt32(workItemNext)) == 0) ? (workItemSixth) : ((workItemSixth) + 1);
                    } while (workItemExtra != workItemFifth);
                }
                if ((workItemSixth) >= (workItemAux)) {
                    shouldJumpStep46 = true;
                    break;
                }
                continue repeatStep7;
                break;
            }
            if (shouldJumpStep46) {
                continue repeatStep47;
            }
            break;
        }
    }

    canTargetZombieEntity(target) {
        let queryResult = target.allowsMultiTileOccupancy();
        return (~queryResult) & 1;
    }

    handleVirtualBowlingBulbStep() {
        let props = this.getProps();
        this.currentRegenOrder = Memory.readInt32(props, 460);
        return props;
    }

    static processBowlingBulbStep(zombie, target) {
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 24, 0);
        Memory.writeInt64(zombie, EntityConditionTracker_Plant_PlantConditions.ClassDescriptor);
        Memory.writeInt64((zombie + 8), 0);
        workItemNext = zombie + 8;
        workItemAux = Memory.readInt64(target, 16) - Memory.readInt64(target, 8);
        stepGuardThird: {
            stepGuardSecond: {
                stepGuard: {
                    if (workItemAux != 0) {
                        if ((workItemAux & BitUtils.bitMask(63)) != 0) break stepGuard;
                        allocatedBuffer = Memory.allocate(workItemAux);
                        Memory.writeInt64(zombie, 8, allocatedBuffer);
                        Memory.writeInt64(zombie, 16, allocatedBuffer);
                        Memory.writeInt64(zombie, 24, (allocatedBuffer + workItemAux));
                        workItem = Memory.readInt64(target, 8);
                        workItemAlt = allocatedBuffer;
                        workItemAux = Memory.readInt64(target, 16) - Memory.readInt64(target, 8);
                        if ((Memory.readInt64(target, 16) - workItem) >= 1) {
                            Memory.copy(workItemAlt, workItem, workItemAux);
                            Memory.writeInt64(zombie, 16, (workItemAlt + workItemAux));
                        }
                    }
                    Memory.writeInt64((zombie + 32), 0);
                    Memory.writeInt64((zombie + 32) + 8, 0);
                    Memory.writeInt64((zombie + 32) + 16, 0);
                    result = target.gridCol - target.positionZ;
                    workItemAlt = zombie + 32;
                    if (result != 0) {
                        workItemExtra = result >> 4;
                        if ((workItemExtra >> 60) != 0) break stepGuardSecond;
                        allocatedBufferNext = Memory.allocate(result);
                        Memory.writeInt64(zombie, 32, allocatedBufferNext);
                        Memory.writeInt64(zombie, 40, allocatedBufferNext);
                        Memory.writeInt64(zombie, 48, (allocatedBufferNext + (workItemExtra << 4)));
                        workItem = target.positionZ;
                        workItemAux = allocatedBufferNext;
                        workItemExtra = target.gridCol - target.positionZ;
                        if ((target.gridCol - workItem) >= 1) {
                            Memory.copy(workItemAux, workItem, workItemExtra);
                            Memory.writeInt64(zombie, 40, (workItemAux + workItemExtra));
                        }
                    }
                    Memory.writeInt64((zombie + 80), 0);
                    Memory.writeInt64((zombie + 80) + 8, 0);
                    Memory.writeInt64((zombie + 80) + 16, 0);
                    Memory.writeInt32((zombie + 80) - 8, (target.maxBaseHealth));
                    Memory.writeBlock128((zombie + 80) - 24, Memory.readBlock128(target + 56));
                    workItemAux = zombie + 80;
                    workItemFifth = target.renderScale - Memory.readInt64(target, 80);
                    if (workItemFifth != 0) {
                        if ((workItemFifth & BitUtils.bitMask(63)) != 0) break stepGuardThird;
                        allocatedBufferAlt = Memory.allocate(workItemFifth);
                        Memory.writeInt64(zombie, 80, allocatedBufferAlt);
                        Memory.writeInt64(zombie, 88, allocatedBufferAlt);
                        Memory.writeInt64(zombie, 96, (allocatedBufferAlt + workItemFifth));
                        workItem = Memory.readInt64(target, 80);
                        workItemExtra = allocatedBufferAlt;
                        workItemFifth = target.renderScale - Memory.readInt64(target, 80);
                        if ((target.renderScale - workItem) >= 1) {
                            Memory.copy(workItemExtra, workItem, workItemFifth);
                            Memory.writeInt64(zombie, 88, (workItemExtra + workItemFifth));
                        }
                    }
                    StringUtils.copy((zombie + 104), (target + 104));
                    StringUtils.copy((zombie + 120), (target + 120));
                    WeakRef.initEmpty(zombie + 136);
                    queryResult = WeakRef.copyAssign((zombie + 136), (target + 136));
                    return queryResult;
                }
                RuntimeError.throwLengthError(zombie);
            }
            RuntimeError.throwLengthError(workItemAlt);
        }
        RuntimeError.throwLengthError(workItemAux);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BowlingBulbProps", 464);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BowlingBulbRegenOrder", 56);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<BowlingBulbProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processBowlingBulbStepSecondary() {
        let queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, workItem = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let animRig = Plant.getAnimRig(this.plant);
        result = animRig;
        workItemAlt = animRig;
        workItemAux = 0;
        workItemEighth = localData | 1;
        shouldJumpSixth = false;
        stepGuard: {
            shouldJumpFifth = false;
            do {
                queryResultAlt = PlantBowlingBulb.processBody(result, (workItemAux), localDataAlt);
                result = queryResultAlt;
                shouldJumpFourth = false;
                if (workItemNinth != workItemSeventh) {
                    shouldJumpThird = false;
                    do {
                        localDataNext = 0;
                        localData = 0;
                        shouldJumpSecond = false;
                        if (((Memory.readUint8(workItemNinth)) & 1) == 0) {
                            localDataNext = Memory.readInt64(workItemNinth, 16);
                            Memory.writeBlock128(localData, Memory.readBlock128(workItemNinth));
                        } else {
                            workItemExtra = Memory.readInt64(workItemNinth, 8);
                            if (workItemExtra >= -16) break stepGuard;
                            workItemFifth = Memory.readInt64(workItemNinth, 16);
                            shouldJumpFirst = false;
                            if (workItemExtra < 23) {
                                localData = workItemExtra << 1;
                                workItemSixth = workItemEighth;
                                if (workItemExtra != 0) {
                                    shouldJumpFirst = true;
                                }
                            } else {
                                allocatedBuffer = Memory.allocate((workItemExtra + 16) & 18446744073709551600);
                                localData = ((workItemExtra + 16) & 18446744073709551600) | 1;
                                workItemSixth = allocatedBuffer;
                                Memory.copy(workItemSixth, workItemFifth, workItemExtra);
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                Memory.writeUint8(workItemSixth + workItemExtra, 0);
                            }
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                            break;
                        }
                        queryResultAux = PopAnimRig.setLayerVisible(workItemAlt, localData, ((this.coconutOwned[workItemAux ]) != 0));
                        result = queryResultAux;
                        if ((localData & 1) != 0) {
                            queryResult = Memory.release(localDataNext);
                            result = queryResult;
                        }
                        workItemNinth = workItemNinth + 24;
                    } while (workItemSeventh != workItemNinth);
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                    break;
                }
                if (workItemNinth != 0) {
                    workItemNext = localDataAux;
                    if (workItemNext != workItemNinth) {
                        workItemExtra = workItemNext;
                        do {
                            workItemExtra = workItemExtra - 24;
                            if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItemNext - 8));
                            }
                            workItemNext = workItemExtra;
                        } while (workItemNinth != workItemNext);
                        result = localDataAlt;
                    } else {
                        result = workItemNinth;
                    }
                    queryResultNext = Memory.release(result);
                    result = queryResultNext;
                }
                workItem = workItemAux < 2;
                workItemAux = workItemAux + 1;
            } while (workItem);
            if (shouldJumpFifth) {
                shouldJumpSixth = true;
            }
            if (!shouldJumpSixth) {
                return result;
            }
        }
        RuntimeError.throwLengthError(localData);
    }

    getAsPlantAnimRig_BowlingBulbSecondary() {
        let computedMetric = 0, workItemSeventh = 0, computedMetricNext = 0, computedMetricAlt = 0, workItemEighth = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let workItemSixth = this.currentRegenOrder / 9;
        workItem = this.currentRegenOrder;
        workItemNext = this.coconutOwned;
        workItemAlt = this.coconutOwned + (workItemSixth << 2);
        workItemExtra = workItemSixth;
        if ((Memory.readInt32(workItemNext + (workItemExtra << 2))) != 0) {
            computedMetric = ((workItem) - ((workItemExtra) + ((workItemExtra) << 3))) * (1431655766);
            workItemSeventh = workItemNext + ((computedMetric / 4294967296) << 2);
            workItemAlt = workItemSeventh;
            workItemAux = 1431655766;
            workItemExtra = computedMetric / 4294967296;
            if ((Memory.readInt32(workItemAlt)) != 0) {
                computedMetricNext = (workItem * workItemAux) / 4294967296;
                computedMetricAlt = Memory.readInt32(workItemNext + (((workItem) - (computedMetricNext * 3)) << 2));
                workItemEighth = (computedMetricAlt == 0) ? ((workItem) - (computedMetricNext * 3)) : (~0);
                workItemAlt = workItemNext + (workItemEighth << 2);
                workItemExtra = workItemEighth;
            }
        }
        Memory.writeInt32(workItemAlt, 1);
        this.processBowlingBulbStepSecondary();
        let animRig = Plant.getAnimRig(this.plant);
        workItemFifth = animRig;
        if (workItemFifth != 0) {
            workItemFifth = rt_dynamic_cast<PlantAnimRig_BowlingBulb>workItemFifth;
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
        PlantBowlingBulb.processReload(workItemFifth, (workItemExtra), entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        Memory.writeInt32(this.plant + 156, 10);
        return queryResult;
    }

    static processPlantfood1(zombie, target, context) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, targetX = 0, workItemExtra = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localData = 0;
        localDataFifth = 0;
        workItem = target;
        workItemAlt = context;
        stepGuard: {
            if ((Memory.readUint8(zombie, 1060)) != 0) {
                if ((workItem) == 2) {
                    StringUtils.assign(localDataFifth, "plantfood3", 10);
                    break stepGuard;
                }
                if ((workItem) == 1) {
                    StringUtils.assign(localDataFifth, "plantfood2", 10);
                    break stepGuard;
                }
                if ((workItem) != 0) break stepGuard;
                StringUtils.assign(localDataFifth, "plantfood1", 10);
            } else {
                if ((workItem) != 2) {
                    if ((workItem) != 1) {
                        if ((workItem) != 0) break stepGuard;
                        StringUtils.assign(localDataFifth, "special", 7);
                        break stepGuard;
                    }
                    StringUtils.assign(localDataFifth, "special2", 8);
                    break stepGuard;
                }
                StringUtils.assign(localDataFifth, "special3", 8);
            }
        }
        WeakRef.copy(entityWeakRef, context);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItemNext = context + 8;
        shouldJumpThird = false;
        stepGuardSecond: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItemNext)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItemNext, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItemNext));
            } else {
                workItemAux = Memory.readInt64(context, 16);
                if (workItemAux >= -16) break stepGuardSecond;
                targetX = context.positionX;
                shouldJumpFirst = false;
                if (workItemAux < 23) {
                    localDataNext = workItemAux << 1;
                    workItemExtra = result + 1;
                    if (workItemAux != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                    localDataNext = ((workItemAux + 16) & 18446744073709551600) | 1;
                    workItemExtra = allocatedBuffer;
                    Memory.copy(workItemExtra, targetX, workItemAux);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemExtra + workItemAux, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(context + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(context + 40));
                queryResult = PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
                workItemAlt = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((Memory.readInt32(zombie, 588)) != 2) {
                    Memory.writeFloat64((zombie + 588), 1e-323);
                }
                return (workItemAlt) != -1;
            }
        }
        RuntimeError.throwLengthError();
    }

    static processReload(zombie, target, context) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, targetX = 0, workItemExtra = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localData = 0;
        workItem = target;
        workItemAlt = context;
        stepGuard: {
            if (workItem != 2) {
                if ((workItem) != 1) {
                    if ((workItem) != 0) break stepGuard;
                    StringUtils.assign(localDataFifth, "reload", 6);
                    break stepGuard;
                }
                StringUtils.assign(localDataFifth, "reload2", 7);
            } else {
                StringUtils.assign(localDataFifth, "reload3", 7);
            }
        }
        WeakRef.copy(entityWeakRef, context);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItemNext = context + 8;
        shouldJumpThird = false;
        stepGuardSecond: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItemNext)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItemNext, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItemNext));
            } else {
                workItemAux = Memory.readInt64(context, 16);
                if (workItemAux >= -16) break stepGuardSecond;
                targetX = context.positionX;
                shouldJumpFirst = false;
                if (workItemAux < 23) {
                    localDataNext = workItemAux << 1;
                    workItemExtra = result + 1;
                    if (workItemAux != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                    localDataNext = ((workItemAux + 16) & 18446744073709551600) | 1;
                    workItemExtra = allocatedBuffer;
                    Memory.copy(workItemExtra, targetX, workItemAux);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemExtra + workItemAux, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(context + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(context + 40));
                queryResult = PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
                workItemAlt = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((Memory.readInt32(zombie, 588)) != 14) {
                    Memory.writeFloat64((zombie + 588), 7e-323);
                }
                return (workItemAlt) != -1;
            }
        }
        RuntimeError.throwLengthError();
    }

    static processBody(target, outResult) {
        let queryResultNext = 0, queryResultAux = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Engine.executeHelperVariant725("bulb%d_", (target + 1), localDataAlt);
        Engine.executeHelperVariant109(localDataAlt, "body", localDataExtra);
        workItem = Memory.readInt64(outResult, 8);
        if (workItem < (Memory.readInt64(outResult, 16))) {
            Memory.writeInt64(workItem, 16, localDataNext);
            Memory.writeBlock128(workItem, Memory.readBlock128(localDataExtra));
            localData = 0;
            localDataNext = 0;
            localDataExtra = 0;
            Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 24));
        } else {
            ReflectionBuilder.registerField(outResult, localDataExtra);
        }
        Engine.executeHelperVariant109(localDataAlt, "body_unloaded", localDataExtra);
        workItem = Memory.readInt64(outResult, 8);
        if (workItem < (Memory.readInt64(outResult, 16))) {
            Memory.writeInt64(workItem, 16, localDataNext);
            Memory.writeBlock128(workItem, Memory.readBlock128(localDataExtra));
            localData = 0;
            localDataNext = 0;
            localDataExtra = 0;
            Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 24));
        } else {
            ReflectionBuilder.registerField(outResult, localDataExtra);
        }
        Engine.executeHelperVariant109(localDataAlt, "eye_left", localDataExtra);
        workItem = Memory.readInt64(outResult, 8);
        if (workItem < (Memory.readInt64(outResult, 16))) {
            Memory.writeInt64(workItem, 16, localDataNext);
            Memory.writeBlock128(workItem, Memory.readBlock128(localDataExtra));
            localData = 0;
            localDataNext = 0;
            localDataExtra = 0;
            Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 24));
        } else {
            ReflectionBuilder.registerField(outResult, localDataExtra);
        }
        Engine.executeHelperVariant109(localDataAlt, "eye_right", localDataExtra);
        workItem = Memory.readInt64(outResult, 8);
        if (workItem < (Memory.readInt64(outResult, 16))) {
            Memory.writeInt64(workItem, 16, localDataNext);
            Memory.writeBlock128(workItem, Memory.readBlock128(localDataExtra));
            localData = 0;
            localDataNext = 0;
            localDataExtra = 0;
            Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 24));
        } else {
            ReflectionBuilder.registerField(outResult, localDataExtra);
        }
        Engine.executeHelperVariant109(localDataAlt, "mouth", localDataExtra);
        workItem = Memory.readInt64(outResult, 8);
        if (workItem < (Memory.readInt64(outResult, 16))) {
            Memory.writeInt64(workItem, 16, localDataNext);
            Memory.writeBlock128(workItem, Memory.readBlock128(localDataExtra));
            localData = 0;
            localDataNext = 0;
            localDataExtra = 0;
            Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 24));
        } else {
            ReflectionBuilder.registerField(outResult, localDataExtra);
        }
        let queryResult = Engine.executeHelperVariant109(localDataAlt, "top", localDataExtra);
        result = queryResult;
        workItem = Memory.readInt64(outResult, 8);
        if (workItem < (Memory.readInt64(outResult, 16))) {
            Memory.writeInt64(workItem, 16, localDataNext);
            Memory.writeBlock128(workItem, Memory.readBlock128(localDataExtra));
            localData = 0;
            localDataNext = 0;
            localDataExtra = 0;
            Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 24));
            if ((localDataAlt & 1) != 0) {
                queryResultNext = Memory.release(localDataAux);
                return queryResultNext;
            }
            return result;
        }
        let queryResultAlt = ReflectionBuilder.registerField(outResult, localDataExtra);
        result = queryResultAlt;
        if ((localDataExtra & 1) != 0) {
            queryResultAux = Memory.release(localDataNext);
            result = queryResultAux;
        }
        if ((localDataAlt & 1) != 0) {
            queryResultNext = Memory.release(localDataAux);
            result = queryResultNext;
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_BowlingBulb", 1064);
        }
    }

    static processBowlingBulbStepTertiary(zombie, target) {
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

}
