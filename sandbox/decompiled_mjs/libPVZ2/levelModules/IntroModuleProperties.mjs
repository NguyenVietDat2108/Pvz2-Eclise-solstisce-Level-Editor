/**
 * IntroModuleProperties extends LevelModuleProperties
 * Hierarchy: IntroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class IntroModuleProperties extends LevelModuleProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!IntroModuleProperties._cachedRtClass) {
            IntroModuleProperties._cachedRtClass = RtClass.create("IntroModuleProperties", LevelModuleProperties.getStaticClass());
            IntroModuleProperties.registerReflection();
        }
        return IntroModuleProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!IntroModule._cachedRtClass) {
            IntroModule._cachedRtClass = RtClass.create("IntroModule", LevelModuleProperties.getStaticClass());
            IntroModule.registerReflection();
        }
        return IntroModule._cachedRtClass;
    }

}
