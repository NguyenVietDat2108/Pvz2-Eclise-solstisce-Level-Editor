/**
 * SpawnWhackAZombiesProps extends SpawnZombiesDelayedFromGridItemsProps
 * Hierarchy: SpawnWhackAZombiesProps -> SpawnZombiesDelayedFromGridItemsProps -> SpawnZombiesFromGridItemSpawnerProps -> SpawnZombiesJitteredWaveActionProps -> ZombieSpawnerActionProps -> WaveActionProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class SpawnWhackAZombiesProps extends SpawnZombiesDelayedFromGridItemsProps {
    constructor() {
        super();
    }

    getRtClass() {
        return this.getStaticClassVariant4();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        return this.getStaticClassVariant3();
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
        result = Memory.readInt64(SpawnWhackAZombiesProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(SpawnWhackAZombiesProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(SpawnWhackAZombiesProps.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1496, rtClassNext);
                rtClassAlt = ZombieSpawnerAction.getStaticClass();
                rtClassNext.initializeRtClass("SpawnZombiesJitteredWaveAction", rtClassAlt, SpawnZombiesJitteredWaveAction.createInstance);
                SpawnWhackAZombiesProps.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1496);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "SpawnZombiesFromGridItemWaveAction", workItem, SpawnZombiesFromGridItemWaveAction.createInstance);
            SpawnWhackAZombiesProps.registerReflectionVariant3();
            result = Memory.readInt64(SpawnWhackAZombiesProps.staticDescriptorPrimary);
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
        result = Memory.readInt64(SpawnWhackAZombiesProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(SpawnWhackAZombiesProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(SpawnWhackAZombiesProps.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1504, rtClassNext);
                rtClassAlt = ZombieSpawnerActionProps.getStaticClass();
                rtClassNext.initializeRtClass("SpawnZombiesJitteredWaveActionProps", rtClassAlt, SpawnZombiesJitteredWaveActionProps.createInstance);
                SpawnWhackAZombiesProps.registerReflectionVariant2();
                workItem = Memory.readInt64(workItemAux, 1504);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "SpawnZombiesFromGridItemSpawnerProps", workItem, SpawnZombiesFromGridItemSpawnerProps.createInstance);
            SpawnWhackAZombiesProps.registerReflectionVariant4();
            result = Memory.readInt64(SpawnWhackAZombiesProps.staticDescriptorPrimary);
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
            ReflectionRegistry.registerClass("1", 120);
        }
    }

    static registerReflectionVariant6() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 264);
        }
    }

    static getStaticClassVariant3() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(SpawnWhackAZombiesProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(SpawnWhackAZombiesProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(SpawnWhackAZombiesProps.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1800, rtClassNext);
                rtClassAlt = SpawnWhackAZombiesProps.getStaticClass();
                rtClassNext.initializeRtClass("SpawnZombiesDelayedFromGridItemsWaveAction", rtClassAlt, SpawnZombiesDelayedFromGridItemsWaveAction.createInstance);
                SpawnWhackAZombiesProps.registerReflectionVariant5();
                workItem = Memory.readInt64(workItemAux, 1800);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "SpawnWhackAZombiesAction", workItem, SpawnWhackAZombiesAction.createInstance);
            SpawnWhackAZombiesProps.registerReflectionVariant7();
            result = Memory.readInt64(SpawnWhackAZombiesProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant7() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SpawnWhackAZombiesAction", 120);
        }
    }

    getStaticClassVariant4() {
        let rtClass = 0, rtClassNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(SpawnWhackAZombiesProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(SpawnWhackAZombiesProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(SpawnWhackAZombiesProps.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1808, rtClassNext);
                queryResult = SpawnWhackAZombiesProps.getStaticClassVariant2();
                rtClassNext.initializeRtClass("SpawnZombiesDelayedFromGridItemsProps", queryResult, SpawnZombiesDelayedFromGridItemsProps.createInstance);
                SpawnWhackAZombiesProps.registerReflectionVariant6();
                workItem = Memory.readInt64(workItemAux, 1808);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "SpawnWhackAZombiesProps", workItem, SpawnWhackAZombiesProps.createInstance);
            SpawnWhackAZombiesProps.registerReflectionVariant8();
            result = Memory.readInt64(SpawnWhackAZombiesProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant8() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SpawnWhackAZombiesProps", 264);
        }
    }

}
