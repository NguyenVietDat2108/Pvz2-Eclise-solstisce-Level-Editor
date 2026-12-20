/**
 * ZombieAnimRig_DinoBasic extends ZombieAnimRig_Basic
 * Hierarchy: ZombieAnimRig_DinoBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_DinoBasic extends ZombieAnimRig_Basic {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_DinoBasic._cachedRtClass) {
            ZombieAnimRig_DinoBasic._cachedRtClass = RtClass.create("ZombieAnimRig_DinoBasic", ZombieAnimRig_Basic.getStaticClass());
            ZombieAnimRig_DinoBasic.registerReflection();
        }
        return ZombieAnimRig_DinoBasic._cachedRtClass;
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
        return ["flag_01_base", "flag_stick", "zombie_hand_inner_01_flag", "zombie_hand_inner_02_flag", "zombie_hand_inner_03_flag", "zombie_hand_inner3b_flag", "zombie_hand_inner4b_flag", "zombie_hand_inner_05_flag", "zombie_arm_inner_upper_flag", "zombie_arm_inner_lower_flag"];
    }

    setCustomAccessoryVisible() {
        return ["flag_vet_base", "flag_stick", "zombie_hand_inner_01_flag", "zombie_hand_inner_02_flag", "zombie_hand_inner_03_flag", "zombie_hand_inner3b_flag", "zombie_hand_inner4b_flag", "zombie_hand_inner_05_flag", "zombie_arm_inner_upper_flag", "zombie_arm_inner_lower_flag"];
    }

    syncRiderVisualState() {
        return ["zombie_arm_inner_lower", "zombie_arm_inner_upper", "zombie_hand_inner4b", "zombie_hand_inner_01", "zombie_hand_inner_02", "zombie_hand_inner_05"];
    }

    handleVirtualBasicStep() {
        return ["zombie_armor_cone_norm", "zombie_armor_cone_damage_01", "zombie_armor_cone_damage_02"];
    }

    handleVirtualBasicStepSecondary() {
        return ["zombie_armor_bucket_norm", "zombie_armor_bucket_damage_01", "zombie_armor_bucket_damage_02"];
    }

    handleVirtualBasicStepTertiary() {
        return ["zombie_armor_skull_norm", "zombie_armor_skull_damage_01", "zombie_armor_skull_damage_02"];
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_DinoBasic", 680);
        }
    }

}
