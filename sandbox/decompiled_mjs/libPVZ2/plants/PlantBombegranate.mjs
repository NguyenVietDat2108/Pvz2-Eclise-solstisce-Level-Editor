/**
 * PlantBombegranate extends PlantFramework
 * Hierarchy: PlantBombegranate -> PlantFramework -> RtObject
 */
"use strict";

export class PlantBombegranate extends PlantFramework {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantBombegranate._cachedRtClass) {
            PlantBombegranate._cachedRtClass = RtClass.create("PlantBombegranate", PlantFramework.getStaticClass());
            PlantBombegranate.registerReflection();
        }
        return PlantBombegranate._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let animRig = 0, animRigNext = 0, animRigAlt = 0, computedMetric = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0;
        let queryResult = Engine.executeHelperVariant573(this.plant);
        result = queryResult;
        if ((result & 1) != 0) {
            animRig = Plant.getAnimRig(this.plant);
            WeakRef.initFromObject(entityWeakRef, 0);
            localDataAlt = 0;
            localDataAux = 0;
            animRig.playEatAnim(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            animRigNext = Plant.getAnimRig(this.plant);
            result = animRigNext;
            if ((Memory.readInt32(result, 588)) != 14) {
                Memory.writeFloat64((result + 588), 7e-323);
            }
            animRigAlt = Plant.getAnimRig(this.plant);
            Memory.writeBlock128(localDataNext, Memory.readBlock128(PlantBombegranate.staticDescriptorPrimary));
            localData = Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const.ClassDescriptor;
            PlantBombegranate.processBombegranateStepSecondary(animRigAlt, localData);
            Memory.writeInt32(this.plant + 200, Number.MAX_VALUE);
            computedMetric = BoardEntity.playSound(this.plant, "Play_Reverse_Explosion", 0.0);
            result = computedMetric;
        }
        return result;
    }

    executeMeleeOrSpecialAction() {
        let queryResultNext = 0;
        let result = 0;
        let queryResult = Engine.executeHelperVariant573(this.plant);
        result = queryResult;
        if ((result & 1) != 0) {
            Plant.getAnimRig(this.plant);
            queryResultNext = Engine.executeHelperVariant292();
            result = queryResultNext;
            if ((result & 1) == 0) return Engine.executeHelperVariant574(this.plant, 34359738368, 0);
        }
        return result;
    }

    getPlantTargetGroupMask() {
        return 15;
    }

    canBeCrushedByVehicles() {
        return 0;
    }

    canBePushedOrPulled() {
        return 0;
    }

    getEffectiveAttackDamage() {
        return;
    }

    getChargeOrStageLevel() {
        return 1;
    }

    handleVirtualUseAction(context) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let workItemAlt = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        result = this;
        workItem = context;
        workItemNext = Memory.readUint8(context);
        if (workItemAlt == 10) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_action", 10);
            result = queryResult;
            if (result == 0) {
                this.processBombegranateStepFifth();
                return this.getAsGridItemBombegranateSeeds();
            }
        }
        return result;
    }

    static processBombegranateStep(target, context, options) {
        WeakRef.initEmpty(entityWeakRef);
        let queryResult = WeakRef.copyAssign(entityWeakRef, context);
        let queryResultNext = Engine.executeHelperVariant281(queryResult, target, entityWeakRef, 0, options);
        WeakRef.clear(entityWeakRef);
        return queryResultNext == 0;
    }

    static processBombegranateStepSecondary(zombie, target) {
        Memory.writeBlock128((zombie + 284), Memory.readBlock128(target + 20));
        Memory.writeBlock128(zombie + 272, Memory.readBlock128(target + 8));
        Memory.writeInt64(zombie, 304, target.gridCol);
        return;
    }

    static processBombegranateStepTertiary(target, context, options) {
        let queryResult = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        workItemNext = context;
        workItemAlt = target;
        resolvedEntity = Memory.readInt64(PlantBombegranate.staticDescriptorPrimary);
        if (resolvedEntity == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItemAux, 216, allocatedBuffer);
            Memory.writeInt32(allocatedBuffer, 8, 100);
            Memory.writeInt64(allocatedBuffer, 136, 0);
            Memory.writeInt64(allocatedBuffer, PVZDB.ClassDescriptor);
            Memory.writeInt64(allocatedBuffer, 16, Sexy_Event0.ClassDescriptor);
            Memory.writeInt64((allocatedBuffer + 128), 0);
            Memory.fill((allocatedBuffer + 24), 0, 96);
            Memory.writeInt64(allocatedBuffer, 120, (allocatedBuffer + 128));
            Memory.writeInt64((allocatedBuffer + 152), 0);
            Memory.writeInt64(allocatedBuffer, 160, 0);
            Memory.writeUint16(allocatedBuffer, 172, 0);
            Memory.writeInt64(allocatedBuffer, 144, (allocatedBuffer + 152));
            Memory.writeInt32(allocatedBuffer, 168, 141);
            resolvedEntity = allocatedBuffer;
        }
        Engine.executeHelperVariant526(resolvedEntity, 73, localDataNext);
        do {
            queryResult = Engine.executeHelperVariant743(localDataNext);
            shouldJumpFirst = false;
            if ((queryResult & 1) != 0) {
                RtObjectIdMgr.getInstance(localDataNext, entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                WeakRef.clear(entityWeakRef);
                if ((resolvedEntity.pushStepCount) == (workItemAlt)) {
                    if ((Memory.readInt32(resolvedEntity, 292)) == (workItemNext)) {
                        workItem = Memory.readInt64(options, 8);
                        if (workItem != Memory.readInt64(options, 16)) {
                            Memory.writeInt64(workItem, resolvedEntity);
                            Memory.writeInt64(options, 8, (Memory.readInt64(options, 8) + 8));
                        } else {
                            PlantBombegranate.processBombegranateStepFourth(options, localData);
                        }
                    }
                }
                Engine.executeHelperVariant742(localDataNext);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        let queryResultNext = Engine.executeHelperVariant741(localDataNext);
        return queryResultNext;
    }

    static processBombegranateStepFourth(zombie, target) {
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantBombegranate", 16);
        }
    }

    processBombegranateStepFifth() {
        let queryResult = 0;
        let computedMetric = {};
        let result = 0, resolvedEntity = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localDataNext = 0;
        localDataAlt = 0;
        localDataNext = 10;
        BoardEntity.playSound(this.plant, localDataNext, 0.0);
        let board = Board.getCurrent();
        Board.triggerScreenShake(board, 3, 4294967292, 0.0);
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        PlantBombegranate.processBombegranateStepSixth(this.plant, Memory.readInt64(resolvedEntity, 152), 0, 6, computedMetric);
        result = localData;
        if (result != 0) {
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    getAsGridItemBombegranateSeeds() {
        let queryResult = 0, queryResultNext = 0, isMatch = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, enterBranchStep19 = false;
        let workItem = 0, workItemNext = 0, allocatedBuffer = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, typeDirectory = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, resolvedEntity = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, localDataExtra = 0;
        typeDirectory = Memory.readInt64(engine.gridItemTypeDirectory);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getGridItemTypeDirectory();
        let typeDirectoryNext = TypeDirectory.findTypeByName((typeDirectory + 8), "bombegranateseeds");
        workItemExtra = typeDirectoryNext;
        if ((typeDirectory + 16) != workItemExtra) {
            WeakRef.initEmpty(entityWeakRefAux);
            WeakRef.copyAssign(entityWeakRefAux, (workItemExtra + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefAux);
        }
        let board = Board.getCurrent();
        localDataExtra = (Memory.readInt32(this.plant + 188)) - 1;
        typeDirectory = board;
        workItemFifth = (Memory.readInt32(this.plant + 188)) - 1;
        workItemEighth = Memory.readInt32(this.plant + 184);
        workItemNinth = Memory.readInt32(this.plant + 188);
        workItemTenth = (Memory.readInt32(this.plant + 184)) - 1;
        shouldJumpStep15 = false;
        enterBranchStep19 = false;
        while (true) {
            do {
                if (!enterBranchStep19) {
                    if (workItemTenth <= 4) {
                        shouldJumpStep15 = true;
                        break;
                    }
                }
                enterBranchStep19 = false;
                workItem = (workItemTenth) <= (workItemEighth);
                workItemTenth = (workItemTenth) + 1;
            } while (workItem);
            if (!shouldJumpStep15) {
                queryResult = WeakRef.clear(entityWeakRefAux);
                return queryResult;
            }
            workItemSeventh = workItemFifth;
            shouldJumpSixth = false;
            enterBranchStep12 = false;
            enterBranchStep13 = false;
            shouldJumpStep18 = false;
            while (true) {
                shouldJumpStep17 = false;
                while (enterBranchStep13 || true) {
                    enterBranchStep14 = Boolean(enterBranchStep13);
                    do {
                        if (!enterBranchStep14) {
                            if (!enterBranchStep12) {
                                if (workItemSeventh <= 8) {
                                    shouldJumpSixth = true;
                                    break;
                                }
                            }
                        }
                        enterBranchStep13 = false;
                        enterBranchStep12 = false;
                        workItemNext = (workItemSeventh) <= (workItemNinth);
                        workItemSeventh = (workItemSeventh) + 1;
                    } while (workItemNext);
                    shouldJumpStep16 = false;
                    if (!shouldJumpSixth) {
                        shouldJumpStep16 = true;
                    }
                    if (shouldJumpStep16) {
                        shouldJumpStep17 = true;
                        break;
                    }
                    localData = workItemSeventh;
                    localDataNext = workItemTenth;
                    workItemSixth = Memory.readInt64(resolvedEntity, 3360);
                    if (workItemSixth == 0) {
                        allocatedBuffer = Memory.allocate(8);
                        BoardEvents.subscribe(allocatedBuffer);
                        workItemSixth = Memory.readInt64(resolvedEntity, 3360);
                    }
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, (this.plant + 272));
                    queryResultNext = PlantBombegranate.processBombegranateStep(workItemSixth, localData, entityWeakRefAlt, -1);
                    shouldJumpSecond = false;
                    shouldJumpFifth = false;
                    shouldJumpStep11 = false;
                    stepGuard: {
                        shouldJumpFirst = false;
                        shouldJumpFourth = false;
                        shouldJumpStep10 = false;
                        if ((queryResultNext & 1) != 0) {
                            WeakRef.clear(entityWeakRefAlt);
                            localDataAlt = 0;
                            localDataAux = 0;
                            PlantBombegranate.processBombegranateStepTertiary(typeDirectory, localData, localDataNext, localDataAlt);
                            workItemAux = localDataAlt;
                            workItemFifth = localDataAux;
                            if (workItemAux != workItemFifth) {
                                workItemExtra = workItemAux + 8;
                                resolvedEntity = 1;
                                do {
                                    WeakRef.initEmpty(entityWeakRefNext);
                                    WeakRef.copyAssign(entityWeakRefNext, (Memory.readInt64(workItemExtra - 8) + 272));
                                    isMatch = WeakRef.areEqual(entityWeakRefNext, entityWeakRefAux);
                                    WeakRef.clear(entityWeakRefNext);
                                    workItemAlt = ((isMatch | (workItemFifth == workItemExtra)) & 1) == 0;
                                    workItemExtra = workItemExtra + 8;
                                    resolvedEntity = (resolvedEntity) & (isMatch ^ 1);
                                } while (workItemAlt);
                                if (((resolvedEntity) & 1) == 0) break stepGuard;
                            }
                            WeakRef.initEmpty(entityWeakRef);
                            WeakRef.copyAssign(entityWeakRef, entityWeakRefAux);
                            queryResultAlt = Engine.executeHelperVariant349(typeDirectory, entityWeakRef, localData, localDataNext);
                            WeakRef.clear(entityWeakRef);
                            workItemSixth = queryResultAlt;
                            if (workItemSixth == 0) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                workItemFifth = rt_dynamic_cast<GridItemBombegranateSeeds>workItemSixth;
                            }
                        } else {
                            shouldJumpThird = false;
                            shouldJumpEighth = false;
                            if ((workItemNinth) == localData) {
                                WeakRef.clear(entityWeakRefAlt);
                                if ((workItemEighth) == localDataNext) {
                                    shouldJumpThird = true;
                                }
                                shouldJumpSeventh = false;
                                if (!shouldJumpThird) {
                                    shouldJumpSeventh = true;
                                }
                                if (shouldJumpSeventh) {
                                    shouldJumpEighth = true;
                                }
                            }
                            if (shouldJumpEighth) {
                                shouldJumpStep10 = true;
                            }
                            if (!shouldJumpStep10) {
                                if (shouldJumpThird) {
                                    shouldJumpFourth = true;
                                }
                                shouldJumpStep9 = false;
                                if (!shouldJumpFourth) {
                                    WeakRef.clear(entityWeakRefAlt);
                                    shouldJumpStep9 = true;
                                }
                                if (shouldJumpStep9) {
                                    shouldJumpStep10 = true;
                                }
                            }
                        }
                        if (shouldJumpStep10) {
                            shouldJumpStep11 = true;
                        }
                        if (!shouldJumpStep11) {
                            if (shouldJumpFourth) {
                                shouldJumpFifth = true;
                            }
                            if (!shouldJumpFifth) {
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
                                    computedMetric = simd_scvtf(Memory.readFloat32(resolvedEntity, 208));
                                    Memory.writeFloat32(workItemFifth, 320, computedMetric);
                                    Memory.writeInt64((workItemFifth + 324), Memory.readInt64(this.plant + 300));
                                    WeakRef.initEmpty(entityWeakRefExtra);
                                    WeakRef.copyAssign(entityWeakRefExtra, this.plant.thisPtr);
                                    WeakRef.assign((workItemFifth + 336), entityWeakRefExtra);
                                    WeakRef.clear(entityWeakRefExtra);
                                    resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
                                    Memory.writeInt32(workItemSixth, 284, (resolvedEntity.maxBaseHealth));
                                }
                            }
                        }
                    }
                    if (shouldJumpStep11) {
                        enterBranchStep12 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep17) {
                    shouldJumpStep18 = true;
                    break;
                }
                result = localDataAlt;
                if (result != 0) {
                    localDataAux = result;
                    Memory.release(result);
                }
                workItemFifth = localDataExtra;
                enterBranchStep13 = true; continue;
                break;
            }
            if (shouldJumpStep18) {
                enterBranchStep19 = true;
                continue;
            }
            break;
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemBombegranateSeeds", 344);
        }
    }

    static processBombegranateStepSixth(zombie, target, context, options, outResult) {
        let queryResultAux = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false;
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        localDataNext = context;
        let queryResultAlt = (Memory.readInt64(zombie, 128)).isUndergroundOrLowPlant(context);
        Engine.executeHelperVariant572(zombie, target, localDataAlt);
        localDataAux = localDataAux | queryResultAlt;
        PlantBombegranate.processBombegranateStepSeventh(zombie, target, localDataNext, options, localDataSeventh);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = localDataSeventh;
        workItemNext = zombie;
        shouldJumpSecond = false;
        shouldJumpStep10 = false;
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpStep9 = false;
            if (localData == result) {
                if (result != 0) {
                    localData = result;
                    Memory.release(result);
                }
                if (outResult == 0) break stepGuard;
                workItem = localDataNinth;
                if (workItem == outResult) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    workItemNext = workItem;
                    do {
                        workItemNext = workItemNext - 24;
                        if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 8));
                        }
                        workItem = workItemNext;
                    } while (outResult != workItem);
                    result = localDataEighth;
                }
            } else {
                workItemAux = 0;
                do {
                    workItemAlt = Memory.readInt64(result + (workItemAux << 3));
                    stepGuardSecond: {
                        shouldJumpFourth = false;
                        if (workItemAlt != 0) {
                            rtClass = Zombie.getStaticClass();
                            isMatch = workItemAlt.isInstanceOf(rtClass);
                            shouldJumpThird = false;
                            if ((isMatch & 1) != 0) {
                                queryResultAux = Engine.executeHelperVariant398(workItemAlt, 8197, zombie);
                                if ((queryResultAux & 1) != 0) break stepGuardSecond;
                                workItemAlt.onAttackAnimationComplete(localDataAlt);
                                workItem = Memory.readInt64(outResult, 8);
                                if (workItem < (Memory.readInt64(outResult, 16))) {
                                    shouldJumpThird = true;
                                }
                                if (!shouldJumpThird) {
                                    Engine.executeHelperVariant195(outResult, computedMetric);
                                    break stepGuardSecond;
                                }
                            }
                            if (shouldJumpThird) {
                                shouldJumpFourth = true;
                            }
                            if (!shouldJumpFourth) {
                                result = localDataSeventh;
                            }
                        }
                        enterBranchFifth = Boolean(shouldJumpFourth);
                        if (!enterBranchFifth) {
                            workItemAlt = Memory.readInt64(result + (workItemAux << 3));
                        }
                        if (enterBranchFifth || (workItemAlt != 0)) {
                            enterBranchSixth = Boolean(enterBranchFifth);
                            if (!enterBranchSixth) {
                                rtClassNext = GridItem.getStaticClass();
                                isMatchNext = workItemAlt.isInstanceOf(rtClassNext);
                            }
                            if (enterBranchSixth || ((isMatchNext & 1) != 0)) {
                                enterBranchSeventh = Boolean(enterBranchSixth);
                                if (!enterBranchSeventh) {
                                    queryResult = workItemAlt.playSleepOrDisableAnim();
                                }
                                if (enterBranchSeventh || ((queryResult & 1) != 0)) {
                                    enterBranchEighth = Boolean(enterBranchSeventh);
                                    if (!enterBranchEighth) {
                                        workItemAlt.onAttackAnimationComplete(localDataAlt);
                                        workItem = Memory.readInt64(outResult, 8);
                                    }
                                    if (enterBranchEighth || (workItem < (Memory.readInt64(outResult, 16)))) {
                                        Memory.writeInt64(workItem, workItemAlt);
                                        Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                                    } else {
                                        Engine.executeHelperVariant195(outResult, computedMetric);
                                    }
                                }
                            }
                        }
                    }
                    result = localDataSeventh;
                    workItemAux = workItemAux + 1;
                } while (((localData - result) >> 3) > workItemAux);
                shouldJumpStep9 = true;
            }
            if (shouldJumpStep9) {
                shouldJumpStep10 = true;
            }
            if (!shouldJumpStep10) {
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.release(result);
                }
            }
        }
        result = localDataSixth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataFifth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataExtra;
        if (result != 0) {
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static processBombegranateStepSeventh(zombie, target, context, options, outResult) {
        let computedMetricExtra = 0, workItemAlt = 0, workItemAux = 0, computedMetricFifth = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, workItemExtra = 0;
        let computedMetricSixth = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, targetX = 0;
        let targetY = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRef = 0;
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = zombie;
        workItem = context;
        workItemNext = Memory.readInt32(target, 16);
        resolvedEntity = options;
        targetX = zombie.positionX;
        targetY = zombie.positionY;
        stepGuard: {
            if (workItemNext <= 6) {
                computedMetricAlt = targetY + -30.0;
                computedMetricExtra = Memory.readInt32(PlantBombegranate.staticDescriptorPrimary + (workItemNext << 2)) + PlantBombegranate.staticDescriptorPrimary;
                if (!(computedMetricExtra == 0)) {
                    if (computedMetricExtra == 1) {
                        localDataNext = targetX;
                        workItemAlt = (Memory.readInt32(zombie, 184)) - (Memory.readFloat32(target, 20));
                        workItemAux = (Memory.readInt32(zombie, 184)) + (Memory.readFloat32(target, 20));
                        Memory.writeFloat32(localDataAlt, computedMetricAlt);
                        computedMetricFifth = Engine.executeHelperVariant193(outResult, (resolvedEntity), localDataNext, workItemAlt, workItemAux, (Memory.readFloat32(target, 20) * 64.0), 64.0);
                        return computedMetricFifth;
                    }
                    if (computedMetricExtra == 2) {
                        localDataNext = 0;
                        localDataAlt = Memory.readInt32(zombie, 184);
                        Memory.writeFloat64(localDataAux, 2.1219957954e-314);
                        queryResult = Board.queryEntitiesInGridRect(outResult, ((resolvedEntity) & 2), localDataNext);
                        return queryResult;
                    }
                    if (computedMetricExtra == 3) {
                        localDataNext = Memory.readInt32(zombie, 188);
                        Memory.writeFloat64(localDataAlt, 2.121995791e-314);
                        localDataExtra = Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 220);
                        queryResultNext = Board.queryEntitiesInGridRect(outResult, ((resolvedEntity) & 2), localDataNext);
                        return queryResultNext;
                    }
                    if (computedMetricExtra == 4) {
                        targetY = simd_scvtf(Memory.readFloat32(zombie, 188));
                        localDataNext = targetY - Memory.readFloat32(target, 20);
                        localDataAlt = 0;
                        localDataAux = (Memory.readFloat32(target, 20) + Memory.readFloat32(target, 20)) + 1.0;
                        localDataExtra = Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 220);
                        queryResultAlt = Board.queryEntitiesInGridRect(outResult, ((resolvedEntity) & 2), localDataNext, (targetY - Memory.readFloat32(target, 20)), ((Memory.readFloat32(target, 20) + Memory.readFloat32(target, 20)) + 1.0), 1.0);
                        return queryResultAlt;
                    }
                    if (computedMetricExtra == 5) {
                        Memory.writeFloat64(localDataAux, simd_splat_imm(4294967297));
                        localDataNext = Memory.readInt32(zombie, 188);
                        localDataAlt = Memory.readInt32(zombie, 184);
                        queryResultAux = Board.queryEntitiesInGridRect(outResult, ((resolvedEntity) & 2), localDataNext);
                        return queryResultAux;
                    }
                    if (computedMetricExtra == 6) break stepGuard;
                    return result;
                }
                targetY = Math.sqrt(Memory.readFloat32(target, 20));
                computedMetricNext = Memory.readFloat32(target, 20);
                if (StreamRuntime.flushOverflow(targetY, targetY)) {
                    queryResultExtra = Math.sqrt(computedMetricAux);
                    targetY = queryResultExtra;
                }
                workItemExtra = ((Memory.readFloat32(target, 20)) >= 0) ? (Memory.readFloat32(target, 20)) : ((Memory.readFloat32(target, 20)) + 1);
                localDataNext = targetX;
                Memory.writeFloat32(localDataAlt, computedMetricAlt);
                computedMetricSixth = Engine.executeHelperVariant193(outResult, (resolvedEntity), localDataNext, ((Memory.readInt32(zombie, 184)) - (workItemExtra >> 1)), ((workItemExtra >> 1) + (Memory.readInt32(zombie, 184))), (targetY * 64.0), Memory.readFloat32(target, 20), 64.0);
                result = computedMetricSixth;
            }
            return result;
        }
        Memory.writeFloat64(localData, 2.121995791e-314);
        (Memory.readInt64(zombie, 128)).spawnAttackProjectile(Memory.readInt32(zombie, 184), Memory.readInt32(workItem), 0, localData, entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        workItemNext = Memory.readInt64(outResult, 8);
        if (workItemNext < (Memory.readInt64(outResult, 16))) {
            Memory.writeInt64(workItemNext, resolvedEntity);
            Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
        } else {
            Engine.executeHelperVariant195(outResult, computedMetric);
        }
        let queryResultFifth = WeakRef.clear(entityWeakRef);
        return queryResultFifth;
    }

}
