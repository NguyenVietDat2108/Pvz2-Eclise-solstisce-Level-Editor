/**
 * ZombiesAteYourBrainsOutroProperties extends OutroModuleProperties
 * Hierarchy: ZombiesAteYourBrainsOutroProperties -> OutroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombiesAteYourBrainsOutroProperties extends OutroModuleProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!ZombiesAteYourBrainsOutroProperties._cachedRtClass) {
            ZombiesAteYourBrainsOutroProperties._cachedRtClass = RtClass.create("ZombiesAteYourBrainsOutroProperties", OutroModuleProperties.getStaticClass());
            ZombiesAteYourBrainsOutroProperties.registerReflection();
        }
        return ZombiesAteYourBrainsOutroProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!ZombiesAteYourBrainsOutro._cachedRtClass) {
            ZombiesAteYourBrainsOutro._cachedRtClass = RtClass.create("ZombiesAteYourBrainsOutro", OutroModuleProperties.getStaticClass());
            ZombiesAteYourBrainsOutro.registerReflection();
        }
        return ZombiesAteYourBrainsOutro._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 128);
        }
    }

    static getStaticClass() {
        if (!OutroModuleProperties._cachedRtClass) {
            OutroModuleProperties._cachedRtClass = RtClass.create("OutroModuleProperties", OutroModuleProperties.getStaticClass());
            OutroModuleProperties.registerReflection();
        }
        return OutroModuleProperties._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("OutroModuleProperties", 128);
        }
    }

}
