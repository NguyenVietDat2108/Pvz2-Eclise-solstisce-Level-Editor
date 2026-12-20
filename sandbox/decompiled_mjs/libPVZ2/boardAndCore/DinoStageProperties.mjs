/**
 * DinoStageProperties extends StageModuleProperties
 * Hierarchy: DinoStageProperties -> StageModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class DinoStageProperties extends StageModuleProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!DinoStageProperties._cachedRtClass) {
            DinoStageProperties._cachedRtClass = RtClass.create("DinoStageProperties", StageModuleProperties.getStaticClass());
            DinoStageProperties.registerReflection();
        }
        return DinoStageProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    getStaticClass() {
        if (!DinoStage._cachedRtClass) {
            DinoStage._cachedRtClass = RtClass.create("DinoStage", StageModuleProperties.getStaticClass());
            DinoStage.registerReflection();
        }
        return DinoStage._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DinoStageProperties", 608);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DinoStage", 168);
        }
    }

}
