/**
 * EffectAnimRig_WaterSplash extends PopAnimRig
 * Hierarchy: EffectAnimRig_WaterSplash -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class EffectAnimRig_WaterSplash extends PopAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!EffectAnimRig_WaterSplash._cachedRtClass) {
            EffectAnimRig_WaterSplash._cachedRtClass = RtClass.create("EffectAnimRig_WaterSplash", PopAnimRig.getStaticClass());
            EffectAnimRig_WaterSplash.registerReflection();
        }
        return EffectAnimRig_WaterSplash._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onRigAttached(target) {
        let queryResult = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 520);
        let queryResultNext = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 800);
        return Engine.executeHelperVariant806(target, queryResult, 0, (Memory.readInt32((Memory.readInt64(target, 8)) + 72)), queryResultNext);
    }

    onRigDetached(target) {
        return Engine.executeHelperVariant807(target);
    }

}
