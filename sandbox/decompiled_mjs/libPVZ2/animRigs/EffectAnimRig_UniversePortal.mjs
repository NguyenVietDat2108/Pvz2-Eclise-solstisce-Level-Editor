/**
 * EffectAnimRig_UniversePortal extends PopAnimRig
 * Hierarchy: EffectAnimRig_UniversePortal -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class EffectAnimRig_UniversePortal extends PopAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!EffectAnimRig_UniversePortal._cachedRtClass) {
            EffectAnimRig_UniversePortal._cachedRtClass = RtClass.create("EffectAnimRig_UniversePortal", PopAnimRig.getStaticClass());
            EffectAnimRig_UniversePortal.registerReflection();
        }
        return EffectAnimRig_UniversePortal._cachedRtClass;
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
            ReflectionRegistry.registerClass("EffectAnimRig_UniversePortal", 592);
        }
    }

}
