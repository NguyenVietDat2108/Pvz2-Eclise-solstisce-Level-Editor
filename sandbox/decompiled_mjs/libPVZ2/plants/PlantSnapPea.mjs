/**
 * PlantSnapPea extends PlantFramework
 * Hierarchy: PlantSnapPea -> PlantFramework -> RtObject
 */
"use strict";

export class PlantSnapPea extends PlantFramework {
    constructor() {
        super();
        this.eatenZombieHeads = [];
        this.eatenHeadProjectileTypes = [];
        this.deployedAttacks = [];
        this.timeUntilNextAttack = null;
        this.plantfoodEndTime = null;
        this.state = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
    }

    getRtClass() {
        if (!PlantSnapPea._cachedRtClass) {
            PlantSnapPea._cachedRtClass = RtClass.create("PlantSnapPea", PlantFramework.getStaticClass());
            PlantSnapPea.registerReflection();
        }
        return PlantSnapPea._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let isMatch = 0, queryResult = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        this.classDescriptor = PlantSnapPea.ClassDescriptor;
        workItem = this.eatenZombieHeads;
        entityWeakRef = Memory.readInt64(this.eatenZombieHeads);
        workItemNext = this.cachedHandle;
        if (Memory.readInt64(workItem) != workItemNext) {
            do {
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
                isMatch = WeakRef.isValid(entityWeakRefAlt);
                if ((isMatch & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
                    Board.attachEffectToEntity(resolvedEntity);
                }
                WeakRef.initFromObject(entityWeakRefNext, 0);
                WeakRef.assign(entityWeakRefAlt, entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                WeakRef.clear(entityWeakRefAlt);
                entityWeakRef = entityWeakRef + 8;
            } while (workItemNext != entityWeakRef);
            entityWeakRef = this.eatenZombieHeads;
            resolvedEntity = this.cachedHandle;
            if (resolvedEntity != entityWeakRef) {
                do {
                    WeakRef.clear(resolvedEntity - 8);
                    resolvedEntity = resolvedEntity - 8;
                } while (entityWeakRef != resolvedEntity);
            }
        }
        this.cachedHandle = entityWeakRef;
        this.cachedHandleTertiary = this.eatenHeadProjectileTypes;
        result = this.eatenHeadProjectileTypes;
        resolvedEntity = this.deployedAttacks;
        if (resolvedEntity != 0) {
            entityWeakRef = this.cachedHandleFourth;
            if (entityWeakRef != resolvedEntity) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (resolvedEntity != entityWeakRef);
                result = this.deployedAttacks;
            } else {
                result = resolvedEntity;
            }
            this.cachedHandleFourth = resolvedEntity;
            Memory.release(result);
            result = this.eatenHeadProjectileTypes;
        }
        if (result != 0) {
            this.cachedHandleTertiary = result;
            Memory.release(result);
        }
        resolvedEntity = this.classDescriptor;
        if (resolvedEntity != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != resolvedEntity) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (resolvedEntity != entityWeakRef);
                result = this.classDescriptor;
                this.cachedHandle = resolvedEntity;
                Memory.release(result);
                queryResult = super.destroy();
                return queryResult;
            }
            result = resolvedEntity;
            this.cachedHandle = resolvedEntity;
            Memory.release(result);
        }
        queryResult = super.destroy();
        return queryResult;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false;
        let queryResult = 0;
        let result = 0, timeMgr = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        result = this;
        workItemNext = this.deployedAttacks;
        workItemAlt = Memory.readInt64(this.deployedAttacks);
        stepGuardSecond: {
            stepGuard: {
                shouldJumpFirst = false;
                shouldJumpThird = false;
                if (result.velocityZ != 0) {
                    timeMgr = Memory.readInt64(this.cachedHandleFourth);
                    workItem = this.cachedHandleFourth;
                    if (timeMgr == workItemAlt) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        do {
                            WeakRef.clear(timeMgr - 8);
                            timeMgr = timeMgr - 8;
                        } while (workItemAlt != timeMgr);
                        result = this.classDescriptor;
                        shouldJumpFirst = true;
                    }
                }
                skipSectionFourth = Boolean(shouldJumpThird);
                if (!skipSectionFourth) {
                    skipSectionSecond = Boolean(shouldJumpFirst);
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        workItem = this.cachedHandleFourth;
                    }
                }
                repeatStep5: while (true) {
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            this.deployedAttacks = 0;
                        }
                    }
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            Memory.writeInt64(workItem, 0);
                        }
                    }
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            Memory.writeInt64(this.eatenZombieHeads + 64, 0);
                        }
                    }
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            workItemNext = this.eatenZombieHeads;
                        }
                    }
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            workItemAlt = Memory.readInt64(this.eatenZombieHeads);
                        }
                    }
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            if (Memory.readInt64(workItemNext) != 0) {
                                timeMgr = Memory.readInt64(this.cachedHandle);
                                workItem = this.cachedHandle;
                                if (timeMgr == workItemAlt) break stepGuard;
                                do {
                                    WeakRef.clear(timeMgr - 8);
                                    timeMgr = timeMgr - 8;
                                } while (workItemAlt != timeMgr);
                                result = Memory.readInt64(workItemNext);
                                break stepGuardSecond;
                            }
                        }
                    }
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            workItem = this.cachedHandle;
                        }
                    }
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            this.eatenZombieHeads = 0;
                        }
                    }
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            Memory.writeInt64(workItem, 0);
                        }
                    }
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            this.cachedHandleSecondary = 0;
                        }
                    }
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            timeMgr = TimeManager.getInstance();
                        }
                    }
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            this.plantfoodEndTime = Number.MAX_VALUE;
                        }
                    }
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            this.timeUntilNextAttack = BitUtils.toInt32Bits(timeMgr.curTime);
                        }
                    }
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            return result;
                        }
                    }
                    skipSectionFourth = false;
                    if (!skipSectionSecond) {
                        result = workItemAlt;
                    }
                    skipSectionSecond = false;
                    Memory.writeInt64(workItem, workItemAlt);
                    queryResult = Memory.release(result);
                    this.classDescriptor = 0;
                    this.plant = 0;
                    this.eatenZombieHeads = 0;
                    result = queryResult;
                    continue repeatStep5;
                    break;
                }
            }
            result = workItemAlt;
        }
        Memory.writeInt64(workItem, workItemAlt);
        let queryResultNext = Memory.release(result);
        Memory.writeInt64(workItemNext, 0);
        Memory.writeInt64(workItemNext, 8, 0);
        Memory.writeInt64(workItemNext, 16, 0);
        result = queryResultNext;
        this.eatenZombieHeads = 0;
        Memory.writeInt64(workItem, 0);
        this.cachedHandleSecondary = 0;
        timeMgr = TimeManager.getInstance();
        this.plantfoodEndTime = Number.MAX_VALUE;
        this.timeUntilNextAttack = BitUtils.toInt32Bits(timeMgr.curTime);
        return result;
    }

    updateCombatActions() {
        let props = 0, queryResult = 0;
        let result = 0, timeMgr = 0;
        if (this.state == 1) {
            timeMgr = TimeManager.getInstance();
            props = this.getProps();
            this.timeUntilNextAttack = timeMgr.curTime + Memory.readFloat32(props, 456);
            queryResult = this.getAsSnapPeaMedusaProjectile();
            result = queryResult;
            if (this.eatenZombieHeads != this.cachedHandle) {
                return result;
            }
            this.state = 0;
            return result;
        }
        return 0;
    }

    playPlantIdleAnimation() {
        if (this.state == 1) {
            return PlantFramework.prototype.playPlantIdleAnimation.call();
        }
        return 0;
    }

    executeMeleeOrSpecialAction() {
        let allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, allocatedBufferNext = 0, queryResultAux = 0, isMatch = 0, queryResultExtra = 0, allocatedBufferAlt = 0, queryResultFifth = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, typeDirectory = 0, workItemNext = 0;
        let iterEnd = 0.0;
        let localData = 0, entityWeakRefNext = 0;
        let queryResult = Plant.hasTargetInLane(this.plant);
        result = queryResult;
        entityWeakRef = this;
        if ((result & 1) != 0) {
            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
            iterEnd = this.plantfoodEndTime;
            if (typeDirectory == 0) {
                allocatedBuffer = Memory.allocate(104);
                queryResultNext = Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItemNext, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                result = queryResultNext;
                typeDirectory = allocatedBuffer;
            }
            if (iterEnd < typeDirectory.entityFlags) {
                queryResultAlt = this.finishPlantFood();
                result = queryResultAlt;
            }
        }
        workItem = this.state;
        if (workItem != 3) {
            if ((workItem) != 0) return result;
            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
            iterEnd = this.timeUntilNextAttack;
            if (typeDirectory == 0) {
                allocatedBufferNext = Memory.allocate(104);
                queryResultAux = Memory.fill(allocatedBufferNext, 0, 104);
                Memory.writeInt64(workItemNext, 16, allocatedBufferNext);
                Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                result = queryResultAux;
                typeDirectory = allocatedBufferNext;
            }
            if (iterEnd >= typeDirectory.entityFlags) return result;
            this.processSnapPeaStepSeventh(localData);
            isMatch = WeakRef.isValid(localData);
            if ((isMatch & 1) == 0) {
                entityWeakRef = localData;
                queryResultExtra = WeakRef.clear(entityWeakRef);
                return queryResultExtra;
            }
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, localData);
            this.getAsEffectObject_BurrowAttack(entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            entityWeakRef = localData;
            queryResultExtra = WeakRef.clear(entityWeakRef);
            return queryResultExtra;
        }
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        iterEnd = this.timeUntilNextAttack;
        if (typeDirectory == 0) {
            allocatedBufferAlt = Memory.allocate(104);
            queryResultFifth = Memory.fill(allocatedBufferAlt, 0, 104);
            Memory.writeInt64(workItemNext, 16, allocatedBufferAlt);
            Memory.writeInt64(allocatedBufferAlt, TimeMgr.ClassDescriptor);
            result = queryResultFifth;
            typeDirectory = allocatedBufferAlt;
        }
        if (iterEnd < typeDirectory.entityFlags) {
            this.state = 1;
        }
        return result;
    }

    canActivatePlantFood() {
        let result = 0;
        result = this;
        if (result.state == 2) {
            return 0 & 1;
        }
        let queryResult = Plant.hasTargetInLane(Memory.readInt64(result, 8));
        return (queryResult ^ 1) & 1;
    }

    activatePlantFood() {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, workItemSlot11 = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0, isMatch = 0, queryResult = 0, workItem = 0, props = 0, queryResultNext = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, computedMetric = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, timeMgr = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let computedMetricNext = 0.0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, entityWeakRefAlt = 0, localDataNinth = 0, entityWeakRefAux = 0, localDataTenth = 0, localDataSlot11 = 0;
        PlantSnapPea.playFoodApplySound(this.plant);
        timeMgr = TimeManager.getInstance();
        this.timeUntilNextAttack = BitUtils.toInt32Bits(timeMgr.curTime);
        let propsNext = this.getProps();
        localDataEighth = 0;
        localDataSeventh = 0;
        let workItemTenth = Memory.readInt64((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1256) - Memory.readInt64((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1248);
        result = workItemTenth;
        workItemSixth = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        workItemEighth = Memory.readInt32(propsNext, 464);
        stepGuard: {
            stepGuardSecond: {
                if ((Memory.readInt64(workItemSixth, 1256) - Memory.readInt64(workItemSixth, 1248)) != 0) {
                    workItemSeventh = result >> 3;
                    if ((workItemSeventh >> 61) != 0) break stepGuard;
                    allocatedBuffer = Memory.allocate(result);
                    localDataEighth = allocatedBuffer + (workItemSeventh << 3);
                    workItemNext = Memory.readInt64(workItemSixth, 1248);
                    timeMgr = allocatedBuffer;
                    workItemSixth = Memory.readInt64(workItemSixth, 1256) - Memory.readInt64(workItemSixth, 1248);
                    workItemSeventh = localDataSeventh + 8;
                    workItemNinth = allocatedBuffer;
                    if ((Memory.readInt64(workItemSixth, 1256) - workItemNext) < 1) break stepGuardSecond;
                    Memory.copy(timeMgr, workItemNext, workItemSixth);
                    timeMgr = timeMgr + workItemSixth;
                } else {
                    timeMgr = 0;
                    workItemSeventh = localDataSeventh + 8;
                    workItemNinth = 0;
                }
            }
            localDataExtra = 0;
            localDataFifth = 0;
            localDataSixth = 0;
            localDataNext = 0;
            localDataAlt = 0;
            localDataAux = 0;
            if (workItemNinth != timeMgr) {
                do {
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, (Memory.readInt64(workItemNinth) + 8));
                    WeakRef.initEmpty(entityWeakRefAux);
                    WeakRef.copyAssign(entityWeakRefAux, entityWeakRefAlt);
                    WeakRef.clear(entityWeakRefAlt);
                    isMatch = WeakRef.isValid(entityWeakRefAux);
                    stepGuardThird: {
                        if ((isMatch & 1) != 0) {
                            queryResultAlt = this.processSnapPeaStepEighth(entityWeakRefAux);
                            if ((queryResultAlt & 1) != 0) {
                                WeakRef.initEmpty(entityWeakRefNext);
                                WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAux);
                                queryResultAux = this.processSnapPeaStepSixth(entityWeakRefNext);
                                WeakRef.clear(entityWeakRefNext);
                                if ((queryResultAux & 1) != 0) {
                                    computedMetric = localDataAlt;
                                    if (computedMetric == localDataAux) {
                                        Engine.executeHelperVariant58(localDataNext, localDataTenth);
                                        break stepGuardThird;
                                    }
                                    Memory.writeInt64(computedMetric, localDataTenth);
                                    localDataAlt = localDataAlt + 8;
                                    break stepGuardThird;
                                }
                                computedMetric = localDataFifth;
                                if (computedMetric != localDataSixth) {
                                    Memory.writeInt64(computedMetric, localDataTenth);
                                    localDataFifth = localDataFifth + 8;
                                } else {
                                    Engine.executeHelperVariant58(localDataExtra, localDataTenth);
                                }
                            }
                        }
                    }
                    WeakRef.clear(entityWeakRefAux);
                    workItemNinth = workItemNinth + 8;
                } while (timeMgr != workItemNinth);
            }
            localDataTenth = 0;
            localDataSlot11 = 0;
            localDataTenth = 24;
            Memory.writeInt32(localDataTenth, 9, StringUtils.packAscii("ndom"));
            Memory.writeInt64(localDataTenth, 1, Memory.readInt64("/dev/urandom"));
            NativeRuntime.std_random_device_random_device_ctor(localData, localDataTenth, localDataTenth);
            queryResult = NativeRuntime.std_random_device_operator(localData);
            localDataTenth = queryResult;
            computedMetric = queryResult;
            workItemAux = 1;
            workItemExtra = 1812433253;
            workItemFifth = localDataTenth;
            do {
                Memory.writeInt64(workItemFifth + (workItemAux << 3), ((workItemAux) + (((computedMetric >> 30) ^ (computedMetric)) * (workItemExtra))));
                computedMetric = (workItemAux) + (((computedMetric >> 30) ^ (computedMetric)) * (workItemExtra));
                workItemAux = workItemAux + 1;
            } while (workItemAux != 624);
            computedMetric = workItemNext - timeMgr;
            stepGuardFourth: {
                if ((computedMetric >> 3) > workItemEighth) {
                    if (computedMetric < 9) break stepGuardFourth;
                    Memory.writeBlock128(entityWeakRefAux, Memory.readBlock128(PlantSnapPea.staticDescriptorPrimary));
                    workItemSixth = workItemNext - 8;
                    if (workItemSixth <= timeMgr) break stepGuardFourth;
                    workItemNinth = (computedMetric >> 3) - 1;
                    do {
                        entityWeakRefAlt = 0;
                        localDataNinth = workItemNinth;
                        queryResultExtra = PlantSnapPea.processSnapPeaStepVariant12(entityWeakRefAux, localDataTenth, entityWeakRefAlt);
                        result = queryResultExtra;
                        if (result != 0) {
                            Memory.writeInt64(timeMgr, Memory.readInt64(timeMgr + (result << 3)));
                            Memory.writeInt64(timeMgr + (result << 3), Memory.readInt64(timeMgr));
                        }
                        timeMgr = timeMgr + 8;
                        workItemNinth = workItemNinth - 1;
                    } while (workItemSixth > timeMgr);
                } else if ((workItemSlot11 & 2) == 0) {
                    computedMetric = workItemAlt - timeMgr;
                    if (computedMetric >= 9) {
                        Memory.writeBlock128(entityWeakRefAux, Memory.readBlock128(PlantSnapPea.staticDescriptorPrimary));
                        workItemSixth = workItemAlt - 8;
                        if (workItemSixth > timeMgr) {
                            workItemNinth = (computedMetric >> 3) - 1;
                            do {
                                entityWeakRefAlt = 0;
                                localDataNinth = workItemNinth;
                                queryResultFifth = PlantSnapPea.processSnapPeaStepVariant12(entityWeakRefAux, localDataTenth, entityWeakRefAlt);
                                result = queryResultFifth;
                                if (result != 0) {
                                    Memory.writeInt64(timeMgr, Memory.readInt64(timeMgr + (result << 3)));
                                    Memory.writeInt64(timeMgr + (result << 3), Memory.readInt64(timeMgr));
                                }
                                timeMgr = timeMgr + 8;
                                workItemNinth = workItemNinth - 1;
                            } while (workItemSixth > timeMgr);
                            workItemNext = localDataFifth;
                        }
                    }
                    PlantSnapPea.processSnapPeaStepVariant9(localDataExtra, workItemNext, timeMgr);
                }
            }
            workItem = ((workItemEighth) < ((localDataFifth - localDataExtra) >> 3)) ? (workItemEighth) : ((localDataFifth - localDataExtra) >> 3);
            computedMetric = localDataExtra;
            timeMgr = workItem;
            stepGuardFifth: {
                if (timeMgr >= 1) {
                    workItemSixth = 0;
                    workItemEighth = timeMgr;
                    do {
                        WeakRef.initEmpty(entityWeakRefAux);
                        WeakRef.copyAssign(entityWeakRefAux, (Memory.readInt64(computedMetric + (workItemSixth << 3)) + 8));
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, entityWeakRefAux);
                        this.getAsEffectObject_BurrowAttack(entityWeakRef);
                        WeakRef.clear(entityWeakRef);
                        WeakRef.clear(entityWeakRefAux);
                        workItemSixth = workItemSixth + 1;
                        shouldJumpFirst = false;
                        if (workItemSixth < workItemEighth) {
                            computedMetric = localDataExtra;
                            shouldJumpFirst = true;
                        }
                    } while (shouldJumpFirst);
                    if ((timeMgr) > 0) {
                        computedMetricNext = Number.MAX_VALUE;
                        break stepGuardFifth;
                    }
                }
                timeMgr = TimeManager.getInstance();
                props = this.getProps();
                computedMetricNext = timeMgr.curTime + Memory.readFloat32(props, 84);
            }
            this.plantfoodEndTime = computedMetricNext;
            NativeRuntime.std_random_device_random_device_dtor(localData);
            result = localDataNext;
            if (result != 0) {
                localDataAlt = result;
                Memory.release(result);
            }
            result = localDataExtra;
            if (result != 0) {
                localDataFifth = result;
                Memory.release(result);
            }
            result = localDataSeventh;
            if (result != 0) {
                Memory.writeInt64(workItemSeventh, result);
                queryResultNext = Memory.release(result);
                result = queryResultNext;
            }
            return result;
        }
        RuntimeError.throwLengthError(localDataSeventh);
    }

    canBeCrushedByVehicles() {
        return this.state != 2;
    }

    canBePushedOrPulled() {
        return this.state != 2;
    }

    getChargeOrStageLevel() {
        return this.state == 2;
    }

    handleVirtualFrameworkStepFifth(target) {
        let queryResult = 0, animRig = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, props = 0, animRigNext = 0, queryResultFifth = 0, queryResultSixth = 0;
        let queryResultEighth = 0, animRigAlt = 0, queryResultNinth = 0, propsNext = 0, animRigAux = 0, queryResultTenth = 0, computedMetric = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, timeMgr = 0, workItemAux = 0;
        let entityWeakRefNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, localDataEighth = 0, localDataNinth = 0, entityWeakRefFifth = 0, localDataTenth = 0, localDataSlot11 = 0;
        let workItemExtra = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        result = this;
        workItem = target;
        workItemNext = Memory.readUint8(target);
        workItemAlt = workItemExtra;
        resolvedEntity = this;
        if (workItemAlt != 21) {
            if (workItemAlt != 18) {
                if (workItemAlt != 12) return result;
                queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "burrow_start", 12);
                result = queryResult;
                if (result != 0) return result;
                animRig = Plant.getAnimRig(this.plant);
                timeMgr = animRig;
                if (timeMgr != 0) {
                    timeMgr = rt_dynamic_cast<PlantAnimRig_SnapPea>timeMgr;
                }
                entityWeakRefNext = 0;
                localDataFifth = 0;
                entityWeakRefNext = 22;
                localDataSixth = StringUtils.packAscii("dle");
                localDataSeventh = 0;
                localDataNext = 0;
                localDataAlt = 0;
                localDataAux = 0;
                localDataExtra = 0;
                localData = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                queryResultNext = PopAnimRig.playClipWithCallback(timeMgr, "burrow_idle", 0, localData);
                result = queryResultNext;
                workItemAux = queryResultNext;
                if ((workItemAux) != -1) {
                    if ((Memory.readInt32(timeMgr, 588)) != 14) {
                        Memory.writeFloat64((timeMgr + 588), 7e-323);
                    }
                }
                timeMgr = this.deployedAttacks;
                workItemAux = this.cachedHandleFourth;
                if (timeMgr == workItemAux) return result;
                do {
                    resolvedEntity = WeakRef.resolve(timeMgr);
                    PlantSnapPea.processBurrowAttack02(resolvedEntity);
                    queryResultAlt = WeakRef.clear(entityWeakRefNext);
                    result = queryResultAlt;
                    timeMgr = timeMgr + 8;
                } while (workItemAux != timeMgr);
                return result;
            }
            queryResultAux = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "burrow_return_idle", 18);
            result = queryResultAux;
            if (result != 0) return result;
            this.state = 0;
            queryResultExtra = Plant.hasTargetInLane(this.plant);
            if ((queryResultExtra & 1) == 0) {
                timeMgr = TimeManager.getInstance();
                props = this.getProps();
                this.timeUntilNextAttack = timeMgr.curTime + Memory.readFloat32(props, 460);
                animRigNext = Plant.getAnimRig(this.plant);
                queryResultFifth = animRigNext.playWalkAnim();
                return queryResultFifth;
            }
            queryResultSixth = this.finishPlantFood();
            return queryResultSixth;
        }
        let queryResultSeventh = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "burrow_return_chewing", 21);
        result = queryResultSeventh;
        if (result == 0) {
            queryResultEighth = Plant.hasTargetInLane(this.plant);
            if ((queryResultEighth & 1) != 0) {
                this.state = 1;
                animRigAlt = Plant.getAnimRig(this.plant);
                WeakRef.initFromObject(entityWeakRefFifth, 0);
                localDataTenth = 0;
                localDataSlot11 = 0;
                WeakRef.initFromObject(entityWeakRefExtra, 0);
                localDataNinth = 0;
                localDataEighth = 0;
                WeakRef.initEmpty("burrow_idle");
                WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
                WeakRef.copy(entityWeakRefAux, entityWeakRef);
                localData = 0;
                localDataNext = 0;
                localDataAlt = 0;
                Engine.executeHelperVariant115(entityWeakRefAlt, entityWeakRefAux, localData);
                animRigAlt.playAltWalkAnim(((this.cachedHandle - this.eatenZombieHeads) >> 3), entityWeakRefFifth, entityWeakRefExtra, entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAux);
                WeakRef.clear("onPlantfoodEndedCallback");
                WeakRef.clear(entityWeakRefExtra);
                queryResultNinth = WeakRef.clear(entityWeakRefFifth);
                return queryResultNinth;
            }
            this.state = 3;
            timeMgr = TimeManager.getInstance();
            propsNext = this.getProps();
            this.timeUntilNextAttack = timeMgr.curTime + Memory.readFloat32(propsNext, 452);
            animRigAux = Plant.getAnimRig(this.plant);
            resolvedEntity = animRigAux;
            if (resolvedEntity != 0) {
                resolvedEntity = rt_dynamic_cast<PlantAnimRig_SnapPea>resolvedEntity;
            }
            entityWeakRefNext = 0;
            localDataFifth = 0;
            entityWeakRefNext = 24;
            localDataSixth = StringUtils.packAscii("loop");
            localDataSeventh = 0;
            localDataNext = 0;
            localDataAlt = 0;
            localDataAux = 0;
            computedMetric = "chewing_loop";
            localDataExtra = 0;
            localData = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
            queryResultTenth = PopAnimRig.playClipWithCallback(resolvedEntity, computedMetric, 0, localData);
            result = queryResultTenth;
            timeMgr = queryResultTenth;
            if ((timeMgr) != -1) {
                if ((Memory.readInt32(resolvedEntity, 588)) != 14) {
                    Memory.writeFloat64((resolvedEntity + 588), 7e-323);
                }
            }
        }
        return result;
    }

    handleVirtualFrameworkStepEighth() {
        return this.finishPlantFood();
    }

    getBoardGridCell(target, context) {
        let queryResultNext = 0, queryResultAlt = 0, isMatch = 0, queryResultAux = 0, queryResultExtra = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let queryResult = PlantFramework.prototype.getBoardGridCell.call();
        workItem = context;
        workItemNext = target;
        if ((queryResult & 1) != 0) {
            queryResultNext = Engine.executeHelperVariant350(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
            workItemAlt = queryResultNext;
            if (workItemAlt == 0) {
                return 1;
            }
            queryResultAlt = PlantSnapPea.getStaticClassVariant2();
            isMatch = workItemAlt.isInstanceOf(queryResultAlt);
            if ((isMatch & 1) == 0) {
                return 1;
            }
            queryResultAux = PlantSnapPea.processSnapPeaStepVariant14(workItemAlt);
            if (queryResultAux > (workItemNext)) {
                return 1;
            }
            queryResultExtra = PlantSnapPea.processSnapPeaStepVariant13(workItemAlt, (workItem));
            if ((queryResultExtra & 1) == 0) {
                return 1;
            }
        }
        return 0;
    }

    static getBoundingRect(zombie, outResult) {
        let gridCoords = 0, localData = 0, localDataNext = 0, localDataAlt = 0;
        BoardEntity.getGridCoords(zombie, gridCoords);
        let computedMetric = zombie.evaluateTargetInActionRect(localDataNext);
        Memory.writeInt32(outResult, 8, localDataNext);
        Memory.writeInt32(outResult, 12, localDataAlt);
        Memory.writeInt32(outResult, gridCoords);
        Memory.writeInt32(outResult, 4, ((localData + 1) - localDataAlt));
        return computedMetric;
    }

    static getStaticClass() {
        if (!ZombieParticleProjectile._cachedRtClass) {
            ZombieParticleProjectile._cachedRtClass = RtClass.create("ZombieParticleProjectile", PlantFramework.getStaticClass());
            ZombieParticleProjectile.registerReflection();
        }
        return ZombieParticleProjectile._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieParticleProjectile", 0);
        }
    }

    static processMagnetShroomStep(zombie, target) {
        let queryResultNext = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        PlantSnapPea.processMagnetShroomStepVariant11(zombie, 1);
        resolvedEntity = zombie;
        workItem = target;
        if (workItem != 0) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (target + 8));
            WeakRef.copy(entityWeakRef, entityWeakRefNext);
            WeakRef.assign((zombie + 376), entityWeakRef);
            WeakRef.clear(entityWeakRef);
        } else {
            WeakRef.initFromObject(entityWeakRef, 0);
            WeakRef.assign((zombie + 376), entityWeakRef);
        }
        WeakRef.clear();
        let queryResult = PlantSnapPea.processMagnetShroomStepSecondary(zombie + 376);
        result = queryResult;
        workItem = zombie + 376;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            queryResultNext = PlantSnapPea.processMagnetShroomStepFifth(resolvedEntity, 0);
            result = queryResultNext;
        }
        return result;
    }

    static processMagnetShroomStepSecondary(zombie) {
        let result = 0, resolvedEntity = 0;
        let resolvedEntityNext = WeakRef.resolve(zombie);
        if ((resolvedEntityNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(zombie);
            result = resolvedEntity != 0;
        }
    }

    static processMagnetShroomStepFifth(zombie, target) {
        let computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0;
        let result = 0, workItem = 0, timeMgr = 0;
        let computedMetric = 0.0;
        let localData = 0, targetX = 0;
        result = zombie;
        workItem = target;
        if ((Memory.readInt32(result, 248)) != workItem) {
            Memory.writeInt32(zombie, 248, (workItem));
            timeMgr = TimeManager.getInstance();
            Memory.writeInt32(zombie, 152, (BitUtils.toInt32Bits(timeMgr.curTime)));
            if ((workItem) == 1) {
                Memory.writeUint8(zombie, 160, 0);
                computedMetricNext = (Memory.readInt32(zombie, 176)) + (Memory.readInt32(zombie, 172));
                computedMetricAlt = Engine.executeHelperVariant126(Memory.readInt64(EngineGlobals.sexyAppInstance), ((computedMetricNext * 0.5) * 0.5), 0.5);
                result = computedMetricAlt;
                computedMetric = computedMetricAlt;
                if (zombie.positionZ < result) {
                    Memory.writeFloat32(localData, (computedMetric + 1.0));
                    targetX = zombie.positionX;
                    computedMetricAux = zombie.onPlantDamaged(targetX, (computedMetric + 1.0), 1.0);
                    result = computedMetricAux;
                }
            }
        }
        return result;
    }

    static processEscapeRootStep(zombie, target) {
        let workItemEighth = 0, workItemNinth = 0, queryResult = 0, computedMetricNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        workItem = target;
        workItemAlt = zombie + 8;
        workItemSixth = Memory.readInt64(zombie, 8);
        if (Memory.readInt64(workItemAlt) != 0) {
            workItemEighth = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            workItemAux = zombie;
            workItemExtra = (((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1);
            workItemFifth = workItemEighth;
            do {
                workItemNinth = (((workItemSixth.positionZ) & 1) == 0) ? ((workItemSixth.positionZ) >> 1) : Memory.readInt64((workItemSixth + 32) + 8);
                workItemNext = workItemSixth + 32;
                computedMetric = workItemSixth.positionZ;
                workItemSeventh = workItemNinth;
                stepGuard: {
                    if (((workItemFifth < workItemSeventh) ? workItemFifth : workItemSeventh) != 0) {
                        queryResult = Memory.compare(((((computedMetric) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNext + 1)), workItemExtra);
                        result = queryResult;
                        if (result != 0) break stepGuard;
                    }
                    result = (workItemSeventh >= workItemFifth) ? (workItemFifth < workItemSeventh) : (~0);
                }
                workItemAux = ((result) < 0) ? workItemAux : workItemSixth;
                workItemSixth = Memory.readInt64(((result) < 0) ? (workItemSixth + 8) : workItemSixth);
            } while (workItemSixth != 0);
            if (workItemAux != zombie) {
                computedMetricNext = (((workItemAux.positionZ) & 1) == 0) ? ((workItemAux.positionZ) >> 1) : Memory.readInt64((workItemAux + 32) + 8);
                workItemNext = workItemAux + 32;
                computedMetric = workItemAux.positionZ;
                workItemSixth = computedMetricNext;
                if (((workItemSixth < workItemFifth) ? workItemSixth : workItemFifth) != 0) {
                    queryResultNext = Memory.compare(workItemExtra, ((((computedMetric) & 1) != 0) ? workItemAux.prevPositionX : (workItemNext + 1)));
                    result = queryResultNext;
                    if (result != 0) {
                        if (((result) & BitUtils.bitMask(31)) != 0) {
                            return zombie;
                        }
                        return workItemAux;
                    }
                }
                if (workItemFifth >= workItemSixth) {
                    return workItemAux;
                }
            }
        }
        return zombie;
    }

    static processEscapeRootStepSecondary(target, context, options) {
        let workItem = 0, workItemNext = 0, workItemAlt = 0, typeDirectory = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = options;
        workItemNext = context;
        workItemAlt = target;
        typeDirectory = Memory.readInt64(PlantSnapPea.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getEffectObjectTypeDirectory();
        let queryResult = PlantSnapPea.processEscapeRootStep((typeDirectory + 8), target);
        workItemAlt = queryResult;
        if ((typeDirectory + 16) != workItemAlt) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRef, (workItemAlt + 56));
        } else {
            WeakRef.initEmpty();
        }
        WeakRef.initEmpty(entityWeakRefNext);
        let queryResultNext = WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        let queryResultAlt = PlantSnapPea.processEscapeRootStepTertiary(queryResultNext, entityWeakRefNext, (workItemNext), (workItem), 0);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    static processEscapeRootStepTertiary(target, context, options) {
        let queryResult = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0;
        workItemNext = options;
        workItemAlt = context;
        workItemAux = queryResult;
        resolvedEntity = WeakRef.resolve(target);
        workItem = workItemAux + 32;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
        } else {
        }
        let queryResultNext = Engine.executeHelperVariant819();
        let queryResultAlt = Board.createBoardEffect(queryResultNext, 74, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        PlantMurkadamia.processPopAnimRig(queryResultAlt, entityWeakRef, (workItemAlt), (workItemNext), (resolvedEntity));
        WeakRef.clear(entityWeakRef);
        return queryResultAlt;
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

    static processSnapPeaStep(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 368)) & 4294705151) : ((Memory.readInt32(zombie, 368)) | 262144);
        Memory.writeInt32(zombie, 368, workItem);
        return;
    }

    static processConcealmintStepSixth(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 368)) | 524288) : ((Memory.readInt32(zombie, 368)) & 4294443007);
        Memory.writeInt32(zombie, 368, workItem);
        return;
    }

    static processDartichokeStepSecondary(zombie) {
        return ((Memory.readUint8(zombie, 370)) >> 2) & 1;
    }

    static processGrimroseStepVariant13() {
        let computedMetric = {};
        let localData = 0;
        BoardEntity.getGridCoords(computedMetric);
        return localData < 9;
    }

    static processSnapPeaStepSecondary(target) {
        let computedMetric = {};
        let workItem = 0, workItemNext = 0;
        let localData = 0;
        BoardEntity.getGridCoords(computedMetric);
        workItem = localData < (target + 9);
        workItemNext = localData >= 0;
        return (workItem) & (workItemNext);
    }

    static processGumnutStepFourth(zombie) {
        let queryResult = 0;
        let result = 0;
        let computedMetric = 0.0;
        let localData = 0, targetX = 0;
        result = zombie;
        computedMetric = zombie.positionZ;
        if (result.positionZ <= 0.0) {
            if (((Memory.readUint8(result, 368)) & BitUtils.bitMask(6)) == 0) {
                Memory.writeFloat32(localData, computedMetric);
                targetX = result.positionX;
                queryResult = PlantSnapPea.processGumnutStepSeventh(result, targetX);
                result = queryResult;
                return (result) & 1;
            }
        }
        result = 0;
        return (result) & 1;
    }

    static processMagnetShroomStepVariant11(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((zombie.maxHealth) | 4) : ((zombie.maxHealth) & 4294967291);
        Memory.writeInt32(zombie, 284, workItem);
        return;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SnapPeaProps", 552);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("HeadProjectileType", 104);
        }
    }

    static processSnapPeaStepTertiary(zombie) {
        let result = 0, entityWeakRef = 0, workItem = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie);
        if (Memory.readInt64(result) != 0) {
            entityWeakRef = Memory.readInt64(zombie, 8);
            if (entityWeakRef == workItem) {
                result = workItem;
                Memory.writeInt64(zombie, 8, workItem);
                return Memory.release(result);
            }
            do {
                WeakRef.clear(entityWeakRef - 8);
                entityWeakRef = entityWeakRef - 8;
            } while (workItem != entityWeakRef);
            result = Memory.readInt64(zombie);
            Memory.writeInt64(zombie, 8, workItem);
            return Memory.release(result);
        }
        return result;
    }

    static processSnapPeaStepFourth(zombie) {
        let result = 0, workItem = 0;
        result = Memory.readInt64(zombie);
        workItem = zombie;
        if (result != 0) {
            Memory.writeInt64(workItem, 8, result);
            return Memory.release(result);
        }
        return result;
    }

    processSnapPeaStepFifth() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        result = this;
        workItem = this.classDescriptor;
        if (result.vtable != 0) {
            entityWeakRef = this.plant;
            if (entityWeakRef == workItem) {
                result = workItem;
                this.plant = workItem;
                return Memory.release(result);
            }
            do {
                WeakRef.clear(entityWeakRef - 8);
                entityWeakRef = entityWeakRef - 8;
            } while (workItem != entityWeakRef);
            result = this.classDescriptor;
            this.plant = workItem;
            return Memory.release(result);
        }
        return result;
    }

    processSnapPeaStepSixth(target) {
        let queryResultAlt = 0, queryResult = 0;
        let resolvedEntity = 0, workItem = 0, resolvedEntityNext = 0, workItemNext = 0;
        let props = this.getProps();
        workItem = target;
        resolvedEntityNext = props;
        workItemNext = queryResult;
        resolvedEntity = WeakRef.resolve(target);
        let queryResultNext = Engine.executeHelperVariant625((resolvedEntityNext + 472), workItemNext);
        if ((queryResultNext & 1) != 0) {
            resolvedEntity = 1;
        } else {
            resolvedEntityNext = WeakRef.resolve(target);
            queryResultAlt = PlantSnapPea.processChomperStepSecondary(workItem, this.plant, "SnapPea Eat or Shoot Fallback");
            resolvedEntity = queryResultAlt;
        }
        return (resolvedEntity) & 1;
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<SnapPeaProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processSnapPeaStepSeventh(outResult) {
        let queryResult = 0, workItemTenth = 0, allocatedBuffer = 0, queryResultNext = 0, isMatch = 0, queryResultAlt = 0, queryResultAux = 0, isMatchNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRefAlt = 0, localDataSixth = 0;
        stepGuard: {
            if (Memory.readFloat32(this.plant + 164) < 0.0) {
                queryResult = WeakRef.initEmpty(outResult);
                result = queryResult;
            } else {
                WeakRef.initEmpty(entityWeakRefAlt);
                localDataExtra = 0;
                localDataFifth = 0;
                localDataAux = 0;
                workItemTenth = Memory.readInt64((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1256) - Memory.readInt64((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1248);
                result = workItemTenth;
                workItemExtra = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                workItemSixth = Memory.readInt32(this.plant + 184);
                workItemSeventh = Memory.readInt32(this.plant + 188);
                workItemEighth = Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 216);
                if ((Memory.readInt64(workItemExtra, 1256) - Memory.readInt64(workItemExtra, 1248)) != 0) {
                    workItemFifth = result >> 3;
                    if ((workItemFifth >> 61) != 0) break stepGuard;
                    allocatedBuffer = Memory.allocate(result);
                    localDataFifth = allocatedBuffer + (workItemFifth << 3);
                    workItem = Memory.readInt64(workItemExtra, 1248);
                    workItemAux = allocatedBuffer;
                    workItemExtra = Memory.readInt64(workItemExtra, 1256) - Memory.readInt64(workItemExtra, 1248);
                    workItemFifth = localDataAux + 8;
                    if ((Memory.readInt64(workItemExtra, 1256) - workItem) <= 0) {
                        WeakRef.copyHandle(outResult, entityWeakRefAlt);
                        result = localDataAux;
                        if (result != 0) {
                        Memory.writeInt64(workItemFifth, result);
                        Memory.release(result);
                        }
                        queryResultNext = WeakRef.clear(entityWeakRefAlt);
                        return queryResultNext;
                    }
                    Memory.copy(workItemAux, workItem, workItemExtra);
                    localDataExtra = workItemAux + workItemExtra;
                    if (workItemExtra == 0) {
                        WeakRef.copyHandle(outResult, entityWeakRefAlt);
                        result = localDataAux;
                        if (result != 0) {
                        Memory.writeInt64(workItemFifth, result);
                        Memory.release(result);
                        }
                        queryResultNext = WeakRef.clear(entityWeakRefAlt);
                        return queryResultNext;
                    }
                    localDataSixth = 0;
                    workItemEighth = (workItemEighth) + (workItemSeventh);
                    workItemNinth = (workItemExtra >> 3) << 3;
                    do {
                        workItemExtra = Memory.readInt64(workItemAux);
                        if (workItemExtra != 0) {
                            isMatch = WeakRef.isValid(workItemExtra + 8);
                            if ((isMatch & 1) != 0) {
                                WeakRef.initEmpty(entityWeakRef);
                                WeakRef.copyAssign(entityWeakRef, (workItemExtra + 8));
                                WeakRef.initEmpty(entityWeakRefNext);
                                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                                WeakRef.clear(entityWeakRef);
                                PlantSnapPea.getBoundingRect(workItemExtra, entityWeakRef);
                                queryResultAlt = this.processSnapPeaStepEighth(entityWeakRefNext);
                                if ((queryResultAlt & 1) != 0) {
                                    queryResultAux = Engine.executeHelperVariant73(workItemExtra, Memory.readInt32(this.plant + 184));
                                    if ((queryResultAux & 1) != 0) {
                                        workItemAlt = entityWeakRef;
                                        if ((workItemEighth) > workItemAlt) {
                                            workItemNext = localData;
                                            if ((workItemSixth) >= workItemNext) {
                                                if ((workItemSeventh) < (localDataNext + (workItemAlt))) {
                                                    if ((workItemSixth) < (localDataAlt + (workItemNext))) {
                                                        isMatchNext = WeakRef.isValid(entityWeakRefAlt);
                                                        result = isMatchNext;
                                                        if (!(!(localDataSixth > entityWeakRef)) || !((((result) ^ 1) & 1) == 0)) {
                                                            WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
                                                            localDataSixth = entityWeakRef;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                WeakRef.clear(entityWeakRefNext);
                            }
                        }
                        workItemAux = workItemAux + 8;
                        workItemNinth = workItemNinth - 8;
                    } while (workItemNinth != 0);
                    WeakRef.copyHandle(outResult, entityWeakRefAlt);
                    result = localDataAux;
                    if (result != 0) {
                    Memory.writeInt64(workItemFifth, result);
                    Memory.release(result);
                    }
                    queryResultNext = WeakRef.clear(entityWeakRefAlt);
                    return queryResultNext;
                }
                workItemFifth = localDataAux + 8;
                WeakRef.copyHandle(outResult, entityWeakRefAlt);
                result = localDataAux;
                if (result != 0) {
                    Memory.writeInt64(workItemFifth, result);
                    Memory.release(result);
                }
                queryResultNext = WeakRef.clear(entityWeakRefAlt);
                result = queryResultNext;
            }
            return result;
        }
        RuntimeError.throwLengthError(localDataAux);
    }

    processSnapPeaStepEighth(target) {
        let isMatchNext = 0, queryResult = 0, queryResultNext = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, isMatchAlt = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSixth = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        let entityWeakRef = 0, gridCoords = 0, localData = 0, entityWeakRefNext = 0;
        let isMatch = WeakRef.isValid(target);
        workItem = this;
        workItemNext = target;
        stepGuard: {
            if ((isMatch & 1) != 0) {
                resolvedEntity = WeakRef.resolve(target);
                BoardEntity.getGridCoords(resolvedEntity, gridCoords);
                resolvedEntity = WeakRef.resolve(target);
                isMatchNext = WeakRef.isValid(resolvedEntity + 8);
                if ((isMatchNext & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(target);
                    if (((resolvedEntity.entityFlags) & BitUtils.bitMask(1)) != 0) {
                        resolvedEntity = WeakRef.resolve(target);
                        queryResult = PlantSnapPea.processGrimroseStepVariant13(resolvedEntity);
                        if ((queryResult & 1) != 0) {
                            resolvedEntity = WeakRef.resolve(target);
                            queryResultNext = PlantSnapPea.processDartichokeStepSecondary(resolvedEntity);
                            if ((queryResultNext & 1) == 0) break stepGuard;
                        }
                    }
                }
            }
            workItem = 0;
            return (workItem) & 1;
        }
        resolvedEntity = WeakRef.resolve(target);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (this.plant + 272));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        let queryResultAlt = resolvedEntity.handleVirtualFrameworkStepSecondary(entityWeakRef);
        if ((queryResultAlt & 1) != 0) {
            resolvedEntity = WeakRef.resolve(target);
            queryResultAux = Zombie.isDyingOrDead(resolvedEntity);
            if ((queryResultAux & 1) == 0) {
                resolvedEntity = WeakRef.resolve(target);
                queryResultExtra = Engine.executeHelperVariant382(resolvedEntity);
                if ((queryResultExtra & 1) == 0) {
                    resolvedEntity = WeakRef.resolve(target);
                    queryResultFifth = Engine.executeHelperVariant397(resolvedEntity);
                    if ((queryResultFifth & 1) == 0) {
                        resolvedEntity = WeakRef.resolve(target);
                        if (((Memory.readUint8(resolvedEntity, 371)) & BitUtils.bitMask(1)) == 0) {
                            resolvedEntity = WeakRef.resolve(target);
                            isMatchAlt = Zombie.hasCondition(resolvedEntity, "invincible");
                            if ((isMatchAlt & 1) == 0) {
                                this.getProps();
                                workItemAlt = queryResultSixth;
                                resolvedEntity = WeakRef.resolve(target);
                                queryResultSeventh = Engine.executeHelperVariant625((resolvedEntity + 512), workItemAlt);
                                if ((queryResultSeventh & 1) == 0) {
                                    resolvedEntity = WeakRef.resolve(target);
                                    queryResultEighth = PlantSnapPea.processSnapPeaStepSecondary(resolvedEntity, 1);
                                    if ((queryResultEighth & 1) != 0) {
                                        resolvedEntity = WeakRef.resolve(target);
                                        queryResultNinth = resolvedEntity.onActionProjectileFired();
                                        if ((queryResultNinth & 1) == 0) {
                                            resolvedEntity = WeakRef.resolve(target);
                                            queryResultTenth = Zombie.isDead(resolvedEntity);
                                            if ((queryResultTenth & 1) == 0) {
                                                resolvedEntity = WeakRef.resolve(target);
                                                queryResultSlot11 = PlantSnapPea.processGumnutStepFourth(workItemNext);
                                                if ((queryResultSlot11 & 1) == 0) {
                                                    queryResultSlot12 = this.getBoardGridCell(gridCoords, localData);
                                                    workItem = queryResultSlot12;
                                                    WeakRef.clear(entityWeakRef);
                                                    WeakRef.clear(entityWeakRefNext);
                                                    return (workItem) & 1;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        return (workItem) & 1;
    }

    getAsEffectObject_BurrowAttack(target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, gridCoords = 0, localData = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0;
        this.state = 2;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRefExtra);
        let isMatch = WeakRef.isNull(entityWeakRefExtra);
        workItem = this;
        workItemNext = target;
        workItemAlt = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRefExtra);
                queryResultAlt = ObjectIdManager.getTable(workItemAlt, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefExtra);
                    workItemAlt = queryResultAux;
                    break stepGuard;
                }
            }
            workItemAlt = 0;
        }
        WeakRef.clear(entityWeakRefExtra);
        BoardEntity.getGridCoords(workItemAlt, gridCoords);
        let queryResultExtra = PlantSnapPea.processEscapeRootStepSecondary(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), "snappea_burrowattack", gridCoords, localData);
        workItemAlt = queryResultExtra;
        if (workItemAlt != 0) {
            workItemAlt = rt_dynamic_cast<EffectObject_BurrowAttack>workItemAlt;
        }
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, entityWeakRefExtra);
        WeakRef.copyAssign((workItemAlt + 288), entityWeakRefAux);
        PlantSnapPea.processSnapPeaStepVariant10(workItemAlt);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, target);
        PlantSnapPea.getAsPlantSnapPea(workItemAlt, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (workItemAlt + 8));
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, entityWeakRefNext);
        result = this.cachedHandleFourth;
        if (result < this.cachedHandleFifth) {
            WeakRef.copyHandle(result, entityWeakRefExtra);
            this.cachedHandleFourth = this.cachedHandleFourth + 8;
        } else {
            PlantSnapPea.processSnapPeaStepVariant11(this.deployedAttacks, entityWeakRefExtra);
        }
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.clear(entityWeakRefNext);
        let animRig = Plant.getAnimRig(this.plant);
        workItemNext = animRig;
        if (workItemNext != 0) {
            workItemNext = rt_dynamic_cast<PlantAnimRig_SnapPea>workItemNext;
        }
        WeakRef.initEmpty(entityWeakRefSixth);
        WeakRef.copyAssign(entityWeakRefSixth, this.plant.thisPtr);
        WeakRef.copy(entityWeakRef, entityWeakRefSixth);
        computedMetric = "onAnimStoppedCallback";
        PopAnimRig.bindCallbackDelegate(entityWeakRefFifth, entityWeakRef, computedMetric);
        PlantSnapPea.processBurrowStart(workItemNext, entityWeakRefFifth);
        WeakRef.clear(entityWeakRefFifth);
        WeakRef.clear(entityWeakRef);
        let queryResultFifth = WeakRef.clear(entityWeakRefSixth);
        return queryResultFifth;
    }

    static getAsPlantSnapPea(zombie, target) {
        let queryResultAlt = 0, queryResultAux = 0, queryResult = 0, computedMetricAlt = 0;
        let resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        WeakRef.copyAssign(zombie + 296);
        resolvedEntityNext = target;
        resolvedEntityAlt = queryResult;
        resolvedEntity = WeakRef.resolve(zombie + 296);
        resolvedEntityAlt.canBePushedOrPulled();
        resolvedEntityAlt = WeakRef.resolve(zombie + 288);
        resolvedEntityAlt = Memory.readInt64(resolvedEntityAlt, 128);
        if (resolvedEntityAlt != 0) {
            resolvedEntityAlt = rt_dynamic_cast<PlantSnapPea>resolvedEntityAlt;
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        let queryResultNext = PlantSnapPea.processSnapPeaStepSixth(resolvedEntityAlt, entityWeakRef);
        Memory.writeUint8(zombie, 308, (queryResultNext & 1));
        WeakRef.clear(entityWeakRef);
        if ((Memory.readUint8(zombie, 308)) != 0) {
            queryResultAlt = PlantSnapPea.getPropsSecondary(zombie);
            computedMetric = 0.0;
            computedMetricNext = Memory.readFloat32(queryResultAlt, 144);
        } else {
            resolvedEntityNext = WeakRef.resolve(resolvedEntity);
            Zombie.setInvulnerableDuringIntro(resolvedEntityNext, 1);
            resolvedEntityNext = WeakRef.resolve(resolvedEntity);
            Memory.writeInt32(resolvedEntityNext, 368, ((Memory.readInt32(resolvedEntityNext, 368)) | EngineGlobals.staticSlot10));
            resolvedEntityNext = WeakRef.resolve(resolvedEntity);
            PlantSnapPea.processSnapPeaStep(resolvedEntityNext, 0);
            resolvedEntityNext = WeakRef.resolve(resolvedEntity);
            PlantSnapPea.processConcealmintStepSixth(resolvedEntityNext, 1);
            queryResultAux = PlantSnapPea.getPropsSecondary(zombie);
            computedMetric = Memory.readFloat32(queryResultAux, 148);
            computedMetricNext = 0.0;
        }
        resolvedEntityNext = WeakRef.resolve(resolvedEntity);
        Memory.writeInt32(zombie, 304, (resolvedEntity.positionZ));
        EffectPopAnim.setCentered(zombie, 1);
        Memory.writeFloat32(localData, (computedMetricNext + resolvedEntity.positionX));
        Memory.writeFloat32(localDataNext, (computedMetric + resolvedEntity.positionY));
        if (((zombie.positionY) & BitUtils.bitMask(31)) != 0) {
        }
        let queryResultExtra = EffectPopAnim.setPosition3D(zombie, computedMetricAlt);
        return queryResultExtra;
    }

    static processBurrowStart(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = target;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                shouldJumpFirst = false;
                if (workItemAlt < 23) {
                    localData = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                    workItemAux = allocatedBuffer;
                    Memory.copy(workItemAux, targetX, workItemAlt);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                queryResult = PopAnimRig.playClipLooped(zombie, "burrow_start", 0, entityWeakRef);
                workItemNext = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((workItemNext) != -1) {
                    if ((Memory.readInt32(zombie, 588)) != 14) {
                        Memory.writeFloat64((zombie + 588), 7e-323);
                    }
                    return 1;
                }
                return 0;
            }
        }
        RuntimeError.throwLengthError();
    }

    static processBurrowAttack02(zombie) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        Engine.executeHelperVariant368(zombie, 1);
        localData = 0;
        localData = 30;
        localDataNext = 0;
        workItem = computedMetric | 1;
        if ((Memory.readUint8(zombie, 308)) != 0) {
            workItemNext = "burrow_attack02";
        } else {
            workItemNext = "burrow_attack03";
        }
        Memory.writeInt64(workItem, 7, Memory.readInt64(workItemNext, 7));
        Memory.writeInt64(workItem, Memory.readInt64(workItemNext));
        localDataNext = 0;
        let queryResult = EffectPopAnim.playEffectClip(zombie, computedMetric, 0);
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    static getAsSnapPeaMedusaProjectile(zombie) {
        let queryResult = 0, workItemNext = 0, queryResultNext = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let rtClass = 0, isMatch = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let localData = 0;
        Memory.writeInt32((Memory.readInt64(zombie, 8)) + 264, 0);
        result = Memory.readInt64(zombie, 8);
        shouldJumpFirst = false;
        if ((Memory.readInt32((zombie.prevPositionX) - 4)) == 1) {
            Memory.writeInt32(result, 264, 2);
            queryResult = Plant.updateCombatCooldowns(result, 0, 2);
            workItem = queryResult;
            if (workItem == 0) {
                resolvedEntity = WeakRef.resolve(zombie.positionX - 8);
                resolvedEntity.isActionReadyToFire(0, (((resolvedEntity.gridCol) >> 2) & 1));
                Memory.writeInt32(resolvedEntity, 40, ((resolvedEntity.gridCol) & 4294967291));
                resolvedEntity = WeakRef.resolve(localData);
                PlantSnapPea.processMagnetShroomStep(workItem, resolvedEntity);
                WeakRef.clear(zombie.positionX - 8);
                Memory.writeInt64(zombie, 24, (zombie.positionX - 8));
                Memory.writeInt64(zombie, 48, (zombie.prevPositionX - 4));
                Memory.writeInt32((Memory.readInt64(zombie, 8)) + 264, -1);
                return workItem;
            }
            workItemNext = rt_dynamic_cast<SnapPeaMedusaProjectile>workItem;
            result = workItemNext != null;
            shouldJumpFirst = true;
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        if (!enterBranchSecond) {
            queryResultNext = Plant.updateCombatCooldowns(result, 0, 0);
            workItem = queryResultNext;
        }
        if (enterBranchSecond || (workItem != 0)) {
            if (!enterBranchSecond) {
                rtClass = PlantSnapPea.getStaticClass();
                isMatch = workItem.isInstanceOf(rtClass);
                result = isMatch;
            }
            workItem = (((result) & 1) != 0) ? workItem : 0;
        }
        resolvedEntity = WeakRef.resolve(zombie.positionX - 8);
        resolvedEntity.isActionReadyToFire(0, (((resolvedEntity.gridCol) >> 2) & 1));
        Memory.writeInt32(resolvedEntity, 40, ((resolvedEntity.gridCol) & 4294967291));
        resolvedEntity = WeakRef.resolve(localData);
        PlantSnapPea.processMagnetShroomStep(workItem, resolvedEntity);
        WeakRef.clear(zombie.positionX - 8);
        Memory.writeInt64(zombie, 24, (zombie.positionX - 8));
        Memory.writeInt64(zombie, 48, (zombie.prevPositionX - 4));
        Memory.writeInt32((Memory.readInt64(zombie, 8)) + 264, -1);
        return workItem;
    }

    static processSnapPeaStepVariant9(zombie, target, context, options) {
        let queryResult = 0, workItemSlot17 = 0, workItemSlot18 = 0, allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0;
        workItemNinth = target;
        workItemTenth = options;
        workItemSlot11 = context;
        workItemSlot14 = options - context;
        stepGuard: {
            stepGuardThird: {
                stepGuardFourth: {
                    stepGuardSecond: {
                        if ((workItemTenth - workItemSlot11) >= 1) {
                            workItemNext = Memory.readInt64(zombie, 8);
                            workItemAlt = Memory.readInt64(zombie, 16);
                            workItemAux = workItemSlot14 >> 3;
                            if (workItemAux > ((workItemAlt - workItemNext) >> 3)) {
                                workItemNext = workItemAux + ((workItemNext - Memory.readInt64(zombie)) >> 3);
                                workItemSlot13 = Memory.readInt64(zombie);
                                if ((workItemNext >> 61) != 0) break stepGuard;
                                workItemAlt = workItemAlt - workItemSlot13;
                                if ((workItemAlt >> 3) >= (1152921504606846975)) break stepGuardSecond;
                                workItemSlot15 = ((workItemAlt >> 2) < workItemNext) ? workItemNext : (workItemAlt >> 2);
                                if (workItemSlot15 == 0) {
                                    workItemSlot12 = 0;
                                    break stepGuardThird;
                                }
                                if ((workItemSlot15 >> 61) == 0) break stepGuardFourth;
                                queryResult = RuntimeError.allocate(16);
                                RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                                Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                                RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                            }
                            workItemAlt = (workItemNext - target) >> 3;
                            workItemFifth = workItemNext - target;
                            if (workItemAux > workItemAlt) {
                                workItemSlot17 = (context + (workItemAlt << 3)) == options;
                                workItemSlot18 = workItemAlt;
                                workItemAlt = workItemNext;
                                workItemExtra = context + (workItemSlot18 << 3);
                                if (!workItemSlot17) {
                                    workItemSixth = workItemExtra;
                                    do {
                                        Memory.writeInt64(workItemAlt, Memory.readInt64(workItemSixth));
                                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
                                        workItemAlt = Memory.readInt64(zombie, 8) + 8;
                                        workItemSixth = workItemSixth + 8;
                                    } while (options != workItemSixth);
                                }
                                if (workItemFifth < 1) {
                                    return workItemNinth;
                                }
                                workItemTenth = workItemExtra;
                            } else {
                                workItemAlt = workItemNext;
                            }
                            workItem = workItemAlt - (target + (workItemAux << 3));
                            workItemAux = workItemAlt - (workItemAux << 3);
                            if (workItemAux < workItemNext) {
                                workItemExtra = workItemAlt;
                                do {
                                    Memory.writeInt64(workItemExtra, Memory.readInt64(workItemAux));
                                    Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
                                    workItemAux = workItemAux + 8;
                                    workItemExtra = Memory.readInt64(zombie, 8) + 8;
                                } while (workItemAux < workItemNext);
                            }
                            if (workItem != 0) {
                                Memory.move((workItemAlt - ((workItem >> 3) << 3)), target);
                            }
                            if ((workItemTenth - context) != 0) {
                                Memory.move(target, context);
                            }
                        }
                        return workItemNinth;
                    }
                    workItemSlot15 = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemSlot15 << 3);
                workItemSlot12 = allocatedBuffer;
            }
            workItemFifth = (target - workItemSlot13) >> 3;
            workItemSlot16 = workItemSlot12 + (((target - workItemSlot13) >> 3) << 3);
            stepGuardSixth: {
                if (context != options) {
                    workItemNext = (workItemFifth + ((workItemSlot14 - 8) >> 3)) + 1;
                    workItemAlt = ((workItemSlot14 - 8) >> 3) + 1;
                    workItemAux = workItemSlot16;
                    workItemExtra = context;
                    workItemSixth = workItemFifth + ((workItemSlot14 - 8) >> 3);
                    workItemSeventh = (workItemSlot14 - 8) >> 3;
                    stepGuardFifth: {
                        if (workItemAlt >= 4) {
                            if (workItemSlot16 < ((context + (workItemSeventh << 3)) + 8)) {
                                workItemAux = workItemSlot16;
                                workItemExtra = context;
                                if (workItemExtra < ((workItemSlot12 + (workItemSixth << 3)) + 8)) break stepGuardFifth;
                            }
                            workItemAux = workItemSlot16 + ((workItemAlt & 4611686018427387900) << 3);
                            workItemExtra = context + ((workItemAlt & 4611686018427387900) << 3);
                            workItemFifth = (workItemSlot12 + (workItemFifth << 3)) + 16;
                            workItemSixth = workItemAlt & 4611686018427387900;
                            workItemSeventh = context + 16;
                            workItemEighth = workItemAlt & 4611686018427387900;
                            do {
                                Memory.writeBlock128(workItemFifth - 16, Memory.readBlock128(workItemSeventh - 16));
                                Memory.writeBlock128(workItemFifth, Memory.readBlock128(workItemSeventh));
                                workItemFifth = workItemFifth + 32;
                                workItemSeventh = workItemSeventh + 32;
                                workItemEighth = workItemEighth - 4;
                            } while (workItemEighth != 0);
                            if (workItemAlt == workItemSixth) {
                                workItemTenth = workItemSlot12 + (workItemNext << 3);
                                workItemSlot13 = Memory.readInt64(zombie);
                                break stepGuardSixth;
                            }
                        }
                    }
                    do {
                        Memory.writeInt64(workItemAux, Memory.readInt64(workItemExtra));
                        workItemAux = workItemAux + 8;
                        workItemExtra = workItemExtra + 8;
                    } while (options != workItemExtra);
                    workItemTenth = workItemSlot12 + (workItemNext << 3);
                    workItemSlot13 = Memory.readInt64(zombie);
                } else {
                    workItemTenth = workItemSlot16;
                }
            }
            workItemSlot11 = workItemSlot16 - (target - workItemSlot13);
            if ((target - workItemSlot13) >= 1) {
                Memory.copy(workItemSlot11, workItemSlot13);
            }
            workItemSlot12 = workItemSlot12 + (workItemSlot15 << 3);
            workItemSlot14 = Memory.readInt64(zombie, 8) - target;
            if (workItemSlot14 >= 1) {
                Memory.copy(workItemTenth, target, workItemSlot14);
                workItemTenth = workItemTenth + workItemSlot14;
            }
            Memory.writeInt64(zombie, workItemSlot11);
            Memory.writeInt64(zombie, 8, workItemTenth);
            Memory.writeInt64(zombie, 16, workItemSlot12);
            if (workItemSlot13 != 0) {
                Memory.release(workItemSlot13);
            }
            return workItemSlot16;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_SnapPea", 1064);
        }
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("EffectObject_BurrowAttack", 312);
        }
    }

    static processSnapPeaStepVariant10(zombie) {
        let queryResultAux = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, shouldJumpThird = false;
        let workItem = 0, workItemNext = 0, queryResult = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, queryResultNext = 0;
        let result = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, targetX = 0, resolvedEntity = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        localData = 0;
        localDataAlt = 0;
        localDataAux = 0;
        localData = 14;
        localDataNext = StringUtils.packAscii("snappea");
        PlantSnapPea.processLoDCostumes(localData, localDataExtra, 3);
        workItemNinth = zombie;
        workItemTenth = ThreadRuntime.getThreadLocalStorage();
        localData = 0;
        localDataAlt = 0;
        localDataAux = 0;
        localData = 14;
        localDataNext = StringUtils.packAscii("snappea");
        let queryResultAlt = PlantSnapPea.processEscapeRootStepVariant21(localData);
        workItemSlot14 = queryResultAlt;
        resolvedEntity = WeakRef.resolve(zombie + 288);
        let animRig = Plant.getAnimRig(Memory.readInt64((Memory.readInt64(resolvedEntity, 128)) + 8));
        PlantSnapPea.processEscapeRootStepVariant16(localData, (animRig + 1024));
        if (workItemSlot11 != workItemSlot12) {
            do {
                workItemSixth = workItemSixth - workItemSlot13;
                if (workItemSixth == 0) {
                    workItemSeventh = 0;
                } else {
                    workItem = (((Memory.readUint8(workItemSlot11)) & 1) == 0) ? ((Memory.readUint8(workItemSlot11)) >> 1) : Memory.readInt64(workItemSlot11, 8);
                    targetX = workItemSixth >> 3;
                    resolvedEntity = workItem;
                    workItemSlot12 = workItemSlot14;
                    workItemSlot14 = 0;
                    workItemSlot15 = Memory.readUint8(workItemSlot11);
                    workItemSlot16 = workItemSlot11 + 1;
                    stepGuard: {
                        do {
                            workItemNext = (((Memory.readUint8(Memory.readInt64(workItemSlot13 + (workItemSlot14 << 3)) + 64)) & 1) == 0) ? ((Memory.readUint8(Memory.readInt64(workItemSlot13 + (workItemSlot14 << 3)) + 64)) >> 1) : Memory.readInt64((Memory.readInt64(workItemSlot13 + (workItemSlot14 << 3))) + 72);
                            workItemSixth = Memory.readInt64(workItemSlot13 + (workItemSlot14 << 3)) + 64;
                            workItemSeventh = (Memory.readUint8(Memory.readInt64(workItemSlot13 + (workItemSlot14 << 3)) + 64)) >> 1;
                            workItemEighth = Memory.readUint8(Memory.readInt64(workItemSlot13 + (workItemSlot14 << 3)) + 64);
                            workItemTenth = Memory.readInt64(workItemSlot13 + (workItemSlot14 << 3));
                            stepGuardSecond: {
                                if (workItemNext == resolvedEntity) {
                                    result = (((workItemEighth) & 1) != 0) ? Memory.readInt64(workItemTenth, 80) : (workItemSixth + 1);
                                    workItemFifth = (((workItemSlot15) & 1) == 0) ? workItemSlot16 : Memory.readInt64(workItemSlot11, 16);
                                    if (((workItemEighth) & 1) == 0) {
                                        if (resolvedEntity == 0) {
                                            workItemSixth = 1;
                                            workItemSeventh = (workItemTenth.positionZ) == (workItemSlot12);
                                            workItemSlot14 = workItemSlot12;
                                            break stepGuard;
                                        }
                                        workItemSixth = workItemSixth + 1;
                                        workItemSeventh = -workItemSeventh;
                                        do {
                                            if ((Memory.readUint8(workItemSixth)) != (Memory.readUint8(workItemFifth))) break stepGuardSecond;
                                            workItemFifth = workItemFifth + 1;
                                            workItemSixth = workItemSixth + 1;
                                            workItemSeventh = workItemSeventh + 1;
                                        } while (workItemSeventh != 0);
                                        workItemSixth = 1;
                                        workItemSeventh = (workItemTenth.positionZ) == (workItemSlot12);
                                        workItemSlot14 = workItemSlot12;
                                        break stepGuard;
                                    }
                                    if (resolvedEntity == 0) {
                                        workItemSixth = 1;
                                        workItemSeventh = (workItemTenth.positionZ) == (workItemSlot12);
                                        workItemSlot14 = workItemSlot12;
                                        break stepGuard;
                                    }
                                    queryResultAux = Memory.compare(result, workItemFifth, resolvedEntity);
                                    if (queryResultAux == 0) {
                                        workItemSixth = 1;
                                        workItemSeventh = (workItemTenth.positionZ) == (workItemSlot12);
                                        workItemSlot14 = workItemSlot12;
                                        break stepGuard;
                                    }
                                }
                            }
                            workItemSlot14 = workItemSlot14 + 1;
                        } while (targetX > workItemSlot14);
                        workItemSixth = 0;
                        workItemSeventh = 0;
                        workItemSlot14 = workItemSlot12;
                    }
                }
                targetX = workItemSlot11.positionX;
                workItemSlot13 = workItemSlot11 + 32;
                stepGuardThird: {
                    if (targetX != workItemSlot13) {
                        resolvedEntity = (workItemSixth) & (workItemSeventh);
                        repeatStep4: while (true) {
                            queryResult = Engine.executeHelperVariant62(zombie);
                            PopAnimRig.setLayerVisible(queryResult, (targetX + 32), (resolvedEntity));
                            workItemSixth = Memory.readInt64(targetX, 8);
                            shouldJumpFirst = false;
                            if (workItemSixth != 0) {
                                do {
                                    workItemAlt = workItemSixth;
                                    workItemSixth = Memory.readInt64(workItemSixth);
                                    targetX = workItemAlt;
                                } while (targetX != 0);
                                shouldJumpFirst = true;
                            }
                            enterBranchSecond = Boolean(shouldJumpFirst);
                            if (!enterBranchSecond) {
                                workItemSixth = targetX + 16;
                                workItemSeventh = Memory.readInt64(targetX, 16);
                            }
                            shouldJumpThird = false;
                            if (enterBranchSecond || (Memory.readInt64(Memory.readInt64(workItemSixth)) != targetX)) {
                                if (!enterBranchSecond) {
                                    do {
                                        workItemAux = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemSixth) + 16)) != Memory.readInt64(workItemSixth);
                                        workItemExtra = workItemSixth;
                                        workItemSixth = Memory.readInt64(workItemSixth) + 16;
                                        targetX = Memory.readInt64(Memory.readInt64(workItemExtra) + 16);
                                    } while (workItemAux);
                                }
                                if (targetX != workItemSlot13) {
                                    shouldJumpThird = true;
                                }
                                if (!shouldJumpThird) {
                                    break stepGuardThird;
                                }
                            }
                            if (shouldJumpThird) {
                                continue repeatStep4;
                            }
                            targetX = workItemSeventh;
                            if (targetX != workItemSlot13) {
                                continue repeatStep4;
                            }
                            break;
                        }
                    }
                }
                workItemSlot11 = workItemSlot11 + 48;
            } while (workItemSlot11 != workItemSlot12);
        }
        if (workItemSlot11 != 0) {
            if (targetX != workItemSlot11) {
                workItemNinth = targetX;
                do {
                    Engine.executeHelperVariant48((targetX - 24), Memory.readInt64(targetX - 16));
                    workItemNinth = workItemNinth - 48;
                    if (((Memory.readUint8(workItemNinth)) & 1) != 0) {
                        Memory.release(Memory.readInt64(targetX - 32));
                    }
                    targetX = workItemNinth;
                } while (workItemSlot11 != targetX);
                result = localData;
                Memory.release(result);
                result = localDataExtra;
                if (result != 0) {
                    localDataFifth = result;
                    queryResultNext = Memory.release(result);
                    result = queryResultNext;
                }
                return result;
            }
            result = workItemSlot11;
            Memory.release(result);
        }
        result = localDataExtra;
        if (result != 0) {
            localDataFifth = result;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static getPropsSecondary() {
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        Plant.getAnimRig(entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<EffectObject_BurrowAttackProps>resolvedEntity;
        }
        WeakRef.clear(entityWeakRef);
        return resolvedEntity;
    }

    static registerReflectionVariant6() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SnapPeaMedusaProjectile", 0);
        }
    }

    static processEscapeRootStepVariant16(zombie, target) {
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, computedMetric = 0;
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 0);
        result = Memory.readInt64(target, 8) - Memory.readInt64(target);
        workItem = target;
        stepGuard: {
            if (result != 0) {
                computedMetric = (result >> 4) * 12297829382473034411;
                if (computedMetric >= (384307168202282326)) break stepGuard;
                allocatedBuffer = Memory.allocate(result);
                Memory.writeInt64(zombie, allocatedBuffer);
                Memory.writeInt64(zombie, 8, allocatedBuffer);
                Memory.writeInt64(zombie, 16, (allocatedBuffer + (computedMetric * 48)));
                result = allocatedBuffer;
                workItem = Memory.readInt64(target, 8);
                computedMetric = Memory.readInt64(target);
                if (computedMetric != workItem) {
                    do {
                        Engine.executeHelperVariant455(result, computedMetric);
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 48));
                        result = Memory.readInt64(zombie, 8) + 48;
                        computedMetric = computedMetric + 48;
                    } while (workItem != computedMetric);
                }
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processSnapPeaStepVariant11(zombie, target) {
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

    static processSnapPeaStepVariant12(target, context) {
        let workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        result = Memory.readInt64(context);
        workItem = target;
        workItemNext = Memory.readInt64(context, 8) - Memory.readInt64(context);
        stepGuardSecond: {
            stepGuard: {
                if ((Memory.readInt64(context, 8) - result) != 0) {
                    workItemFifth = workItemNext + 1;
                    if (workItemFifth != 0) {
                        workItemNext = (workItemFifth == 0) ? 64 : BitUtils.countLeadingZeros64(workItemFifth);
                        workItemSixth = ((64 - workItemNext) - ((((18446744073709551615) >> ((65 - (64 - workItemNext)) & 63)) & workItemFifth) == 0)) >> 5;
                        workItemSeventh = ((((64 - workItemNext) - ((((18446744073709551615) >> ((65 - (64 - workItemNext)) & 63)) & workItemFifth) == 0)) & 31) == 0) ? workItemSixth : (workItemSixth + 1);
                        workItemEighth = ((64 - workItemNext) - ((((18446744073709551615) >> ((65 - (64 - workItemNext)) & 63)) & workItemFifth) == 0)) / workItemSeventh;
                        workItemNinth = 4294967296 - ((workItemEighth < 64) ? (((4294967296) >> (workItemEighth & 63)) << (workItemEighth & 63)) : 0);
                        workItemTenth = ((workItemEighth < 64) ? (((4294967296) >> (workItemEighth & 63)) << (workItemEighth & 63)) : 0) / workItemSeventh;
                        localDataSeventh = workItem;
                        localData = workItemEighth;
                        localDataNext = workItemSeventh;
                        localDataAlt = (workItemEighth < 64) ? (((4294967296) >> (workItemEighth & 63)) << (workItemEighth & 63)) : 0;
                        workItemSlot11 = workItemNext;
                        workItemNext = workItemEighth;
                        workItemAlt = (64 - workItemSlot11) - ((((18446744073709551615) >> ((65 - (64 - workItemSlot11)) & 63)) & workItemFifth) == 0);
                        workItemAux = workItemSeventh;
                        workItemExtra = 4294967296;
                        if (workItemNinth > workItemTenth) {
                            workItemSlot12 = (workItemExtra >> ((workItemAlt / (workItemAux + 1)) & 63)) << ((workItemAlt / (workItemAux + 1)) & 63);
                            localData = workItemAlt / (workItemAux + 1);
                            localDataNext = workItemAux + 1;
                            localDataAlt = ((workItemAlt / (workItemAux + 1)) < 64) ? workItemSlot12 : 0;
                            workItemNext = workItemAlt / (workItemAux + 1);
                            workItemAux = workItemAux + 1;
                        }
                        if (workItemNext > 62) break stepGuard;
                        workItemAlt = ((4294967296) >> ((workItemNext + 1) & 63)) << ((workItemNext + 1) & 63);
                        break stepGuardSecond;
                    }
                    localDataAux = workItem;
                    Memory.writeBlock128(localDataExtra, Memory.readBlock128("@"));
                    Memory.writeBlock128(localDataFifth, simd_splat_gpr(2));
                    Memory.writeBlock128(localDataSixth, Memory.readBlock128(PlantSnapPea.staticDescriptorPrimary));
                    Memory.writeBlock128(localDataEighth, Memory.readBlock128(PlantSnapPea.staticDescriptorSecondary));
                    queryResult = Engine.executeHelperVariant52(localDataAux);
                    result = queryResult;
                }
                return result;
            }
            workItemAlt = 0;
        }
        do {
            queryResultNext = Engine.executeHelperVariant52(localDataSeventh);
            result = queryResultNext;
        } while (result >= workItemFifth);
        return Memory.readInt64(context) + result;
    }

    static processPlantfoodOn(zombie) {
        let localData = 0;
        localData = Sexy_Delegate1_std_string_const.ClassDescriptor;
        PopAnimRig.playClip(zombie, "plantfood_on", 0, localData);
        Memory.writeInt32(zombie, 588, 1);
        return 1;
    }

    static processGumnutStepSeventh(target) {
        let board = Board.getCurrent();
        return Engine.executeHelperVariant359(board, target);
    }

    static processBoomFlowerStepFourth() {
        let result = 0;
        let queryResult = PlantType.processTypeStepFifth();
        result = queryResult;
        if (result != 0) {
            return Memory.readFloat32(result, 8);
        }
        return 0.0;
    }

    static getStaticClassVariant2() {
        if (!PirateStage._cachedRtClass) {
            PirateStage._cachedRtClass = RtClass.create("PirateStage", PlantFramework.getStaticClass());
            PirateStage.registerReflection();
        }
        return PirateStage._cachedRtClass;
    }

    static registerReflectionVariant7() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PirateStage", 0);
        }
    }

    static processSnapPeaStepVariant13(zombie, target) {
        let workItem = (Memory.readInt32((Memory.readInt64(zombie, 168)) + (target << 2))) != 0;
        return workItem;
    }

    static processSnapPeaStepVariant14() {
        return 5;
    }

    static playFoodApplySound(zombie) {
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResultNext = 0, computedMetricAlt = 0, workItemAlt = 0, computedMetricAux = 0, queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, typeDirectory = 0, resolvedEntity = 0, workItemNext = 0;
        let computedMetricNext = 0.0;
        result = zombie;
        if ((result.gridItemPropsRef) == 0) {
            Memory.writeUint8(zombie, 296, 1);
            resolvedEntity = queryResult;
            typeDirectory = WeakRef.resolve(zombie + 288);
            Engine.executeHelperVariant776(computedMetric, 1);
            Engine.executeHelperVariant301(resolvedEntity, computedMetric);
            resolvedEntity = WeakRef.resolve(typeDirectory);
            PlantSnapPea.processPlantfoodOn(typeDirectory);
            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
            resolvedEntity = Memory.readInt64(zombie, 432);
            if (typeDirectory == 0) {
                allocatedBuffer = Memory.allocate(104);
                Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItemNext, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                typeDirectory = allocatedBuffer;
            }
            computedMetricNext = typeDirectory.entityFlags + 0.75;
            if (!((Memory.readUint8((Memory.readInt64(zombie, 408)) + 4)) != 0) || !(Memory.readFloat32(resolvedEntity, 68) >= computedMetricNext)) {
                if (typeDirectory == 0) {
                    allocatedBufferNext = Memory.allocate(104);
                    Memory.fill(allocatedBufferNext, 0, 104);
                    Memory.writeInt64(workItemNext, 16, allocatedBufferNext);
                    Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                    typeDirectory = allocatedBufferNext;
                }
                Memory.writeFloat32(resolvedEntity, 68, computedMetricNext);
                Memory.writeInt32(resolvedEntity, 64, (typeDirectory.entityFlags));
                Memory.writeUint8(Memory.readInt64(zombie, 480), 1);
                Memory.writeUint8((Memory.readInt64(zombie, 408)) + 4, 1);
                Engine.executeHelperVariant578(zombie);
                zombie.playSleepOrDisableAnim(4);
            }
            queryResultNext = engine.messageRouter.destroyAndFree(PlantSnapPea.staticDescriptorPrimary);
            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
            workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
            typeDirectory = engine.messageRouter;
            resolvedEntity = Memory.readInt64(queryResultNext);
            workItemNext = Memory.readInt64(queryResultNext, 8);
            if (resolvedEntity != workItemNext) {
                do {
                    resolvedEntity.registerOrSerializeFields(zombie);
                    resolvedEntity = resolvedEntity + 48;
                } while (workItemNext != resolvedEntity);
                workItem = Memory.readInt32(typeDirectory, 80);
            }
            Memory.writeInt32(typeDirectory, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                MessageRouter.flushDeferred(typeDirectory);
            }
            computedMetricAlt = (Memory.readInt64(zombie, 128)).executePlantAction(Memory.readInt32(zombie, 300), zombie.hasCustomAnimRig, Memory.readInt32(zombie, 308));
            workItemAlt = (Memory.readFloat32(zombie, 168) > computedMetricAlt) ? (Memory.readFloat32(zombie, 168)) : computedMetricAlt;
            Memory.writeFloat32(zombie, 164, workItemAlt);
            computedMetricAux = BoardEntity.playSound(zombie, "Play_FoodApply", 0.0, computedMetricAlt);
            result = computedMetricAux;
        }
        return result;
    }

    static getStaticClassVariant3() {
        if (!EffectObject._cachedRtClass) {
            EffectObject._cachedRtClass = RtClass.create("EffectObject", PlantFramework.getStaticClass());
            EffectObject.registerReflection();
        }
        return EffectObject._cachedRtClass;
    }

    static registerReflectionVariant8() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("EffectObject", 288);
        }
    }

    static processEscapeRootStepVariant21(zombie) {
        let computedMetric = {};
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = Engine.executeHelperVariant212(zombie);
        let queryResultNext = PlantType.processTypeStepSeventh(queryResult, zombie);
        workItem = queryResultNext;
        if (workItem <= -2) {
            localData = 0;
            localDataNext = 0;
            PlantType.processLoDCostumes(zombie, computedMetric, 3);
            result = localData;
            if (result != localDataNext) {
                workItem = Memory.readInt32(result);
            } else {
                if (result == 0) return (workItem);
            }
            localDataNext = result;
            Memory.release(result);
        }
        return workItem;
    }

    static processLoDCostumes(zombie, target, context) {
        let queryResultAlt = 0, queryResultAux = 0, workItemSlot11 = 0, workItemSlot12 = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let queryResult = Engine.executeHelperVariant143(zombie);
        let queryResultNext = Engine.executeHelperVariant144(queryResult, "LoDCostumes");
        result = queryResultNext;
        workItemSixth = context;
        workItemSeventh = queryResultNext;
        if (((workItemSeventh) & 1) != 0) {
            queryResultAlt = Engine.executeHelperVariant212();
            queryResultAux = Engine.executeHelperVariant697();
            result = queryResultAux;
            workItemSeventh = queryResultAlt;
            workItemEighth = queryResultAux;
            workItemNinth = Memory.readInt64(queryResultAux, 40);
            if (result.gridCol != result.prevPositionX) {
                workItemTenth = zombie + 1;
                do {
                    workItemSlot11 = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
                    workItemSlot12 = (((workItemNinth.gridCol) & 1) == 0) ? ((workItemNinth.gridCol) >> 1) : Memory.readInt64((workItemNinth + 40) + 8);
                    workItemNext = workItemSlot11;
                    workItemAlt = (Memory.readUint8(zombie)) >> 1;
                    workItemAux = workItemNinth + 40;
                    workItemExtra = Memory.readUint8(zombie);
                    workItemFifth = workItemNinth.gridCol;
                    stepGuardSecond: {
                        if (workItemNext == workItemSlot12) {
                            result = (((workItemExtra) & 1) == 0) ? workItemTenth : Memory.readInt64(zombie, 16);
                            workItem = (((workItemFifth) & 1) != 0) ? workItemNinth.velocityX : (workItemAux + 1);
                            stepGuard: {
                                if (((workItemExtra) & 1) == 0) {
                                    if (workItemNext == 0) break stepGuard;
                                    workItemAlt = -workItemAlt;
                                    workItemAux = workItemTenth;
                                    do {
                                        if ((Memory.readUint8(workItemAux)) != (Memory.readUint8(workItem))) break stepGuardSecond;
                                        workItem = workItem + 1;
                                        workItemAlt = workItemAlt + 1;
                                        workItemAux = workItemAux + 1;
                                    } while (workItemAlt != 0);
                                } else {
                                    if (workItemNext != 0) {
                                        queryResultExtra = Memory.compare();
                                        result = queryResultExtra;
                                        if (result != 0) break stepGuardSecond;
                                    }
                                }
                            }
                            queryResultFifth = Plant.processEntityStepFifth(workItemSeventh, workItemNinth.positionZ);
                            result = queryResultFifth;
                            if ((result & 1) != 0) {
                                if (((Memory.readInt32(workItemNinth, 136)) & (workItemSixth)) != 0) {
                                    workItemAlt = Memory.readInt64(target, 8);
                                    if (workItemAlt < (Memory.readInt64(target, 16))) {
                                        Memory.writeInt64(workItemAlt, workItemNinth);
                                        Memory.writeInt64(target, 8, (Memory.readInt64(target, 8) + 8));
                                    } else {
                                        queryResultSixth = Plant.processEntityStepVariant20(target, computedMetric);
                                        result = queryResultSixth;
                                    }
                                }
                            }
                        }
                    }
                    workItemNinth = workItemNinth + 144;
                } while (workItemNinth != workItemEighth.prevPositionX);
            }
        }
        return result;
    }

}
