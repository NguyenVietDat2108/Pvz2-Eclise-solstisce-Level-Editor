/**
 * FrontLawnStageProperties extends StageModuleProperties
 * Hierarchy: FrontLawnStageProperties -> StageModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class FrontLawnStageProperties extends StageModuleProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!FrontLawnStageProperties._cachedRtClass) {
            FrontLawnStageProperties._cachedRtClass = RtClass.create("FrontLawnStageProperties", StageModuleProperties.getStaticClass());
            FrontLawnStageProperties.registerReflection();
        }
        return FrontLawnStageProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    getStaticClass() {
        if (!FrontLawnStage._cachedRtClass) {
            FrontLawnStage._cachedRtClass = RtClass.create("FrontLawnStage", StageModuleProperties.getStaticClass());
            FrontLawnStage.registerReflection();
        }
        return FrontLawnStage._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("FrontLawnStage", 168);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("FrontLawnStageProperties", 608);
        }
    }

}
