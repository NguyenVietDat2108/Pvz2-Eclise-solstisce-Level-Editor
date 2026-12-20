/**
 * PuffshroomProps extends PlantPropertySheet
 * Hierarchy: PuffshroomProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class PuffshroomProps extends PlantPropertySheet {
    constructor() {
        super();
        this.PlantFoodProjectileCount = 1;
        this.ExpirationDurationSeconds = 3.4028235e+38;
        this.ExpirationBlinkTime = 5.0;
        this.PlantfoodPropagationDelayBaseSeconds = 0.0;
        this.PlantfoodPropagationDelayPerTileDistanceSeconds = 0.2;
        this.PlantfoodResetsDecayForAllPuffshrooms = false;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PuffshroomProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PuffshroomProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PuffshroomProps.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PuffshroomProps", workItem, PuffshroomProps.createInstance);
            PuffshroomProps.registerReflection();
            result = Memory.readInt64(PuffshroomProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PuffshroomProps", 0);
        }
    }

}
