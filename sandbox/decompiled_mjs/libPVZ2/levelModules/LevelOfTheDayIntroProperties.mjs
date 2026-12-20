/**
 * LevelOfTheDayIntroProperties extends StandardLevelIntroProperties
 * Hierarchy: LevelOfTheDayIntroProperties -> StandardLevelIntroProperties -> IntroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class LevelOfTheDayIntroProperties extends StandardLevelIntroProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!LevelOfTheDayIntroProperties._cachedRtClass) {
            LevelOfTheDayIntroProperties._cachedRtClass = RtClass.create("LevelOfTheDayIntroProperties", StandardLevelIntroProperties.getStaticClass());
            LevelOfTheDayIntroProperties.registerReflection();
        }
        return LevelOfTheDayIntroProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!LevelOfTheDayIntro._cachedRtClass) {
            LevelOfTheDayIntro._cachedRtClass = RtClass.create("LevelOfTheDayIntro", StandardLevelIntroProperties.getStaticClass());
            LevelOfTheDayIntro.registerReflection();
        }
        return LevelOfTheDayIntro._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LevelOfTheDayIntroProperties", 160);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LevelOfTheDayIntro", 96);
        }
    }

}
