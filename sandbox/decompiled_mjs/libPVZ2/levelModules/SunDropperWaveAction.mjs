/**
 * SunDropperWaveAction extends WaveAction
 * Hierarchy: SunDropperWaveAction -> WaveAction -> GameObject -> RtObject
 */
"use strict";

export class SunDropperWaveAction extends WaveAction {
    constructor() {
        super();
        this.totalSunDroppedSoFar = null;
        this.lastSunDroppedTime = null;
    }

    getRtClass() {
        if (!SunDropperWaveAction._cachedRtClass) {
            SunDropperWaveAction._cachedRtClass = RtClass.create("SunDropperWaveAction", WaveAction.getStaticClass());
            SunDropperWaveAction.registerReflection();
        }
        return SunDropperWaveAction._cachedRtClass;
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

    updateModule() {
        this.totalSunDroppedSoFar = 9187343235540844544;
        return this.processBeachStageEventZombieSpawnerStepFourth();
    }

    drawModuleBackground() {
        let queryResultNext = 0, allocatedBuffer = 0, queryResultAlt = 0;
        let result = 0, timeMgr = 0, workItem = 0;
        let computedMetric = 0.0;
        let queryResult = this.processSunDropperWaveActionStepSecondary();
        result = queryResult;
        if (this.totalSunDroppedSoFar < (result.renderScale)) {
            timeMgr = TimeManager.getInstance();
            computedMetric = this.lastSunDroppedTime;
            if (computedMetric != Number.MAX_VALUE) {
                if (timeMgr.curTime <= (computedMetric + 0.1)) {
                    return result;
                }
            }
            Board.getCurrent();
            queryResultNext = SunDropperWaveAction.processSunDropperWaveActionStep();
            this.totalSunDroppedSoFar = this.totalSunDroppedSoFar + 50;
            result = queryResultNext;
            timeMgr = Memory.readInt64(workItem, 16);
            if (timeMgr == 0) {
                allocatedBuffer = Memory.allocate(104);
                queryResultAlt = Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItem, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                result = queryResultAlt;
                timeMgr = allocatedBuffer;
            }
            this.lastSunDroppedTime = BitUtils.toInt32Bits(timeMgr.curTime);
        }
        return result;
    }

    getModuleProps() {
        return;
    }

    static processGoldbloomStep(actionHandler, target) {
        let queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let queryResult = 0, healthThreshold = 0;
        let result = 0, workItem = 0, timeMgr = 0, resolvedEntity = 0, workItemNext = 0;
        let queryResultNext = ObjectIdManager.getInstance(actionHandler);
        ObjectIdManager.lookupHandle(queryResultNext, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        timeMgr = target;
        resolvedEntity = queryResultNext;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResult);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntity = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRef);
        workItem = Memory.readUint8(resolvedEntity, 232);
        shouldJumpFirst = false;
        if ((workItem & 1) == 0) {
            if ((workItem >> 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                WeakRef.copyAssign((actionHandler + 128), target);
                timeMgr = TimeManager.getInstance();
                Memory.writeInt32(actionHandler, 140, (BitUtils.toInt32Bits(timeMgr.curTime)));
                Engine.executeHelperVariant88(actionHandler);
                Engine.executeHelperVariant89(actionHandler);
                CollectableLawnMower.registerStates(actionHandler, 0);
                healthThreshold = actionHandler.getActiveHelmHealthFraction();
                return healthThreshold;
            }
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        if (enterBranchSecond || (Memory.readInt64(resolvedEntity, 240) != 0)) {
            workItemNext = queryResultExtra;
            resolvedEntity = WeakRef.resolve(target);
            CrazyOlafTest.processCrazyOlafTestStepSeventh(resolvedEntity, (workItemNext + 232));
        }
        WeakRef.copyAssign((actionHandler + 128), target);
        timeMgr = TimeManager.getInstance();
        Memory.writeInt32(actionHandler, 140, (BitUtils.toInt32Bits(timeMgr.curTime)));
        Engine.executeHelperVariant88(actionHandler);
        Engine.executeHelperVariant89(actionHandler);
        CollectableLawnMower.registerStates(actionHandler, 0);
        healthThreshold = actionHandler.getActiveHelmHealthFraction();
        return healthThreshold;
    }

    static processCollectableCoinStep(actionHandler) {
        let props = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let isMatch = WeakRef.isValid(actionHandler + 328);
        result = isMatch;
        workItem = actionHandler + 328;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            props = PropsResolver.getPlant(resolvedEntity);
            result = props;
        }
        return result;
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
                    queryResultAux = SunDropperWaveAction.processBeachStageEventZombieSpawnerStepFifth(resolvedEntity, SunDropperWaveAction.staticDescriptorPrimary, localDataNext);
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

    static processSunDropperWaveActionStep(actionHandler) {
        let allocatedBuffer = 0, queryResultExtra = 0, queryResultFifth = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        result = actionHandler;
        workItemAlt = actionHandler;
        if (Memory.readInt64(SunDropperWaveAction.staticDescriptorPrimary) == 0) {
            allocatedBuffer = Memory.allocate(64);
            Memory.writeInt64(allocatedBuffer, CheatManager.ClassDescriptor);
            Memory.writeInt64((allocatedBuffer + 16), 0);
            Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
            Memory.writeInt64((allocatedBuffer + 40), 0);
            Memory.writeInt64(workItemNext, 208, allocatedBuffer);
            Memory.writeInt32(allocatedBuffer, 56, 1);
            Memory.writeInt64(allocatedBuffer, 48, 0);
            Memory.writeInt64(allocatedBuffer, 24, 0);
            Memory.writeInt64(allocatedBuffer, 32, (allocatedBuffer + 40));
            Memory.writeUint8(allocatedBuffer, 60, 0);
            result = allocatedBuffer;
        }
        let queryResult = Engine.executeHelperVariant352(result, (actionHandler + 960));
        localDataAux = 0;
        localDataExtra = Memory.readInt32(actionHandler, 1096) - 249;
        let queryResultNext = RandomGenerator.getGlobal();
        let randomRoll = RandomGenerator.nextInt(localDataAux, queryResultNext, localDataAux);
        localDataAux = 0;
        localDataExtra = Memory.readInt32(actionHandler, 1100) - 201;
        let queryResultAlt = RandomGenerator.getGlobal();
        let randomRollNext = RandomGenerator.nextInt(localDataAux, queryResultAlt, localDataAux);
        let computedMetricNext = (randomRoll + (actionHandler.propertySheetRef)) + 60;
        Memory.writeFloat32(localData, computedMetricNext);
        let computedMetricAlt = (randomRollNext + (Memory.readInt32(actionHandler, 1092))) + 140;
        localDataAlt = 0;
        Memory.writeFloat32(localDataNext, computedMetricAlt);
        workItemNext = queryResult;
        workItemAlt = (randomRollNext + (Memory.readInt32(actionHandler, 1092))) + 140;
        if (((Memory.readUint8(workItemNext, 104)) & BitUtils.bitMask(2)) == 0) {
            workItemNext.onLevelCompleted(localDataAux);
            Memory.writeInt32(workItemNext, 104, ((Memory.readInt32(workItemNext, 104)) | 4));
            Memory.writeBlock128(workItemNext + 88, Memory.readBlock128(localDataAux));
            workItem = BitUtils.toUint32Bits(Memory.readFloat32(localDataFifth));
        } else {
            workItem = workItemNext.teamFlags;
        }
        Memory.writeFloat32(localDataAlt, ((workItem) + (workItemAlt)));
        localDataExtra = 3263561728;
        workItemNext.updateModule(localData);
        Engine.executeHelperVariant93(workItemNext, localDataAux, computedMetric, 1);
        Engine.executeHelperVariant92(workItemNext);
        SunDropperWaveAction.processCollectableCoinStep(workItemNext);
        let queryResultAux = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot183);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResultAux;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemAlt = engine.messageRouter;
        workItemAux = Memory.readInt64(queryResultAux);
        workItemExtra = Memory.readInt64(queryResultAux, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultExtra = workItemAux.registerOrSerializeFields(workItemNext);
                result = queryResultExtra;
                workItemAux = workItemAux + 48;
            } while (workItemExtra != workItemAux);
            workItem = Memory.readInt32(workItemAlt, 80);
        }
        Memory.writeInt32(workItemAlt, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            queryResultFifth = MessageRouter.flushDeferred(workItemAlt);
            result = queryResultFifth;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SunDropperWaveAction", 32);
        }
    }

    processSunDropperWaveActionStepSecondary() {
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

}
