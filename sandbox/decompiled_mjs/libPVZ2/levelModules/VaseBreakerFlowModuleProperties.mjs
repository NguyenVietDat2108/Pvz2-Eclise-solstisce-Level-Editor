/**
 * VaseBreakerFlowModuleProperties extends LevelModuleProperties
 * Hierarchy: VaseBreakerFlowModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class VaseBreakerFlowModuleProperties extends LevelModuleProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!VaseBreakerFlowModuleProperties._cachedRtClass) {
            VaseBreakerFlowModuleProperties._cachedRtClass = RtClass.create("VaseBreakerFlowModuleProperties", LevelModuleProperties.getStaticClass());
            VaseBreakerFlowModuleProperties.registerReflection();
        }
        return VaseBreakerFlowModuleProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!VaseBreakerFlowModule._cachedRtClass) {
            VaseBreakerFlowModule._cachedRtClass = RtClass.create("VaseBreakerFlowModule", LevelModuleProperties.getStaticClass());
            VaseBreakerFlowModule.registerReflection();
        }
        return VaseBreakerFlowModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("VaseBreakerFlowModuleProperties", 128);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("VaseBreakerFlowModule", 56);
        }
    }

}
