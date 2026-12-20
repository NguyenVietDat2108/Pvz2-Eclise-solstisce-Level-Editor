/**
 * TidalChangeWaveAction extends WaveAction
 * Hierarchy: TidalChangeWaveAction -> WaveAction -> GameObject -> RtObject
 */
"use strict";

export class TidalChangeWaveAction extends WaveAction {
    constructor() {
        super();
    }

    getRtClass() {
        if (!TidalChangeWaveAction._cachedRtClass) {
            TidalChangeWaveAction._cachedRtClass = RtClass.create("TidalChangeWaveAction", WaveAction.getStaticClass());
            TidalChangeWaveAction.registerReflection();
        }
        return TidalChangeWaveAction._cachedRtClass;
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
        let computedMetric = 0.0;
        let board = Board.getCurrent(this);
        let rtClass = TidalChangeWaveAction.getStaticClass();
        let queryResult = Engine.executeHelperVariant334(Memory.readInt64(board, 992), rtClass);
        let queryResultNext = this.processTidalChangeWaveActionStep();
        let queryResultAlt = TidalChangeWaveAction.processTidalChangeWaveActionStepFourth(queryResult);
        computedMetric = ((Memory.readInt32(queryResultNext, 88)) == 0) ? Memory.readFloat32(queryResultNext, 92) : (queryResultAlt + Memory.readFloat32(queryResultNext, 92));
        TidalChangeWaveAction.processTidalChangeWaveActionStepFifth(queryResult, computedMetric, 4.0);
        return this.processBeachStageEventZombieSpawnerStepFourth();
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TidalChangeWaveAction", 24);
        }
    }

    processTidalChangeWaveActionStep() {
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

    static getStaticClass() {
        if (!TideModule._cachedRtClass) {
            TideModule._cachedRtClass = RtClass.create("TideModule", WaveAction.getStaticClass());
            TideModule.registerReflection();
        }
        return TideModule._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TideModule", 120);
        }
    }

    static playAmbBeachTideDecreaseSound(actionHandler, duration) {
        let workItemNext = 0;
        let audioMgr = 0, workItem = 0, audioMgrNext = 0;
        if (duration < 0.0) {
            audioMgrNext = Memory.readInt64(engine.audioManager);
            if (audioMgrNext == 0) audioMgrNext = AudioSystem.getManager();
            workItem = "Play_Amb_Beach_Tide_Decrease";
            AudioSystem.playEvent(audioMgrNext, workItem, 0);
            Memory.writeInt32(actionHandler, 48, (actionHandler.positionX * 5.0));
            audioMgr = Memory.readInt64(engine.audioManager);
            audioMgrNext = actionHandler.positionX * 5.0;
            if (audioMgr == 0) audioMgr = AudioSystem.getManager();
            return TidalChangeWaveAction.processStageModuleStepSeventh(audioMgr, "Board_WaterOnTiles", audioMgrNext);
        }
        if (((workItemNext & 4) == 0) && (((workItemNext >> 3) & 1) == (workItemNext & 1))) {
            audioMgrNext = Memory.readInt64(engine.audioManager);
            if (audioMgrNext == 0) audioMgrNext = AudioSystem.getManager();
            workItem = "Play_Amb_Beach_Tide_Increase";
            AudioSystem.playEvent(audioMgrNext, workItem, 0);
        }
        Memory.writeInt32(actionHandler, 48, (actionHandler.positionX * 5.0));
        audioMgr = Memory.readInt64(engine.audioManager);
        audioMgrNext = actionHandler.positionX * 5.0;
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        return TidalChangeWaveAction.processStageModuleStepSeventh(audioMgr, "Board_WaterOnTiles", audioMgrNext);
    }

    static processTidalChangeWaveActionStepSecondary(actionHandler) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetricNext = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let targetX = 0.0;
        let computedMetric = 0.0, elapsedDuration = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Memory.writeBlock128(localData, Memory.readFloat64(Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 1092));
        let queryResult = ObjectIdManager.getInstance(actionHandler);
        ObjectIdManager.lookupHandle(queryResult, (actionHandler + 104), entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        workItemNext = Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1088);
        workItemAlt = Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1100);
        targetX = actionHandler.positionX;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                computedMetricNext = (BitUtils.toUint32Bits(Memory.readFloat32(localDataAux))) + (workItemNext);
                elapsedDuration = simd_add_2s(Memory.readBlock128(localData), 8.509203120783e-312);
                WeakRef.clear(entityWeakRef, (computedMetricNext + (targetX * -64.0)), 8.509203120783e-312, computedMetricNext, Memory.readBlock128(localData));
                computedMetric = simd_scvtf_2s(elapsedDuration);
                Memory.writeFloat32(entityWeakRef, (computedMetricNext + (targetX * -64.0)));
                Memory.writeFloat64(localDataNext, computedMetric);
                Memory.writeFloat32(localDataAlt, ((workItemAlt) + 400));
                queryResultExtra = TidalChangeWaveAction.processTidalChangeWaveActionStepSixth(workItem, entityWeakRef);
                return queryResultExtra;
            }
        }
        workItem = 0;
        computedMetricNext = (BitUtils.toUint32Bits(Memory.readFloat32(localDataAux))) + (workItemNext);
        elapsedDuration = simd_add_2s(Memory.readBlock128(localData), 8.509203120783e-312);
        WeakRef.clear(entityWeakRef, (computedMetricNext + (targetX * -64.0)), 8.509203120783e-312, computedMetricNext, Memory.readBlock128(localData));
        computedMetric = simd_scvtf_2s(elapsedDuration);
        Memory.writeFloat32(entityWeakRef, (computedMetricNext + (targetX * -64.0)));
        Memory.writeFloat64(localDataNext, computedMetric);
        Memory.writeFloat32(localDataAlt, ((workItemAlt) + 400));
        queryResultExtra = TidalChangeWaveAction.processTidalChangeWaveActionStepSixth(workItem, entityWeakRef);
        return queryResultExtra;
    }

    static processTidalChangeWaveActionStepTertiary(actionHandler) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0;
        let computedMetricSeventh = 0.0, elapsedDuration = 0.0, computedMetricEighth = 0.0;
        let entityWeakRef = 0, localData = 0;
        let targetX = Memory.readFloat32(TidalChangeWaveAction.staticDescriptorPrimary) + ((((9.0 - actionHandler.positionX) * 64.0) + 200.0) + 32.0);
        let computedMetricNinth = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), targetX, Memory.readFloat32(TidalChangeWaveAction.staticDescriptorPrimary), 32.0, 200.0);
        result = computedMetricNinth;
        resolvedEntity = actionHandler.velocityZ;
        elapsedDuration = computedMetricNinth;
        if (actionHandler.maxBaseHealth == resolvedEntity) {
            return result;
        }
        workItem = 0;
        workItemNext = 0;
        computedMetricAux = 300.0;
        computedMetricExtra = 255.0;
        computedMetricFifth = 1.0;
        computedMetricSixth = 0.0;
        do {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (resolvedEntity + workItem));
            Engine.executeHelperVariant776(localData, 1);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            computedMetric = (Memory.readFloat32(resolvedEntity, 20) - computedMetricAlt) / computedMetricAux;
            computedMetricNext = 0.0;
            if (computedMetric > computedMetricNext) {
                computedMetricSeventh = computedMetricEighth;
                if (computedMetric < computedMetricFifth) {
                    queryResult = DamageInfo.setDamageFlags(3);
                    computedMetricNext = (queryResult * computedMetricExtra) + computedMetricSixth;
                }
            }
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            resolvedEntity.updateModule(localData);
            queryResultNext = WeakRef.clear(entityWeakRef);
            result = queryResultNext;
            resolvedEntity = actionHandler.velocityZ;
            workItem = workItem + 8;
            workItemNext = workItemNext + 1;
        } while (((actionHandler.maxBaseHealth - resolvedEntity) >> 3) > workItemNext);
        return result;
    }

    static processTidalChangeWaveActionStepFourth() {
        return;
    }

    static processTidalChangeWaveActionStepFifth(actionHandler, duration, targetX) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, timeMgr = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        computedMetric = simd_scvtf(Memory.readFloat32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 216));
        computedMetricNext = (Math.max(duration, 0.0) > computedMetric) ? computedMetric : Math.max(duration, 0.0);
        TidalChangeWaveAction.playAmbBeachTideDecreaseSound(actionHandler, (computedMetricNext - actionHandler.positionX), computedMetric, 0.0, actionHandler.positionX);
        if (targetX > 0.0) {
            timeMgr = TimeManager.getInstance();
            Memory.writeUint8(actionHandler, 44, 1);
            Memory.writeFloat32(actionHandler, 32, computedMetricNext);
            Memory.writeFloat32(actionHandler, 36, timeMgr.curTime);
            Memory.writeInt32(actionHandler, 28, (actionHandler.positionX));
            Memory.writeFloat32(actionHandler, 40, (timeMgr.curTime + targetX));
        } else {
            Memory.writeFloat32(actionHandler, 24, computedMetricNext);
            TidalChangeWaveAction.processTidalChangeWaveActionStepSecondary(actionHandler);
            TidalChangeWaveAction.processTidalChangeWaveActionStepTertiary(actionHandler);
        }
        let queryResult = engine.messageRouter.destroyAndFree(TidalChangeWaveAction.staticDescriptorPrimary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        timeMgr = engine.messageRouter;
        workItemNext = Memory.readInt64(queryResult);
        workItemAlt = Memory.readInt64(queryResult, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultNext = workItemNext.registerOrSerializeFields(actionHandler);
                result = queryResultNext;
                workItemNext = workItemNext + 48;
            } while (workItemAlt != workItemNext);
            workItem = Memory.readInt32(timeMgr, 80);
        }
        Memory.writeInt32(timeMgr, 80, ((workItem) - 1));
        if (((workItem) - 1) != 0) {
            return result;
        }
        return MessageRouter.flushDeferred(timeMgr);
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
                    queryResultAux = TidalChangeWaveAction.processBeachStageEventZombieSpawnerStepFifth(resolvedEntity, TidalChangeWaveAction.staticDescriptorPrimary, localDataNext);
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

    static processStageModuleStepSeventh(actionHandler, target, duration) {
        let result = 0, workItem = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        result = Memory.readInt64(actionHandler, 8);
        workItem = target;
        computedMetric = duration;
        if (result != 0) {
            return result.handleVirtualGameObjectStepFourth(workItem, 0, computedMetricNext);
        }
        return result;
    }

    static processTidalChangeWaveActionStepSixth(actionHandler, target) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Memory.writeBlock128(actionHandler + 20, Memory.readBlock128(target));
        let queryResult = engine.messageRouter.destroyAndFree(TidalChangeWaveAction.staticDescriptorPrimary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = Memory.readInt64(queryResult);
        workItemAux = Memory.readInt64(queryResult, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultNext = workItemAlt.registerOrSerializeFields(actionHandler);
                result = queryResultNext;
                workItemAlt = workItemAlt + 48;
            } while (workItemAux != workItemAlt);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) != 0) {
            return result;
        }
        return MessageRouter.flushDeferred(workItemNext);
    }

}
