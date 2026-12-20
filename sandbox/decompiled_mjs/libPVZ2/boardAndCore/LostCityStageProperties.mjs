/**
 * LostCityStageProperties extends StageModuleProperties
 * Hierarchy: LostCityStageProperties -> StageModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class LostCityStageProperties extends StageModuleProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!LostCityStageProperties._cachedRtClass) {
            LostCityStageProperties._cachedRtClass = RtClass.create("LostCityStageProperties", StageModuleProperties.getStaticClass());
            LostCityStageProperties.registerReflection();
        }
        return LostCityStageProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    getStaticClass() {
        if (!LostCityStage._cachedRtClass) {
            LostCityStage._cachedRtClass = RtClass.create("LostCityStage", StageModuleProperties.getStaticClass());
            LostCityStage.registerReflection();
        }
        return LostCityStage._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LostCityStageProperties", 608);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LostCityStage", 168);
        }
    }

}
