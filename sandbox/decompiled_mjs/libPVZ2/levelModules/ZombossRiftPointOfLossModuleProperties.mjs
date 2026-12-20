/**
 * ZombossRiftPointOfLossModuleProperties extends PointOfLossModuleProperties
 * Hierarchy: ZombossRiftPointOfLossModuleProperties -> PointOfLossModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombossRiftPointOfLossModuleProperties extends PointOfLossModuleProperties {
    constructor() {
        super();
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!ZombossRiftPointOfLossModuleProperties._cachedRtClass) {
            ZombossRiftPointOfLossModuleProperties._cachedRtClass = RtClass.create("ZombossRiftPointOfLossModuleProperties", PointOfLossModuleProperties.getStaticClass());
            ZombossRiftPointOfLossModuleProperties.registerReflection();
        }
        return ZombossRiftPointOfLossModuleProperties._cachedRtClass;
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
        if (!ZombossRiftPointOfLossModule._cachedRtClass) {
            ZombossRiftPointOfLossModule._cachedRtClass = RtClass.create("ZombossRiftPointOfLossModule", PointOfLossModuleProperties.getStaticClass());
            ZombossRiftPointOfLossModule.registerReflection();
        }
        return ZombossRiftPointOfLossModule._cachedRtClass;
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
            ReflectionRegistry.registerClass("1", 168);
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossRiftPointOfLossModule", 40);
        }
    }

}
