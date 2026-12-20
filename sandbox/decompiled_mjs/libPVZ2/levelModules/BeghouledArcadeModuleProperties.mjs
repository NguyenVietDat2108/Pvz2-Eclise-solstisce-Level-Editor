/**
 * BeghouledArcadeModuleProperties extends ArcadeModuleProperties
 * Hierarchy: BeghouledArcadeModuleProperties -> ArcadeModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class BeghouledArcadeModuleProperties extends ArcadeModuleProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!BeghouledArcadeModuleProperties._cachedRtClass) {
            BeghouledArcadeModuleProperties._cachedRtClass = RtClass.create("BeghouledArcadeModuleProperties", ArcadeModuleProperties.getStaticClass());
            BeghouledArcadeModuleProperties.registerReflection();
        }
        return BeghouledArcadeModuleProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!BeghouledArcadeModule._cachedRtClass) {
            BeghouledArcadeModule._cachedRtClass = RtClass.create("BeghouledArcadeModule", ArcadeModuleProperties.getStaticClass());
            BeghouledArcadeModule.registerReflection();
        }
        return BeghouledArcadeModule._cachedRtClass;
    }

    static getStaticClass() {
        if (!ArcadeModuleProperties._cachedRtClass) {
            ArcadeModuleProperties._cachedRtClass = RtClass.create("ArcadeModuleProperties", ArcadeModuleProperties.getStaticClass());
            ArcadeModuleProperties.registerReflection();
        }
        return ArcadeModuleProperties._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ArcadeModuleProperties", 128);
        }
    }

    static getStaticClassVariant2() {
        if (!ArcadeModule._cachedRtClass) {
            ArcadeModule._cachedRtClass = RtClass.create("ArcadeModule", ArcadeModule.getStaticClass());
            ArcadeModule.registerReflection();
        }
        return ArcadeModule._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ArcadeModule", 24);
        }
    }

}
