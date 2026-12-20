/**
 * OttoBotBoardStateObserverLevelModuleProperties extends LevelModuleProperties
 * Hierarchy: OttoBotBoardStateObserverLevelModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class OttoBotBoardStateObserverLevelModuleProperties extends LevelModuleProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!OttoBotBoardStateObserverLevelModuleProperties._cachedRtClass) {
            OttoBotBoardStateObserverLevelModuleProperties._cachedRtClass = RtClass.create("OttoBotBoardStateObserverLevelModuleProperties", LevelModuleProperties.getStaticClass());
            OttoBotBoardStateObserverLevelModuleProperties.registerReflection();
        }
        return OttoBotBoardStateObserverLevelModuleProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!OttoBotBoardStateObserverLevelModule._cachedRtClass) {
            OttoBotBoardStateObserverLevelModule._cachedRtClass = RtClass.create("OttoBotBoardStateObserverLevelModule", LevelModuleProperties.getStaticClass());
            OttoBotBoardStateObserverLevelModule.registerReflection();
        }
        return OttoBotBoardStateObserverLevelModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 128);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 24);
        }
    }

}
