/**
 * ZombieAnimRig_HamsterBall extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_HamsterBall -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_HamsterBall extends ZombieAnimRig {
    constructor() {
        super();
        this.barrelDamageIndex = 0;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_HamsterBall._cachedRtClass) {
            ZombieAnimRig_HamsterBall._cachedRtClass = RtClass.create("ZombieAnimRig_HamsterBall", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_HamsterBall.registerReflection();
        }
        return ZombieAnimRig_HamsterBall._cachedRtClass;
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

    updateDamageStageVisuals() {
        let computedMetric = 0;
        super.updateDamageStageVisuals();
        PopAnimRig.setLayerVisible(this, "hamsterball_base_01", (this.barrelDamageIndex == 0));
        computedMetric = "hamsterball_base_02";
        PopAnimRig.setLayerVisible(this, computedMetricNext, (this.barrelDamageIndex == 1));
        computedMetric = "hamsterball_base_03";
        PopAnimRig.setLayerVisible(this, computedMetricNext, (this.barrelDamageIndex == 2));
        computedMetric = "hamsterball_base_04";
        PopAnimRig.setLayerVisible(this, computedMetricNext, (this.barrelDamageIndex == 3));
        computedMetric = "hamsterball_base_05";
        let queryResult = PopAnimRig.setLayerVisible(this, computedMetricNext, (this.barrelDamageIndex == 4));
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_HamsterBall", 672);
        }
    }

}
