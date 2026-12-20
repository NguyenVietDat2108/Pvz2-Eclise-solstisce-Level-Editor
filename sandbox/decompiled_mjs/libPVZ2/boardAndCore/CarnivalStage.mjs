/**
 * CarnivalStage extends StageModule
 * Hierarchy: CarnivalStage -> StageModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class CarnivalStage extends StageModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!CarnivalStage._cachedRtClass) {
            CarnivalStage._cachedRtClass = RtClass.create("CarnivalStage", StageModule.getStaticClass());
            CarnivalStage.registerReflection();
        }
        return CarnivalStage._cachedRtClass;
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

    handleVirtualCarnivalStageStep() {
        return super.handleVirtualStageModuleStepFourth();
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CarnivalStage", 168);
        }
    }

}
