/**
 * StarChallengePlantsLostProps extends LevelModuleProperties
 * Hierarchy: StarChallengePlantsLostProps -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class StarChallengePlantsLostProps extends LevelModuleProperties {
    constructor() {
        super();
        this.MaximumPlantsLost = 0;
    }

    getRtClass() {
        if (!StarChallengePlantsLostProps._cachedRtClass) {
            StarChallengePlantsLostProps._cachedRtClass = RtClass.create("StarChallengePlantsLostProps", LevelModuleProperties.getStaticClass());
            StarChallengePlantsLostProps.registerReflection();
        }
        return StarChallengePlantsLostProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!StarChallengePlantsLost._cachedRtClass) {
            StarChallengePlantsLost._cachedRtClass = RtClass.create("StarChallengePlantsLost", LevelModuleProperties.getStaticClass());
            StarChallengePlantsLost.registerReflection();
        }
        return StarChallengePlantsLost._cachedRtClass;
    }

    blocksWaveProgression(outResult) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        Engine.executeHelperVariant726("%", this.MaximumPlantsLost, localDataAlt);
        if (this.MaximumPlantsLost == 1) {
            localDataExtra = 0;
            localData = 0;
            localDataNext = 0;
            Engine.executeHelperVariant19(localDataExtra, "[", 34);
            queryResult = Engine.executeHelperVariant703(localDataExtra, "{", localDataAlt, outResult);
            result = queryResult;
        } else {
            localDataExtra = 0;
            localData = 0;
            localDataNext = 0;
            Engine.executeHelperVariant19(localDataExtra, "[", 27);
            queryResultNext = Engine.executeHelperVariant703(localDataExtra, "{", localDataAlt, outResult);
            result = queryResultNext;
        }
        if ((localDataExtra & 1) != 0) {
            queryResultAlt = Memory.release(localDataNext);
            result = queryResultAlt;
        }
        if ((localDataAlt & 1) != 0) {
            queryResultAux = Memory.release(localDataAux);
            result = queryResultAux;
        }
        return result;
    }

    getModuleProps() {
        return Engine.executeHelperVariant700("[");
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("StarChallengePlantsLostProps", 128);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("StarChallengePlantsLost", 48);
        }
    }

}
