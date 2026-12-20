/**
 * ZombieAnimRig_SummerImp extends ZombieAnimRig_FutureImp
 * Hierarchy: ZombieAnimRig_SummerImp -> ZombieAnimRig_FutureImp -> ZombieAnimRig_Imp -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_SummerImp extends ZombieAnimRig_FutureImp {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_SummerImp._cachedRtClass) {
            ZombieAnimRig_SummerImp._cachedRtClass = RtClass.create("ZombieAnimRig_SummerImp", ZombieAnimRig_FutureImp.getStaticClass());
            ZombieAnimRig_SummerImp.registerReflection();
        }
        return ZombieAnimRig_SummerImp._cachedRtClass;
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
        return ["zombie_imp_skull", "hotdog_layered_head", "zombie_imp_jaw", "hotdog_head"];
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieAnimRig_SummerImp.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieAnimRig_SummerImp.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieAnimRig_SummerImp.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3608, rtClassNext);
                rtClassAlt = ZombieAnimRig_Basic.getStaticClass();
                rtClassNext.initializeRtClass("ZombieAnimRig_Imp", rtClassAlt, ZombieAnimRig_Imp.createInstance);
                ZombieAnimRig_SummerImp.registerReflectionVariant3();
                workItem = Memory.readInt64(workItemAux, 3608);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieAnimRig_FutureImp", workItem, ZombieAnimRig_FutureImp.createInstance);
            ZombieAnimRig_SummerImp.registerReflection();
            result = Memory.readInt64(ZombieAnimRig_SummerImp.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_FutureImp", 688);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_SummerImp", 688);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_Imp", 680);
        }
    }

}
