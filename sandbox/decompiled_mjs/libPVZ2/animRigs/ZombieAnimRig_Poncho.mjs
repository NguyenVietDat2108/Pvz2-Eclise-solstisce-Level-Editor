/**
 * ZombieAnimRig_Poncho extends ZombieAnimRig_Basic
 * Hierarchy: ZombieAnimRig_Poncho -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_Poncho extends ZombieAnimRig_Basic {
    constructor() {
        super();
        this.hasPlate = null;
        this.plateDamageIndex = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_Poncho._cachedRtClass) {
            ZombieAnimRig_Poncho._cachedRtClass = RtClass.create("ZombieAnimRig_Poncho", ZombieAnimRig_Basic.getStaticClass());
            ZombieAnimRig_Poncho.registerReflection();
        }
        return ZombieAnimRig_Poncho._cachedRtClass;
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
        let queryResult = super.setupVisualLayers();
        this.hasPlate = 0;
        this.plateDamageIndex = 0;
        return queryResult;
    }

    getHeadDropHideLayers() {
        return ["zombie_poncho_skull", "zombie_poncho_jaw", "zombie_poncho_beard"];
    }

    getArmDropHideLayers() {
        return ["zombie_poncho_arm_outer_lower", "zombie_poncho_hand_outer"];
    }

    getArmDropShowLayers() {
        return ["zombie_poncho_arm_outer_upper", "zombie_poncho_arm_outer_upper2"];
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_Poncho", 688);
        }
    }

}
