/**
 * InvisighoulMinigameProperties extends LevelModuleProperties
 * Hierarchy: InvisighoulMinigameProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class InvisighoulMinigameProperties extends LevelModuleProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!InvisighoulMinigameProperties._cachedRtClass) {
            InvisighoulMinigameProperties._cachedRtClass = RtClass.create("InvisighoulMinigameProperties", LevelModuleProperties.getStaticClass());
            InvisighoulMinigameProperties.registerReflection();
        }
        return InvisighoulMinigameProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!InvisighoulMinigame._cachedRtClass) {
            InvisighoulMinigame._cachedRtClass = RtClass.create("InvisighoulMinigame", LevelModuleProperties.getStaticClass());
            InvisighoulMinigame.registerReflection();
        }
        return InvisighoulMinigame._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("InvisighoulMinigameProperties", 128);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("InvisighoulMinigame", 24);
        }
    }

}
