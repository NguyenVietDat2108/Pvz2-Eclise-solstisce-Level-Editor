/**
 * EffectAnimRig_PlantFoodShine extends PopAnimRig
 * Hierarchy: EffectAnimRig_PlantFoodShine -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class EffectAnimRig_PlantFoodShine extends PopAnimRig {
    constructor() {
        super();
        this.playState = null;
    }

    getRtClass() {
        if (!EffectAnimRig_PlantFoodShine._cachedRtClass) {
            EffectAnimRig_PlantFoodShine._cachedRtClass = RtClass.create("EffectAnimRig_PlantFoodShine", PopAnimRig.getStaticClass());
            EffectAnimRig_PlantFoodShine.registerReflection();
        }
        return EffectAnimRig_PlantFoodShine._cachedRtClass;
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
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0;
        result = this;
        workItem = this.playState;
        if (result.playState != 0) {
            if ((workItem) != 3) {
                if ((workItem) != 1) return result;
                localData = 0;
                localData = 18;
                localDataNext = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                queryResult = PopAnimRig.playClipWithCallback(this, "plantfood", 0, localDataNext);
                result = queryResult;
                this.playState = 2;
                return result;
            }
        }
        this.playState = 0;
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("EffectAnimRig_PlantFoodShine", 592);
        }
    }

}
