/**
 * BloomerangProps extends PlantPropertySheet
 * Hierarchy: BloomerangProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class BloomerangProps extends PlantPropertySheet {
    constructor() {
        super();
        this.PlantFoodProjectileCount = 5;
        this.BoomerangHitCount = 3;
        this.BoomerangStunsZombies = false;
        this.BoomerangSlowdownRadius = 150.0;
        this.BoomerangMinSpeedPercentage = 0.1;
        this.BoomerangPauseDuration = 0.25;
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
        result = Memory.readInt64(BloomerangProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(BloomerangProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(BloomerangProps.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "BloomerangProps", workItem, BloomerangProps.createInstance);
            BloomerangProps.registerReflection();
            result = Memory.readInt64(BloomerangProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BloomerangProps", 0);
        }
    }

}
