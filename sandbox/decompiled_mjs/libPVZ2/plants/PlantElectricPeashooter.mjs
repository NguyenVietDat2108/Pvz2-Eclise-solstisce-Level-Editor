/**
 * PlantElectricPeashooter extends PlantFramework
 * Hierarchy: PlantElectricPeashooter -> PlantFramework -> RtObject
 */
"use strict";

export class PlantElectricPeashooter extends PlantFramework {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantElectricPeashooter._cachedRtClass) {
            PlantElectricPeashooter._cachedRtClass = RtClass.create("PlantElectricPeashooter", PlantFramework.getStaticClass());
            PlantElectricPeashooter.registerReflection();
        }
        return PlantElectricPeashooter._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onPlantEatenByZombie() {
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResult = 0, allocatedBuffer = 0, props = 0, queryResultNext = 0, workItemEighth = 0, queryResultAlt = 0;
        let queryResultAux = 0, workItemNinth = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, workItemTenth = 0, queryResultSeventh = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, resolvedEntity = 0, workItemSixth = 0, workItemSeventh = 0;
        let targetY = 0.0, computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0;
        let computedMetricSeventh = 0.0, elapsedDuration = 0.0, computedMetricEighth = 0.0, elapsedDurationNext = 0.0, computedMetricNinth = 0.0, elapsedDurationAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, entityWeakRefNext = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0;
        Memory.writeInt32(this.plant + 264, 1);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataNext = 0;
        localDataAlt = 0;
        localDataAux = 0;
        this.computeActionTriggerRect(1, localDataNinth);
        Board.queryEntitiesInGridRect(localDataExtra, 6, localDataNinth);
        entityWeakRef = this;
        workItemAlt = localDataExtra;
        workItemExtra = localDataFifth;
        if (workItemAlt != workItemExtra) {
            do {
                workItemAux = Memory.readInt64(workItemAlt);
                stepGuard: {
                    if (workItemAux != 0) {
                        rtClass = Zombie.getStaticClass();
                        isMatch = workItemAux.isInstanceOf(rtClass);
                        if ((isMatch & 1) != 0) {
                            workItemAux = Memory.readInt64(workItemAlt);
                            if (workItemAux != 0) {
                                rtClassNext = Zombie.getStaticClass();
                                isMatchNext = workItemAux.isInstanceOf(rtClassNext);
                                if ((isMatchNext & 1) != 0) {
                                    queryResult = Zombie.isDyingOrDead(workItemAux);
                                    if ((queryResult & 1) != 0) break stepGuard;
                                }
                            }
                        }
                    }
                    workItem = Memory.readInt64(workItemAlt);
                    if (((workItem.entityFlags) & BitUtils.bitMask(1)) != 0) {
                        workItemNext = localDataAlt;
                        if (workItemNext != localDataAux) {
                            Memory.writeInt64(workItemNext, workItem);
                            localDataAlt = localDataAlt + 8;
                        } else {
                            Engine.executeHelperVariant196(localDataNext, workItemAlt);
                        }
                    }
                }
                workItemAlt = workItemAlt + 8;
            } while (workItemExtra != workItemAlt);
        }
        localDataSlot12 = 0;
        localDataSlot13 = 0;
        localDataSlot14 = 0;
        workItemAlt = localDataAlt - localDataNext;
        workItemAux = localDataNext;
        stepGuardSecond: {
            if (workItemAlt != 0) {
                workItemFifth = workItemAlt >> 3;
                if ((workItemFifth >> 61) != 0) break stepGuardSecond;
                allocatedBuffer = Memory.allocate(workItemAlt);
                localDataSlot14 = allocatedBuffer + (workItemFifth << 3);
                workItemExtra = allocatedBuffer;
                if (workItemAlt >= 1) {
                    Memory.copy(workItemExtra, workItemAux, workItemAlt);
                    localDataSlot13 = workItemExtra + workItemAlt;
                }
            }
            PlantElectricPeashooter.processElectricPeashooterStep(localDataSlot12, 6, 2.0, localDataSlot15);
            result = localDataSlot12;
            if (result != 0) {
                localDataSlot13 = result;
                Memory.release(result);
            }
            props = this.getProps();
            Engine.executeHelperVariant71(localDataNinth, (Memory.readInt64(props, 152) + 240));
            workItemAux = props;
            if ((Memory.readInt32(workItemAux, 468)) >= 1) {
                Memory.writeBlock128(localDataSixth, 6.2831855);
                localDataEighth = localDataNinth + 8;
                Memory.writeBlock128(localData, simd_splat_imm(9223372039002259456));
                workItemExtra = 0;
                workItemSeventh = 0;
                computedMetricExtra = 0.001;
                computedMetricFifth = 3.1415927;
                do {
                    workItemAlt = localDataSlot15;
                    if (localDataSlot16 == workItemAlt) {
                        workItemSixth = 0;
                    } else {
                        resolvedEntity = WeakRef.resolve(workItemAlt + (workItemSeventh << 3));
                    }
                    queryResultNext = Plant.updateCombatCooldowns(this.plant, 0, 1);
                    resolvedEntity = queryResultNext;
                    if (resolvedEntity != 0) {
                        workItemEighth = rt_dynamic_cast<ElectricPeaPlantfoodProjectile>resolvedEntity;
                        if (((workItemEighth != null) & 1) != 0) {
                            WeakRef.initEmpty(entityWeakRefNext);
                            WeakRef.copyAssign(entityWeakRefNext, localDataEighth);
                            WeakRef.copyAssign((resolvedEntity + 376), entityWeakRefNext);
                            Memory.writeInt32(resolvedEntity, 384, (Memory.readInt32(workItemAux, 472)));
                            Memory.writeInt32(resolvedEntity, 388, localDataSlot11);
                            Memory.writeFloat32(resolvedEntity, 392, localDataTenth);
                            WeakRef.clear(entityWeakRefNext);
                            if (workItemSixth != 0) {
                                targetY = workItemSixth.positionY - resolvedEntity.positionY;
                                computedMetricNext = Memory.readFloat32(resolvedEntity, 152);
                                computedMetricAlt = Memory.readFloat32(resolvedEntity, 148);
                                computedMetricSixth = Memory.readFloat32(resolvedEntity, 144);
                                if (Math.abs(workItemSixth.positionX - resolvedEntity.positionX) < computedMetricExtra) {
                                    targetY = Memory.readFloat32(PlantElectricPeashooter.staticDescriptorPrimary + ((targetY < 0.0) << 2));
                                } else {
                                    queryResultAlt = Math.atan2(-targetY);
                                    targetY = queryResultAlt;
                                }
                                elapsedDuration = computedMetricSeventh;
                                if (Math.abs(targetY) > computedMetricFifth) {
                                    computedMetricEighth = simd_bit_16b(Memory.readBlock128(localDataSixth), computedMetricSeventh, Memory.readBlock128(localData));
                                    computedMetric = targetY - computedMetricEighth;
                                }
                                Memory.writeFloat32(resolvedEntity, 216, computedMetric);
                                Memory.writeBlock128(localDataSeventh, computedMetricSeventh);
                                queryResultAux = Math.cos();
                                computedMetricSeventh = Math.sqrt(((computedMetricSixth * computedMetricSixth) + (computedMetricAlt * computedMetricAlt)) + (computedMetricNext * computedMetricNext));
                                workItemNinth = computedMetricNext;
                                computedMetricNext = Math.sqrt(((computedMetricSixth * computedMetricSixth) + (computedMetricAlt * computedMetricAlt)) + (computedMetricNext * computedMetricNext));
                                computedMetricAlt = ((computedMetricSixth * computedMetricSixth) + (computedMetricAlt * computedMetricAlt)) + (workItemNinth * workItemNinth);
                                elapsedDurationAlt = queryResultAux;
                                if (StreamRuntime.flushOverflow(computedMetricSeventh, computedMetricSeventh)) {
                                    queryResultExtra = Math.sqrt(computedMetricNinth);
                                    targetY = queryResultExtra;
                                }
                                queryResultFifth = Math.sin(Memory.readBlock128(localDataSeventh));
                                elapsedDurationAlt = queryResultFifth;
                                computedMetricSixth = computedMetricAux * targetY;
                                if (StreamRuntime.flushOverflow(computedMetricNext, computedMetricNext)) {
                                    queryResultSixth = Math.sqrt(computedMetricNinth);
                                    elapsedDurationNext = queryResultSixth;
                                }
                                Memory.writeFloat32(resolvedEntity, 144, computedMetricSixth);
                                Memory.writeFloat32(resolvedEntity, 148, (-(computedMetricAux * computedMetricNext)));
                                Memory.writeInt32(resolvedEntity, 152, 0);
                            }
                            workItemTenth = (((localDataSlot16 - localDataSlot15) >> 3) <= ((workItemSeventh) + 1)) ? 0 : ((workItemSeventh) + 1);
                            workItemSeventh = workItemTenth;
                        }
                    }
                    workItemExtra = (workItemExtra) + 1;
                } while (workItemExtra < (Memory.readInt32(workItemAux, 468)));
            }
            WeakRef.clear((localDataNinth + 8), localDataNinth);
            workItemAlt = localDataSlot15;
            if (workItemAlt != 0) {
                entityWeakRef = localDataSlot16;
                if (entityWeakRef != workItemAlt) {
                    do {
                        WeakRef.clear(entityWeakRef - 8);
                        entityWeakRef = entityWeakRef - 8;
                    } while (workItemAlt != entityWeakRef);
                    result = localDataSlot15;
                } else {
                    result = workItemAlt;
                }
                localDataSlot16 = workItemAlt;
                Memory.release(result);
            }
            result = localDataNext;
            if (result != 0) {
                localDataAlt = result;
                Memory.release(result);
            }
            result = localDataExtra;
            if (result != 0) {
                localDataFifth = result;
                queryResultSeventh = Memory.release(result);
                result = queryResultSeventh;
            }
            return result;
        }
        RuntimeError.throwLengthError(localDataSlot12);
    }

    updateCombatActions(target, context) {
        let queryResultNext = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let queryResult = this.canFireAtTargetsInLane();
        workItem = context;
        resolvedEntity = this;
        workItemNext = target;
        if ((queryResult & 1) != 0) {
            this.onPlantEatenByZombie();
            workItem = 0;
        } else {
            queryResultNext = Plant.updateCombatCooldowns(this.plant, target, (workItem));
            workItem = queryResultNext;
            if (workItem != 0) {
                workItem = rt_dynamic_cast<ElectricPeaProjectile>workItem;
            }
            resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
            if (resolvedEntity != 0) {
                resolvedEntity = rt_dynamic_cast<ElectricPeashooterProps>resolvedEntity;
            }
            PlantElectricPeashooter.processElectricBoltEffect(workItem, Memory.readInt32(resolvedEntity, 456), Memory.readFloat32(resolvedEntity, 452), Memory.readFloat32(resolvedEntity, 460), Memory.readFloat32(resolvedEntity, 464));
        }
        return workItem;
    }

    canActivatePlantFood() {
        return 1;
    }

    static processElectricPeashooterStep(zombie, target, outResult, duration) {
        let queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false;
        let workItem = 0, allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = zombie;
        workItemAux = ThreadRuntime.getThreadLocalStorage();
        workItemFifth = target;
        workItemNinth = Memory.readInt64(zombie);
        workItemTenth = Memory.readInt64(zombie, 8);
        shouldJumpFifth = false;
        stepGuardFourth: {
            shouldJumpFourth = false;
            stepGuard: {
                shouldJumpThird = false;
                if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
                    localDataExtra = workItemAux;
                    localDataNext = 0;
                    localDataAlt = 0;
                    localDataAux = 0;
                    shouldJumpSecond = false;
                    do {
                        entityWeakRefNext = 0;
                        localData = 0;
                        entityWeakRef = Memory.readInt64((Memory.readInt64(workItemNinth)) + 24);
                        PlantElectricPeashooter.processElectricPeashooterStepFifth(entityWeakRefNext, (workItemFifth), entityWeakRef, duration);
                        workItemNext = localDataAux;
                        workItemAlt = localDataAlt;
                        workItemSlot12 = Memory.readInt64(workItemNinth);
                        workItemSlot13 = (localData - entityWeakRefNext) >> 3;
                        shouldJumpFirst = false;
                        if (workItemAlt != workItemNext) {
                            Memory.writeInt64(workItemAlt, workItemSlot12);
                            Memory.writeInt64(workItemAlt, 8, workItemSlot13);
                            localDataAlt = localDataAlt + 16;
                            result = entityWeakRefNext;
                            if (result != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            workItem = workItemAlt;
                            workItemAlt = ((workItemAlt - workItemSixth) >> 4) + 1;
                            workItemSeventh = workItem - workItemSixth;
                            workItemEighth = (workItem - workItemSixth) >> 4;
                            if ((workItemAlt >> 60) != 0) break stepGuard;
                            workItemNext = workItemNext - workItemSixth;
                            stepGuardSecond: {
                                stepGuardThird: {
                                    if ((workItemNext >> 4) <= (576460752303423486)) {
                                        workItemSlot11 = ((workItemNext >> 3) < workItemAlt) ? workItemAlt : (workItemNext >> 3);
                                        if (workItemSlot11 == 0) {
                                            result = 0;
                                            workItemExtra = 0;
                                            break stepGuardSecond;
                                        }
                                        if ((workItemSlot11 >> 60) == 0) break stepGuardThird;
                                        break stepGuardFourth;
                                    }
                                    workItemSlot11 = 1152921504606846975;
                                }
                                allocatedBuffer = Memory.allocate(workItemSlot11 << 4);
                                result = allocatedBuffer;
                                workItemExtra = allocatedBuffer;
                            }
                            Memory.writeInt64((workItemExtra + (workItemEighth << 4)), workItemSlot12);
                            Memory.writeInt64((workItemExtra + (workItemEighth << 4)) + 8, workItemSlot13);
                            workItemEighth = workItemExtra + (workItemSlot11 << 4);
                            if (workItemSeventh >= 1) {
                                Memory.copy(result, workItemSixth, workItemSeventh);
                            }
                            if (workItemSixth != 0) {
                                Memory.release(workItemSixth);
                            }
                            result = entityWeakRefNext;
                            if (result != 0) {
                                localData = result;
                                Memory.release(result);
                            }
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                            break;
                        }
                        workItemNinth = workItemNinth + 8;
                    } while (workItemTenth != workItemNinth);
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        queryResultAlt = PlantElectricPeashooter.processElectricPeashooterStepSecondary(localDataNext, localDataAlt);
                        result = queryResultAlt;
                        if (workItemFifth != workItemSixth) {
                            do {
                                WeakRef.initEmpty(entityWeakRef);
                                WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(workItemFifth) + 8));
                                WeakRef.initEmpty(entityWeakRefNext);
                                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                                result = Memory.readInt64(workItemEighth, 8);
                                if (result < (Memory.readInt64(workItemEighth, 16))) {
                                    WeakRef.copyHandle(result, entityWeakRefNext);
                                    Memory.writeInt64(workItemEighth, 8, (Memory.readInt64(workItemEighth, 8) + 8));
                                } else {
                                    Engine.executeHelperVariant169(workItemEighth, entityWeakRefNext);
                                }
                                WeakRef.clear(entityWeakRefNext);
                                queryResult = WeakRef.clear(entityWeakRef);
                                result = queryResult;
                                workItemFifth = workItemFifth + 16;
                            } while (workItemSixth != workItemFifth);
                        }
                        if (workItemFifth != 0) {
                            queryResultNext = Memory.release(workItemFifth);
                            result = queryResultNext;
                        }
                        workItemAux = localDataExtra;
                    }
                }
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    return result;
                }
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
            if (!shouldJumpFifth) {
                RuntimeError.throwLengthError(localDataNext);
            }
        }
        let queryResultAux = RuntimeError.allocate(16);
        RuntimeError.initLogicError(queryResultAux, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        Memory.writeInt64(queryResultAux, (St12length_error.ClassDescriptor + 16));
        RuntimeError.raise(queryResultAux, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
    }

    static processElectricPeashooterStepSecondary(zombie, target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false, skipSectionStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, skipSectionStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, enterBranchStep24 = false, shouldJumpStep25 = false, enterBranchStep26 = false, skipSectionStep27 = false, shouldJumpStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, shouldJumpStep32 = false, enterBranchStep33 = false, enterBranchStep34 = false, skipSectionStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, enterBranchStep41 = false, enterBranchStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, shouldJumpStep62 = false;
        let targetX = 0, workItem = 0, targetXNext = 0, workItemNext = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0, workItemSlot19 = 0;
        let localData = 0;
        result = zombie;
        workItemSlot11 = target;
        workItemSlot13 = zombie;
        workItemSlot17 = 15985;
        do {
            workItemTenth = workItemSlot13;
            workItemSlot12 = workItemSlot11 - 16;
            workItemSlot19 = workItemSlot11 - 32;
            shouldJumpStep62 = false;
            do {
                workItemAux = (workItemSlot11 - workItemTenth) >> 4;
                workItemExtra = workItemSlot11 - workItemTenth;
                shouldJumpStep51 = false;
                shouldJumpStep61 = false;
                stepGuard: {
                    shouldJumpStep11 = false;
                    shouldJumpStep50 = false;
                    shouldJumpStep57 = false;
                    stepGuardThird: {
                        shouldJumpStep10 = false;
                        shouldJumpStep17 = false;
                        shouldJumpStep23 = false;
                        enterBranchStep33 = false;
                        shouldJumpStep49 = false;
                        shouldJumpStep56 = false;
                        while (true) {
                            enterBranchStep41 = false;
                            shouldJumpStep48 = false;
                            shouldJumpStep55 = false;
                            while (true) {
                                shouldJumpStep47 = false;
                                if (enterBranchStep41 || (enterBranchStep33 || (workItemAux > 5))) {
                                    enterBranchStep42 = Boolean(enterBranchStep41);
                                    if (!enterBranchStep42) {
                                        enterBranchStep34 = Boolean(enterBranchStep33);
                                        if (!enterBranchStep34) {
                                            if (workItemExtra <= 495) break stepGuard;
                                            workItemSlot13 = workItemTenth + ((((workItemAux >= 0) ? workItemAux : (workItemAux + 1)) >> 1) << 4);
                                            workItemSlot16 = ((workItemAux >= 0) ? workItemAux : (workItemAux + 1)) >> 1;
                                            shouldJumpStep22 = false;
                                            stepGuardSecond: {
                                                shouldJumpStep21 = false;
                                                if (workItemExtra >= workItemSlot17) {
                                                    queryResult = PlantElectricPeashooter.processElectricPeashooterStepTertiary(workItemTenth, (workItemTenth + ((((workItemAux < 0) ? (workItemAux + 3) : workItemAux) >> 2) << 4)), workItemSlot13, (workItemSlot13 + ((((workItemAux < 0) ? (workItemAux + 3) : workItemAux) >> 2) << 4)));
                                                    result = queryResult;
                                                    workItemSlot14 = workItemTenth + ((((workItemAux < 0) ? (workItemAux + 3) : workItemAux) >> 2) << 4);
                                                    workItemSlot15 = workItemSlot13 + ((((workItemAux < 0) ? (workItemAux + 3) : workItemAux) >> 2) << 4);
                                                    workItemSlot18 = ((workItemAux < 0) ? (workItemAux + 3) : workItemAux) >> 2;
                                                    if ((Memory.readInt64(workItemSlot15, 8)) <= (Memory.readInt64(workItemSlot11 - 8))) {
                                                        workItemAux = (workItemTenth + (workItemSlot16 << 4)) + 8;
                                                        break stepGuardSecond;
                                                    }
                                                    Memory.writeBlock128(localData, Memory.readBlock128(workItemSlot15));
                                                    Memory.writeBlock128(workItemSlot15, Memory.readBlock128(workItemSlot12));
                                                    Memory.writeBlock128(workItemSlot12, Memory.readBlock128(localData));
                                                    workItemAux = (workItemTenth + (workItemSlot16 << 4)) + 8;
                                                    if ((Memory.readInt64(workItemAux)) <= (Memory.readInt64(workItemSlot15, 8))) {
                                                        result = (result) + 1;
                                                        break stepGuardSecond;
                                                    }
                                                    Memory.writeBlock128(localData, Memory.readBlock128(workItemSlot13));
                                                    Memory.writeBlock128(workItemSlot13, Memory.readBlock128(workItemSlot15));
                                                    Memory.writeBlock128(workItemSlot15, Memory.readBlock128(localData));
                                                    workItemExtra = (workItemTenth + (workItemSlot18 << 4)) + 8;
                                                    if ((Memory.readInt64(workItemExtra)) <= (Memory.readInt64(workItemAux))) {
                                                        result = (result) + 2;
                                                        break stepGuardSecond;
                                                    }
                                                    Memory.writeBlock128(localData, Memory.readBlock128(workItemSlot14));
                                                    Memory.writeBlock128(workItemSlot14, Memory.readBlock128(workItemSlot13));
                                                    Memory.writeBlock128(workItemSlot13, Memory.readBlock128(localData));
                                                    if ((Memory.readInt64(workItemTenth, 8)) <= (Memory.readInt64(workItemExtra))) {
                                                        result = (result) + 3;
                                                        break stepGuardSecond;
                                                    }
                                                    Memory.writeBlock128(localData, Memory.readBlock128(workItemTenth));
                                                    Memory.writeBlock128(workItemTenth, Memory.readBlock128(workItemSlot14));
                                                    Memory.writeBlock128(workItemSlot14, Memory.readBlock128(localData));
                                                    result = (result) + 4;
                                                } else {
                                                    workItemAux = workItemSlot13 + 8;
                                                    workItemExtra = Memory.readInt64(workItemSlot13, 8);
                                                    workItemFifth = Memory.readInt64(workItemSlot11 - 8);
                                                    shouldJumpStep20 = false;
                                                    if ((Memory.readInt64(workItemTenth, 8)) > (Memory.readInt64(workItemAux))) {
                                                        if (workItemExtra <= workItemFifth) {
                                                            shouldJumpStep20 = true;
                                                        }
                                                        if (!shouldJumpStep20) {
                                                            Memory.writeBlock128(localData, Memory.readBlock128(workItemTenth));
                                                            Memory.writeBlock128(workItemTenth, Memory.readBlock128(workItemSlot12));
                                                            Memory.writeBlock128(workItemSlot12, Memory.readBlock128(localData));
                                                            result = 1;
                                                            break stepGuardSecond;
                                                        }
                                                    }
                                                    if (shouldJumpStep20) {
                                                        shouldJumpStep21 = true;
                                                    }
                                                    if (!shouldJumpStep21) {
                                                        if (workItemExtra > workItemFifth) {
                                                            Memory.writeBlock128(localData, Memory.readBlock128(workItemSlot13));
                                                            Memory.writeBlock128(workItemSlot13, Memory.readBlock128(workItemSlot12));
                                                            Memory.writeBlock128(workItemSlot12, Memory.readBlock128(localData));
                                                            if ((Memory.readInt64(workItemTenth, 8)) <= (Memory.readInt64(workItemAux))) {
                                                                result = 1;
                                                                break stepGuardSecond;
                                                            }
                                                            Memory.writeBlock128(localData, Memory.readBlock128(workItemTenth));
                                                            Memory.writeBlock128(workItemTenth, Memory.readBlock128(workItemSlot13));
                                                            Memory.writeBlock128(workItemSlot13, Memory.readBlock128(localData));
                                                            result = 2;
                                                            break stepGuardSecond;
                                                        }
                                                        result = 0;
                                                    }
                                                }
                                                if (shouldJumpStep21) {
                                                    shouldJumpStep22 = true;
                                                }
                                            }
                                            if (shouldJumpStep22) {
                                                shouldJumpStep23 = true;
                                            }
                                        }
                                    }
                                    shouldJumpStep46 = false;
                                    if (enterBranchStep42 || (enterBranchStep34 || (!shouldJumpStep23))) {
                                        if (!enterBranchStep42) {
                                            skipSectionStep35 = Boolean(enterBranchStep34);
                                        }
                                        enterBranchStep41 = false;
                                        if (!skipSectionStep35) {
                                            workItemExtra = Memory.readInt64(workItemTenth, 8);
                                        }
                                        if (!skipSectionStep35) {
                                            workItemFifth = Memory.readInt64(workItemAux);
                                        }
                                        if (!skipSectionStep35) {
                                            if (workItemFifth > workItemExtra) {
                                                workItemAux = workItemSlot12;
                                            } else {
                                                workItemAux = workItemSlot19;
                                                if (workItemTenth == workItemAux) break stepGuardThird;
                                                do {
                                                    shouldJumpStep36 = false;
                                                    if (workItemFifth <= (Memory.readInt64(workItemAux, 8))) {
                                                        workItemAux = workItemAux - 16;
                                                        if (workItemTenth != workItemAux) {
                                                            shouldJumpStep36 = true;
                                                        }
                                                        if (!shouldJumpStep36) {
                                                            break stepGuardThird;
                                                        }
                                                    }
                                                } while (shouldJumpStep36);
                                                Memory.writeBlock128(localData, Memory.readBlock128(workItemTenth));
                                                Memory.writeBlock128(workItemTenth, Memory.readBlock128(workItemAux));
                                                Memory.writeBlock128(workItemAux, Memory.readBlock128(localData));
                                                result = (result) + 1;
                                            }
                                        }
                                        if (!skipSectionStep35) {
                                            workItemSlot14 = workItemTenth + 16;
                                        }
                                        if (!skipSectionStep35) {
                                            shouldJumpStep25 = false;
                                        }
                                        if (!skipSectionStep35) {
                                            shouldJumpStep28 = false;
                                        }
                                        if (!skipSectionStep35) {
                                            if (workItemSlot14 >= workItemAux) {
                                                if (workItemSlot14 != workItemSlot13) {
                                                    shouldJumpStep28 = true;
                                                }
                                                if (!shouldJumpStep28) {
                                                    shouldJumpStep25 = true;
                                                }
                                            }
                                        }
                                        if (!skipSectionStep35) {
                                            enterBranchStep29 = Boolean(shouldJumpStep28);
                                        }
                                        if (!skipSectionStep35) {
                                            if (!enterBranchStep29) {
                                                enterBranchStep26 = Boolean(shouldJumpStep25);
                                            }
                                        }
                                        skipSectionStep35 = false;
                                        enterBranchStep33 = false;
                                        if (!enterBranchStep29) {
                                            if (!enterBranchStep26) {
                                                workItemExtra = workItemSlot14 - 16;
                                            }
                                        }
                                        if (!enterBranchStep29) {
                                            if (!enterBranchStep26) {
                                                workItemFifth = Memory.readInt64(workItemSlot13, 8);
                                            }
                                        }
                                        if (!enterBranchStep29) {
                                            if (!enterBranchStep26) {
                                                do {
                                                    targetX = workItemFifth > (workItemExtra.positionX);
                                                    workItemExtra = workItemExtra + 16;
                                                } while (targetX);
                                            }
                                        }
                                        if (!enterBranchStep29) {
                                            if (!enterBranchStep26) {
                                                workItemSlot14 = workItemExtra + 16;
                                            }
                                        }
                                        if (!enterBranchStep29) {
                                            if (!enterBranchStep26) {
                                                do {
                                                    workItem = workItemFifth <= (Memory.readInt64(workItemAux - 8));
                                                    workItemAux = workItemAux - 16;
                                                } while (workItem);
                                            }
                                        }
                                        if (!enterBranchStep29) {
                                            if (!enterBranchStep26) {
                                                if (workItemExtra <= workItemAux) {
                                                    shouldJumpStep17 = true;
                                                }
                                            }
                                        }
                                        shouldJumpStep45 = false;
                                        if (enterBranchStep29 || (enterBranchStep26 || (!shouldJumpStep17))) {
                                            enterBranchStep30 = Boolean(enterBranchStep29);
                                            if (!enterBranchStep30) {
                                                skipSectionStep27 = Boolean(enterBranchStep26);
                                                if (!skipSectionStep27) {
                                                    workItemSlot14 = workItemExtra;
                                                }
                                            }
                                            if (enterBranchStep30 || (!skipSectionStep27)) {
                                                enterBranchStep31 = Boolean(enterBranchStep30);
                                                if (enterBranchStep31 || (workItemSlot14 != workItemSlot13)) {
                                                    if ((Memory.readInt64(workItemSlot14, 8)) > (Memory.readInt64(workItemSlot13, 8))) {
                                                        Memory.writeBlock128(localData, Memory.readBlock128(workItemSlot14));
                                                        Memory.writeBlock128(workItemSlot14, Memory.readBlock128(workItemSlot13));
                                                        Memory.writeBlock128(workItemSlot13, Memory.readBlock128(localData));
                                                        result = (result) + 1;
                                                    }
                                                }
                                            }
                                            skipSectionStep27 = false;
                                            shouldJumpStep9 = false;
                                            if ((result) == 0) {
                                                queryResultNext = PlantElectricPeashooter.processElectricPeashooterStepFourth(workItemTenth, workItemSlot14);
                                                queryResultAlt = PlantElectricPeashooter.processElectricPeashooterStepFourth((workItemSlot14 + 16), workItemSlot11);
                                                result = queryResultAlt;
                                                workItemSlot13 = workItemSlot14 + 16;
                                                workItemSlot15 = queryResultNext;
                                                shouldJumpSeventh = false;
                                                if ((result & 1) != 0) {
                                                    workItemAux = (((workItemSlot15) & 1) != 0) ? 1 : (1 + 1);
                                                    workItemSlot11 = (((workItemSlot15) & 1) != 0) ? workItemSlot11 : workItemSlot14;
                                                    workItemSlot13 = workItemTenth;
                                                    shouldJumpSeventh = true;
                                                }
                                                if (shouldJumpSeventh) {
                                                    shouldJumpStep9 = true;
                                                }
                                                if (!shouldJumpStep9) {
                                                    shouldJumpEighth = false;
                                                    if (((workItemSlot15) & 1) != 0) {
                                                        workItemAux = 2;
                                                        shouldJumpEighth = true;
                                                    }
                                                    if (shouldJumpEighth) {
                                                        shouldJumpStep9 = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep9) {
                                                shouldJumpStep10 = true;
                                            }
                                            shouldJumpStep44 = false;
                                            if (!shouldJumpStep10) {
                                                shouldJumpStep43 = false;
                                                if ((workItemSlot14 - workItemTenth) < (workItemSlot11 - workItemSlot14)) {
                                                    queryResultAux = PlantElectricPeashooter.processElectricPeashooterStepSecondary(workItemTenth, workItemSlot14);
                                                    result = queryResultAux;
                                                    workItemTenth = workItemSlot14 + 16;
                                                    shouldJumpStep43 = true;
                                                }
                                                if (shouldJumpStep43) {
                                                    shouldJumpStep44 = true;
                                                }
                                            }
                                            if (shouldJumpStep44) {
                                                shouldJumpStep45 = true;
                                            }
                                        }
                                        if (shouldJumpStep45) {
                                            shouldJumpStep46 = true;
                                        }
                                    }
                                    if (shouldJumpStep46) {
                                        shouldJumpStep47 = true;
                                    }
                                } else {
                                    return (Memory.readInt32(PlantElectricPeashooter.staticDescriptorPrimary + (workItemAux << 2)) + PlantElectricPeashooter.staticDescriptorPrimary)(result);
                                }
                                if (shouldJumpStep47) {
                                    shouldJumpStep48 = true;
                                    break;
                                }
                                enterBranchStep24 = Boolean(shouldJumpStep23);
                                if (!enterBranchStep24) {
                                    enterBranchStep18 = Boolean(shouldJumpStep17);
                                    if (!enterBranchStep18) {
                                        if (shouldJumpStep10) {
                                            shouldJumpStep11 = true;
                                        }
                                    }
                                }
                                shouldJumpStep32 = false;
                                shouldJumpStep40 = false;
                                shouldJumpStep54 = false;
                                if (enterBranchStep24 || (enterBranchStep18 || (!shouldJumpStep11))) {
                                    shouldJumpStep53 = false;
                                    if (!enterBranchStep24) {
                                        skipSectionStep19 = Boolean(enterBranchStep18);
                                        if (!skipSectionStep19) {
                                            queryResultExtra = PlantElectricPeashooter.processElectricPeashooterStepSecondary((workItemSlot14 + 16), workItemSlot11);
                                        }
                                        if (!skipSectionStep19) {
                                            result = queryResultExtra;
                                        }
                                        if (!skipSectionStep19) {
                                            workItemSlot11 = workItemSlot14;
                                        }
                                        if (!skipSectionStep19) {
                                            workItemSlot13 = workItemTenth;
                                        }
                                        shouldJumpStep52 = false;
                                        if (!skipSectionStep19) {
                                            shouldJumpStep52 = true;
                                        }
                                        if (shouldJumpStep52) {
                                            shouldJumpStep53 = true;
                                        }
                                    }
                                    if (shouldJumpStep53) {
                                        shouldJumpStep54 = true;
                                    }
                                    if (!shouldJumpStep54) {
                                        if (!skipSectionStep19) {
                                            Memory.writeBlock128(localData, Memory.readBlock128(workItemTenth));
                                        }
                                        if (!skipSectionStep19) {
                                            Memory.writeBlock128(workItemTenth, Memory.readBlock128(workItemSlot13));
                                        }
                                        if (!skipSectionStep19) {
                                            Memory.writeBlock128(workItemSlot13, Memory.readBlock128(localData));
                                        }
                                        shouldJumpStep38 = false;
                                        if (!skipSectionStep19) {
                                            shouldJumpStep37 = false;
                                            if ((Memory.readInt64(workItemAux)) > (Memory.readInt64(workItemSlot11 - 8))) {
                                                Memory.writeBlock128(localData, Memory.readBlock128(workItemSlot13));
                                                Memory.writeBlock128(workItemSlot13, Memory.readBlock128(workItemSlot12));
                                                Memory.writeBlock128(workItemSlot12, Memory.readBlock128(localData));
                                                result = 2;
                                                shouldJumpStep37 = true;
                                            }
                                            if (shouldJumpStep37) {
                                                shouldJumpStep38 = true;
                                            }
                                        }
                                        if (shouldJumpStep38) {
                                            shouldJumpStep40 = true;
                                        }
                                        if (!shouldJumpStep40) {
                                            if (!skipSectionStep19) {
                                                result = 1;
                                            }
                                            shouldJumpStep39 = false;
                                            if (!skipSectionStep19) {
                                                shouldJumpStep39 = true;
                                            }
                                            if (shouldJumpStep39) {
                                                shouldJumpStep40 = true;
                                            }
                                            if (!shouldJumpStep40) {
                                                skipSectionStep19 = false;
                                                Memory.writeBlock128(localData, Memory.readBlock128(workItemExtra));
                                                Memory.writeBlock128(workItemExtra, Memory.readBlock128(workItemAux));
                                                Memory.writeBlock128(workItemAux, Memory.readBlock128(localData));
                                                result = (result) + 1;
                                                workItemSlot13 = (workItemSlot13 == workItemExtra) ? workItemAux : workItemSlot13;
                                                shouldJumpStep32 = true;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep54) {
                                    shouldJumpStep55 = true;
                                    break;
                                }
                                if (shouldJumpStep40) {
                                    enterBranchStep41 = true;
                                    continue;
                                }
                                break;
                            }
                            if (shouldJumpStep55) {
                                shouldJumpStep56 = true;
                                break;
                            }
                            if (shouldJumpStep48) {
                                shouldJumpStep49 = true;
                                break;
                            }
                            if (shouldJumpStep32) {
                                enterBranchStep33 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep56) {
                            shouldJumpStep57 = true;
                        }
                        if (!shouldJumpStep57) {
                            if (shouldJumpStep49) {
                                shouldJumpStep50 = true;
                            }
                        }
                    }
                    if (shouldJumpStep57) {
                        shouldJumpStep61 = true;
                    }
                    if (!shouldJumpStep61) {
                        if (shouldJumpStep50) {
                            shouldJumpStep51 = true;
                        }
                        shouldJumpStep60 = false;
                        if (!shouldJumpStep51) {
                            enterBranchStep12 = Boolean(shouldJumpStep11);
                            if (!enterBranchStep12) {
                                workItemAux = workItemTenth + 16;
                            }
                            if (!enterBranchStep12) {
                                if ((Memory.readInt64(workItemSlot11 - 8)) <= workItemExtra) {
                                    if (workItemAux == workItemSlot12) return result;
                                    workItemAux = workItemTenth + 32;
                                    do {
                                        shouldJumpStep16 = false;
                                        if ((Memory.readInt64(workItemAux - 8)) <= workItemExtra) {
                                            workItemAux = workItemAux + 16;
                                            if (workItemSlot11 != workItemAux) {
                                                shouldJumpStep16 = true;
                                            }
                                            if (!shouldJumpStep16) {
                                                return result;
                                            }
                                        }
                                    } while (shouldJumpStep16);
                                    Memory.writeBlock128(localData, Memory.readBlock128(workItemAux - 16));
                                    Memory.writeBlock128(workItemAux - 16, Memory.readBlock128(workItemSlot12));
                                    Memory.writeBlock128(workItemSlot12, Memory.readBlock128(localData));
                                }
                            }
                            shouldJumpStep59 = false;
                            if (!enterBranchStep12 && (workItemAux == workItemSlot12)) {
                            } else {
                                skipSectionStep13 = Boolean(enterBranchStep12);
                                do {
                                    if (!skipSectionStep13) {
                                        workItemExtra = Memory.readInt64(workItemTenth, 8);
                                    }
                                    if (!skipSectionStep13) {
                                        workItemSlot13 = workItemAux - 16;
                                    }
                                    if (!skipSectionStep13) {
                                        do {
                                            targetXNext = (workItemSlot13.positionX) <= workItemExtra;
                                            workItemSlot13 = workItemSlot13 + 16;
                                        } while (targetXNext);
                                    }
                                    if (!skipSectionStep13) {
                                        workItemAux = workItemSlot13 + 16;
                                    }
                                    if (!skipSectionStep13) {
                                        do {
                                            workItemNext = (Memory.readInt64(workItemSlot12 - 8)) > workItemExtra;
                                            workItemSlot12 = workItemSlot12 - 16;
                                        } while (workItemNext);
                                    }
                                    shouldJumpStep15 = false;
                                    if (!skipSectionStep13) {
                                        shouldJumpStep14 = false;
                                        if (workItemSlot13 < workItemSlot12) {
                                            Memory.writeBlock128(localData, Memory.readBlock128(workItemSlot13));
                                            Memory.writeBlock128(workItemSlot13, Memory.readBlock128(workItemSlot12));
                                            Memory.writeBlock128(workItemSlot12, Memory.readBlock128(localData));
                                            shouldJumpStep14 = true;
                                        }
                                        if (shouldJumpStep14) {
                                            shouldJumpStep15 = true;
                                        }
                                    }
                                } while (shouldJumpStep15);
                                if (!skipSectionStep13) {
                                    workItemAux = 4;
                                }
                                skipSectionStep13 = false;
                                workItemAux = (workItemAux) & 7;
                                shouldJumpStep58 = false;
                                if (workItemAux <= 4) {
                                    if (((1 << ((workItemAux) & 31)) & 21) != 0) {
                                        shouldJumpStep58 = true;
                                    }
                                }
                                if (shouldJumpStep58) {
                                    shouldJumpStep59 = true;
                                }
                            }
                            if (shouldJumpStep59) {
                                shouldJumpStep60 = true;
                            }
                            if (!shouldJumpStep60) {
                                return result;
                            }
                        }
                        if (shouldJumpStep60) {
                            shouldJumpStep61 = true;
                        }
                    }
                }
                if (shouldJumpStep61) {
                    shouldJumpStep62 = true;
                    break;
                }
            } while (shouldJumpStep51);
        } while (shouldJumpStep62);
        workItemAux = workItemTenth + 8;
        workItemExtra = (workItemTenth + 8) + 24;
        workItemFifth = (workItemTenth + 8) + 8;
        workItemSixth = Memory.readInt64(workItemTenth, 8);
        workItemSeventh = Memory.readInt64((workItemTenth + 8) + 32);
        workItemEighth = Memory.readInt64((workItemTenth + 8) + 16);
        shouldJumpFirst = false;
        shouldJumpThird = false;
        if ((Memory.readInt64(workItemAux)) > (Memory.readInt64(workItemAux, 16))) {
            if (workItemEighth <= workItemSeventh) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localData, Memory.readBlock128(workItemTenth));
                Memory.writeBlock128(workItemTenth, Memory.readBlock128(workItemExtra));
                shouldJumpFirst = true;
            }
        }
        skipSectionFourth = Boolean(shouldJumpThird);
        if (!skipSectionFourth) {
            enterBranchSecond = Boolean(shouldJumpFirst);
        }
        if (!skipSectionFourth) {
            if (!enterBranchSecond) {
                if (workItemEighth > workItemSeventh) {
                    Memory.writeBlock128(localData, Memory.readBlock128(workItemFifth));
                    Memory.writeBlock128(workItemFifth, Memory.readBlock128(workItemExtra));
                    Memory.writeBlock128(workItemExtra, Memory.readBlock128(localData));
                    if (workItemSixth > (workItemTenth.positionX)) {
                        Memory.writeBlock128(localData, Memory.readBlock128(workItemTenth));
                        Memory.writeBlock128(workItemTenth, Memory.readBlock128(workItemFifth));
                        Memory.writeBlock128(workItemFifth, Memory.readBlock128(localData));
                    }
                }
            }
        }
        repeatStep6: while (true) {
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    workItemFifth = workItemTenth + 48;
                }
            }
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    if (workItemFifth != workItemSlot11) {
                        workItemSixth = 0;
                        do {
                            workItemSeventh = Memory.readInt64(workItemFifth, 8);
                            if ((Memory.readInt64(workItemExtra, 8)) > workItemSeventh) {
                                workItemExtra = Memory.readInt64(workItemFifth);
                                workItemEighth = workItemSixth;
                                do {
                                    Memory.writeBlock128((workItemTenth + workItemEighth) + 48, Memory.readBlock128((workItemTenth + workItemEighth) + 32));
                                    workItemNinth = workItemTenth + workItemEighth;
                                    shouldJumpFifth = false;
                                    if (workItemEighth != -32) {
                                        workItemEighth = workItemEighth - 16;
                                        if ((workItemNinth.positionX) > workItemSeventh) {
                                            shouldJumpFifth = true;
                                        }
                                        if (!shouldJumpFifth) {
                                            workItemAlt = workItemEighth;
                                            workItemEighth = (workItemTenth + workItemEighth) + 56;
                                            workItemNinth = (workItemTenth + workItemAlt) + 48;
                                        }
                                    } else {
                                        workItemEighth = workItemAux;
                                        workItemNinth = workItemTenth;
                                    }
                                } while (shouldJumpFifth);
                                Memory.writeInt64(workItemNinth, workItemExtra);
                                Memory.writeInt64(workItemEighth, workItemSeventh);
                            }
                            workItemExtra = workItemFifth;
                            workItemFifth = workItemFifth + 16;
                            workItemSixth = workItemSixth + 16;
                        } while ((workItemExtra + 16) != workItemSlot11);
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    return result;
                }
            }
            skipSectionFourth = false;
            if (!enterBranchSecond) {
                Memory.writeBlock128(localData, Memory.readBlock128(workItemTenth));
            }
            if (!enterBranchSecond) {
                Memory.writeBlock128(workItemTenth, Memory.readBlock128(workItemFifth));
            }
            if (!enterBranchSecond) {
                Memory.writeBlock128(workItemFifth, Memory.readBlock128(localData));
            }
            if (enterBranchSecond || ((workItemTenth.positionX) > workItemSeventh)) {
                if (!enterBranchSecond) {
                    Memory.writeBlock128(localData, Memory.readBlock128(workItemFifth));
                    Memory.writeBlock128(workItemFifth, Memory.readBlock128(workItemExtra));
                }
                Memory.writeBlock128(workItemExtra, Memory.readBlock128(localData));
            }
            continue repeatStep6;
            break;
        }
    }

    static processElectricPeashooterStepTertiary(zombie, target, context, options) {
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0;
        result = zombie;
        workItem = target;
        workItemNext = context;
        workItemAlt = options;
        workItemAux = Memory.readInt64(target, 8);
        workItemExtra = ThreadRuntime.getThreadLocalStorage();
        workItemFifth = Memory.readInt64(context, 8);
        shouldJumpSecond = false;
        stepGuard: {
            shouldJumpFirst = false;
            if ((Memory.readInt64(result, 8)) > (Memory.readInt64(workItem, 8))) {
                if (workItemAux <= workItemFifth) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    Memory.writeBlock128(localData, Memory.readBlock128(result));
                    Memory.writeBlock128(result, Memory.readBlock128(workItemNext));
                    Memory.writeBlock128(workItemNext, Memory.readBlock128(localData));
                    workItemAux = 1;
                }
            } else {
                if (workItemAux > workItemFifth) {
                    Memory.writeBlock128(localData, Memory.readBlock128(workItem));
                    Memory.writeBlock128(workItem, Memory.readBlock128(workItemNext));
                    Memory.writeBlock128(workItemNext, Memory.readBlock128(localData));
                    if ((Memory.readInt64(result, 8)) <= (Memory.readInt64(workItem, 8))) {
                        workItemAux = 1;
                        break stepGuard;
                    }
                    Memory.writeBlock128(localData, Memory.readBlock128(result));
                    Memory.writeBlock128(result, Memory.readBlock128(workItem));
                    Memory.writeBlock128(workItem, Memory.readBlock128(localData));
                    workItemAux = 2;
                    break stepGuard;
                }
                workItemAux = 0;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
        }
        skipSectionThird = Boolean(shouldJumpSecond);
        repeatStep5: while (true) {
            if (!skipSectionThird) {
                if ((Memory.readInt64(workItemNext, 8)) > (Memory.readInt64(workItemAlt, 8))) {
                    Memory.writeBlock128(localData, Memory.readBlock128(workItemNext));
                    Memory.writeBlock128(workItemNext, Memory.readBlock128(workItemAlt));
                    Memory.writeBlock128(workItemAlt, Memory.readBlock128(localData));
                    if ((Memory.readInt64(workItem, 8)) > (Memory.readInt64(workItemNext, 8))) {
                        Memory.writeBlock128(localData, Memory.readBlock128(workItem));
                        Memory.writeBlock128(workItem, Memory.readBlock128(workItemNext));
                        Memory.writeBlock128(workItemNext, Memory.readBlock128(localData));
                        if ((Memory.readInt64(result, 8)) <= (Memory.readInt64(workItem, 8))) {
                            return (workItemAux) + 2;
                        }
                        Memory.writeBlock128(localData, Memory.readBlock128(result));
                        Memory.writeBlock128(result, Memory.readBlock128(workItem));
                        Memory.writeBlock128(workItem, Memory.readBlock128(localData));
                        return (workItemAux) + 3;
                    }
                    workItemAux = (workItemAux) + 1;
                }
            }
            if (!skipSectionThird) {
                return workItemAux;
            }
            skipSectionThird = false;
            Memory.writeBlock128(localData, Memory.readBlock128(result));
            Memory.writeBlock128(result, Memory.readBlock128(workItem));
            Memory.writeBlock128(workItem, Memory.readBlock128(localData));
            shouldJumpFourth = false;
            if ((Memory.readInt64(workItem, 8)) > (Memory.readInt64(workItemNext, 8))) {
                Memory.writeBlock128(localData, Memory.readBlock128(workItem));
                Memory.writeBlock128(workItem, Memory.readBlock128(workItemNext));
                Memory.writeBlock128(workItemNext, Memory.readBlock128(localData));
                workItemAux = 2;
                shouldJumpFourth = true;
            }
            if (shouldJumpFourth) {
                continue repeatStep5;
            }
            workItemAux = 1;
            continue repeatStep5;
            break;
        }
    }

    static processElectricPeashooterStepFourth(zombie, target) {
        let shouldJumpFirst = false, enterBranchSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false;
        let computedMetric = 0, workItem = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let localData = 0;
        workItemNext = (target - zombie) >> 4;
        shouldJumpFifth = false;
        shouldJumpSeventh = false;
        if (workItemNext <= 5) {
            result = 1;
            computedMetric = Memory.readInt32(PlantElectricPeashooter.staticDescriptorPrimary + (workItemNext << 2)) + PlantElectricPeashooter.staticDescriptorPrimary;
            if ((computedMetric == 0) || (computedMetric == 1)) return result;
            if (computedMetric == 2) {
                if ((Memory.readInt64(zombie, 8)) > (Memory.readInt64(target - 8))) {
                    Memory.writeBlock128(localData, Memory.readBlock128(zombie));
                    Memory.writeBlock128(zombie, Memory.readBlock128(target - 16));
                    Memory.writeBlock128(target - 16, Memory.readBlock128(localData));
                }
                return 1;
            }
            if (computedMetric == 3) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                if (computedMetric == 4) {
                    PlantElectricPeashooter.processElectricPeashooterStepTertiary(zombie, (zombie + 16), (zombie + 32), (target - 16));
                    return 1;
                }
                if (computedMetric == 5) {
                    shouldJumpFifth = true;
                }
            }
        }
        skipSectionEighth = Boolean(shouldJumpSeventh);
        if (!skipSectionEighth) {
            skipSectionSixth = Boolean(shouldJumpFifth);
        }
        if (!skipSectionEighth) {
            if (!skipSectionSixth) {
                workItemNext = zombie + 8;
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionSixth) {
                workItemAlt = (zombie + 8) + 24;
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionSixth) {
                targetX = (zombie + 8) + 8;
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionSixth) {
                workItemAux = Memory.readInt64(zombie, 8);
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionSixth) {
                workItemExtra = Memory.readInt64((zombie + 8) + 32);
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionSixth) {
                workItemFifth = Memory.readInt64((zombie + 8) + 16);
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionSixth) {
                shouldJumpFirst = false;
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionSixth) {
                shouldJumpThird = false;
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionSixth) {
                if ((Memory.readInt64(workItemNext)) > (Memory.readInt64(workItemNext, 16))) {
                    if (workItemFifth <= workItemExtra) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        Memory.writeBlock128(localData, Memory.readBlock128(zombie));
                        Memory.writeBlock128(zombie, Memory.readBlock128(workItemAlt));
                        shouldJumpFirst = true;
                    }
                }
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionSixth) {
                skipSectionFourth = Boolean(shouldJumpThird);
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionSixth) {
                if (!skipSectionFourth) {
                    enterBranchSecond = Boolean(shouldJumpFirst);
                }
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionSixth) {
                if (!skipSectionFourth) {
                    if (!enterBranchSecond) {
                        if (workItemFifth > workItemExtra) {
                            Memory.writeBlock128(localData, Memory.readBlock128(targetX));
                            Memory.writeBlock128(targetX, Memory.readBlock128(workItemAlt));
                            Memory.writeBlock128(workItemAlt, Memory.readBlock128(localData));
                            if (workItemAux > (zombie.positionX)) {
                                Memory.writeBlock128(localData, Memory.readBlock128(zombie));
                                Memory.writeBlock128(zombie, Memory.readBlock128(targetX));
                                Memory.writeBlock128(targetX, Memory.readBlock128(localData));
                            }
                        }
                    }
                }
            }
        }
        repeatStep10: while (true) {
            if (!skipSectionEighth) {
                if (!skipSectionSixth) {
                    if (!skipSectionFourth) {
                        if (!enterBranchSecond) {
                            targetX = zombie + 48;
                        }
                    }
                }
            }
            if (!skipSectionEighth) {
                if (!skipSectionSixth) {
                    if (!skipSectionFourth) {
                        if (!enterBranchSecond) {
                            if (targetX != target) {
                                workItemAux = 0;
                                workItemExtra = 0;
                                do {
                                    workItemFifth = Memory.readInt64(targetX, 8);
                                    if ((Memory.readInt64(workItemAlt, 8)) > workItemFifth) {
                                        workItemAlt = Memory.readInt64(targetX);
                                        workItemSixth = workItemAux;
                                        do {
                                            Memory.writeBlock128((zombie + workItemSixth) + 48, Memory.readBlock128((zombie + workItemSixth) + 32));
                                            workItemSeventh = zombie + workItemSixth;
                                            shouldJumpStep9 = false;
                                            if (workItemSixth != -32) {
                                                workItemSixth = workItemSixth - 16;
                                                if ((workItemSeventh.positionX) > workItemFifth) {
                                                    shouldJumpStep9 = true;
                                                }
                                                if (!shouldJumpStep9) {
                                                    workItem = workItemSixth;
                                                    workItemSixth = (zombie + workItemSixth) + 56;
                                                    workItemSeventh = (zombie + workItem) + 48;
                                                }
                                            } else {
                                                workItemSixth = workItemNext;
                                                workItemSeventh = zombie;
                                            }
                                        } while (shouldJumpStep9);
                                        Memory.writeInt64(workItemSeventh, workItemAlt);
                                        Memory.writeInt64(workItemSixth, workItemFifth);
                                        result = (targetX + 16) == target;
                                        workItemExtra = (workItemExtra) + 1;
                                        if (workItemExtra == 8) return result;
                                    }
                                    workItemAlt = targetX;
                                    targetX = targetX + 16;
                                    workItemAux = workItemAux + 16;
                                } while ((workItemAlt + 16) != target);
                            }
                        }
                    }
                }
            }
            if (!skipSectionEighth) {
                if (!skipSectionSixth) {
                    if (!skipSectionFourth) {
                        if (!enterBranchSecond) {
                            result = 1;
                        }
                    }
                }
            }
            if (!skipSectionEighth) {
                if (!skipSectionSixth) {
                    if (!skipSectionFourth) {
                        if (!enterBranchSecond) {
                            return result;
                        }
                    }
                }
            }
            if (!skipSectionEighth) {
                if (!skipSectionSixth) {
                    if (!skipSectionFourth) {
                        if (!enterBranchSecond) {
                            if ((Memory.readInt64(zombie, 8)) > (Memory.readInt64(target - 8))) {
                                Memory.writeBlock128(localData, Memory.readBlock128(zombie));
                                Memory.writeBlock128(zombie, Memory.readBlock128(target - 16));
                                Memory.writeBlock128(target - 16, Memory.readBlock128(localData));
                            }
                        }
                    }
                }
            }
            if (!skipSectionEighth) {
                if (!skipSectionSixth) {
                    if (!skipSectionFourth) {
                        if (!enterBranchSecond) {
                            result = 1;
                        }
                    }
                }
            }
            if (!skipSectionEighth) {
                if (!skipSectionSixth) {
                    if (!skipSectionFourth) {
                        if (!enterBranchSecond) {
                            return result;
                        }
                    }
                }
            }
            skipSectionEighth = false;
            if (!skipSectionSixth) {
                if (!skipSectionFourth) {
                    if (!enterBranchSecond) {
                        workItemNext = zombie + 16;
                    }
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionFourth) {
                    if (!enterBranchSecond) {
                        workItemAlt = target - 16;
                    }
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionFourth) {
                    if (!enterBranchSecond) {
                        targetX = zombie.positionX;
                    }
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionFourth) {
                    if (!enterBranchSecond) {
                        workItemAux = Memory.readInt64(target - 8);
                    }
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionFourth) {
                    if (!enterBranchSecond) {
                        if ((Memory.readInt64(zombie, 8)) > targetX) {
                            if (targetX <= workItemAux) {
                                Memory.writeBlock128(localData, Memory.readBlock128(zombie));
                                Memory.writeBlock128(zombie, Memory.readBlock128(workItemNext));
                                Memory.writeBlock128(workItemNext, Memory.readBlock128(localData));
                                if ((zombie.positionX) > (Memory.readInt64(target - 8))) {
                                    Memory.writeBlock128(localData, Memory.readBlock128(workItemNext));
                                    Memory.writeBlock128(workItemNext, Memory.readBlock128(workItemAlt));
                                    Memory.writeBlock128(workItemAlt, Memory.readBlock128(localData));
                                }
                                return 1;
                            }
                            Memory.writeBlock128(localData, Memory.readBlock128(zombie));
                            Memory.writeBlock128(zombie, Memory.readBlock128(workItemAlt));
                            Memory.writeBlock128(workItemAlt, Memory.readBlock128(localData));
                            return 1;
                        }
                    }
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionFourth) {
                    if (!enterBranchSecond) {
                        if (targetX > workItemAux) {
                            Memory.writeBlock128(localData, Memory.readBlock128(workItemNext));
                            Memory.writeBlock128(workItemNext, Memory.readBlock128(workItemAlt));
                            Memory.writeBlock128(workItemAlt, Memory.readBlock128(localData));
                            if ((Memory.readInt64(zombie, 8)) > (zombie.positionX)) {
                                Memory.writeBlock128(localData, Memory.readBlock128(zombie));
                                Memory.writeBlock128(zombie, Memory.readBlock128(workItemNext));
                                Memory.writeBlock128(workItemNext, Memory.readBlock128(localData));
                            }
                        }
                    }
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionFourth) {
                    if (!enterBranchSecond) {
                        result = 1;
                    }
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionFourth) {
                    if (!enterBranchSecond) {
                        return result;
                    }
                }
            }
            skipSectionSixth = false;
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    PlantElectricPeashooter.processElectricPeashooterStepTertiary(zombie, (zombie + 16), (zombie + 32), (zombie + 48));
                }
            }
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    workItemEighth = zombie + 16;
                }
            }
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    workItemNinth = zombie + 32;
                }
            }
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    workItemTenth = zombie + 48;
                }
            }
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    if ((zombie.velocityX) > (Memory.readInt64(target - 8))) {
                        Memory.writeBlock128(localData, Memory.readBlock128(workItemTenth));
                        Memory.writeBlock128(workItemTenth, Memory.readBlock128(target - 16));
                        Memory.writeBlock128(target - 16, Memory.readBlock128(localData));
                        if ((zombie.gridCol) > (zombie.velocityX)) {
                            Memory.writeBlock128(localData, Memory.readBlock128(workItemNinth));
                            Memory.writeBlock128(workItemNinth, Memory.readBlock128(workItemTenth));
                            Memory.writeBlock128(workItemTenth, Memory.readBlock128(localData));
                            if ((zombie.positionX) > (zombie.gridCol)) {
                                Memory.writeBlock128(localData, Memory.readBlock128(workItemEighth));
                                Memory.writeBlock128(workItemEighth, Memory.readBlock128(workItemNinth));
                                Memory.writeBlock128(workItemNinth, Memory.readBlock128(localData));
                                if ((Memory.readInt64(zombie, 8)) > (zombie.positionX)) {
                                    Memory.writeBlock128(localData, Memory.readBlock128(zombie));
                                    Memory.writeBlock128(zombie, Memory.readBlock128(workItemEighth));
                                    Memory.writeBlock128(workItemEighth, Memory.readBlock128(localData));
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    result = 1;
                }
            }
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    return result;
                }
            }
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    if ((zombie.positionX) > (Memory.readInt64(target - 8))) {
                        Memory.writeBlock128(localData, Memory.readBlock128(workItemNext));
                        Memory.writeBlock128(workItemNext, Memory.readBlock128(workItemAlt));
                        Memory.writeBlock128(workItemAlt, Memory.readBlock128(localData));
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    result = 1;
                }
            }
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    return result;
                }
            }
            skipSectionFourth = false;
            if (!enterBranchSecond) {
                Memory.writeBlock128(localData, Memory.readBlock128(zombie));
            }
            if (!enterBranchSecond) {
                Memory.writeBlock128(zombie, Memory.readBlock128(targetX));
            }
            if (!enterBranchSecond) {
                Memory.writeBlock128(targetX, Memory.readBlock128(localData));
            }
            if (enterBranchSecond || ((zombie.positionX) > workItemExtra)) {
                if (!enterBranchSecond) {
                    Memory.writeBlock128(localData, Memory.readBlock128(targetX));
                    Memory.writeBlock128(targetX, Memory.readBlock128(workItemAlt));
                }
                Memory.writeBlock128(workItemAlt, Memory.readBlock128(localData));
            }
            continue repeatStep10;
            break;
        }
    }

    static processElectricPeashooterStepFifth(zombie, target, context, duration) {
        let queryResultNext = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        localData = 0;
        localDataAux = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        Memory.writeBlock128(localDataExtra, simd_insert_u64(0.0, 0, PlantElectricPeashooter.staticDescriptorPrimary));
        localDataNext = Memory.readInt64(context);
        Memory.writeFloat32(localDataAlt, (duration * duration));
        Engine.executeHelperVariant194((localDataFifth + 8), localDataAux, localDataFifth);
        let queryResult = Engine.executeHelperVariant189(zombie, target, localDataFifth);
        localDataFifth = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        result = queryResult;
        workItem = target;
        if (zombie != 0) {
            if (workItem != zombie) {
                do {
                    (workItem - 48).destroy();
                    workItem = workItem - 48;
                } while (zombie != workItem);
                result = localData;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = zombie;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static processElectricPeashooterStepSixth(zombie, target, context, duration) {
        let queryResultNext = 0;
        let entityWeakRef = {};
        let resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, resolvedEntityAux = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        Memory.writeFloat32(zombie, 156, duration);
        Engine.executeHelperVariant468(target, entityWeakRefAlt);
        let rtClass = Effect_PopAnim.getStaticClass();
        let queryResult = Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign((zombie + 128), entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = context;
        resolvedEntityAlt = queryResultNext;
        resolvedEntity = WeakRef.resolve(zombie + 128);
        resolvedEntityAux = WeakRef.resolve(entityWeakRefAlt);
        EffectPopAnim.attachRig(resolvedEntityAlt, resolvedEntityAux, 0);
        resolvedEntityAlt = WeakRef.resolve(resolvedEntity);
        EffectPopAnim.setCentered(resolvedEntityAlt, 1);
        resolvedEntityAlt = WeakRef.resolve(resolvedEntity);
        EffectPopAnim.playLoopedEffectClip(resolvedEntityAlt, context, 0, Number.MAX_VALUE);
        resolvedEntityNext = WeakRef.resolve(resolvedEntity);
        Engine.executeHelperVariant368(resolvedEntityNext, 0);
        resolvedEntityNext = WeakRef.resolve(resolvedEntity);
        Engine.executeHelperVariant371(resolvedEntity, 0);
        let queryResultAlt = WeakRef.clear(entityWeakRefAlt);
        return queryResultAlt;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ElectricPeaProjectile", 440);
        }
    }

    static processElectricBoltEffect(zombie, target, duration, targetX, targetY) {
        let allocatedBuffer = 0, queryResultNext = 0, allocatedBufferNext = 0, queryResultAlt = 0;
        let computedMetric = 0, workItem = 0, typeDirectory = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        Memory.writeFloat32(zombie, 400, targetX);
        Memory.writeFloat32(zombie, 404, duration);
        Memory.writeFloat32(zombie, 412, targetY);
        workItem = target;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetricAlt = duration;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItemNext, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        let computedMetricAux = Engine.executeHelperVariant701(0.0, computedMetricAlt);
        Memory.writeFloat32(zombie, 408, (typeDirectory.entityFlags - computedMetricAux));
        let queryResult = Engine.executeHelperVariant819("ElectricBoltEffect");
        computedMetric = queryResult;
        typeDirectory = queryResult;
        if ((workItem) >= 1) {
            Memory.writeBlock128(localDataAux, Memory.readBlock128("A"));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128("POPANIM_EFFECTS_ELECTRIC_PEASHOOTER_ELECTROBALL_EFFECTS" + 32));
            Memory.writeBlock128(localDataNext, Memory.readBlock128("POPANIM_EFFECTS_ELECTRIC_PEASHOOTER_ELECTROBALL_EFFECTS"));
            Memory.writeBlock128(localData, Memory.readBlock128("POPANIM_EFFECTS_ELECTRIC_PEASHOOTER_ELECTROBALL_EFFECTS" + 16));
            workItemNext = zombie + 376;
            workItemAux = 110;
            workItemExtra = 0;
            workItemFifth = localDataExtra | 1;
            workItemSixth = Memory.readInt64("POPANIM_EFFECTS_ELECTRIC_PEASHOOTER_ELECTROBALL_EFFECTS" + 47);
            workItemSeventh = Memory.readInt64("animation");
            computedMetricNext = 0.15;
            do {
                queryResultNext = Board.createBoardEffect(typeDirectory, 66, 1);
                allocatedBufferNext = Memory.allocate(64);
                Memory.writeInt64(allocatedBufferNext, 47, workItemSixth);
                localDataSeventh = allocatedBufferNext;
                Memory.writeBlock128(localDataSixth, Memory.readBlock128(localDataAux));
                Memory.writeUint8(allocatedBufferNext, 55, 0);
                localDataExtra = 0;
                localDataFifth = 0;
                Memory.writeBlock128(allocatedBufferNext + 32, Memory.readBlock128(localDataAlt));
                localDataExtra = 18;
                Memory.writeUint8(workItemFifth, 8, (workItemAux));
                Memory.writeInt64(workItemFifth, workItemSeventh);
                Memory.writeBlock128(allocatedBufferNext, Memory.readBlock128(localDataNext));
                Memory.writeBlock128(allocatedBufferNext + 16, Memory.readBlock128(localData));
                PlantElectricPeashooter.processElectricPeashooterStepSixth(queryResultNext, localDataSixth, localDataExtra, computedMetricAlt);
                workItemAlt = queryResultNext;
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (workItemAlt + 8));
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                computedMetric = zombie.speedModifier;
                if (computedMetric < (zombie.chillTimer)) {
                    WeakRef.copyHandle(computedMetric, entityWeakRefNext);
                    Memory.writeInt64(zombie, 384, (zombie.speedModifier + 8));
                } else {
                    PlantElectricPeashooter.processElectricPeashooterStepSeventh(workItemNext, entityWeakRefNext);
                }
                WeakRef.clear(entityWeakRefNext);
                queryResultAlt = WeakRef.clear(entityWeakRef);
                computedMetric = queryResultAlt;
                workItemExtra = (workItemExtra) + 1;
            } while (workItemExtra < (workItem));
        }
        return computedMetric;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ElectricPeaPlantfoodProjectile", 400);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ElectricPeashooterProps", 0);
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantElectricPeashooter", 16);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ElectricPeashooterProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processElectricPeashooterStepSeventh(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemSixth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, entityWeakRefNext = 0, workItemExtra = 0, workItemFifth = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemNext = Memory.readInt64(zombie);
        entityWeakRef = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        workItemAux = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemFifth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemFifth == 0) {
                            workItemAlt = 0;
                            break stepGuard;
                        }
                        if ((workItemFifth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemFifth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemFifth << 3);
                workItemAlt = allocatedBuffer;
            }
            queryResultNext = WeakRef.copyHandle((workItemAlt + (entityWeakRef << 3)), target);
            result = queryResultNext;
            workItemSixth = entityWeakRef;
            entityWeakRef = workItemAlt + (entityWeakRef << 3);
            workItemAux = (workItemAlt + (workItemSixth << 3)) + 8;
            entityWeakRefNext = Memory.readInt64(zombie);
            workItemExtra = Memory.readInt64(zombie, 8);
            if (workItemExtra != entityWeakRefNext) {
                do {
                    WeakRef.initEmpty(entityWeakRef - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRef - 8), (workItemExtra - 8));
                    result = queryResultAlt;
                    entityWeakRef = entityWeakRef - 8;
                    workItemExtra = workItemExtra - 8;
                } while (entityWeakRefNext != workItemExtra);
                entityWeakRefNext = Memory.readInt64(zombie, 8);
                workItemExtra = Memory.readInt64(zombie);
            } else {
                workItemExtra = entityWeakRefNext;
            }
            Memory.writeInt64(zombie, entityWeakRef);
            Memory.writeInt64(zombie, 8, workItemAux);
            Memory.writeInt64(zombie, 16, (workItemAlt + (workItemFifth << 3)));
            if (entityWeakRefNext != workItemExtra) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefNext - 8);
                    result = queryResultAux;
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (workItemExtra != entityWeakRefNext);
            }
            if (workItemExtra != 0) {
                return Memory.release(workItemExtra);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

}
