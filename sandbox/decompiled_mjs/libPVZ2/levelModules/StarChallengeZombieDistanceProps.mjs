/**
 * StarChallengeZombieDistanceProps extends LevelModuleProperties
 * Hierarchy: StarChallengeZombieDistanceProps -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class StarChallengeZombieDistanceProps extends LevelModuleProperties {
    constructor() {
        super();
        this.TargetDistance = 0.0;
    }

    getRtClass() {
        if (!StarChallengeZombieDistanceProps._cachedRtClass) {
            StarChallengeZombieDistanceProps._cachedRtClass = RtClass.create("StarChallengeZombieDistanceProps", LevelModuleProperties.getStaticClass());
            StarChallengeZombieDistanceProps.registerReflection();
        }
        return StarChallengeZombieDistanceProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!StarChallengeZombieDistance._cachedRtClass) {
            StarChallengeZombieDistance._cachedRtClass = RtClass.create("StarChallengeZombieDistance", LevelModuleProperties.getStaticClass());
            StarChallengeZombieDistance.registerReflection();
        }
        return StarChallengeZombieDistance._cachedRtClass;
    }

    blocksWaveProgression(outResult) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Engine.executeHelperVariant726("%", this.TargetDistance, localDataNext);
        localDataAux = 0;
        localData = 0;
        Engine.executeHelperVariant19(localDataAux, "[", 31);
        let queryResult = Engine.executeHelperVariant703(localDataAux, "{", localDataNext, outResult);
        result = queryResult;
        if ((localDataAux & 1) != 0) {
            queryResultNext = Memory.release(localData);
            result = queryResultNext;
        }
        if ((localDataNext & 1) != 0) {
            queryResultAlt = Memory.release(localDataAlt);
            result = queryResultAlt;
        }
        return result;
    }

    getModuleProps() {
        return Engine.executeHelperVariant700("[");
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 128);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("StarChallengeZombieDistance", 72);
        }
    }

}
