/**
 * MelonpultProps extends PlantPropertySheet
 * Hierarchy: MelonpultProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class MelonpultProps extends PlantPropertySheet {
    constructor() {
        super();
        this.NormalProjectileTimeOfFlight = 1.2;
        this.NormalProjectileLobHeight = 350.0;
        this.PlantfoodProjectileTimeOfFlight = 2.0;
        this.PlantfoodProjectileLobHeight = 500.0;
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
        result = Memory.readInt64(MelonpultProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(MelonpultProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(MelonpultProps.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "MelonpultProps", workItem, MelonpultProps.createInstance);
            MelonpultProps.registerReflection();
            result = Memory.readInt64(MelonpultProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("MelonpultProps", 472);
        }
    }

}
