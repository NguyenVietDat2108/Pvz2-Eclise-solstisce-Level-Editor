/**
 * ZombieAnimRig_Octopus extends ZombieAnimRig_BeachBasic
 * Hierarchy: ZombieAnimRig_Octopus -> ZombieAnimRig_BeachBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_Octopus extends ZombieAnimRig_BeachBasic {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_Octopus._cachedRtClass) {
            ZombieAnimRig_Octopus._cachedRtClass = RtClass.create("ZombieAnimRig_Octopus", ZombieAnimRig_BeachBasic.getStaticClass());
            ZombieAnimRig_Octopus.registerReflection();
        }
        return ZombieAnimRig_Octopus._cachedRtClass;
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
        return ["zombie_octo_skull", "zombie_octopuss_eye", "zombie_octopuss_eye2", "zombie_octo_jaw", "zombie_octopuss_eye2_closed", "zombie_octopuss_eye2_half", "zombie_octopuss_eye_closed", "zombie_octopuss_eye_half", "zombie_octopuss_head", "zombie_octopuss_headback"];
    }

    getArmDropHideLayers() {
        return ["Octopuss_eye_red", "octopuss_eye_red2", "octopuss_red_head", "zombie_hand_outer_01", "octopuss_red_headback", "zombie_hand_outer_02", "zombie_octo_arm_outer_lower", "zombie_octo_hand_outer"];
    }

    getArmDropShowLayers() {
        return ["zombie_octo_arm_outer_upper", "zombie_octo_arm_outer_upper_bone"];
    }

    getAltWalkClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 8);
        Memory.writeInt32(outResult, 1, StringUtils.packAscii("TOSS"));
        Memory.writeUint8(outResult, 5, 0);
        return;
    }

    static getStaticClass() {
        if (!ZombieAnimRig_BeachBasic._cachedRtClass) {
            ZombieAnimRig_BeachBasic._cachedRtClass = RtClass.create("ZombieAnimRig_BeachBasic", ZombieAnimRig_BeachBasic.getStaticClass());
            ZombieAnimRig_BeachBasic.registerReflection();
        }
        return ZombieAnimRig_BeachBasic._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_BeachBasic", 680);
        }
    }

}
