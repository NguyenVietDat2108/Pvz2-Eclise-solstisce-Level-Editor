/**
 * ZombieAnimRig_LostCityLostPilot extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_LostCityLostPilot -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_LostCityLostPilot extends ZombieAnimRig {
    constructor() {
        super();
        this.isHanging = false;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_LostCityLostPilot._cachedRtClass) {
            ZombieAnimRig_LostCityLostPilot._cachedRtClass = RtClass.create("ZombieAnimRig_LostCityLostPilot", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_LostCityLostPilot.registerReflection();
        }
        return ZombieAnimRig_LostCityLostPilot._cachedRtClass;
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

    playDeathAnim() {
        let queryResult = 0, computedMetricNext = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        result = this;
        if (result.isHanging == 0) {
            if ((Memory.readInt32(result, 588)) != 4) {
                queryResult = ZombieAnimRig.prototype.playDeathAnim.call();
                result = queryResult;
                return workItem;
            }
        }
        Memory.writeInt32(result, 588, 4);
        localData = 0;
        localData = 16;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let computedMetric = result.playClipWithCallback(computedMetricNext, 0, localDataAlt);
        workItem = computedMetric;
        return workItem;
    }

    getHeadDropHideLayers() {
        return ["zombie_jaw", "zombie_pupil", "zombie_skull"];
    }

    getArmDropHideLayers() {
        return ["zombie_arm_outer_lower", "zombie_hand_outer_01", "zombie_hand_outer_02", "zombie_hand_outer_03"];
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_LostCityLostPilot", 672);
        }
    }

}
