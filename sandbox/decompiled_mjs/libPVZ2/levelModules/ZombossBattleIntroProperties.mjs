/**
 * ZombossBattleIntroProperties extends StandardLevelIntroProperties
 * Hierarchy: ZombossBattleIntroProperties -> StandardLevelIntroProperties -> IntroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombossBattleIntroProperties extends StandardLevelIntroProperties {
    constructor() {
        super();
        this.ZombossPhaseCount = 3;
        this.SkipShowingStreet = false;
    }

    getRtClass() {
        if (!ZombossBattleIntroProperties._cachedRtClass) {
            ZombossBattleIntroProperties._cachedRtClass = RtClass.create("ZombossBattleIntroProperties", StandardLevelIntroProperties.getStaticClass());
            ZombossBattleIntroProperties.registerReflection();
        }
        return ZombossBattleIntroProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!ZombossBattleIntro._cachedRtClass) {
            ZombossBattleIntro._cachedRtClass = RtClass.create("ZombossBattleIntro", StandardLevelIntroProperties.getStaticClass());
            ZombossBattleIntro.registerReflection();
        }
        return ZombossBattleIntro._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossBattleIntroProperties", 168);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossBattleIntro", 160);
        }
    }

}
