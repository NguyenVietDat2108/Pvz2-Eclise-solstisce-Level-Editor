/**
 * TutorialLevel1Properties extends StandardLevelIntroProperties
 * Hierarchy: TutorialLevel1Properties -> StandardLevelIntroProperties -> IntroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class TutorialLevel1Properties extends StandardLevelIntroProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!TutorialLevel1Properties._cachedRtClass) {
            TutorialLevel1Properties._cachedRtClass = RtClass.create("TutorialLevel1Properties", StandardLevelIntroProperties.getStaticClass());
            TutorialLevel1Properties.registerReflection();
        }
        return TutorialLevel1Properties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!TutorialLevel1._cachedRtClass) {
            TutorialLevel1._cachedRtClass = RtClass.create("TutorialLevel1", StandardLevelIntroProperties.getStaticClass());
            TutorialLevel1.registerReflection();
        }
        return TutorialLevel1._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TutorialLevel1Properties", 160);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TutorialLevel1", 120);
        }
    }

}
