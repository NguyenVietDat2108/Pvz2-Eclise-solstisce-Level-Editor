/**
 * TutorialLevelMinesProperties extends StandardLevelIntroProperties
 * Hierarchy: TutorialLevelMinesProperties -> StandardLevelIntroProperties -> IntroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class TutorialLevelMinesProperties extends StandardLevelIntroProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!TutorialLevelMinesProperties._cachedRtClass) {
            TutorialLevelMinesProperties._cachedRtClass = RtClass.create("TutorialLevelMinesProperties", StandardLevelIntroProperties.getStaticClass());
            TutorialLevelMinesProperties.registerReflection();
        }
        return TutorialLevelMinesProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!TutorialLevelMines._cachedRtClass) {
            TutorialLevelMines._cachedRtClass = RtClass.create("TutorialLevelMines", StandardLevelIntroProperties.getStaticClass());
            TutorialLevelMines.registerReflection();
        }
        return TutorialLevelMines._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TutorialLevelMinesProperties", 160);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TutorialLevelMines", 104);
        }
    }

}
