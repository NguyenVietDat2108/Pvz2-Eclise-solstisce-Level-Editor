/**
 * ZombieAnimRig_Magician extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_Magician -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_Magician extends ZombieAnimRig {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_Magician._cachedRtClass) {
            ZombieAnimRig_Magician._cachedRtClass = RtClass.create("ZombieAnimRig_Magician", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_Magician.registerReflection();
        }
        return ZombieAnimRig_Magician._cachedRtClass;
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
        return ["zombie_jaw", "zombie_skull", "zombie_pupil"];
    }

    getArmDropHideLayers() {
        return ["zombie_arm_inner_lower", "zombie_arm_inner_upper", "zombie_arm_outer_lower", "zombie_arm_outer_upper", "zombie_arms_outer_upper", "zombie_hand_inner_01", "zombie_hand_inner_02", "zombie_hand_outer_01"];
    }

    getArmDropShowLayers() {
        return ["zombie_arms_outer_upper", "zombie_arm_outer_upper_bone"];
    }

}
