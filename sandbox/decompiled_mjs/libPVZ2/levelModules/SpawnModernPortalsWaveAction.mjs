/**
 * SpawnModernPortalsWaveAction extends SpawnGridItemsWaveAction
 * Hierarchy: SpawnModernPortalsWaveAction -> SpawnGridItemsWaveAction -> WaveAction -> GameObject -> RtObject
 */
"use strict";

export class SpawnModernPortalsWaveAction extends SpawnGridItemsWaveAction {
    constructor() {
        super();
    }

    getRtClass() {
        return this.getStaticClassVariant2();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = WaveAction.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    getModuleProps(target) {
        let queryResultNext = 0, rtClass = 0, isMatch = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, resolvedEntity = 0, workItemNext = 0;
        let localData = 0;
        let queryResult = this.onFlagWaveTriggered(localData);
        result = queryResult;
        entityWeakRef = target;
        if (workItem != workItemNext) {
            do {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, workItem);
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                Engine.executeHelperVariant645(resolvedEntity, target);
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                queryResultNext = SpawnModernPortalsWaveAction.processTypeLilyPadStepSeventh(resolvedEntity, 1);
                resolvedEntity = queryResultNext;
                if (resolvedEntity != 0) {
                    rtClass = SpawnModernPortalsWaveAction.getStaticClass();
                    isMatch = resolvedEntity.isInstanceOf(rtClass);
                    result = ((isMatch & 1) != 0) ? resolvedEntity : 0;
                } else {
                    result = 0;
                }
                SpawnModernPortalsWaveAction.processSpawnModernPortalsWaveActionStepSecondary(result, target);
                queryResultAlt = WeakRef.clear(entityWeakRefNext);
                result = queryResultAlt;
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        if (workItem != 0) {
            if (target != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = localData;
                queryResultAux = Memory.release(result);
                return queryResultAux;
            }
            result = workItem;
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        return result;
    }

    onWaveStarted(target) {
        let queryResult = SpawnModernPortalsWaveAction.processSpawnModernPortalsWaveActionStepTertiary();
        Memory.writeInt64((target + 356), Memory.readInt64(queryResult, 232));
        Memory.writeInt32(target, 364, (Memory.readInt32(queryResult, 240)));
        return queryResult;
    }

    onFlagWaveTriggered(outResult) {
        let queryResultAlt = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let queryResult = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, entityWeakRefNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, entityWeakRefAlt = 0, localDataNext = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let queryResultNext = SpawnModernPortalsWaveAction.processSpawnModernPortalsWaveActionStepTertiary();
        queryResultNext.blocksWaveProgression(computedMetric);
        entityWeakRef = outResult;
        workItemNext = outResult + 8;
        shouldJumpFirst = false;
        enterBranchThird = false;
        while (true) {
            if (!enterBranchThird && (workItem == workItemAlt)) {
            } else {
                enterBranchThird = false;
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, workItem);
                localDataNext = Memory.readInt32(workItem, 8);
                if ((Memory.readInt32(workItem, 8)) < 1) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    workItemAux = 0;
                    do {
                        entityWeakRefNext = Memory.readInt64(entityWeakRef, 8);
                        if (entityWeakRefNext != Memory.readInt64(entityWeakRef, 16)) {
                            WeakRef.initEmpty(entityWeakRefNext);
                            WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
                            Memory.writeInt64(workItemNext, (Memory.readInt64(workItemNext) + 8));
                        } else {
                            SpawnModernPortalsWaveAction.processSpawnGravestonesWaveActionStep(entityWeakRef, entityWeakRefAlt);
                        }
                        workItemAux = (workItemAux) + 1;
                    } while (workItemAux < localDataNext);
                    shouldJumpFirst = true;
                }
            }
            enterBranchSecond = Boolean(shouldJumpFirst);
            do {
                if (!enterBranchSecond) {
                    queryResultAlt = SpawnModernPortalsWaveAction.processSpawnGravestonesWaveActionStepSixth(Memory.readInt64(entityWeakRef), Memory.readInt64(workItemNext));
                    result = queryResultAlt;
                    if (workItem != 0) {
                        if (entityWeakRef != workItem) {
                            do {
                                WeakRef.clear(entityWeakRef - 16);
                                entityWeakRef = entityWeakRef - 16;
                            } while (workItem != entityWeakRef);
                            result = localData;
                            queryResult = Memory.release(result);
                            return queryResult;
                        }
                        result = workItem;
                        queryResult = Memory.release(result);
                        result = queryResult;
                    }
                    return result;
                }
                WeakRef.clear(entityWeakRefAlt);
                workItem = workItem + 16;
            } while (workItem == workItemAlt);
            enterBranchThird = true; continue;
            break;
        }
    }

    static getStaticClass() {
        if (!GridItemZombiePortalProps._cachedRtClass) {
            GridItemZombiePortalProps._cachedRtClass = RtClass.create("GridItemZombiePortalProps", SpawnGridItemsWaveAction.getStaticClass());
            GridItemZombiePortalProps.registerReflection();
        }
        return GridItemZombiePortalProps._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("NonRandomInOrder", 376);
        }
    }

