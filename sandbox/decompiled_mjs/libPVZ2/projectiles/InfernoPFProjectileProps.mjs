/**
 * InfernoPFProjectileProps extends InfernoProjectileProps
 * Hierarchy: InfernoPFProjectileProps -> InfernoProjectileProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class InfernoPFProjectileProps extends InfernoProjectileProps {
    constructor() {
        super();
        this.LaneChangeTime = 0.6;
        this.TimeBetweenLaneChanges = 5.0;
        this.CyclonePullSquareRange = 1.5;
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("InfernoProjectileProps", 744);
        }
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(InfernoPFProjectileProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(InfernoPFProjectileProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(InfernoPFProjectileProps.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 304, rtClassNext);
                rtClassAlt = ProjectilePropertySheet.getStaticClass();
                rtClassNext.initializeRtClass("InfernoProjectileProps", rtClassAlt, InfernoProjectileProps.createInstance);
                InfernoPFProjectileProps.registerReflection();
                workItem = workItemAux.hasCustomAnimRig;
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "InfernoPFProjectileProps", workItem, InfernoPFProjectileProps.createInstance);
            InfernoPFProjectileProps.registerReflectionVariant2();
            result = Memory.readInt64(InfernoPFProjectileProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("InfernoPFProjectileProps", 752);
        }
    }

}
