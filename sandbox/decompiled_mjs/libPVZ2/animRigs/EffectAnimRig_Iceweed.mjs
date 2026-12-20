/**
 * EffectAnimRig_Iceweed extends PopAnimRig
 * Hierarchy: EffectAnimRig_Iceweed -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class EffectAnimRig_Iceweed extends PopAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!EffectAnimRig_Iceweed._cachedRtClass) {
            EffectAnimRig_Iceweed._cachedRtClass = RtClass.create("EffectAnimRig_Iceweed", PopAnimRig.getStaticClass());
            EffectAnimRig_Iceweed.registerReflection();
        }
        return EffectAnimRig_Iceweed._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

}
