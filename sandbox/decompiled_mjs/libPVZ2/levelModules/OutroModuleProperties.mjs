/**
 * OutroModuleProperties extends LevelModuleProperties
 * Hierarchy: OutroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class OutroModuleProperties extends LevelModuleProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!OutroModuleProperties._cachedRtClass) {
            OutroModuleProperties._cachedRtClass = RtClass.create("OutroModuleProperties", LevelModuleProperties.getStaticClass());
            OutroModuleProperties.registerReflection();
        }
        return OutroModuleProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!OutroModule._cachedRtClass) {
            OutroModule._cachedRtClass = RtClass.create("OutroModule", LevelModuleProperties.getStaticClass());
            OutroModule.registerReflection();
        }
        return OutroModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("OutroModuleProperties", 128);
        }
    }

}
