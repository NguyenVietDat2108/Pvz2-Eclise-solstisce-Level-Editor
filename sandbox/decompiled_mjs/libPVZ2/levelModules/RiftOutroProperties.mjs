/**
 * RiftOutroProperties extends OutroModuleProperties
 * Hierarchy: RiftOutroProperties -> OutroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class RiftOutroProperties extends OutroModuleProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!RiftOutroProperties._cachedRtClass) {
            RiftOutroProperties._cachedRtClass = RtClass.create("RiftOutroProperties", OutroModuleProperties.getStaticClass());
            RiftOutroProperties.registerReflection();
        }
        return RiftOutroProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!RiftOutro._cachedRtClass) {
            RiftOutro._cachedRtClass = RtClass.create("RiftOutro", OutroModuleProperties.getStaticClass());
            RiftOutro.registerReflection();
        }
        return RiftOutro._cachedRtClass;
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
            ReflectionRegistry.registerClass("RiftOutro", 136);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("RiftOutroProperties", 128);
        }
    }

}
