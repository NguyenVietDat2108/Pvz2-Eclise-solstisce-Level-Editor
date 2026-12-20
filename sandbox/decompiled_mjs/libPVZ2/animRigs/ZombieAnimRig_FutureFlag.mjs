/**
 * ZombieAnimRig_FutureFlag extends ZombieAnimRig_Basic
 * Hierarchy: ZombieAnimRig_FutureFlag -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_FutureFlag extends ZombieAnimRig_Basic {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_FutureFlag._cachedRtClass) {
            ZombieAnimRig_FutureFlag._cachedRtClass = RtClass.create("ZombieAnimRig_FutureFlag", ZombieAnimRig_Basic.getStaticClass());
            ZombieAnimRig_FutureFlag.registerReflection();
        }
        return ZombieAnimRig_FutureFlag._cachedRtClass;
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
        return ["zombie_skull", "zombie_jaw"];
    }

    getArmDropHideLayers() {
        return ["zombie_arm_outer_lower", "zombie_hand_outer_1", "zombie_hand_outer_2", "zombie_hand_outer_3"];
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
