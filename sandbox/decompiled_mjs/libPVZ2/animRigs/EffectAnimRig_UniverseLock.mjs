/**
 * EffectAnimRig_UniverseLock extends PopAnimRig
 * Hierarchy: EffectAnimRig_UniverseLock -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class EffectAnimRig_UniverseLock extends PopAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!EffectAnimRig_UniverseLock._cachedRtClass) {
            EffectAnimRig_UniverseLock._cachedRtClass = RtClass.create("EffectAnimRig_UniverseLock", PopAnimRig.getStaticClass());
            EffectAnimRig_UniverseLock.registerReflection();
        }
        return EffectAnimRig_UniverseLock._cachedRtClass;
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
            ReflectionRegistry.registerClass("EffectAnimRig_UniverseLock", 592);
        }
    }

}
