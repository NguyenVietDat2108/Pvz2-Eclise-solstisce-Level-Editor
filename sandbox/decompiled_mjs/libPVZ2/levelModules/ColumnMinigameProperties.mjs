/**
 * ColumnMinigameProperties extends LevelModuleProperties
 * Hierarchy: ColumnMinigameProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ColumnMinigameProperties extends LevelModuleProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!ColumnMinigameProperties._cachedRtClass) {
            ColumnMinigameProperties._cachedRtClass = RtClass.create("ColumnMinigameProperties", LevelModuleProperties.getStaticClass());
            ColumnMinigameProperties.registerReflection();
        }
        return ColumnMinigameProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!ColumnMinigameModule._cachedRtClass) {
            ColumnMinigameModule._cachedRtClass = RtClass.create("ColumnMinigameModule", LevelModuleProperties.getStaticClass());
            ColumnMinigameModule.registerReflection();
        }
        return ColumnMinigameModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ColumnMinigameProperties", 128);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ColumnMinigameModule", 24);
        }
    }

}
