/**
 * ZombiesAteYourBrainsProperties extends LevelModuleProperties
 * Hierarchy: ZombiesAteYourBrainsProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombiesAteYourBrainsProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.ZombieWinPositionX = -80.0;
        this.ZombieDiesInsteadOfWinning = false;
    }

    getRtClass() {
        if (!ZombiesAteYourBrainsProperties._cachedRtClass) {
            ZombiesAteYourBrainsProperties._cachedRtClass = RtClass.create("ZombiesAteYourBrainsProperties", LevelModuleProperties.getStaticClass());
            ZombiesAteYourBrainsProperties.registerReflection();
        }
        return ZombiesAteYourBrainsProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!ZombiesAteYourBrainsModule._cachedRtClass) {
            ZombiesAteYourBrainsModule._cachedRtClass = RtClass.create("ZombiesAteYourBrainsModule", LevelModuleProperties.getStaticClass());
            ZombiesAteYourBrainsModule.registerReflection();
        }
        return ZombiesAteYourBrainsModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombiesAteYourBrainsProperties", 136);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombiesAteYourBrainsModule", 32);
        }
    }

}
