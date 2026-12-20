/**
 * ZombieAnimRig_ZCorpBasic extends ZombieAnimRig_Basic
 * Hierarchy: ZombieAnimRig_ZCorpBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_ZCorpBasic extends ZombieAnimRig_Basic {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_ZCorpBasic._cachedRtClass) {
            ZombieAnimRig_ZCorpBasic._cachedRtClass = RtClass.create("ZombieAnimRig_ZCorpBasic", ZombieAnimRig_Basic.getStaticClass());
            ZombieAnimRig_ZCorpBasic.registerReflection();
        }
        return ZombieAnimRig_ZCorpBasic._cachedRtClass;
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

    getHeadParticleLayerName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let allocatedBuffer = Memory.allocate(32);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        return "particle_corporate_head";
    }

    getArmParticleLayerName(outResult) {
        Memory.writeUint8(outResult, 44);
        Memory.writeInt64(outResult, 15, Memory.readInt64("particle_corporate_arm" + 14));
        Memory.writeBlock128(outResult + 1, Memory.readBlock128("particle_corporate_arm"));
        Memory.writeUint8(outResult, 23, 0);
        return;
    }

    getHeadDropHideLayers() {
        return ["zombie_corporate_skull", "zombie_corporate_jaw"];
    }

    getArmDropHideLayers() {
        return ["zombie_corporate_arm_outer_lower", "zombie_corporate_hand_outer_01", "zombie_corporate_hand_outer_02", "zombie_corporate_hand_outer_03"];
    }

    getArmDropShowLayers() {
        return ["zombie_corporate_corporate_arm_outer_upper", "zombie_corporate_arm_outer_upper_bone"];
    }

    onSpecialAnimFinished() {
        return ["flag_stick", "zombie_corporate_hand_inner_02_flag", "zombie_corporate_arm_inner_lower_flag", "zombie_corporate_arm_inner_upper_flag", "zombie_corporate_hand_inner_flag", "zombie_corporate_hand_inner_flag4b"];
    }

    syncRiderVisualState() {
        return ["zombie_corporate_arm_inner_lower", "zombie_corporate_arm_inner_upper", "zombie_corporate_hand_inner_02", "corporate_coffee_mug", "zombie_corporate_hand_inner_01"];
    }

}
