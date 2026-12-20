/**
 * ZombieAnimRig_Hero extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_Hero -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_Hero extends ZombieAnimRig {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_Hero._cachedRtClass) {
            ZombieAnimRig_Hero._cachedRtClass = RtClass.create("ZombieAnimRig_Hero", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_Hero.registerReflection();
        }
        return ZombieAnimRig_Hero._cachedRtClass;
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
        return ["zombie_jaw", "zombie_pupil", "zombie_skull"];
    }

    getArmDropHideLayers() {
        return ["arm_lower_outer", "hand_outer", "hand_outer2"];
    }

    getArmDropShowLayers() {
        return ["arm_upper_outer_norm", "arm_upper_outer_bone"];
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_Hero", 664);
        }
    }

}
