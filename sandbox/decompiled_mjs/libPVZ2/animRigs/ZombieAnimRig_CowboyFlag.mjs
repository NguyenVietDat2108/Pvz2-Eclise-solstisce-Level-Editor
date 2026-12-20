/**
 * ZombieAnimRig_CowboyFlag extends ZombieAnimRig_Basic
 * Hierarchy: ZombieAnimRig_CowboyFlag -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_CowboyFlag extends ZombieAnimRig_Basic {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_CowboyFlag._cachedRtClass) {
            ZombieAnimRig_CowboyFlag._cachedRtClass = RtClass.create("ZombieAnimRig_CowboyFlag", ZombieAnimRig_Basic.getStaticClass());
            ZombieAnimRig_CowboyFlag.registerReflection();
        }
        return ZombieAnimRig_CowboyFlag._cachedRtClass;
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
        return ["zombie_west_skull", "zombie_west_jaw"];
    }

    getArmDropHideLayers() {
        return ["zombie_west_arm_outer_lower", "zombie_west_hand_outer", "zombie_west_hand_outer_upper"];
    }

    getArmDropShowLayers() {
        return ["zombie_west_arm_outer_upper_01", "zombie_west_arm_outer_upper_02"];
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
