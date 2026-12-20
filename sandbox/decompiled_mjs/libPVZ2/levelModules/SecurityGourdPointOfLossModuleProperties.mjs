/**
 * SecurityGourdPointOfLossModuleProperties extends PointOfLossModuleProperties
 * Hierarchy: SecurityGourdPointOfLossModuleProperties -> PointOfLossModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class SecurityGourdPointOfLossModuleProperties extends PointOfLossModuleProperties {
    constructor() {
        super();
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!SecurityGourdPointOfLossModuleProperties._cachedRtClass) {
            SecurityGourdPointOfLossModuleProperties._cachedRtClass = RtClass.create("SecurityGourdPointOfLossModuleProperties", PointOfLossModuleProperties.getStaticClass());
            SecurityGourdPointOfLossModuleProperties.registerReflection();
        }
        return SecurityGourdPointOfLossModuleProperties._cachedRtClass;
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
        if (!SecurityGourdPointOfLossModule._cachedRtClass) {
            SecurityGourdPointOfLossModule._cachedRtClass = RtClass.create("SecurityGourdPointOfLossModule", PointOfLossModuleProperties.getStaticClass());
            SecurityGourdPointOfLossModule.registerReflection();
        }
        return SecurityGourdPointOfLossModule._cachedRtClass;
    }

    static getStaticClass() {
        if (!PointOfLossModuleProperties._cachedRtClass) {
            PointOfLossModuleProperties._cachedRtClass = RtClass.create("PointOfLossModuleProperties", PointOfLossModuleProperties.getStaticClass());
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
            ReflectionRegistry.registerClass("SecurityGourdPointOfLossModule", 40);
        }
    }

}
