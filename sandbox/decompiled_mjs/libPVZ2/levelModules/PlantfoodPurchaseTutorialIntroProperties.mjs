/**
 * PlantfoodPurchaseTutorialIntroProperties extends StandardLevelIntroProperties
 * Hierarchy: PlantfoodPurchaseTutorialIntroProperties -> StandardLevelIntroProperties -> IntroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class PlantfoodPurchaseTutorialIntroProperties extends StandardLevelIntroProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantfoodPurchaseTutorialIntroProperties._cachedRtClass) {
            PlantfoodPurchaseTutorialIntroProperties._cachedRtClass = RtClass.create("PlantfoodPurchaseTutorialIntroProperties", StandardLevelIntroProperties.getStaticClass());
            PlantfoodPurchaseTutorialIntroProperties.registerReflection();
        }
        return PlantfoodPurchaseTutorialIntroProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!PlantfoodPurchaseTutorialIntro._cachedRtClass) {
            PlantfoodPurchaseTutorialIntro._cachedRtClass = RtClass.create("PlantfoodPurchaseTutorialIntro", StandardLevelIntroProperties.getStaticClass());
            PlantfoodPurchaseTutorialIntro.registerReflection();
        }
        return PlantfoodPurchaseTutorialIntro._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 160);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantfoodPurchaseTutorialIntro", 152);
        }
    }

}
