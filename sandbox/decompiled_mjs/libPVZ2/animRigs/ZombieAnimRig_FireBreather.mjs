/**
 * ZombieAnimRig_FireBreather extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_FireBreather -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_FireBreather extends ZombieAnimRig {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_FireBreather._cachedRtClass) {
            ZombieAnimRig_FireBreather._cachedRtClass = RtClass.create("ZombieAnimRig_FireBreather", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_FireBreather.registerReflection();
        }
        return ZombieAnimRig_FireBreather._cachedRtClass;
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
        return ["zombie_farmer_jaw", "zombie_farmer_skull", "zombie_eye", "zombie_pupil", "zombie_eye_sm", "zombie_eyelid"];
    }

    getArmDropHideLayers() {
        return ["zombie_farmer_arm_inner_lower", "zombie_farmer_arm_inner_upper", "zombie_farmer_arm_outer_lower", "zombie_farmer_arm_outer_upper_01", "zombie_farmer_hand_inner", "zombie_farmer_hand_outer", "zombie_arm_inner_lower", "zombie_arm_inner_upper", "zombie_arm_outer_lower", "zombie_arm_outer_upper", "zombie_hand_inner_01", "zombie_hand_outer_01", "zombie_hand_outer_02", "zombie_hand_outer_03"];
    }

    getArmDropShowLayers() {
        return ["zombie_hand_outer_01", "zombie_farmer_arm_outer_upper_02", "zombie_arm_outer_upper_bone"];
    }

}
