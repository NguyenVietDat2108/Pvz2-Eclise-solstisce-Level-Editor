/**
 * BananaProps extends PlantPropertySheet
 * Hierarchy: BananaProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class BananaProps extends PlantPropertySheet {
    constructor() {
        super();
        this.NumPlantfoodRockets = 3;
        this.FireTime = 1.0;
        this.PlantfoodFireTime = 0.5;
        this.TargetOffset = {"x": 0.0, "y": 0.0};
        this.ReticlePopAnim = null;
        this.ReticleAnimLabel = null;
    }

    getRtClass() {
        return this.processPlantPropertySheet();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    static processPlantPropertySheet() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(BananaProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(BananaProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(BananaProps.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "BananaProps", workItem, BananaProps.staticDescriptorTertiary);
            BananaProps.registerReflectionFields();
            result = Memory.readInt64(BananaProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionFields() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BananaProps", 472);
        }
    }

}
