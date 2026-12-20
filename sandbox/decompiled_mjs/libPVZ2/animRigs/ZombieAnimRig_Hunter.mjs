/**
 * ZombieAnimRig_Hunter extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_Hunter -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_Hunter extends ZombieAnimRig {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_Hunter._cachedRtClass) {
            ZombieAnimRig_Hunter._cachedRtClass = RtClass.create("ZombieAnimRig_Hunter", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_Hunter.registerReflection();
        }
        return ZombieAnimRig_Hunter._cachedRtClass;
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
        return ["zombie_jaw", "zombie_pupil", "zombie_skull"];
    }

    getArmDropHideLayers() {
        return ["zombie_arm_outer_lower", "zombie_hand_outer_01"];
    }

    getArmDropShowLayers() {
        return ["zombie_arm_outer_upper", "zombie_arm_outer_upper_bone"];
    }

    getAltWalkClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 10);
        Memory.writeInt32(outResult, 1, StringUtils.packAscii("thro"));
        Memory.writeUint16(outResult, 5, 119);
        return;
    }

}
