/**
 * ZombieAnimRig_ImpPorter extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_ImpPorter -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_ImpPorter extends ZombieAnimRig {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_ImpPorter._cachedRtClass) {
            ZombieAnimRig_ImpPorter._cachedRtClass = RtClass.create("ZombieAnimRig_ImpPorter", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_ImpPorter.registerReflection();
        }
        return ZombieAnimRig_ImpPorter._cachedRtClass;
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
        return ["zombie_imp_skull", "zombie_imp_jaw"];
    }

    getArmDropHideLayers() {
        return ["zombie_imp_arm_outer_lower", "zombie_imp_hand_outer"];
    }

    getArmDropShowLayers() {
        return ["zombie_imp_arm_outer_upper_01", "zombie_imp_arm_outer_upper_02"];
    }

    hasDeathAnimation() {
        return 0;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_ImpPorter", 664);
        }
    }

}
