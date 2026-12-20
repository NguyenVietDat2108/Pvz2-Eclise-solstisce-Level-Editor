/**
 * StarChallengeKillZombiesInTimeProps extends LevelModuleProperties
 * Hierarchy: StarChallengeKillZombiesInTimeProps -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class StarChallengeKillZombiesInTimeProps extends LevelModuleProperties {
    constructor() {
        super();
        this.ZombiesToKill = 0;
        this.Time = 0.0;
    }

    getRtClass() {
        if (!StarChallengeKillZombiesInTimeProps._cachedRtClass) {
            StarChallengeKillZombiesInTimeProps._cachedRtClass = RtClass.create("StarChallengeKillZombiesInTimeProps", LevelModuleProperties.getStaticClass());
            StarChallengeKillZombiesInTimeProps.registerReflection();
        }
        return StarChallengeKillZombiesInTimeProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!StarChallengeKillZombiesInTime._cachedRtClass) {
            StarChallengeKillZombiesInTime._cachedRtClass = RtClass.create("StarChallengeKillZombiesInTime", LevelModuleProperties.getStaticClass());
            StarChallengeKillZombiesInTime.registerReflection();
        }
        return StarChallengeKillZombiesInTime._cachedRtClass;
    }

    blocksWaveProgression(outResult) {
        let queryResultNext = 0, queryResultAlt = 0;
        let computedMetric = {};
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        Engine.executeHelperVariant726("%", this.ZombiesToKill, localDataExtra);
        Engine.executeHelperVariant726("%", this.Time, this.Time, localDataAlt);
        localData = 0;
        localDataNext = 0;
        Engine.executeHelperVariant19(computedMetric, "[", 36);
        Engine.executeHelperVariant703(computedMetric, "{", localDataExtra, outResult);
        Engine.executeHelperVariant703(outResult, "{", localDataAlt, computedMetric);
        if (((Memory.readUint8(outResult)) & 1) == 0) {
            Memory.writeInt32(outResult, 4, 0);
            Memory.writeUint8(outResult, 0);
        } else {
            Memory.writeInt32(Memory.readInt64(outResult, 16), 0);
            Memory.writeInt64(outResult, 8, 0);
        }
        let queryResult = Engine.executeHelperVariant21(outResult, 0);
        Memory.writeInt64(outResult, 16, localDataNext);
        Memory.writeBlock128(outResult, Memory.readBlock128(localData));
        result = queryResult;
        if ((localDataAlt & 1) != 0) {
            queryResultNext = Memory.release(localDataAux);
            result = queryResultNext;
        }
        if ((localDataExtra & 1) != 0) {
            queryResultAlt = Memory.release(localDataFifth);
            result = queryResultAlt;
        }
        return result;
    }

    getModuleProps() {
        return Engine.executeHelperVariant700("[");
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 136);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("StarChallengeKillZombiesInTime", 64);
        }
    }

}
