/**
 * PlantCaulipower extends PlantFramework
 * Hierarchy: PlantCaulipower -> PlantFramework -> RtObject
 */
"use strict";

export class PlantCaulipower extends PlantFramework {
    constructor() {
        super();
        this.PlantfoodTargetedZombies = [];
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!PlantCaulipower._cachedRtClass) {
            PlantCaulipower._cachedRtClass = RtClass.create("PlantCaulipower", PlantFramework.getStaticClass());
            PlantCaulipower.registerReflection();
        }
        return PlantCaulipower._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantCaulipower.ClassDescriptor;
        workItem = this.PlantfoodTargetedZombies;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.PlantfoodTargetedZombies;
                this.cachedHandle = workItem;
                Memory.release(result);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantCaulipower.ClassDescriptor;
        workItem = this.PlantfoodTargetedZombies;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.PlantfoodTargetedZombies;
                this.cachedHandle = workItem;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let animRig = Plant.getAnimRig(this.plant);
        workItem = animRig;
        if (workItem != 0) {
            workItem = rt_dynamic_cast<PlantAnimRig_Caulipower>workItem;
        }
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        WeakRef.copyAssign((workItem + 1064), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = this.enterUnpoweredState();
        return queryResult;
    }

    updateCombatActions(target, context) {
        let queryResultNext = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let queryResult = this.canFireAtTargetsInLane();
        workItem = context;
        workItemNext = this;
        if ((queryResult & 1) != 0) {
            workItem = 0;
        } else {
            resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
            queryResultNext = Plant.updateCombatCooldowns(this.plant, target, (workItem));
            workItem = queryResultNext;
            if (workItem != 0) {
                workItem = rt_dynamic_cast<CaulipowerProjectile>workItem;
            }
            PlantCaulipower.processCaulipowerStepFifth(workItem, target);
            PlantCaulipower.getProps(workItem);
            Memory.writeUint8(workItem, 369, (Memory.readUint8(resolvedEntity, 480)));
            Memory.writeInt32(workItem, 372, (Memory.readInt32(resolvedEntity, 484)));
        }
        return workItem;
    }

    findPrimaryTarget() {
        return this.processCaulipowerStepFourth();
    }

