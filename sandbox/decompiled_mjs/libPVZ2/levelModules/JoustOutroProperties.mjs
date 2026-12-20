/**
 * JoustOutroProperties extends OutroModuleProperties
 * Hierarchy: JoustOutroProperties -> OutroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class JoustOutroProperties extends OutroModuleProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!JoustOutroProperties._cachedRtClass) {
            JoustOutroProperties._cachedRtClass = RtClass.create("JoustOutroProperties", OutroModuleProperties.getStaticClass());
            JoustOutroProperties.registerReflection();
        }
        return JoustOutroProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!JoustOutro._cachedRtClass) {
            JoustOutro._cachedRtClass = RtClass.create("JoustOutro", OutroModuleProperties.getStaticClass());
            JoustOutro.registerReflection();
        }
        return JoustOutro._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("JoustOutro", 304);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("JoustOutroProperties", 128);
        }
    }

    static getStaticClass() {
        if (!OutroModuleProperties._cachedRtClass) {
            OutroModuleProperties._cachedRtClass = RtClass.create("OutroModuleProperties", OutroModuleProperties.getStaticClass());
            OutroModuleProperties.registerReflection();
        }
        return OutroModuleProperties._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("OutroModuleProperties", 128);
        }
    }

}
