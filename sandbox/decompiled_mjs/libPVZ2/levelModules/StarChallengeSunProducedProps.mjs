/**
 * StarChallengeSunProducedProps extends LevelModuleProperties
 * Hierarchy: StarChallengeSunProducedProps -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class StarChallengeSunProducedProps extends LevelModuleProperties {
    constructor() {
        super();
        this.TargetSun = 0.0;
    }

    getRtClass() {
        if (!StarChallengeSunProducedProps._cachedRtClass) {
            StarChallengeSunProducedProps._cachedRtClass = RtClass.create("StarChallengeSunProducedProps", LevelModuleProperties.getStaticClass());
            StarChallengeSunProducedProps.registerReflection();
        }
        return StarChallengeSunProducedProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!StarChallengeSunProduced._cachedRtClass) {
            StarChallengeSunProduced._cachedRtClass = RtClass.create("StarChallengeSunProduced", LevelModuleProperties.getStaticClass());
            StarChallengeSunProduced.registerReflection();
        }
        return StarChallengeSunProduced._cachedRtClass;
    }

    blocksWaveProgression(outResult) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Engine.executeHelperVariant726("%", this.TargetSun, this.TargetSun, localDataNext);
        localDataAux = 0;
        localData = 0;
        Engine.executeHelperVariant19(localDataAux, "[", 28);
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
            ReflectionRegistry.registerClass("StarChallengeSunProducedProps", 128);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("StarChallengeSunProduced", 48);
        }
    }

}
