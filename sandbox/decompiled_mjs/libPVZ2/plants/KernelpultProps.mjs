/**
 * KernelpultProps extends PlantPropertySheet
 * Hierarchy: KernelpultProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class KernelpultProps extends PlantPropertySheet {
    constructor() {
        super();
        this.ButterChance = 0.5;
        this.ButterStormDuration = 3.5;
        this.AdditionalButterStormMissiles = 5;
        this.ButterStormDelay = 3.0;
        this.ButterStormMissileSpeed = 700.0;
        this.ButterDuration = 8.0;
        this.ProjectileTimeOfFlight = 1.2;
        this.ProjectileLobHeight = 350.0;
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
        result = Memory.readInt64(KernelpultProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(KernelpultProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(KernelpultProps.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "KernelpultProps", workItem, KernelpultProps.createInstance);
            KernelpultProps.registerReflection();
            result = Memory.readInt64(KernelpultProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("KernelpultProps", 488);
        }
    }

}
