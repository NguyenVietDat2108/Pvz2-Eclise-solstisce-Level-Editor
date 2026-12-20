/**
 * CarnivalStageProperties extends StageModuleProperties
 * Hierarchy: CarnivalStageProperties -> StageModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class CarnivalStageProperties extends StageModuleProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!CarnivalStageProperties._cachedRtClass) {
            CarnivalStageProperties._cachedRtClass = RtClass.create("CarnivalStageProperties", StageModuleProperties.getStaticClass());
            CarnivalStageProperties.registerReflection();
        }
        return CarnivalStageProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    getStaticClass() {
        if (!CarnivalStage._cachedRtClass) {
            CarnivalStage._cachedRtClass = RtClass.create("CarnivalStage", StageModuleProperties.getStaticClass());
            CarnivalStage.registerReflection();
        }
        return CarnivalStage._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CarnivalStage", 168);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CarnivalStageProperties", 608);
        }
    }

}
