/**
 * WaveDuplicatorModuleProperties extends LevelModuleProperties
 * Hierarchy: WaveDuplicatorModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class WaveDuplicatorModuleProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.WaveSetsToAppend = 2;
        this.PeriodOfWavesToLoop = 5;
    }

    getRtClass() {
        if (!WaveDuplicatorModuleProperties._cachedRtClass) {
            WaveDuplicatorModuleProperties._cachedRtClass = RtClass.create("WaveDuplicatorModuleProperties", LevelModuleProperties.getStaticClass());
            WaveDuplicatorModuleProperties.registerReflection();
        }
        return WaveDuplicatorModuleProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!WaveDuplicatorModule._cachedRtClass) {
            WaveDuplicatorModule._cachedRtClass = RtClass.create("WaveDuplicatorModule", LevelModuleProperties.getStaticClass());
            WaveDuplicatorModule.registerReflection();
        }
        return WaveDuplicatorModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("WaveDuplicatorModuleProperties", 136);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("WaveDuplicatorModule", 24);
        }
    }

}
