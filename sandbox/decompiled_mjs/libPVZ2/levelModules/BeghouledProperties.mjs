/**
 * BeghouledProperties extends LevelModuleProperties
 * Hierarchy: BeghouledProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class BeghouledProperties extends LevelModuleProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!BeghouledProperties._cachedRtClass) {
            BeghouledProperties._cachedRtClass = RtClass.create("BeghouledProperties", LevelModuleProperties.getStaticClass());
            BeghouledProperties.registerReflection();
        }
        return BeghouledProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    updateModule() {
        return super.updateModule();
    }

    drawModuleBackground() {
        if (!BeghouledModule._cachedRtClass) {
            BeghouledModule._cachedRtClass = RtClass.create("BeghouledModule", LevelModuleProperties.getStaticClass());
            BeghouledModule.registerReflection();
        }
        return BeghouledModule._cachedRtClass;
    }

    onWaveStarted() {
        return;
    }

    onFlagWaveTriggered() {
        return 0;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BeghouledProperties", 128);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BEGHOULED_Crater", 272);
        }
    }

}
