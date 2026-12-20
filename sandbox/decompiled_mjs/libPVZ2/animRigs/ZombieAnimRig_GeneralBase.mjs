/**
 * ZombieAnimRig_GeneralBase extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_GeneralBase -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_GeneralBase extends ZombieAnimRig {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_GeneralBase._cachedRtClass) {
            ZombieAnimRig_GeneralBase._cachedRtClass = RtClass.create("ZombieAnimRig_GeneralBase", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_GeneralBase.registerReflection();
        }
        return ZombieAnimRig_GeneralBase._cachedRtClass;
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
        return ["zombie_jaw", "zombie_skull", "zombie_pupil"];
    }

    getArmDropHideLayers() {
        return ["zombie_arm_outer_lower", "zombie_hand_outer_01"];
    }

    getArmDropShowLayers() {
        return ["zombie_arms_outer_upper", "treadmill_upper_arml_bone"];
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

    updateCustomVisualStage() {
        if (((Memory.atomicLoad(ZombieAnimRig_GeneralBase.staticDescriptorPrimary)) & 1) != 0) {
            return ZombieAnimRig_GeneralBase.staticDescriptorSecondary;
        }
        let queryResult = NativeRuntime.StaticInitGuard.acquire(ZombieAnimRig_GeneralBase.staticDescriptorPrimary);
        if (queryResult == 0) return ZombieAnimRig_GeneralBase.staticDescriptorSecondary;
        Memory.writeInt64(ZombieAnimRig_GeneralBase.staticDescriptorSecondary, 0);
        Memory.writeInt64(ZombieAnimRig_GeneralBase.staticDescriptorSecondary + 8, 0);
        Memory.writeInt64(ZombieAnimRig_GeneralBase.staticDescriptorSecondary + 16, 0);
        NativeRuntime.StaticInitGuard.registerAtExit(ZombieAnimRig_GeneralBase.staticDescriptorTertiary, ZombieAnimRig_GeneralBase.staticDescriptorSecondary, ZombieAnimRig_GeneralBase.staticDescriptorFourth);
        NativeRuntime.StaticInitGuard.release(ZombieAnimRig_GeneralBase.staticDescriptorPrimary);
        return ZombieAnimRig_GeneralBase.staticDescriptorSecondary;
    }

    playSpecialActivateAnim() {
        if (((Memory.atomicLoad(ZombieAnimRig_GeneralBase.staticDescriptorPrimary)) & 1) != 0) {
            return ZombieAnimRig_GeneralBase.staticDescriptorSecondary;
        }
        let queryResult = NativeRuntime.StaticInitGuard.acquire(ZombieAnimRig_GeneralBase.staticDescriptorPrimary);
        if (queryResult == 0) return ZombieAnimRig_GeneralBase.staticDescriptorSecondary;
        Memory.writeInt64(ZombieAnimRig_GeneralBase.staticDescriptorSecondary, 0);
        Memory.writeInt64(ZombieAnimRig_GeneralBase.staticDescriptorSecondary + 8, 0);
        Memory.writeInt64(ZombieAnimRig_GeneralBase.staticDescriptorSecondary + 16, 0);
        NativeRuntime.StaticInitGuard.registerAtExit(ZombieAnimRig_GeneralBase.staticDescriptorTertiary, ZombieAnimRig_GeneralBase.staticDescriptorSecondary, ZombieAnimRig_GeneralBase.staticDescriptorFourth);
        NativeRuntime.StaticInitGuard.release(ZombieAnimRig_GeneralBase.staticDescriptorPrimary);
        return ZombieAnimRig_GeneralBase.staticDescriptorSecondary;
    }

}
