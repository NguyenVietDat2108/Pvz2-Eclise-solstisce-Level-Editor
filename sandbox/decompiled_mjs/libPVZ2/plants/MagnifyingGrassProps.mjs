/**
 * MagnifyingGrassProps extends PlantPropertySheet
 * Hierarchy: MagnifyingGrassProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class MagnifyingGrassProps extends PlantPropertySheet {
    constructor() {
        super();
        this.SunMoneyPerShot = 25;
        this.SunSuckInTime = 0.25;
        this.PlantFoodBeamDPS = 200.0;
        this.PlantFoodBeamMovementRate = 100.0;
        this.PlantFoodBeamStartOffset = {"mX": 0, "mY": 0};
        this.PlantFoodOriginArtOffset = {"mX": 0, "mY": 0};
        this.PlantFoodBeamStartArtOffset = {"mX": 0, "mY": 0};
        this.PlantFoodBeamEndArtOffset = {"mX": 0, "mY": 0};
        this.PlantFoodHitEffectPivotOffset = {"mX": 0, "mY": 0};
        this.PlantFoodBeamMaxTargetingAngleDegrees = 85.0;
        this.PlantFoodBeamMaxTargetingDistance = 500.0;
        this.SunproducerTypes = [];
        this.SunproducerOriginatingPlantOffset = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.SunproducerTargetMagnifyingGrassOffset = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.SunproducerBeamStartOffset = {"mX": 0, "mY": 0};
        this.SunproducerBeamEndOffset = {"mX": 0, "mY": 0};
        this.SunproducerExtendTime = null;
        this.SunproducerContractTime = null;
        this.PlantFoodPulseDamage = 1000.0;
        this.cachedHandle = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = MagnifyingGrassProps.ClassDescriptor;
        workItemNext = this.SunproducerTypes;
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
                result = this.SunproducerTypes;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                return super.destroy();
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = MagnifyingGrassProps.ClassDescriptor;
        workItemNext = this.SunproducerTypes;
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
                result = this.SunproducerTypes;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(MagnifyingGrassProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(MagnifyingGrassProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(MagnifyingGrassProps.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "MagnifyingGrassProps", workItem, MagnifyingGrassProps.createInstance);
            MagnifyingGrassProps.registerReflection();
            result = Memory.readInt64(MagnifyingGrassProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("MagnifyingGrassProps", 600);
        }
    }

}
