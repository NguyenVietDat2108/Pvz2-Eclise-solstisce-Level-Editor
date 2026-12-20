/**
 * PlantNoctarineCloud extends PlantFramework
 * Hierarchy: PlantNoctarineCloud -> PlantFramework -> RtObject
 */
"use strict";

export class PlantNoctarineCloud extends PlantFramework {
    constructor() {
        super();
        this.boostRadius = null;
        this.shadowBoosted = false;
        this.gasEndTime = 1.0;
        this.originatingPlantLevel = 0;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!PlantNoctarineCloud._cachedRtClass) {
            PlantNoctarineCloud._cachedRtClass = RtClass.create("PlantNoctarineCloud", PlantFramework.getStaticClass());
            PlantNoctarineCloud.registerReflection();
        }
        return PlantNoctarineCloud._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantNoctarineCloud.ClassDescriptor;
        WeakRef.clear(this.cachedHandle);
        WeakRef.clear(this.boostRadius);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantNoctarineCloud.ClassDescriptor;
        WeakRef.clear(this.cachedHandle);
        WeakRef.clear(this.boostRadius);
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let queryResultNext = 0, queryResultAlt = 0, board = 0, rtClass = 0, rtClassNext = 0, queryResultAux = 0, queryResultExtra = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0;
        let queryResult = Engine.executeHelperVariant573(this.plant);
        result = queryResult;
        if ((result & 1) != 0) {
            Memory.writeInt32(this.plant + 156, 10);
            queryResultNext = Engine.executeHelperVariant375(this.plant);
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, this.plant.thisPtr);
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
            queryResultAlt = PlantNoctarineCloud.processConcealmintStepEighth(queryResultNext, entityWeakRefAlt, "ConcealmintBoostRadius");
            WeakRef.initEmpty(entityWeakRefAux);
            WeakRef.copyAssign(entityWeakRefAux, (queryResultAlt + 8));
            WeakRef.copy(entityWeakRefExtra, entityWeakRefAux);
            WeakRef.assign(this.boostRadius, entityWeakRefExtra);
            WeakRef.clear(entityWeakRefExtra);
            WeakRef.clear(entityWeakRefAux);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            board = Board.getCurrent();
            workItem = board;
            if (Memory.readInt64(PlantNoctarineCloud.staticDescriptorPrimary) == 0) {
                rtClass = RtClass.create();
                Memory.writeInt64(workItemNext, 2752, rtClass);
                rtClassNext = GameSubSystem.getStaticClass();
                rtClass.initializeRtClass("MoonFlowerPoweredTilesSubsystem", rtClassNext, MoonFlowerPoweredTilesSubsystem.createInstance);
                PlantNoctarineCloud.registerReflectionVariant2();
            }
            queryResultAux = Board.spawnGridItemAtCell(workItem);
            WeakRef.initEmpty(entityWeakRefExtra);
            WeakRef.copyAssign(entityWeakRefExtra, (queryResultAux + 8));
            WeakRef.copy(entityWeakRef, entityWeakRefExtra);
            WeakRef.assign(this.cachedHandle, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            queryResultExtra = WeakRef.clear(entityWeakRefExtra);
            result = queryResultExtra;
        }
        return result;
    }

    onPlantEatenByZombie() {
        let queryResultEighth = 0, isMatchNext = 0, isMatchAlt = 0, isMatchAux = 0, computedMetricEighth = 0, computedMetricNinth = 0, allocatedBufferNext = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false;
        let rtClass = 0, isMatch = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItem = 0, workItemNext = 0, board = 0, queryResultExtra = 0, queryResultFifth = 0, allocatedBuffer = 0, queryResultSixth = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, timeMgr = 0, typeDirectory = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let computedMetricSixth = 0.0, elapsedDuration = 0.0, computedMetricSeventh = 0.0, elapsedDurationNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, gridCoords = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0;
        let queryResultSeventh = this.getPropsTertiary();
        result = queryResultSeventh;
        timeMgr = queryResultSeventh;
        shouldJumpFourth = false;
        stepGuardFifth: {
            shouldJumpThird = false;
            stepGuardFourth: {
                shouldJumpSecond = false;
                if (result != 0) {
                    workItemAux = Memory.readInt64(this.classDescriptor + 600);
                    if (this.shadowBoosted != 0) {
                        result = this;
                    } else {
                        result = this;
                    }
                    FunctionPointer.invoke(workItemAux)(result);
                    localDataAlt = 0;
                    queryResultEighth = Engine.executeHelperVariant192(localDataAlt, 2, localDataAux, -1, -1);
                    result = queryResultEighth;
                    shouldJumpFirst = false;
                    if (typeDirectory != workItemAlt) {
                        this.processNoctarineCloudStepSecondary(timeMgr, localDataSixth);
                        workItemAlt = (this.shadowBoosted != 0) ? (timeMgr + 476) : (timeMgr + 472);
                        typeDirectory = (this.shadowBoosted == 0) ? 64 : (64 + 1);
                        if (workItemFifth != workItemSixth) {
                            computedMetricNext = Memory.readFloat32(workItemAlt);
                            computedMetricAlt = Number.MAX_VALUE;
                            computedMetricAux = 2.0;
                            computedMetricExtra = 1.0;
                            do {
                                workItemExtra = Memory.readInt64(workItemFifth);
                                stepGuardSecond: {
                                    stepGuard: {
                                        if (workItemExtra != 0) {
                                            rtClass = Zombie.getStaticClass();
                                            isMatch = workItemExtra.isInstanceOf(rtClass);
                                            if ((isMatch & 1) != 0) {
                                                queryResult = this.canTargetZombieEntity(workItemExtra);
                                                if ((queryResult & 1) != 0) break stepGuard;
                                                break stepGuardSecond;
                                            }
                                            workItemExtra = 0;
                                        }
                                    }
                                    isMatchNext = Zombie.hasCondition(workItemExtra, "concealmintdamagescale");
                                    stepGuardThird: {
                                        if ((isMatchNext & 1) != 0) {
                                            queryResultNext = Zombie.getTypeRefPtr(workItemExtra);
                                            computedMetricFifth = Memory.readFloat32((Memory.readInt64(queryResultNext, 32)) + 1036);
                                            if (this.shadowBoosted == 0) break stepGuardThird;
                                            Zombie.removeCondition(workItemExtra, "concealmintdamagescale");
                                        } else {
                                            isMatchAlt = Zombie.hasCondition(workItemExtra, "poweredconcealmintdamagescalepowered");
                                            computedMetricFifth = 0.0;
                                            if ((isMatchAlt & 1) != 0) {
                                                queryResultAlt = Zombie.getTypeRefPtr(workItemExtra);
                                                computedMetricFifth = Memory.readFloat32((Memory.readInt64(queryResultAlt, 32)) + 1052);
                                            }
                                        }
                                    }
                                    if (computedMetricFifth < computedMetricNext) {
                                        Zombie.applyCondition(workItemExtra, (typeDirectory), this.plant, computedMetricSeventh, computedMetricSixth);
                                    }
                                    workItemExtra.onAttackAnimationComplete(localDataSixth);
                                    if ((workItemExtra.currentHealth - Memory.readFloat32(localDataSeventh)) <= 0.0) {
                                        queryResultAux = Zombie.isDyingOrDead(workItemExtra);
                                        if ((queryResultAux & 1) == 0) {
                                            isMatchAux = Zombie.hasCondition(workItemExtra, "corpseexplosion");
                                            if ((isMatchAux & 1) == 0) {
                                                if (this.shadowBoosted != 0) {
                                                    computedMetricEighth = Engine.executeHelperVariant701(0.0, elapsedDurationNext);
                                                    if (computedMetricEighth < Memory.readFloat32(timeMgr, 492)) {
                                                        Zombie.applyCondition(workItemExtra, "corpseexplosion", 0, elapsedDuration, 0.0);
                                                        BoardEntity.getGridCoords(workItemExtra, gridCoords);
                                                        localDataExtra = Memory.readFloat32(timeMgr, 548);
                                                        workItem = ((Memory.readFloat32(timeMgr, 548)) >= 0) ? (Memory.readFloat32(timeMgr, 548)) : ((Memory.readFloat32(timeMgr, 548)) + 1);
                                                        workItemNext = ((Memory.readFloat32(timeMgr, 544)) >= 0) ? (Memory.readFloat32(timeMgr, 544)) : ((Memory.readFloat32(timeMgr, 544)) + 1);
                                                        localDataFifth = gridCoords - (workItem >> 1);
                                                        PlantNoctarineCloud.processEmpowermintStepFourth(localDataFifth, localDataExtra, Memory.readFloat32(timeMgr, 544), Memory.readFloat32(timeMgr, 548), localDataNext);
                                                        Memory.writeBlock128(localData, Memory.readBlock128(localDataNext));
                                                        PlantNoctarineCloud.processNoctarineCloudStep(workItemExtra, computedMetric, Memory.readFloat32(timeMgr, 496));
                                                        board = Board.getCurrent();
                                                        Board.triggerScreenShake(board, 3, 4294967292, 0.0);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                workItemFifth = workItemFifth + 8;
                            } while (workItemSixth != workItemFifth);
                        }
                        Memory.writeInt32(this.plant + 156, 2);
                        queryResultExtra = this.getPropsSecondary();
                        timeMgr = queryResultExtra;
                        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                        if (this.shadowBoosted == 0) break stepGuardFourth;
                        if (typeDirectory == 0) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            workItemAlt = 1;
                            break stepGuardFifth;
                        }
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        timeMgr = TimeManager.getInstance();
                        Memory.writeInt32(this.plant + 200, (BitUtils.toInt32Bits(timeMgr.curTime)));
                        if (typeDirectory != 0) {
                            queryResultFifth = Memory.release(typeDirectory);
                            result = queryResultFifth;
                        }
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    return result;
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                if (typeDirectory != 0) {
                    workItemAlt = 0;
                } else {
                    allocatedBuffer = Memory.allocate(104);
                    Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(workItemExtra, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                    workItemAlt = 0;
                    typeDirectory = allocatedBuffer;
                }
            }
        }
        skipSectionFifth = Boolean(shouldJumpFourth);
        repeatStep6: while (true) {
            if (!skipSectionFifth) {
                computedMetricNinth = typeDirectory.entityFlags + Memory.readFloat32((Memory.readInt64(timeMgr, 152) + (workItemAlt * 120)) + 40);
            }
            if (!skipSectionFifth) {
                Memory.writeFloat32(this.plant + 200, computedMetricNinth);
            }
            if (!skipSectionFifth) {
                if (this != 0) {
                    workItemAlt = localDataSlot12;
                    if (workItemAlt != this) {
                        timeMgr = workItemAlt;
                        do {
                            timeMgr = timeMgr - 24;
                            if (((Memory.readUint8(timeMgr)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItemAlt - 8));
                            }
                            workItemAlt = timeMgr;
                        } while (this != workItemAlt);
                        result = localDataSlot11;
                    } else {
                        result = this;
                    }
                    Memory.release(result);
                }
            }
            if (!skipSectionFifth) {
                result = localDataTenth;
            }
            if (!skipSectionFifth) {
                if (result != 0) {
                    Memory.release(result);
                }
            }
            if (!skipSectionFifth) {
                result = localDataNinth;
            }
            if (!skipSectionFifth) {
                if (result != 0) {
                    Memory.release(result);
                }
            }
            if (!skipSectionFifth) {
                result = localDataEighth;
            }
            if (!skipSectionFifth) {
                if (result != 0) {
                    queryResultSixth = Memory.release(result);
                    result = queryResultSixth;
                }
            }
            if (!skipSectionFifth) {
                if (typeDirectory != 0) {
                    queryResultFifth = Memory.release(typeDirectory);
                    return queryResultFifth;
                }
            }
            if (!skipSectionFifth) {
                return result;
            }
            skipSectionFifth = false;
            allocatedBufferNext = Memory.allocate(104);
            Memory.fill(allocatedBufferNext, 0, 104);
            Memory.writeInt64(workItemExtra, 16, allocatedBufferNext);
            Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
            workItemAlt = 1;
            typeDirectory = allocatedBufferNext;
            continue repeatStep6;
            break;
        }
    }

    onPlantStateUpdated() {
        let entityWeakRef = 0;
        let workItem = 0;
        let localData = 0, localDataNext = 0;
        let animRig = Plant.getAnimRig(this.plant);
        workItem = animRig;
        if (workItem != 0) {
            workItem = rt_dynamic_cast<PlantAnimRig_NoctarineCloud>workItem;
        }
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataNext = 0;
        localData = 0;
        PlantNoctarineCloud.processAnimation3(workItem, entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    executeMeleeOrSpecialAction() {
        let result = 0, timeMgr = 0;
        result = this;
        timeMgr = TimeManager.getInstance();
        if (timeMgr.curTime < this.gasEndTime) {
            return result;
        }
        return this.onPlantKilled(34359738368);
    }

    canBeCrushedByVehicles() {
        return 0;
    }

    canBePushedOrPulled() {
        return 0;
    }

    onPlantingCompleted() {
        return PlantNoctarineCloud.getPropsSecondary();
    }

    handleVirtualFrameworkStep() {
        let queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let isMatch = WeakRef.isValid(this.cachedHandle);
        result = isMatch;
        workItem = this.cachedHandle;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            queryResult = PlantNoctarineCloud.processGloomVineStepTertiary(resolvedEntity, 0);
            result = queryResult;
        }
        return result;
    }

    handleVirtualFrameworkStepSecondary() {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let isMatch = WeakRef.isValid(this.cachedHandle);
        result = isMatch;
        workItem = this.cachedHandle;
        if ((result & 1) != 0) {
            queryResult = Engine.executeHelperVariant573(this.plant);
            result = queryResult;
            if ((result & 1) != 0) {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResultNext = PlantNoctarineCloud.processGloomVineStepFourth(resolvedEntity, this.plant);
                result = queryResultNext;
            }
        }
        return result;
    }

    handleVirtualFrameworkStepVariant10() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, isMatchNext = 0, queryResultFifth = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.cachedHandle, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = this;
        workItemNext = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItemNext, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItemNext = queryResultAux;
                    break stepGuard;
                }
            }
            workItemNext = 0;
        }
        WeakRef.clear(entityWeakRef);
        let queryResultExtra = Engine.executeHelperVariant571(this.plant);
        workItem = this.plant;
        if ((queryResultExtra & 1) == 0) {
            isMatchNext = WeakRef.isValid(workItem + 8);
            if ((isMatchNext & 1) != 0) {
                if (Memory.readFloat32(workItem, 164) > 0.1) {
                    queryResultFifth = PlantNoctarineCloud.processGloomVineStepFourth(workItemNext, workItem);
                    return queryResultFifth;
                }
            }
        }
        let queryResultSixth = PlantNoctarineCloud.processGloomVineStepTertiary(workItemNext, workItem);
        return queryResultSixth;
    }

    handleVirtualFrameworkStepVariant11() {
        let queryResultNext = 0, isMatch = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        Board.getCurrent(this);
        let queryResult = Engine.executeHelperVariant356();
        result = queryResult;
        workItem = this;
        if ((result & 1) == 0) {
            resolvedEntity = WeakRef.resolve(this.cachedHandle);
            queryResultNext = Engine.executeHelperVariant571(this.plant);
            workItem = this.plant;
            if ((queryResultNext & 1) == 0) {
                isMatch = WeakRef.isValid(workItem + 8);
                if ((isMatch & 1) != 0) {
                    if (Memory.readFloat32(workItem, 164) > 0.1) {
                        queryResultAlt = PlantNoctarineCloud.processGloomVineStepFourth(resolvedEntity, workItem);
                        return queryResultAlt;
                    }
                }
            }
            queryResultAux = PlantNoctarineCloud.processGloomVineStepTertiary(resolvedEntity, workItem);
            result = queryResultAux;
        }
        return result;
    }

    canTargetZombieEntity(target) {
        let queryResultAlt = 0, isMatch = 0;
        let workItem = 0;
        let queryResult = this.getPropsTertiary();
        let queryResultNext = Engine.executeHelperVariant398(target, 2572, this.plant);
        workItem = queryResult;
        if ((queryResultNext & 1) == 0) {
            queryResultAlt = Engine.executeHelperVariant382(target);
            if ((queryResultAlt & 1) == 0) {
                isMatch = Zombie.hasCondition(target, "hypnotized");
                if ((isMatch & 1) == 0) return Engine.executeHelperVariant625((workItem + 504), target);
            }
        }
        return 0;
    }

    static getStaticClass() {
        if (!ComponentConditionRadius._cachedRtClass) {
            ComponentConditionRadius._cachedRtClass = RtClass.create("ComponentConditionRadius", PlantFramework.getStaticClass());
            ComponentConditionRadius.registerReflection();
        }
        return ComponentConditionRadius._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ComponentConditionRadiusProps", 224);
        }
    }

    static processEmpowermintStepFourth(zombie, target, outResult) {
        Memory.writeInt32(outResult, 8, ((Memory.readInt32(target)) << 6));
        Memory.writeInt32(outResult, 12, ((Memory.readInt32(target, 4)) * 76));
        Memory.writeInt32(outResult, (((Memory.readInt32(zombie)) << 6) + 200));
        Memory.writeInt32(outResult, 4, (((Memory.readInt32(zombie, 4)) * 76) + 160));
        return;
    }

    static processGloomVineStep(zombie, target) {
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let workItemAlt = std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion.ClassDescriptor;
        localDataNext = workItemAlt + 16;
        let computedMetric = ((Memory.readInt32(target, 4)) * 76) + 222;
        Memory.writeFloat32(localData, (((Memory.readInt32(target)) << 6) + 232));
        Memory.writeFloat32(localDataAux, computedMetric);
        let queryResult = Engine.executeHelperVariant358(zombie, computedMetricNext, localDataNext);
        result = localDataAlt;
        workItemNext = queryResult;
        if (localDataNext != result) {
            if (result == 0) {
                return workItemNext != 0;
            }
            workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            FunctionPointer.invoke(workItem)(result);
            return workItemNext != 0;
        }
        workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
        FunctionPointer.invoke(workItem)(result);
        return workItemNext != 0;
    }

    static processNoctarineCloudStep(zombie, target, duration) {
        let queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        localData = 0;
        Memory.fill((localData + 24), 0, 100);
        Memory.writeFloat32(localDataNext, (zombie.maxHealth * duration));
        Engine.executeHelperVariant192(computedMetric, 2, target, -1, -1);
        workItemNext = target;
        workItemAlt = zombie;
        if (workItemAlt != workItemNext) {
            if (workItemNext != zombie) {
                do {
                    (Memory.readInt64(workItemNext)).onAttackAnimationComplete(localData);
                    workItemNext = workItemNext + 8;
                } while (zombie != workItemNext);
            }
        }
        if (workItemNext != 0) {
            Memory.release(workItemNext);
        }
        if (workItemNext != 0) {
            workItem = localDataSixth;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = localDataFifth;
            } else {
                result = workItemNext;
            }
            Memory.release(result);
        }
        result = localDataExtra;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataAux;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("MoonFlowerPoweredTilesSubsystem", 16);
        }
    }

    static processGloomVineStepTertiary(zombie, target) {
        let queryResult = 0, isMatch = 0, queryResultNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        localDataNext = 0;
        PlantNoctarineCloud.processGloomVineStepFifth(zombie, target, computedMetric, 1);
        result = localData;
        if (localDataNext != result) {
            workItemNext = 0;
            do {
                workItem = Memory.readInt64(result + (workItemNext << 3));
                if (workItem != 0) {
                    queryResult = PlantNoctarineCloud.getStaticClassVariant2();
                    isMatch = workItem.isInstanceOf(queryResult);
                    if ((isMatch & 1) != 0) {
                        PlantNoctarineCloud.processGloomVineStepVariant11(workItem);
                        Board.attachEffectToEntity(workItem);
                    }
                }
                result = localData;
                workItemNext = workItemNext + 1;
            } while (((localDataNext - result) >> 3) > workItemNext);
        }
        if (result != 0) {
            localDataNext = result;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static getAsPlantMoonFlower(target) {
        let workItemExtra = 0, workItemFifth = 0, rtClass = 0, rtClassNext = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0;
        workItemNext = target;
        stepGuard: {
            if (workItemNext != 0) {
                workItemAlt = Memory.readInt64(target, 128);
                if (workItemAlt != 0) {
                    workItemExtra = rt_dynamic_cast<PlantMoonFlower>workItemAlt;
                    if (((workItemExtra != null) & 1) == 0) {
                        workItemAlt = Memory.readInt64(target, 128);
                        if (workItemAlt == 0) {
                            return 0;
                        }
                        workItemFifth = rt_dynamic_cast<PlantGloomVine>workItemAlt;
                        if (((workItemFifth != null) & 1) == 0) break stepGuard;
                    }
                    return 1;
                }
            }
            return 0;
        }
        workItemNext = Memory.readInt64(target, 128);
        if (workItemNext != 0) {
            workItem = Memory.readInt64((Memory.readInt64(workItemNext)) + 32);
            if (Memory.readInt64(PlantNoctarineCloud.staticDescriptorPrimary) == 0) {
                localData = workItem;
                rtClass = RtClass.create();
                Memory.writeInt64(workItemAux, 512, rtClass);
                rtClassNext = PlantFramework.getStaticClass();
                rtClass.initializeRtClass("PlantNoctarineCloud", rtClassNext, PlantNoctarineCloud.createInstance);
                PlantNoctarineCloud.registerReflectionVariant7();
                workItem = localData;
            }
            return FunctionPointer.invoke(workItem)(workItemNext);
        }
        return 0;
    }

    static processGloomVineStepFourth(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, board = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0, computedMetricSeventh = 0.0, computedMetricEighth = 0.0, computedMetricNinth = 0.0, computedMetricTenth = 0.0, computedMetricSlot11 = 0.0;
        let computedMetricSlot12 = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = PlantNoctarineCloud.getAsPlantMoonFlower(zombie);
        result = queryResult;
        workItem = target;
        workItemNext = zombie;
        stepGuard: {
            if ((result & 1) != 0) {
                queryResultNext = Engine.executeHelperVariant571(target);
                result = queryResultNext;
                if ((result & 1) == 0) {
                    localData = 0;
                    localDataNext = 0;
                    PlantNoctarineCloud.processGloomVineStepFifth(zombie, target, localData, 0);
                    queryResultAlt = (Memory.readInt64(target, 128)).onPlantingCompleted();
                    computedMetricAux = simd_scvtf(Memory.readFloat32(target, 184));
                    computedMetricNext = queryResultAlt;
                    computedMetricAlt = queryResultAlt + -0.5;
                    computedMetricExtra = computedMetricAux - (queryResultAlt + -0.5);
                    computedMetricFifth = (queryResultAlt + -0.5) + computedMetricAux;
                    if ((computedMetricAux - (computedMetricNext + -0.5)) <= ((computedMetricNext + -0.5) + computedMetricAux)) break stepGuard;
                    result = localData;
                    if (result != 0) {
                        localDataNext = result;
                        queryResultAux = Memory.release(result);
                        result = queryResultAux;
                    }
                }
            }
            return result;
        }
        computedMetricNext = simd_scvtf(Memory.readFloat32(target, 188));
        workItem = computedMetricNext + computedMetricNext;
        workItemNext = 0;
        computedMetricSixth = 5.0;
        computedMetricSeventh = 9.0;
        computedMetricEighth = computedMetricNext - computedMetricAlt;
        computedMetricNinth = computedMetricAlt + computedMetricNext;
        computedMetricTenth = 1.0;
        do {
            stepGuardSecond: {
                if (computedMetricExtra >= 0.0) {
                    if (computedMetricExtra < computedMetricSixth) {
                        if (computedMetricEighth > computedMetricNinth) break stepGuardSecond;
                        workItemAlt = computedMetricExtra;
                        workItemAux = (workItemNext << 32) >> 29;
                        elapsedDuration = computedMetricSlot12;
                        do {
                            if (computedMetricSlot11 >= 0.0) {
                                if (computedMetricSlot11 < computedMetricSeventh) {
                                    if (Memory.readInt64(localData + workItemAux) == 0) {
                                        board = Board.getCurrent();
                                        localDataAlt = computedMetricSlot11;
                                        queryResultExtra = PlantNoctarineCloud.processGloomVineStep(board, localDataAlt);
                                        workItemExtra = computedMetricSlot11;
                                        if ((queryResultExtra & 1) == 0) {
                                            queryResultFifth = PlantNoctarineCloud.getStaticClassVariant2();
                                            queryResultSixth = Board.createBoardEffect(queryResultFifth, 66, 1);
                                            PlantNoctarineCloud.processGloomVineStepVariant10(queryResultSixth, computedMetric);
                                        }
                                    }
                                }
                            }
                            workItemNext = (workItemNext) + 1;
                            workItemAux = workItemAux + 8;
                            computedMetricSlot11 = computedMetricSlot11 + computedMetricTenth;
                        } while (computedMetricSlot11 <= computedMetricNinth);
                        break stepGuardSecond;
                    }
                }
                workItemNext = (workItemNext) + (workItem);
            }
            computedMetricExtra = computedMetricExtra + computedMetricTenth;
        } while (computedMetricExtra <= computedMetricFifth);
        result = localData;
        if (result != 0) {
        localDataNext = result;
        queryResultAux = Memory.release(result);
        result = queryResultAux;
        }
        return result;
    }

    static processGloomVineStepFifth(target, context, options) {
        let computedMetricSixth = 0, queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false;
        let queryResult = 0, queryResultNext = 0, isMatch = 0, computedMetric = 0;
        let result = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, computedMetricAlt = 0, workItemAlt = 0, workItemAux = 0, computedMetricAux = 0;
        let computedMetricExtra = 0.0;
        let computedMetricFifth = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, gridCoords = 0, localDataAux = 0, localDataExtra = 0;
        workItemNext = options;
        shouldJumpSecond = false;
        stepGuard: {
            shouldJumpFirst = false;
            if (target != 0) {
                queryResult = (Memory.readInt64(target, 128)).onPlantingCompleted();
                computedMetricExtra = (queryResult == 0.0) ? 2.0 : queryResult;
                Memory.writeInt64(context, 8, Memory.readInt64(context));
                computedMetricAlt = (computedMetricExtra + computedMetricExtra) * (computedMetricExtra + computedMetricExtra);
                if (computedMetricAlt != 0) {
                    PlantNoctarineCloud.processGloomVineStepVariant9(context, computedMetricAlt);
                    if ((computedMetricAlt) >= 1) break stepGuard;
                }
                localData = 0;
                localDataNext = 0;
                localDataAlt = 0;
                shouldJumpFirst = true;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                Memory.writeInt64(context, 8, Memory.readInt64(context));
                PlantNoctarineCloud.processGloomVineStepVariant9(context, 45);
                computedMetricAlt = 45;
                computedMetricExtra = 0.0;
            }
        }
        enterBranchThird = Boolean(shouldJumpSecond);
        if (!enterBranchThird) {
            computedMetricNext = 0;
            workItem = computedMetricAlt;
            do {
                Memory.writeInt64((Memory.readInt64(context)) + (computedMetricNext << 3), 0);
                computedMetricNext = computedMetricNext + 1;
            } while (workItem != computedMetricNext);
            localData = 0;
            localDataNext = 0;
            localDataAlt = 0;
        }
        if (enterBranchThird || (target != 0)) {
            localDataExtra = Memory.readInt32(target, 188);
            Engine.executeHelperVariant276(localDataExtra, gridCoords);
            computedMetricFifth = simd_add_2s(Memory.readFloat64(gridCoords), 8.06358400725e-313);
            Memory.writeFloat32(gridCoords, 0, simd_lane_f32(computedMetricFifth, 0));
            computedMetricFifth = simd_scvtf_2s(computedMetricFifth);
            Memory.writeFloat64(gridCoords, computedMetricFifth);
            computedMetricSixth = Engine.executeHelperVariant193(localData, 16, gridCoords, -1, -1, ((computedMetricExtra * 64.0) + 20.0), computedMetricFifth, 64.0, 20.0);
            result = computedMetricSixth;
        } else {
            queryResultAlt = Engine.executeHelperVariant190(localData, 16);
            result = queryResultAlt;
        }
        if (result != workItemAlt) {
            workItemAux = computedMetricExtra + computedMetricExtra;
            computedMetricAux = computedMetricExtra + -0.5;
            do {
                computedMetricAlt = Memory.readInt64(workItemAlt);
                stepGuardSecond: {
                    if (computedMetricAlt != 0) {
                        queryResultNext = PlantNoctarineCloud.getStaticClassVariant2();
                        isMatch = computedMetricAlt.isInstanceOf(queryResultNext);
                        result = isMatch;
                        if ((result & 1) != 0) {
                            if ((workItemNext) == 1) {
                                queryResultAux = PlantNoctarineCloud.processGloomVineStepSixth(result, computedMetricAlt, target);
                                if ((queryResultAux & 1) == 0) break stepGuardSecond;
                            }
                            BoardEntity.getGridCoords(computedMetricAlt, gridCoords);
                            if (target != 0) {
                                computedMetric = (((computedMetricAux) - (Memory.readInt32(target, 188))) + gridCoords) + ((((computedMetricAux) - (Memory.readInt32(target, 184))) + localDataAux) * (workItemAux));
                                computedMetricNext = computedMetric;
                            } else {
                                computedMetricNext = (localDataAux * 9) + gridCoords;
                            }
                            Memory.writeInt64((Memory.readInt64(context)) + (computedMetricNext << 3), computedMetricAlt);
                        }
                    }
                }
                workItemAlt = workItemAlt + 8;
            } while (workItemAlt != localDataNext);
            result = localData;
        }
        if (result != 0) {
            localDataNext = result;
            Memory.release(result);
        }
        return 0;
    }

    static processGloomVineStepSixth(target, context) {
        let rtClass = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, computedMetricSlot15 = 0, vl14_2_y = 0, computedMetricSlot16 = 0, workItemSixth = 0;
        let vl18_1_y = 0, computedMetricSlot14 = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0, computedMetricSeventh = 0.0, computedMetricEighth = 0.0;
        let computedMetricNinth = 0.0, computedMetricTenth = 0.0, computedMetricSlot11 = 0.0, elapsedDuration = 0.0, computedMetricSlot12 = 0.0, elapsedDurationNext = 0.0, computedMetricSlot13 = 0.0;
        let localData = 0, localDataNext = 0, gridCoords = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        BoardEntity.getGridCoords(target, gridCoords);
        localDataNext = gridCoords;
        Engine.executeHelperVariant276(localDataNext, computedMetricSlot14);
        computedMetricNinth = simd_add_2s(Memory.readFloat64(localData), 8.06358400725e-313);
        elapsedDurationNext = simd_scvtf_2s(computedMetricNinth);
        Memory.writeFloat32(computedMetricSlot14, 0, simd_lane_f32(computedMetricNinth, 0));
        localData = 0;
        localDataExtra = 0;
        let queryResult = Engine.executeHelperVariant193(computedMetricSlot14, 1, localDataAlt, -1, -1, 96.0, 8.06358400725e-313);
        result = queryResult;
        workItem = context;
        if (workItem != 0) {
            workItemNext = Memory.readInt32(context, 188);
            workItemAlt = Memory.readInt32(context, 184);
        } else {
            workItemNext = -1;
            workItemAlt = -1;
        }
        if (result != workItemAux) {
            computedMetricSeventh = 64.0;
            computedMetricSlot13 = simd_splat_imm(4539628425446424576);
            do {
                workItem = Memory.readInt64(workItemAux);
                if (workItem != 0) {
                    rtClass = Plant.getStaticClass();
                    isMatch = workItem.isInstanceOf(rtClass);
                    result = isMatch;
                    workItem = ((isMatch & 1) != 0) ? workItem : 0;
                }
                queryResultNext = PlantNoctarineCloud.getAsPlantMoonFlower(result, workItem);
                result = queryResultNext;
                workItemExtra = Memory.readInt32(workItem, 184);
                workItemFifth = Memory.readInt32(workItem, 188);
                stepGuard: {
                    if ((result & 1) != 0) {
                        if ((workItemNext) == (workItemFifth)) {
                            if ((workItemAlt) == (workItemExtra)) break stepGuard;
                        }
                        queryResultAlt = Engine.executeHelperVariant571(workItem);
                        result = queryResultAlt;
                        if ((result & 1) == 0) {
                            queryResultAux = (Memory.readInt64(workItem, 128)).onPlantingCompleted();
                            result = queryResultAux;
                            computedMetricSlot12 = queryResultAux;
                            if (((Memory.readUint8(workItem, 104)) & BitUtils.bitMask(2)) == 0) {
                                queryResultExtra = workItem.getProjectileTypeOverride(localDataAlt);
                                Memory.writeFloat64(workItem, 88, Memory.readFloat64(localDataAlt));
                                Memory.writeFloat64(workItem, 96, Memory.readFloat64(localDataAux));
                                Memory.writeInt32(workItem, 104, ((Memory.readInt32(workItem, 104)) | 4));
                                result = queryResultExtra;
                                computedMetricTenth = Memory.readFloat64(localDataAlt);
                                computedMetricSlot11 = Memory.readFloat64(localDataAux);
                            } else {
                                computedMetricTenth = workItem.renderScale;
                                computedMetricSlot11 = workItem.facingDirection;
                            }
                            elapsedDuration = simd_scvtf_2s(computedMetricTenth);
                            computedMetricTenth = simd_scvtf_2s(computedMetricSlot11);
                            computedMetricSlot15 = simd_pack_f32x2(((simd_lane_f32(computedMetricTenth, 0) * computedMetricEighth) + simd_lane_f32(elapsedDuration, 0)), ((simd_lane_f32(computedMetricTenth, 1) * simd_lane_f32(computedMetricSlot13, 1)) + simd_lane_f32(elapsedDuration, 1)));
                            vl14_2_y = ((simd_lane_f32(computedMetricTenth, 1) * simd_lane_f32(computedMetricSlot13, 1)) + simd_lane_f32(elapsedDuration, 1)) - simd_lane_f32(elapsedDurationNext, 1);
                            computedMetricSlot11 = simd_fabs_2s(simd_pack_f32x2((((simd_lane_f32(computedMetricTenth, 0) * computedMetricEighth) + simd_lane_f32(elapsedDuration, 0)) - computedMetricSixth), vl14_2_y));
                            computedMetricSlot16 = simd_lane_f32(computedMetricSlot11, 1) > ((computedMetricFifth * computedMetricSeventh) + (simd_lane_f32(computedMetricTenth, 1) * simd_lane_f32(computedMetricSlot13, 1)));
                            computedMetric = computedMetricFifth * computedMetricSeventh;
                            workItemSixth = computedMetricTenth;
                            computedMetricTenth = simd_pack_f32x2((simd_lane_f32(computedMetricTenth, 0) * computedMetricEighth), (simd_lane_f32(computedMetricTenth, 1) * simd_lane_f32(computedMetricSlot13, 1)));
                            computedMetricAux = simd_lane_f32(workItemSixth, 1) * simd_lane_f32(computedMetricSlot13, 1);
                            computedMetricExtra = simd_lane_f32(computedMetricSlot11, 1);
                            if (!computedMetricSlot16) {
                                if (computedMetricAlt <= (computedMetric + computedMetricNext)) {
                                    workItem = 0;
                                    if (computedMetricExtra <= computedMetricAux) {
                                        result = localData;
                                        if (result != 0) {
                                        localDataExtra = result;
                                        Memory.release(result);
                                        return workItem;
                                        }
                                        return workItem;
                                    }
                                    if (computedMetricAlt <= computedMetricNext) {
                                        result = localData;
                                        if (result != 0) {
                                        localDataExtra = result;
                                        Memory.release(result);
                                        return workItem;
                                        }
                                        return workItem;
                                    }
                                    vl18_1_y = (simd_lane_f32(computedMetricSlot11, 1) - simd_lane_f32(computedMetricTenth, 1)) * (simd_lane_f32(computedMetricSlot11, 1) - simd_lane_f32(computedMetricTenth, 1));
                                    if ((((computedMetricAlt - computedMetricNext) * (computedMetricAlt - computedMetricNext)) + vl18_1_y) <= (computedMetric * computedMetric)) {
                                        result = localData;
                                        workItem = 0;
                                        if (result != 0) {
                                        localDataExtra = result;
                                        Memory.release(result);
                                        return workItem;
                                        }
                                        return workItem;
                                    }
                                }
                            }
                        }
                    }
                }
                workItemAux = workItemAux + 8;
            } while (workItemAux != localDataExtra);
            workItem = 1;
            result = localData;
            if (result != 0) {
                localDataExtra = result;
                Memory.release(result);
                return workItem;
            }
            return workItem;
        }
        workItem = 1;
        if (result != 0) {
            localDataExtra = result;
            Memory.release(result);
        }
        return workItem;
        if (result != 0) {
            localDataExtra = result;
            Memory.release(result);
            return workItem;
        }
        return workItem;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantMoonFlower", 40);
        }
    }

    static processConcealmintStepEighth(zombie, target, context) {
        let entityWeakRef = {};
        let rtClass = PlantNoctarineCloud.getStaticClass(zombie);
        let queryResult = Board.createBoardEffect(rtClass, 65, 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.executeHelperVariant84(zombie, queryResult, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantGloomVine", 56);
        }
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("NoctarineProps", 552);
        }
    }

    static registerReflectionVariant6() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("NoctarineCloudProps", 704);
        }
    }

    static registerReflectionVariant7() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantNoctarineCloud", 48);
        }
    }

    static getPropsSecondary(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<NoctarineCloudProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static getPropsTertiary(zombie) {
        let computedMetric = 0;
        let workItem = 0, typeDirectory = 0, workItemNext = 0;
        let entityWeakRef = 0;
        workItem = zombie;
        typeDirectory = Memory.readInt64(PlantNoctarineCloud.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
        let queryResult = Engine.executeHelperVariant28((typeDirectory + 8), "noctarine");
        workItemNext = queryResult;
        if ((typeDirectory + 16) != workItemNext) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItemNext + 56));
        } else {
            WeakRef.initEmpty(entityWeakRef);
        }
        let isMatch = WeakRef.isValid(entityWeakRef);
        if ((isMatch & 1) != 0) {
            typeDirectory = WeakRef.resolve(entityWeakRef);
            computedMetric = Engine.executeHelperVariant403(typeDirectory, zombie.gridCol, 0, 0);
            workItem = computedMetric;
            if (workItem != 0) {
                workItem = rt_dynamic_cast<NoctarineProps>workItem;
            }
        }
    }

    processNoctarineCloudStepSecondary(target, outResult) {
        let computedMetric = 0;
        let result = 0, workItem = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt32(outResult, 8, 0);
        let queryResult = Memory.fill((outResult + 16), 0, 108);
        result = queryResult;
        workItem = outResult + 16;
        if (this.shadowBoosted != 0) {
            Memory.writeInt32(outResult, 8, (Memory.readInt32(target, 468)));
            Memory.writeInt64(outResult, this.plant);
            computedMetric = Engine.executeHelperVariant151(outResult, 35, 0.0, Memory.readFloat32(target, 488));
            result = computedMetric;
        } else {
            Memory.writeInt32(outResult, 8, (Memory.readInt32(target, 464)));
            Memory.writeInt64(outResult, this.plant);
        }
        Memory.writeInt64(workItem, 140737488355328);
        return result;
    }

    static processAnimation3(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        if ((Memory.readUint8(zombie, 1060)) != 0) {
            StringUtils.assign("animation3", "animation6", 10);
        }
        WeakRef.copy(entityWeakRef, target);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAlt = result + 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAlt, targetX, workItemNext);
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        PopAnimRig.playClipLooped(zombie, "animation3", 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        return queryResult;
                    }
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    PopAnimRig.playClipLooped(zombie, "animation3", 0, entityWeakRef);
                    queryResult = WeakRef.clear(entityWeakRef);
                    return queryResult;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAlt = allocatedBuffer;
                Memory.copy(workItemAlt, targetX, workItemNext);
                Memory.writeUint8(workItemAlt + workItemNext, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            PopAnimRig.playClipLooped(zombie, "animation3", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            return queryResult;
        }
        RuntimeError.throwLengthError();
    }

    static registerReflectionVariant8() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_NoctarineCloud", 1064);
        }
    }

    static processGloomVineStepVariant9(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie, 8);
        workItemNext = Memory.readInt64(zombie, 16);
        workItemAlt = zombie;
        workItemAux = target;
        stepGuard: {
            stepGuardThird: {
                stepGuardFourth: {
                    stepGuardSecond: {
                        if (((Memory.readInt64(result, 16) - Memory.readInt64(result, 8)) >> 3) < workItemAux) {
                            workItemExtra = Memory.readInt64(zombie);
                            workItemFifth = workItem - Memory.readInt64(zombie);
                            workItemSeventh = ((workItem - Memory.readInt64(zombie)) >> 3) + target;
                            workItemEighth = (workItem - Memory.readInt64(zombie)) >> 3;
                            if (((((workItem - workItemExtra) >> 3) + target) >> 61) != 0) break stepGuard;
                            workItem = workItemNext - workItemExtra;
                            if ((workItem >> 3) > (1152921504606846974)) break stepGuardSecond;
                            workItemNinth = ((workItem >> 2) < workItemSeventh) ? workItemSeventh : (workItem >> 2);
                            if (workItemNinth == 0) {
                                workItemSixth = 0;
                                break stepGuardThird;
                            }
                            if ((workItemNinth >> 61) == 0) break stepGuardFourth;
                            queryResult = RuntimeError.allocate(16);
                            RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                            Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                            RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                        }
                        do {
                            Memory.writeInt64(workItem, 0);
                            Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
                            workItem = Memory.readInt64(zombie, 8) + 8;
                            workItemAux = workItemAux - 1;
                        } while (workItemAux != 0);
                        return result;
                    }
                    workItemNinth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemNinth << 3);
                workItemSixth = allocatedBuffer;
            }
            queryResultNext = Memory.fill((workItemSixth + (workItemEighth << 3)), 0, (target << 3));
            result = queryResultNext;
            workItemAux = workItemSixth + (workItemSeventh << 3);
            workItemEighth = workItemSixth + (workItemNinth << 3);
            if (workItemFifth >= 1) {
                queryResultAlt = Memory.copy(workItemSixth, workItemExtra, workItemFifth);
                result = queryResultAlt;
            }
            Memory.writeInt64(zombie, workItemSixth);
            Memory.writeInt64(zombie, 8, workItemAux);
            Memory.writeInt64(zombie, 16, workItemEighth);
            if (workItemExtra != 0) {
                return Memory.release(workItemExtra);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static getStaticClassVariant2() {
        if (!GridSquareMoonFlowerGlow._cachedRtClass) {
            GridSquareMoonFlowerGlow._cachedRtClass = RtClass.create("GridSquareMoonFlowerGlow", PlantFramework.getStaticClass());
            GridSquareMoonFlowerGlow.registerReflection();
        }
        return GridSquareMoonFlowerGlow._cachedRtClass;
    }

    static registerReflectionVariant9() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridSquareMoonFlowerGlow", 144);
        }
    }

    static processGloomVineStepVariant10(zombie, target) {
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        Memory.writeInt64((zombie + 124), Memory.readInt64(target));
        Engine.executeHelperVariant276((zombie + 124), localDataAlt);
        let workItem = localDataAlt + (((localDataExtra >= 0) ? localDataExtra : (localDataExtra + 1)) >> 1);
        let workItemNext = localDataAux + (((localDataFifth >= 0) ? localDataFifth : (localDataFifth + 1)) >> 1);
        Memory.writeFloat32(localData, workItem);
        Memory.writeFloat32(localDataNext, workItemNext);
        PlantNoctarineCloud.processMoonFlowerGlowAnimEffect(zombie, workItem, workItemNext, 0.0, entityWeakRefNext);
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((zombie + 136), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = BoardEntity.setPosition3D(zombie, localData);
        return queryResult;
    }

    static processMoonFlowerGlowAnimEffect(zombie, outResult, duration, targetX, targetY) {
        let rtClass = 0, rtClassNext = 0, queryResultAlt = 0, queryResult = 0, entityWeakRefNext = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        Memory.writeFloat32(localDataAlt, duration);
        Memory.writeFloat32(localDataAux, targetX);
        Memory.writeFloat32(localDataExtra, targetY);
        let board = Board.getCurrent(zombie);
        resolvedEntity = board;
        if (Memory.readInt64(PlantNoctarineCloud.staticDescriptorPrimary) == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantNoctarineCloud.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("MoonFlowerGlowAnimEffect", rtClassNext, MoonFlowerGlowAnimEffect.createInstance);
            MoonFlowerGlowAnimEffect.registerReflection();
        }
        Board.spawnEffectPopAnim(resolvedEntity);
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeUint8(allocatedBuffer, 32, 84);
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        Engine.executeHelperVariant468("POPANIM_EFFECTS_MOONFLOWER_EFFECT", entityWeakRef);
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        result = queryResultNext;
        if ((localData & 1) != 0) {
            queryResultAlt = Memory.release(localDataNext);
            result = queryResultAlt;
        }
        Engine.executeHelperVariant499(result, resolvedEntity);
        EffectPopAnim.setPosition3D(resolvedEntity, localDataAlt, -1);
        EffectPopAnim.setCentered(resolvedEntity, 1);
        let queryResultAux = BoardEntity.computeRenderOrder(400500, Memory.readInt32(zombie, 128), 0);
        Memory.writeInt32(resolvedEntity, 28, queryResultAux);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (resolvedEntity + 8));
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRefNext);
        let queryResultExtra = WeakRef.clear(entityWeakRefNext);
        return queryResultExtra;
    }

    static processMoonFlowerGlowAnimEffectSecondary(zombie, duration, targetX, targetY) {
        let rtClass = 0, rtClassNext = 0, queryResult = 0;
        let computedMetric = {};
        let resolvedEntity = 0, workItem = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        Memory.writeFloat32(localDataAlt, duration);
        Memory.writeFloat32(localDataAux, targetX);
        Memory.writeFloat32(localDataExtra, targetY);
        let board = Board.getCurrent(zombie);
        resolvedEntity = board;
        if (Memory.readInt64(PlantNoctarineCloud.staticDescriptorPrimary) == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantNoctarineCloud.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("MoonFlowerGlowAnimEffect", rtClassNext, MoonFlowerGlowAnimEffect.createInstance);
            MoonFlowerGlowAnimEffect.registerReflection();
        }
        Board.spawnEffectPopAnim(resolvedEntity);
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeUint8(allocatedBuffer, 32, 84);
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        Engine.executeHelperVariant468("POPANIM_EFFECTS_MOONFLOWER_EFFECT", entityWeakRef);
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        WeakRef.clear(entityWeakRef);
        localData = 0;
        localDataNext = 0;
        localData = 6;
        EffectPopAnim.playEffectClip(resolvedEntity, computedMetric, 0);
        EffectPopAnim.setPosition3D(resolvedEntity, localDataAlt, -1);
        EffectPopAnim.setCentered(resolvedEntity, 1);
        let queryResultNext = BoardEntity.computeRenderOrder(400500, Memory.readInt32(zombie, 128), 0);
        Memory.writeInt32(resolvedEntity, 28, queryResultNext);
        return queryResultNext;
    }

    static processGloomVineStepVariant11(zombie) {
        let targetX = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let resolvedEntityNext = WeakRef.resolve(zombie + 136);
        result = resolvedEntityNext;
        workItem = zombie + 136;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            result = queryResult;
            if (resolvedEntity != 0) {
                resolvedEntity = WeakRef.resolve(workItem);
                result = queryResultNext;
                if ((workItem.currentHealth) != 0) {
                    targetX = PlantNoctarineCloud.processMoonFlowerGlowAnimEffectSecondary(zombie, zombie.positionX, zombie.positionY, zombie.positionZ);
                    result = targetX;
                }
            }
        }
        return result;
    }

}
