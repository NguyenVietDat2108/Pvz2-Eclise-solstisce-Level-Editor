/**
 * StarChallengeSunProduced extends Challenge
 * Hierarchy: StarChallengeSunProduced -> Challenge -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class StarChallengeSunProduced extends Challenge {
    constructor() {
        super();
        this.sunProduced = 0.0;
        this.sunCounterWidget = null;
    }

    getRtClass() {
        if (!StarChallengeSunProduced._cachedRtClass) {
            StarChallengeSunProduced._cachedRtClass = RtClass.create("StarChallengeSunProduced", Challenge.getStaticClass());
            StarChallengeSunProduced.registerReflection();
        }
        return StarChallengeSunProduced._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = StarChallengeSunProduced.ClassDescriptor;
        WeakRef.clear(this.sunCounterWidget);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = StarChallengeSunProduced.ClassDescriptor;
        WeakRef.clear(this.sunCounterWidget);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let result = 0, workItem = 0, computedMetric = 0, computedMetricNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, computedMetricAlt = 0;
        super.handleVirtualGameObjectStep();
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, StarChallengeSunProduced.staticDescriptorPrimary));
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
            Memory.writeInt64(workItem, 40, localDataNext);
            Memory.writeInt64(result, 232, (Memory.readInt64(result, 232) + 48));
        } else {
            Engine.executeHelperVariant45((result + 224), computedMetricAlt);
        }
        localDataExtra = 1;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, StarChallengeSunProduced.staticDescriptorSecondary));
        localDataAlt = computedMetricNext + 16;
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot16, localDataAlt);
        localDataExtra = 1;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, StarChallengeSunProduced.staticDescriptorTertiary));
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot83, localDataAlt);
        localDataExtra = 1;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, StarChallengeSunProduced.staticDescriptorTertiary));
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot180, localDataAlt);
        localDataAlt = Sexy_Delegate1_int.ClassDescriptor;
        localDataExtra = 1;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, StarChallengeSunProduced.staticDescriptorFourth));
        let queryResultNext = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot181, localDataAlt);
        return queryResultNext;
    }

    handleVirtualChallengeStepVariant9() {
        let queryResult = 0, isMatch = 0, rtClass = 0, isMatchNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let resolvedEntityNext = WeakRef.resolve(this.sunCounterWidget);
        workItem = this.sunCounterWidget;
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
                    rtClass = StarChallengeSunProduced.getStaticClass();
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
                    rtClass = StarChallengeSunProduced.getStaticClass();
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
                rtClass = StarChallengeSunProduced.getStaticClass();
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
            rtClass = StarChallengeSunProduced.getStaticClass();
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
            ReflectionRegistry.registerClass("StarChallengeSunProduced", 48);
        }
    }

}
