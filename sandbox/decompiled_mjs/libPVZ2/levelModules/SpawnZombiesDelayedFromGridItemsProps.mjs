/**
 * SpawnZombiesDelayedFromGridItemsProps extends SpawnZombiesFromGridItemSpawnerProps
 * Hierarchy: SpawnZombiesDelayedFromGridItemsProps -> SpawnZombiesFromGridItemSpawnerProps -> SpawnZombiesJitteredWaveActionProps -> ZombieSpawnerActionProps -> WaveActionProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class SpawnZombiesDelayedFromGridItemsProps extends SpawnZombiesFromGridItemSpawnerProps {
    constructor() {
        super();
        this.GroupSize = 1;
        this.TimeBetweenGroups = 1.0;
        this.TimeBeforeFullSpawn = 3.4028235e+38;
        this.ZombieCondition = "none";
    }

    getRtClass() {
        if (!SpawnZombiesDelayedFromGridItemsProps._cachedRtClass) {
            SpawnZombiesDelayedFromGridItemsProps._cachedRtClass = RtClass.create("SpawnZombiesDelayedFromGridItemsProps", SpawnZombiesFromGridItemSpawnerProps.getStaticClass());
            SpawnZombiesDelayedFromGridItemsProps.registerReflection();
        }
        return SpawnZombiesDelayedFromGridItemsProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!SpawnZombiesDelayedFromGridItemsWaveAction._cachedRtClass) {
            SpawnZombiesDelayedFromGridItemsWaveAction._cachedRtClass = RtClass.create("SpawnZombiesDelayedFromGridItemsWaveAction", SpawnZombiesFromGridItemSpawnerProps.getStaticClass());
            SpawnZombiesDelayedFromGridItemsWaveAction.registerReflection();
        }
        return SpawnZombiesDelayedFromGridItemsWaveAction._cachedRtClass;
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
        result = Memory.readInt64(SpawnZombiesDelayedFromGridItemsProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(SpawnZombiesDelayedFromGridItemsProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(SpawnZombiesDelayedFromGridItemsProps.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1496, rtClassNext);
                rtClassAlt = ZombieSpawnerAction.getStaticClass();
                rtClassNext.initializeRtClass("SpawnZombiesJitteredWaveAction", rtClassAlt, SpawnZombiesJitteredWaveAction.createInstance);
                SpawnZombiesDelayedFromGridItemsProps.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1496);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "SpawnZombiesFromGridItemWaveAction", workItem, SpawnZombiesFromGridItemWaveAction.createInstance);
            SpawnZombiesDelayedFromGridItemsProps.registerReflectionVariant3();
            result = Memory.readInt64(SpawnZombiesDelayedFromGridItemsProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 104);
        }
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(SpawnZombiesDelayedFromGridItemsProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(SpawnZombiesDelayedFromGridItemsProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(SpawnZombiesDelayedFromGridItemsProps.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1504, rtClassNext);
                rtClassAlt = ZombieSpawnerActionProps.getStaticClass();
                rtClassNext.initializeRtClass("SpawnZombiesJitteredWaveActionProps", rtClassAlt, SpawnZombiesJitteredWaveActionProps.createInstance);
                SpawnZombiesDelayedFromGridItemsProps.registerReflectionVariant2();
                workItem = Memory.readInt64(workItemAux, 1504);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "SpawnZombiesFromGridItemSpawnerProps", workItem, SpawnZombiesFromGridItemSpawnerProps.createInstance);
            SpawnZombiesDelayedFromGridItemsProps.registerReflectionVariant4();
            result = Memory.readInt64(SpawnZombiesDelayedFromGridItemsProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 248);
        }
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieSpawnerActionProps", 88);
        }
    }

    static registerReflectionVariant6() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 120);
        }
    }

    static registerReflectionVariant7() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 264);
        }
    }

}