    static processSpawnModernPortalsWaveActionStep(actionHandler, target) {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0;
        Memory.writeInt64(actionHandler, ObjectTypeDescriptor.ClassDescriptor);
        Memory.writeInt64((actionHandler + 8), 0);
        Memory.writeInt64(actionHandler, 16, 0);
        Memory.writeInt64(actionHandler, 24, 0);
        result = actionHandler;
        workItem = target + 8;
        workItemNext = actionHandler + 8;
        shouldJumpFourth = false;
        stepGuardSecond: {
            shouldJumpThird = false;
            stepGuard: {
                shouldJumpSecond = false;
                if (((Memory.readUint8(workItem)) & 1) == 0) {
                    Memory.writeInt64(actionHandler, 16, Memory.readInt64(workItem, 16));
                    Memory.writeBlock128(actionHandler, Memory.readBlock128(workItem));
                } else {
                    workItemAlt = Memory.readInt64(target, 16);
                    if (workItemAlt >= -16) break stepGuard;
                    targetX = target.positionX;
                    shouldJumpFirst = false;
                    if (workItemAlt < 23) {
                        Memory.writeUint8(actionHandler, (workItemAlt << 1));
                        workItemNext = actionHandler + 1;
                        if (workItemAlt != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                        Memory.writeInt64(actionHandler, 16, workItemAlt);
                        Memory.writeInt64(actionHandler, 24, allocatedBuffer);
                        Memory.writeInt64(actionHandler, 8, (((workItemAlt + 16) & 18446744073709551600) | 1));
                        workItemNext = allocatedBuffer;
                        queryResult = Memory.copy(workItemNext, targetX, workItemAlt);
                        result = queryResult;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeUint8(workItemNext + workItemAlt, 0);
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    Memory.writeInt64(actionHandler, BasicZombieWeights.ClassDescriptor);
                    Memory.writeInt64((actionHandler + 32), 0);
                    Memory.writeInt64(actionHandler, 40, 0);
                    Memory.writeInt64(actionHandler, 48, 0);
                    workItem = target + 32;
                    workItemNext = actionHandler + 32;
                    if (((Memory.readUint8(workItem)) & 1) == 0) {
                        Memory.writeInt64(workItemNext, 16, Memory.readInt64(workItem, 16));
                        Memory.writeBlock128(workItemNext, Memory.readBlock128(workItem));
                    } else {
                        workItemAlt = target.gridCol;
                        if (workItemAlt >= -16) break stepGuardSecond;
                        targetX = target.prevPositionX;
                        if (workItemAlt < 23) {
                            Memory.writeUint8(workItemNext, (workItemAlt << 1));
                            workItemNext = workItemNext + 1;
                            if (workItemAlt != 0) {
                                queryResultNext = Memory.copy(workItemNext, targetX, workItemAlt);
                                result = queryResultNext;
                                Memory.writeUint8(workItemNext + workItemAlt, 0);
                                Memory.writeInt32(actionHandler, 56, (target.velocityX));
                                return result;
                            }
                            Memory.writeUint8(workItemNext + workItemAlt, 0);
                            Memory.writeInt32(actionHandler, 56, (target.velocityX));
                            return result;
                        }
                        allocatedBufferNext = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                        Memory.writeInt64(actionHandler, 40, workItemAlt);
                        Memory.writeInt64(actionHandler, 48, allocatedBufferNext);
                        Memory.writeInt64(actionHandler, 32, (((workItemAlt + 16) & 18446744073709551600) | 1));
                        workItemNext = allocatedBufferNext;
                        queryResultNext = Memory.copy(workItemNext, targetX, workItemAlt);
                        result = queryResultNext;
                        Memory.writeUint8(workItemNext + workItemAlt, 0);
                    }
                    Memory.writeInt32(actionHandler, 56, (target.velocityX));
                    return result;
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                RuntimeError.throwLengthError(actionHandler);
            }
        }
        RuntimeError.throwLengthError(workItemNext);
    }

    static processSpawnModernPortalsWaveActionStepSecondary(actionHandler, target) {
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, computedMetric = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, computedMetricNext = 0, workItemAlt = 0;
        let typeDirectory = 0, localData = 0, entityWeakRef = 0;
        result = actionHandler;
        computedMetric = actionHandler.gridCellX;
        computedMetricNext = actionHandler.gridItemTypeRef;
        if (result.gridCellX != result.gridItemTypeRef) {
            typeDirectory = ObjectTypeDirectory_ZombieType.ClassDescriptor;
            workItem = localData + 32;
            do {
                SpawnModernPortalsWaveAction.processSpawnModernPortalsWaveActionStep(localData, computedMetric);
                resolvedEntity = Memory.readInt64(workItemAlt, 1568);
                if (resolvedEntity == 0) {
                    allocatedBuffer = Memory.allocate(64);
                    Memory.writeInt64(allocatedBuffer, 24, 0);
                    Memory.writeInt64(allocatedBuffer, 32, 0);
                    Memory.writeInt64(workItemAlt, 1568, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, typeDirectory);
                    Memory.writeInt64((allocatedBuffer + 16), 0);
                    Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
                    Memory.writeInt64(allocatedBuffer, 40, 0);
                    Memory.writeInt64(allocatedBuffer, 48, 0);
                    Memory.writeUint8(allocatedBuffer, 56, 0);
                    Memory.writeInt32(allocatedBuffer, 60, -1);
                    resolvedEntity = allocatedBuffer;
                }
                queryResult = Engine.executeHelperVariant57((resolvedEntity + 8), workItem);
                workItemNext = queryResult;
                if ((resolvedEntity + 16) != workItemNext) {
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (workItemNext + 56));
                } else {
                    WeakRef.initEmpty(entityWeakRef);
                }
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                Engine.executeHelperVariant469(resolvedEntity, target);
                WeakRef.clear(entityWeakRef);
                queryResultNext = Sexy_RtObject.prototype.destroy.call(localData);
                result = queryResultNext;
                computedMetric = computedMetric + 64;
            } while (computedMetricNext != computedMetric);
        }
        return result;
    }

    static processTypeLilyPadStep(actionHandler, target, context, options) {
        let entityWeakRef = {};
        let queryResult = Board.createBoardEffect(target, context, options);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        GridItemGravestoneZombieTimeSpawner.processObject(actionHandler, queryResult);
        WeakRef.copyAssign((queryResult + 8), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static processSpawnGravestonesWaveActionStep(actionHandler, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemFifth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItemAlt = 0, entityWeakRefAlt = 0, workItemAux = 0, workItemExtra = 0;
        workItem = ((Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 3) + 1;
        workItemNext = Memory.readInt64(actionHandler);
        entityWeakRefNext = (Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 3;
        workItemAlt = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(actionHandler, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemExtra = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemExtra == 0) {
                            entityWeakRef = 0;
                            break stepGuard;
                        }
                        if ((workItemExtra >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemExtra = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemExtra << 3);
                entityWeakRef = allocatedBuffer;
            }
            WeakRef.initEmpty(entityWeakRef + (entityWeakRefNext << 3));
            queryResultNext = WeakRef.copyAssign((entityWeakRef + (entityWeakRefNext << 3)), target);
            result = queryResultNext;
            workItemFifth = entityWeakRefNext;
            entityWeakRefNext = entityWeakRef + (entityWeakRefNext << 3);
            workItemAlt = (entityWeakRef + (workItemFifth << 3)) + 8;
            entityWeakRefAlt = Memory.readInt64(actionHandler);
            workItemAux = Memory.readInt64(actionHandler, 8);
            if (workItemAux != entityWeakRefAlt) {
                do {
                    WeakRef.initEmpty(entityWeakRefNext - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRefNext - 8), (workItemAux - 8));
                    result = queryResultAlt;
                    entityWeakRefNext = entityWeakRefNext - 8;
                    workItemAux = workItemAux - 8;
                } while (entityWeakRefAlt != workItemAux);
                entityWeakRefAlt = Memory.readInt64(actionHandler, 8);
                workItemAux = Memory.readInt64(actionHandler);
            } else {
                workItemAux = entityWeakRefAlt;
            }
            Memory.writeInt64(actionHandler, entityWeakRefNext);
            Memory.writeInt64(actionHandler, 8, workItemAlt);
            Memory.writeInt64(actionHandler, 16, (entityWeakRef + (workItemExtra << 3)));
            if (entityWeakRefAlt != workItemAux) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefAlt - 8);
                    result = queryResultAux;
                    entityWeakRefAlt = entityWeakRefAlt - 8;
                } while (workItemAux != entityWeakRefAlt);
            }
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(actionHandler);
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SpawnGridItemsWaveAction", 24);
        }
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(SpawnModernPortalsWaveAction.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(SpawnModernPortalsWaveAction.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(SpawnModernPortalsWaveAction.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1464, rtClassNext);
                rtClassAlt = WaveAction.getStaticClass();
                rtClassNext.initializeRtClass("SpawnGridItemsWaveAction", rtClassAlt, SpawnGridItemsWaveAction.createInstance);
                SpawnModernPortalsWaveAction.registerReflectionVariant2();
                workItem = Memory.readInt64(workItemAux, 1464);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "SpawnModernPortalsWaveAction", workItem, SpawnModernPortalsWaveAction.createInstance);
            SpawnModernPortalsWaveAction.registerReflectionVariant3();
            result = Memory.readInt64(SpawnModernPortalsWaveAction.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SpawnModernPortalsWaveAction", 24);
        }
    }

    static processSpawnGravestonesWaveActionStepSixth(actionHandler, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRefNext = 0;
        result = actionHandler;
        entityWeakRef = actionHandler;
        workItem = target;
        workItemAlt = target - actionHandler;
        if ((workItem - result) >= 9) {
            Memory.writeBlock128(localDataNext, Memory.readBlock128(SpawnModernPortalsWaveAction.staticDescriptorPrimary));
            NativeRuntime.std_rs_get(localData);
            workItemNext = target - 8;
            if (workItemNext > actionHandler) {
                workItemAlt = (workItemAlt >> 3) - 1;
                do {
                    entityWeakRefNext = 0;
                    queryResult = Engine.executeHelperVariant65(localDataNext, localData, entityWeakRefNext);
                    workItem = queryResult;
                    if (workItem != 0) {
                        WeakRef.copyHandle(entityWeakRefNext, entityWeakRef);
                        WeakRef.assign(entityWeakRef, (entityWeakRef + (workItem << 3)));
                        WeakRef.assign((entityWeakRef + (workItem << 3)), entityWeakRefNext);
                        WeakRef.clear(entityWeakRefNext);
                    }
                    entityWeakRef = entityWeakRef + 8;
                    workItemAlt = workItemAlt - 1;
                } while (workItemNext > entityWeakRef);
            }
            queryResultNext = NativeRuntime.std_rs_default_rs_default_dtor(localData);
            result = queryResultNext;
        }
        return result;
    }

    processSpawnModernPortalsWaveActionStepTertiary() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.propertySheetPtr, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRef);
                return workItem;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        return workItem;
    }

