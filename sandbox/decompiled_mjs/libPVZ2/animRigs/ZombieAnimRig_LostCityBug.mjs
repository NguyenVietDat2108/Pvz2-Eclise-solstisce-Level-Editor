/**
 * ZombieAnimRig_LostCityBug extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_LostCityBug -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_LostCityBug extends ZombieAnimRig {
    constructor() {
        super();
        this.basicHelm = "none";
        this.hasTakenCatastrophicDamage = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_LostCityBug._cachedRtClass) {
            ZombieAnimRig_LostCityBug._cachedRtClass = RtClass.create("ZombieAnimRig_LostCityBug", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_LostCityBug.registerReflection();
        }
        return ZombieAnimRig_LostCityBug._cachedRtClass;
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
        let queryResult = this.updateZombieArmorBucketLayer(0);
        this.hasTakenCatastrophicDamage = 0;
        return queryResult;
    }

    resetCustomRigState() {
        return this.processCowboyBasicStep();
    }

    getHeadDropHideLayers() {
        return Engine.executeHelperVariant219();
    }

    getAltEatClipName(outResult) {
        let computedMetric = 0, workItemExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0;
        Memory.writeBlock128(localData, Memory.readBlock128(ZombieAnimRig_LostCityBug.staticDescriptorPrimary));
        let queryResult = RandomGenerator.getGlobal(this);
        let randomRoll = RandomGenerator.nextInt(computedMetric, queryResult, computedMetric);
        result = randomRoll;
        workItemAux = outResult;
        if (this.hasTakenCatastrophicDamage != 0) {
            Memory.writeInt64(outResult, 0);
            Memory.writeInt64(outResult, 8, 0);
            Memory.writeInt64(outResult, 16, 0);
            workItem = "die_bug2_zombie";
            workItemNext = "die_bug_zombie";
            workItemAlt = 14;
        } else {
            Memory.writeInt64(outResult, 0);
            Memory.writeInt64(outResult, 8, 0);
            Memory.writeInt64(outResult, 16, 0);
            workItem = "die_bug2";
            workItemNext = "die_bug";
            workItemAlt = 7;
        }
        Memory.writeUint8(outResult, ((((workItemExtra & 2) == 0) ? workItemAlt : (workItemAlt + 1)) << 1));
        let queryResultNext = Memory.copy((outResult + 1), (((workItemExtra & 2) == 0) ? workItemNext : workItem), (((workItemExtra & 2) == 0) ? workItemAlt : (workItemAlt + 1)));
        Memory.writeUint8(((outResult + 1) + (((workItemExtra & 2) == 0) ? workItemAlt : (workItemAlt + 1))), 0);
        return queryResultNext;
    }

    static processCowboyBasicStep(zombie) {
        let result = 0;
        result = zombie;
        if (Memory.readFloat32(result, 628) < Number.MAX_VALUE) {
            Memory.writeUint8(result, 632, 1);
        }
        return result;
    }

    static updateZombieArmorBucketLayer(zombie, target) {
        let workItem = 0, workItemNext = 0;
        workItem = target;
        workItemNext = Memory.readInt32(zombie, 664);
        if (workItemNext != 0) {
            PopAnimRig.setLayerVisible(zombie, "zombie_armor_bucket_norm", ((workItemNext) == 2));
            PopAnimRig.setLayerVisible(zombie, "zombie_armor_cone_norm", ((Memory.readInt32(zombie, 664)) == 1));
        }
        let queryResult = ZombieAnimRig_LostCityBug.updateBugAntennearLayer(zombie, ((workItem) & 1));
        return queryResult;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_LostCityBug", 672);
        }
    }

    static updateBugAntennearLayer(zombie, target) {
        let computedMetric = 0;
        let workItem = 0;
        PopAnimRig.setLayerVisible(zombie, "bug_antennear", ((~target) & 1));
        workItem = target;
        computedMetric = "bug_antenneardmg";
        PopAnimRig.setLayerVisible(zombie, computedMetricNext, ((workItem) & 1));
        computedMetric = "bug_eyel_dmg";
        PopAnimRig.setLayerVisible(zombie, computedMetricNext, ((workItem) & 1));
        computedMetric = "bug_head_dmg";
        PopAnimRig.setLayerVisible(zombie, computedMetricNext, ((workItem) & 1));
        computedMetric = "bug_head2_dmg";
        PopAnimRig.setLayerVisible(zombie, computedMetricNext, ((workItem) & 1));
        computedMetric = "bug_body_dmg";
        let queryResult = PopAnimRig.setLayerVisible(zombie, computedMetricNext, ((workItem) & 1));
        return queryResult;
    }

}
