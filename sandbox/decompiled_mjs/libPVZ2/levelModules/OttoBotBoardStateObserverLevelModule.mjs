/**
 * OttoBotBoardStateObserverLevelModule extends LevelModule
 * Hierarchy: OttoBotBoardStateObserverLevelModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class OttoBotBoardStateObserverLevelModule extends LevelModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!OttoBotBoardStateObserverLevelModule._cachedRtClass) {
            OttoBotBoardStateObserverLevelModule._cachedRtClass = RtClass.create("OttoBotBoardStateObserverLevelModule", LevelModule.getStaticClass());
            OttoBotBoardStateObserverLevelModule.registerReflection();
        }
        return OttoBotBoardStateObserverLevelModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 24);
        }
    }

}
