/**
 * BowlingMinigameProperties extends LevelModuleProperties
 * Hierarchy: BowlingMinigameProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class BowlingMinigameProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.BowlingFoulLine = 8;
    }

    getRtClass() {
        if (!BowlingMinigameProperties._cachedRtClass) {
            BowlingMinigameProperties._cachedRtClass = RtClass.create("BowlingMinigameProperties", LevelModuleProperties.getStaticClass());
            BowlingMinigameProperties.registerReflection();
        }
        return BowlingMinigameProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!BowlingMinigameModule._cachedRtClass) {
            BowlingMinigameModule._cachedRtClass = RtClass.create("BowlingMinigameModule", LevelModuleProperties.getStaticClass());
            BowlingMinigameModule.registerReflection();
        }
        return BowlingMinigameModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BowlingMinigameProperties", 128);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BowlingMinigameModule", 32);
        }
    }

}
