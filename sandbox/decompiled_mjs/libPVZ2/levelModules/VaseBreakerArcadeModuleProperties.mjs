/**
 * VaseBreakerArcadeModuleProperties extends ArcadeModuleProperties
 * Hierarchy: VaseBreakerArcadeModuleProperties -> ArcadeModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class VaseBreakerArcadeModuleProperties extends ArcadeModuleProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!VaseBreakerArcadeModuleProperties._cachedRtClass) {
            VaseBreakerArcadeModuleProperties._cachedRtClass = RtClass.create("VaseBreakerArcadeModuleProperties", ArcadeModuleProperties.getStaticClass());
            VaseBreakerArcadeModuleProperties.registerReflection();
        }
        return VaseBreakerArcadeModuleProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!VaseBreakerArcadeModule._cachedRtClass) {
            VaseBreakerArcadeModule._cachedRtClass = RtClass.create("VaseBreakerArcadeModule", ArcadeModuleProperties.getStaticClass());
            VaseBreakerArcadeModule.registerReflection();
        }
        return VaseBreakerArcadeModule._cachedRtClass;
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
