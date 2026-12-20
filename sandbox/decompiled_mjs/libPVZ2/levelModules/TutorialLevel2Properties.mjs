/**
 * TutorialLevel2Properties extends StandardLevelIntroProperties
 * Hierarchy: TutorialLevel2Properties -> StandardLevelIntroProperties -> IntroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class TutorialLevel2Properties extends StandardLevelIntroProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!TutorialLevel2Properties._cachedRtClass) {
            TutorialLevel2Properties._cachedRtClass = RtClass.create("TutorialLevel2Properties", StandardLevelIntroProperties.getStaticClass());
            TutorialLevel2Properties.registerReflection();
        }
        return TutorialLevel2Properties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!TutorialLevel2._cachedRtClass) {
            TutorialLevel2._cachedRtClass = RtClass.create("TutorialLevel2", StandardLevelIntroProperties.getStaticClass());
            TutorialLevel2.registerReflection();
        }
        return TutorialLevel2._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TutorialLevel2Properties", 160);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TutorialLevel2", 120);
        }
    }

}
