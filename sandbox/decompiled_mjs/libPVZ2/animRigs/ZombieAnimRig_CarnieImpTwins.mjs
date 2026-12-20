/**
 * ZombieAnimRig_CarnieImpTwins extends ZombieAnimRig_Imp
 * Hierarchy: ZombieAnimRig_CarnieImpTwins -> ZombieAnimRig_Imp -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_CarnieImpTwins extends ZombieAnimRig_Imp {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = ZombieAnimRig.ClassDescriptor;
        this.secondaryInterface = ZombieAnimRig.ClassDescriptor + 568;
        if ((this.zombieType & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.groundTrackName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    getHeadDropHideLayers() {
        return ["zombie_imp_skull", "zombie_imp_jaw", "_zombie_imp_head_top"];
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_Imp", 680);
        }
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieAnimRig_CarnieImpTwins.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieAnimRig_CarnieImpTwins.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieAnimRig_CarnieImpTwins.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3608, rtClassNext);
                rtClassAlt = ZombieAnimRig_Basic.getStaticClass();
                rtClassNext.initializeRtClass("ZombieAnimRig_Imp", rtClassAlt, ZombieAnimRig_Imp.createInstance);
                ZombieAnimRig_CarnieImpTwins.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3608);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieAnimRig_CarnieImpTwins", workItem, ZombieAnimRig_CarnieImpTwins.createInstance);
            ZombieAnimRig_CarnieImpTwins.registerReflectionVariant2();
            result = Memory.readInt64(ZombieAnimRig_CarnieImpTwins.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_CarnieImpTwins", 680);
        }
    }

}
