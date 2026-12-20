/**
 * ZombieAnimRig_CarnieGrinderhead extends ZombieAnimRig_Basic
 * Hierarchy: ZombieAnimRig_CarnieGrinderhead -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_CarnieGrinderhead extends ZombieAnimRig_Basic {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_CarnieGrinderhead._cachedRtClass) {
            ZombieAnimRig_CarnieGrinderhead._cachedRtClass = RtClass.create("ZombieAnimRig_CarnieGrinderhead", ZombieAnimRig_Basic.getStaticClass());
            ZombieAnimRig_CarnieGrinderhead.registerReflection();
        }
        return ZombieAnimRig_CarnieGrinderhead._cachedRtClass;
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
        return ["zombie_arm_outer_lower", "zombie_hand_outer_01", "zombie_hand_outer_02", "zombie_hand_outer_03"];
    }

    getArmDropShowLayers() {
        return ["zombie_arm_outer_upper", "zombie_arm_outer_upper_bone"];
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_CarnieGrinderhead", 680);
        }
    }

}
