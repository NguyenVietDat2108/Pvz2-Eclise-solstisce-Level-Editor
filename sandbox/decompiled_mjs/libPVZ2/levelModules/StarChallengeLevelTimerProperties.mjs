/**
 * StarChallengeLevelTimerProperties extends LevelModuleProperties
 * Hierarchy: StarChallengeLevelTimerProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class StarChallengeLevelTimerProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.TimeLimit = 0.0;
    }

    getRtClass() {
        if (!StarChallengeLevelTimerProperties._cachedRtClass) {
            StarChallengeLevelTimerProperties._cachedRtClass = RtClass.create("StarChallengeLevelTimerProperties", LevelModuleProperties.getStaticClass());
            StarChallengeLevelTimerProperties.registerReflection();
        }
        return StarChallengeLevelTimerProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!StarChallengeLevelTimer._cachedRtClass) {
            StarChallengeLevelTimer._cachedRtClass = RtClass.create("StarChallengeLevelTimer", LevelModuleProperties.getStaticClass());
            StarChallengeLevelTimer.registerReflection();
        }
        return StarChallengeLevelTimer._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 128);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("StarChallengeLevelTimer", 32);
        }
    }

}
