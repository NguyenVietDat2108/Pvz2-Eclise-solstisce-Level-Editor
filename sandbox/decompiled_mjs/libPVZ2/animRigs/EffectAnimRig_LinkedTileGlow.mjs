/**
 * EffectAnimRig_LinkedTileGlow extends PopAnimRig
 * Hierarchy: EffectAnimRig_LinkedTileGlow -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class EffectAnimRig_LinkedTileGlow extends PopAnimRig {
    constructor() {
        super();
        this.isStateFlagActive = false;
    }

    getRtClass() {
        if (!EffectAnimRig_LinkedTileGlow._cachedRtClass) {
            EffectAnimRig_LinkedTileGlow._cachedRtClass = RtClass.create("EffectAnimRig_LinkedTileGlow", PopAnimRig.getStaticClass());
            EffectAnimRig_LinkedTileGlow.registerReflection();
        }
        return EffectAnimRig_LinkedTileGlow._cachedRtClass;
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
        this.isStateFlagActive = 0;
        return queryResult;
    }

    onLayerStateChanged() {
        let queryResultNext = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = super.onLayerStateChanged();
        result = queryResult;
        if (this.isStateFlagActive != 0) {
            localData = 0;
            localData = 20;
            localDataNext = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
            queryResultNext = PopAnimRig.playClipWithCallback(this, "animation3", 0, localDataNext);
            result = queryResultNext;
        }
        return result;
    }

}
