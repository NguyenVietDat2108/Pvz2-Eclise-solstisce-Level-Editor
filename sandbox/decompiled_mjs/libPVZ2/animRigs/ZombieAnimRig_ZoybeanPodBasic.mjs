/**
 * ZombieAnimRig_ZoybeanPodBasic extends ZombieAnimRig_Basic
 * Hierarchy: ZombieAnimRig_ZoybeanPodBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_ZoybeanPodBasic extends ZombieAnimRig_Basic {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_ZoybeanPodBasic._cachedRtClass) {
            ZombieAnimRig_ZoybeanPodBasic._cachedRtClass = RtClass.create("ZombieAnimRig_ZoybeanPodBasic", ZombieAnimRig_Basic.getStaticClass());
            ZombieAnimRig_ZoybeanPodBasic.registerReflection();
        }
        return ZombieAnimRig_ZoybeanPodBasic._cachedRtClass;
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_ZoybeanPodBasic", 680);
        }
    }

}
