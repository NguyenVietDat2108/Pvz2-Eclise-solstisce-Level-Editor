/**
 * EffectAnimRig_SpikeweedSpikes extends PopAnimRig
 * Hierarchy: EffectAnimRig_SpikeweedSpikes -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class EffectAnimRig_SpikeweedSpikes extends PopAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!EffectAnimRig_SpikeweedSpikes._cachedRtClass) {
            EffectAnimRig_SpikeweedSpikes._cachedRtClass = RtClass.create("EffectAnimRig_SpikeweedSpikes", PopAnimRig.getStaticClass());
            EffectAnimRig_SpikeweedSpikes.registerReflection();
        }
        return EffectAnimRig_SpikeweedSpikes._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

}
