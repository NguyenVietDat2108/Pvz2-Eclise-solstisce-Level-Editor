/**
 * LastStandMinigameProperties extends StandardLevelIntroProperties
 * Hierarchy: LastStandMinigameProperties -> StandardLevelIntroProperties -> IntroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class LastStandMinigameProperties extends StandardLevelIntroProperties {
    constructor() {
        super();
        this.StartingSun = 0;
        this.StartingPlantfood = 0;
    }

    getRtClass() {
        if (!LastStandMinigameProperties._cachedRtClass) {
            LastStandMinigameProperties._cachedRtClass = RtClass.create("LastStandMinigameProperties", StandardLevelIntroProperties.getStaticClass());
            LastStandMinigameProperties.registerReflection();
        }
        return LastStandMinigameProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!LastStandMinigameModule._cachedRtClass) {
            LastStandMinigameModule._cachedRtClass = RtClass.create("LastStandMinigameModule", StandardLevelIntroProperties.getStaticClass());
            LastStandMinigameModule.registerReflection();
        }
        return LastStandMinigameModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LastStandMinigameProperties", 168);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LastStandMinigameModule", 128);
        }
    }

}
