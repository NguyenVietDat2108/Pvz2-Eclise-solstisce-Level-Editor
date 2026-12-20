/**
 * SunBombChallengeProperties extends LevelModuleProperties
 * Hierarchy: SunBombChallengeProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class SunBombChallengeProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.PlantBombExplosionRadius = 25.0;
        this.ZombieBombExplosionRadius = 80.0;
        this.PlantDamage = 1000.0;
        this.ZombieDamage = 500.0;
    }

    getRtClass() {
        if (!SunBombChallengeProperties._cachedRtClass) {
            SunBombChallengeProperties._cachedRtClass = RtClass.create("SunBombChallengeProperties", LevelModuleProperties.getStaticClass());
            SunBombChallengeProperties.registerReflection();
        }
        return SunBombChallengeProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!SunBombChallengeModule._cachedRtClass) {
            SunBombChallengeModule._cachedRtClass = RtClass.create("SunBombChallengeModule", LevelModuleProperties.getStaticClass());
            SunBombChallengeModule.registerReflection();
        }
        return SunBombChallengeModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SunBombChallengeProperties", 144);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SunBombChallengeModule", 40);
        }
    }

}
