/**
 * ZombieModifierProperties extends LevelModuleProperties
 * Hierarchy: ZombieModifierProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieModifierProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.Speedy = false;
    }

    getRtClass() {
        if (!ZombieModifierProperties._cachedRtClass) {
            ZombieModifierProperties._cachedRtClass = RtClass.create("ZombieModifierProperties", LevelModuleProperties.getStaticClass());
            ZombieModifierProperties.registerReflection();
        }
        return ZombieModifierProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!ZombieModifierModule._cachedRtClass) {
            ZombieModifierModule._cachedRtClass = RtClass.create("ZombieModifierModule", LevelModuleProperties.getStaticClass());
            ZombieModifierModule.registerReflection();
        }
        return ZombieModifierModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieModifierProperties", 128);
        }
    }

}
