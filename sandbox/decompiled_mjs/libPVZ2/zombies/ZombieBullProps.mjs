/**
 * ZombieBullProps extends ZombiePropertySheet
 * Hierarchy: ZombieBullProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieBullProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.BuckRect = {"mX": 0, "mY": 0, "mWidth": 0, "mHeight": 0};
        this.BullRunSpeed = 0.5;
        this.BullPawLocation = 800.0;
        this.BullEnterSpeed = 0.3;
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
        result = Memory.readInt64(ZombieBullProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieBullProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieBullProps.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieBullProps", workItem, ZombieBullProps.createInstance);
            ZombieBullProps.registerReflection();
            result = Memory.readInt64(ZombieBullProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieBullProps", 592);
        }
    }

}
