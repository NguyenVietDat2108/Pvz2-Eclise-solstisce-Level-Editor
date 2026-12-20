/**
 * ZombieAnimRig_StiltWalker extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_StiltWalker -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_StiltWalker extends ZombieAnimRig {
    constructor() {
        super();
        this.hasStilts = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_StiltWalker._cachedRtClass) {
            ZombieAnimRig_StiltWalker._cachedRtClass = RtClass.create("ZombieAnimRig_StiltWalker", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_StiltWalker.registerReflection();
        }
        return ZombieAnimRig_StiltWalker._cachedRtClass;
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
        return ["zombie_jaw", "propeller_main", "stiltwalker_hair", "zombie_skull", "stiltwalker_hair copy", "stiltwalker_hair copy 3", "zombie_jaw copy 3", "zombie_pupil copy", "zombie_pupil copy 3", "zombie_jaw copy", "zombie_skull copy", "zombie_skull copy 3"];
    }

    getArmDropHideLayers() {
        return ["zombie_arm_inner_lower", "zombie_arm_inner_lower copy", "zombie_arm_inner_lower copy 3", "zombie_arm_inner_upper", "zombie_arm_inner_upper copy", "zombie_arm_inner_upper copy 3", "zombie_arm_outer_lower", "zombie_arm_outer_lower copy", "zombie_arm_outer_lower copy 3", "zombie_arm_outer_upper", "zombie_arm_outer_upper copy", "zombie_arm_outer_upper copy 3", "zombie_arms_outer_upper", "zombie_arms_outer_upper copy", "zombie_hand_inner_01", "zombie_hand_inner_01 copy", "zombie_hand_inner_01 copy 3", "zombie_hand_inner_02", "zombie_hand_outer_01 copy", "zombie_hand_outer_01 copy 3zombie_hand_inner_02", "zombie_hand_outer_02", "zombie_hand_outer_03zombie_arm_outer_upper_bone copy"];
    }

    getArmDropShowLayers() {
        return ["zombie_arm_outer_upper", "zombie_arm_outer_upper_bone", "zombie_arm_outer_upper copy", "zombie_arm_outer_upper_bone copy"];
    }

    getIdleClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let allocatedBuffer = Memory.allocate(32);
        let computedMetric = Memory.readBlock128((this.hasStilts == 0) ? "STILT_ZOMBIE_IDLE_STAGE2" : "STILT_ZOMBIE_IDLE_STAGE1");
        let workItem = Memory.readInt64(((this.hasStilts == 0) ? "STILT_ZOMBIE_IDLE_STAGE2" : "STILT_ZOMBIE_IDLE_STAGE1") + 16);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        Memory.writeBlock128(allocatedBuffer, computedMetric);
        Memory.writeInt64(allocatedBuffer, 16, workItem);
        Memory.writeBlock128(outResult, Memory.readBlock128("!"));
        Memory.writeUint8(allocatedBuffer, 24, 0);
        return allocatedBuffer;
    }

    getWalkClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let allocatedBuffer = Memory.allocate(32);
        let computedMetric = Memory.readBlock128((this.hasStilts == 0) ? "STILT_ZOMBIE_WALK_STAGE2" : "STILT_ZOMBIE_WALK_STAGE1");
        let workItem = Memory.readInt64(((this.hasStilts == 0) ? "STILT_ZOMBIE_WALK_STAGE2" : "STILT_ZOMBIE_WALK_STAGE1") + 16);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        Memory.writeBlock128(allocatedBuffer, computedMetric);
        Memory.writeInt64(allocatedBuffer, 16, workItem);
        Memory.writeBlock128(outResult, Memory.readBlock128("!"));
        Memory.writeUint8(allocatedBuffer, 24, 0);
        return allocatedBuffer;
    }

    getAltIdleClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let allocatedBuffer = Memory.allocate(32);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        return "STILT_ZOMBIE_EAT_STAGE2";
    }

    getAltEatClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let allocatedBuffer = Memory.allocate(32);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        return "STILT_ZOMBIE_DIE_STAGE2";
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_StiltWalker", 672);
        }
    }

}
