/**
 * ZombieAnimRig_EgyptBasic extends ZombieAnimRig_Basic
 * Hierarchy: ZombieAnimRig_EgyptBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_EgyptBasic extends ZombieAnimRig_Basic {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_EgyptBasic._cachedRtClass) {
            ZombieAnimRig_EgyptBasic._cachedRtClass = RtClass.create("ZombieAnimRig_EgyptBasic", ZombieAnimRig_Basic.getStaticClass());
            ZombieAnimRig_EgyptBasic.registerReflection();
        }
        return ZombieAnimRig_EgyptBasic._cachedRtClass;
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
        return ["zombie_egypt_skull", "zombie_egypt_jaw"];
    }

    getArmDropHideLayers() {
        return ["zombie_egypt_arm_outer_lower", "zombie_egypt_hand_outer_01", "zombie_hand_outer_01", "zombie_hand_outer_02", "zombie_hand_outer_03"];
    }

    getArmDropShowLayers() {
        return ["zombie_egypt_arm_outer_upper", "zombie_egypt_arm_outer_upper_bone"];
    }

    onSpecialAnimFinished() {
        return Engine.executeHelperVariant219();
    }

    syncRiderVisualState() {
        return Engine.executeHelperVariant219();
    }

    handleVirtualBasicStep() {
        return ["zombie_armor_cone_norm", "zombie_armor_cone_damage_01", "zombie_armor_cone_damage_02"];
    }

    handleVirtualBasicStepSecondary() {
        return ["zombie_armor_bucket_norm", "zombie_armor_bucket_damage_01", "zombie_armor_bucket_damage_02"];
    }

}
