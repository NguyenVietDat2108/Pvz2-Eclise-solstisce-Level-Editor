/**
 * ZombieAnimRig_ZCorpFem extends ZombieAnimRig_Basic
 * Hierarchy: ZombieAnimRig_ZCorpFem -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_ZCorpFem extends ZombieAnimRig_Basic {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_ZCorpFem._cachedRtClass) {
            ZombieAnimRig_ZCorpFem._cachedRtClass = RtClass.create("ZombieAnimRig_ZCorpFem", ZombieAnimRig_Basic.getStaticClass());
            ZombieAnimRig_ZCorpFem.registerReflection();
        }
        return ZombieAnimRig_ZCorpFem._cachedRtClass;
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
        return "particle_corporatefem_head";
    }

    getArmParticleLayerName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let allocatedBuffer = Memory.allocate(32);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        return "particle_corporatefem_arm";
    }

    getHeadDropHideLayers() {
        return ["zombie_corporatefem_skull", "zombie_corporatefem_jaw"];
    }

    getArmDropHideLayers() {
        return ["zombie_corporatefem_arm_outer_lower", "zombie_corporatefem_hand_outer_01", "zombie_corporatefem_hand_outer_02", "zombie_corporatefem_hand_outer_03"];
    }

    getArmDropShowLayers() {
        return ["zombie_corporatefem_arm_outer_upper", "zombie_corporatefem_arm_outer_upper_bone"];
    }

    onSpecialAnimFinished() {
        return Engine.executeHelperVariant219();
    }

    syncRiderVisualState() {
        return Engine.executeHelperVariant219();
    }

}
