/**
 * ZombieAnimRig_Explorer extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_Explorer -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_Explorer extends ZombieAnimRig {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_Explorer._cachedRtClass) {
            ZombieAnimRig_Explorer._cachedRtClass = RtClass.create("ZombieAnimRig_Explorer", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_Explorer.registerReflection();
        }
        return ZombieAnimRig_Explorer._cachedRtClass;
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
        return ["zombie_expl_jaw", "zombie_expl_skull", "zombie_expl_hat"];
    }

    getArmDropHideLayers() {
        return ["zombie_expl_arm_outer_lower", "zombie_expl_hand_outer", "zombie_hand_outer_01", "zombie_hand_outer_02", "zombie_hand_outer_03"];
    }

    getArmDropShowLayers() {
        return ["zombie_expl_arm_outer_upper_01", "zombie_expl_arm_outer_upper_02"];
    }

}
