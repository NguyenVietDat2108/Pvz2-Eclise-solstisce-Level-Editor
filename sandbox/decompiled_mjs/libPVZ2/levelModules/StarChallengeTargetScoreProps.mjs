/**
 * StarChallengeTargetScoreProps extends LevelModuleProperties
 * Hierarchy: StarChallengeTargetScoreProps -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class StarChallengeTargetScoreProps extends LevelModuleProperties {
    constructor() {
        super();
        this.TargetScore = 0.0;
        this.Description = "";
        this.DescriptionFailure = "";
        this.DescriptiveName = "";
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!StarChallengeTargetScoreProps._cachedRtClass) {
            StarChallengeTargetScoreProps._cachedRtClass = RtClass.create("StarChallengeTargetScoreProps", LevelModuleProperties.getStaticClass());
            StarChallengeTargetScoreProps.registerReflection();
        }
        return StarChallengeTargetScoreProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = StarChallengeTargetScoreProps.ClassDescriptor;
        if ((this.DescriptiveName & 1) == 0) {
            if ((this.DescriptionFailure & 1) != 0) {
                Memory.release(this.cachedHandleSecondary);
                if ((this.Description & 1) != 0) {
                Memory.release(this.cachedHandle);
                return super.destroy();
                }
                return super.destroy();
            }
            if ((this.Description & 1) != 0) {
                Memory.release(this.cachedHandle);
            }
            return super.destroy();
        }
        Memory.release(this.cachedHandleTertiary);
        if ((this.DescriptionFailure & 1) == 0) {
            if ((this.Description & 1) != 0) {
            Memory.release(this.cachedHandle);
            }
            return super.destroy();
        }
        Memory.release(this.cachedHandleSecondary);
        if ((this.Description & 1) != 0) {
            Memory.release(this.cachedHandle);
            return super.destroy();
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = StarChallengeTargetScoreProps.ClassDescriptor;
        if ((this.DescriptiveName & 1) == 0) {
            if ((this.DescriptionFailure & 1) != 0) {
                Memory.release(this.cachedHandleSecondary);
                if ((this.Description & 1) != 0) {
                Memory.release(this.cachedHandle);
                super.destroy();
                return Memory.release(this);
                }
                super.destroy();
                return Memory.release(this);
            }
            if ((this.Description & 1) != 0) {
                Memory.release(this.cachedHandle);
            }
            super.destroy();
            return Memory.release(this);
        }
        Memory.release(this.cachedHandleTertiary);
        if ((this.DescriptionFailure & 1) == 0) {
            if ((this.Description & 1) != 0) {
            Memory.release(this.cachedHandle);
            }
            super.destroy();
            return Memory.release(this);
        }
        Memory.release(this.cachedHandleSecondary);
        if ((this.Description & 1) != 0) {
            Memory.release(this.cachedHandle);
            super.destroy();
            return Memory.release(this);
        }
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!StarChallengeTargetScore._cachedRtClass) {
            StarChallengeTargetScore._cachedRtClass = RtClass.create("StarChallengeTargetScore", LevelModuleProperties.getStaticClass());
            StarChallengeTargetScore.registerReflection();
        }
        return StarChallengeTargetScore._cachedRtClass;
    }

    blocksWaveProgression(outResult) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Engine.executeHelperVariant726("%", this.TargetScore, this.TargetScore, localDataNext);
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

    getModuleProps(outResult) {
        let queryResultNext = 0, computedMetric = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        Engine.executeHelperVariant716(this.DescriptiveName, computedMetric);
        let queryResult = Engine.executeHelperVariant699(computedMetric, outResult);
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("StarChallengeTargetScoreProps", 200);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("StarChallengeTargetScore", 40);
        }
    }

}
