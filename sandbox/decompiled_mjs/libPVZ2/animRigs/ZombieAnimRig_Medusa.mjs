/**
 * ZombieAnimRig_Medusa extends ZombieAnimRig_Troglobite
 * Hierarchy: ZombieAnimRig_Medusa -> ZombieAnimRig_Troglobite -> ZombieWithPushingActionAnimRig -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_Medusa extends ZombieAnimRig_Troglobite {
    constructor() {
        super();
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

    getHeadDropHideLayers() {
        return ["_zombie_head_idle", "zombie_medusa_jaw", "zombie_medusa_skull", "zombie_medusa_snake_head"];
    }

    getArmDropHideLayers() {
        return ["zombie_medusa_arm_outer_lower", "zombie_medusa_hand_oute_push", "zombie_medusa_hand_outer", "zombie_medusa_hand_outer_01", "zombie_medusa_hand_outer_02"];
    }

    getArmDropShowLayers() {
        return ["zombie_medusa_arm_outer_upper", "zombie_medusa_arm_outer_upper_bone"];
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_Troglobite", 848);
        }
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieAnimRig_Medusa.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieAnimRig_Medusa.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieAnimRig_Medusa.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3512, rtClassNext);
                queryResult = ZombieAnimRig_Medusa.getStaticClassVariant2();
                rtClassNext.initializeRtClass("ZombieAnimRig_Troglobite", queryResult, ZombieAnimRig_Troglobite.createInstance);
                ZombieAnimRig_Medusa.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3512);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieAnimRig_Medusa", workItem, ZombieAnimRig_Medusa.createInstance);
            ZombieAnimRig_Medusa.registerReflectionVariant2();
            result = Memory.readInt64(ZombieAnimRig_Medusa.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_Medusa", 848);
        }
    }

    static getStaticClassVariant2() {
        if (!ZombieWithPushingActionAnimRig._cachedRtClass) {
            ZombieWithPushingActionAnimRig._cachedRtClass = RtClass.create("ZombieWithPushingActionAnimRig", ZombieAnimRig_Troglobite.getStaticClass());
            ZombieWithPushingActionAnimRig.registerReflection();
        }
        return ZombieWithPushingActionAnimRig._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieWithPushingActionAnimRig", 848);
        }
    }

}
