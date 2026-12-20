/**
 * HolonutProps extends PlantPropertySheet
 * Hierarchy: HolonutProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class HolonutProps extends PlantPropertySheet {
    constructor() {
        super();
        this.RegenAfterDamage = true;
        this.DelayBeforeRegenFromDamage = 5.0;
        this.RegenAfterDeath = true;
        this.DelayBeforeRecoverFromDeath = 15.0;
        this.SoundOnRegen = "";
        this.cachedHandle = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = HolonutProps.ClassDescriptor;
        if ((this.SoundOnRegen & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = HolonutProps.ClassDescriptor;
        if ((this.SoundOnRegen & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(HolonutProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(HolonutProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(HolonutProps.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "HolonutProps", workItem, HolonutProps.createInstance);
            HolonutProps.registerReflection();
            result = Memory.readInt64(HolonutProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("HolonutProps", 0);
        }
    }

}
