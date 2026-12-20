/**
 * PlantTwinSunflower extends PlantSunflower
 * Hierarchy: PlantTwinSunflower -> PlantSunflower -> PlantFramework -> RtObject
 */
"use strict";

export class PlantTwinSunflower extends PlantSunflower {
    constructor() {
        super();
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = PlantSunflower.ClassDescriptor;
        Engine.executeHelperVariant259(engine.messageRouter, this);
        super.destroy();
        return Memory.release(this);
    }

    onPlantEatenByZombie() {
        let queryResult = 0, queryResultNext = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        result = this;
        workItem = this.plantFoodSunsToSpawn - 1;
        if ((result.plantFoodSunsToSpawn - 1) >= 0) {
            this.plantFoodSunsToSpawn = workItem;
            resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
            super.onGridCellUpdated(Memory.readInt64(resolvedEntity, 152));
            queryResult = WeakRef.clear(entityWeakRef);
            result = queryResult;
            workItem = this.plantFoodSunsToSpawn - 1;
            if (workItem >= 0) {
                this.plantFoodSunsToSpawn = workItem;
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, this.plant.propertySheet);
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                super.onGridCellUpdated(Memory.readInt64(resolvedEntity, 152) + 120);
                queryResultNext = WeakRef.clear(entityWeakRefNext);
                result = queryResultNext;
            }
        }
        return result;
    }

    onGridCellUpdated() {
        let props = this.getProps();
        super.onGridCellUpdated(Memory.readInt64(props, 152));
        let propsNext = this.getProps();
        return super.onGridCellUpdated(Memory.readInt64(propsNext, 152) + 120);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SunflowerProps", 456);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantSunflower", 24);
        }
    }

    static getProps(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<SunflowerProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantTwinSunflower.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantTwinSunflower.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantTwinSunflower.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 480, rtClassNext);
                rtClassAlt = PlantFramework.getStaticClass();
                rtClassNext.initializeRtClass("PlantSunflower", rtClassAlt, PlantSunflower.createInstance);
                PlantTwinSunflower.registerReflectionVariant2();
                workItem = Memory.readInt64(workItemAux, 480);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PlantTwinSunflower", workItem, PlantTwinSunflower.createInstance);
            PlantTwinSunflower.registerReflectionVariant3();
            result = Memory.readInt64(PlantTwinSunflower.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantTwinSunflower", 24);
        }
    }

}
