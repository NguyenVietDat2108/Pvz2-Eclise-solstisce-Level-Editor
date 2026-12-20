/**
 * BeachStageProperties extends StageModuleProperties
 * Hierarchy: BeachStageProperties -> StageModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class BeachStageProperties extends StageModuleProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!BeachStageProperties._cachedRtClass) {
            BeachStageProperties._cachedRtClass = RtClass.create("BeachStageProperties", StageModuleProperties.getStaticClass());
            BeachStageProperties.registerReflection();
        }
        return BeachStageProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    getStaticClass() {
        if (!BeachStage._cachedRtClass) {
            BeachStage._cachedRtClass = RtClass.create("BeachStage", StageModuleProperties.getStaticClass());
            BeachStage.registerReflection();
        }
        return BeachStage._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BeachStageProperties", 608);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BeachStage", 168);
        }
    }

}
