/**
 * WintermelonProps extends MelonpultProps
 * Hierarchy: WintermelonProps -> MelonpultProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class WintermelonProps extends MelonpultProps {
    constructor() {
        super();
        this.ChillDuration = 10.0;
    }

    getRtClass() {
        if (!WintermelonProps._cachedRtClass) {
            WintermelonProps._cachedRtClass = RtClass.create("WintermelonProps", MelonpultProps.getStaticClass());
            WintermelonProps.registerReflection();
        }
        return WintermelonProps._cachedRtClass;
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
        result = Memory.readInt64(WintermelonProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(WintermelonProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(WintermelonProps.staticDescriptorSecondary);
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
            WintermelonProps.registerReflection();
            result = Memory.readInt64(WintermelonProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("MelonpultProps", 472);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("WintermelonProps", 472);
        }
    }

}
