/**
 * SunDropperProperties extends LevelModuleProperties
 * Hierarchy: SunDropperProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class SunDropperProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.InitialSunDropDelay = 0.0;
        this.SunCountdownBase = 0.0;
        this.SunCountdownRange = 0.0;
        this.SunCountdownMax = 0.0;
        this.SunCountdownIncreasePerSun = 0.0;
    }

    getRtClass() {
        if (!SunDropperProperties._cachedRtClass) {
            SunDropperProperties._cachedRtClass = RtClass.create("SunDropperProperties", LevelModuleProperties.getStaticClass());
            SunDropperProperties.registerReflection();
        }
        return SunDropperProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!SunDropperModule._cachedRtClass) {
            SunDropperModule._cachedRtClass = RtClass.create("SunDropperModule", LevelModuleProperties.getStaticClass());
            SunDropperModule.registerReflection();
        }
        return SunDropperModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SunDropperProperties", 144);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SunDropperModule", 32);
        }
    }

}
