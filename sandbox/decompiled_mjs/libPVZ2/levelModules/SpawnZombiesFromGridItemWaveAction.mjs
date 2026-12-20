/**
 * SpawnZombiesFromGridItemWaveAction extends SpawnZombiesJitteredWaveAction
 * Hierarchy: SpawnZombiesFromGridItemWaveAction -> SpawnZombiesJitteredWaveAction -> ZombieSpawnerAction -> WaveAction -> GameObject -> RtObject
 */
"use strict";

export class SpawnZombiesFromGridItemWaveAction extends SpawnZombiesJitteredWaveAction {
    constructor() {
        super();
        this.timeToSpawnZombies = 3.4028235e+38;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = SpawnZombiesFromGridItemWaveAction.ClassDescriptor;
        result = this.cachedHandleTertiary;
        if (result != 0) {
            this.cachedHandleFourth = result;
            Memory.release(result);
        }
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
                return super.destroy();
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        this.classDescriptor = WaveAction.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = SpawnZombiesFromGridItemWaveAction.ClassDescriptor;
        result = this.cachedHandleTertiary;
        if (result != 0) {
            this.cachedHandleFourth = result;
            Memory.release(result);
        }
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

    updateModule(options) {
        let queryResultNext = 0, queryResultAlt = 0;
        let computedMetric = {};
        let result = 0, audioMgr = 0, workItem = 0, workItemNext = 0, timeMgr = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = this.processSpawnZombiesFromGridItemWaveActionStepSecondary();
        workItem = options;
        workItemNext = queryResult;
        if ((Memory.readUint8(workItemNext, 244)) != 0) {
            this.handleVirtualSpawnZombiesFromGridItemWaveActionStepSixth(computedMetric);
            result = Memory.readInt64(this.cachedHandleTertiary);
            timeMgr = this.cachedHandleTertiary;
            if (result != 0) {
                this.cachedHandleFourth = result;
                queryResultNext = Memory.release(result);
                Memory.writeInt64(timeMgr, 0);
                Memory.writeInt64(timeMgr, 8, 0);
                Memory.writeInt64(timeMgr, 16, 0);
                result = queryResultNext;
            }
            this.cachedHandleTertiary = localData;
            this.cachedHandleFourth = localDataAlt;
            this.cachedHandleFifth = localDataNext;
            if (localData == localDataAlt) return result;
        }
        timeMgr = TimeManager.getInstance();
        this.timeToSpawnZombies = timeMgr.curTime + Memory.readFloat32(workItemNext, 240);
        if (((workItem) & 1) == 0) {
            Engine.executeHelperVariant716((workItemNext + 216), computedMetric);
            audioMgr = localData;
            if ((((audioMgr & 1) == 0) ? (audioMgr >> 1) : localDataAlt) == 0) {
                if (((audioMgr) & 1) != 0) {
                Memory.release(localDataNext);
                queryResultAlt = this.processBeachStageEventZombieSpawnerStepFourth();
                return queryResultAlt;
                }
                queryResultAlt = this.processBeachStageEventZombieSpawnerStepFourth();
                return queryResultAlt;
            }
            Engine.executeHelperVariant353(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
            Engine.executeHelperVariant357(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), computedMetric, 19, 1);
            audioMgr = Memory.readInt64(engine.audioManager);
            if (audioMgr == 0) audioMgr = AudioSystem.getManager();
            AudioSystem.playEvent(audioMgr, "Play_UI_Necromancy", 0);
            if ((localData & 1) != 0) {
                Memory.release(localDataNext);
            }
        }
        queryResultAlt = this.processBeachStageEventZombieSpawnerStepFourth();
        return queryResultAlt;
        if (((audioMgr) & 1) != 0) {
            Memory.release(localDataNext);
            queryResultAlt = this.processBeachStageEventZombieSpawnerStepFourth();
            return queryResultAlt;
        }
        queryResultAlt = this.processBeachStageEventZombieSpawnerStepFourth();
        return queryResultAlt;
    }

    drawModuleBackground(target, context) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0;
        result = this;
        workItem = context;
        workItemNext = target;
        timeMgr = TimeManager.getInstance();
        if (timeMgr.curTime > this.timeToSpawnZombies) {
            queryResult = super.setPosition((workItemNext), workItem, 0, context);
            this.timeToSpawnZombies = Number.MAX_VALUE;
            result = queryResult;
        }
        return result;
    }

