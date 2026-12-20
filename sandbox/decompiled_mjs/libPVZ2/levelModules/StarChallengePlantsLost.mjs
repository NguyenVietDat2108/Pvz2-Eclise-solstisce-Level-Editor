/**
 * StarChallengePlantsLost extends Challenge
 * Hierarchy: StarChallengePlantsLost -> Challenge -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class StarChallengePlantsLost extends Challenge {
    constructor() {
        super();
        this.plantsLost = 0;
        this.plantCountUI = null;
    }

    getRtClass() {
        if (!StarChallengePlantsLost._cachedRtClass) {
            StarChallengePlantsLost._cachedRtClass = RtClass.create("StarChallengePlantsLost", Challenge.getStaticClass());
            StarChallengePlantsLost.registerReflection();
        }
        return StarChallengePlantsLost._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = StarChallengePlantsLost.ClassDescriptor;
        WeakRef.clear(this.plantCountUI);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = StarChallengePlantsLost.ClassDescriptor;
        WeakRef.clear(this.plantCountUI);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let result = 0, workItem = 0, computedMetric = 0, computedMetricNext = 0;
        let localData = 0, localDataNext = 0, computedMetricAlt = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        super.handleVirtualGameObjectStep();
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, StarChallengePlantsLost.staticDescriptorPrimary));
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
        let queryResultNext = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, StarChallengePlantsLost.staticDescriptorSecondary));
        localDataSixth = computedMetricNext + 16;
        result = queryResultNext;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultNext, 296);
        if (result.gridItemPropsRef != result.hasCustomAnimRig) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataSixth + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataSixth + 8));
            Memory.writeInt64(computedMetric, 40, localDataNext);
            Memory.writeInt64(result, 296, (result.gridItemPropsRef + 48));
        } else {
            Engine.executeHelperVariant45((result + 288), localDataSixth);
        }
        localDataSeventh = 1;
        Memory.writeBlock128(localDataFifth, simd_insert_u64(0.0, 0, StarChallengePlantsLost.staticDescriptorTertiary));
        localDataExtra = Sexy_Delegate1_Plant.ClassDescriptor;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot95, localDataExtra);
        localDataExtra = Sexy_Delegate1_GridItemLilyPad.ClassDescriptor;
        localDataSeventh = 1;
        Memory.writeBlock128(localDataFifth, simd_insert_u64(0.0, 0, StarChallengePlantsLost.staticDescriptorFourth));
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot179, localDataExtra);
        localDataSeventh = 1;
        Memory.writeBlock128(localDataFifth, simd_insert_u64(0.0, 0, StarChallengePlantsLost.staticDescriptorTertiary));
        localDataExtra = Sexy_Delegate1_Plant.ClassDescriptor;
        let queryResultAlt = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot165, localDataExtra);
        return queryResultAlt;
    }

    handleVirtualChallengeStepVariant9() {
        let queryResult = 0, isMatch = 0, rtClass = 0, isMatchNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let resolvedEntityNext = WeakRef.resolve(this.plantCountUI);
        workItem = this.plantCountUI;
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
                    rtClass = StarChallengePlantsLost.getStaticClass();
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
                    rtClass = StarChallengePlantsLost.getStaticClass();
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
                rtClass = StarChallengePlantsLost.getStaticClass();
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
            rtClass = StarChallengePlantsLost.getStaticClass();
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
            ReflectionRegistry.registerClass("StarChallengePlantsLost", 48);
        }
    }

}
