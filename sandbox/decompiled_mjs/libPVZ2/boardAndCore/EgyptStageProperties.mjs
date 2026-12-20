/**
 * EgyptStageProperties extends StageModuleProperties
 * Hierarchy: EgyptStageProperties -> StageModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class EgyptStageProperties extends StageModuleProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!EgyptStageProperties._cachedRtClass) {
            EgyptStageProperties._cachedRtClass = RtClass.create("EgyptStageProperties", StageModuleProperties.getStaticClass());
            EgyptStageProperties.registerReflection();
        }
        return EgyptStageProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    getStaticClass() {
        if (!EgyptStage._cachedRtClass) {
            EgyptStage._cachedRtClass = RtClass.create("EgyptStage", StageModuleProperties.getStaticClass());
            EgyptStage.registerReflection();
        }
        return EgyptStage._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("EgyptStage", 168);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("EgyptStageProperties", 608);
        }
    }

}