    static processOverrideZombieLevel(actionHandler, target) {
        let allocatedBuffer = 0, allocatedBufferNext = 0, computedMetricNext = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        workItem = target;
        workItemAlt = (actionHandler + (target << 3)) + 16;
        if (Memory.readInt64((actionHandler + (workItem << 3)) + 16) != 0) {
            return Memory.readInt64(workItemAlt);
        }
        if ((workItem) != 2) {
            if ((workItem) != 1) {
                if ((workItem) != 0) {
                    return Memory.readInt64(workItemAlt);
                }
                allocatedBuffer = Memory.allocate(72);
                GridItemGravestoneZombieTimeSpawner.processGravestoneZombieTimeSpawnerStepSixth(allocatedBuffer, "OverrideZombieLevel");
                workItemNext = allocatedBuffer;
                Memory.writeInt64(workItemAlt, workItemNext);
                if ((localData & 1) == 0) {
                return Memory.readInt64(workItemAlt);
                }
                Memory.release(localDataNext);
                return Memory.readInt64(workItemAlt);
            }
            allocatedBufferNext = Memory.allocate(72);
            computedMetricNext = "OverrideGridItemLevel";
            GridItemGravestoneZombieTimeSpawner.processGravestoneZombieTimeSpawnerStepSixth(allocatedBufferNext, computedMetric);
            workItemNext = allocatedBufferNext;
            Memory.writeInt64(workItemAlt, workItemNext);
            if ((localData & 1) == 0) {
            return Memory.readInt64(workItemAlt);
            }
            Memory.release(localDataNext);
            return Memory.readInt64(workItemAlt);
        }
        let allocatedBufferAlt = Memory.allocate(72);
        localData = 0;
        localDataNext = 0;
        GridItemGravestoneZombieTimeSpawner.processGravestoneZombieTimeSpawnerStepSixth(allocatedBufferAlt, "OverridePlantMasteryLevelOnAll");
        workItemNext = allocatedBufferAlt;
        Memory.writeInt64(workItemAlt, workItemNext);
        if ((localData & 1) == 0) {
            return Memory.readInt64(workItemAlt);
        }
        Memory.release(localDataNext);
        return Memory.readInt64(workItemAlt);
    }

