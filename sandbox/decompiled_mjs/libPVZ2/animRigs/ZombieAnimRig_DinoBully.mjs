/**
 * ZombieAnimRig_DinoBully extends ZombieAnimRig_DinoBasic
 * Hierarchy: ZombieAnimRig_DinoBully -> ZombieAnimRig_DinoBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_DinoBully extends ZombieAnimRig_DinoBasic {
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
        return ["_zombie_head_idle", "zombie_troglobite_head", "zombie_troglobite_jaw", "zombie_troglobite_skull"];
    }

    getArmDropHideLayers() {
        return ["zombie_troglobite_arm_outer_lower", "zombie_troglobite_hand_outer", "zombie_troglobite_hand_oute_push", "zombie_hand_outer_01", "zombie_hand_outer_02"];
    }

    getArmDropShowLayers() {
        return ["zombie_troglobite_arm_outer_upper", "zombie_troglobite_arm_outer_upper_bone"];
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_DinoBasic", 680);
        }
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieAnimRig_DinoBully.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieAnimRig_DinoBully.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieAnimRig_DinoBully.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 2880, rtClassNext);
                rtClassAlt = ZombieAnimRig_Basic.getStaticClass();
                rtClassNext.initializeRtClass("ZombieAnimRig_DinoBasic", rtClassAlt, ZombieAnimRig_DinoBasic.createInstance);
                ZombieAnimRig_DinoBully.registerReflection();
                workItem = Memory.readInt64(workItemAux, 2880);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieAnimRig_DinoBully", workItem, ZombieAnimRig_DinoBully.createInstance);
            ZombieAnimRig_DinoBully.registerReflectionVariant2();
            result = Memory.readInt64(ZombieAnimRig_DinoBully.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_DinoBully", 680);
        }
    }

}
