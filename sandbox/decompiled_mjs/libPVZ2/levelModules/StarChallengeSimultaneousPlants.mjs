/**
 * StarChallengeSimultaneousPlants extends Challenge
 * Hierarchy: StarChallengeSimultaneousPlants -> Challenge -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class StarChallengeSimultaneousPlants extends Challenge {
    constructor() {
        super();
        this.mostPlantsAtOnce = 0;
        this.plantsRightNow = 0;
        this.plantCountUI = null;
        this.isStateFlagActive = false;
    }

    getRtClass() {
        if (!StarChallengeSimultaneousPlants._cachedRtClass) {
            StarChallengeSimultaneousPlants._cachedRtClass = RtClass.create("StarChallengeSimultaneousPlants", Challenge.getStaticClass());
            StarChallengeSimultaneousPlants.registerReflection();
        }
        return StarChallengeSimultaneousPlants._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = StarChallengeSimultaneousPlants.ClassDescriptor;
        WeakRef.clear(this.plantCountUI);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = StarChallengeSimultaneousPlants.ClassDescriptor;
        WeakRef.clear(this.plantCountUI);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let result = 0, workItem = 0, computedMetric = 0, computedMetricNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, computedMetricAlt = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        super.handleVirtualGameObjectStep();
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataFifth, simd_insert_u64(0.0, 0, StarChallengeSimultaneousPlants.staticDescriptorPrimary));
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
            Memory.writeInt64(workItem, 40, localDataSeventh);
            Memory.writeInt64(result, 232, (Memory.readInt64(result, 232) + 48));
        } else {
            Engine.executeHelperVariant45((result + 224), computedMetricAlt);
        }
        let queryResultNext = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, StarChallengeSimultaneousPlants.staticDescriptorSecondary));
        localDataAlt = computedMetricNext + 16;
        result = queryResultNext;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultNext, 296);
        if (result.gridItemPropsRef != result.hasCustomAnimRig) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataAlt + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataAlt + 8));
            Memory.writeInt64(computedMetric, 40, localDataExtra);
            Memory.writeInt64(result, 296, (result.gridItemPropsRef + 48));
        } else {
            Engine.executeHelperVariant45((result + 288), localDataAlt);
        }
        let queryResultAlt = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, StarChallengeSimultaneousPlants.staticDescriptorTertiary));
        localDataSixth = computedMetricNext + 16;
        result = queryResultAlt;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultAlt, 264);
        if (result.gridCellX != result.gridItemTypeRef) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataSixth + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataSixth + 8));
            Memory.writeInt64(computedMetric, 40, localDataNext);
            Memory.writeInt64(result, 264, (result.gridCellX + 48));
        } else {
            Engine.executeHelperVariant45((result + 256), localDataSixth);
        }
        localDataEighth = Sexy_Delegate4_Sexy_Point_const_PlantType_const_std_vector_PlantingReason_int.ClassDescriptor;
        Memory.writeBlock128(localDataNinth, simd_insert_u64(0.0, 0, StarChallengeSimultaneousPlants.staticDescriptorFourth));
        let queryResultAux = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot67, localDataEighth);
        return queryResultAux;
    }

    onWaveStarted() {
        let queryResult = this.processStarChallengeSimultaneousPlantsStep();
        this.isStateFlagActive = (~queryResult) & 1;
        return queryResult;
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
                    rtClass = StarChallengeSimultaneousPlants.getStaticClass();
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
                    rtClass = StarChallengeSimultaneousPlants.getStaticClass();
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
                rtClass = StarChallengeSimultaneousPlants.getStaticClass();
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
            rtClass = StarChallengeSimultaneousPlants.getStaticClass();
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
            ReflectionRegistry.registerClass("StarChallengeSimultaneousPlants", 56);
        }
    }

    static getStaticClassVariant2() {
        if (!BaseChallengeModule._cachedRtClass) {
            BaseChallengeModule._cachedRtClass = RtClass.create("BaseChallengeModule", Challenge.getStaticClass());
            BaseChallengeModule.registerReflection();
        }
        return BaseChallengeModule._cachedRtClass;
    }

    static getStaticClassVariant3() {
        if (!BonusChallengeModule._cachedRtClass) {
            BonusChallengeModule._cachedRtClass = RtClass.create("BonusChallengeModule", Challenge.getStaticClass());
            BonusChallengeModule.registerReflection();
        }
        return BonusChallengeModule._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BonusChallengeModule", 32);
        }
    }

    processStarChallengeSimultaneousPlantsStep() {
        let computedMetric = {};
        let shouldJumpFirst = false;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        let board = Board.getCurrent(this);
        let queryResult = StarChallengeSimultaneousPlants.getStaticClassVariant3();
        let queryResultNext = Engine.executeHelperVariant334(Memory.readInt64(board, 992), queryResult);
        result = queryResultNext;
        if (result != 0) {
            localDataNext = 0;
            localData = 0;
            result.configureStageEnvironment(computedMetric);
            result = localData;
            workItem = localDataNext;
            workItemNext = localData;
            if (workItem != result) {
                do {
                    shouldJumpFirst = false;
                    if (Memory.readInt64(workItemNext) != this) {
                        workItemNext = workItemNext + 8;
                        if (workItem != workItemNext) {
                            shouldJumpFirst = true;
                        }
                    }
                } while (shouldJumpFirst);
            }
            if (result != 0) {
                localDataNext = result;
                Memory.release(result);
            }
            if (workItem != workItemNext) {
                return 1;
            }
        }
        return 0;
    }

}
