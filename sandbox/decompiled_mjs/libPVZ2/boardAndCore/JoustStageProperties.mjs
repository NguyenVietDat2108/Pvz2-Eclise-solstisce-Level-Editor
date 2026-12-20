/**
 * JoustStageProperties extends StageModuleProperties
 * Hierarchy: JoustStageProperties -> StageModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class JoustStageProperties extends StageModuleProperties {
    constructor() {
        super();
        this.DrawMultiplierOverlay = false;
        this.DrawMultiplierLabels = false;
    }

    getRtClass() {
        if (!JoustStageProperties._cachedRtClass) {
            JoustStageProperties._cachedRtClass = RtClass.create("JoustStageProperties", StageModuleProperties.getStaticClass());
            JoustStageProperties.registerReflection();
        }
        return JoustStageProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    getStaticClass() {
        if (!JoustStage._cachedRtClass) {
            JoustStage._cachedRtClass = RtClass.create("JoustStage", StageModuleProperties.getStaticClass());
            JoustStage.registerReflection();
        }
        return JoustStage._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("JoustStage", 192);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("JoustStageProperties", 616);
        }
    }

}