    canActivatePlantFood() {
        let workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        PlantCaulipower.processCaulipowerStepFourth(entityWeakRef);
        WeakRef.initEmpty(entityWeakRefNext);
        let isMatch = WeakRef.areEqual(entityWeakRef, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        workItem = isMatch;
        return ((workItem) ^ 1) & 1;
    }

    finishPlantFood() {
        super.finishPlantFood();
        return this.enterUnpoweredState();
    }

    isUndergroundOrLowPlant() {
        return 0;
    }

    allowsMultiTileOccupancy() {
        return 0;
    }

    getFootprintTileDimensions() {
        return 21474836480;
    }

    getDefaultDisabledStateId() {
        return 2;
    }

    static processCaulipowerStep(zombie, target) {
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
            PlantChilibeanSubSystem._cachedRtClass = RtClass.create("PlantChilibeanSubSystem", PlantFramework.getStaticClass());
            PlantChilibeanSubSystem.registerReflection();
        }
        return PlantChilibeanSubSystem._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieFlatulence", 40);
        }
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
            ZombieGargantuar._cachedRtClass = RtClass.create("ZombieGargantuar", PlantFramework.getStaticClass());
            ZombieGargantuar.registerReflection();
        }
        return ZombieGargantuar._cachedRtClass;
    }

    static processBloomerangStep(zombie, duration, targetX, targetY) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        Memory.writeFloat32(zombie, 24, duration);
        Memory.writeFloat32(zombie, 28, targetX);
        Memory.writeInt32(zombie, 184, (Memory.readInt32(zombie, 180)));
        Memory.writeInt32(zombie, 132, (zombie.positionX));
        Memory.writeFloat64(zombie, 136, zombie.positionY);
        Memory.writeFloat32(zombie, 32, targetY);
        result = zombie;
        computedMetric = targetX;
        if (result.positionY != computedMetric) {
            queryResult = Engine.executeHelperVariant278(computedMetricNext);
            Memory.writeInt32(zombie, 180, queryResult);
            workItem = queryResult;
            if ((Memory.readInt32(zombie, 192)) == -1) {
                Memory.writeInt32(zombie, 192, (workItem));
            }
            queryResultNext = BoardEntity.computeRenderOrder(412000, (workItem), 0);
            Memory.writeInt32(zombie, 208, queryResultNext);
            result = queryResultNext;
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantCaulipower", 40);
        }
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
        PlantCaulipower.processCaulipowerStepTertiary(zombie, localDataFifth);
        zombie.getProjectileTypeOverride(2, 2048, localDataAux);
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
                    rtClass = PlantCaulipower.getStaticClass();
                    queryResultSixth = Board.spawnGridItemAtCell(board, rtClass);
                    WeakRef.initEmpty(entityWeakRefSixth);
                    WeakRef.copyAssign(entityWeakRefSixth, (resolvedEntity + 8));
                    WeakRef.initEmpty(entityWeakRefFifth);
                    WeakRef.copyAssign(entityWeakRefFifth, entityWeakRefSixth);
                    queryResultSeventh = PlantCaulipower.processCaulipowerStepSecondary(queryResultSixth, entityWeakRefFifth);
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
                PlantCaulipower.processCaulipowerStepSeventh(localData, entityWeakRefSixth);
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
                    PlantCaulipower.processCaulipowerStepSeventh(localData, entityWeakRefSixth);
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
                    PlantCaulipower.processCaulipowerStepSeventh(localData, entityWeakRefSixth);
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
                            queryResultEighth = PlantCaulipower.processCaulipowerStepSixth(entityWeakRefAlt, resolvedEntity);
                            if ((queryResultEighth & 1) == 0) {
                                resolvedEntityNext = WeakRef.resolve(resolvedEntity + 160);
                                if ((Memory.readUint8(resolvedEntityNext, 234)) != 0) {
                                    workItemAux = 0;
                                } else {
                                    if (resolvedEntity != 0) {
                                        queryResultNext = PlantCaulipower.getStaticClassVariant2();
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
                            PlantCaulipower.processCaulipowerStep(entityWeakRefSixth, localDataSeventh);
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
                            PlantCaulipower.processCaulipowerStep(entityWeakRefSixth, localDataSeventh);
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
                            PlantCaulipower.processCaulipowerStep(entityWeakRefSixth, localDataSeventh);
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

    static processCaulipowerStepFifth(zombie, target) {
        let queryResultNext = 0;
        let result = 0, entityWeakRef = 0, workItem = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        entityWeakRef = target;
        if (entityWeakRef != 0) {
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, (target + 8));
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
            entityWeakRef = entityWeakRefNext;
            workItem = 1;
        } else {
            WeakRef.initEmpty(entityWeakRefNext);
            entityWeakRef = entityWeakRefNext;
            workItem = 0;
        }
        WeakRef.assign((zombie + 376), entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        result = queryResult;
        if ((workItem) != 0) {
            queryResultNext = WeakRef.clear(entityWeakRefAlt);
            result = queryResultNext;
        }
        return result;
    }

    static getProps(zombie) {
        let workItem = 0;
        let props = Projectile.getPropertySheet(zombie);
        workItem = props;
        let workItemNext = rt_dynamic_cast<CaulipowerProjectileProps>workItem;
        let targetX = Memory.readFloat32(workItemNext, 640) + zombie.positionX;
        let targetY = Memory.readFloat32(workItemNext, 644) + zombie.positionY;
        return PlantCaulipower.processBloomerangStep(zombie, targetX, targetY, zombie.positionZ, Memory.readFloat32(workItemNext, 640));
    }

    static processCaulipowerStepSixth(zombie, target) {
        let queryResultNext = 0;
        let workItem = 0, resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        let queryResult = PlantCaulipower.processCaulipowerStepEighth((resolvedEntity + 504), target);
        if ((queryResult & 1) != 0) {
            workItem = 1;
        } else {
            queryResultNext = target.handleVirtualFrameworkStepSeventh();
            workItem = queryResultNext ^ 1;
        }
        return (workItem) & 1;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Caulipower", 1072);
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CaulipowerProjectile", 0);
        }
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CaulipowerProjectileProps", 648);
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

    static processCaulipowerStepEighth(zombie, target) {
        let workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, targetX = 0;
        workItemAux = queryResult;
        resolvedEntity = WeakRef.resolve(target + 160);
        workItemFifth = Memory.readInt64(zombie, 16);
        targetX = zombie.positionX;
        if (targetX != workItemFifth) {
            workItemSixth = (((Memory.readUint8(workItemAux, 8)) & 1) == 0) ? ((Memory.readUint8(workItemAux, 8)) >> 1) : Memory.readInt64(workItemAux, 16);
            workItemSeventh = (((Memory.readUint8(workItemAux, 8)) & 1) != 0) ? workItemAux.positionX : ((workItemAux + 8) + 1);
            workItemAux = workItemSixth;
            workItemExtra = workItemSeventh;
            do {
                workItemEighth = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                workItem = Memory.readUint8(workItemFifth);
                workItemNext = (Memory.readUint8(workItemFifth)) >> 1;
                stepGuard: {
                    if (workItemEighth == workItemAux) {
                        result = (((workItem) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                        if (((workItem) & 1) == 0) {
                            if (workItemAux == 0) {
                                workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                                resolvedEntity = workItemNinth;
                                return (resolvedEntity) ^ 1;
                            }
                            workItem = workItemFifth + 1;
                            workItemNext = -workItemNext;
                            workItemAlt = workItemExtra;
                            do {
                                if ((Memory.readUint8(workItem)) != (Memory.readUint8(workItemAlt))) break stepGuard;
                                workItem = workItem + 1;
                                workItemNext = workItemNext + 1;
                                workItemAlt = workItemAlt + 1;
                            } while (workItemNext != 0);
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            resolvedEntity = workItemNinth;
                            return (resolvedEntity) ^ 1;
                        }
                        if (workItemAux == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            resolvedEntity = workItemNinth;
                            return (resolvedEntity) ^ 1;
                        }
                        queryResultNext = Memory.compare(result, workItemExtra, workItemAux);
                        if (queryResultNext == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            resolvedEntity = workItemNinth;
                            return (resolvedEntity) ^ 1;
                        }
                    }
                }
                workItemFifth = workItemFifth + 24;
            } while (workItemFifth != targetX);
        }
        workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
        resolvedEntity = workItemNinth;
        return (resolvedEntity) ^ 1;
    }

}
