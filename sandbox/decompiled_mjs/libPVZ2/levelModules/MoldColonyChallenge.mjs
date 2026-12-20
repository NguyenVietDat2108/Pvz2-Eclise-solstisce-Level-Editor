/**
 * MoldColonyChallenge extends Challenge
 * Hierarchy: MoldColonyChallenge -> Challenge -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class MoldColonyChallenge extends Challenge {
    constructor() {
        super();
        this.moldState = 0;
        this.mold = [];
        this.boundMold = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!MoldColonyChallenge._cachedRtClass) {
            MoldColonyChallenge._cachedRtClass = RtClass.create("MoldColonyChallenge", Challenge.getStaticClass());
            MoldColonyChallenge.registerReflection();
        }
        return MoldColonyChallenge._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItem = 0;
        this.classDescriptor = MoldColonyChallenge.ClassDescriptor;
        workItem = this.boundMold;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    WeakRef.clear(entityWeakRef - 16);
                    entityWeakRef = entityWeakRef - 16;
                } while (workItem != entityWeakRef);
                result = this.boundMold;
            } else {
                result = workItem;
            }
            this.cachedHandleSecondary = workItem;
            Memory.release(result);
        }
        workItem = this.mold;
        if (workItem != 0) {
            entityWeakRefNext = this.cachedHandle;
            if (entityWeakRefNext != workItem) {
                do {
                    WeakRef.clear(entityWeakRefNext - 8);
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (workItem != entityWeakRefNext);
                result = this.mold;
                this.cachedHandle = workItem;
                Memory.release(result);
                this.classDescriptor = LevelModule.ClassDescriptor;
                WeakRef.clear(this.propertySheetPtr);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItem = 0;
        this.classDescriptor = MoldColonyChallenge.ClassDescriptor;
        workItem = this.boundMold;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    WeakRef.clear(entityWeakRef - 16);
                    entityWeakRef = entityWeakRef - 16;
                } while (workItem != entityWeakRef);
                result = this.boundMold;
            } else {
                result = workItem;
            }
            this.cachedHandleSecondary = workItem;
            Memory.release(result);
        }
        workItem = this.mold;
        if (workItem != 0) {
            entityWeakRefNext = this.cachedHandle;
            if (entityWeakRefNext != workItem) {
                do {
                    WeakRef.clear(entityWeakRefNext - 8);
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (workItem != entityWeakRefNext);
                result = this.mold;
                this.cachedHandle = workItem;
                Memory.release(result);
                this.classDescriptor = LevelModule.ClassDescriptor;
                WeakRef.clear(this.propertySheetPtr);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let result = 0, workItem = 0, computedMetric = 0, workItemNext = 0, computedMetricNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, computedMetricAlt = 0, localDataSlot14 = 0, localDataSlot15 = 0;
        super.handleVirtualGameObjectStep();
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataSlot12 + 56, simd_insert_u64(0.0, 0, MoldColonyChallenge.staticDescriptorPrimary));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        localDataSlot14 = MoldColonyChallenge.staticDescriptorSecondary;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 200);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        workItemNext = localDataSlot12;
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        if (Memory.readInt64(result, 200) != Memory.readInt64(result, 208)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricAlt + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricAlt + 8));
            Memory.writeInt64(workItem, 40, localDataSlot14);
            Memory.writeInt64(result, 200, (Memory.readInt64(result, 200) + 48));
        } else {
            Engine.executeHelperVariant45((result + 192), computedMetricAlt);
        }
        let queryResultNext = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(workItemNext + 8, simd_insert_u64(0.0, 0, MoldColonyChallenge.staticDescriptorTertiary));
        localDataSlot12 = computedMetricNext + 16;
        result = queryResultNext;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultNext, 264);
        if (result.gridCellX != result.gridItemTypeRef) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataSlot12 + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataSlot12 + 8));
            Memory.writeInt64(computedMetric, 40, localDataSlot13);
            Memory.writeInt64(result, 264, (result.gridCellX + 48));
        } else {
            Engine.executeHelperVariant45((result + 256), localDataSlot12);
        }
        let queryResultAlt = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataNinth, simd_insert_u64(0.0, 0, MoldColonyChallenge.staticDescriptorFourth));
        localDataEighth = computedMetricNext + 16;
        result = queryResultAlt;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultAlt, 456);
        if (Memory.readInt64(result, 456) != Memory.readInt64(result, 464)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataEighth + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataEighth + 8));
            Memory.writeInt64(computedMetric, 40, localDataSlot11);
            Memory.writeInt64(result, 456, (Memory.readInt64(result, 456) + 48));
        } else {
            Engine.executeHelperVariant45((result + 448), localDataEighth);
        }
        let queryResultAux = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataSixth, simd_insert_u64(0.0, 0, MoldColonyChallenge.staticDescriptorFifth));
        localDataFifth = computedMetricNext + 16;
        result = queryResultAux;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultAux, 328);
        if (result.zombieRuntimeFlags != result.activeStateId) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataFifth + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataFifth + 8));
            Memory.writeInt64(computedMetric, 40, localDataSeventh);
            Memory.writeInt64(result, 328, (result.zombieRuntimeFlags + 48));
        } else {
            Engine.executeHelperVariant45((result + 320), localDataFifth);
        }
        let queryResultExtra = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, MoldColonyChallenge.staticDescriptorEntry6));
        localDataTenth = computedMetricNext + 16;
        result = queryResultExtra;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultExtra, 296);
        if (result.gridItemPropsRef != result.hasCustomAnimRig) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataTenth + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataTenth + 8));
            Memory.writeInt64(computedMetric, 40, localDataExtra);
            Memory.writeInt64(result, 296, (result.gridItemPropsRef + 48));
        } else {
            Engine.executeHelperVariant45((result + 288), localDataTenth);
        }
        localDataNext = this;
        localDataAlt = 1;
        Memory.writeBlock128(workItemNext + 104, simd_insert_u64(0.0, 0, MoldColonyChallenge.staticDescriptorEntry7));
        localDataSlot15 = Sexy_Delegate1_GridItemRailcart.ClassDescriptor;
        localDataAux = MoldColonyChallenge.staticDescriptorEntry8;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot149, localDataSlot15);
        localDataNext = this;
        localDataAlt = 1;
        Memory.writeBlock128(workItemNext + 104, simd_insert_u64(0.0, 0, MoldColonyChallenge.staticDescriptorEntry9));
        localDataSlot15 = Sexy_Delegate4_Sexy_Point_const_PlantType_const_std_vector_PlantingReason_int.ClassDescriptor;
        localDataAux = MoldColonyChallenge.staticDescriptorEntry10;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot67, localDataSlot15);
        localDataAlt = 1;
        localDataNext = this;
        Memory.writeBlock128(workItemNext + 104, simd_insert_u64(0.0, 0, MoldColonyChallenge.staticDescriptorEntry11));
        localDataSlot15 = Sexy_Delegate3_Sexy_Point_const_int_bool.ClassDescriptor;
        localDataAux = MoldColonyChallenge.staticDescriptorEntry12;
        let queryResultFifth = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot150, localDataSlot15);
        return queryResultFifth;
    }

    handleVirtualChallengeStepSeventh() {
        let queryResultNext = 0, computedMetric = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        this.moldState = 2;
        localData = 0;
        localDataNext = 0;
        localData = 8;
        let queryResult = this.processMoldColonyChallengeStep(computedMetric, 0);
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BoundMold", 16);
        }
    }

    processMoldColonyChallengeStep(target, context) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        result = this;
        workItemNext = context;
        workItemExtra = this.mold;
        if (result.cachedHandle != result.mold) {
            workItemAlt = 0;
            workItemAux = 0;
            computedMetric = Number.MAX_VALUE;
            do {
                resolvedEntity = WeakRef.resolve(workItemExtra + workItemAlt);
                result = resolvedEntity;
                workItem = target;
                if (((workItemNext) & 1) != 0) {
                    queryResult = EffectPopAnim.playLoopedEffectClip(result, workItem, 0, computedMetricNext);
                    result = queryResult;
                } else {
                    queryResultNext = EffectPopAnim.playEffectClip(result, workItem, 0);
                    result = queryResultNext;
                }
                workItemAlt = workItemAlt + 8;
                workItemAux = workItemAux + 1;
                workItemExtra = this.mold;
            } while (((this.cachedHandle - workItemExtra) >> 3) > workItemAux);
        }
        workItemExtra = this.boundMold;
        if (this.cachedHandleSecondary != workItemExtra) {
            workItemAlt = 0;
            workItemAux = 8;
            computedMetric = Number.MAX_VALUE;
            do {
                resolvedEntity = WeakRef.resolve(workItemExtra + workItemAux);
                result = resolvedEntity;
                workItem = target;
                if (((workItemNext) & 1) != 0) {
                    queryResultAlt = EffectPopAnim.playLoopedEffectClip(result, workItem, 0, computedMetricNext);
                    result = queryResultAlt;
                } else {
                    queryResultAux = EffectPopAnim.playEffectClip(result, workItem, 0);
                    result = queryResultAux;
                }
                workItemAlt = workItemAlt + 1;
                workItemAux = workItemAux + 16;
                workItemExtra = this.boundMold;
            } while (((this.cachedHandleSecondary - workItemExtra) >> 4) > workItemAlt);
        }
        return result;
    }

}
