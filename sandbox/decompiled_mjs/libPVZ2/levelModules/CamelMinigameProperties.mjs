/**
 * CamelMinigameProperties extends StandardLevelIntroProperties
 * Hierarchy: CamelMinigameProperties -> StandardLevelIntroProperties -> IntroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class CamelMinigameProperties extends StandardLevelIntroProperties {
    constructor() {
        super();
        this.ShowTutorial = false;
        this.CardTypesUsed = 4;
        this.CardMatchingTime = 0.5;
        this.CardMatchTime = 0.0;
        this.CardNoMatchTime = 1.5;
        this.InitialTutorialZombieRiseDelay = 2.0;
        this.CamelSegmentRiseStagger = 0.33;
        this.MinSpawnXStart = 500.0;
        this.MinSpawnXEnd = 200.0;
        this.MaxSpawnX = 600.0;
        this.AdditionalXBufferBetweenChains = 50.0;
    }

    getRtClass() {
        if (!CamelMinigameProperties._cachedRtClass) {
            CamelMinigameProperties._cachedRtClass = RtClass.create("CamelMinigameProperties", StandardLevelIntroProperties.getStaticClass());
            CamelMinigameProperties.registerReflection();
        }
        return CamelMinigameProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!CamelMinigameModule._cachedRtClass) {
            CamelMinigameModule._cachedRtClass = RtClass.create("CamelMinigameModule", StandardLevelIntroProperties.getStaticClass());
            CamelMinigameModule.registerReflection();
        }
        return CamelMinigameModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CamelMinigameProperties", 200);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CamelMinigameModule", 184);
        }
    }

}
