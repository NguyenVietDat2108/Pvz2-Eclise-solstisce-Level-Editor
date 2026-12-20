/**
 * ZombieAnimRig_EightiesGlitter extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_EightiesGlitter -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_EightiesGlitter extends ZombieAnimRig {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_EightiesGlitter._cachedRtClass) {
            ZombieAnimRig_EightiesGlitter._cachedRtClass = RtClass.create("ZombieAnimRig_EightiesGlitter", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_EightiesGlitter.registerReflection();
        }
        return ZombieAnimRig_EightiesGlitter._cachedRtClass;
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
        return ["zombadu_hair_back", "zombie_skull", "zombie_jaw", "zombie_hair"];
    }

    getArmDropHideLayers() {
        return ["zombie_arm_outer_lower", "zombie_hand_outer_01", "zombie_hand_outer_02", "zombie_hand_outer_03"];
    }

    getArmDropShowLayers() {
        return ["zombie_arm_outer_upper", "zombie_arm_outer_upper_bone"];
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_EightiesGlitter", 664);
        }
    }

}
