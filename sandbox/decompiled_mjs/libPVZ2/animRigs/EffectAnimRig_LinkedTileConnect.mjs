/**
 * EffectAnimRig_LinkedTileConnect extends PopAnimRig
 * Hierarchy: EffectAnimRig_LinkedTileConnect -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class EffectAnimRig_LinkedTileConnect extends PopAnimRig {
    constructor() {
        super();
        this.continueToGlow = null;
    }

    getRtClass() {
        if (!EffectAnimRig_LinkedTileConnect._cachedRtClass) {
            EffectAnimRig_LinkedTileConnect._cachedRtClass = RtClass.create("EffectAnimRig_LinkedTileConnect", PopAnimRig.getStaticClass());
            EffectAnimRig_LinkedTileConnect.registerReflection();
        }
        return EffectAnimRig_LinkedTileConnect._cachedRtClass;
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
        this.continueToGlow = 0;
        return queryResult;
    }

    onLayerStateChanged() {
        let queryResult = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        result = this;
        if (result.continueToGlow != 0) {
            Memory.writeUint8(result, 585, 0);
            localData = 0;
            localData = 24;
            localDataNext = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
            queryResult = PopAnimRig.playClipWithCallback(result, "connect_idle", 0, localDataNext);
            result = queryResult;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("EffectAnimRig_LinkedTileConnect", 592);
        }
    }

}
