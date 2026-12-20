/**
 * ZombieAnimRig_Consultant extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_Consultant -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_Consultant extends ZombieAnimRig {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_Consultant._cachedRtClass) {
            ZombieAnimRig_Consultant._cachedRtClass = RtClass.create("ZombieAnimRig_Consultant", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_Consultant.registerReflection();
        }
        return ZombieAnimRig_Consultant._cachedRtClass;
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
        let allocatedBuffer = Memory.allocate(48);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        Memory.writeUint16(allocatedBuffer, 32, 25697);
        Memory.writeBlock128(outResult, Memory.readBlock128("1"));
        return "particle_corporate_consultant_head";
    }

    getArmParticleLayerName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let allocatedBuffer = Memory.allocate(48);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        Memory.writeUint8(allocatedBuffer, 32, 109);
        Memory.writeBlock128(outResult, Memory.readBlock128("1"));
        return "particle_corporate_consultant_arm";
    }

    getHeadDropHideLayers() {
        return ["zombie_corporate_consultant_head", "zombie_corporate_consultant_jaw", "zombie_corporate_consultant_pupil", "zombie_corporate_consultant_skull"];
    }

    getArmDropHideLayers() {
        return ["zombie_corporate_consultant_hand_outer_04", "zombie_corporate_consultant_hand_outer_05", "zombie_corporate_consultant_arm_outer_lower"];
    }

    getArmDropShowLayers() {
        return ["zombie_corporate_consultant_arm_outer_upper", "zombie_corporate_consultant_arm_outer_upper_bone"];
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_Consultant", 664);
        }
    }

}
