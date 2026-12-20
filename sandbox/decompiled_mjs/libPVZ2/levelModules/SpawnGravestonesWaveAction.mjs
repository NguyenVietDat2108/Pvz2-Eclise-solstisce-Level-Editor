/**
 * SpawnGravestonesWaveAction extends SpawnGridItemsWaveAction
 * Hierarchy: SpawnGravestonesWaveAction -> SpawnGridItemsWaveAction -> WaveAction -> GameObject -> RtObject
 */
"use strict";

export class SpawnGravestonesWaveAction extends SpawnGridItemsWaveAction {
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

    onWaveStarted(target) {
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, rtClassAlt = 0, isMatchAlt = 0;
        let result = 0;
        result = this;
        if (target != 0) {
            rtClass = GridItemGravestone.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                return SpawnGravestonesWaveAction.processTombraiserProjectileStepSecondary(target, 0.0);
            }
            rtClassNext = SpawnGravestonesWaveAction.getStaticClass();
            isMatchNext = target.isInstanceOf(rtClassNext);
            result = isMatchNext;
            if ((result & 1) != 0) {
                rtClassAlt = SpawnGravestonesWaveAction.getStaticClass();
                isMatchAlt = target.isInstanceOf(rtClassAlt);
                return SpawnGravestonesWaveAction.processSpawnGravestonesWaveActionStepTertiary(((isMatchAlt & 1) != 0) ? target : 0);
            }
        }
        return result;
    }

    onFlagWaveTriggered(outResult) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, entityWeakRefNext = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let queryResult = SpawnGravestonesWaveAction.processSpawnGravestonesWaveActionStepFifth();
        result = queryResult;
        workItem = queryResult;
        workItemNext = Memory.readInt64(queryResult, 192);
        workItemAlt = Memory.readInt64(queryResult, 200);
        if (Memory.readInt64(result, 192) == Memory.readInt64(result, 200)) {
            if ((Memory.readUint8(workItem, 162)) != 0) {
                queryResultNext = SpawnGravestonesWaveAction.processSpawnGravestonesWaveActionStepSixth(Memory.readInt64(outResult), Memory.readInt64(outResult, 8));
                result = queryResultNext;
            }
            return result;
        }
        do {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, workItemNext);
            localData = Memory.readInt32(workItemNext, 8);
            if (!((Memory.readInt32(workItemNext, 8)) < 1)) {
                workItemAux = 0;
                do {
                    entityWeakRef = Memory.readInt64(outResult, 8);
                    if (entityWeakRef != Memory.readInt64(outResult, 16)) {
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                        Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                    } else {
                        SpawnGravestonesWaveAction.processSpawnGravestonesWaveActionStep(outResult, entityWeakRefNext);
                    }
                    workItemAux = (workItemAux) + 1;
                } while (workItemAux < localData);
            }
            queryResultAlt = WeakRef.clear(entityWeakRefNext);
            result = queryResultAlt;
            workItemNext = workItemNext + 16;
            if (workItemNext == workItemAlt) {
                if ((Memory.readUint8(workItem, 162)) != 0) {
                queryResultNext = SpawnGravestonesWaveAction.processSpawnGravestonesWaveActionStepSixth(Memory.readInt64(outResult), Memory.readInt64(outResult, 8));
                result = queryResultNext;
                }
                return result;
            }
        } while (true);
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

    static getStaticClass() {
        if (!GridItemEightiesArcadeCabinet._cachedRtClass) {
            GridItemEightiesArcadeCabinet._cachedRtClass = RtClass.create("GridItemEightiesArcadeCabinet", SpawnGridItemsWaveAction.getStaticClass());
            GridItemEightiesArcadeCabinet.registerReflection();
        }
        return GridItemEightiesArcadeCabinet._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemEightiesArcadeCabinet", 488);
        }
    }

    static getProps(actionHandler) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(actionHandler + 296);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GridItemEightiesArcadeCabinetProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processSpawnGravestonesWaveActionStepSecondary(actionHandler, target) {
        let queryResultNext = 0, computedMetricAux = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, allocatedBuffer = 0, queryResultFifth = 0, workItemAlt = 0;
        let result = 0, workItem = 0, timeMgr = 0, timeMgrNext = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, entityWeakRef = 0;
        result = actionHandler;
        timeMgrNext = target;
        if ((Memory.readInt32(result, 464)) == timeMgrNext) {
            return result;
        }
        Memory.writeInt32(actionHandler, 464, (timeMgrNext));
        timeMgr = WeakRef.resolve(actionHandler + 312);
        let queryResult = WeakRef.clear(entityWeakRef);
        result = queryResult;
        if (timeMgrNext > 4) return result;
        let computedMetricAlt = timeMgrNext;
        stepGuardThird: {
            stepGuard: {
                stepGuardSecond: {
                    if (!(computedMetricAlt == 0)) {
                        if (computedMetricAlt == 1) break stepGuard;
                        if (computedMetricAlt == 2) break stepGuardSecond;
                        if (computedMetricAlt == 3) break stepGuardThird;
                        if (computedMetricAlt == 4) {
                            timeMgr = TimeManager.getInstance();
                            Memory.writeFloat32(actionHandler, 468, (timeMgr.curTime + 2.0));
                            return result;
                        }
                        return result;
                    }
                    localData = 0;
                    localDataAux = 0;
                    localData = 8;
                    localDataSeventh = 0;
                    localDataEighth = 0;
                    localDataNinth = 0;
                    localDataSixth = 0;
                    localDataNext = StringUtils.packAscii("idle");
                    localDataAlt = 0;
                    localDataExtra = 0;
                    localDataFifth = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                    PopAnimRig.playClipWithCallback(timeMgr, localData, 0, localDataFifth);
                    Memory.writeInt32(actionHandler, 40, ((actionHandler.gridCol) | 1));
                    actionHandler.refreshVisualRig(0, (((actionHandler.gridCol) >> 2) & 1));
                    Memory.writeInt32(actionHandler, 40, ((actionHandler.gridCol) & 4294967291));
                    queryResultNext = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot69);
                    Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                    workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                    timeMgr = engine.messageRouter;
                    timeMgrNext = Memory.readInt64(queryResultNext);
                    workItemNext = Memory.readInt64(queryResultNext, 8);
                    if (timeMgrNext != workItemNext) {
                        do {
                            timeMgrNext.registerOrSerializeFields(actionHandler);
                            timeMgrNext = timeMgrNext + 48;
                        } while (workItemNext != timeMgrNext);
                        workItem = Memory.readInt32(timeMgr, 80);
                    }
                    Memory.writeInt32(timeMgr, 80, ((workItem) - 1));
                    if (((workItem) - 1) == 0) {
                        MessageRouter.flushDeferred(timeMgr);
                    }
                    computedMetricAux = SpawnGravestonesWaveAction.processSpawnGravestonesWaveActionStepFourth(actionHandler, 0.0);
                    return computedMetricAux;
                }
                timeMgrNext = TimeManager.getInstance();
                Memory.writeFloat32(actionHandler, 468, (timeMgrNext.curTime + 2.0));
                if ((Memory.readUint8(actionHandler, 341)) != 0) return result;
                localData = 12;
                localDataAlt = 25974;
                localDataNext = StringUtils.packAscii("acti");
                localDataAux = 0;
                localDataExtra = 0;
                localDataSeventh = 0;
                localDataEighth = 0;
                localDataNinth = 0;
                localDataFifth = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                localDataSixth = 0;
                queryResultAlt = PopAnimRig.playClipWithCallback(timeMgr, localData, 0, localDataFifth);
                result = queryResultAlt;
                if ((localData & 1) == 0) return result;
                queryResultAux = Memory.release(localDataExtra);
                return queryResultAux;
            }
            Memory.writeInt32(actionHandler, 40, ((actionHandler.gridCol) & 4294967294));
            if ((Memory.readUint8(actionHandler, 341)) != 0) return result;
            localData = 0;
            localDataAux = 0;
            localData = 8;
            localDataSeventh = 0;
            localDataEighth = 0;
            localDataNinth = 0;
            localDataSixth = 0;
            localDataNext = StringUtils.packAscii("idle");
            localDataAlt = 0;
            localDataExtra = 0;
            localDataFifth = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
            queryResultExtra = PopAnimRig.playClipWithCallback(timeMgr, localData, 0, localDataFifth);
            result = queryResultExtra;
            if ((localData & 1) == 0) return result;
            queryResultAux = Memory.release(localDataExtra);
            return queryResultAux;
        }
        let actionProps = SpawnGravestonesWaveAction.getProps(actionHandler);
        timeMgr = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = Memory.readFloat32(actionProps, 504);
        computedMetricNext = Memory.readFloat32(actionProps, 508);
        if (timeMgr == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(timeMgrNext, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            timeMgr = allocatedBuffer;
        }
        let randomUnit = RandomGenerator.nextUnitFloat();
        let computedMetricExtra = (computedMetricNext - computedMetric) * randomUnit;
        Memory.writeInt64(queryResultFifth, 4992, ((Memory.readInt64(queryResultFifth, 4992) + 1) - ((workItemAlt >> 1) * 624)));
        Memory.writeFloat32(actionHandler, 472, (timeMgr.curTime + (computedMetric + computedMetricExtra)));
        Memory.writeFloat32(actionHandler, 476, (timeMgr.curTime + (computedMetric + computedMetricExtra)));
        return queryResultFifth;
    }

    static processSpawnGravestonesWaveActionStepTertiary(actionHandler) {
        actionHandler.refreshVisualRig(1, (((actionHandler.gridCol) >> 2) & 1));
        Memory.writeInt32(actionHandler, 40, ((actionHandler.gridCol) | 4));
        return SpawnGravestonesWaveAction.processSpawnGravestonesWaveActionStepSecondary(actionHandler, 0);
    }

    static processSpawnGravestonesWaveActionStepFourth(actionHandler, duration) {
        let queryResultAux = 0, queryResultExtra = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, computedMetric = 0, queryResultAlt = 0, computedMetricNext = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let computedMetricAlt = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (actionHandler + 312));
        let resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
        resolvedEntity = actionHandler + 312;
        shouldJumpFirst = false;
        if ((resolvedEntityNext & 1) != 0) {
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRef);
            isMatch = WeakRef.isNull(entityWeakRef);
            workItem = queryResult;
            if ((isMatch & 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAux = ObjectIdManager.getTable(workItem, queryResultNext);
                result = queryResultAux;
                if (result == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItem = queryResultExtra;
                }
            }
        } else {
            WeakRef.clear(entityWeakRefNext);
            computedMetricAlt = 0.0;
            Memory.writeFloat32(localData, computedMetricAlt);
            entityWeakRef = actionHandler.positionX;
            computedMetric = actionHandler.updateModule(entityWeakRef);
            return computedMetric;
            workItem = 0;
        }
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        if (workItem != 0) {
            entityWeakRef = 0;
            localData = 0;
            resolvedEntity = WeakRef.resolve(resolvedEntity);
            resolvedEntity.getModuleProps(entityWeakRef);
            resolvedEntity = localDataNext;
            computedMetricAlt = duration / 1000.0;
            if (computedMetricAlt > 0.0) {
                if (computedMetricAlt < 1.0) {
                    queryResultAlt = DamageInfo.setDamageFlags(4);
                    computedMetricNext = (queryResultAlt * (-(resolvedEntity))) + resolvedEntity;
                    resolvedEntity = computedMetricNext;
                } else {
                    resolvedEntity = 0;
                }
            }
            computedMetricAlt = -(resolvedEntity);
            Memory.writeFloat32(localData, computedMetricAlt);
            entityWeakRef = actionHandler.positionX;
            computedMetric = actionHandler.updateModule(entityWeakRef);
            return computedMetric;
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SpawnGridItemsWaveAction", 24);
        }
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(SpawnGravestonesWaveAction.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(SpawnGravestonesWaveAction.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(SpawnGravestonesWaveAction.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1464, rtClassNext);
                rtClassAlt = WaveAction.getStaticClass();
                rtClassNext.initializeRtClass("SpawnGridItemsWaveAction", rtClassAlt, SpawnGridItemsWaveAction.createInstance);
                SpawnGravestonesWaveAction.registerReflectionVariant2();
                workItem = Memory.readInt64(workItemAux, 1464);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "SpawnGravestonesWaveAction", workItem, SpawnGravestonesWaveAction.createInstance);
            SpawnGravestonesWaveAction.registerReflectionVariant3();
            result = Memory.readInt64(SpawnGravestonesWaveAction.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SpawnGravestonesWaveAction", 24);
        }
    }

    processSpawnGravestonesWaveActionStepFifth() {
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

    static processSpawnGravestonesWaveActionStepSixth(actionHandler, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRefNext = 0;
        result = actionHandler;
        entityWeakRef = actionHandler;
        workItem = target;
        workItemAlt = target - actionHandler;
        if ((workItem - result) >= 9) {
            Memory.writeBlock128(localDataNext, Memory.readBlock128(SpawnGravestonesWaveAction.staticDescriptorPrimary));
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

    static getStaticClassVariant3() {
        if (!GridItemJammable._cachedRtClass) {
            GridItemJammable._cachedRtClass = RtClass.create("GridItemJammable", SpawnGridItemsWaveAction.getStaticClass());
            GridItemJammable.registerReflection();
        }
        return GridItemJammable._cachedRtClass;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemJammable", 440);
        }
    }

    static processTombraiserProjectileStepSecondary(actionHandler, duration) {
        Memory.writeFloat32(actionHandler, 356, duration);
        return;
    }

    static getStaticClassVariant4() {
        if (!GridItemBoardEntityConditionTarget._cachedRtClass) {
            GridItemBoardEntityConditionTarget._cachedRtClass = RtClass.create("GridItemBoardEntityConditionTarget", SpawnGridItemsWaveAction.getStaticClass());
            GridItemBoardEntityConditionTarget.registerReflection();
        }
        return GridItemBoardEntityConditionTarget._cachedRtClass;
    }

}
