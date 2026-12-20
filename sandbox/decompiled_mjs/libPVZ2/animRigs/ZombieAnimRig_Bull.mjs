/**
 * ZombieAnimRig_Bull extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_Bull -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_Bull extends ZombieAnimRig {
    constructor() {
        super();
        this.running = false;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_Bull._cachedRtClass) {
            ZombieAnimRig_Bull._cachedRtClass = RtClass.create("ZombieAnimRig_Bull", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_Bull.registerReflection();
        }
        return ZombieAnimRig_Bull._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieAnimRig.ClassDescriptor;
        this.secondaryInterface = ZombieAnimRig.ClassDescriptor + 568;
        if ((this.zombieType & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.groundTrackName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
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
        this.updateDamage1BullBodyLayer(0);
        return super.setupVisualLayers();
    }

    getHeadDropOffset() {
        let queryResultNext = 0;
        let result = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localDataAlt = 0;
        let queryResult = this.processMagnetShroomStepEighth("zombie_west_bullrider_82x102", localDataAlt);
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        computedMetric = Memory.readFloat64(localDataAlt);
        return result;
    }

    getIdleClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 18);
        Memory.writeUint8(outResult, 9, 101);
        Memory.writeInt64(outResult, 1, Memory.readInt64("bull idle"));
        Memory.writeUint8(outResult, 10, 0);
        return;
    }

    getWalkClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, (((this.running != 0) ? 8 : (8 + 1)) << 1));
        let queryResult = Memory.copy((outResult + 1), ((this.running == 0) ? "bull walk" : "bull run"), ((this.running != 0) ? 8 : (8 + 1)));
        Memory.writeUint8((outResult + 1) + ((this.running != 0) ? 8 : (8 + 1)), 0);
        return queryResult;
    }

    getAltIdleClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 16);
        Memory.writeInt64(outResult, 1, 8386095171072980322);
        Memory.writeUint8(outResult, 9, 0);
        return;
    }

    getAltEatClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 16);
        Memory.writeInt64(outResult, 1, 7307481960806118754);
        Memory.writeUint8(outResult, 9, 0);
        return;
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

    static updateDamage1BullBodyLayer(zombie, target) {
        let workItem = 0;
        let localData = 0, localDataNext = 0;
        PopAnimRig.setLayerVisible(zombie, "damage1_bull_body", (target == 1));
        workItem = target;
        computedMetric = "damage1_bull_hip";
        PopAnimRig.setLayerVisible(zombie, computedMetric, ((workItem) == 1));
        computedMetric = "damage1_bull_neck";
        PopAnimRig.setLayerVisible(zombie, computedMetric, ((workItem) == 1));
        PopAnimRig.setLayerVisible(zombie, localDataNext, ((workItem) == 1));
        computedMetric = "damage1_bull_shoulder";
        PopAnimRig.setLayerVisible(zombie, computedMetric, ((workItem) == 1));
        computedMetric = "damage2_bull_body";
        PopAnimRig.setLayerVisible(zombie, computedMetric, ((workItem) == 2));
        computedMetric = "damage2_bull_brow_01";
        PopAnimRig.setLayerVisible(zombie, computedMetric, ((workItem) == 2));
        computedMetric = "damage2_bull_brow_02";
        PopAnimRig.setLayerVisible(zombie, computedMetric, ((workItem) == 2));
        computedMetric = "damage2_bull_brow_03";
        PopAnimRig.setLayerVisible(zombie, computedMetric, ((workItem) == 2));
        computedMetric = "damage2_bull_brow_04";
        PopAnimRig.setLayerVisible(zombie, computedMetric, ((workItem) == 2));
        computedMetric = "damage2_bull_eye_01";
        PopAnimRig.setLayerVisible(zombie, computedMetric, ((workItem) == 2));
        computedMetric = "damage2_bull_eye_02";
        PopAnimRig.setLayerVisible(zombie, computedMetric, ((workItem) == 2));
        PopAnimRig.setLayerVisible(zombie, localDataNext, ((workItem) == 2));
        computedMetric = "damage2_bull_head_01";
        PopAnimRig.setLayerVisible(zombie, computedMetric, ((workItem) == 2));
        computedMetric = "damage2_bull_hip";
        PopAnimRig.setLayerVisible(zombie, computedMetric, ((workItem) == 2));
        computedMetric = "damage2_bull_neck";
        PopAnimRig.setLayerVisible(zombie, computedMetric, ((workItem) == 2));
        Memory.writeBlock128(localDataNext, Memory.readBlock128(localData));
        PopAnimRig.setLayerVisible(zombie, localDataNext, ((workItem) == 2));
        computedMetric = "damage2_bull_shoulder";
        let queryResult = PopAnimRig.setLayerVisible(zombie, computedMetric, ((workItem) == 2));
        return queryResult;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_Bull", 672);
        }
    }

}
