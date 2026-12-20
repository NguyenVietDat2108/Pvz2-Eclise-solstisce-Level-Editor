/**
 * ZombieAnimRig_DiscoMech extends ZombieAnimRig_Mech
 * Hierarchy: ZombieAnimRig_DiscoMech -> ZombieAnimRig_Mech -> ZombieAnimRig_Gargantuar -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_DiscoMech extends ZombieAnimRig_Mech {
    constructor() {
        super();
        this.endDance = false;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_DiscoMech._cachedRtClass) {
            ZombieAnimRig_DiscoMech._cachedRtClass = RtClass.create("ZombieAnimRig_DiscoMech", ZombieAnimRig_Mech.getStaticClass());
            ZombieAnimRig_DiscoMech.registerReflection();
        }
        return ZombieAnimRig_DiscoMech._cachedRtClass;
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

    updateCustomVisualStage(target) {
        let computedMetric = 0;
        let workItem = 0;
        PopAnimRig.setLayerVisible(this, "damage1_disco_head", (target == 1));
        workItem = target;
        computedMetric = "damage1_eyeglasses";
        PopAnimRig.setLayerVisible(this, computedMetricNext, ((workItem) == 1));
        computedMetric = "damage1_sideburn";
        PopAnimRig.setLayerVisible(this, computedMetricNext, ((workItem) == 1));
        computedMetric = "damage2_disco_head";
        PopAnimRig.setLayerVisible(this, computedMetricNext, ((workItem) == 2));
        computedMetric = "damage2_eyeglasses";
        PopAnimRig.setLayerVisible(this, computedMetricNext, ((workItem) == 2));
        computedMetric = "damage2_sideburn";
        PopAnimRig.setLayerVisible(this, computedMetricNext, ((workItem) == 2));
        computedMetric = "damage3_disco_head";
        PopAnimRig.setLayerVisible(this, computedMetricNext, ((workItem) == 3));
        computedMetric = "damage3_eyeglasses";
        PopAnimRig.setLayerVisible(this, computedMetricNext, ((workItem) == 3));
        computedMetric = "damage3_sideburn";
        PopAnimRig.setLayerVisible(this, computedMetricNext, ((workItem) == 3));
        computedMetric = "damage4_disco_head";
        PopAnimRig.setLayerVisible(this, computedMetricNext, ((workItem) == 4));
        computedMetric = "damage4_discoball";
        PopAnimRig.setLayerVisible(this, computedMetricNext, ((workItem) == 4));
        computedMetric = "damage4_eyeglasses";
        PopAnimRig.setLayerVisible(this, computedMetricNext, ((workItem) == 4));
        computedMetric = "damage4_shoe";
        PopAnimRig.setLayerVisible(this, computedMetricNext, ((workItem) == 4));
        computedMetric = "damage4_sideburn";
        PopAnimRig.setLayerVisible(this, computedMetricNext, ((workItem) == 4));
        computedMetric = "damage5_disco_head";
        PopAnimRig.setLayerVisible(this, computedMetricNext, ((workItem) == 5));
        computedMetric = "damage5_discoball";
        PopAnimRig.setLayerVisible(this, computedMetricNext, ((workItem) == 5));
        computedMetric = "damage5_eyeglasses";
        PopAnimRig.setLayerVisible(this, computedMetricNext, ((workItem) == 5));
        computedMetric = "damage5_shoe";
        PopAnimRig.setLayerVisible(this, computedMetricNext, ((workItem) == 5));
        computedMetric = "damage5_sideburn";
        PopAnimRig.setLayerVisible(this, computedMetricNext, ((workItem) == 5));
        computedMetric = "damage6_disco_head";
        PopAnimRig.setLayerVisible(this, computedMetricNext, ((workItem) == 6));
        computedMetric = "damage6_discoball";
        PopAnimRig.setLayerVisible(this, computedMetricNext, ((workItem) == 6));
        computedMetric = "damage6_eyeglasses";
        PopAnimRig.setLayerVisible(this, computedMetricNext, ((workItem) == 6));
        computedMetric = "damage6_shoe";
        PopAnimRig.setLayerVisible(this, computedMetricNext, ((workItem) == 6));
        computedMetric = "damage6_sideburn";
        let queryResult = PopAnimRig.setLayerVisible(this, computedMetricNext, ((workItem) == 6));
        return queryResult;
    }

    static getStaticClass() {
        if (!ZombieAnimRig_Gargantuar._cachedRtClass) {
            ZombieAnimRig_Gargantuar._cachedRtClass = RtClass.create("ZombieAnimRig_Gargantuar", ZombieAnimRig_Mech.getStaticClass());
            ZombieAnimRig_Gargantuar.registerReflection();
        }
        return ZombieAnimRig_Gargantuar._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_DiscoMech", 672);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_Gargantuar", 664);
        }
    }

    static getStaticClassVariant2() {
        if (!ZombieAnimRig_Mech._cachedRtClass) {
            ZombieAnimRig_Mech._cachedRtClass = RtClass.create("ZombieAnimRig_Mech", ZombieAnimRig_Mech.getStaticClass());
            ZombieAnimRig_Mech.registerReflection();
        }
        return ZombieAnimRig_Mech._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_Mech", 664);
        }
    }

}
