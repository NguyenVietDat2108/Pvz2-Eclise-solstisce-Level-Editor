/**
 * TutorialLevel4Properties extends StandardLevelIntroProperties
 * Hierarchy: TutorialLevel4Properties -> StandardLevelIntroProperties -> IntroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class TutorialLevel4Properties extends StandardLevelIntroProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!TutorialLevel4Properties._cachedRtClass) {
            TutorialLevel4Properties._cachedRtClass = RtClass.create("TutorialLevel4Properties", StandardLevelIntroProperties.getStaticClass());
            TutorialLevel4Properties.registerReflection();
        }
        return TutorialLevel4Properties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!TutorialLevel4._cachedRtClass) {
            TutorialLevel4._cachedRtClass = RtClass.create("TutorialLevel4", StandardLevelIntroProperties.getStaticClass());
            TutorialLevel4.registerReflection();
        }
        return TutorialLevel4._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TutorialLevel4Properties", 160);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TutorialLevel4", 120);
        }
    }

}
