/**
 * ZombieCarnieImpTwinsProps extends ZombiePropertySheet
 * Hierarchy: ZombieCarnieImpTwinsProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieCarnieImpTwinsProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.SpawnImpType = "carnie_imp";
        this.cachedHandle = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieCarnieImpTwinsProps.ClassDescriptor;
        if ((this.SpawnImpType & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombieCarnieImpTwinsProps.ClassDescriptor;
        if ((this.SpawnImpType & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieCarnieImpTwinsProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieCarnieImpTwinsProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieCarnieImpTwinsProps.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieCarnieImpTwinsProps", workItem, ZombieCarnieImpTwinsProps.createInstance);
            ZombieCarnieImpTwinsProps.registerReflection();
            result = Memory.readInt64(ZombieCarnieImpTwinsProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieCarnieImpTwinsProps", 592);
        }
    }

}
