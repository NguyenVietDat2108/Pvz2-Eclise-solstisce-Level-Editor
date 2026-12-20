/**
 * JoustPointOfLossModuleProperties extends PointOfLossModuleProperties
 * Hierarchy: JoustPointOfLossModuleProperties -> PointOfLossModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class JoustPointOfLossModuleProperties extends PointOfLossModuleProperties {
    constructor() {
        super();
        this.ExtraTimeGems = 30.0;
        this.ExtraTimeAd = 10.0;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!JoustPointOfLossModuleProperties._cachedRtClass) {
            JoustPointOfLossModuleProperties._cachedRtClass = RtClass.create("JoustPointOfLossModuleProperties", PointOfLossModuleProperties.getStaticClass());
            JoustPointOfLossModuleProperties.registerReflection();
        }
        return JoustPointOfLossModuleProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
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
        if (!JoustPointOfLossModule._cachedRtClass) {
            JoustPointOfLossModule._cachedRtClass = RtClass.create("JoustPointOfLossModule", PointOfLossModuleProperties.getStaticClass());
            JoustPointOfLossModule.registerReflection();
        }
        return JoustPointOfLossModule._cachedRtClass;
    }

    static getStaticClass() {
        if (!PointOfLossModuleProperties._cachedRtClass) {
            PointOfLossModuleProperties._cachedRtClass = RtClass.create("PointOfLossModuleProperties", PointOfLossModule.getStaticClass());
            PointOfLossModuleProperties.registerReflection();
        }
        return PointOfLossModuleProperties._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PointOfLossModuleProperties", 168);
        }
    }

    static getStaticClassVariant2() {
        if (!PointOfLossModule._cachedRtClass) {
            PointOfLossModule._cachedRtClass = RtClass.create("PointOfLossModule", PointOfLossModule.getStaticClass());
            PointOfLossModule.registerReflection();
        }
        return PointOfLossModule._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PointOfLossModule", 40);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 176);
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("JoustPointOfLossModule", 40);
        }
    }

}
