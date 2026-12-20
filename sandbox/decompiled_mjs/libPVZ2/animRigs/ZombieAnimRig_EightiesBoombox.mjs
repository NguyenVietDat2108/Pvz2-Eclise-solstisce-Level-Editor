/**
 * ZombieAnimRig_EightiesBoombox extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_EightiesBoombox -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_EightiesBoombox extends ZombieAnimRig {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_EightiesBoombox._cachedRtClass) {
            ZombieAnimRig_EightiesBoombox._cachedRtClass = RtClass.create("ZombieAnimRig_EightiesBoombox", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_EightiesBoombox.registerReflection();
        }
        return ZombieAnimRig_EightiesBoombox._cachedRtClass;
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

    getHeadDropOffset() {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localData = 42;
        localDataAlt = 0;
        let queryResult = this.processMagnetShroomStepEighth("zombie_egypt_ra_skull", localDataAlt);
        result = queryResult;
        workItem = queryResult;
        if (((workItem) & 1) == 0) {
            queryResultNext = this.processMagnetShroomStepEighth("zombie_egypt_ra_skull_power", localDataAlt);
            result = queryResultNext;
            if ((localData & 1) != 0) {
                queryResultAlt = Memory.release(localDataNext);
                result = queryResultAlt;
            }
        }
        computedMetric = Memory.readFloat64(localDataAlt);
        return result;
    }

    getHeadDropHideLayers() {
        return ["zombie_egypt_ra_skull", "zombie_egypt_ra_skull_power", "zombie_egypt_ra_jaw"];
    }

    getArmDropHideLayers() {
        return ["zombie_egypt_ra_hand_outer", "zombie_egypt_ra_hand_outer2", "zombie_egypt_ra_arm_outer_lower"];
    }

    getArmDropShowLayers() {
        return ["zombie_egypt_ra_arm_outer_upper_01", "zombie_egypt_ra_arm_outer_upper_02"];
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
            ReflectionRegistry.registerClass("1", 672);
        }
    }

}
