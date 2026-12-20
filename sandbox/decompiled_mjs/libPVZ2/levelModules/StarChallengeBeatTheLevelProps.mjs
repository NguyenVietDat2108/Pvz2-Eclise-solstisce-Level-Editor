/**
 * StarChallengeBeatTheLevelProps extends LevelModuleProperties
 * Hierarchy: StarChallengeBeatTheLevelProps -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class StarChallengeBeatTheLevelProps extends LevelModuleProperties {
    constructor() {
        super();
        this.Description = "";
        this.DescriptiveName = "";
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!StarChallengeBeatTheLevelProps._cachedRtClass) {
            StarChallengeBeatTheLevelProps._cachedRtClass = RtClass.create("StarChallengeBeatTheLevelProps", LevelModuleProperties.getStaticClass());
            StarChallengeBeatTheLevelProps.registerReflection();
        }
        return StarChallengeBeatTheLevelProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = StarChallengeBeatTheLevelProps.ClassDescriptor;
        if ((this.DescriptiveName & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.Description & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = StarChallengeBeatTheLevelProps.ClassDescriptor;
        if ((this.DescriptiveName & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.Description & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!StarChallengeBeatTheLevel._cachedRtClass) {
            StarChallengeBeatTheLevel._cachedRtClass = RtClass.create("StarChallengeBeatTheLevel", LevelModuleProperties.getStaticClass());
            StarChallengeBeatTheLevel.registerReflection();
        }
        return StarChallengeBeatTheLevel._cachedRtClass;
    }

    blocksWaveProgression(outResult) {
        let queryResultNext = 0, computedMetric = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        Engine.executeHelperVariant714(this.Description, computedMetric);
        let queryResult = Engine.executeHelperVariant699(computedMetric, outResult);
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    getModuleProps(outResult) {
        let queryResultNext = 0, computedMetric = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        Engine.executeHelperVariant714(this.DescriptiveName, computedMetric);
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
            ReflectionRegistry.registerClass("StarChallengeBeatTheLevelProps", 176);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("StarChallengeBeatTheLevel", 32);
        }
    }

}
