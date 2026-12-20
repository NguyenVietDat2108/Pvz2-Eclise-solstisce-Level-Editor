/**
 * StarChallengeSunUsedProps extends LevelModuleProperties
 * Hierarchy: StarChallengeSunUsedProps -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class StarChallengeSunUsedProps extends LevelModuleProperties {
    constructor() {
        super();
        this.MaximumSun = 0;
    }

    getRtClass() {
        if (!StarChallengeSunUsedProps._cachedRtClass) {
            StarChallengeSunUsedProps._cachedRtClass = RtClass.create("StarChallengeSunUsedProps", LevelModuleProperties.getStaticClass());
            StarChallengeSunUsedProps.registerReflection();
        }
        return StarChallengeSunUsedProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!StarChallengeSunUsed._cachedRtClass) {
            StarChallengeSunUsed._cachedRtClass = RtClass.create("StarChallengeSunUsed", LevelModuleProperties.getStaticClass());
            StarChallengeSunUsed.registerReflection();
        }
        return StarChallengeSunUsed._cachedRtClass;
    }

    blocksWaveProgression(outResult) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Engine.executeHelperVariant726("%", this.MaximumSun, localDataNext);
        localDataAux = 0;
        localData = 0;
        Engine.executeHelperVariant19(localDataAux, "[", 24);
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
            ReflectionRegistry.registerClass("StarChallengeSunUsedProps", 128);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("StarChallengeSunUsed", 48);
        }
    }

}
