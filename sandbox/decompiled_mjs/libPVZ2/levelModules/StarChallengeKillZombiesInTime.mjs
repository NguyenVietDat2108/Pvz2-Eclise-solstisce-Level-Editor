/**
 * StarChallengeKillZombiesInTime extends Challenge
 * Hierarchy: StarChallengeKillZombiesInTime -> Challenge -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class StarChallengeKillZombiesInTime extends Challenge {
    constructor() {
        super();
        this.zombiesKilled = [];
        this.comboMeter = null;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!StarChallengeKillZombiesInTime._cachedRtClass) {
            StarChallengeKillZombiesInTime._cachedRtClass = RtClass.create("StarChallengeKillZombiesInTime", Challenge.getStaticClass());
            StarChallengeKillZombiesInTime.registerReflection();
        }
        return StarChallengeKillZombiesInTime._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = StarChallengeKillZombiesInTime.ClassDescriptor;
        WeakRef.clear(this.comboMeter);
        result = this.zombiesKilled;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0;
        this.classDescriptor = StarChallengeKillZombiesInTime.ClassDescriptor;
        WeakRef.clear(this.comboMeter);
        result = this.zombiesKilled;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let result = 0, workItem = 0, computedMetric = 0, computedMetricNext = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, computedMetricAlt = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        super.handleVirtualGameObjectStep();
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, StarChallengeKillZombiesInTime.staticDescriptorPrimary));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 232);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        if (Memory.readInt64(result, 232) != Memory.readInt64(result, 240)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricAlt + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricAlt + 8));
            Memory.writeInt64(workItem, 40, localDataAux);
            Memory.writeInt64(result, 232, (Memory.readInt64(result, 232) + 48));
        } else {
            Engine.executeHelperVariant45((result + 224), computedMetricAlt);
        }
        localDataSeventh = 1;
        Memory.writeBlock128(localDataFifth, simd_insert_u64(0.0, 0, StarChallengeKillZombiesInTime.staticDescriptorSecondary));
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot16, localDataExtra);
        let queryResultNext = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, StarChallengeKillZombiesInTime.staticDescriptorTertiary));
        result = queryResultNext;
        workItem = Memory.readInt64(queryResultNext, 488);
        workItemNext = engine.messageRouter;
        if (Memory.readInt64(result, 488) != Memory.readInt64(result, 496)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((localDataSixth + 8) + 12));
            Memory.writeInt64(workItem, (computedMetricNext + 16));
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(localDataSixth + 8));
            Memory.writeInt64(workItem, 40, localDataNext);
            Memory.writeInt64(result, 488, (Memory.readInt64(result, 488) + 48));
        } else {
            Engine.executeHelperVariant45((result + 480), localDataSixth);
        }
        localDataSeventh = 1;
        localDataExtra = Sexy_Delegate2_Zombie_DamageInfo_const.ClassDescriptor;
        Memory.writeBlock128(localDataFifth, simd_insert_u64(0.0, 0, StarChallengeKillZombiesInTime.staticDescriptorFourth));
        let queryResultAlt = MessageRouter.registerListener(Memory.readInt64(workItemNext), EngineGlobals.staticSlot92, localDataExtra);
        return queryResultAlt;
    }

    handleVirtualChallengeStepVariant9() {
        let queryResult = 0, isMatch = 0, rtClass = 0, isMatchNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let resolvedEntityNext = WeakRef.resolve(this.comboMeter);
        workItem = this.comboMeter;
        workItemNext = this;
        if ((resolvedEntityNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            if (resolvedEntity != 0) {
                queryResult = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResult, workItem, entityWeakRef);
                isMatch = WeakRef.isNull(entityWeakRef);
                workItemNext = queryResult;
                if ((isMatch & 1) != 0) {
                    workItem = 0;
                    WeakRef.clear(entityWeakRef);
                    if (workItem != 0) {
                    rtClass = StarChallengeKillZombiesInTime.getStaticClass();
                    isMatchNext = workItem.isInstanceOf(rtClass);
                    result = ((isMatchNext & 1) != 0) ? workItem : 0;
                    } else {
                    result = 0;
                    }
                    return result;
                }
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItemNext, queryResultNext);
                result = queryResultAlt;
                if (result == 0) {
                    workItem = 0;
                    WeakRef.clear(entityWeakRef);
                    if (workItem != 0) {
                    rtClass = StarChallengeKillZombiesInTime.getStaticClass();
                    isMatchNext = workItem.isInstanceOf(rtClass);
                    result = ((isMatchNext & 1) != 0) ? workItem : 0;
                    } else {
                    result = 0;
                    }
                    return result;
                }
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRef);
                if (workItem != 0) {
                rtClass = StarChallengeKillZombiesInTime.getStaticClass();
                isMatchNext = workItem.isInstanceOf(rtClass);
                result = ((isMatchNext & 1) != 0) ? workItem : 0;
                } else {
                result = 0;
                }
                return result;
            }
        }
        let queryResultExtra = super.handleVirtualChallengeStepVariant9();
        return queryResultExtra;
        if (workItem != 0) {
            rtClass = StarChallengeKillZombiesInTime.getStaticClass();
            isMatchNext = workItem.isInstanceOf(rtClass);
            result = ((isMatchNext & 1) != 0) ? workItem : 0;
        } else {
            result = 0;
        }
        return result;
    }

    static getStaticClass() {
        if (!ChallengeUI._cachedRtClass) {
            ChallengeUI._cachedRtClass = RtClass.create("ChallengeUI", Challenge.getStaticClass());
            ChallengeUI.registerReflection();
        }
        return ChallengeUI._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ChallengeUI", 0);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("StarChallengeKillZombiesInTime", 64);
        }
    }

}
