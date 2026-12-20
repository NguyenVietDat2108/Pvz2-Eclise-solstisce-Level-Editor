/**
 * HeroesStageProperties extends FrontLawnStageProperties
 * Hierarchy: HeroesStageProperties -> FrontLawnStageProperties -> StageModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class HeroesStageProperties extends FrontLawnStageProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!HeroesStageProperties._cachedRtClass) {
            HeroesStageProperties._cachedRtClass = RtClass.create("HeroesStageProperties", FrontLawnStageProperties.getStaticClass());
            HeroesStageProperties.registerReflection();
        }
        return HeroesStageProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    getStaticClass() {
        if (!HeroesStage._cachedRtClass) {
            HeroesStage._cachedRtClass = RtClass.create("HeroesStage", FrontLawnStageProperties.getStaticClass());
            HeroesStage.registerReflection();
        }
        return HeroesStage._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("HeroesStageProperties", 608);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("HeroesStage", 168);
        }
    }

    static getStaticClassVariant2() {
        if (!FrontLawnStage._cachedRtClass) {
            FrontLawnStage._cachedRtClass = RtClass.create("FrontLawnStage", FrontLawnStage.getStaticClass());
            FrontLawnStage.registerReflection();
        }
        return FrontLawnStage._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("FrontLawnStage", 168);
        }
    }

}
