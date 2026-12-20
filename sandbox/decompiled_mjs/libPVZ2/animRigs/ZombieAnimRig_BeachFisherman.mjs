/**
 * ZombieAnimRig_BeachFisherman extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_BeachFisherman -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_BeachFisherman extends ZombieAnimRig {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_BeachFisherman._cachedRtClass) {
            ZombieAnimRig_BeachFisherman._cachedRtClass = RtClass.create("ZombieAnimRig_BeachFisherman", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_BeachFisherman.registerReflection();
        }
        return ZombieAnimRig_BeachFisherman._cachedRtClass;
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

    getArmDropHideLayers() {
        return ["zombie_arm_outer_lower", "zombie_hand_outer", "zombie_hand_outer_01"];
    }

    getArmDropShowLayers() {
        return ["zombie_arm_outer_upper", "zombie_arm_outer_upper_bone"];
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_BeachFisherman", 664);
        }
    }

}
