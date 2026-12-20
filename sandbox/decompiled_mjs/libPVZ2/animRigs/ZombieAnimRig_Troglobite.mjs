/**
 * ZombieAnimRig_Troglobite extends ZombieWithPushingActionAnimRig
 * Hierarchy: ZombieAnimRig_Troglobite -> ZombieWithPushingActionAnimRig -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_Troglobite extends ZombieWithPushingActionAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!ZombieAnimRig_Troglobite._cachedRtClass) {
            ZombieAnimRig_Troglobite._cachedRtClass = RtClass.create("ZombieAnimRig_Troglobite", ZombieWithPushingActionAnimRig.getStaticClass());
            ZombieAnimRig_Troglobite.registerReflection();
        }
        return ZombieAnimRig_Troglobite._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    setupVisualLayers() {
        super.setupVisualLayers();
        let queryResult = PopAnimRig.setLayerVisible(this, "ice_block_full", 0);
        return queryResult;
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
            ReflectionRegistry.registerClass("ZombieAnimRig_Troglobite", 848);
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
