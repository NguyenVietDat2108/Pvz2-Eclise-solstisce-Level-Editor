/**
 * PointOfLossModuleProperties extends LevelModuleProperties
 * Hierarchy: PointOfLossModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class PointOfLossModuleProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.ExtraTimeGems = 30.0;
        this.ExtraTimeAd = 10.0;
        this.EscalatingGemCostPerLevel = null;
        this.AdUsesAvailablePerLevel = 1;
        this.TotalUsesAvailablePerLevel = 1;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!PointOfLossModuleProperties._cachedRtClass) {
            PointOfLossModuleProperties._cachedRtClass = RtClass.create("PointOfLossModuleProperties", LevelModuleProperties.getStaticClass());
            PointOfLossModuleProperties.registerReflection();
        }
        return PointOfLossModuleProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = PointOfLossModuleProperties.ClassDescriptor;
        result = this.EscalatingGemCostPerLevel;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0;
        this.classDescriptor = PointOfLossModuleProperties.ClassDescriptor;
        result = this.EscalatingGemCostPerLevel;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!PointOfLossModule._cachedRtClass) {
            PointOfLossModule._cachedRtClass = RtClass.create("PointOfLossModule", LevelModuleProperties.getStaticClass());
            PointOfLossModule.registerReflection();
        }
        return PointOfLossModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PointOfLossModuleProperties", 168);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PointOfLossModule", 40);
        }
    }

}
