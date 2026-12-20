/**
 * ZombieAnimRig_BeachBasic extends ZombieAnimRig_Basic
 * Hierarchy: ZombieAnimRig_BeachBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_BeachBasic extends ZombieAnimRig_Basic {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_BeachBasic._cachedRtClass) {
            ZombieAnimRig_BeachBasic._cachedRtClass = RtClass.create("ZombieAnimRig_BeachBasic", ZombieAnimRig_Basic.getStaticClass());
            ZombieAnimRig_BeachBasic.registerReflection();
        }
        return ZombieAnimRig_BeachBasic._cachedRtClass;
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

    setupVisualLayers() {
        super.setupVisualLayers();
        let queryResult = PopAnimRig.setLayerVisible(this, "zombie_seaweed1", 0);
        return queryResult;
    }

    getHeadDropHideLayers() {
        return ["zombie_jaw", "zombie_skull", "zombie_pupil", "zombie_hair"];
    }

    getArmDropHideLayers() {
        return ["zombie_arm_outer_lower", "zombie_hand_outer_01", "zombie_hand_outer_02", "zombie_hand_outer_03"];
    }

    getArmDropShowLayers() {
        return ["zombie_arm_outer_upper", "zombie_arm_outer_upper_bone"];
    }

    handleVirtualBasicStep() {
        return ["zombie_armor_cone_norm", "zombie_armor_cone_damage_01", "zombie_armor_cone_damage_02"];
    }

    handleVirtualBasicStepSecondary() {
        return ["zombie_armor_bucket_norm", "zombie_armor_bucket_damage_01", "zombie_armor_bucket_damage_02"];
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_BeachBasic", 680);
        }
    }

}
