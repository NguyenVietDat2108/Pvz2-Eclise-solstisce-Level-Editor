/**
 * ArcadeModuleProperties extends LevelModuleProperties
 * Hierarchy: ArcadeModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ArcadeModuleProperties extends LevelModuleProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!ArcadeModuleProperties._cachedRtClass) {
            ArcadeModuleProperties._cachedRtClass = RtClass.create("ArcadeModuleProperties", LevelModuleProperties.getStaticClass());
            ArcadeModuleProperties.registerReflection();
        }
        return ArcadeModuleProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!ArcadeModule._cachedRtClass) {
            ArcadeModule._cachedRtClass = RtClass.create("ArcadeModule", LevelModuleProperties.getStaticClass());
            ArcadeModule.registerReflection();
        }
        return ArcadeModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ArcadeModuleProperties", 128);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ArcadeModule", 24);
        }
    }

}
