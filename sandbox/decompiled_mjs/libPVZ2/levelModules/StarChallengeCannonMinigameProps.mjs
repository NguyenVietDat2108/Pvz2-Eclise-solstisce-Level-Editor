/**
 * StarChallengeCannonMinigameProps extends LevelModuleProperties
 * Hierarchy: StarChallengeCannonMinigameProps -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class StarChallengeCannonMinigameProps extends LevelModuleProperties {
    constructor() {
        super();
        this.Description = "";
        this.DescriptionFailure = "";
        this.DescriptiveName = "";
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!StarChallengeCannonMinigameProps._cachedRtClass) {
            StarChallengeCannonMinigameProps._cachedRtClass = RtClass.create("StarChallengeCannonMinigameProps", LevelModuleProperties.getStaticClass());
            StarChallengeCannonMinigameProps.registerReflection();
        }
        return StarChallengeCannonMinigameProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = StarChallengeCannonMinigameProps.ClassDescriptor;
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
        this.classDescriptor = StarChallengeCannonMinigameProps.ClassDescriptor;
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
        if (!StarChallengeCannonMinigame._cachedRtClass) {
            StarChallengeCannonMinigame._cachedRtClass = RtClass.create("StarChallengeCannonMinigame", LevelModuleProperties.getStaticClass());
            StarChallengeCannonMinigame.registerReflection();
        }
        return StarChallengeCannonMinigame._cachedRtClass;
    }

    blocksWaveProgression() {
        return Engine.executeHelperVariant716(this.Description);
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
            ReflectionRegistry.registerClass("1", 200);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("StarChallengeCannonMinigame", 40);
        }
    }

}
