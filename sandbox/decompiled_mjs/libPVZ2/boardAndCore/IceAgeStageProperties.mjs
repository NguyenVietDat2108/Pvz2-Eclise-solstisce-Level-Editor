/**
 * IceAgeStageProperties extends StageModuleProperties
 * Hierarchy: IceAgeStageProperties -> StageModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class IceAgeStageProperties extends StageModuleProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!IceAgeStageProperties._cachedRtClass) {
            IceAgeStageProperties._cachedRtClass = RtClass.create("IceAgeStageProperties", StageModuleProperties.getStaticClass());
            IceAgeStageProperties.registerReflection();
        }
        return IceAgeStageProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    getStaticClass() {
        if (!IceAgeStage._cachedRtClass) {
            IceAgeStage._cachedRtClass = RtClass.create("IceAgeStage", StageModuleProperties.getStaticClass());
            IceAgeStage.registerReflection();
        }
        return IceAgeStage._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("IceAgeStage", 168);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("IceAgeStageProperties", 608);
        }
    }

}
