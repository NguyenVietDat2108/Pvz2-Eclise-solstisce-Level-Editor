/**
 * SpawnZombiesFromGroundWaveAction extends SpawnZombiesJitteredWaveAction
 * Hierarchy: SpawnZombiesFromGroundWaveAction -> SpawnZombiesJitteredWaveAction -> ZombieSpawnerAction -> WaveAction -> GameObject -> RtObject
 */
"use strict";

export class SpawnZombiesFromGroundWaveAction extends SpawnZombiesJitteredWaveAction {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = SpawnZombiesJitteredWaveAction.ClassDescriptor;
        result = this.zombieLoot;
        if (result != 0) {
            this.cachedHandleSecondary = result;
            Memory.release(result);
        }
        workItem = this.zombies;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 16);
                    entityWeakRef = entityWeakRef - 16;
                } while (workItem != entityWeakRef);
                result = this.zombies;
                this.cachedHandle = workItem;
                Memory.release(result);
                this.classDescriptor = WaveAction.ClassDescriptor;
                WeakRef.clear(this.propertySheetPtr);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        this.classDescriptor = WaveAction.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualSpawnZombiesFromGroundWaveActionStep() {
        return 1;
    }

    handleVirtualSpawnZombiesFromGroundWaveActionStepSecondary(options) {
        let queryResult = SpawnZombiesFromGroundWaveAction.processSpawnZombiesFromGroundWaveActionStep();
        let queryResultNext = SpawnZombiesFromGroundWaveAction.processBeachStageEventZombieSpawnerStepVariant10(options);
        let workItem = queryResultNext / (Memory.readInt32(queryResult, 196) - Memory.readInt32(queryResult, 192));
        let computedMetric = queryResultNext - (workItem * (Memory.readInt32(queryResult, 196) - Memory.readInt32(queryResult, 192)));
        let workItemNext = ((computedMetric + (Memory.readInt32(queryResult, 192))) << 6) + 232;
        return queryResultNext;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SpawnZombiesJitteredWaveAction", 72);
        }
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(SpawnZombiesFromGroundWaveAction.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(SpawnZombiesFromGroundWaveAction.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(SpawnZombiesFromGroundWaveAction.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1496, rtClassNext);
                rtClassAlt = ZombieSpawnerAction.getStaticClass();
                rtClassNext.initializeRtClass("SpawnZombiesJitteredWaveAction", rtClassAlt, SpawnZombiesJitteredWaveAction.createInstance);
                SpawnZombiesFromGroundWaveAction.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1496);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "SpawnZombiesFromGroundWaveAction", workItem, SpawnZombiesFromGroundWaveAction.createInstance);
            SpawnZombiesFromGroundWaveAction.registerReflectionVariant2();
            result = Memory.readInt64(SpawnZombiesFromGroundWaveAction.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 72);
        }
    }

    processSpawnZombiesFromGroundWaveActionStep() {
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

    static processBeachStageEventZombieSpawnerStepVariant10(actionHandler) {
        return Engine.executeHelperVariant813(actionHandler);
    }

}
