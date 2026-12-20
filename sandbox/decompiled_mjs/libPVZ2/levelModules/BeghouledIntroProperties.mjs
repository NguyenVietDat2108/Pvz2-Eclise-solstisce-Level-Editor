/**
 * BeghouledIntroProperties extends StandardLevelIntroProperties
 * Hierarchy: BeghouledIntroProperties -> StandardLevelIntroProperties -> IntroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class BeghouledIntroProperties extends StandardLevelIntroProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!BeghouledIntroProperties._cachedRtClass) {
            BeghouledIntroProperties._cachedRtClass = RtClass.create("BeghouledIntroProperties", StandardLevelIntroProperties.getStaticClass());
            BeghouledIntroProperties.registerReflection();
        }
        return BeghouledIntroProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!BeghouledIntro._cachedRtClass) {
            BeghouledIntro._cachedRtClass = RtClass.create("BeghouledIntro", StandardLevelIntroProperties.getStaticClass());
            BeghouledIntro.registerReflection();
        }
        return BeghouledIntro._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BeghouledIntroProperties", 160);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BeghouledIntro", 96);
        }
    }

}
