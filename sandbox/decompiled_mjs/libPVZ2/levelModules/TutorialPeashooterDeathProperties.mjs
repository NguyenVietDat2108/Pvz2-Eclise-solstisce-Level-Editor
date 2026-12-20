/**
 * TutorialPeashooterDeathProperties extends LevelModuleProperties
 * Hierarchy: TutorialPeashooterDeathProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class TutorialPeashooterDeathProperties extends LevelModuleProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!TutorialPeashooterDeathProperties._cachedRtClass) {
            TutorialPeashooterDeathProperties._cachedRtClass = RtClass.create("TutorialPeashooterDeathProperties", LevelModuleProperties.getStaticClass());
            TutorialPeashooterDeathProperties.registerReflection();
        }
        return TutorialPeashooterDeathProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!TutorialPeashooterDeathModule._cachedRtClass) {
            TutorialPeashooterDeathModule._cachedRtClass = RtClass.create("TutorialPeashooterDeathModule", LevelModuleProperties.getStaticClass());
            TutorialPeashooterDeathModule.registerReflection();
        }
        return TutorialPeashooterDeathModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 128);
        }
    }

}
