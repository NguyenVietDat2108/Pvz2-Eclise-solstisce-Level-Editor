/**
 * BoosteramaModuleProperties extends LevelModuleProperties
 * Hierarchy: BoosteramaModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class BoosteramaModuleProperties extends LevelModuleProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!BoosteramaModuleProperties._cachedRtClass) {
            BoosteramaModuleProperties._cachedRtClass = RtClass.create("BoosteramaModuleProperties", LevelModuleProperties.getStaticClass());
            BoosteramaModuleProperties.registerReflection();
        }
        return BoosteramaModuleProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!BoosteramaModule._cachedRtClass) {
            BoosteramaModule._cachedRtClass = RtClass.create("BoosteramaModule", LevelModuleProperties.getStaticClass());
            BoosteramaModule.registerReflection();
        }
        return BoosteramaModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BoosteramaModule", 24);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BoosteramaModuleProperties", 128);
        }
    }

}
