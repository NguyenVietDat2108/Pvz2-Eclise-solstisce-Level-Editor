/**
 * BonusChallengeModule extends BaseChallengeModule
 * Hierarchy: BonusChallengeModule -> BaseChallengeModule -> ChallengeModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class BonusChallengeModule extends BaseChallengeModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!BonusChallengeModule._cachedRtClass) {
            BonusChallengeModule._cachedRtClass = RtClass.create("BonusChallengeModule", BaseChallengeModule.getStaticClass());
            BonusChallengeModule.registerReflection();
        }
        return BonusChallengeModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    canSpawnWaveEntity() {
        return;
    }

    static getStaticClass() {
        if (!ChallengeModule._cachedRtClass) {
            ChallengeModule._cachedRtClass = RtClass.create("ChallengeModule", BaseChallengeModule.getStaticClass());
            ChallengeModule.registerReflection();
        }
        return ChallengeModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ChallengeModule", 32);
        }
    }

    static getStaticClassVariant2() {
        if (!BaseChallengeModule._cachedRtClass) {
            BaseChallengeModule._cachedRtClass = RtClass.create("BaseChallengeModule", BaseChallengeModule.getStaticClass());
            BaseChallengeModule.registerReflection();
        }
        return BaseChallengeModule._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BaseChallengeModule", 32);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BonusChallengeModule", 32);
        }
    }

}
