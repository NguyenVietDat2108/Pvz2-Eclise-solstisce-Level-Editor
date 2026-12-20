/**
 * ZombieAnimRig_RomanBasic extends ZombieAnimRig_Basic
 * Hierarchy: ZombieAnimRig_RomanBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_RomanBasic extends ZombieAnimRig_Basic {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_RomanBasic._cachedRtClass) {
            ZombieAnimRig_RomanBasic._cachedRtClass = RtClass.create("ZombieAnimRig_RomanBasic", ZombieAnimRig_Basic.getStaticClass());
            ZombieAnimRig_RomanBasic.registerReflection();
        }
        return ZombieAnimRig_RomanBasic._cachedRtClass;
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
        return ["zombie_skull", "zombie_jaw", "zombie_pupil"];
    }

    getArmDropHideLayers() {
        return ["zombie_arm_outer_lower", "zombie_hand_outer_01", "zombie_hand_outer_02", "zombie_hand_outer_03"];
    }

    getArmDropShowLayers() {
        return ["zombie_arm_outer_upper", "zombie_arm_outer_upper_bone"];
    }

    onSpecialAnimFinished() {
        return ["flag_stick", "zombie_hand_inner_01_flag", "zombie_hand_inner_02_flag", "zombie_hand_inner_03_flag", "zombie_hand_inner3b_flag", "zombie_hand_inner4b_flag", "zombie_hand_inner_05_flag", "zombie_arm_inner_upper_flag", "zombie_arm_inner_lower_flag", "flag_buckle"];
    }

    syncRiderVisualState() {
        return ["zombie_arm_inner_lower", "zombie_arm_inner_upper", "zombie_hand_inner", "zombie_hand_inner_01", "zombie_hand_inner_02"];
    }

    handleVirtualBasicStep() {
        return ["zombie_armor_cone_norm", "zombie_armor_cone_damage_01", "zombie_armor_cone_damage_02"];
    }

    handleVirtualBasicStepSecondary() {
        return ["zombie_armor_bucket_norm", "zombie_armor_bucket_damage_01", "zombie_armor_bucket_damage_02"];
    }

    getCachedStringList() {
        return ["zombie_armor_brick_norm", "zombie_armor_brick_damage_01", "zombie_armor_brick_damage_02", "zombie_armor_brick_damage_03", "zombie_armor_brick_damage_04", "zombie_armor_brick_damage_05"];
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_RomanBasic", 680);
        }
    }

}
