/**
 * SpawnZombiesFromGroundSpawnerProps extends SpawnZombiesJitteredWaveActionProps
 * Hierarchy: SpawnZombiesFromGroundSpawnerProps -> SpawnZombiesJitteredWaveActionProps -> ZombieSpawnerActionProps -> WaveActionProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class SpawnZombiesFromGroundSpawnerProps extends SpawnZombiesJitteredWaveActionProps {
    constructor() {
        super();
        this.ColumnStart = 2;
        this.ColumnEnd = 9;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        return this.getStaticClassVariant2();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = SpawnZombiesJitteredWaveActionProps.ClassDescriptor;
        if ((this.ZombieSpawnPattern & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        WeakRef.clear(this.JitterOffsets);
        result = this.DynamicPlantfood;
        if (result != 0) {
            this.cachedHandleSecondary = result;
            Memory.release(result);
        }
        workItem = this.Zombies;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 16);
                    entityWeakRef = entityWeakRef - 16;
                } while (workItem != entityWeakRef);
                result = this.Zombies;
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

    drawModuleBackground() {
        return this.getStaticClass();
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SpawnZombiesJitteredWaveAction", 72);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 16);
        }
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(SpawnZombiesFromGroundSpawnerProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(SpawnZombiesFromGroundSpawnerProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(SpawnZombiesFromGroundSpawnerProps.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1496, rtClassNext);
                rtClassAlt = ZombieSpawnerAction.getStaticClass();
                rtClassNext.initializeRtClass("SpawnZombiesJitteredWaveAction", rtClassAlt, SpawnZombiesJitteredWaveAction.createInstance);
                SpawnZombiesFromGroundSpawnerProps.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1496);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "SpawnZombiesFromGroundWaveAction", workItem, SpawnZombiesFromGroundWaveAction.createInstance);
            SpawnZombiesFromGroundSpawnerProps.registerReflectionVariant3();
            result = Memory.readInt64(SpawnZombiesFromGroundSpawnerProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 72);
        }
    }

    getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(SpawnZombiesFromGroundSpawnerProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(SpawnZombiesFromGroundSpawnerProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(SpawnZombiesFromGroundSpawnerProps.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1504, rtClassNext);
                rtClassAlt = ZombieSpawnerActionProps.getStaticClass();
                rtClassNext.initializeRtClass("SpawnZombiesJitteredWaveActionProps", rtClassAlt, SpawnZombiesJitteredWaveActionProps.createInstance);
                SpawnZombiesFromGroundSpawnerProps.registerReflectionVariant2();
                workItem = Memory.readInt64(workItemAux, 1504);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "SpawnZombiesFromGroundSpawnerProps", workItem, SpawnZombiesFromGroundSpawnerProps.createInstance);
            SpawnZombiesFromGroundSpawnerProps.registerReflectionVariant4();
            result = Memory.readInt64(SpawnZombiesFromGroundSpawnerProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 200);
        }
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieSpawnerActionProps", 88);
        }
    }

}
