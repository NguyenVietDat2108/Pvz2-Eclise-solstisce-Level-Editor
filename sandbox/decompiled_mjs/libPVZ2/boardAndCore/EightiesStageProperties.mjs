/**
 * EightiesStageProperties extends StageModuleProperties
 * Hierarchy: EightiesStageProperties -> StageModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class EightiesStageProperties extends StageModuleProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!EightiesStageProperties._cachedRtClass) {
            EightiesStageProperties._cachedRtClass = RtClass.create("EightiesStageProperties", StageModuleProperties.getStaticClass());
            EightiesStageProperties.registerReflection();
        }
        return EightiesStageProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    getStaticClass() {
        if (!EightiesStage._cachedRtClass) {
            EightiesStage._cachedRtClass = RtClass.create("EightiesStage", StageModuleProperties.getStaticClass());
            EightiesStage.registerReflection();
        }
        return EightiesStage._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("EightiesStageProperties", 608);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("EightiesStage", 184);
        }
    }

}
