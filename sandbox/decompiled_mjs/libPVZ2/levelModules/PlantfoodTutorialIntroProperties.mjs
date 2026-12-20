/**
 * PlantfoodTutorialIntroProperties extends StandardLevelIntroProperties
 * Hierarchy: PlantfoodTutorialIntroProperties -> StandardLevelIntroProperties -> IntroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class PlantfoodTutorialIntroProperties extends StandardLevelIntroProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantfoodTutorialIntroProperties._cachedRtClass) {
            PlantfoodTutorialIntroProperties._cachedRtClass = RtClass.create("PlantfoodTutorialIntroProperties", StandardLevelIntroProperties.getStaticClass());
            PlantfoodTutorialIntroProperties.registerReflection();
        }
        return PlantfoodTutorialIntroProperties._cachedRtClass;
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
        typeDirectory = Memory.readInt64(PlantfoodTutorialIntroProperties.staticDescriptorPrimary);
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
        if (!PlantfoodTutorialIntro._cachedRtClass) {
            PlantfoodTutorialIntro._cachedRtClass = RtClass.create("PlantfoodTutorialIntro", StandardLevelIntroProperties.getStaticClass());
            PlantfoodTutorialIntro.registerReflection();
        }
        return PlantfoodTutorialIntro._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 160);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantfoodTutorialIntro", 144);
        }
    }

}
