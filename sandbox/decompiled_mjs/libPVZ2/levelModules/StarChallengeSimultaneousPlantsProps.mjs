/**
 * StarChallengeSimultaneousPlantsProps extends LevelModuleProperties
 * Hierarchy: StarChallengeSimultaneousPlantsProps -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class StarChallengeSimultaneousPlantsProps extends LevelModuleProperties {
    constructor() {
        super();
        this.MaximumPlants = 0;
    }

    getRtClass() {
        if (!StarChallengeSimultaneousPlantsProps._cachedRtClass) {
            StarChallengeSimultaneousPlantsProps._cachedRtClass = RtClass.create("StarChallengeSimultaneousPlantsProps", LevelModuleProperties.getStaticClass());
            StarChallengeSimultaneousPlantsProps.registerReflection();
        }
        return StarChallengeSimultaneousPlantsProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!StarChallengeSimultaneousPlants._cachedRtClass) {
            StarChallengeSimultaneousPlants._cachedRtClass = RtClass.create("StarChallengeSimultaneousPlants", LevelModuleProperties.getStaticClass());
            StarChallengeSimultaneousPlants.registerReflection();
        }
        return StarChallengeSimultaneousPlants._cachedRtClass;
    }

    blocksWaveProgression(outResult) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Engine.executeHelperVariant726("%", this.MaximumPlants, localDataNext);
        localDataAux = 0;
        localData = 0;
        Engine.executeHelperVariant19(localDataAux, "[", 30);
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
            ReflectionRegistry.registerClass("StarChallengeSimultaneousPlants", 56);
        }
    }

}
