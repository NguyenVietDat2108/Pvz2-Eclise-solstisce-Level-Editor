/**
 * ZombieAnimRig_EightiesBreakDancer extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_EightiesBreakDancer -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_EightiesBreakDancer extends ZombieAnimRig {
    constructor() {
        super();
        this.jamActive = false;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_EightiesBreakDancer._cachedRtClass) {
            ZombieAnimRig_EightiesBreakDancer._cachedRtClass = RtClass.create("ZombieAnimRig_EightiesBreakDancer", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_EightiesBreakDancer.registerReflection();
        }
        return ZombieAnimRig_EightiesBreakDancer._cachedRtClass;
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
        return ["zombie_arm_outer_lower", "zombie_hand_outer_01", "zombie_hand_outer_02", "zombie_hand_outer_03", "zombie_hand_outer_04"];
    }

    getArmDropShowLayers() {
        return ["zombie_arm_outer_upper", "zombie_arm_outer_upper_bone"];
    }

    getIdleClipName(outResult) {
        let result = 0, workItem = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        result = this;
        workItem = outResult;
        if (result.jamActive != 0) {
            Memory.writeUint8(workItem, 16);
            Memory.writeInt64(workItem, 1, StringUtils.packAscii("jam_idle"));
            Memory.writeUint8((workItem + 9), 0);
            return result;
        }
        Memory.writeUint8(workItem, 8);
        Memory.writeInt32(workItem, 1, StringUtils.packAscii("idle"));
        Memory.writeUint8((workItem + 5), 0);
        return result;
    }

    getWalkClipName(outResult) {
        let result = 0, workItem = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        result = this;
        workItem = outResult;
        if (result.jamActive != 0) {
            Memory.writeUint8(workItem, 16);
            Memory.writeInt64(workItem, 1, StringUtils.packAscii("jam_walk"));
            Memory.writeUint8((workItem + 9), 0);
            return result;
        }
        Memory.writeUint8(workItem, 8);
        Memory.writeInt32(workItem, 1, StringUtils.packAscii("walk"));
        Memory.writeUint8((workItem + 5), 0);
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 672);
        }
    }

}
