/**
 * ZombieAnimRig_DarkWizard extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_DarkWizard -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_DarkWizard extends ZombieAnimRig {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_DarkWizard._cachedRtClass) {
            ZombieAnimRig_DarkWizard._cachedRtClass = RtClass.create("ZombieAnimRig_DarkWizard", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_DarkWizard.registerReflection();
        }
        return ZombieAnimRig_DarkWizard._cachedRtClass;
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
        return ["zombie_egyptflag_skull", "zombie_egyptflag_jaw", "zombie_pupil", "wizard_beard_tip"];
    }

    getArmDropHideLayers() {
        return ["zombie_egyptflag_hand_outer", "zombie_egyptflag_arm_outer_lower", "zombie_hand_outer_02"];
    }

    getArmDropShowLayers() {
        return ["zombie_egyptflag_arm_outer_upper", "zombie_egyptflag_arm_outer_upper_02"];
    }

}
