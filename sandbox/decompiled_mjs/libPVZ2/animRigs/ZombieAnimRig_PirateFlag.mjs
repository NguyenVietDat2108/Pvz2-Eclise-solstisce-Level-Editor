/**
 * ZombieAnimRig_PirateFlag extends ZombieAnimRig_Basic
 * Hierarchy: ZombieAnimRig_PirateFlag -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_PirateFlag extends ZombieAnimRig_Basic {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_PirateFlag._cachedRtClass) {
            ZombieAnimRig_PirateFlag._cachedRtClass = RtClass.create("ZombieAnimRig_PirateFlag", ZombieAnimRig_Basic.getStaticClass());
            ZombieAnimRig_PirateFlag.registerReflection();
        }
        return ZombieAnimRig_PirateFlag._cachedRtClass;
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
        return ["zombie_pirate_basic_skull", "zombie_pirate_basic_jaw"];
    }

    getArmDropHideLayers() {
        return ["zombie_pirate_basic_arm_outer_lower", "zombie_pirate_basic_hand_outer_01", "zombie_pirate_basic_hand_outer_02", "zombie_hand_outer_01"];
    }

    getArmDropShowLayers() {
        return ["zombie_pirate_basic_arm_outer_upper_01", "zombie_pirate_basic_arm_outer_upper_02"];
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
