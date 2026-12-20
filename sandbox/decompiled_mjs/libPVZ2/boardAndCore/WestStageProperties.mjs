/**
 * WestStageProperties extends StageModuleProperties
 * Hierarchy: WestStageProperties -> StageModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class WestStageProperties extends StageModuleProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!WestStageProperties._cachedRtClass) {
            WestStageProperties._cachedRtClass = RtClass.create("WestStageProperties", StageModuleProperties.getStaticClass());
            WestStageProperties.registerReflection();
        }
        return WestStageProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    getStaticClass() {
        if (!WestStage._cachedRtClass) {
            WestStage._cachedRtClass = RtClass.create("WestStage", StageModuleProperties.getStaticClass());
            WestStage.registerReflection();
        }
        return WestStage._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("WestStageProperties", 608);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("WestStage", 168);
        }
    }

}
