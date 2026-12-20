/**
 * ModernStageProperties extends StageModuleProperties
 * Hierarchy: ModernStageProperties -> StageModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ModernStageProperties extends StageModuleProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!ModernStageProperties._cachedRtClass) {
            ModernStageProperties._cachedRtClass = RtClass.create("ModernStageProperties", StageModuleProperties.getStaticClass());
            ModernStageProperties.registerReflection();
        }
        return ModernStageProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    getStaticClass() {
        if (!ModernStage._cachedRtClass) {
            ModernStage._cachedRtClass = RtClass.create("ModernStage", StageModuleProperties.getStaticClass());
            ModernStage.registerReflection();
        }
        return ModernStage._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ModernStageProperties", 608);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ModernStage", 192);
        }
    }

}
