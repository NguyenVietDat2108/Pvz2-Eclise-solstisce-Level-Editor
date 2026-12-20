/**
 * ZombieAnimRig_PirateCaptain extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_PirateCaptain -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_PirateCaptain extends ZombieAnimRig {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_PirateCaptain._cachedRtClass) {
            ZombieAnimRig_PirateCaptain._cachedRtClass = RtClass.create("ZombieAnimRig_PirateCaptain", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_PirateCaptain.registerReflection();
        }
        return ZombieAnimRig_PirateCaptain._cachedRtClass;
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

    hideDroppedHeadLayers() {
        super.hideDroppedHeadLayers();
        return this.updateParrotFootLayer(0);
    }

    getHeadDropHideLayers() {
        return ["zombie_capt_skull", "pirate_hat_front", "zombie_capt_beard", "pirate_hat_back", "zombie_capt_jaw"];
    }

    getArmDropHideLayers() {
        return ["zombie_capt_arm_outer_lower", "zombie_capt_outer_upper", "zombie_capt_hand_outer"];
    }

    getArmDropShowLayers() {
        return ["zombie_capt_outer_upper", "zombie_capt_outer_upper_bone"];
    }

    static updateParrotFootLayer(zombie, target) {
        let computedMetric = 0;
        let workItem = 0;
        PopAnimRig.setLayerVisible(zombie, "parrot_foot", (target & 1));
        workItem = target;
        computedMetric = "parrot_wing_01";
        PopAnimRig.setLayerVisible(zombie, computedMetricNext, ((workItem) & 1));
        computedMetric = "parrot_tail";
        PopAnimRig.setLayerVisible(zombie, computedMetricNext, ((workItem) & 1));
        computedMetric = "parrot_body";
        PopAnimRig.setLayerVisible(zombie, computedMetricNext, ((workItem) & 1));
        computedMetric = "parrot_neck";
        PopAnimRig.setLayerVisible(zombie, computedMetricNext, ((workItem) & 1));
        computedMetric = "parrot_head";
        let queryResult = PopAnimRig.setLayerVisible(zombie, computedMetricNext, ((workItem) & 1));
        return queryResult;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_PirateCaptain", 664);
        }
    }

}
