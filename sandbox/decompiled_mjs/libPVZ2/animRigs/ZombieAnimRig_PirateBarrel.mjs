/**
 * ZombieAnimRig_PirateBarrel extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_PirateBarrel -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_PirateBarrel extends ZombieAnimRig {
    constructor() {
        super();
        this.barrelDamageIndex = 0;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_PirateBarrel._cachedRtClass) {
            ZombieAnimRig_PirateBarrel._cachedRtClass = RtClass.create("ZombieAnimRig_PirateBarrel", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_PirateBarrel.registerReflection();
        }
        return ZombieAnimRig_PirateBarrel._cachedRtClass;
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

    setupVisualLayers() {
        super.setupVisualLayers();
        return this.updateDamageStageVisuals();
    }

    getHeadDropOffset() {
        let result = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0;
        localDataNext = 0;
        localDataNext = 22;
        localData = 0;
        let queryResult = this.processMagnetShroomStepEighth("barrel_side", localData);
        result = queryResult;
        computedMetricNext = Memory.readFloat64(localData);
        return simd_pack_f32x2((computedMetric + -40.0), (simd_lane_f32(computedMetricNext, 1) + -5.0));
    }

    updateDamageStageVisuals() {
        let computedMetric = 0;
        PopAnimRig.setLayerVisible(this, "barrel_front_normal", (this.barrelDamageIndex == 0));
        computedMetric = "barrel_front_damage_01";
        PopAnimRig.setLayerVisible(this, computedMetricNext, (this.barrelDamageIndex == 1));
        computedMetric = "barrel_front_damage_02";
        let queryResult = PopAnimRig.setLayerVisible(this, computedMetricNext, (this.barrelDamageIndex == 2));
        return queryResult;
    }

    resetCustomRigState() {
        return this.processCowboyBasicStep();
    }

    updateCustomVisualStage(target) {
        let result = 0, workItem = 0;
        result = this;
        workItem = target;
        if (result.barrelDamageIndex == workItem) {
            return result;
        }
        Memory.writeInt32(result, 664, (workItem));
        return result.updateDamageStageVisuals();
    }

    static processCowboyBasicStep(zombie) {
        let result = 0;
        result = zombie;
        if (Memory.readFloat32(result, 628) < Number.MAX_VALUE) {
            Memory.writeUint8(result, 632, 1);
        }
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
            ReflectionRegistry.registerClass("ZombieAnimRig_PirateBarrel", 672);
        }
    }

}
