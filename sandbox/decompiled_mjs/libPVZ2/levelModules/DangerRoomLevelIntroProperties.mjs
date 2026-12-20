/**
 * DangerRoomLevelIntroProperties extends StandardLevelIntroProperties
 * Hierarchy: DangerRoomLevelIntroProperties -> StandardLevelIntroProperties -> IntroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class DangerRoomLevelIntroProperties extends StandardLevelIntroProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!DangerRoomLevelIntroProperties._cachedRtClass) {
            DangerRoomLevelIntroProperties._cachedRtClass = RtClass.create("DangerRoomLevelIntroProperties", StandardLevelIntroProperties.getStaticClass());
            DangerRoomLevelIntroProperties.registerReflection();
        }
        return DangerRoomLevelIntroProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!DangerRoomLevelIntro._cachedRtClass) {
            DangerRoomLevelIntro._cachedRtClass = RtClass.create("DangerRoomLevelIntro", StandardLevelIntroProperties.getStaticClass());
            DangerRoomLevelIntro.registerReflection();
        }
        return DangerRoomLevelIntro._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DangerRoomLevelIntroProperties", 160);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DangerRoomLevelIntro", 104);
        }
    }

}
