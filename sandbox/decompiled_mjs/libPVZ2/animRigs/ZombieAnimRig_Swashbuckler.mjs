/**
 * ZombieAnimRig_Swashbuckler extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_Swashbuckler -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_Swashbuckler extends ZombieAnimRig {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_Swashbuckler._cachedRtClass) {
            ZombieAnimRig_Swashbuckler._cachedRtClass = RtClass.create("ZombieAnimRig_Swashbuckler", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_Swashbuckler.registerReflection();
        }
        return ZombieAnimRig_Swashbuckler._cachedRtClass;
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
        return ["zombie_swash_skull", "zombie_swash_jaw"];
    }

    getArmDropHideLayers() {
        return ["zombie_swash_arm_outer_lower", "zombie_swash_hand_outer_01", "zombie_swash_hand_outer_02", "zombie_swash_hand_outer_03"];
    }

    getArmDropShowLayers() {
        return ["zombie_swash_arm_outer_upper_01", "zombie_swash_arm_outer_upper_02"];
    }

    updateCustomVisualStage() {
        let result = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0;
        localDataNext = 0;
        localDataNext = 36;
        localData = 0;
        let queryResult = this.processMagnetShroomStepEighth("zombie_swash_waist", localData);
        result = queryResult;
        computedMetric = Memory.readFloat64(localData);
        return result;
    }

    playSpecialActivateAnim() {
        let queryResultNext = 0;
        let result = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localDataAlt = 0;
        let queryResult = this.processMagnetShroomStepEighth("zombie_swash_foot_outer_toe", localDataAlt);
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        computedMetric = Memory.readFloat64(localDataAlt);
        return result;
    }

    static processMagnetShroomStepEighth(zombie, target, context) {
        let result = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        let queryResult = Engine.executeHelperVariant300(zombie, target, localDataNext, computedMetric, 0);
        result = queryResult;
        if (result != 0) {
            Memory.writeInt32(context, localDataNext);
            Memory.writeInt32(context, 4, localData);
            result = 1;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_Swashbuckler", 664);
        }
    }

}