    canSpawnWaveEntity() {
        return 0;
    }

    handleVirtualSpawnZombiesFromGridItemWaveActionStep() {
        let queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        this.handleVirtualSpawnZombiesFromGridItemWaveActionStepSixth(computedMetric);
        result = Memory.readInt64(this.cachedHandleTertiary);
        workItem = this.cachedHandleTertiary;
        if (result != 0) {
            this.cachedHandleFourth = result;
            queryResult = Memory.release(result);
            this.classDescriptor = 0;
            this.thisPtr = 0;
            this.propertySheetPtr = 0;
            result = queryResult;
        }
        this.cachedHandleTertiary = localData;
        this.cachedHandleFourth = localDataAlt;
        this.cachedHandleFifth = localDataNext;
        return result;
    }

    handleVirtualSpawnZombiesFromGridItemWaveActionStepSecondary() {
        this.cachedHandleFourth = this.cachedHandleTertiary;
        return;
    }

    handleVirtualSpawnZombiesFromGridItemWaveActionStepTertiary() {
        return (((this.cachedHandle - this.zombies) >> 4) < ((this.cachedHandleFourth - this.cachedHandleTertiary) >> 3)) ? ((this.cachedHandle - this.zombies) >> 4) : ((this.cachedHandleFourth - this.cachedHandleTertiary) >> 3);
    }

    handleVirtualSpawnZombiesFromGridItemWaveActionStepFourth() {
        return 1;
    }

    handleVirtualSpawnZombiesFromGridItemWaveActionStepFifth() {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let targetX = 0.0;
        let localData = 0;
        localData = 0;
        let queryResult = RandomGenerator.getGlobal(this);
        let randomRoll = RandomGenerator.nextInt(localData, queryResult, localData);
        result = randomRoll;
        workItem = this.cachedHandleTertiary + ((randomRoll << 32) >> 29);
        workItemNext = Memory.readInt64(this.cachedHandleTertiary + ((randomRoll << 32) >> 29));
        workItemAlt = (this.cachedHandleFourth - ((this.cachedHandleTertiary + ((randomRoll << 32) >> 29)) + 8)) >> 3;
        if ((this.cachedHandleFourth - ((this.cachedHandleTertiary + ((result << 32) >> 29)) + 8)) != 0) {
            queryResultNext = Memory.move(workItem);
            result = queryResultNext;
        }
        this.cachedHandleFourth = workItem + (workItemAlt << 3);
        targetX = workItemNext.positionX;
        return result;
    }

