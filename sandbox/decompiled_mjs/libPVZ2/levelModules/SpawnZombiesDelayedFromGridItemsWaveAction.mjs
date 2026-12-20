/**
 * SpawnZombiesDelayedFromGridItemsWaveAction extends SpawnZombiesFromGridItemWaveAction
 * Hierarchy: SpawnZombiesDelayedFromGridItemsWaveAction -> SpawnZombiesFromGridItemWaveAction -> SpawnZombiesJitteredWaveAction -> ZombieSpawnerAction -> WaveAction -> GameObject -> RtObject
 */
"use strict";

export class SpawnZombiesDelayedFromGridItemsWaveAction extends SpawnZombiesFromGridItemWaveAction {
    constructor() {
        super();
        this.nextZombieIndex = null;
        this.nextGroupTime = 3.4028235e+38;
        this.fullSpawnTime = 3.4028235e+38;
        this.lastSpawnObjectID = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
    }

    getRtClass() {
        if (!SpawnZombiesDelayedFromGridItemsWaveAction._cachedRtClass) {
            SpawnZombiesDelayedFromGridItemsWaveAction._cachedRtClass = RtClass.create("SpawnZombiesDelayedFromGridItemsWaveAction", SpawnZombiesFromGridItemWaveAction.getStaticClass());
            SpawnZombiesDelayedFromGridItemsWaveAction.registerReflection();
        }
        return SpawnZombiesDelayedFromGridItemsWaveAction._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = SpawnZombiesDelayedFromGridItemsWaveAction.ClassDescriptor;
        WeakRef.clear(this.lastSpawnObjectID);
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
        this.classDescriptor = SpawnZombiesDelayedFromGridItemsWaveAction.ClassDescriptor;
        WeakRef.clear(this.lastSpawnObjectID);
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

    updateModule(target) {
        let rtClass = 0, rtClassNext = 0, allocatedBuffer = 0;
        let workItem = 0, typeDirectory = 0, workItemNext = 0, workItemAlt = 0;
        this.nextZombieIndex = 0;
        let board = Board.getCurrent(this);
        typeDirectory = target;
        workItemNext = Memory.readInt64(board, 992);
        if (Memory.readInt64(SpawnZombiesDelayedFromGridItemsWaveAction.staticDescriptorPrimary) == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(SpawnZombiesDelayedFromGridItemsWaveAction.staticDescriptorPrimary, rtClass);
            rtClassNext = LevelModule.getStaticClass();
            rtClass.initializeRtClass("MinigameWhackAZombieModule", rtClassNext, MinigameWhackAZombieModule.createInstance);
            SpawnZombiesDelayedFromGridItemsWaveAction.registerReflectionVariant3();
        }
        Engine.executeHelperVariant334(workItemNext);
        SpawnZombiesDelayedFromGridItemsWaveAction.processSpawnZombiesDelayedFromGridItemsWaveActionStep();
        let queryResult = this.processSpawnZombiesDelayedFromGridItemsWaveActionStepSecondary();
        let queryResultNext = this.processSpawnZombiesDelayedFromGridItemsWaveActionStepSecondary();
        let workItemAux = ((this.nextZombieIndex + (Memory.readInt32(queryResult, 248))) > ((Memory.readInt64(queryResultNext, 96) - Memory.readInt64(queryResultNext, 88)) >> 4)) ? ((Memory.readInt64(queryResultNext, 96) - Memory.readInt64(queryResultNext, 88)) >> 4) : (this.nextZombieIndex + (Memory.readInt32(queryResult, 248)));
        this.processSpawnZombiesDelayedFromGridItemsWaveActionStepTertiary((typeDirectory), workItem, this.nextZombieIndex, workItemAux);
        this.nextZombieIndex = workItemAux;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        workItemNext = queryResult;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItemAlt, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        let computedMetric = simd_pack_f32x2((typeDirectory.entityFlags + Memory.readFloat32(workItemNext, 252)), (Memory.readFloat32((typeDirectory + 36) + 0) + Memory.readFloat32(workItemNext, 256)));
        this.nextGroupTime = typeDirectory.entityFlags + Memory.readFloat32(workItemNext, 252);
        this.fullSpawnTime = Memory.readFloat32((typeDirectory + 36) + 0) + Memory.readFloat32(workItemNext, 256);
        return this.processBeachStageEventZombieSpawnerStepFourth(computedMetric, Memory.readFloat64(workItemNext, 252));
    }

    drawModuleBackground(target) {
        let queryResultNext = 0, workItemSixth = 0, queryResultAlt = 0, allocatedBuffer = 0, queryResultAux = 0, allocatedBufferNext = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, workItemSeventh = 0;
        let queryResultSeventh = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, timeMgr = 0, workItemFifth = 0;
        let queryResult = this.processSpawnZombiesDelayedFromGridItemsWaveActionStepSecondary();
        result = queryResult;
        workItemAux = target;
        workItemExtra = queryResult;
        if (((result.facingDirection - result.renderScale) >> 4) > this.nextZombieIndex) {
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime > this.nextGroupTime) {
                queryResultNext = this.processSpawnZombiesDelayedFromGridItemsWaveActionStepSecondary();
                workItemSixth = ((this.nextZombieIndex + (Memory.readInt32(workItemExtra, 248))) > ((Memory.readInt64(queryResultNext, 96) - Memory.readInt64(queryResultNext, 88)) >> 4)) ? ((Memory.readInt64(queryResultNext, 96) - Memory.readInt64(queryResultNext, 88)) >> 4) : (this.nextZombieIndex + (Memory.readInt32(workItemExtra, 248)));
                queryResultAlt = this.processSpawnZombiesDelayedFromGridItemsWaveActionStepTertiary((workItemAux), workItem, this.nextZombieIndex, workItemSixth);
                this.nextZombieIndex = workItemSixth;
                result = queryResultAlt;
                timeMgr = Memory.readInt64(workItemFifth, 16);
                if (timeMgr == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    queryResultAux = Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(workItemFifth, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                    result = queryResultAux;
                    timeMgr = allocatedBuffer;
                }
                this.nextGroupTime = timeMgr.curTime + Memory.readFloat32(workItemExtra, 252);
            }
            if (timeMgr == 0) {
                allocatedBufferNext = Memory.allocate(104);
                queryResultExtra = Memory.fill(allocatedBufferNext, 0, 104);
                Memory.writeInt64(workItemFifth, 16, allocatedBufferNext);
                Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                result = queryResultExtra;
                timeMgr = allocatedBufferNext;
            }
            if (timeMgr.curTime > this.fullSpawnTime) {
                queryResultFifth = this.processSpawnZombiesDelayedFromGridItemsWaveActionStepSecondary();
                result = queryResultFifth;
                workItemNext = this.nextZombieIndex;
                workItemAlt = Memory.readInt64(queryResultFifth, 96) - Memory.readInt64(queryResultFifth, 88);
                if (((result.facingDirection - result.renderScale) >> 4) > workItemNext) {
                    queryResultSixth = this.processSpawnZombiesDelayedFromGridItemsWaveActionStepSecondary();
                    workItemSeventh = ((this.nextZombieIndex + ((workItemAlt >> 4) - (workItemNext))) > ((Memory.readInt64(queryResultSixth, 96) - Memory.readInt64(queryResultSixth, 88)) >> 4)) ? ((Memory.readInt64(queryResultSixth, 96) - Memory.readInt64(queryResultSixth, 88)) >> 4) : (this.nextZombieIndex + ((workItemAlt >> 4) - (workItemNext)));
                    queryResultSeventh = this.processSpawnZombiesDelayedFromGridItemsWaveActionStepTertiary((workItemAux), workItem, this.nextZombieIndex, workItemSeventh);
                    this.nextZombieIndex = workItemSeventh;
                    result = queryResultSeventh;
                }
            }
        }
        return result;
    }

    blocksWaveProgression(target) {
        let queryResultNext = 0, workItemExtra = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let queryResult = this.processSpawnZombiesDelayedFromGridItemsWaveActionStepSecondary();
        result = queryResult;
        workItemNext = this.nextZombieIndex;
        workItemAlt = Memory.readInt64(queryResult, 96) - Memory.readInt64(queryResult, 88);
        workItemAux = target;
        if (((result.facingDirection - result.renderScale) >> 4) > workItemNext) {
            queryResultNext = this.processSpawnZombiesDelayedFromGridItemsWaveActionStepSecondary();
            workItemExtra = ((this.nextZombieIndex + ((workItemAlt >> 4) - (workItemNext))) > ((Memory.readInt64(queryResultNext, 96) - Memory.readInt64(queryResultNext, 88)) >> 4)) ? ((Memory.readInt64(queryResultNext, 96) - Memory.readInt64(queryResultNext, 88)) >> 4) : (this.nextZombieIndex + ((workItemAlt >> 4) - (workItemNext)));
            queryResultAlt = this.processSpawnZombiesDelayedFromGridItemsWaveActionStepTertiary((workItemAux), workItem, this.nextZombieIndex, workItemExtra);
            this.nextZombieIndex = workItemExtra;
            result = queryResultAlt;
        }
        return result;
    }

    handleVirtualSpawnZombiesDelayedFromGridItemsWaveActionStep(target, context) {
        let localData = 0, targetX = 0;
        targetX = target.positionX;
        localData = target.positionZ;
        BoardEntity.setPosition3D(context, targetX);
        targetX = target.positionX;
        localData = target.positionZ;
        let queryResult = context.snapToRowPosition(targetX, 1);
        return queryResult;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SpawnZombiesJitteredWaveAction", 72);
        }
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(SpawnZombiesDelayedFromGridItemsWaveAction.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(SpawnZombiesDelayedFromGridItemsWaveAction.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(SpawnZombiesDelayedFromGridItemsWaveAction.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1496, rtClassNext);
                rtClassAlt = ZombieSpawnerAction.getStaticClass();
                rtClassNext.initializeRtClass("SpawnZombiesJitteredWaveAction", rtClassAlt, SpawnZombiesJitteredWaveAction.createInstance);
                SpawnZombiesDelayedFromGridItemsWaveAction.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1496);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "SpawnZombiesFromGridItemWaveAction", workItem, SpawnZombiesFromGridItemWaveAction.createInstance);
            SpawnZombiesDelayedFromGridItemsWaveAction.registerReflectionVariant2();
            result = Memory.readInt64(SpawnZombiesDelayedFromGridItemsWaveAction.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 104);
        }
    }

    static processBeachStageEventZombieSpawnerStepTertiary(gridItem, target, duration, targetX) {
        let workItem = 0, queryResult = 0;
        let result = 0;
        let props = PropsResolver.getEffect_PopAnim(gridItem);
        EffectPopAnim.playEffectClip(props, target, 2);
        Engine.executeHelperVariant368(props, 1);
        Memory.writeInt32(gridItem, 40, 2);
        result = gridItem + 48;
        if (result != target) {
            workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            StringUtils.assign(result, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItem);
        }
        Memory.writeFloat32(gridItem, 72, duration);
        Memory.writeFloat32(gridItem, 76, targetX);
        let randomUnit = RandomGenerator.nextUnitFloat();
        let healthThreshold = (Memory.readFloat32(gridItem, 76) - gridItem.maxBaseHealth) * randomUnit;
        Memory.writeFloat32(gridItem, 80, (gridItem.maxBaseHealth + healthThreshold));
        return queryResult;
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
                    queryResultAux = SpawnZombiesDelayedFromGridItemsWaveAction.processBeachStageEventZombieSpawnerStepFifth(resolvedEntity, SpawnZombiesDelayedFromGridItemsWaveAction.staticDescriptorPrimary, localDataNext);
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

    static processBeachStageEventZombieSpawnerStepSeventh(gridItem, target) {
        Memory.writeInt32(gridItem, 1064, target);
        return;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("MinigameWhackAZombieModule", 80);
        }
    }

    static processSpawnZombiesDelayedFromGridItemsWaveActionStep(gridItem) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, targetX = 0;
        let localData = 0;
        workItem = gridItem + 48;
        entityWeakRef = Memory.readInt64((gridItem + 48) + 8);
        targetX = gridItem.prevPositionX;
        if (Memory.readInt64(workItem, 8) != Memory.readInt64(workItem)) {
            do {
                WeakRef.clear(entityWeakRef - 8);
                entityWeakRef = entityWeakRef - 8;
            } while (targetX != entityWeakRef);
        }
        Memory.writeInt64(gridItem, 56, targetX);
        localData = 0;
        let queryResult = RandomGenerator.getGlobal();
        let randomRoll = RandomGenerator.nextInt(localData, queryResult, localData);
        entityWeakRef = gridItem.velocityX;
        targetX = gridItem.positionX + ((randomRoll << 32) >> 29);
        if (entityWeakRef != gridItem.velocityZ) {
            WeakRef.initEmpty(entityWeakRef);
            queryResultNext = WeakRef.copyAssign(entityWeakRef, targetX);
            Memory.writeInt64(gridItem, 56, (gridItem.velocityX + 8));
            result = queryResultNext;
        } else {
            queryResultAlt = Engine.executeHelperVariant376(gridItem, targetX);
            result = queryResultAlt;
        }
        return result;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 120);
        }
    }

    processSpawnZombiesDelayedFromGridItemsWaveActionStepSecondary() {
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

    processSpawnZombiesDelayedFromGridItemsWaveActionStepTertiary(target, options) {
        let queryResultAlt = 0, queryResultExtra = 0, randomRoll = 0, workItemSlot11 = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, workItem = 0, queryResultNext = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, computedMetric = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0, localDataAux = 0, entityWeakRefNext = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0;
        localDataAlt = target;
        this.handleVirtualSpawnZombiesFromGridItemWaveActionStepSixth(localDataExtra);
        workItemSeventh = workItemSlot11;
        computedMetric = options;
        if (workItemNinth != workItemEighth) {
            workItemFifth = this.lastSpawnObjectID;
            do {
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, (Memory.readInt64(workItemEighth) + 8));
                WeakRef.copy(entityWeakRefAux, entityWeakRefAlt);
                queryResultAlt = Engine.executeHelperVariant735(entityWeakRefAux, workItemFifth);
                WeakRef.clear(entityWeakRefAux);
                WeakRef.clear(entityWeakRefAlt);
                shouldJumpFirst = false;
                if ((queryResultAlt & 1) == 0) {
                    workItemEighth = workItemEighth + 8;
                    if (workItemNinth != workItemEighth) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
        }
        if (workItemNinth != workItemEighth) {
            localDataNext = (workItemEighth - localDataExtra) >> 3;
        } else {
            localDataNext = 0;
        }
        let queryResultAux = this.processSpawnZombiesDelayedFromGridItemsWaveActionStepSecondary();
        Engine.executeHelperVariant350(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        Engine.executeHelperVariant187(entityWeakRefAlt);
        workItemFifth = queryResultAux;
        workItemEighth = engine.app;
        workItemTenth = Memory.readInt32(queryResultAux, 112);
        if ((computedMetric) < (workItemSeventh)) {
            entityWeakRefExtra = this.lastSpawnObjectID;
            localData = workItemSeventh;
            workItemSixth = computedMetric;
            workItemNinth = (computedMetric << 32) >> 28;
            computedMetricNext = Number.MAX_VALUE;
            do {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, (workItemFifth.renderScale + workItemNinth));
                queryResultExtra = Board.spawnZombieByType(Memory.readInt64((Memory.readInt64(workItemEighth)) + 2472), entityWeakRefNext, localDataAlt, 7, -1);
                WeakRef.clear(entityWeakRefNext);
                Engine.executeHelperVariant394(queryResultExtra, ((workItemTenth) > 0));
                this.onLevelCompleted(localDataAux);
                SpawnZombiesDelayedFromGridItemsWaveAction.processBeachStageEventZombieSpawnerStepSeventh(queryResultExtra, Memory.readInt32(localDataAux + (workItemSixth << 2)));
                result = localDataAux;
                workItemExtra = workItemEighth;
                workItemSeventh = queryResultExtra;
                computedMetric = (workItemTenth) > 0;
                workItemEighth = (workItemTenth) > 0;
                if (result != 0) {
                    Memory.release(result);
                }
                workItemNext = Memory.readInt32(workItemFifth, 260);
                if (workItemNext != -1) {
                    Zombie.applyCondition(workItemSeventh, workItemNext, 0, computedMetricAlt, 0.0);
                }
                workItemAlt = Memory.readInt32((workItemFifth.renderScale + workItemNinth) + 8);
                if (workItemAlt == 5) {
                    entityWeakRefAux = 0;
                    queryResult = RandomGenerator.getGlobal();
                    randomRoll = RandomGenerator.nextInt(entityWeakRefAux, queryResult, entityWeakRefAux);
                    computedMetric = randomRoll;
                } else if ((workItemAlt) <= 4) {
                    computedMetric = localDataNext + workItemAlt;
                }
                workItemAlt = localDataExtra;
                workItemAux = (localDataFifth - localDataExtra) >> 3;
                if (computedMetric >= ((localDataFifth - workItemAlt) >> 3)) {
                    computedMetric = computedMetric - ((computedMetric / workItemAux) * workItemAux);
                }
                this.handleVirtualSpawnZombiesDelayedFromGridItemsWaveActionStep(Memory.readInt64(workItemAlt + (computedMetric << 3)), workItemSeventh);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(localDataExtra + (computedMetric << 3)) + 8));
                WeakRef.copy(entityWeakRefAux, entityWeakRef);
                WeakRef.assign(entityWeakRefExtra, entityWeakRefAux);
                WeakRef.clear(entityWeakRefAux);
                WeakRef.clear(entityWeakRef);
                workItemSixth = workItemSixth + 1;
                workItem = workItemEighth;
                workItemEighth = workItemExtra;
                workItemNinth = workItemNinth + 16;
                workItemTenth = (workItemTenth) - (workItem);
            } while (workItemSixth < localData);
        }
        WeakRef.clear(entityWeakRefAlt);
        result = localDataExtra;
        if (result != 0) {
            localDataFifth = result;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

}
