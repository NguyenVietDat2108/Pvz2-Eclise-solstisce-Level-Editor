/**
 * IntroCinemaProperties extends StandardLevelIntroProperties
 * Hierarchy: IntroCinemaProperties -> StandardLevelIntroProperties -> IntroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class IntroCinemaProperties extends StandardLevelIntroProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!IntroCinemaProperties._cachedRtClass) {
            IntroCinemaProperties._cachedRtClass = RtClass.create("IntroCinemaProperties", StandardLevelIntroProperties.getStaticClass());
            IntroCinemaProperties.registerReflection();
        }
        return IntroCinemaProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    updateModule() {
        return ["\\W^", "Grass_Transition", "UI_MainMenuLogo", "peashooter", "sunflower", "bloomerang", "potatomine", "torchwood", "mummy_armor1", "mummy_armor2"];
    }

    drawModuleBackground() {
        if (!IntroCinema._cachedRtClass) {
            IntroCinema._cachedRtClass = RtClass.create("IntroCinema", StandardLevelIntroProperties.getStaticClass());
            IntroCinema.registerReflection();
        }
        return IntroCinema._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("IntroCinemaProperties", 160);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("IntroCinema", 192);
        }
    }

}
