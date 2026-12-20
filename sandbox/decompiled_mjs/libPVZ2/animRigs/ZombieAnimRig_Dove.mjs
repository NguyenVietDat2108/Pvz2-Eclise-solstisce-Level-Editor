/**
 * ZombieAnimRig_Dove extends ZombieAnimRig_Parrot
 * Hierarchy: ZombieAnimRig_Dove -> ZombieAnimRig_Parrot -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_Dove extends ZombieAnimRig_Parrot {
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

    updateCustomVisualStage() {
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localData = 6;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(this, computedMetric, 0, localDataAlt);
        workItem = queryResult;
        return (workItem) != -1;
    }

    playSpecialActivateAnim() {
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localData = 16;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(this, computedMetric, 0, localDataAlt);
        workItem = queryResult;
        return (workItem) != -1;
    }

    playSpecialDeactivateAnim() {
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localData = 6;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(this, computedMetric, 0, localDataAlt);
        workItem = queryResult;
        return (workItem) != -1;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_Parrot", 664);
        }
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieAnimRig_Dove.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieAnimRig_Dove.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieAnimRig_Dove.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1920, rtClassNext);
                rtClassAlt = ZombieAnimRig.getStaticClass();
                rtClassNext.initializeRtClass("ZombieAnimRig_Parrot", rtClassAlt, ZombieAnimRig_Parrot.createInstance);
                ZombieAnimRig_Dove.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1920);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieAnimRig_Dove", workItem, ZombieAnimRig_Dove.createInstance);
            ZombieAnimRig_Dove.registerReflectionVariant2();
            result = Memory.readInt64(ZombieAnimRig_Dove.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_Dove", 664);
        }
    }

}
