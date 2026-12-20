/**
 * ZombieAnimRig_PirateBasic extends ZombieAnimRig_Basic
 * Hierarchy: ZombieAnimRig_PirateBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_PirateBasic extends ZombieAnimRig_Basic {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_PirateBasic._cachedRtClass) {
            ZombieAnimRig_PirateBasic._cachedRtClass = RtClass.create("ZombieAnimRig_PirateBasic", ZombieAnimRig_Basic.getStaticClass());
            ZombieAnimRig_PirateBasic.registerReflection();
        }
        return ZombieAnimRig_PirateBasic._cachedRtClass;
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
        return ["zombie_pirate_armor_cone_norm", "zombie_pirate_armor_cone_damage_01", "zombie_pirate_armor_cone_damage_02"];
    }

    handleVirtualBasicStepSecondary() {
        return ["zombie_armor_bucket_norm", "zombie_armor_bucket_damage_01", "zombie_armor_bucket_damage_02"];
    }

}
