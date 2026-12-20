/**
 * DefeatGeneralPhasesChallengeProps extends LevelModuleProperties
 * Hierarchy: DefeatGeneralPhasesChallengeProps -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class DefeatGeneralPhasesChallengeProps extends LevelModuleProperties {
    constructor() {
        super();
        this.Description = "";
        this.NumPhasesToKill = 0;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!DefeatGeneralPhasesChallengeProps._cachedRtClass) {
            DefeatGeneralPhasesChallengeProps._cachedRtClass = RtClass.create("DefeatGeneralPhasesChallengeProps", LevelModuleProperties.getStaticClass());
            DefeatGeneralPhasesChallengeProps.registerReflection();
        }
        return DefeatGeneralPhasesChallengeProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = DefeatGeneralPhasesChallengeProps.ClassDescriptor;
        if ((this.Description & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = DefeatGeneralPhasesChallengeProps.ClassDescriptor;
        if ((this.Description & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!DefeatGeneralPhasesChallenge._cachedRtClass) {
            DefeatGeneralPhasesChallenge._cachedRtClass = RtClass.create("DefeatGeneralPhasesChallenge", LevelModuleProperties.getStaticClass());
            DefeatGeneralPhasesChallenge.registerReflection();
        }
        return DefeatGeneralPhasesChallenge._cachedRtClass;
    }

    blocksWaveProgression(outResult) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Engine.executeHelperVariant726("%", this.NumPhasesToKill, localDataNext);
        Engine.executeHelperVariant716(this.Description, localDataAux);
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
            ReflectionRegistry.registerClass("1", 160);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DefeatGeneralPhasesChallenge", 48);
        }
    }

}
