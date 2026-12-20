/**
 * LunarStage extends StageModule
 * Hierarchy: LunarStage -> StageModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class LunarStage extends StageModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!LunarStage._cachedRtClass) {
            LunarStage._cachedRtClass = RtClass.create("LunarStage", StageModule.getStaticClass());
            LunarStage.registerReflection();
        }
        return LunarStage._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleForeground() {
        return super.drawModuleForeground();
    }

    handleVirtualLunarStageStep() {
        return super.handleVirtualStageModuleStepFourth();
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LunarStage", 168);
        }
    }

}
