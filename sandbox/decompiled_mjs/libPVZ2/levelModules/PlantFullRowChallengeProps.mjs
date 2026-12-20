/**
 * PlantFullRowChallengeProps extends LevelModuleProperties
 * Hierarchy: PlantFullRowChallengeProps -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class PlantFullRowChallengeProps extends LevelModuleProperties {
    constructor() {
        super();
        this.NumPlantsInRowNeeded = 0;
    }

    getRtClass() {
        if (!PlantFullRowChallengeProps._cachedRtClass) {
            PlantFullRowChallengeProps._cachedRtClass = RtClass.create("PlantFullRowChallengeProps", LevelModuleProperties.getStaticClass());
            PlantFullRowChallengeProps.registerReflection();
        }
        return PlantFullRowChallengeProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!PlantFullRowChallenge._cachedRtClass) {
            PlantFullRowChallenge._cachedRtClass = RtClass.create("PlantFullRowChallenge", LevelModuleProperties.getStaticClass());
            PlantFullRowChallenge.registerReflection();
        }
        return PlantFullRowChallenge._cachedRtClass;
    }

    blocksWaveProgression(outResult) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        localDataNext = 0;
        localDataAlt = 0;
        Engine.executeHelperVariant19(localDataNext, "[", 36);
        Engine.executeHelperVariant726("%", this.NumPlantsInRowNeeded, localDataAux);
        let queryResult = Engine.executeHelperVariant703(localDataNext, "{", localDataAux, outResult);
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantFullRowChallengeProps", 128);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantFullRowChallenge", 72);
        }
    }

}
