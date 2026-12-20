/**
 * LevelOfTheDayOutroPropeties extends OutroModuleProperties
 * Hierarchy: LevelOfTheDayOutroPropeties -> OutroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class LevelOfTheDayOutroPropeties extends OutroModuleProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!LevelOfTheDayOutroPropeties._cachedRtClass) {
            LevelOfTheDayOutroPropeties._cachedRtClass = RtClass.create("LevelOfTheDayOutroPropeties", OutroModuleProperties.getStaticClass());
            LevelOfTheDayOutroPropeties.registerReflection();
        }
        return LevelOfTheDayOutroPropeties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!LevelOfTheDayOutro._cachedRtClass) {
            LevelOfTheDayOutro._cachedRtClass = RtClass.create("LevelOfTheDayOutro", OutroModuleProperties.getStaticClass());
            LevelOfTheDayOutro.registerReflection();
        }
        return LevelOfTheDayOutro._cachedRtClass;
    }

    static getStaticClass() {
        if (!OutroModuleProperties._cachedRtClass) {
            OutroModuleProperties._cachedRtClass = RtClass.create("OutroModuleProperties", OutroModuleProperties.getStaticClass());
            OutroModuleProperties.registerReflection();
        }
        return OutroModuleProperties._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("OutroModuleProperties", 128);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LevelOfTheDayOutro", 56);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LevelOfTheDayOutroPropeties", 128);
        }
    }

}
