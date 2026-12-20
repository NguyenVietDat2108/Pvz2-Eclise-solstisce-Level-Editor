/**
 * ZombieAnimRig_RomanHealer extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_RomanHealer -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_RomanHealer extends ZombieAnimRig {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_RomanHealer._cachedRtClass) {
            ZombieAnimRig_RomanHealer._cachedRtClass = RtClass.create("ZombieAnimRig_RomanHealer", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_RomanHealer.registerReflection();
        }
        return ZombieAnimRig_RomanHealer._cachedRtClass;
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
        return ["zombie_hand_outer_01", "zombie_arm_outer_lower"];
    }

    getArmDropShowLayers() {
        return ["zombie_arm_outer_upper", "zombie_egypt_ra_arm_outer_upper_02"];
    }

}
