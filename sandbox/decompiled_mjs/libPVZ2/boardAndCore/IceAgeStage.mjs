/**
 * IceAgeStage extends StageModule
 * Hierarchy: IceAgeStage -> StageModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class IceAgeStage extends StageModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!IceAgeStage._cachedRtClass) {
            IceAgeStage._cachedRtClass = RtClass.create("IceAgeStage", StageModule.getStaticClass());
            IceAgeStage.registerReflection();
        }
        return IceAgeStage._cachedRtClass;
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
            ReflectionRegistry.registerClass("IceAgeStage", 168);
        }
    }

}
