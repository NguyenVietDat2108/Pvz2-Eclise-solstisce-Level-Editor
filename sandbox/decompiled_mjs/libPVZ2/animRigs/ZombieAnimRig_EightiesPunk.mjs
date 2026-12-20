/**
 * ZombieAnimRig_EightiesPunk extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_EightiesPunk -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_EightiesPunk extends ZombieAnimRig {
    constructor() {
        super();
        this.isJamming = false;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_EightiesPunk._cachedRtClass) {
            ZombieAnimRig_EightiesPunk._cachedRtClass = RtClass.create("ZombieAnimRig_EightiesPunk", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_EightiesPunk.registerReflection();
        }
        return ZombieAnimRig_EightiesPunk._cachedRtClass;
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
        return ["zombie_hand_outer_01", "zombie_hand_outer_02", "zombie_hand_outer_03", "zombie_hand_outer_04", "zombie_arm_outer_lower", "zombie_arm_outer_lower2", "zombie_arm_outer_upper"];
    }

    getArmDropShowLayers() {
        return ["zombie_arms_outer_upper", "zombie_arm_outer_upper_bone"];
    }

    getIdleClipName(outResult) {
        let result = 0, workItem = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        result = this;
        workItem = outResult;
        if (result.isJamming != 0) {
            Memory.writeUint8(workItem, 16);
            Memory.writeInt64(workItem, 1, StringUtils.packAscii("idle_jam"));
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
        if (result.isJamming != 0) {
            Memory.writeUint8(workItem, 16);
            Memory.writeInt64(workItem, 1, StringUtils.packAscii("walk_jam"));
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
            ReflectionRegistry.registerClass("ZombieAnimRig_EightiesPunk", 672);
        }
    }

}
