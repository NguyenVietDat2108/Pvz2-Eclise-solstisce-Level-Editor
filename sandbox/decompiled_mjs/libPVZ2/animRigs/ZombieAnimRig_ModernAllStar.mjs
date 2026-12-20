/**
 * ZombieAnimRig_ModernAllStar extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_ModernAllStar -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_ModernAllStar extends ZombieAnimRig {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_ModernAllStar._cachedRtClass) {
            ZombieAnimRig_ModernAllStar._cachedRtClass = RtClass.create("ZombieAnimRig_ModernAllStar", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_ModernAllStar.registerReflection();
        }
        return ZombieAnimRig_ModernAllStar._cachedRtClass;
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
        return ["allstar_head_helmet_particle", "_zombie_head_idle", "zombie_jaw", "_zombie_head_particle", "zombie_pupil", "_zombie_head_eat", "zombie_skull", "particle_head"];
    }

    getArmDropHideLayers() {
        return ["zombie_troglobite_arm_outer_lower", "zombie_troglobite_hand_outer", "zombie_troglobite_hand_oute_push", "zombie_hand_outer_01", "zombie_hand_outer_02"];
    }

    getArmDropShowLayers() {
        return ["zombie_troglobite_arm_outer_upper", "zombie_troglobite_arm_outer_upper_bone"];
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_ModernAllStar", 664);
        }
    }

}
