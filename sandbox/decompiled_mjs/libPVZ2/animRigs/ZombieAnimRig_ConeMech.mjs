/**
 * ZombieAnimRig_ConeMech extends ZombieAnimRig_Mech
 * Hierarchy: ZombieAnimRig_ConeMech -> ZombieAnimRig_Mech -> ZombieAnimRig_Gargantuar -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_ConeMech extends ZombieAnimRig_Mech {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        return this.getStaticClassVariant2();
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
        PopAnimRig.setLayerVisible(this, "damage1_cone_main", (target == 1));
        workItem = target;
        computedMetric = "damage2_cone_main";
        PopAnimRig.setLayerVisible(this, computedMetricNext, ((workItem) == 2));
        computedMetric = "damage3_cone_main";
        PopAnimRig.setLayerVisible(this, computedMetricNext, ((workItem) == 3));
        computedMetric = "damage4_cone_main";
        PopAnimRig.setLayerVisible(this, computedMetricNext, ((workItem) == 4));
        computedMetric = "damage4_cone_top";
        PopAnimRig.setLayerVisible(this, computedMetricNext, ((workItem) == 4));
        computedMetric = "damage5_cone_main";
        PopAnimRig.setLayerVisible(this, computedMetricNext, ((workItem) == 5));
        computedMetric = "damage5_cone_top";
        PopAnimRig.setLayerVisible(this, computedMetricNext, ((workItem) == 5));
        computedMetric = "damage5_mouth1";
        PopAnimRig.setLayerVisible(this, computedMetricNext, ((workItem) == 5));
        computedMetric = "damage5_mouth2";
        PopAnimRig.setLayerVisible(this, computedMetricNext, ((workItem) == 5));
        computedMetric = "damage5_mouth3";
        PopAnimRig.setLayerVisible(this, computedMetricNext, ((workItem) == 5));
        computedMetric = "damage6_cone_main";
        PopAnimRig.setLayerVisible(this, computedMetricNext, ((workItem) == 6));
        computedMetric = "damage6_cone_top";
        PopAnimRig.setLayerVisible(this, computedMetricNext, ((workItem) == 6));
        computedMetric = "damage6_mouth1";
        PopAnimRig.setLayerVisible(this, computedMetricNext, ((workItem) == 6));
        computedMetric = "damage6_mouth2";
        PopAnimRig.setLayerVisible(this, computedMetricNext, ((workItem) == 6));
        computedMetric = "damage6_mouth3";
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
            ReflectionRegistry.registerClass("ZombieAnimRig_Gargantuar", 664);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_Mech", 664);
        }
    }

    getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieAnimRig_ConeMech.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieAnimRig_ConeMech.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieAnimRig_ConeMech.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 744, rtClassNext);
                rtClassAlt = ZombieAnimRig_ConeMech.getStaticClass();
                rtClassNext.initializeRtClass("ZombieAnimRig_Mech", rtClassAlt, ZombieAnimRig_Mech.createInstance);
                ZombieAnimRig_ConeMech.registerReflectionVariant2();
                workItem = Memory.readInt64(workItemAux, 744);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieAnimRig_ConeMech", workItem, ZombieAnimRig_ConeMech.createInstance);
            ZombieAnimRig_ConeMech.registerReflectionVariant3();
            result = Memory.readInt64(ZombieAnimRig_ConeMech.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_ConeMech", 664);
        }
    }

}
