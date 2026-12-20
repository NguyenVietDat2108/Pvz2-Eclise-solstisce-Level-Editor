/**
 * ZombieAnimRig_ZoybeanPodGargantuar extends ZombieAnimRig_Gargantuar
 * Hierarchy: ZombieAnimRig_ZoybeanPodGargantuar -> ZombieAnimRig_Gargantuar -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_ZoybeanPodGargantuar extends ZombieAnimRig_Gargantuar {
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_Gargantuar", 664);
        }
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieAnimRig_ZoybeanPodGargantuar.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieAnimRig_ZoybeanPodGargantuar.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieAnimRig_ZoybeanPodGargantuar.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3528, rtClassNext);
                rtClassAlt = ZombieAnimRig.getStaticClass();
                rtClassNext.initializeRtClass("ZombieAnimRig_Gargantuar", rtClassAlt, ZombieAnimRig_Gargantuar.createInstance);
                ZombieAnimRig_ZoybeanPodGargantuar.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3528);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieAnimRig_ZoybeanPodGargantuar", workItem, ZombieAnimRig_ZoybeanPodGargantuar.createInstance);
            ZombieAnimRig_ZoybeanPodGargantuar.registerReflectionVariant2();
            result = Memory.readInt64(ZombieAnimRig_ZoybeanPodGargantuar.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 664);
        }
    }

}
