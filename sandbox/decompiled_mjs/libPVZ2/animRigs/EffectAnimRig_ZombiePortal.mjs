/**
 * EffectAnimRig_ZombiePortal extends PopAnimRig
 * Hierarchy: EffectAnimRig_ZombiePortal -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class EffectAnimRig_ZombiePortal extends PopAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!EffectAnimRig_ZombiePortal._cachedRtClass) {
            EffectAnimRig_ZombiePortal._cachedRtClass = RtClass.create("EffectAnimRig_ZombiePortal", PopAnimRig.getStaticClass());
            EffectAnimRig_ZombiePortal.registerReflection();
        }
        return EffectAnimRig_ZombiePortal._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("EffectAnimRig_ZombiePortal", 592);
        }
    }

}