    handleVirtualSpawnZombiesFromGridItemWaveActionStepSixth(outResult) {
        let queryResultAux = 0, entityWeakRef = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false;
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let queryResultAlt = Engine.executeHelperVariant190(outResult, 4);
        result = queryResultAlt;
        workItem = Memory.readInt64(outResult);
        shouldJumpFirst = false;
        enterBranchThird = false;
        while (true) {
            if (!enterBranchThird && (Memory.readInt64(outResult, 8) == workItem)) {
            } else {
                do {
                    enterBranchThird = false;
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(workItem) + 272));
                    queryResultAux = this.processSpawnZombiesFromGridItemWaveActionStepTertiary(entityWeakRef);
                    queryResult = WeakRef.clear(entityWeakRef);
                    result = queryResult;
                    shouldJumpSecond = false;
                    if ((queryResultAux & 1) != 0) {
                        workItem = workItem + 8;
                        if (Memory.readInt64(outResult, 8) != workItem) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            return result;
                        }
                    }
                } while (shouldJumpSecond);
                workItemNext = (Memory.readInt64(outResult, 8) - (workItem + 8)) >> 3;
                if ((Memory.readInt64(outResult, 8) - (workItem + 8)) == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultNext = Memory.move(workItem);
                    return queryResultNext;
                }
            }
            Memory.writeInt64(outResult, 8, (workItem + (workItemNext << 3)));
            if ((workItem + (workItemNext << 3)) == workItem) return result;
            enterBranchThird = true; continue;
            break;
        }
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SpawnZombiesJitteredWaveAction", 72);
        }
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(SpawnZombiesFromGridItemWaveAction.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(SpawnZombiesFromGridItemWaveAction.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(SpawnZombiesFromGridItemWaveAction.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1496, rtClassNext);
                rtClassAlt = ZombieSpawnerAction.getStaticClass();
                rtClassNext.initializeRtClass("SpawnZombiesJitteredWaveAction", rtClassAlt, SpawnZombiesJitteredWaveAction.createInstance);
                SpawnZombiesFromGridItemWaveAction.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1496);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "SpawnZombiesFromGridItemWaveAction", workItem, SpawnZombiesFromGridItemWaveAction.createInstance);
            SpawnZombiesFromGridItemWaveAction.registerReflectionVariant2();
            result = Memory.readInt64(SpawnZombiesFromGridItemWaveAction.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 104);
        }
    }

    static processSpawnZombiesFromGridItemWaveActionStep(gridItem) {
        let resolvedEntity = 0;
        let resolvedEntityNext = WeakRef.resolve(gridItem);
        if ((resolvedEntityNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(gridItem);
        }
    }

    processSpawnZombiesFromGridItemWaveActionStepSecondary() {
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

    processSpawnZombiesFromGridItemWaveActionStepTertiary(target) {
        let queryResultNext = 0, queryResultAlt = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let queryResult = SpawnZombiesFromGridItemWaveAction.processSpawnZombiesFromGridItemWaveActionStepSecondary();
        let resolvedEntityNext = WeakRef.resolve(target);
        workItem = queryResult;
        if ((resolvedEntityNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(target);
            if (resolvedEntity != 0) {
                resolvedEntity = Memory.readInt64(workItem, 192);
                if (Memory.readInt64(workItem, 200) != resolvedEntity) {
                    workItemNext = 0;
                    do {
                        queryResultNext = SpawnZombiesFromGridItemWaveAction.processSpawnZombiesFromGridItemWaveActionStep(target);
                        queryResultAlt = SpawnZombiesFromGridItemWaveAction.processSpawnZombiesFromGridItemWaveActionStep(resolvedEntity);
                        resolvedEntity = resolvedEntity + 8;
                        workItemNext = (queryResultNext != queryResultAlt) ? (workItemNext) : (0 + 1);
                    } while (resolvedEntity != Memory.readInt64(workItem, 200));
                    return (workItemNext) & 1;
                }
            }
        }
        return 0;
    }

    static processBeachStageEventZombieSpawnerStepFourth(gridItem) {
        let queryResultAux = 0, queryResultExtra = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        let resolvedEntityNext = WeakRef.resolve(gridItem + 16);
        result = resolvedEntityNext;
        workItemNext = gridItem + 16;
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
                    queryResultAux = SpawnZombiesFromGridItemWaveAction.processBeachStageEventZombieSpawnerStepFifth(resolvedEntity, SpawnZombiesFromGridItemWaveAction.staticDescriptorPrimary, localDataNext);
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

    static processBeachStageEventZombieSpawnerStepFifth(gridItem, context) {
        let computedMetricAlt = 0, queryResultNext = 0, queryResultAlt = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        let computedMetric = gridItem.destroyAndFree();
        let queryResult = Engine.executeHelperVariant66(computedMetricNext, context);
        Memory.writeInt32(gridItem, 80, ((Memory.readInt32(gridItem, 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(gridItem, 80)) + 1;
        workItemNext = Memory.readInt64(computedMetric);
        workItemAlt = Memory.readInt64(computedMetric, 8);
        if (workItemNext != workItemAlt) {
            do {
                computedMetricAlt = workItemNext.registerOrSerializeFields(computedMetricNext);
                result = computedMetricAlt;
                workItemNext = workItemNext + 48;
            } while (workItemAlt != workItemNext);
            workItem = Memory.readInt32(gridItem, 80);
        }
        Memory.writeInt32(gridItem, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            queryResultNext = MessageRouter.flushDeferred(gridItem);
            result = queryResultNext;
        }
        if (gridItem != 0) {
            workItem = localDataNext;
            if (workItem != gridItem) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (gridItem != workItem);
                result = localData;
                queryResultAlt = Memory.release(result);
                return queryResultAlt;
            }
            result = gridItem;
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

}