    static processTypeLilyPadStepSecondary(context) {
        let queryResultNext = 0, queryResultAlt = 0, entityWeakRef = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, computedMetricNext = 0, computedMetricAlt = 0, workItemAux = 0, workItemExtra = 0;
        let queryResult = GridItemGravestoneZombieTimeSpawner.processGravestoneZombieTimeSpawnerStepVariant11();
        result = queryResult;
        workItemExtra = context;
        shouldJumpStep12 = false;
        if (result != 0) {
            computedMetric = result.prevPositionX;
            shouldJumpStep11 = false;
            if (computedMetric != 0) {
                workItem = computedMetric - 1;
                workItemNext = (computedMetric - 1) & computedMetric;
                workItemAlt = workItemExtra;
                stepGuard: {
                    if ((workItem & computedMetric) != 0) {
                        computedMetricNext = workItemAlt;
                        if (computedMetric > computedMetricNext) break stepGuard;
                        computedMetricNext = workItemAlt - ((workItemAlt / computedMetric) * computedMetric);
                    } else {
                        computedMetricNext = workItem & workItemAlt;
                    }
                }
                computedMetricAlt = Memory.readInt64((result.gridCol) + (computedMetricNext << 3));
                shouldJumpStep10 = false;
                if (computedMetricAlt != 0) {
                    computedMetricAlt = Memory.readInt64(computedMetricAlt);
                    shouldJumpStep9 = false;
                    if (computedMetricAlt != 0) {
                        do {
                            workItemAux = Memory.readInt64(computedMetricAlt, 8);
                            shouldJumpSecond = false;
                            if (workItemAux == workItemAlt) {
                                if ((Memory.readInt32(computedMetricAlt, 16)) != (workItemExtra)) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    WeakRef.initEmpty(entityWeakRef);
                                    queryResultNext = WeakRef.copyAssign(entityWeakRef, (computedMetricAlt + 24));
                                    queryResultAlt = GridItemGravestoneZombieTimeSpawner.processGravestoneZombieTimeSpawnerStepSeventh(queryResultNext, entityWeakRef);
                                    WeakRef.clear(entityWeakRef);
                                    return queryResultAlt;
                                }
                            }
                            enterBranchThird = Boolean(shouldJumpSecond);
                            if (!enterBranchThird) {
                                shouldJumpFirst = false;
                            }
                            enterBranchFourth = false;
                            shouldJumpEighth = false;
                            shouldJumpStep16 = false;
                            while (true) {
                                shouldJumpSeventh = false;
                                shouldJumpStep15 = false;
                                if (enterBranchFourth || (enterBranchThird || (workItemNext != 0))) {
                                    enterBranchFifth = Boolean(enterBranchFourth);
                                    shouldJumpSixth = false;
                                    if (!enterBranchFifth) {
                                        if (enterBranchThird) {
                                            shouldJumpSixth = true;
                                        }
                                        if (!shouldJumpSixth) {
                                            if (workItemAux < computedMetric) {
                                                shouldJumpFirst = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpSixth) {
                                        shouldJumpSeventh = true;
                                    }
                                    shouldJumpStep14 = false;
                                    if (!shouldJumpSeventh) {
                                        shouldJumpStep13 = false;
                                        if (enterBranchFifth || (!shouldJumpFirst)) {
                                            if (!enterBranchFifth) {
                                                if ((workItemAux - ((workItemAux / computedMetric) * computedMetric)) != computedMetricNext) {
                                                    return 0;
                                                }
                                            }
                                            enterBranchFourth = false;
                                            computedMetricAlt = Memory.readInt64(computedMetricAlt);
                                            if (computedMetricAlt != 0) {
                                                shouldJumpStep13 = true;
                                            }
                                            if (!shouldJumpStep13) {
                                                return 0;
                                            }
                                        }
                                        if (shouldJumpStep13) {
                                            shouldJumpStep14 = true;
                                        }
                                    }
                                    if (shouldJumpStep14) {
                                        shouldJumpStep15 = true;
                                    }
                                }
                                if (shouldJumpStep15) {
                                    shouldJumpStep16 = true;
                                    break;
                                }
                                if (shouldJumpSeventh) {
                                    shouldJumpEighth = true;
                                    break;
                                }
                                if (!shouldJumpFirst) {
                                    workItemAux = workItemAux & workItem;
                                }
                                if (workItemAux == computedMetricNext) {
                                    enterBranchFourth = true;
                                    continue;
                                }
                                break;
                            }
                        } while (shouldJumpStep16);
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
            }
            if (shouldJumpStep11) {
                shouldJumpStep12 = true;
            }
        }
        return 0;
    }

    static processTypeLilyPadStepTertiary(actionHandler, target, context, options) {
        let entityWeakRefNext = 0;
        let entityWeakRef = 0, localData = 0;
        localData = options;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        let queryResult = GridItemGravestoneZombieTimeSpawner.processGravestoneZombieTimeSpawnerStepEighth(actionHandler, context);
        let entityWeakRefAlt = GridItemGravestoneZombieTimeSpawner.processGravestoneZombieTimeSpawnerStepVariant9(queryResult, localData);
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign(entityWeakRefAlt, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRefNext);
        return queryResultNext;
    }

    static processTypeLilyPadStepFourth(actionHandler, target, context) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0;
        result = actionHandler;
        workItem = context;
        workItemNext = Memory.readInt64(target, 16);
        targetX = target.positionX;
        if (workItemNext != targetX) {
            do {
                queryResult = GridItemGravestoneZombieTimeSpawner.processGravestoneZombieTimeSpawnerStepVariant10(actionHandler, target, (workItem), workItemNext);
                result = queryResult;
                workItemNext = workItemNext + 40;
            } while (targetX != workItemNext);
        }
        return result;
    }

    static processTypeLilyPadStepSeventh(actionHandler, target) {
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (actionHandler + 104));
        let queryResult = SpawnModernPortalsWaveAction.processTypeLilyPadStepEighth((actionHandler + 112), 1, entityWeakRef, (actionHandler + 8), target);
        WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static processTypeLilyPadStepEighth(target, context, options) {
        let resolvedEntity = 0, queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchNext = 0, queryResultFifth = 0, queryResultSixth = 0;
        let queryResultSeventh = 0, queryResultTenth = 0, queryResultSlot11 = 0, workItemFifth = 0, entityWeakRefAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = workItemFifth;
        workItemNext = target;
        workItemAux = context;
        if (workItem <= 1) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, context);
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            if ((resolvedEntity & 1) == 0) {
                workItemNext = 0;
                WeakRef.clear();
                return workItemNext;
            }
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRef);
            isMatch = WeakRef.isNull(entityWeakRef);
            workItem = queryResult;
            if ((isMatch & 1) != 0) {
                workItemNext = 0;
                WeakRef.clear(entityWeakRef);
                WeakRef.clear();
                return workItemNext;
            }
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result == 0) {
                workItemNext = 0;
                WeakRef.clear(entityWeakRef);
                WeakRef.clear();
                return workItemNext;
            }
            queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
            workItemNext = queryResultAux;
            WeakRef.clear(entityWeakRef);
            WeakRef.clear();
            return workItemNext;
        }
        workItemAlt = Memory.readInt64(SpawnModernPortalsWaveAction.staticDescriptorPrimary);
        if (workItemAlt == 0) {
            Memory.allocate(40);
            Engine.executeHelperVariant474();
            workItemAlt = Memory.readInt64(workItemExtra, 3328);
        }
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, context);
        let resolvedEntityNext = WeakRef.resolve(entityWeakRefAlt);
        stepGuard: {
            if ((resolvedEntityNext & 1) != 0) {
                queryResultExtra = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResultExtra, entityWeakRefAlt, entityWeakRef);
                isMatchNext = WeakRef.isNull(entityWeakRef);
                workItemAux = queryResultExtra;
                if ((isMatchNext & 1) != 0) {
                    workItemAux = 0;
                    WeakRef.clear(entityWeakRef);
                    break stepGuard;
                }
                queryResultFifth = WeakRef.getTableId(entityWeakRef);
                queryResultSixth = ObjectIdManager.getTable(workItemAux, queryResultFifth);
                result = queryResultSixth;
                if (result == 0) {
                    workItemAux = 0;
                    WeakRef.clear(entityWeakRef);
                    break stepGuard;
                }
                queryResultSeventh = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItemAux = queryResultSeventh;
                WeakRef.clear(entityWeakRef);
            } else {
                workItemAux = 0;
            }
        }
        let queryResultEighth = SpawnModernPortalsWaveAction.processOverrideZombieLevel(workItemAlt, (workItemNext));
        let queryResultNinth = SpawnModernPortalsWaveAction.processTypeLilyPadStepSecondary(queryResultEighth, options, (workItem));
        workItemNext = queryResultNinth;
        workItemAlt = queryResultEighth;
        if (workItemNext == 0) {
            queryResultTenth = workItemAux.getRtClass();
            queryResultSlot11 = SpawnModernPortalsWaveAction.processTypeLilyPadStep(workItemAux, queryResultTenth, 65, 1);
            SpawnModernPortalsWaveAction.processTypeLilyPadStepFourth(workItemAlt, queryResultSlot11, (workItem));
            SpawnModernPortalsWaveAction.processTypeLilyPadStepTertiary(workItemAlt, queryResultSlot11, options, (workItem));
            workItemNext = queryResultSlot11;
        }
        WeakRef.clear();
        return workItemNext;
    }

}
