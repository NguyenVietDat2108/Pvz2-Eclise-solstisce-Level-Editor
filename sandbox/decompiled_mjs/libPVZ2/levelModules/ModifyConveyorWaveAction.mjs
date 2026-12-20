/**
 * ModifyConveyorWaveAction extends WaveAction
 * Hierarchy: ModifyConveyorWaveAction -> WaveAction -> GameObject -> RtObject
 */
"use strict";

export class ModifyConveyorWaveAction extends WaveAction {
    constructor() {
        super();
    }

    getRtClass() {
        if (!ModifyConveyorWaveAction._cachedRtClass) {
            ModifyConveyorWaveAction._cachedRtClass = RtClass.create("ModifyConveyorWaveAction", WaveAction.getStaticClass());
            ModifyConveyorWaveAction.registerReflection();
        }
        return ModifyConveyorWaveAction._cachedRtClass;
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

    handleVirtualGameObjectStep() {
        let localData = 0, localDataNext = 0;
        let workItem = Sexy_Delegate1_std_set_Sexy_RtWeakPtr_PlantType_const_std_less_Sexy_RtWeakPtr_PlantType_const_std_allocator_Sexy_RtWeakPtr_PlantType_const.ClassDescriptor;
        localDataNext = workItem + 16;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, ModifyConveyorWaveAction.staticDescriptorPrimary));
        let queryResult = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot148, localDataNext);
        return queryResult;
    }

    updateModule() {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0;
        let targetX = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, targetXNext = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0, localDataAux = 0, entityWeakRefNext = 0, localDataExtra = 0;
        localData = this;
        let queryResultNext = this.processModifyConveyorWaveActionStep();
        localDataNext = queryResultNext;
        workItemNext = Memory.readInt64(queryResultNext, 96);
        workItemAux = Memory.readInt64(queryResultNext, 88);
        shouldJumpSixth = false;
        shouldJumpStep12 = false;
        stepGuardSecond: {
            shouldJumpFifth = false;
            shouldJumpStep11 = false;
            stepGuard: {
                shouldJumpStep10 = false;
                if (workItemAux != workItemNext) {
                    workItemAlt = ModifyConveyorWaveAction.staticDescriptorPrimary;
                    workItemExtra = entityWeakRefNext + 8;
                    workItemSeventh = entityWeakRefNext + 32;
                    workItemNinth = engine.messageRouter;
                    shouldJumpStep9 = false;
                    do {
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, workItemAux);
                        Memory.writeInt64(workItemExtra, 8, 0);
                        Memory.writeInt64(workItemExtra, 16, 0);
                        Memory.writeInt64(workItemExtra, 0);
                        workItem = workItemAux + 8;
                        workItemSixth = Memory.readInt64(workItemNinth);
                        shouldJumpEighth = false;
                        if (((Memory.readUint8(workItem)) & 1) == 0) {
                            Memory.writeInt64(workItemExtra, 16, Memory.readInt64(workItem, 16));
                            Memory.writeBlock128(workItemExtra, Memory.readBlock128(workItem));
                        } else {
                            targetXNext = Memory.readInt64(workItemAux, 16);
                            if (targetXNext >= -16) break stepGuard;
                            targetX = workItemAux.positionX;
                            shouldJumpSeventh = false;
                            if (targetXNext < 23) {
                                localDataExtra = targetXNext << 1;
                                if (targetXNext != 0) {
                                    shouldJumpSeventh = true;
                                }
                            } else {
                                localDataAlt = targetX;
                                allocatedBuffer = Memory.allocate((targetXNext + 16) & 18446744073709551600);
                                localDataExtra = ((targetXNext + 16) & 18446744073709551600) | 1;
                                targetX = localDataAlt;
                                workItemEighth = allocatedBuffer;
                                Memory.copy(workItemEighth, targetX, targetXNext);
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                            if (!shouldJumpEighth) {
                                Memory.writeUint8(workItemEighth + targetXNext, 0);
                            }
                        }
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                            break;
                        }
                        Memory.writeBlock128(workItemSeventh + 12, Memory.readBlock128(workItemAux + 44));
                        Memory.writeBlock128(workItemSeventh, Memory.readBlock128(workItemAux + 32));
                        ModifyConveyorWaveAction.processModifyConveyorWaveActionStepSecondary(workItemSixth, workItemAlt, entityWeakRefNext);
                        WeakRef.clear(entityWeakRefNext);
                        workItemAux = workItemAux + 64;
                    } while (workItemNext != workItemAux);
                    if (shouldJumpStep9) {
                        shouldJumpStep10 = true;
                    }
                }
                if (shouldJumpStep10) {
                    shouldJumpStep11 = true;
                }
                if (!shouldJumpStep11) {
                    workItemNext = Memory.readInt64(localDataNext, 120);
                    workItemAux = Memory.readInt64(localDataNext, 112);
                    shouldJumpFourth = false;
                    if (workItemAux != workItemNext) {
                        localDataAlt = entityWeakRef + 9;
                        workItemAlt = entityWeakRef + 8;
                        workItemExtra = ModifyConveyorWaveAction.staticDescriptorSecondary;
                        workItemNinth = engine.messageRouter;
                        shouldJumpThird = false;
                        do {
                            WeakRef.initEmpty(entityWeakRef);
                            WeakRef.copyAssign(entityWeakRef, workItemAux);
                            Memory.writeInt64(workItemAlt, 8, 0);
                            Memory.writeInt64(workItemAlt, 16, 0);
                            Memory.writeInt64(workItemAlt, 0);
                            workItem = workItemAux + 8;
                            workItemFifth = Memory.readInt64(workItemNinth);
                            shouldJumpSecond = false;
                            if (((Memory.readUint8(workItem)) & 1) == 0) {
                                Memory.writeInt64(workItemAlt, 16, Memory.readInt64(workItem, 16));
                                Memory.writeBlock128(workItemAlt, Memory.readBlock128(workItem));
                            } else {
                                workItemSixth = Memory.readInt64(workItemAux, 16);
                                if (workItemSixth >= -16) break stepGuardSecond;
                                targetXNext = workItemAux.positionX;
                                shouldJumpFirst = false;
                                if (workItemSixth < 23) {
                                    localDataAux = workItemSixth << 1;
                                    if (workItemSixth != 0) {
                                        shouldJumpFirst = true;
                                    }
                                } else {
                                    allocatedBufferNext = Memory.allocate((workItemSixth + 16) & 18446744073709551600);
                                    localDataAux = ((workItemSixth + 16) & 18446744073709551600) | 1;
                                    workItemSeventh = allocatedBufferNext;
                                    Memory.copy(workItemSeventh, targetXNext, workItemSixth);
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    Memory.writeUint8(workItemSeventh + workItemSixth, 0);
                                }
                            }
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                                break;
                            }
                            ModifyConveyorWaveAction.processModifyConveyorWaveActionStepTertiary(workItemFifth, workItemExtra, entityWeakRef);
                            WeakRef.clear(entityWeakRef);
                            workItemAux = workItemAux + 32;
                        } while (workItemNext != workItemAux);
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                    if (!shouldJumpFifth) {
                        queryResult = ModifyConveyorWaveAction.processBeachStageEventZombieSpawnerStepFourth(localData);
                        return queryResult;
                    }
                }
            }
            if (shouldJumpStep11) {
                shouldJumpStep12 = true;
            }
            if (!shouldJumpStep12) {
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    RuntimeError.throwLengthError(workItemExtra);
                }
            }
        }
        RuntimeError.throwLengthError(workItemAlt);
    }

    getModuleProps(target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let resolvedEntity = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, workItem = 0, resolvedEntityNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let queryResultAux = ModifyConveyorWaveAction.processModifyConveyorWaveActionStep();
        computedMetric = queryResultAux;
        computedMetricNext = Memory.readInt64(queryResultAux, 88);
        workItem = queryResultAux;
        shouldJumpThird = false;
        if (computedMetric.facingDirection != computedMetric.renderScale) {
            workItemAlt = 0;
            workItemAux = 0;
            shouldJumpSecond = false;
            do {
                resolvedEntity = WeakRef.resolve(computedMetricNext + workItemAlt);
                workItemNext = computedMetricNext + workItemAlt;
                if ((resolvedEntity & 1) != 0) {
                    resolvedEntityNext = WeakRef.resolve(workItemNext);
                    if (resolvedEntityNext != 0) {
                        resolvedEntityNext = WeakRef.resolve(workItem.renderScale + workItemAlt);
                        resolvedEntityNext.handleVirtualGameObjectStep(target);
                    }
                }
                computedMetric = (workItem.renderScale + workItemAlt) + 8;
                computedMetricNext = workItem.renderScale + workItemAlt;
                computedMetricAlt = Memory.readUint8((workItem.renderScale + workItemAlt) + 8);
                shouldJumpFirst = false;
                if (((Memory.readUint8(computedMetric)) & 1) == 0) {
                    if ((computedMetricAlt >> 1) != 0) {
                        shouldJumpFirst = true;
                    }
                } else if (Memory.readInt64(computedMetricNext, 16) != 0) {
                    queryResult = ModifyConveyorWaveAction.processModifyConveyorWaveActionStepFourth();
                    queryResultNext = queryResult.handleVirtualGameObjectStepTertiary(target);
                    computedMetric = queryResultNext;
                    resolvedEntityNext = queryResult;
                    if (resolvedEntityNext != 0) {
                        queryResultAlt = resolvedEntityNext.destroyAndFree();
                        computedMetric = queryResultAlt;
                    }
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                    break;
                }
                computedMetricNext = workItem.renderScale;
                workItemAlt = workItemAlt + 64;
                workItemAux = workItemAux + 1;
            } while (((workItem.facingDirection - computedMetricNext) >> 6) > workItemAux);
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
        }
        return computedMetric;
    }

    static processBeachStageEventZombieSpawnerStepFourth(actionHandler) {
        let queryResultAux = 0, queryResultExtra = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        let resolvedEntityNext = WeakRef.resolve(actionHandler + 16);
        result = resolvedEntityNext;
        workItemNext = actionHandler + 16;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItemNext);
            result = queryResult;
            if (resolvedEntity != 0) {
                resolvedEntity = WeakRef.resolve(workItemNext);
                result = queryResultNext;
                if (resolvedEntity.velocityZ != resolvedEntity.maxBaseHealth) {
                    workItemAlt = queryResultAlt;
                    resolvedEntity = WeakRef.resolve(workItemNext);
                    Engine.executeHelperVariant66(localDataNext, (workItemNext + 64));
                    queryResultAux = ModifyConveyorWaveAction.processBeachStageEventZombieSpawnerStepFifth(resolvedEntity, ModifyConveyorWaveAction.staticDescriptorPrimary, localDataNext);
                    result = queryResultAux;
                    if (workItemNext != 0) {
                        workItem = localData;
                        if (workItem != workItemNext) {
                            resolvedEntity = workItem;
                            do {
                                resolvedEntity = resolvedEntity - 24;
                                if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItem - 8));
                                }
                                workItem = resolvedEntity;
                            } while (workItemNext != workItem);
                            result = localDataNext;
                            queryResultExtra = Memory.release(result);
                            return queryResultExtra;
                        }
                        result = workItemNext;
                        queryResultExtra = Memory.release(result);
                        result = queryResultExtra;
                    }
                }
            }
        }
        return result;
    }

    static processBeachStageEventZombieSpawnerStepFifth(actionHandler, context) {
        let computedMetricAlt = 0, queryResultNext = 0, queryResultAlt = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        let computedMetric = actionHandler.destroyAndFree();
        let queryResult = Engine.executeHelperVariant66(computedMetricNext, context);
        Memory.writeInt32(actionHandler, 80, ((Memory.readInt32(actionHandler, 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(actionHandler, 80)) + 1;
        workItemNext = Memory.readInt64(computedMetric);
        workItemAlt = Memory.readInt64(computedMetric, 8);
        if (workItemNext != workItemAlt) {
            do {
                computedMetricAlt = workItemNext.registerOrSerializeFields(computedMetricNext);
                result = computedMetricAlt;
                workItemNext = workItemNext + 48;
            } while (workItemAlt != workItemNext);
            workItem = Memory.readInt32(actionHandler, 80);
        }
        Memory.writeInt32(actionHandler, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            queryResultNext = MessageRouter.flushDeferred(actionHandler);
            result = queryResultNext;
        }
        if (actionHandler != 0) {
            workItem = localDataNext;
            if (workItem != actionHandler) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (actionHandler != workItem);
                result = localData;
                queryResultAlt = Memory.release(result);
                return queryResultAlt;
            }
            result = actionHandler;
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ModifyConveyorWaveAction", 24);
        }
    }

    processModifyConveyorWaveActionStep() {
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

    static processModifyConveyorWaveActionStepSecondary(actionHandler, context) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, workItem = 0, queryResult = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, targetX = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0;
        let computedMetric = actionHandler.destroyAndFree();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, context);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItemNext = context + 8;
        workItemAlt = context;
        workItemAux = computedMetric;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItemNext)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItemNext, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItemNext));
            } else {
                workItemExtra = Memory.readInt64(context, 16);
                if (workItemExtra >= -16) break stepGuard;
                targetX = context.positionX;
                shouldJumpFirst = false;
                if (workItemExtra < 23) {
                    localData = workItemExtra << 1;
                    workItemFifth = result + 1;
                    if (workItemExtra != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemExtra + 16) & 18446744073709551600);
                    localData = ((workItemExtra + 16) & 18446744073709551600) | 1;
                    workItemFifth = allocatedBuffer;
                    Memory.copy(workItemFifth, targetX, workItemExtra);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemFifth + workItemExtra, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataAux, Memory.readBlock128(context + 44));
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(context + 32));
                Memory.writeInt32(actionHandler, 80, ((Memory.readInt32(actionHandler, 80)) + 1));
                workItem = Memory.readInt64(workItemAux) == Memory.readInt64(workItemAux, 8);
                workItemNext = (Memory.readInt32(actionHandler, 80)) + 1;
                workItemAlt = Memory.readInt64(workItemAux);
                workItemAux = Memory.readInt64(workItemAux, 8);
                if (!workItem) {
                    do {
                        workItemAlt.registerOrSerializeFields(entityWeakRef);
                        workItemAlt = workItemAlt + 48;
                    } while (workItemAux != workItemAlt);
                    workItemNext = Memory.readInt32(actionHandler, 80);
                }
                Memory.writeInt32(actionHandler, 80, ((workItemNext) - 1));
                if (((workItemNext) - 1) == 0) {
                    MessageRouter.flushDeferred(actionHandler);
                }
                queryResult = WeakRef.clear(entityWeakRef);
                return queryResult;
            }
        }
        RuntimeError.throwLengthError();
    }

    static processModifyConveyorWaveActionStepTertiary(actionHandler, context) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, workItem = 0, workItemNext = 0, queryResult = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, targetX = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        let computedMetric = actionHandler.destroyAndFree();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, context);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItemAlt = context + 8;
        workItemAux = computedMetric;
        targetX = context;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItemAlt, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItemAlt));
            } else {
                workItemExtra = Memory.readInt64(context, 16);
                if (workItemExtra >= -16) break stepGuard;
                targetX = context.positionX;
                shouldJumpFirst = false;
                if (workItemExtra < 23) {
                    localData = workItemExtra << 1;
                    workItemFifth = result + 1;
                    if (workItemExtra != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemExtra + 16) & 18446744073709551600);
                    localData = ((workItemExtra + 16) & 18446744073709551600) | 1;
                    workItemFifth = allocatedBuffer;
                    Memory.copy(workItemFifth, targetX, workItemExtra);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemFifth + workItemExtra, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeInt32(actionHandler, 80, ((Memory.readInt32(actionHandler, 80)) + 1));
                workItem = Memory.readInt64(workItemAux) == Memory.readInt64(workItemAux, 8);
                workItemAlt = (Memory.readInt32(actionHandler, 80)) + 1;
                workItemNext = workItemAux;
                workItemAux = Memory.readInt64(workItemAux, 8);
                workItemExtra = Memory.readInt64(workItemNext);
                if (!workItem) {
                    do {
                        workItemExtra.registerOrSerializeFields(entityWeakRef);
                        workItemExtra = workItemExtra + 48;
                    } while (workItemAux != workItemExtra);
                    workItemAlt = Memory.readInt32(actionHandler, 80);
                }
                Memory.writeInt32(actionHandler, 80, ((workItemAlt) - 1));
                if (((workItemAlt) - 1) == 0) {
                    MessageRouter.flushDeferred(actionHandler);
                }
                queryResult = WeakRef.clear(entityWeakRef);
                return queryResult;
            }
        }
        RuntimeError.throwLengthError();
    }

    static processModifyConveyorWaveActionStepFourth(actionHandler) {
        let entityWeakRef = {};
        let workItem = 0, resolvedEntity = 0, typeDirectory = 0;
        let entityWeakRefNext = 0;
        resolvedEntity = actionHandler;
        typeDirectory = Memory.readInt64(ModifyConveyorWaveAction.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getToolPacketPropsDirectory();
        let queryResult = ModifyConveyorWaveAction.processModifyConveyorWaveActionStepFifth((typeDirectory + 8), actionHandler);
        resolvedEntity = queryResult;
        if ((typeDirectory + 16) != resolvedEntity) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRefNext, (resolvedEntity + 56));
        } else {
            WeakRef.initEmpty();
        }
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        workItem = resolvedEntity + 32;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
        } else {
        }
        let queryResultNext = Engine.executeHelperVariant819();
        let queryResultAlt = queryResultNext.destroyAndFree();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        queryResultAlt.handleVirtualGameObjectStep(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        return queryResultAlt;
    }

    static processModifyConveyorWaveActionStepFifth(actionHandler, target) {
        let workItemEighth = 0, workItemNinth = 0, queryResult = 0, computedMetricNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        workItem = target;
        workItemAlt = actionHandler + 8;
        workItemSixth = Memory.readInt64(actionHandler, 8);
        if (Memory.readInt64(workItemAlt) != 0) {
            workItemEighth = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            workItemAux = actionHandler;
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
            if (workItemAux != actionHandler) {
                computedMetricNext = (((workItemAux.positionZ) & 1) == 0) ? ((workItemAux.positionZ) >> 1) : Memory.readInt64((workItemAux + 32) + 8);
                workItemNext = workItemAux + 32;
                computedMetric = workItemAux.positionZ;
                workItemSixth = computedMetricNext;
                if (((workItemSixth < workItemFifth) ? workItemSixth : workItemFifth) != 0) {
                    queryResultNext = Memory.compare(workItemExtra, ((((computedMetric) & 1) != 0) ? workItemAux.prevPositionX : (workItemNext + 1)));
                    result = queryResultNext;
                    if (result != 0) {
                        if (((result) & BitUtils.bitMask(31)) != 0) {
                            return actionHandler;
                        }
                        return workItemAux;
                    }
                }
                if (workItemFifth >= workItemSixth) {
                    return workItemAux;
                }
            }
        }
        return actionHandler;
    }

}
