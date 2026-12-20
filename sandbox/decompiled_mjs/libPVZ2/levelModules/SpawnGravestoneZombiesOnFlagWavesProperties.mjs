/**
 * SpawnGravestoneZombiesOnFlagWavesProperties extends LevelModuleProperties
 * Hierarchy: SpawnGravestoneZombiesOnFlagWavesProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class SpawnGravestoneZombiesOnFlagWavesProperties extends LevelModuleProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!SpawnGravestoneZombiesOnFlagWavesProperties._cachedRtClass) {
            SpawnGravestoneZombiesOnFlagWavesProperties._cachedRtClass = RtClass.create("SpawnGravestoneZombiesOnFlagWavesProperties", LevelModuleProperties.getStaticClass());
            SpawnGravestoneZombiesOnFlagWavesProperties.registerReflection();
        }
        return SpawnGravestoneZombiesOnFlagWavesProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!SpawnGravestoneZombiesOnFlagWavesModule._cachedRtClass) {
            SpawnGravestoneZombiesOnFlagWavesModule._cachedRtClass = RtClass.create("SpawnGravestoneZombiesOnFlagWavesModule", LevelModuleProperties.getStaticClass());
            SpawnGravestoneZombiesOnFlagWavesModule.registerReflection();
        }
        return SpawnGravestoneZombiesOnFlagWavesModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 128);
        }
    }

}
