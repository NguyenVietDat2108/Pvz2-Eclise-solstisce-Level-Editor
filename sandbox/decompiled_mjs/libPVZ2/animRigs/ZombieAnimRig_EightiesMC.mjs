/**
 * ZombieAnimRig_EightiesMC extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_EightiesMC -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_EightiesMC extends ZombieAnimRig {
    constructor() {
        super();
        this.jamActive = false;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_EightiesMC._cachedRtClass) {
            ZombieAnimRig_EightiesMC._cachedRtClass = RtClass.create("ZombieAnimRig_EightiesMC", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_EightiesMC.registerReflection();
        }
        return ZombieAnimRig_EightiesMC._cachedRtClass;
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
        return ["zombie_arm_outer_lower", "zombie_hand_outer_01", "zombie_hand_outer_02"];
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
        if (result.jamActive != 0) {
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
            ReflectionRegistry.registerClass("ZombieAnimRig_EightiesMC", 672);
        }
    }

}
