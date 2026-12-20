/**
 * ZombieAnimRig_EightiesArcade extends ZombieWithPushingActionAnimRig
 * Hierarchy: ZombieAnimRig_EightiesArcade -> ZombieWithPushingActionAnimRig -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_EightiesArcade extends ZombieWithPushingActionAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!ZombieAnimRig_EightiesArcade._cachedRtClass) {
            ZombieAnimRig_EightiesArcade._cachedRtClass = RtClass.create("ZombieAnimRig_EightiesArcade", ZombieWithPushingActionAnimRig.getStaticClass());
            ZombieAnimRig_EightiesArcade.registerReflection();
        }
        return ZombieAnimRig_EightiesArcade._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    getHeadDropHideLayers() {
        return ["zombie_troglobite_jaw", "zombie_troglobite_skull"];
    }

    getArmDropHideLayers() {
        return ["zombie_troglobite_arm_outer_lower", "zombie_troglobite_hand_outer", "zombie_troglobite_hand_oute_push", "zombie_hand_outer_02"];
    }

    getArmDropShowLayers() {
        return ["zombie_troglobite_arm_outer_upper", "zombie_troglobite_arm_outer_upper_bone"];
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_EightiesArcade", 848);
        }
    }

    static getStaticClass() {
        if (!ZombieWithPushingActionAnimRig._cachedRtClass) {
            ZombieWithPushingActionAnimRig._cachedRtClass = RtClass.create("ZombieWithPushingActionAnimRig", ZombieWithPushingActionAnimRig.getStaticClass());
            ZombieWithPushingActionAnimRig.registerReflection();
        }
        return ZombieWithPushingActionAnimRig._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieWithPushingActionAnimRig", 848);
        }
    }

}
