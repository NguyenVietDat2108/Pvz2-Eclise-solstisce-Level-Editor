/**
 * FutureStageProperties extends StageModuleProperties
 * Hierarchy: FutureStageProperties -> StageModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class FutureStageProperties extends StageModuleProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!FutureStageProperties._cachedRtClass) {
            FutureStageProperties._cachedRtClass = RtClass.create("FutureStageProperties", StageModuleProperties.getStaticClass());
            FutureStageProperties.registerReflection();
        }
        return FutureStageProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    getStaticClass() {
        if (!FutureStage._cachedRtClass) {
            FutureStage._cachedRtClass = RtClass.create("FutureStage", StageModuleProperties.getStaticClass());
            FutureStage.registerReflection();
        }
        return FutureStage._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("FutureStage", 168);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("FutureStageProperties", 608);
        }
    }

}
