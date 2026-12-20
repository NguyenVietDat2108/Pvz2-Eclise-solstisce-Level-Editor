/**
 * WestStage extends StageModule
 * Hierarchy: WestStage -> StageModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class WestStage extends StageModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!WestStage._cachedRtClass) {
            WestStage._cachedRtClass = RtClass.create("WestStage", StageModule.getStaticClass());
            WestStage.registerReflection();
        }
        return WestStage._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("WestStage", 168);
        }
    }

}
