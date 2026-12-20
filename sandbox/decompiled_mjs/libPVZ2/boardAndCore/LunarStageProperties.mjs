/**
 * LunarStageProperties extends StageModuleProperties
 * Hierarchy: LunarStageProperties -> StageModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class LunarStageProperties extends StageModuleProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!LunarStageProperties._cachedRtClass) {
            LunarStageProperties._cachedRtClass = RtClass.create("LunarStageProperties", StageModuleProperties.getStaticClass());
            LunarStageProperties.registerReflection();
        }
        return LunarStageProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    getStaticClass() {
        if (!LunarStage._cachedRtClass) {
            LunarStage._cachedRtClass = RtClass.create("LunarStage", StageModuleProperties.getStaticClass());
            LunarStage.registerReflection();
        }
        return LunarStage._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LunarStage", 168);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LunarStageProperties", 608);
        }
    }

}
