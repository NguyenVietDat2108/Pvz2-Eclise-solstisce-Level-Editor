/**
 * TutorialLevel3Properties extends StandardLevelIntroProperties
 * Hierarchy: TutorialLevel3Properties -> StandardLevelIntroProperties -> IntroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class TutorialLevel3Properties extends StandardLevelIntroProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!TutorialLevel3Properties._cachedRtClass) {
            TutorialLevel3Properties._cachedRtClass = RtClass.create("TutorialLevel3Properties", StandardLevelIntroProperties.getStaticClass());
            TutorialLevel3Properties.registerReflection();
        }
        return TutorialLevel3Properties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!TutorialLevel3._cachedRtClass) {
            TutorialLevel3._cachedRtClass = RtClass.create("TutorialLevel3", StandardLevelIntroProperties.getStaticClass());
            TutorialLevel3.registerReflection();
        }
        return TutorialLevel3._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TutorialLevel3Properties", 160);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TutorialLevel3", 144);
        }
    }

}
