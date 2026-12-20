/**
 * ZombiePirateCaptainProps extends ZombiePropertySheet
 * Hierarchy: ZombiePirateCaptainProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombiePirateCaptainProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.ParrotCooldown = 8.0;
        this.ParrotRetryCooldown = 2.0;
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
        result = Memory.readInt64(ZombiePirateCaptainProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombiePirateCaptainProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombiePirateCaptainProps.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombiePirateCaptainProps", workItem, ZombiePirateCaptainProps.createInstance);
            ZombiePirateCaptainProps.registerReflection();
            result = Memory.readInt64(ZombiePirateCaptainProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombiePirateCaptainProps", 576);
        }
    }

}
