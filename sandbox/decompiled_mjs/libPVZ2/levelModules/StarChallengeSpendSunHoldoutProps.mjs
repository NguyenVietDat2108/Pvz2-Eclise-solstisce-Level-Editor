/**
 * StarChallengeSpendSunHoldoutProps extends LevelModuleProperties
 * Hierarchy: StarChallengeSpendSunHoldoutProps -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class StarChallengeSpendSunHoldoutProps extends LevelModuleProperties {
    constructor() {
        super();
        this.HoldoutSeconds = 0;
    }

    getRtClass() {
        if (!StarChallengeSpendSunHoldoutProps._cachedRtClass) {
            StarChallengeSpendSunHoldoutProps._cachedRtClass = RtClass.create("StarChallengeSpendSunHoldoutProps", LevelModuleProperties.getStaticClass());
            StarChallengeSpendSunHoldoutProps.registerReflection();
        }
        return StarChallengeSpendSunHoldoutProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!StarChallengeSpendSunHoldout._cachedRtClass) {
            StarChallengeSpendSunHoldout._cachedRtClass = RtClass.create("StarChallengeSpendSunHoldout", LevelModuleProperties.getStaticClass());
            StarChallengeSpendSunHoldout.registerReflection();
        }
        return StarChallengeSpendSunHoldout._cachedRtClass;
    }

    blocksWaveProgression(outResult) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Engine.executeHelperVariant726("%", this.HoldoutSeconds, localDataNext);
        localDataAux = 0;
        localData = 0;
        Engine.executeHelperVariant19(localDataAux, "[", 33);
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
            ReflectionRegistry.registerClass("StarChallengeSpendSunHoldout", 48);
        }
    }

}
