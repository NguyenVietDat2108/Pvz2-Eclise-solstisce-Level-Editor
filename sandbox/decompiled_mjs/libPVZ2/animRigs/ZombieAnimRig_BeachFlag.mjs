/**
 * ZombieAnimRig_BeachFlag extends ZombieAnimRig_Basic
 * Hierarchy: ZombieAnimRig_BeachFlag -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_BeachFlag extends ZombieAnimRig_Basic {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_BeachFlag._cachedRtClass) {
            ZombieAnimRig_BeachFlag._cachedRtClass = RtClass.create("ZombieAnimRig_BeachFlag", ZombieAnimRig_Basic.getStaticClass());
            ZombieAnimRig_BeachFlag.registerReflection();
        }
        return ZombieAnimRig_BeachFlag._cachedRtClass;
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
        return ["zombie_basic_skull", "zombie_basic_jaw", "zombie_pupil"];
    }

    getArmDropHideLayers() {
        return ["zombie_basic_arm_outer_lower", "zombie_basic_hand_outer_01", "zombie_basic_hand_outer_02"];
    }

    getArmDropShowLayers() {
        return ["zombie_arm_outer_upper", "zombie_arm_outer_upper_bone"];
    }

    onSpecialAnimFinished() {
        return Engine.executeHelperVariant219();
    }

    syncRiderVisualState() {
        return Engine.executeHelperVariant219();
    }

    handleVirtualBasicStep() {
        return Engine.executeHelperVariant219();
    }

    handleVirtualBasicStepSecondary() {
        return Engine.executeHelperVariant219();
    }

}
