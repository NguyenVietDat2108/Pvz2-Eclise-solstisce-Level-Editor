/**
 * MagnetShroomProps extends PlantPropertySheet
 * Hierarchy: MagnetShroomProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class MagnetShroomProps extends PlantPropertySheet {
    constructor() {
        super();
        this.GridSquareRangeWidth = 7;
        this.GridSquareRangeHeight = 5;
        this.InitialPulledObjectSpeed = 0.0;
        this.PulledObjectAcceleration = 1000.0;
        this.DestroyPulledObjectsTime = 10.0;
        this.MaxPlantFoodObjects = 6;
        this.PlantFoodCollectTime = 1.5;
        this.PlantFoodProjectileType = null;
        this.PullableZombieTypes = [];
        this.PullableZombieHeadTypes = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = MagnetShroomProps.ClassDescriptor;
        workItemNext = this.PullableZombieHeadTypes;
        if (workItemNext != 0) {
            workItem = this.cachedHandleSecondary;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.PullableZombieHeadTypes;
            } else {
                result = workItemNext;
            }
            this.cachedHandleSecondary = workItemNext;
            Memory.release(result);
        }
        workItemNext = this.PullableZombieTypes;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.PullableZombieTypes;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                WeakRef.clear(this.PlantFoodProjectileType);
                return super.destroy();
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        WeakRef.clear(this.PlantFoodProjectileType);
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(MagnetShroomProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(MagnetShroomProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(MagnetShroomProps.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3552, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("PlantPropertySheet", rtClassAlt, PlantPropertySheet.createInstance);
                PlantAction.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3552);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "MagnetShroomProps", workItem, MagnetShroomProps.createInstance);
            MagnetShroomProps.registerReflection();
            result = Memory.readInt64(MagnetShroomProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("MagnetShroomProps", 536);
        }
    }

}
