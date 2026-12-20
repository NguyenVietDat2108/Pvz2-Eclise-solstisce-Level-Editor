/**
 * RailcartTutorialIntroProperties extends StandardLevelIntroProperties
 * Hierarchy: RailcartTutorialIntroProperties -> StandardLevelIntroProperties -> IntroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class RailcartTutorialIntroProperties extends StandardLevelIntroProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!RailcartTutorialIntroProperties._cachedRtClass) {
            RailcartTutorialIntroProperties._cachedRtClass = RtClass.create("RailcartTutorialIntroProperties", StandardLevelIntroProperties.getStaticClass());
            RailcartTutorialIntroProperties.registerReflection();
        }
        return RailcartTutorialIntroProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    updateModule(target) {
        let typeDirectory = 0, workItem = 0;
        let entityWeakRef = 0;
        LevelModuleProperties.prototype.updateModule.call();
        typeDirectory = Memory.readInt64(RailcartTutorialIntroProperties.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
        let queryResult = Engine.executeHelperVariant28((typeDirectory + 8), "peashooter");
        workItem = queryResult;
        if ((typeDirectory + 16) != workItem) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItem + 56));
        } else {
            WeakRef.initEmpty(entityWeakRef);
        }
        typeDirectory = WeakRef.resolve(entityWeakRef);
        typeDirectory.initializeModule(target);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    drawModuleBackground() {
        if (!RailcartTutorialIntro._cachedRtClass) {
            RailcartTutorialIntro._cachedRtClass = RtClass.create("RailcartTutorialIntro", StandardLevelIntroProperties.getStaticClass());
            RailcartTutorialIntro.registerReflection();
        }
        return RailcartTutorialIntro._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("RailcartTutorialIntroProperties", 160);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("RailcartTutorialIntro", 120);
        }
    }

}
