/**
 * EffectAnimRig_SpikeweedSaw extends PopAnimRig
 * Hierarchy: EffectAnimRig_SpikeweedSaw -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class EffectAnimRig_SpikeweedSaw extends PopAnimRig {
    constructor() {
        super();
        this.playState = null;
    }

    getRtClass() {
        if (!EffectAnimRig_SpikeweedSaw._cachedRtClass) {
            EffectAnimRig_SpikeweedSaw._cachedRtClass = RtClass.create("EffectAnimRig_SpikeweedSaw", PopAnimRig.getStaticClass());
            EffectAnimRig_SpikeweedSaw.registerReflection();
        }
        return EffectAnimRig_SpikeweedSaw._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    setupVisualLayers() {
        let queryResult = super.setupVisualLayers();
        this.playState = 0;
        return queryResult;
    }

    onLayerStateChanged() {
        let queryResult = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        result = this;
        if (result.playState == 0) {
            localData = 0;
            localData = 24;
            localDataNext = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
            queryResult = PopAnimRig.playClipWithCallback(this, "BuzzSaw_Idle", 0, localDataNext);
            result = queryResult;
            this.playState = 1;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("EffectAnimRig_SpikeweedSaw", 592);
        }
    }

}
