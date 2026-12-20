/**
 * EffectAnimRig_StunionProjectile extends PopAnimRig
 * Hierarchy: EffectAnimRig_StunionProjectile -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class EffectAnimRig_StunionProjectile extends PopAnimRig {
    constructor() {
        super();
        this.endingAnimationLength = 0.0;
    }

    getRtClass() {
        if (!EffectAnimRig_StunionProjectile._cachedRtClass) {
            EffectAnimRig_StunionProjectile._cachedRtClass = RtClass.create("EffectAnimRig_StunionProjectile", PopAnimRig.getStaticClass());
            EffectAnimRig_StunionProjectile.registerReflection();
        }
        return EffectAnimRig_StunionProjectile._cachedRtClass;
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
            ReflectionRegistry.registerClass("EffectAnimRig_StunionProjectile", 592);
        }
    }

}
