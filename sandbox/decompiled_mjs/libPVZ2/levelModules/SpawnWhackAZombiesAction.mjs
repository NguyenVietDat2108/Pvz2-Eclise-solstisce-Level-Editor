/**
 * SpawnWhackAZombiesAction extends SpawnZombiesDelayedFromGridItemsWaveAction
 * Hierarchy: SpawnWhackAZombiesAction -> SpawnZombiesDelayedFromGridItemsWaveAction -> SpawnZombiesFromGridItemWaveAction -> SpawnZombiesJitteredWaveAction -> ZombieSpawnerAction -> WaveAction -> GameObject -> RtObject
 */
"use strict";

export class SpawnWhackAZombiesAction extends SpawnZombiesDelayedFromGridItemsWaveAction {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
    }

    getRtClass() {
        return this.getStaticClassVariant2();
    }

    getObjectFlags() {
        return 0;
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

    handleVirtualMinigameWhackAZombieModule(outResult) {
        let rtClass = 0, rtClassNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0, resolvedEntity = 0;
        let entityWeakRefNext = 0, localData = 0, localDataNext = 0;
        let board = Board.getCurrent();
        entityWeakRef = outResult;
        workItemNext = Memory.readInt64(board, 992);
        if (Memory.readInt64(SpawnWhackAZombiesAction.staticDescriptorPrimary) == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(SpawnWhackAZombiesAction.staticDescriptorPrimary, rtClass);
            rtClassNext = LevelModule.getStaticClass();
            rtClass.initializeRtClass("MinigameWhackAZombieModule", rtClassNext, MinigameWhackAZombieModule.createInstance);
            SpawnWhackAZombiesAction.registerReflectionVariant3();
        }
        let queryResult = Engine.executeHelperVariant334(workItemNext);
        let queryResultNext = SpawnWhackAZombiesAction.processBlastberryStepFourth(localData, (queryResult + 24));
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = queryResultNext;
        if (workItemNext != Engine.page) {
            do {
                resolvedEntity = WeakRef.resolve(workItemNext);
                workItem = Memory.readInt64(outResult, 8);
                if (workItem < (Memory.readInt64(outResult, 16))) {
                    Memory.writeInt64(workItem, resolvedEntity);
                    Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                } else {
                    Engine.executeHelperVariant195(outResult, localDataNext);
                }
                queryResultAlt = WeakRef.clear(entityWeakRefNext);
                result = queryResultAlt;
                workItemNext = workItemNext + 8;
            } while (Engine.page != workItemNext);
        }
        if (workItemNext != 0) {
            if (outResult != workItemNext) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItemNext != entityWeakRef);
                result = localData;
                queryResultAux = Memory.release(result);
                return queryResultAux;
            }
            result = workItemNext;
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        return result;
    }

    handleVirtualSpawnWhackAZombiesActionStep(target, context) {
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
        result = Memory.readInt64(SpawnWhackAZombiesAction.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(SpawnWhackAZombiesAction.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(SpawnWhackAZombiesAction.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1496, rtClassNext);
                rtClassAlt = ZombieSpawnerAction.getStaticClass();
                rtClassNext.initializeRtClass("SpawnZombiesJitteredWaveAction", rtClassAlt, SpawnZombiesJitteredWaveAction.createInstance);
                SpawnWhackAZombiesAction.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1496);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "SpawnZombiesFromGridItemWaveAction", workItem, SpawnZombiesFromGridItemWaveAction.createInstance);
            SpawnWhackAZombiesAction.registerReflectionVariant2();
            result = Memory.readInt64(SpawnWhackAZombiesAction.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 104);
        }
    }

    static processBlastberryStepFourth(actionHandler, target) {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0;
        Memory.writeInt64(actionHandler, 8, 0);
        Memory.writeInt64(actionHandler, 16, 0);
        Memory.writeInt64(actionHandler, 0);
        result = Memory.readInt64(target, 8) - Memory.readInt64(target);
        workItemNext = target;
        stepGuard: {
            if (result != 0) {
                workItem = result >> 3;
                if ((workItem >> 61) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(result);
                Memory.writeInt64(actionHandler, allocatedBuffer);
                Memory.writeInt64(actionHandler, 8, allocatedBuffer);
                Memory.writeInt64(actionHandler, 16, (allocatedBuffer + (workItem << 3)));
                result = allocatedBuffer;
                workItem = Memory.readInt64(target);
                entityWeakRef = allocatedBuffer;
                workItemNext = Memory.readInt64(target, 8);
                if (workItem != workItemNext) {
                    do {
                        WeakRef.initEmpty(entityWeakRef);
                        queryResult = WeakRef.copyAssign(entityWeakRef, workItem);
                        Memory.writeInt64(actionHandler, 8, (Memory.readInt64(actionHandler, 8) + 8));
                        result = queryResult;
                        workItem = workItem + 8;
                        entityWeakRef = Memory.readInt64(actionHandler, 8) + 8;
                    } while (workItemNext != workItem);
                }
            }
            return result;
        }
        RuntimeError.throwLengthError(actionHandler);
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("MinigameWhackAZombieModule", 80);
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 120);
        }
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(SpawnWhackAZombiesAction.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(SpawnWhackAZombiesAction.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(SpawnWhackAZombiesAction.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1800, rtClassNext);
                rtClassAlt = SpawnWhackAZombiesAction.getStaticClass();
                rtClassNext.initializeRtClass("SpawnZombiesDelayedFromGridItemsWaveAction", rtClassAlt, SpawnZombiesDelayedFromGridItemsWaveAction.createInstance);
                SpawnWhackAZombiesAction.registerReflectionVariant4();
                workItem = Memory.readInt64(workItemAux, 1800);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "SpawnWhackAZombiesAction", workItem, SpawnWhackAZombiesAction.createInstance);
            SpawnWhackAZombiesAction.registerReflectionVariant5();
            result = Memory.readInt64(SpawnWhackAZombiesAction.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SpawnWhackAZombiesAction", 120);
        }
    }

}
