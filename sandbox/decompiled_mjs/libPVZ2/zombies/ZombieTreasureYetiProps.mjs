/**
 * ZombieTreasureYetiProps extends ZombiePropertySheet
 * Hierarchy: ZombieTreasureYetiProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieTreasureYetiProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.WalkTime = 0.0;
        this.CollectableType = "present_shiny";
        this.cachedHandle = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieTreasureYetiProps.ClassDescriptor;
        if ((this.CollectableType & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombieTreasureYetiProps.ClassDescriptor;
        if ((this.CollectableType & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieTreasureYetiProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieTreasureYetiProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieTreasureYetiProps.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1160, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("ZombiePropertySheet", rtClassAlt, ZombiePropertySheet.createInstance);
                ZombieConditionImmunity.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1160);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieTreasureYetiProps", workItem, ZombieTreasureYetiProps.createInstance);
            ZombieTreasureYetiProps.registerReflection();
            result = Memory.readInt64(ZombieTreasureYetiProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieTreasureYetiProps", 592);
        }
    }

}
