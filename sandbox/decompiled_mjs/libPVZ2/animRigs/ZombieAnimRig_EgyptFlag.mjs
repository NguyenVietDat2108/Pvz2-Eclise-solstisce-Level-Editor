/**
 * ZombieAnimRig_EgyptFlag extends ZombieAnimRig_Basic
 * Hierarchy: ZombieAnimRig_EgyptFlag -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_EgyptFlag extends ZombieAnimRig_Basic {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_EgyptFlag._cachedRtClass) {
            ZombieAnimRig_EgyptFlag._cachedRtClass = RtClass.create("ZombieAnimRig_EgyptFlag", ZombieAnimRig_Basic.getStaticClass());
            ZombieAnimRig_EgyptFlag.registerReflection();
        }
        return ZombieAnimRig_EgyptFlag._cachedRtClass;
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
        return ["zombie_egyptflag_skull", "zombie_egyptflag_jaw"];
    }

    getArmDropHideLayers() {
        return ["zombie_egyptflag_arm_outer_lower", "zombie_egyptflag_hand_outer"];
    }

    getArmDropShowLayers() {
        return ["zombie_egyptflag_arm_outer_upper_01", "zombie_egyptflag_arm_outer_upper_02"];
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
