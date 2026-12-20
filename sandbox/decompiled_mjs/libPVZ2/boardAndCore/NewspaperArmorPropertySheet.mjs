/**
 * NewspaperArmorPropertySheet extends ArmorPropertySheet
 * Hierarchy: NewspaperArmorPropertySheet -> ArmorPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class NewspaperArmorPropertySheet extends ArmorPropertySheet {
    constructor() {
        super();
        this.FireLayer = "";
        this.cachedHandle = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = NewspaperArmorPropertySheet.ClassDescriptor;
        if ((this.FireLayer & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = NewspaperArmorPropertySheet.ClassDescriptor;
        if ((this.FireLayer & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("damageable", 240);
        }
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(NewspaperArmorPropertySheet.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(NewspaperArmorPropertySheet.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(NewspaperArmorPropertySheet.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 776, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("ArmorPropertySheet", rtClassAlt, ArmorPropertySheet.createInstance);
                NewspaperArmorPropertySheet.registerReflection();
                workItem = workItemAux.conditionTracker;
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "NewspaperArmorPropertySheet", workItem, NewspaperArmorPropertySheet.createInstance);
            NewspaperArmorPropertySheet.registerReflectionVariant2();
            result = Memory.readInt64(NewspaperArmorPropertySheet.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("NewspaperArmorPropertySheet", 264);
        }
    }

}
