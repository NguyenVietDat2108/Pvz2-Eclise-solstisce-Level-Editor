/**
 * PointOfLossModule extends LevelModule
 * Hierarchy: PointOfLossModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class PointOfLossModule extends LevelModule {
    constructor() {
        super();
        this.purchaseCount = 0;
        this.numAdUses = 0;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!PointOfLossModule._cachedRtClass) {
            PointOfLossModule._cachedRtClass = RtClass.create("PointOfLossModule", LevelModule.getStaticClass());
            PointOfLossModule.registerReflection();
        }
        return PointOfLossModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let queryResultNext = 0;
        let result = 0, workItem = 0, computedMetric = 0;
        let localData = 0, localDataNext = 0, computedMetricNext = 0;
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, Memory.readBlock128(PointOfLossModule.staticDescriptorPrimary));
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        localDataNext = PointOfLossModule.staticDescriptorSecondary;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 360);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        if (Memory.readInt64(result, 360) != Memory.readInt64(result, 368)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricNext + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricNext + 8));
            Memory.writeInt64(workItem, 40, localDataNext);
            Memory.writeInt64(result, 360, (Memory.readInt64(result, 360) + 48));
        } else {
            queryResultNext = Engine.executeHelperVariant45((result + 352), computedMetricNext);
            result = queryResultNext;
        }
        return result;
    }

    drawModuleForeground() {
        let result = 0, workItem = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetPtr);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<PointOfLossModuleProperties>resolvedEntity;
        }
        let queryResult = WeakRef.clear(entityWeakRef);
        result = queryResult;
        workItem = Memory.readInt32(resolvedEntity, 160);
        if ((Memory.readInt32(resolvedEntity, 164)) < workItem) {
            Memory.writeInt32(resolvedEntity, 164, (workItem));
        }
        return result;
    }

    onFlagWaveTriggered() {
        Engine.executeHelperVariant185(this.cachedHandle);
        this.cachedHandle = 0;
        Board.getCurrent();
        PointOfLossModule.processPointOfLossModuleStepSeventh();
        Board.getCurrent();
        PointOfLossModule.processPointOfLossModuleStepFourth();
        let board = Board.getCurrent();
        return PointOfLossModule.processPointOfLossModuleStepFifth(board, 0);
    }

    onLevelCompleted() {
        Engine.executeHelperVariant185(this.cachedHandle);
        this.cachedHandle = 0;
        Board.getCurrent();
        return PointOfLossModule.processPointOfLossModuleStepTertiary();
    }

    configureStageEnvironment() {
        return 1;
    }

    canSpawnWaveEntity() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let queryResult = this.getAsPointOfLossModuleProperties();
        workItem = Memory.readInt64(PointOfLossModule.staticDescriptorPrimary);
        workItemNext = queryResult;
        if (workItem == 0) {
            Memory.allocate(232);
            Engine.executeHelperVariant309();
            workItem = Memory.readInt64(PointOfLossModule.staticDescriptorPrimary);
        }
        let queryResultNext = workItem.destroyAndFree();
        let queryResultAlt = Engine.executeHelperVariant547();
        workItemAlt = queryResultNext;
        if (queryResultAlt < (workItemNext)) {
            this.handleVirtualPointOfLoss();
            result = 0;
        } else {
            PointOfLossModule.processPointOfLossModuleStepEighth(workItemAlt, (workItemNext));
            if (Memory.readInt64(PointOfLossModule.staticDescriptorPrimary) == 0) {
                Memory.allocate(232);
                Engine.executeHelperVariant309();
            }
            Engine.executeHelperVariant310();
            this.purchaseCount = this.purchaseCount + 1;
            this.onFlagWaveTriggered();
            result = 1;
        }
        return result;
    }

    handleVirtualPointOfLossModuleStep() {
        let queryResultAlt = 0, computedMetric = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let queryResult = Engine.executeHelperVariant400(this);
        localDataNext = 0;
        localDataAlt = Sexy_Delegate1_EASquaredAdFinishedReason_EASquaredAdFinishedReason.ClassDescriptor;
        Memory.writeBlock128(localDataAux, Memory.readBlock128(PointOfLossModule.staticDescriptorPrimary));
        localData = 0;
        let queryResultNext = queryResult.registerOrSerializeFields(EngineGlobals.staticSlot160, localDataAlt, 1, computedMetric);
        result = queryResultNext;
        if ((localData & 1) != 0) {
            queryResultAlt = Memory.release(localDataNext);
            result = queryResultAlt;
        }
        return result;
    }

    handleVirtualPointOfLossModuleStepSecondary() {
        let computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.onLevelCompleted();
        let queryResult = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot129);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = Memory.readInt64(queryResult);
        workItemAux = Memory.readInt64(queryResult, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                computedMetric = workItemAlt.registerOrSerializeFields(0, 0, 0);
                result = computedMetric;
                workItemAlt = workItemAlt + 48;
            } while (workItemAux != workItemAlt);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) != 0) {
            return result;
        }
        return MessageRouter.flushDeferred(workItemNext);
    }

    handleVirtualPointOfLoss() {
        let queryResult = PointOfLossModule.processJoustPointOfLossModuleStepFifth("PointOfLoss");
        return queryResult;
    }

    getAsPointOfLossModuleProperties() {
        let allocatedBuffer = 0, workItemSixth = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        workItemAlt = queryResult;
        resolvedEntity = WeakRef.resolve(this.propertySheetPtr);
        if (workItemAlt != 0) {
            workItemAux = rt_dynamic_cast<PointOfLossModuleProperties>workItemAlt;
        } else {
            workItemAux = 0;
        }
        localData = 0;
        localDataNext = 0;
        localDataAlt = 0;
        let workItemFifth = ((Memory.readInt64(workItemAux, 144) - Memory.readInt64(workItemAux, 136)) >> 2) >> 62;
        result = Memory.readInt64(workItemAux, 144) - Memory.readInt64(workItemAux, 136);
        workItemExtra = (Memory.readInt64(workItemAux, 144) - Memory.readInt64(workItemAux, 136)) >> 2;
        if (workItemFifth == 0) {
            allocatedBuffer = Memory.allocate(result);
            localDataNext = allocatedBuffer + (workItemExtra << 2);
            workItem = Memory.readInt64(workItemAux, 136);
            workItemAlt = allocatedBuffer;
            workItemAux = Memory.readInt64(workItemAux, 144) - Memory.readInt64(workItemAux, 136);
            if ((Memory.readInt64(workItemAux, 144) - workItem) >= 1) {
                Memory.copy(workItemAlt, workItem, workItemAux);
                localData = workItemAlt + workItemAux;
                workItemNext = workItemAlt + workItemAux;
            } else {
                workItemNext = workItemAlt;
            }
            workItemSixth = (this.purchaseCount < (((workItemNext - workItemAlt) >> 2) - 1)) ? this.purchaseCount : (((workItemNext - workItemAlt) >> 2) - 1);
            Memory.release(workItemAlt);
            return Memory.readInt32(workItemAlt + (((this.purchaseCount > 0) ? workItemSixth : 0) << 2));
        }
        RuntimeError.throwLengthError(localDataAlt);
    }

    getAsPointOfLossModulePropertiesSecondary() {
        let board = 0, queryResultNext = 0;
        let result = 0, resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetPtr);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<PointOfLossModuleProperties>resolvedEntity;
        }
        let queryResult = this.configureStageEnvironment();
        result = queryResult;
        if ((result & 1) != 0) {
            if ((this.numAdUses + this.purchaseCount) < (Memory.readInt32(resolvedEntity, 164))) {
                board = Board.getCurrent();
                PointOfLossModule.processPointOfLossModuleStepFifth(board, 1);
                Board.getCurrent();
                PointOfLossModule.processPointOfLossModuleStepSixth();
                this.handleVirtualPointOfLossModuleStepTertiary();
                queryResultNext = this.getAsPointOfLossModulePropertiesTertiary();
                result = queryResultNext;
            }
        }
        return result;
    }

    handleVirtualPointOfLossModuleStepTertiary() {
        let allocatedBuffer = Memory.allocate(480);
        let queryResult = PointOfLossModule.processJoustPointOfLossModuleStep();
        this.cachedHandle = allocatedBuffer;
        return queryResult;
    }

    getAsPointOfLossModulePropertiesTertiary() {
        let rtClass = 0, isMatch = 0, queryResultAux = 0, queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        workItem = Memory.readInt64(PointOfLossModule.staticDescriptorPrimary);
        if (workItem == 0) {
            Memory.allocate(232);
            Engine.executeHelperVariant309();
            workItem = Memory.readInt64(workItemNext, 4008);
        }
        workItem.destroyAndFree();
        Engine.executeHelperVariant547();
        workItemNext = queryResult;
        resolvedEntity = WeakRef.resolve(this.propertySheetPtr);
        if (workItemNext != 0) {
            workItemAux = rt_dynamic_cast<PointOfLossModuleProperties>workItemNext;
        } else {
            workItemAux = 0;
        }
        let queryResultNext = Engine.executeHelperVariant400();
        let queryResultAlt = queryResultNext.handleVirtualGameObjectStepSecondary();
        if ((queryResultAlt & 1) != 0) {
            workItemNext = this.numAdUses < (Memory.readInt32(workItemAux, 160));
        } else {
            workItemNext = 0;
        }
        let workItemSixth = ((Memory.readInt64(workItemAux, 144) - Memory.readInt64(workItemAux, 136)) >> 2) - 1;
        workItem = Memory.readInt64(workItemAux, 136);
        workItemAlt = this.cachedHandle;
        workItemExtra = this.purchaseCount;
        workItemFifth = (this.purchaseCount < workItemSixth) ? this.purchaseCount : workItemSixth;
        if (workItemAlt != 0) {
            rtClass = PointOfLossModule.getStaticClass();
            isMatch = workItemAlt.isInstanceOf(rtClass);
            result = ((isMatch & 1) != 0) ? workItemAlt : 0;
            workItem = Memory.readInt64(workItemAux, 136);
        } else {
            result = 0;
        }
        let workItemSeventh = std_function_func_PointOfLossModule_createDialog_0_std_allocator_PointOfLossModule_createDialog_0_void.ClassDescriptor;
        localDataSixth = workItemSeventh + 16;
        let workItemEighth = std_function_func_PointOfLossModule_createDialog_1_std_allocator_PointOfLossModule_createDialog_1_void.ClassDescriptor;
        localDataExtra = workItemEighth + 16;
        let workItemNinth = std_function_func_PointOfLossModule_createDialog_2_std_allocator_PointOfLossModule_createDialog_2_void.ClassDescriptor;
        localDataAlt = workItemNinth + 16;
        localDataSeventh = localDataSixth;
        let workItemTenth = std_function_func_PointOfLossModule_createDialog_3_std_allocator_PointOfLossModule_createDialog_3_void.ClassDescriptor;
        localDataFifth = localDataExtra;
        localDataAux = localDataAlt;
        localData = workItemTenth + 16;
        PointOfLossModule.processPointOfLossModuleStepSecondary(result, Memory.readInt32(workItem + ((((workItemExtra) > 0) ? workItemFifth : 0) << 2)), (resolvedEntity), (workItemNext), localDataSixth, localDataExtra, localDataAlt, localDataAlt);
        result = localDataNext;
        stepGuard: {
            if (localData != result) {
                if (result == 0) break stepGuard;
                workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            } else {
                workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
            }
            FunctionPointer.invoke(workItem)(result);
        }
        result = localDataAux;
        stepGuardSecond: {
            if (localDataAlt != result) {
                if (result == 0) break stepGuardSecond;
                workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            } else {
                workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
            }
            FunctionPointer.invoke(workItem)(result);
        }
        result = localDataFifth;
        stepGuardThird: {
            if (localDataExtra != result) {
                if (result == 0) break stepGuardThird;
                workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            } else {
                workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
            }
            FunctionPointer.invoke(workItem)(result);
        }
        result = localDataSeventh;
        if (localDataSixth != result) {
            if (result == 0) {
                Engine.executeHelperVariant184(this.cachedHandle);
                queryResultAux = this.handleVirtualPointOfLossModuleStepFourth();
                return queryResultAux;
            }
            workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            FunctionPointer.invoke(workItem)(result);
            Engine.executeHelperVariant184(this.cachedHandle);
            queryResultAux = this.handleVirtualPointOfLossModuleStepFourth();
            return queryResultAux;
        }
        workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
        FunctionPointer.invoke(workItem)(result);
        Engine.executeHelperVariant184(this.cachedHandle);
        queryResultAux = this.handleVirtualPointOfLossModuleStepFourth();
        return queryResultAux;
    }

    handleVirtualPointOfLossModuleStepFourth() {
        return;
    }

    handleVirtualPointOfLossModuleStepFifth(target) {
        let result = 0;
        result = this;
        if (target != 0) {
            return result;
        }
        Memory.writeInt32(result, 36, ((result.entityFlags) + 1));
        return result.onFlagWaveTriggered();
    }

    static processPointOfLossModuleStep(zombie) {
        let computedMetric = zombie.destroy();
        return computedMetric + 8;
    }

    static getStaticClass() {
        if (!AdaptorPointOfLossDialog._cachedRtClass) {
            AdaptorPointOfLossDialog._cachedRtClass = RtClass.create("AdaptorPointOfLossDialog", LevelModule.getStaticClass());
            AdaptorPointOfLossDialog.registerReflection();
        }
        return AdaptorPointOfLossDialog._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("AdaptorPointOfLossDialog", 0);
        }
    }

    static processJoustPointOfLossModuleStep(zombie) {
        let queryResult = Engine.executeHelperVariant183(zombie);
        let computedMetric = simd_insert_u64(BitUtils.toFloat64(AdaptorPointOfLossDialog.ClassDescriptor + 856), 1, (AdaptorPointOfLossDialog.ClassDescriptor + 944));
        Memory.writeInt64(zombie, 320, 0);
        Memory.writeInt64(zombie, 368, 0);
        Memory.writeInt64(zombie, 416, 0);
        Memory.writeInt64(zombie, 464, 0);
        Memory.writeInt64(zombie, AdaptorPointOfLossDialog.ClassDescriptor);
        Memory.writeBlock128(zombie + 184, computedMetric);
        Memory.writeUint8(zombie, 281, 0);
        return queryResult;
    }

    static processPointOfLossModuleStepSecondary(zombie, target, context, options) {
        let computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0;
        Memory.writeInt32(zombie, 272, target);
        Memory.writeInt32(zombie, 276, context);
        result = workItemSeventh.positionZ;
        workItem = workItemSeventh;
        workItemAlt = workItemEighth;
        workItemAux = options;
        workItemExtra = workItemNinth;
        workItemFifth = workItemTenth;
        workItemSixth = zombie + 288;
        stepGuard: {
            if (result != 0) {
                if (workItem == result) {
                    localData = computedMetric;
                    result.destroyAndFree(computedMetric);
                    break stepGuard;
                }
                computedMetricNext = result.destroy();
                localData = computedMetricNext;
            } else {
                localData = 0;
            }
        }
        Engine.executeHelperVariant129(computedMetric, workItemSixth);
        result = localData;
        stepGuardSecond: {
            if (computedMetric != result) {
                if (result == 0) break stepGuardSecond;
                workItemNext = Memory.readInt64((Memory.readInt64(result)) + 40);
            } else {
                workItemNext = Memory.readInt64((Memory.readInt64(result)) + 32);
            }
            FunctionPointer.invoke(workItemNext)(result);
        }
        result = workItemTenth.positionZ;
        workItemSixth = zombie + 336;
        stepGuardThird: {
            if (result != 0) {
                if (workItemTenth == result) {
                    localData = computedMetric;
                    result.destroyAndFree(computedMetric);
                    break stepGuardThird;
                }
                computedMetricAlt = result.destroy();
                localData = computedMetricAlt;
            } else {
                localData = 0;
            }
        }
        Engine.executeHelperVariant129(computedMetric, workItemSixth);
        result = localData;
        stepGuardFourth: {
            if (computedMetric != result) {
                if (result == 0) break stepGuardFourth;
                workItemNext = Memory.readInt64((Memory.readInt64(result)) + 40);
            } else {
                workItemNext = Memory.readInt64((Memory.readInt64(result)) + 32);
            }
            FunctionPointer.invoke(workItemNext)(result);
        }
        result = workItemNinth.positionZ;
        workItemFifth = zombie + 384;
        stepGuardFifth: {
            if (result != 0) {
                if (workItemNinth == result) {
                    localData = computedMetric;
                    result.destroyAndFree(computedMetric);
                    break stepGuardFifth;
                }
                computedMetricAux = result.destroy();
                localData = computedMetricAux;
            } else {
                localData = 0;
            }
        }
        Engine.executeHelperVariant129(computedMetric, workItemFifth);
        result = localData;
        stepGuardSixth: {
            if (computedMetric != result) {
                if (result == 0) break stepGuardSixth;
                workItemNext = Memory.readInt64((Memory.readInt64(result)) + 40);
            } else {
                workItemNext = Memory.readInt64((Memory.readInt64(result)) + 32);
            }
            FunctionPointer.invoke(workItemNext)(result);
        }
        result = workItemEighth.positionZ;
        let workItemSlot11 = workItemAux;
        workItemAux = zombie + 432;
        workItemExtra = (workItemSlot11) & 1;
        stepGuardSeventh: {
            if (result != 0) {
                if (workItemEighth == result) {
                    localData = computedMetric;
                    result.destroyAndFree(computedMetric);
                    break stepGuardSeventh;
                }
                computedMetricExtra = result.destroy();
                localData = computedMetricExtra;
            } else {
                localData = 0;
            }
        }
        Engine.executeHelperVariant129(computedMetric, workItemAux);
        result = localData;
        if (computedMetric != result) {
            if (result == 0) {
                Memory.writeUint8(zombie, 280, (workItemExtra));
                localData = 1;
                Memory.writeBlock128(localDataNext, simd_insert_u64(0.0, 0, PointOfLossModule.staticDescriptorPrimary));
                MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot161, computedMetric);
                computedMetricFifth = zombie.isRetreatingFromBoard();
                return computedMetricFifth;
            }
            workItemNext = Memory.readInt64((Memory.readInt64(result)) + 40);
            FunctionPointer.invoke(workItemNext)(result);
            Memory.writeUint8(zombie, 280, (workItemExtra));
            localData = 1;
            Memory.writeBlock128(localDataNext, simd_insert_u64(0.0, 0, PointOfLossModule.staticDescriptorPrimary));
            MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot161, computedMetric);
            computedMetricFifth = zombie.isRetreatingFromBoard();
            return computedMetricFifth;
        }
        workItemNext = Memory.readInt64((Memory.readInt64(result)) + 32);
        FunctionPointer.invoke(workItemNext)(result);
        Memory.writeUint8(zombie, 280, (workItemExtra));
        localData = 1;
        Memory.writeBlock128(localDataNext, simd_insert_u64(0.0, 0, PointOfLossModule.staticDescriptorPrimary));
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot161, computedMetric);
        computedMetricFifth = zombie.isRetreatingFromBoard();
        return computedMetricFifth;
    }

    static processBoardStepVariant27(zombie) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie);
        workItemNext = Memory.readInt64(zombie, 8);
        if (Memory.readInt64(result, 8) != Memory.readInt64(result)) {
            workItemAux = 0;
            workItemExtra = 0;
            workItemFifth = 17216961135462248175;
            do {
                workItemAlt = workItem + workItemAux;
                if (!(workItemAlt.maxBaseHealth == 0) || !(workItemAlt.velocityX == 0)) {
                    queryResult = (workItemAlt + 48).handleVirtualGameObjectStepFourth();
                    result = queryResult;
                    workItem = Memory.readInt64(zombie);
                    workItemNext = Memory.readInt64(zombie, 8);
                }
                workItemAux = workItemAux + 120;
                workItemExtra = workItemExtra + 1;
            } while ((((workItemNext - workItem) >> 3) * workItemFifth) > workItemExtra);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PointOfLossModuleProperties", 168);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PointOfLossModule", 40);
        }
    }

    static getStaticClassVariant2() {
        if (!ZombossRiftBattleModule._cachedRtClass) {
            ZombossRiftBattleModule._cachedRtClass = RtClass.create("ZombossRiftBattleModule", LevelModule.getStaticClass());
            ZombossRiftBattleModule.registerReflection();
        }
        return ZombossRiftBattleModule._cachedRtClass;
    }

    static processLastStandMinigameModuleStepSixth(zombie, target) {
        Memory.writeUint8(zombie, 64, (target & 1));
        return;
    }

    static processUIPowerupHolder(zombie) {
        let queryResultNext = 0;
        let result = 0, workItem = 0;
        let queryResult = Engine.executeHelperVariant36("UIPowerupHolder");
        result = queryResult;
        workItem = queryResult;
        if (workItem != 0) {
            queryResultNext = Engine.executeHelperVariant40(workItem, (Memory.readInt64(zombie, 16) != zombie.positionX));
            result = queryResultNext;
        }
        return result;
    }

    static processGemQuickStore(zombie, target, context) {
        let localData = 0, computedMetric = 0;
        localData = 0;
        localData = 26;
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        let queryResult = Engine.executeHelperVariant240(zombie, 2, "GemQuickStore", target, (context & 1), computedMetric);
        return queryResult;
    }

    static getStaticClassVariant3() {
        if (!JoustGameModule._cachedRtClass) {
            JoustGameModule._cachedRtClass = RtClass.create("JoustGameModule", LevelModule.getStaticClass());
            JoustGameModule.registerReflection();
        }
        return JoustGameModule._cachedRtClass;
    }

    static getOutroModule(zombie, target) {
        let queryResultExtra = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultFifth = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false;
        let rtClass = 0, isMatch = 0, isMatchNext = 0, queryResult = 0, isMatchAlt = 0, queryResultNext = 0, queryResultAlt = 0, isMatchAux = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let board = Board.getCurrent(zombie);
        let rtClassNext = OutroModule.getStaticClass();
        let queryResultAux = Engine.executeHelperVariant334(Memory.readInt64(board, 992), rtClassNext);
        workItem = target;
        resolvedEntity = queryResultAux;
        shouldJumpSecond = false;
        if (resolvedEntity != 0) {
            rtClass = OutroModule.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            shouldJumpFirst = false;
            if ((isMatch & 1) != 0) {
                workItemAlt = 0;
                shouldJumpFirst = true;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
        }
        enterBranchThird = Boolean(shouldJumpSecond);
        if (!enterBranchThird) {
            queryResultExtra = Board.processBoardStepVariant66(zombie);
            result = queryResultExtra;
        }
        if (enterBranchThird || ((result & 1) == 0)) {
            if (!enterBranchThird) {
                workItemAlt = 1;
            }
            workItemNext = queryResultFifth;
            resolvedEntity = WeakRef.resolve(zombie + 56);
            isMatchNext = WeakRef.isValid(workItemNext + 144);
            if (((workItemAlt) & isMatchNext) == 1) {
                queryResult = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResult, resolvedEntity, entityWeakRefNext);
                isMatchAlt = WeakRef.isNull(entityWeakRefNext);
                workItem = queryResult;
                if ((isMatchAlt & 1) != 0) {
                    workItem = 0;
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, (workItem + 144));
                    Board.processBoardStepVariant65(zombie, entityWeakRefAlt);
                    queryResultNext = WeakRef.clear();
                    return queryResultNext;
                }
                queryResultAlt = WeakRef.getTableId(entityWeakRefNext);
                queryResultSixth = ObjectIdManager.getTable(workItem, queryResultAlt);
                result = queryResultSixth;
                if (result == 0) {
                    workItem = 0;
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, (workItem + 144));
                    Board.processBoardStepVariant65(zombie, entityWeakRefAlt);
                    queryResultNext = WeakRef.clear();
                    return queryResultNext;
                }
                queryResultSeventh = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                workItem = queryResultSeventh;
                WeakRef.clear(entityWeakRefNext);
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, (workItem + 144));
                Board.processBoardStepVariant65(zombie, entityWeakRefAlt);
                queryResultNext = WeakRef.clear();
                return queryResultNext;
            }
            Engine.executeHelperVariant497((workItem), entityWeakRefNext);
            if ((workItemAlt) != 0) {
                isMatchAux = WeakRef.isValid(entityWeakRefNext);
                if ((isMatchAux & 1) != 0) {
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                    Board.processBoardStepVariant65(zombie, entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                }
            }
            queryResultNext = WeakRef.clear();
            result = queryResultNext;
        }
        return result;
    }

    static processBoardStepVariant67(zombie) {
        let queryResult = 0, queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        result = zombie;
        if (Memory.readInt64(result, 80) != 0) {
            Board.processBoardStepVariant58((zombie + 88), zombie.velocityZ, (zombie + 72));
            Engine.executeHelperVariant48((zombie + 64), zombie.maxBaseHealth);
            Memory.writeInt64(zombie, 72, 0);
            Memory.writeInt64(zombie, 80, 0);
            Memory.writeInt64(zombie, 64, (zombie + 72));
            PlantWitchHazel.processWitchHazelStep(computedMetric, zombie.renderScale, (zombie + 96));
            queryResult = Board.processBoardStepVariant50(Memory.readInt64(engine.app), computedMetric);
            result = queryResult;
            if (zombie != 0) {
                workItem = localDataNext;
                if (workItem != zombie) {
                    workItemNext = workItem;
                    do {
                        workItemNext = workItemNext - 24;
                        if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 8));
                        }
                        workItem = workItemNext;
                    } while (zombie != workItem);
                    result = localData;
                    queryResultNext = Memory.release(result);
                    return queryResultNext;
                }
                result = zombie;
                queryResultNext = Memory.release(result);
                result = queryResultNext;
            }
        }
        return result;
    }

    static processBoardStepVariant69(zombie) {
        let computedMetricNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0;
        PlantWitchHazel.processWitchHazelStep(computedMetric, zombie.renderScale, ((zombie + 88) + 8));
        Engine.executeHelperVariant249(Memory.readInt64(engine.app), computedMetric);
        workItemNext = (zombie + 88) + 8;
        workItemAlt = zombie + 88;
        workItemAux = Memory.readInt64(engine.app);
        if (workItemAux != 0) {
            workItem = localDataNext;
            if (workItem != workItemAux) {
                workItemExtra = workItem;
                do {
                    workItemExtra = workItemExtra - 24;
                    if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemExtra;
                } while (workItemAux != workItem);
                result = localData;
                Memory.release(result);
                PlantWitchHazel.processWitchHazelStepTertiary((zombie + 32), zombie.gridCol, zombie.renderScale, workItemNext);
                computedMetricNext = Engine.executeHelperVariant48(zombie, zombie.facingDirection);
                Memory.writeInt64(zombie, 96, 0);
                Memory.writeInt64(zombie, 104, 0);
                Memory.writeInt64(zombie, 88, workItemNext);
                return computedMetricNext;
            }
            result = workItemAux;
            Memory.release(result);
        }
        PlantWitchHazel.processWitchHazelStepTertiary((zombie + 32), zombie.gridCol, zombie.renderScale, workItemNext);
        computedMetricNext = Engine.executeHelperVariant48(zombie, zombie.facingDirection);
        Memory.writeInt64(zombie, 96, 0);
        Memory.writeInt64(zombie, 104, 0);
        Memory.writeInt64(zombie, 88, workItemNext);
        return computedMetricNext;
    }

    static processBoardStepVariant73(zombie) {
        let computedMetricNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = ((Memory.readInt64(zombie, 232) - Memory.readInt64(zombie, 224)) >> 4) * 12297829382473034411;
        result = Memory.readInt64(zombie, 224);
        workItem = computedMetric;
        if (workItem >= 1) {
            computedMetricNext = result.registerOrSerializeFields();
            result = computedMetricNext;
            workItemNext = (workItem & 4294967295) - 1;
            if (workItemNext != 0) {
                workItemAlt = 88;
                do {
                    queryResult = ((Memory.readInt64(zombie, 224) + workItemAlt) - 40).handleVirtualPointOfLossModuleStepTertiary();
                    result = queryResult;
                    workItemNext = workItemNext - 1;
                    workItemAlt = workItemAlt + 48;
                } while (workItemNext != 0);
            }
        }
        return result;
    }

    static playGame150SpeedSound(zombie, target, context) {
        let computedMetric = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetricNext = 0, computedMetricAlt = 0;
        let result = 0, workItem = 0, audioMgr = 0, timeMgr = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = zombie;
        workItem = context;
        workItemNext = zombie;
        workItemAlt = target;
        if ((Memory.readUint8(result, 1272)) == workItemAlt) {
            if (((workItem) & 1) == 0) return result;
        }
        let queryResult = Board.processBoardStepVariant22(zombie + 1352);
        Memory.writeUint8(zombie, 1272, (workItemAlt));
        result = queryResult;
        timeMgr = zombie + 1352;
        workItemAux = workItemAlt;
        if (workItemAux <= 3) {
            computedMetric = workItemAux;
            if (computedMetric == 0) {
                PlantEmpowermint.processEmpowermintStepTertiary(timeMgr, PointOfLossModule.staticDescriptorPrimary, PointOfLossModule.staticDescriptorSecondary, 8, 0.35);
                queryResultNext = Board.processBoardStepVariant23(timeMgr, 0);
                return queryResultNext;
            }
            if (computedMetric == 1) {
                audioMgr = Memory.readInt64(engine.audioManager);
                if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                AudioSystem.playEvent(audioMgr, "Play_Game_150_Speed", 0);
                timeMgr = TimeManager.getInstance();
                Memory.writeInt32(timeMgr, 48, 1069547520);
                queryResultAlt = Board.processTrue("FastForward", 1);
                return queryResultAlt;
            }
            if (computedMetric == 2) {
                PlantEmpowermint.processEmpowermintStepTertiary(timeMgr, PointOfLossModule.staticDescriptorTertiary, PointOfLossModule.staticDescriptorFourth, 8, 0.65);
                queryResultNext = Board.processBoardStepVariant23(timeMgr, 0);
                return queryResultNext;
            }
            if (computedMetric == 3) {
                audioMgr = Memory.readInt64(engine.audioManager);
                if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                AudioSystem.playEvent(audioMgr, "Play_Game_Normal_Speed", 0);
                timeMgr = TimeManager.getInstance();
                Memory.writeInt32(timeMgr, 48, 1.0);
                computedMetricNext = "FastForward";
                queryResultAux = Board.processTrue(computedMetricAlt, 0);
                return queryResultAux;
            }
            return result;
        }
        return result;
    }

    static processBoardStepVariant84(zombie) {
        let queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, computedMetricNext = 0, entityWeakRef = 0;
        let shouldJumpFirst = false, skipSectionSecond = false;
        let queryResult = 0, queryResultNext = 0, isMatch = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchNext = 0, queryResultFifth = 0, isMatchAlt = 0, queryResultSixth = 0, queryResultSeventh = 0, workItem = 0, workItemNext = 0;
        let result = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0;
        let queryResultEighth = Engine.executeHelperVariant333(Memory.readInt64(zombie, 992));
        let isMatchAux = WeakRef.isValid(queryResultEighth + 112);
        workItemAlt = queryResultEighth + 112;
        computedMetric = 0.0;
        if ((isMatchAux & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItemAlt);
            queryResult = Engine.executeHelperVariant766(resolvedEntity);
            computedMetric = -queryResult;
        }
        let queryResultNinth = Engine.executeHelperVariant333(Memory.readInt64(zombie, 992));
        let isMatchExtra = WeakRef.isValid(queryResultNinth + 96);
        workItemAlt = queryResultNinth + 96;
        stepGuard: {
            shouldJumpFirst = false;
            if ((isMatchExtra & 1) != 0) {
                queryResultNext = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResultNext, workItemAlt, entityWeakRef);
                isMatch = WeakRef.isNull(entityWeakRef);
                resolvedEntity = queryResultNext;
                if ((isMatch & 1) != 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultAlt = WeakRef.getTableId(entityWeakRef);
                    queryResultTenth = ObjectIdManager.getTable(resolvedEntity, queryResultAlt);
                    result = queryResultTenth;
                    if (result == 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        queryResultSlot11 = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                        resolvedEntity = queryResultSlot11;
                        WeakRef.clear(entityWeakRef);
                        queryResultAux = Engine.executeHelperVariant766(resolvedEntity);
                        resolvedEntity = queryResultAux;
                    }
                }
            } else {
                resolvedEntity = 0;
            }
            skipSectionSecond = Boolean(shouldJumpFirst);
            repeatStep3: while (true) {
                if (!skipSectionSecond) {
                    queryResultExtra = Engine.executeHelperVariant333(Memory.readInt64(zombie, 992));
                }
                if (!skipSectionSecond) {
                    isMatchNext = WeakRef.isValid(queryResultExtra + 104);
                }
                if (!skipSectionSecond) {
                    workItemAux = queryResultExtra + 104;
                }
                if (!skipSectionSecond) {
                    if ((isMatchNext & 1) != 0) {
                        queryResultFifth = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResultFifth, workItemAux, entityWeakRef);
                        isMatchAlt = WeakRef.isNull(entityWeakRef);
                        workItemAlt = queryResultFifth;
                        if ((isMatchAlt & 1) != 0) break stepGuard;
                        queryResultSixth = WeakRef.getTableId(entityWeakRef);
                        queryResultSlot12 = ObjectIdManager.getTable(workItemAlt, queryResultSixth);
                        result = queryResultSlot12;
                        if (result == 0) break stepGuard;
                        queryResultSlot13 = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                        workItemAlt = queryResultSlot13;
                        WeakRef.clear(entityWeakRef);
                        queryResultSeventh = Engine.executeHelperVariant766(workItemAlt);
                        result = queryResultSeventh;
                        Memory.writeInt32(zombie, 1136, (Memory.readInt32(zombie, 1080)));
                        Memory.writeInt32(zombie, 76, ((result) + (resolvedEntity)));
                        Memory.writeInt32(zombie, 1132, (computedMetric * Memory.readFloat32(zombie, 1120)));
                        workItem = ((result) + (resolvedEntity)) - (Memory.readInt32((Memory.readInt64(engine.app)) + 1820));
                        Memory.writeInt32(zombie, 1144, workItem);
                        computedMetricNext = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 235, (computedMetric * Memory.readFloat32(zombie, 1120)));
                        workItemNext = (computedMetricNext + (resolvedEntity)) - (Memory.readInt32((Memory.readInt64(engine.app)) + 1820));
                        Memory.writeInt32(zombie, 1140, workItemNext);
                        return computedMetricNext;
                    }
                }
                if (!skipSectionSecond) {
                    result = 0;
                }
                if (!skipSectionSecond) {
                    Memory.writeInt32(zombie, 1136, (Memory.readInt32(zombie, 1080)));
                }
                if (!skipSectionSecond) {
                    Memory.writeInt32(zombie, 76, ((result) + (resolvedEntity)));
                }
                if (!skipSectionSecond) {
                    Memory.writeInt32(zombie, 1132, (computedMetric * Memory.readFloat32(zombie, 1120)));
                }
                if (!skipSectionSecond) {
                    workItem = ((result) + (resolvedEntity)) - (Memory.readInt32((Memory.readInt64(engine.app)) + 1820));
                }
                if (!skipSectionSecond) {
                    Memory.writeInt32(zombie, 1144, workItem);
                }
                if (!skipSectionSecond) {
                    computedMetricNext = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 235, (computedMetric * Memory.readFloat32(zombie, 1120)));
                }
                if (!skipSectionSecond) {
                    workItemNext = (computedMetricNext + (resolvedEntity)) - (Memory.readInt32((Memory.readInt64(engine.app)) + 1820));
                }
                if (!skipSectionSecond) {
                    Memory.writeInt32(zombie, 1140, workItemNext);
                }
                if (!skipSectionSecond) {
                    result = computedMetricNext;
                }
                if (!skipSectionSecond) {
                    return result;
                }
                skipSectionSecond = false;
                resolvedEntity = 0;
                WeakRef.clear(entityWeakRef);
                queryResultAux = Engine.executeHelperVariant766(resolvedEntity);
                resolvedEntity = queryResultAux;
                continue repeatStep3;
                break;
            }
        }
        workItemAlt = 0;
        WeakRef.clear(entityWeakRef);
        queryResultSeventh = Engine.executeHelperVariant766(workItemAlt);
        result = queryResultSeventh;
        Memory.writeInt32(zombie, 1136, (Memory.readInt32(zombie, 1080)));
        Memory.writeInt32(zombie, 76, ((result) + (resolvedEntity)));
        Memory.writeInt32(zombie, 1132, (computedMetric * Memory.readFloat32(zombie, 1120)));
        workItem = ((result) + (resolvedEntity)) - (Memory.readInt32((Memory.readInt64(engine.app)) + 1820));
        Memory.writeInt32(zombie, 1144, workItem);
        computedMetricNext = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 235, (computedMetric * Memory.readFloat32(zombie, 1120)));
        workItemNext = (computedMetricNext + (resolvedEntity)) - (Memory.readInt32((Memory.readInt64(engine.app)) + 1820));
        Memory.writeInt32(zombie, 1140, workItemNext);
        return computedMetricNext;
    }

    static processBoardStepVariant85(zombie) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let computedMetricAux = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), ((Memory.readInt32(zombie, 1096)) + (zombie.propertySheetRef)));
        let computedMetricExtra = computedMetricAux + (Memory.readInt32(zombie, 1080));
        Memory.writeFloat32(zombie, 1124, computedMetricExtra);
        computedMetricNext = simd_scvtf(Memory.readFloat32((Memory.readInt64(engine.app)) + 248));
        let queryResult = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 60, Memory.readFloat32((Memory.readInt64(engine.app)) + 248));
        Memory.writeFloat32(zombie, 1128, (computedMetricNext - queryResult));
        computedMetric = simd_scvtf(Memory.readFloat32(zombie, 1100));
        computedMetricNext = simd_scvtf(Memory.readFloat32((Memory.readInt64(engine.app)) + 248));
        let computedMetricFifth = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (computedMetric + 120.0), Memory.readFloat32((Memory.readInt64(engine.app)) + 248), 120.0);
        Memory.writeFloat32(localDataNext, (computedMetricNext / computedMetricFifth));
        computedMetric = simd_scvtf(Memory.readFloat32(zombie, 1096));
        computedMetricAlt = simd_scvtf(Memory.readFloat32((Memory.readInt64(engine.app)) + 244));
        let computedMetricSixth = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (computedMetric + 140.0), Memory.readFloat32((Memory.readInt64(engine.app)) + 244), 140.0);
        Memory.writeFloat32(localData, (computedMetricAlt / computedMetricSixth));
        localDataAlt = 1.0;
        let workItemAux = (Memory.readFloat32(((computedMetricAlt / computedMetricSixth) < (computedMetricNext / computedMetricFifth)) ? localData : localDataNext) > 1.0) ? (((computedMetricAlt / computedMetricSixth) < (computedMetricNext / computedMetricFifth)) ? localData : localDataNext) : localDataAlt;
        Memory.writeInt32(zombie, 1120, (Memory.readInt32(workItemAux)));
        result = computedMetricSixth;
        workItem = Memory.readInt32(workItemAux);
        workItemNext = Memory.readInt32((Memory.readInt64(engine.app)) + 248);
        workItemAlt = Memory.readInt64(engine.app);
        if (workItemNext >= 1001) {
            computedMetric = simd_scvtf(Memory.readFloat32(workItemAlt, 244));
            if ((computedMetric / workItemNext) > 2.0) {
                localDataAlt = 1067618140;
                Memory.writeFloat32(zombie, 1124, (Memory.readFloat32(zombie, 1124) + (Memory.readFloat32(zombie, 1124) * -0.23)));
                Memory.writeInt32(zombie, 1120, (Memory.readInt32((BitUtils.toFloat32(workItem) > 1.27) ? (zombie + 1120) : localDataAlt)));
            }
        }
        return result;
    }

    static processPointOfLossModuleStepTertiary(zombie) {
        return PointOfLossModule.playLoseMusicSound(zombie, Memory.readInt32(zombie, 1348));
    }

    static playLoseMusicSound(zombie, target) {
        let boardNext = 0, queryResultAlt = 0, queryResultAux = 0, rtClassNext = 0, isMatch = 0, workItemFifth = 0, computedMetric = 0, queryResultFifth = 0;
        let result = 0, audioMgr = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Engine.executeHelperVariant353(zombie);
        audioMgr = Memory.readInt64(engine.audioManager);
        workItem = zombie;
        workItemNext = target;
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        AudioSystem.playEvent(audioMgr, "Play_LoseMusic", 0);
        PointOfLossModule.playGame150SpeedSound(zombie, 3, 0);
        Memory.writeInt32(zombie, 944, 2);
        let board = Board.getCurrent();
        let queryResult = PointOfLossModule.getStaticClassVariant3();
        let queryResultNext = Engine.executeHelperVariant334(Memory.readInt64(board, 992), queryResult);
        stepGuard: {
            if (queryResultNext == 0) {
                boardNext = Board.getCurrent();
                queryResultAlt = PointOfLossModule.getStaticClassVariant2();
                queryResultAux = Engine.executeHelperVariant334(Memory.readInt64(boardNext, 992), queryResultAlt);
                if (queryResultAux == 0) {
                    if ((Memory.readInt32(zombie, 1800)) == -1) break stepGuard;
                }
            }
        }
        Engine.executeHelperVariant344(zombie);
        PointOfLossModule.getOutroModule(Memory.readInt64(zombie, 992), (workItemNext));
        Memory.writeUint8(zombie, 779, 0);
        Engine.executeHelperVariant258(engine.messageRouter, EngineGlobals.staticSlot74);
        Engine.executeHelperVariant258(engine.messageRouter, EngineGlobals.staticSlot18);
        let workItemExtra = Memory.readInt64((Memory.readInt64(zombie, 992)) + 296) - Memory.readInt64((Memory.readInt64(zombie, 992)) + 288);
        result = Memory.readInt64((Memory.readInt64(zombie, 992)) + 288);
        audioMgr = (workItemExtra >> 4) * 12297829382473034411;
        workItemNext = Memory.readInt64(zombie, 992);
        if (audioMgr >= 1) {
            result.registerOrSerializeFields();
            workItemAlt = (audioMgr & 4294967295) - 1;
            if (workItemAlt != 0) {
                workItemAux = 88;
                do {
                    ((workItemNext.pushStepCount + workItemAux) - 40).takeSplashDamage();
                    workItemAlt = workItemAlt - 1;
                    workItemAux = workItemAux + 48;
                } while (workItemAlt != 0);
            }
        }
        let boardAlt = Board.getCurrent();
        let rtClass = OutroModule.getStaticClass();
        let queryResultExtra = Engine.executeHelperVariant334(Memory.readInt64(boardAlt, 992), rtClass);
        workItemNext = queryResultExtra;
        if (workItemNext != 0) {
            rtClassNext = OutroModule.getStaticClass();
            isMatch = workItemNext.isInstanceOf(rtClassNext);
            if ((isMatch & 1) != 0) {
                workItemFifth = Memory.readInt64((Memory.readInt64(zombie, 992)) + 392) - Memory.readInt64((Memory.readInt64(zombie, 992)) + 384);
                result = Memory.readInt64((Memory.readInt64(zombie, 992)) + 384);
                audioMgr = (workItemFifth >> 4) * 12297829382473034411;
                workItem = Memory.readInt64(zombie, 992);
                if (audioMgr >= 1) {
                    computedMetric = result.registerOrSerializeFields();
                    result = computedMetric;
                    workItemNext = (audioMgr & 4294967295) - 1;
                    if (workItemNext != 0) {
                        workItemAlt = 88;
                        do {
                            queryResultFifth = ((workItem.speedModifier + workItemAlt) - 40).getDefaultPropertySheet();
                            result = queryResultFifth;
                            workItemNext = workItemNext - 1;
                            workItemAlt = workItemAlt + 48;
                        } while (workItemNext != 0);
                    }
                }
                return result;
            }
        }
        return PointOfLossModule.processZenGarden(zombie);
    }

    static processPointOfLossModuleStepFourth(zombie) {
        Memory.writeInt32(zombie, 224, 5);
        return;
    }

    static processZenGarden(zombie) {
        let queryResultSlot24 = 0, queryResultSlot25 = 0, queryResultSlot26 = 0, queryResultSlot27 = 0, queryResultSlot28 = 0, queryResultSlot29 = 0, queryResultSlot30 = 0, queryResultSlot31 = 0, queryResultSlot32 = 0, queryResultSlot33 = 0;
        let queryResultSlot34 = 0, queryResultSlot35 = 0, queryResultSlot36 = 0, queryResultSlot37 = 0, queryResultSlot38 = 0, queryResultSlot39 = 0, queryResultSlot40 = 0, queryResultSlot41 = 0, queryResultSlot42 = 0, queryResultSlot43 = 0;
        let queryResultSlot44 = 0, queryResultSlot45 = 0, queryResultSlot46 = 0, queryResultSlot47 = 0, queryResultSlot48 = 0, queryResultSlot49 = 0, queryResultSlot50 = 0, queryResultSlot51 = 0, queryResultSlot52 = 0, computedMetricSlot14 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, skipSectionStep15 = false, shouldJumpStep16 = false, skipSectionStep17 = false, shouldJumpStep18 = false, skipSectionStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, skipSectionStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, enterBranchStep34 = false, enterBranchStep35 = false, enterBranchStep36 = false, enterBranchStep37 = false, enterBranchStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, enterBranchStep49 = false, enterBranchStep50 = false, enterBranchStep51 = false, enterBranchStep52 = false, enterBranchStep53 = false, enterBranchStep54 = false, enterBranchStep55 = false, enterBranchStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, shouldJumpStep62 = false, shouldJumpStep63 = false, shouldJumpStep64 = false, shouldJumpStep65 = false, shouldJumpStep66 = false, shouldJumpStep67 = false, shouldJumpStep68 = false, shouldJumpStep69 = false, shouldJumpStep70 = false, shouldJumpStep71 = false, shouldJumpStep72 = false, shouldJumpStep73 = false, shouldJumpStep74 = false, shouldJumpStep75 = false, shouldJumpStep76 = false, shouldJumpStep77 = false, shouldJumpStep78 = false, shouldJumpStep79 = false;
        let computedMetric = 0, queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, allocatedBufferNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, board = 0, rtClass = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, computedMetricNext = 0, workItem = 0, queryResultSlot11 = 0, allocatedBufferAlt = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, workItemNext = 0, workItemAlt = 0, queryResultSlot15 = 0, computedMetricAlt = 0, workItemAux = 0, computedMetricAux = 0, workItemExtra = 0, workItemFifth = 0, allocatedBufferAux = 0, computedMetricExtra = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultSlot19 = 0, queryResultSlot20 = 0, queryResultSlot21 = 0, workItemSixth = 0, workItemSeventh = 0, queryResultSlot22 = 0, queryResultSlot23 = 0;
        let result = 0, workItemEighth = 0, workItemNinth = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0;
        let computedMetricFifth = 0.0, computedMetricSixth = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, computedMetricSeventh = 0, computedMetricEighth = 0, computedMetricNinth = 0, computedMetricTenth = 0, localDataExtra = 0, computedMetricSlot11 = 0, localDataFifth = 0, computedMetricSlot12 = 0, computedMetricSlot13 = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, localDataSlot19 = 0, localDataSlot20 = 0, localDataSlot21 = 0, localDataSlot22 = 0, local_m38 = 0, local_m68 = 0, local_m98 = 0;
        result = zombie;
        workItemEighth = (Memory.readInt32(zombie, 224)) - 7;
        workItemNinth = zombie;
        workItemSlot16 = ThreadRuntime.getThreadLocalStorage();
        shouldJumpStep61 = false;
        shouldJumpStep79 = false;
        stepGuardSecond: {
            shouldJumpStep78 = false;
            stepGuard: {
                shouldJumpStep77 = false;
                if (((Memory.readInt32(result, 224)) - 7) <= 5) {
                    computedMetric = Memory.readInt32(PointOfLossModule.staticDescriptorPrimary + (workItemEighth << 2)) + PointOfLossModule.staticDescriptorPrimary;
                    if (!(computedMetric == 0)) {
                        if ((computedMetric == 1) || (computedMetric == 2)) return result;
                        if (computedMetric == 3) break stepGuard;
                        if (computedMetric == 4) {
                            workItemEighth = 1;
                            Memory.writeInt32(zombie, 948, (workItemEighth));
                            queryResult = Board.processBoardStepVariant86(zombie);
                            return queryResult;
                        }
                        if (computedMetric == 5) {
                            workItemEighth = 4;
                            Memory.writeInt32(zombie, 948, (workItemEighth));
                            queryResult = Board.processBoardStepVariant86(zombie);
                            return queryResult;
                        }
                        return result;
                    }
                    localDataSlot20 = 0;
                    localDataSlot22 = 0;
                    localDataSlot19 = 0;
                    workItemEighth = Memory.readInt64(zombie, 952);
                    workItemSlot11 = Memory.readUint8((Memory.readInt64(zombie, 952)) + 299);
                    workItemSlot12 = Memory.readUint8((Memory.readInt64(zombie, 952)) + 296);
                    workItemSlot13 = Memory.readUint8((Memory.readInt64(zombie, 952)) + 298);
                    workItemSlot14 = Memory.readUint8((Memory.readInt64(zombie, 952)) + 297);
                    workItemSlot15 = Memory.readUint8((Memory.readInt64(zombie, 952)) + 295);
                    workItemSlot16 = Memory.readUint8((Memory.readInt64(zombie, 952)) + 294);
                    shouldJumpStep76 = false;
                    if (((workItemEighth.hasCustomAnimRig) & 1) == 0) {
                        localDataSlot22 = Memory.readInt64((workItemEighth + 304) + 16);
                        Memory.writeBlock128(localDataSlot19, Memory.readBlock128(workItemEighth + 304));
                    } else {
                        resolvedEntity = workItemEighth.animRigRef;
                        if (resolvedEntity >= -16) break stepGuardSecond;
                        resolvedEntityNext = Memory.readInt64(workItemEighth, 320);
                        shouldJumpStep75 = false;
                        if (resolvedEntity < 23) {
                            localDataSlot19 = resolvedEntity << 1;
                            workItemTenth = localDataSlot19 | 1;
                            if (resolvedEntity != 0) {
                                shouldJumpStep75 = true;
                            }
                        } else {
                            localDataExtra = workItemSlot15;
                            allocatedBuffer = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                            localDataSlot19 = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                            workItemNinth = zombie;
                            workItemTenth = allocatedBuffer;
                            workItemSlot11 = workItemSlot11;
                            workItemSlot13 = workItemSlot13;
                            workItemSlot14 = workItemSlot14;
                            workItemSlot15 = localDataExtra;
                            Memory.copy(workItemTenth, resolvedEntityNext, resolvedEntity);
                        }
                        if (shouldJumpStep75) {
                            shouldJumpStep76 = true;
                        }
                        if (!shouldJumpStep76) {
                            Memory.writeUint8(workItemTenth + resolvedEntity, 0);
                        }
                    }
                    if (shouldJumpStep76) {
                        shouldJumpStep77 = true;
                    }
                    if (!shouldJumpStep77) {
                        resolvedEntity = workItemNinth + 920;
                        if (((Memory.readUint8(workItemNinth, 920)) & 1) == 0) {
                            Memory.writeUint16(resolvedEntity, 0);
                        } else {
                            Memory.writeUint8(workItemNinth.armorListEnd, 0);
                            Memory.writeInt64(workItemNinth, 928, 0);
                        }
                        Engine.executeHelperVariant46(resolvedEntity, 0);
                        Memory.writeInt64(resolvedEntity, 16, localDataSlot22);
                        Memory.writeBlock128(resolvedEntity, Memory.readBlock128(localDataSlot19));
                        Memory.writeInt32(workItemNinth, 948, 1);
                        queryResultNext = Board.processBoardStepVariant86(workItemNinth);
                        result = queryResultNext;
                        resolvedEntityNext = 1;
                        if ((workItemSlot12) != 0) {
                            Memory.writeUint8(workItemNinth, 908, (resolvedEntityNext));
                        }
                        if ((workItemSlot16) != 0) {
                            Memory.writeUint8(workItemNinth, 909, 1);
                        }
                        if ((workItemSlot15) != 0) {
                            Memory.writeUint8(workItemNinth, 910, 1);
                        }
                        if ((workItemSlot14) != 0) {
                            Memory.writeUint8(workItemNinth, 911, 1);
                        }
                        if ((workItemSlot13) != 0) {
                            Memory.writeUint8(workItemNinth, 912, 1);
                        }
                        if ((workItemSlot11) != 0) {
                            Memory.writeUint8(workItemNinth, 913, 1);
                        }
                    }
                }
                if (shouldJumpStep77) {
                    shouldJumpStep78 = true;
                }
                if (!shouldJumpStep78) {
                    return result;
                }
            }
            if (shouldJumpStep78) {
                shouldJumpStep79 = true;
            }
            if (!shouldJumpStep79) {
                resolvedEntityNext = zombie + 984;
                resolvedEntity = WeakRef.resolve(zombie + 984);
                allocatedBufferNext = Memory.allocate(608);
                Engine.executeHelperVariant473(allocatedBufferNext, (((resolvedEntity.hasCustomAnimRig) ^ 1) & 255));
                queryResultSlot24 = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 600);
                queryResultSlot25 = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 570);
                Engine.executeHelperVariant242(Memory.readInt64(engine.app), allocatedBufferNext, queryResultSlot24, queryResultSlot25);
                Engine.executeHelperVariant492(allocatedBufferNext, 7);
                workItemSlot12 = engine.app;
                workItemSlot13 = EngineGlobals.sexyAppInstance;
                workItemSlot14 = allocatedBufferNext;
                resolvedEntityNext = WeakRef.resolve(resolvedEntityNext);
                workItemTenth = computedMetricSlot13;
                if ((Memory.readUint8(resolvedEntityNext, 436)) != 0) {
                    localDataSlot19 = 0;
                    localDataSlot20 = 0;
                    localDataSlot22 = 0;
                    Engine.executeHelperVariant19(localDataSlot19, "[", 18);
                    Memory.writeBlock128(workItemTenth + 152, simd_insert_u64(0.0, 0, PointOfLossModule.staticDescriptorSecondary));
                    local_m38 = Sexy_Delegate0.ClassDescriptor;
                    queryResultSlot26 = Engine.executeHelperVariant489(workItemSlot14, localDataSlot19, local_m38, 3);
                    resolvedEntity = PointOfLossModule.staticDescriptorTertiary;
                    resolvedEntityNext = queryResultSlot26;
                    queryResultAlt = Engine.executeHelperVariant400();
                    queryResultAux = queryResultAlt.handleVirtualGameObjectStepSecondary();
                    result = queryResultAux;
                    if ((result & 1) == 0) return result;
                    localDataSlot19 = 0;
                    localDataSlot20 = 0;
                    localDataSlot22 = 0;
                    Engine.executeHelperVariant19(localDataSlot19, "[", 11);
                    queryResultSlot27 = Engine.executeHelperVariant127(Memory.readInt64(workItemSlot13), 400);
                    queryResultSlot28 = Engine.executeHelperVariant127(Memory.readInt64(workItemSlot13), 400);
                    queryResultExtra = Engine.executeHelperVariant59(PointOfLossModule.staticDescriptorFourth);
                    queryResultFifth = Engine.executeHelperVariant59(PointOfLossModule.staticDescriptorFifth);
                    localData = -1;
                    queryResultSlot29 = Engine.executeHelperVariant597(localDataSlot19, queryResultSlot27, queryResultSlot28, (Memory.readInt32(workItemSlot14, 496)), (Memory.readInt32(workItemSlot14, 500)), queryResultExtra, queryResultFifth);
                    resolvedEntityNext = queryResultSlot29;
                    workItemSlot15 = workItemSlot14;
                    Memory.writeBlock128(computedMetricSlot13 + 104, simd_insert_u64(0.0, 0, PointOfLossModule.staticDescriptorEntry6));
                    local_m68 = Sexy_Delegate0.ClassDescriptor;
                    queryResultSlot30 = Engine.executeHelperVariant490(workItemSlot15, resolvedEntityNext, local_m68, computedMetricSlot13);
                    return queryResultSlot30;
                }
                queryResultSixth = Engine.executeHelperVariant76();
                if ((queryResultSixth & 1) != 0) {
                    localDataSlot19 = 0;
                    localDataSlot20 = 0;
                    localDataSlot22 = 0;
                    Engine.executeHelperVariant19(localDataSlot19, "[", 13);
                    Memory.writeBlock128(workItemTenth + 56, simd_insert_u64(0.0, 0, PointOfLossModule.staticDescriptorEntry7));
                    local_m98 = Sexy_Delegate0.ClassDescriptor;
                    queryResultSlot31 = Engine.executeHelperVariant489(workItemSlot14, localDataSlot19, local_m98, 3);
                    result = queryResultSlot31;
                    if ((localDataSlot19 & 1) == 0) return result;
                    queryResultSeventh = Memory.release(localDataSlot22);
                    return queryResultSeventh;
                }
                board = Board.getCurrent();
                rtClass = ArcadeModule.getStaticClass();
                queryResultSlot32 = Engine.executeHelperVariant334(Memory.readInt64(board, 992), rtClass);
                queryResultSlot33 = Engine.executeHelperVariant241(Memory.readInt64(workItemSlot12), 4);
                result = queryResultSlot33;
                resolvedEntityNext = queryResultSlot32;
                workItemSlot11 = computedMetricSeventh;
                stepGuardThird: {
                    if (resolvedEntityNext == 0) {
                        if (((result) & 1) != 0) {
                            localDataSlot19 = 0;
                            localDataSlot20 = 0;
                            localDataSlot22 = 0;
                            Engine.executeHelperVariant19(localDataSlot19, "[", 13);
                            Memory.writeBlock128(workItemTenth + 8, simd_insert_u64(0.0, 0, PointOfLossModule.staticDescriptorEntry7));
                            computedMetricSlot13 = Sexy_Delegate0.ClassDescriptor;
                            queryResultSlot34 = Engine.executeHelperVariant489(workItemSlot14, localDataSlot19, computedMetricSlot13, 3);
                            workItemTenth = queryResultSlot34;
                            break stepGuardThird;
                        }
                    }
                    localDataSlot19 = 0;
                    localDataSlot20 = 0;
                    localDataSlot22 = 0;
                    Engine.executeHelperVariant19(localDataSlot19, "[", 14);
                    Memory.writeBlock128(workItemSlot11 + 248, simd_insert_u64(0.0, 0, PointOfLossModule.staticDescriptorEntry7));
                    computedMetricSlot12 = Sexy_Delegate0.ClassDescriptor;
                    queryResultSlot35 = Engine.executeHelperVariant489(workItemSlot14, localDataSlot19, computedMetricSlot12, 3);
                    workItemTenth = queryResultSlot35;
                }
                queryResultEighth = Engine.executeHelperVariant143();
                queryResultSlot36 = Engine.executeHelperVariant144(queryResultEighth, "ZenGarden");
                workItemSlot12 = workItemTenth.gridItemPropsRef;
                shouldJumpStep74 = false;
                if ((queryResultSlot36 & 1) != 0) {
                    queryResultNinth = Engine.executeHelperVariant637();
                    workItemTenth = queryResultNinth;
                    if (resolvedEntityNext != 0) {
                        shouldJumpStep74 = true;
                    }
                    if (!shouldJumpStep74) {
                        if ((((workItemTenth) ^ 1) & 1) != 0) {
                            shouldJumpStep74 = true;
                        }
                        if (!shouldJumpStep74) {
                            localDataSlot19 = 0;
                            localDataSlot20 = 0;
                            localDataSlot22 = 0;
                            Engine.executeHelperVariant19(localDataSlot19, PointOfLossModule.staticDescriptorEntry8, 0);
                            Memory.writeBlock128(workItemSlot11 + 200, simd_insert_u64(0.0, 0, PointOfLossModule.staticDescriptorEntry9));
                            computedMetricSlot11 = Sexy_Delegate0.ClassDescriptor;
                            queryResultSlot37 = Engine.executeHelperVariant489(workItemSlot14, localDataSlot19, computedMetricSlot11, 8);
                            resolvedEntityNext = queryResultSlot37;
                            Engine.executeHelperVariant586(resolvedEntityNext, 3);
                            resolvedEntityNext.initializeRtClass(localDataSlot19);
                            queryResultTenth = Engine.executeHelperVariant54(PointOfLossModule.staticDescriptorFourth);
                            computedMetricSixth = simd_scvtf(Memory.readFloat32(workItemSlot14, 80));
                            computedMetricNext = (Memory.readInt32(resolvedEntityNext, 80)) - (Memory.readInt32(queryResultTenth, 76));
                            workItem = computedMetricSixth;
                            computedMetricSixth = simd_scvtf(Memory.readFloat32(workItemSlot14, 372));
                            resolvedEntityNext.setupCustomArmor(localDataSlot19, (((workItem + (localDataSlot21 * -1.35)) + computedMetricNext) + computedMetricSixth), localDataSlot20, localDataSlot21, (((workItem + (localDataSlot21 * -1.35)) + computedMetricNext) + computedMetricSixth), computedMetricSixth, Memory.readFloat32(workItemSlot14, 372));
                        }
                    }
                }
                resolvedEntityNext = Memory.readInt64(PointOfLossModule.staticDescriptorEntry10);
                if (resolvedEntityNext == 0) {
                    Memory.allocate(24);
                    FrontLawnStage.processFrontLawnStageStep();
                    resolvedEntityNext = Memory.readInt64(resolvedEntity, 3384);
                }
                queryResultSlot11 = Engine.executeHelperVariant212();
                Engine.executeHelperVariant447(resolvedEntityNext, queryResultSlot11, localDataAlt, localDataAux, localDataSlot19);
                result = Memory.readInt64(resolvedEntity, 3384);
                if (result == 0) {
                    allocatedBufferAlt = Memory.allocate(24);
                    FrontLawnStage.processFrontLawnStageStep(allocatedBufferAlt);
                    result = Memory.readInt64(resolvedEntity, 3384);
                }
                queryResultSlot38 = Engine.executeHelperVariant448(result, localDataSlot17);
                queryResultSlot12 = DangerRoomLevelDesignerModule.processDangerRoomLevelDesignerModuleStepFourth(Memory.readInt64(zombie, 992));
                resolvedEntityNext = queryResultSlot12;
                workItemTenth = queryResultSlot38;
                shouldJumpStep66 = false;
                if (localDataAux != 0) {
                    shouldJumpStep65 = false;
                    if (localDataNext > (workItemTenth)) {
                        shouldJumpStep64 = false;
                        if (resolvedEntityNext != 0) {
                            shouldJumpStep63 = false;
                            if (localDataSlot17 != 0) {
                                shouldJumpStep62 = false;
                                if ((Memory.readUint8(resolvedEntityNext, 437)) != 0) {
                                    localDataSlot12 = 0;
                                    localDataSlot14 = 0;
                                    localDataSlot16 = 0;
                                    Engine.executeHelperVariant19(localDataSlot12, "[", 17);
                                    queryResultSlot39 = Engine.executeHelperVariant127(Memory.readInt64(workItemSlot13), 400);
                                    queryResultSlot40 = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 400);
                                    queryResultSlot13 = Engine.executeHelperVariant59(PointOfLossModule.staticDescriptorFourth);
                                    Engine.executeHelperVariant59(PointOfLossModule.staticDescriptorFifth);
                                    localDataSlot18 = -1;
                                    localData = localDataFifth;
                                    queryResultSlot41 = Engine.executeHelperVariant595(localDataSlot12, (Memory.readInt32(zombie, 1284)), queryResultSlot39, queryResultSlot40, (Memory.readInt32(workItemSlot14, 496)), (Memory.readInt32(workItemSlot14, 500)), queryResultSlot13);
                                    resolvedEntity = workItemSlot14;
                                    workItemTenth = queryResultSlot41;
                                    Memory.writeBlock128(computedMetricSeventh + 152, simd_insert_u64(0.0, 0, PointOfLossModule.staticDescriptorEntry11));
                                    computedMetricTenth = Sexy_Delegate0.ClassDescriptor;
                                    Engine.executeHelperVariant490(resolvedEntity, workItemTenth, computedMetricTenth);
                                    workItemSlot13 = EngineGlobals.sexyAppInstance;
                                    workItemSlot14 = resolvedEntity;
                                    shouldJumpStep62 = true;
                                }
                                if (shouldJumpStep62) {
                                    shouldJumpStep63 = true;
                                }
                            }
                            if (shouldJumpStep63) {
                                shouldJumpStep64 = true;
                            }
                        }
                        if (shouldJumpStep64) {
                            shouldJumpStep65 = true;
                        }
                    }
                    if (shouldJumpStep65) {
                        shouldJumpStep66 = true;
                    }
                }
                if (!shouldJumpStep66) {
                    shouldJumpStep18 = false;
                    if ((Memory.readInt32(zombie, 1284)) != 0) {
                        queryResultSlot14 = Engine.executeHelperVariant143();
                        queryResultSlot42 = Engine.executeHelperVariant144(queryResultSlot14, "ReplayForAds");
                        workItemTenth = queryResultSlot42;
                        if (((workItemTenth) & 1) == 0) {
                            shouldJumpStep18 = true;
                        }
                        if (!shouldJumpStep18) {
                            localDataSlot12 = 0;
                            localDataSlot14 = 0;
                            localDataSlot16 = 0;
                            Engine.executeHelperVariant19(localDataSlot12, "[", 7);
                            Memory.writeBlock128(workItemSlot11 + 104, simd_insert_u64(0.0, 0, PointOfLossModule.staticDescriptorEntry12));
                            computedMetricNinth = Sexy_Delegate0.ClassDescriptor;
                            queryResultSlot43 = Engine.executeHelperVariant489(workItemSlot14, localDataSlot12, computedMetricNinth, 0);
                            workItemTenth = queryResultSlot43;
                            Memory.writeInt32(zombie, 1788, (Memory.readInt32(workItemTenth, 184)));
                        }
                    } else {
                        localDataSlot12 = 0;
                        localDataSlot14 = 0;
                        localDataSlot16 = 0;
                        Engine.executeHelperVariant19(localDataSlot12, "[", 7);
                        Memory.writeBlock128(workItemSlot11 + 8, simd_insert_u64(0.0, 0, PointOfLossModule.staticDescriptorSecondary));
                        computedMetricSeventh = Sexy_Delegate0.ClassDescriptor;
                        queryResultSlot44 = Engine.executeHelperVariant489(workItemSlot14, localDataSlot12, computedMetricSeventh, 0);
                        workItemTenth = queryResultSlot44;
                        Engine.executeHelperVariant586(workItemTenth, 3);
                        workItemNext = ((Memory.readInt32(workItemTenth, 80)) >= 0) ? (Memory.readInt32(workItemTenth, 80)) : ((Memory.readInt32(workItemTenth, 80)) + 1);
                        workItemAlt = ((Memory.readInt32(workItemTenth, 76)) >= 0) ? (Memory.readInt32(workItemTenth, 76)) : ((Memory.readInt32(workItemTenth, 76)) + 1);
                        queryResultSlot15 = Engine.executeHelperVariant54(PointOfLossModule.staticDescriptorFourth);
                        computedMetricAlt = (Memory.readInt32(workItemTenth, 80)) + (workItemNext >> 1);
                        workItemAux = ((Memory.readInt32(workItemTenth, 80)) + (workItemNext >> 1)) - (Memory.readInt32(queryResultSlot15, 76));
                        computedMetricFifth = simd_scvtf(Memory.readFloat32(workItemSlot14, 80));
                        computedMetricAux = ((computedMetricFifth + (computedMetricAlt * -1.35)) + workItemAux) + ((Memory.readInt32(workItemSlot14, 372)) << 1);
                        workItemTenth.setupCustomArmor(Memory.readInt32(workItemTenth, 68), computedMetricAux, ((workItemAlt >> 1) + (Memory.readInt32(workItemTenth, 76))), ((Memory.readInt32(workItemTenth, 80)) + (workItemNext >> 1)), computedMetricAux, ((Memory.readInt32(workItemSlot14, 372)) << 1), workItemAux);
                        workItemSlot14.initializeRtClass(localDataSlot12);
                        workItemExtra = ((Memory.readInt32(workItemTenth, 76)) < 0) ? ((Memory.readInt32(workItemTenth, 76)) + 3) : (Memory.readInt32(workItemTenth, 76));
                        workItemSlot14.setupCustomArmor((localDataSlot12 - (workItemExtra >> 2)), localDataSlot13, (localDataSlot14 + (workItemAlt >> 1)), localDataSlot15);
                        Engine.executeHelperVariant588(workItemTenth, localDataSixth);
                        workItemFifth = (((Memory.readInt32(workItemTenth, 80)) - localDataEighth) >= 0) ? ((Memory.readInt32(workItemTenth, 80)) - localDataEighth) : (((Memory.readInt32(workItemTenth, 80)) - localDataEighth) + 1);
                        localDataTenth = localDataSixth;
                        localDataSlot11 = localDataSeventh + (workItemAlt >> 1);
                        Engine.executeHelperVariant589(workItemTenth, localDataTenth);
                        workItemSlot13 = EngineGlobals.sexyAppInstance;
                    }
                    skipSectionStep19 = Boolean(shouldJumpStep18);
                }
                do {
                    if (!skipSectionStep19) {
                        result = Memory.readInt64(PointOfLossModule.staticDescriptorEntry13);
                    }
                    if (!skipSectionStep19) {
                        if (result == 0) {
                            allocatedBufferAux = Memory.allocate(232);
                            Engine.executeHelperVariant309(allocatedBufferAux);
                            result = Memory.readInt64(resolvedEntity, 4008);
                        }
                    }
                    if (!skipSectionStep19) {
                        computedMetricExtra = result.destroyAndFree();
                    }
                    if (!skipSectionStep19) {
                        queryResultSlot16 = Engine.executeHelperVariant143();
                    }
                    if (!skipSectionStep19) {
                        computedMetricSlot14 = "WatchAdsForPowerups";
                    }
                    if (!skipSectionStep19) {
                        queryResultSlot45 = Engine.executeHelperVariant144(queryResultSlot16, computedMetricSlot14);
                    }
                    if (!skipSectionStep19) {
                        workItemTenth = computedMetricExtra;
                    }
                    if (!skipSectionStep19) {
                        shouldJumpThird = false;
                    }
                    if (!skipSectionStep19) {
                        shouldJumpEighth = false;
                    }
                    if (!skipSectionStep19) {
                        shouldJumpStep13 = false;
                    }
                    if (!skipSectionStep19) {
                        shouldJumpStep16 = false;
                    }
                    if (!skipSectionStep19) {
                        if ((queryResultSlot45 & 1) != 0) {
                            queryResultSlot17 = Engine.executeHelperVariant400();
                            queryResultSlot18 = queryResultSlot17.handleVirtualGameObjectStepSecondary();
                            if ((queryResultSlot18 & 1) == 0) {
                                shouldJumpStep16 = true;
                            }
                            if (!shouldJumpStep16) {
                                queryResultSlot19 = Engine.executeHelperVariant670(workItemTenth);
                                queryResultSlot20 = Engine.executeHelperVariant400();
                                queryResultSlot21 = queryResultSlot20.onLevelCompleted();
                                shouldJumpSecond = false;
                                shouldJumpSeventh = false;
                                shouldJumpStep12 = false;
                                if (queryResultSlot19 <= queryResultSlot21) {
                                    queryResultSlot46 = Engine.executeHelperVariant555(workItemTenth, 22);
                                    shouldJumpFirst = false;
                                    shouldJumpSixth = false;
                                    shouldJumpStep11 = false;
                                    if ((queryResultSlot46 & 1) != 0) {
                                        DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant28(zombie, localDataSixth);
                                        workItemEighth = localDataSixth;
                                        shouldJumpFifth = false;
                                        if ((((workItemEighth & 1) == 0) ? (workItemEighth >> 1) : localDataSeventh) != 0) {
                                            if ((Memory.readUint8(resolvedEntityNext, 435)) == 0) {
                                                shouldJumpFifth = true;
                                            }
                                        }
                                        if (shouldJumpFifth) {
                                            shouldJumpSixth = true;
                                        }
                                        shouldJumpStep10 = false;
                                        if (!shouldJumpSixth) {
                                            resolvedEntity = 0;
                                            if (((workItemEighth) & 1) == 0) {
                                                shouldJumpStep10 = true;
                                            }
                                            if (!shouldJumpStep10) {
                                                shouldJumpFirst = true;
                                            }
                                        }
                                        if (shouldJumpStep10) {
                                            shouldJumpStep11 = true;
                                        }
                                    }
                                    if (shouldJumpStep11) {
                                        shouldJumpStep12 = true;
                                    }
                                    if (!shouldJumpStep12) {
                                        if (shouldJumpSixth) {
                                            shouldJumpSeventh = true;
                                        }
                                        if (!shouldJumpSeventh) {
                                            if (shouldJumpFirst) {
                                                shouldJumpSecond = true;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep12) {
                                    shouldJumpStep13 = true;
                                }
                                if (!shouldJumpStep13) {
                                    if (shouldJumpSeventh) {
                                        shouldJumpEighth = true;
                                    }
                                    if (!shouldJumpEighth) {
                                        if (shouldJumpSecond) {
                                            shouldJumpThird = true;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep19) {
                        skipSectionStep17 = Boolean(shouldJumpStep16);
                    }
                    if (!skipSectionStep19) {
                        if (!skipSectionStep17) {
                            skipSectionStep15 = Boolean(shouldJumpStep13);
                        }
                    }
                    if (!skipSectionStep19) {
                        if (!skipSectionStep17) {
                            if (!skipSectionStep15) {
                                skipSectionStep9 = Boolean(shouldJumpEighth);
                            }
                        }
                    }
                    if (!skipSectionStep19) {
                        if (!skipSectionStep17) {
                            if (!skipSectionStep15) {
                                if (!skipSectionStep9) {
                                    skipSectionFourth = Boolean(shouldJumpThird);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep19) {
                        if (!skipSectionStep17) {
                            if (!skipSectionStep15) {
                                if (!skipSectionStep9) {
                                    if (!skipSectionFourth) {
                                        resolvedEntity = 0;
                                    }
                                }
                            }
                        }
                    }
                    shouldJumpStep25 = false;
                    shouldJumpStep33 = false;
                    enterBranchStep49 = false;
                    enterBranchStep50 = false;
                    shouldJumpStep60 = false;
                    shouldJumpStep73 = false;
                    while (true) {
                        shouldJumpStep59 = false;
                        shouldJumpStep72 = false;
                        while (enterBranchStep50 || true) {
                            enterBranchStep51 = Boolean(enterBranchStep50);
                            shouldJumpStep58 = false;
                            if (enterBranchStep51 || (enterBranchStep49 || (!skipSectionStep19))) {
                                enterBranchStep52 = Boolean(enterBranchStep51);
                                shouldJumpStep57 = false;
                                if (!enterBranchStep52) {
                                    if (enterBranchStep49) {
                                        shouldJumpStep57 = true;
                                    }
                                    if (!shouldJumpStep57) {
                                        shouldJumpStep24 = false;
                                        shouldJumpStep32 = false;
                                    }
                                }
                                if (shouldJumpStep57) {
                                    shouldJumpStep58 = true;
                                }
                                if (!shouldJumpStep58) {
                                    if (enterBranchStep52 || (!skipSectionStep17)) {
                                        enterBranchStep53 = Boolean(enterBranchStep52);
                                        if (!enterBranchStep53) {
                                            shouldJumpStep23 = false;
                                            shouldJumpStep31 = false;
                                        }
                                        if (enterBranchStep53 || (!skipSectionStep15)) {
                                            enterBranchStep54 = Boolean(enterBranchStep53);
                                            if (!enterBranchStep54) {
                                                shouldJumpStep22 = false;
                                                shouldJumpStep30 = false;
                                            }
                                            if (enterBranchStep54 || (!skipSectionStep9)) {
                                                enterBranchStep55 = Boolean(enterBranchStep54);
                                                if (!enterBranchStep55) {
                                                    shouldJumpStep21 = false;
                                                    shouldJumpStep29 = false;
                                                }
                                                if (enterBranchStep55 || (!skipSectionFourth)) {
                                                    enterBranchStep56 = Boolean(enterBranchStep55);
                                                    if (!enterBranchStep56) {
                                                        shouldJumpStep20 = false;
                                                        shouldJumpStep28 = false;
                                                    }
                                                    if (enterBranchStep56 || ((localDataSlot12 & 1) != 0)) {
                                                        enterBranchStep50 = false;
                                                        enterBranchStep49 = false;
                                                        Memory.release(localDataSlot16);
                                                        if ((resolvedEntity) == 0) {
                                                            shouldJumpStep20 = true;
                                                        }
                                                        shouldJumpStep27 = false;
                                                        if (!shouldJumpStep20) {
                                                            shouldJumpStep27 = true;
                                                        }
                                                        if (shouldJumpStep27) {
                                                            shouldJumpStep28 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep28) {
                                                        shouldJumpStep29 = true;
                                                    }
                                                    if (!shouldJumpStep29) {
                                                        if (shouldJumpStep20) {
                                                            shouldJumpStep21 = true;
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep29) {
                                                    shouldJumpStep30 = true;
                                                }
                                                if (!shouldJumpStep30) {
                                                    if (shouldJumpStep21) {
                                                        shouldJumpStep22 = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep30) {
                                                shouldJumpStep31 = true;
                                            }
                                            if (!shouldJumpStep31) {
                                                if (shouldJumpStep22) {
                                                    shouldJumpStep23 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep31) {
                                            shouldJumpStep32 = true;
                                        }
                                        if (!shouldJumpStep32) {
                                            if (shouldJumpStep23) {
                                                shouldJumpStep24 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep32) {
                                        shouldJumpStep33 = true;
                                    }
                                    if (!shouldJumpStep33) {
                                        if (shouldJumpStep24) {
                                            shouldJumpStep25 = true;
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep58) {
                                shouldJumpStep59 = true;
                                break;
                            }
                            enterBranchStep34 = Boolean(shouldJumpStep33);
                            if (!enterBranchStep34) {
                                skipSectionStep26 = Boolean(shouldJumpStep25);
                            }
                            shouldJumpStep48 = false;
                            shouldJumpStep71 = false;
                            repeatStep44: while (true) {
                                if (enterBranchStep34 || (!skipSectionStep26)) {
                                    enterBranchStep35 = Boolean(enterBranchStep34);
                                    if (enterBranchStep35 || (!skipSectionStep19)) {
                                        enterBranchStep36 = Boolean(enterBranchStep35);
                                        if (enterBranchStep36 || (!skipSectionStep17)) {
                                            enterBranchStep37 = Boolean(enterBranchStep36);
                                            if (enterBranchStep37 || (!skipSectionStep15)) {
                                                enterBranchStep38 = Boolean(enterBranchStep37);
                                                if (enterBranchStep38 || (!skipSectionStep9)) {
                                                    enterBranchStep39 = Boolean(enterBranchStep38);
                                                    if (enterBranchStep39 || (!skipSectionFourth)) {
                                                        enterBranchStep40 = Boolean(enterBranchStep39);
                                                        if (enterBranchStep40 || ((resolvedEntity) != 0)) {
                                                            queryResultSlot47 = Engine.executeHelperVariant354(zombie, workItemSlot14);
                                                            workItemSlot14.initializeRtClass(localDataSlot12);
                                                            queryResultSlot47.initializeRtClass(localDataSixth);
                                                            queryResultSlot48 = Engine.executeHelperVariant127(Memory.readInt64(workItemSlot13), 10);
                                                            queryResultSlot47.initializeRtClass(localDataTenth);
                                                            queryResultSlot49 = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 20);
                                                            workItemSixth = localDataSlot12 - (((localDataSeventh >= 0) ? localDataSeventh : (localDataSeventh + 1)) >> 1);
                                                            workItemSlot14.setupCustomArmor((workItemSixth - queryResultSlot48), localDataSlot13, ((localDataSlot11 + localDataSlot14) + queryResultSlot49), localDataSlot15);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                skipSectionStep26 = false;
                                if (!skipSectionStep19) {
                                    if (!skipSectionStep17) {
                                        if (!skipSectionStep15) {
                                            if (!skipSectionStep9) {
                                                if (!skipSectionFourth) {
                                                    workItemSeventh = Memory.readInt64((Memory.readInt64(zombie, 992)) + 424) - Memory.readInt64((Memory.readInt64(zombie, 992)) + 416);
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep19) {
                                    if (!skipSectionStep17) {
                                        if (!skipSectionStep15) {
                                            if (!skipSectionStep9) {
                                                if (!skipSectionFourth) {
                                                    result = Memory.readInt64((Memory.readInt64(zombie, 992)) + 416);
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep19) {
                                    if (!skipSectionStep17) {
                                        if (!skipSectionStep15) {
                                            if (!skipSectionStep9) {
                                                if (!skipSectionFourth) {
                                                    workItemNinth = Memory.readInt64(zombie, 992);
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep19) {
                                    if (!skipSectionStep17) {
                                        if (!skipSectionStep15) {
                                            if (!skipSectionStep9) {
                                                if (!skipSectionFourth) {
                                                    resolvedEntity = (workItemSeventh >> 4) * 12297829382473034411;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep19) {
                                    if (!skipSectionStep17) {
                                        if (!skipSectionStep15) {
                                            if (!skipSectionStep9) {
                                                if (!skipSectionFourth) {
                                                    if (resolvedEntity >= 1) {
                                                        result.registerOrSerializeFields();
                                                        resolvedEntity = (resolvedEntity & 4294967295) - 1;
                                                        if (resolvedEntity != 0) {
                                                            resolvedEntityNext = 88;
                                                            do {
                                                                ((Memory.readInt64(workItemNinth, 416) + resolvedEntityNext) - 40).setupCustomArmor();
                                                                resolvedEntity = resolvedEntity - 1;
                                                                resolvedEntityNext = resolvedEntityNext + 48;
                                                            } while (resolvedEntity != 0);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep19) {
                                    if (!skipSectionStep17) {
                                        if (!skipSectionStep15) {
                                            if (!skipSectionStep9) {
                                                if (!skipSectionFourth) {
                                                    queryResultSlot22 = LevelOfTheDayEventEntry.prototype.destroy.call(localDataSlot19);
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep19) {
                                    if (!skipSectionStep17) {
                                        if (!skipSectionStep15) {
                                            if (!skipSectionStep9) {
                                                if (!skipSectionFourth) {
                                                    result = queryResultSlot22;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep19) {
                                    if (!skipSectionStep17) {
                                        if (!skipSectionStep15) {
                                            if (!skipSectionStep9) {
                                                if (!skipSectionFourth) {
                                                    return result;
                                                }
                                            }
                                        }
                                    }
                                }
                                skipSectionStep19 = false;
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep15) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFourth) {
                                                localDataSlot12 = 0;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep15) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFourth) {
                                                localDataSlot14 = 0;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep15) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFourth) {
                                                localDataSlot16 = 0;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep15) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFourth) {
                                                Engine.executeHelperVariant19(localDataSlot12, "[", 17);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep15) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFourth) {
                                                queryResultSlot50 = Engine.executeHelperVariant127(Memory.readInt64(workItemSlot13), 400);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep15) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFourth) {
                                                queryResultSlot51 = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 400);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep15) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFourth) {
                                                queryResultSlot23 = Engine.executeHelperVariant59(PointOfLossModule.staticDescriptorFourth);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep15) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFourth) {
                                                Engine.executeHelperVariant59(PointOfLossModule.staticDescriptorFifth);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep15) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFourth) {
                                                localDataSlot18 = -1;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep15) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFourth) {
                                                queryResultSlot52 = Engine.executeHelperVariant595(localDataSlot12, (Memory.readInt32(zombie, 1284)), queryResultSlot50, queryResultSlot51, (Memory.readInt32(workItemSlot14, 496)), (Memory.readInt32(workItemSlot14, 500)), queryResultSlot23);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep15) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFourth) {
                                                resolvedEntity = workItemSlot14;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep15) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFourth) {
                                                resolvedEntityNext = workItemSlot12;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep15) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFourth) {
                                                workItemTenth = queryResultSlot52;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep15) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFourth) {
                                                Memory.writeBlock128(computedMetricSeventh + 56, simd_insert_u64(0.0, 0, PointOfLossModule.staticDescriptorEntry11));
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep15) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFourth) {
                                                computedMetricEighth = Sexy_Delegate0.ClassDescriptor;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep15) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFourth) {
                                                Engine.executeHelperVariant490(resolvedEntity, workItemTenth, computedMetricEighth);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep15) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFourth) {
                                                workItemSlot13 = EngineGlobals.sexyAppInstance;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep15) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFourth) {
                                                workItemSlot14 = resolvedEntity;
                                            }
                                        }
                                    }
                                }
                                shouldJumpStep70 = false;
                                if (!skipSectionStep17) {
                                    shouldJumpStep69 = false;
                                    if (!skipSectionStep15) {
                                        shouldJumpStep68 = false;
                                        if (!skipSectionStep9) {
                                            shouldJumpStep67 = false;
                                            if (!skipSectionFourth) {
                                                shouldJumpStep67 = true;
                                            }
                                            if (shouldJumpStep67) {
                                                shouldJumpStep68 = true;
                                            }
                                        }
                                        if (shouldJumpStep68) {
                                            shouldJumpStep69 = true;
                                        }
                                    }
                                    if (shouldJumpStep69) {
                                        shouldJumpStep70 = true;
                                    }
                                }
                                if (shouldJumpStep70) {
                                    shouldJumpStep71 = true;
                                    break;
                                }
                                skipSectionStep17 = false;
                                if (!skipSectionStep15) {
                                    if (!skipSectionStep9) {
                                        if (!skipSectionFourth) {
                                            resolvedEntity = 0;
                                        }
                                    }
                                }
                                skipSectionStep15 = false;
                                shouldJumpStep43 = false;
                                shouldJumpStep47 = false;
                                do {
                                    shouldJumpStep46 = false;
                                    if (!skipSectionStep9) {
                                        shouldJumpStep45 = false;
                                        if (!skipSectionFourth) {
                                            if ((localDataSlot12 & 1) != 0) {
                                                shouldJumpStep45 = true;
                                            }
                                        }
                                        if (shouldJumpStep45) {
                                            shouldJumpStep46 = true;
                                        }
                                    }
                                    if (shouldJumpStep46) {
                                        shouldJumpStep47 = true;
                                        break;
                                    }
                                    shouldJumpStep42 = false;
                                    if (!skipSectionStep9) {
                                        shouldJumpStep41 = false;
                                        if (!skipSectionFourth) {
                                            shouldJumpStep41 = true;
                                        }
                                        if (shouldJumpStep41) {
                                            shouldJumpStep42 = true;
                                        }
                                    }
                                    if (shouldJumpStep42) {
                                        shouldJumpStep43 = true;
                                        break;
                                    }
                                    skipSectionStep9 = false;
                                    if (!skipSectionFourth) {
                                        resolvedEntity = (Memory.readUint8(resolvedEntityNext, 437)) == 0;
                                    }
                                    shouldJumpStep14 = false;
                                    if (!skipSectionFourth) {
                                        if (((workItemEighth) & 1) == 0) {
                                            shouldJumpStep14 = true;
                                        }
                                    }
                                } while (shouldJumpStep14);
                                if (shouldJumpStep47) {
                                    shouldJumpStep48 = true;
                                    break;
                                }
                                if (shouldJumpStep43) {
                                    continue repeatStep44;
                                }
                                skipSectionFourth = false;
                                Memory.release(localDataNinth);
                                if ((localDataSlot12 & 1) == 0) {
                                    continue repeatStep44;
                                }
                                break;
                            }
                            if (shouldJumpStep71) {
                                shouldJumpStep72 = true;
                                break;
                            }
                            if (shouldJumpStep48) {
                                enterBranchStep49 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep72) {
                            shouldJumpStep73 = true;
                            break;
                        }
                        if (shouldJumpStep59) {
                            shouldJumpStep60 = true;
                            break;
                        }
                        enterBranchStep50 = true; continue;
                        break;
                    }
                } while (shouldJumpStep73);
                if (shouldJumpStep60) {
                    shouldJumpStep61 = true;
                }
            }
        }
        RuntimeError.throwLengthError(localDataSlot19);
    }

    static processBoardStepVariant87(zombie) {
        let queryResult = 0, rtClass = 0, rtClassNext = 0;
        let result = 0, timeMgr = 0;
        Memory.writeUint8(zombie, 1796, 0);
        result = zombie;
        timeMgr = TimeManager.getInstance();
        Memory.writeInt32(zombie, 288, (BitUtils.toInt32Bits(timeMgr.curTime)));
        if (((Memory.readInt32(zombie, 224)) - 3) <= 1) {
            if ((Memory.readUint8(zombie, 1108)) == 0) {
                Board.processBoardStepVariant88();
                Board.processBoardStepVariant89();
            }
            Engine.executeHelperVariant344(zombie, 5);
            queryResult = Engine.executeHelperVariant683();
            if ((queryResult & 1) != 0) {
                rtClass = PlantLevelBoardDisplaySubSystem.getStaticClass();
                Board.spawnGridItemAtCell(zombie, rtClass);
            }
            rtClassNext = FamilyResistanceSubSystem.getStaticClass();
            return Board.spawnGridItemAtCell(zombie, rtClassNext);
        }
        return result;
    }

    static processPointOfLossModuleStepFifth(zombie, target) {
        let queryResult = PointOfLossModule.processLastStandMinigameModuleStepVariant17(zombie, (target & 1));
        Memory.writeUint8(zombie, 781, (target & 1));
        return queryResult;
    }

    static processLastStandMinigameModuleStepVariant17(zombie, target) {
        let rtClassNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        Memory.writeUint8(zombie, 777, (target & 1));
        workItem = target;
        workItemNext = zombie;
        if ((workItem & 1) != 0) {
            Memory.writeUint8(zombie, 778, 1);
        } else {
            Memory.writeUint8(zombie, 778, 0);
        }
        Engine.executeHelperVariant258();
        let rtClass = WaveManagerModule.getStaticClass();
        let queryResult = Engine.executeHelperVariant334(Memory.readInt64(zombie, 992), rtClass);
        result = queryResult;
        if (result != 0) {
            rtClassNext = WaveManagerModule.getStaticClass();
            queryResultNext = Engine.executeHelperVariant334(Memory.readInt64(zombie, 992), rtClassNext);
            return PointOfLossModule.processLastStandMinigameModuleStepSixth(((queryResultNext == 0) ? 0 : (queryResultNext + 24)), ((workItem) & 1));
        }
        return result;
    }

    static processLoadingLevel(zombie, target, outResult) {
        let computedMetric = 0, allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        result = zombie;
        workItem = target;
        if (workItem <= 13) {
            computedMetric = workItem;
            if (computedMetric == 0) {
                Memory.writeInt64(outResult, 0);
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeInt64(outResult, 16, 0);
                Memory.writeUint8(outResult, 14);
                Memory.writeInt64(outResult, 1, StringUtils.packAscii("Initial"));
                return result;
            }
            if (computedMetric == 1) {
                Memory.writeInt64(outResult, 0);
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeInt64(outResult, 16, 0);
                workItemNext = 24;
                workItemAlt = "LoadingLevel";
                Memory.writeUint8(outResult, (workItemNext));
                Memory.writeInt32(outResult, 9, StringUtils.packAscii("evel"));
                Memory.writeInt64(outResult, 1, Memory.readInt64(workItemAlt));
                Memory.writeUint8(outResult, 13, 0);
                return result;
            }
            if (computedMetric == 2) {
                Memory.writeInt64(outResult, 0);
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeInt64(outResult, 16, 0);
                Memory.writeUint8(outResult, 22);
                Memory.writeUint8(outResult, 11, 101);
                Memory.writeUint16(outResult, 9, 30305);
                Memory.writeInt64(outResult, 1, Memory.readInt64("LoadingSave"));
                Memory.writeUint8(outResult, 12, 0);
                return result;
            }
            if (computedMetric == 3) {
                Memory.writeInt64(outResult, 0);
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeInt64(outResult, 16, 0);
                Memory.writeUint8(outResult, 20);
                Memory.writeUint16(outResult, 9, 28530);
                Memory.writeInt64(outResult, 1, Memory.readInt64("LevelIntro"));
                Memory.writeUint8(outResult, 11, 0);
                return result;
            }
            if (computedMetric == 4) {
                Memory.writeInt64(outResult, 0);
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeInt64(outResult, 16, 0);
                workItemNext = 16;
                workItemAlt = StringUtils.packAscii("Tutorial");
                Memory.writeUint8(outResult, (workItemNext));
                Memory.writeInt64(outResult, 1, workItemAlt);
                Memory.writeUint8(outResult, 9, 0);
                return result;
            }
            if (computedMetric == 5) {
                Memory.writeInt64(outResult, 0);
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeInt64(outResult, 16, 0);
                workItemNext = 24;
                workItemAlt = "PlayingLevel";
                Memory.writeUint8(outResult, (workItemNext));
                Memory.writeInt32(outResult, 9, StringUtils.packAscii("evel"));
                Memory.writeInt64(outResult, 1, Memory.readInt64(workItemAlt));
                Memory.writeUint8(outResult, 13, 0);
                return result;
            }
            if (computedMetric == 6) {
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeInt64(outResult, 16, 0);
                Memory.writeUint8(outResult, 12);
                Memory.writeUint16(outResult, 5, 24941);
                Memory.writeInt32(outResult, 1, StringUtils.packAscii("Cine"));
                Memory.writeUint8(outResult, 7, 0);
                return result;
            }
            if (computedMetric == 7) {
                Memory.writeInt64(outResult, 16, 0);
                workItemNext = "PlayerWonOutro";
                Memory.writeUint8(outResult, 28);
                Memory.writeInt64(outResult, 7, Memory.readInt64(workItemNext, 6));
                Memory.writeInt64(outResult, 1, Memory.readInt64(workItemNext));
                Memory.writeUint8(outResult, 15, 0);
                return result;
            }
            if (computedMetric == 8) {
                Memory.writeInt64(outResult, 0);
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeInt64(outResult, 16, 0);
                allocatedBuffer = Memory.allocate(32);
                Memory.writeInt64(outResult, 16, allocatedBuffer);
                return "PlayerLostAwaitingDecision";
            }
            if (computedMetric == 9) {
                Memory.writeInt64(outResult, 0);
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeInt64(outResult, 16, 0);
                allocatedBufferNext = Memory.allocate(32);
                Memory.writeInt64(outResult, 16, allocatedBufferNext);
                return "PlayerLossAversionPlaying";
            }
            if (computedMetric == 10) {
                Memory.writeInt64(outResult, 0);
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeUint8(outResult, 30);
                Memory.writeInt64(outResult, 8, Memory.readInt64("PlayerLostOutro" + 7));
                Memory.writeInt64(outResult, 16, 0);
                Memory.writeInt64(outResult, 1, Memory.readInt64("PlayerLostOutro"));
                Memory.writeUint8(outResult, 16, 0);
                return result;
            }
            if (computedMetric == 11) {
                Memory.writeInt64(outResult, 16, 0);
                workItemNext = "SkipBasicOutro";
                Memory.writeUint8(outResult, 28);
                Memory.writeInt64(outResult, 7, Memory.readInt64(workItemNext, 6));
                Memory.writeInt64(outResult, 1, Memory.readInt64(workItemNext));
                Memory.writeUint8(outResult, 15, 0);
                return result;
            }
            if (computedMetric == 12) return Engine.executeHelperVariant725("<<unknown:%d>>", outResult);
            if (computedMetric == 13) {
                Memory.writeInt64(outResult, 0);
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeInt64(outResult, 16, 0);
                workItemNext = 16;
                workItemAlt = StringUtils.packAscii("EndLevel");
                Memory.writeUint8(outResult, (workItemNext));
                Memory.writeInt64(outResult, 1, workItemAlt);
                Memory.writeUint8(outResult, 9, 0);
                return result;
            }
            return Engine.executeHelperVariant725("<<unknown:%d>>", outResult);
        }
        return Engine.executeHelperVariant725("<<unknown:%d>>", outResult);
    }

    static processJoustGameHud(zombie) {
        let queryResultSlot65 = 0, queryResultSlot66 = 0, queryResultSlot67 = 0, queryResultSlot68 = 0, queryResultSlot69 = 0, queryResultSlot70 = 0, queryResultSlot71 = 0, queryResultSlot72 = 0, queryResultSlot73 = 0, queryResultSlot74 = 0;
        let queryResultSlot75 = 0, queryResultSlot76 = 0, queryResultSlot77 = 0, queryResultSlot78 = 0, queryResultSlot79 = 0, queryResultSlot80 = 0, queryResultSlot81 = 0, queryResultSlot82 = 0, queryResultSlot83 = 0, queryResultSlot84 = 0;
        let queryResultSlot85 = 0, queryResultSlot86 = 0, queryResultSlot87 = 0, queryResultSlot88 = 0, queryResultSlot89 = 0, queryResultSlot90 = 0, queryResultSlot91 = 0, queryResultSlot92 = 0, queryResultSlot93 = 0, queryResultSlot94 = 0;
        let queryResultSlot95 = 0, queryResultSlot96 = 0, queryResultSlot97 = 0, queryResultSlot98 = 0, queryResultSlot99 = 0, queryResultSlot134 = 0, queryResultSlot135 = 0, queryResultSlot136 = 0, queryResultSlot137 = 0, queryResultSlot138 = 0;
        let queryResultSlot139 = 0, queryResultSlot141 = 0, queryResultSlot142 = 0, queryResultSlot143 = 0, computedMetricAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, localDataSlot19 = 0, localDataSlot20 = 0, localDataSlot21 = 0, localDataSlot22 = 0, localDataSlot23 = 0, localDataSlot24 = 0, localDataSlot25 = 0, localDataSlot26 = 0, localDataSlot27 = 0, localDataSlot28 = 0, localDataSlot29 = 0;
        Board.processBoardStepSecondary(zombie);
        let queryResult = WeakRef.fromObject();
        let queryResultNext = Engine.executeHelperVariant730(queryResult, "U");
        localDataSlot11 = queryResultNext;
        let queryResultAlt = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAlt, queryResultNext);
        let queryResultAux = WeakRef.fromObject();
        let queryResultExtra = WeakRef.equals(queryResultAux, queryResultNext);
        localDataSlot12 = queryResultExtra;
        Engine.executeHelperVariant37(localDataSlot11, 1);
        let queryResultFifth = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultFifth, localDataSlot11);
        localDataSlot12 = PointOfLossModule.staticDescriptorPrimary;
        let queryResultSixth = WeakRef.fromObject();
        let queryResultSeventh = Engine.executeHelperVariant730(queryResultSixth, "U");
        localDataNinth = queryResultSeventh;
        let queryResultEighth = WeakRef.fromObject();
        WeakRef.notEquals(queryResultEighth, localDataNinth);
        let queryResultNinth = WeakRef.fromObject();
        let queryResultTenth = WeakRef.equals(queryResultNinth, localDataNinth);
        localDataTenth = queryResultTenth;
        Engine.executeHelperVariant37(localDataNinth, 1);
        let queryResultSlot11 = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultSlot11, localDataNinth);
        localDataTenth = PointOfLossModule.staticDescriptorPrimary;
        let queryResultSlot12 = WeakRef.fromObject();
        let queryResultSlot13 = Engine.executeHelperVariant730(queryResultSlot12, "U");
        localDataSeventh = queryResultSlot13;
        let queryResultSlot14 = WeakRef.fromObject();
        WeakRef.notEquals(queryResultSlot14, localDataSeventh);
        let queryResultSlot15 = WeakRef.fromObject();
        let queryResultSlot16 = WeakRef.equals(queryResultSlot15, localDataSeventh);
        localDataEighth = queryResultSlot16;
        let queryResultSlot17 = Engine.executeHelperVariant37(localDataSeventh, 0);
        let queryResultSlot18 = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultSlot18, localDataSeventh);
        localDataEighth = PointOfLossModule.staticDescriptorPrimary;
        Memory.writeUint16(queryResultSlot17, 169, 257);
        Memory.writeInt32(queryResultSlot17, 144, ((Memory.readInt32(queryResultSlot17, 144)) | 8));
        let queryResultSlot19 = WeakRef.fromObject();
        let queryResultSlot20 = Engine.executeHelperVariant730(queryResultSlot19, "U");
        localDataFifth = queryResultSlot20;
        let queryResultSlot21 = WeakRef.fromObject();
        WeakRef.notEquals(queryResultSlot21, localDataFifth);
        let queryResultSlot22 = WeakRef.fromObject();
        let queryResultSlot23 = WeakRef.equals(queryResultSlot22, localDataFifth);
        localDataSixth = queryResultSlot23;
        let queryResultSlot24 = Engine.executeHelperVariant37(localDataFifth, 0);
        let queryResultSlot25 = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultSlot25, localDataFifth);
        localDataSixth = PointOfLossModule.staticDescriptorPrimary;
        Memory.writeInt32(queryResultSlot24, 144, ((Memory.readInt32(queryResultSlot24, 144)) | 8));
        let queryResultSlot26 = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), -50);
        let queryResultSlot27 = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 0);
        let computedMetricNext = simd_insert_u32(BitUtils.toFloat32(queryResultSlot26), 1, queryResultSlot27);
        computedMetric = simd_scvtf_2s(computedMetricNext);
        let queryResultSlot28 = Engine.executeHelperVariant35(computedMetricNext);
        let queryResultSlot29 = Engine.executeHelperVariant31(queryResultSlot24);
        let vl0_43_y = (simd_lane_f32(computedMetric, 1) * queryResultSlot28) + Memory.readFloat32(queryResultSlot29, 4);
        Engine.executeHelperVariant42(queryResultSlot24, simd_pack_f32x2(((simd_lane_f32(computedMetric, 0) * queryResultSlot28) + Memory.readFloat32(queryResultSlot29)), vl0_43_y), vl0_43_y);
        let queryResultSlot30 = WeakRef.fromObject();
        let queryResultSlot31 = Engine.executeHelperVariant730(queryResultSlot30, "U");
        localDataAux = queryResultSlot31;
        let queryResultSlot32 = WeakRef.fromObject();
        WeakRef.notEquals(queryResultSlot32, localDataAux);
        let queryResultSlot33 = WeakRef.fromObject();
        let queryResultSlot34 = WeakRef.equals(queryResultSlot33, localDataAux);
        localDataExtra = queryResultSlot34;
        Engine.executeHelperVariant37(localDataAux, 0);
        let queryResultSlot35 = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultSlot35, localDataAux);
        localDataExtra = PointOfLossModule.staticDescriptorPrimary;
        let queryResultSlot36 = WeakRef.fromObject();
        let queryResultSlot37 = Engine.executeHelperVariant730(queryResultSlot36, "U");
        localDataSlot29 = queryResultSlot37;
        let queryResultSlot38 = WeakRef.fromObject();
        WeakRef.notEquals(queryResultSlot38, localDataSlot29);
        let queryResultSlot39 = WeakRef.fromObject();
        let queryResultSlot40 = WeakRef.equals(queryResultSlot39, localDataSlot29);
        localDataAlt = queryResultSlot40;
        let queryResultSlot41 = Engine.executeHelperVariant37(localDataSlot29, 0);
        let queryResultSlot42 = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultSlot42, localDataSlot29);
        localDataAlt = PointOfLossModule.staticDescriptorPrimary;
        Memory.writeInt32(queryResultSlot41, 144, ((Memory.readInt32(queryResultSlot41, 144)) | 8));
        Engine.executeHelperVariant40(queryResultSlot41, 0);
        let queryResultSlot43 = WeakRef.fromObject();
        let queryResultSlot44 = Engine.executeHelperVariant730(queryResultSlot43, "U");
        localDataSlot27 = queryResultSlot44;
        let queryResultSlot45 = WeakRef.fromObject();
        WeakRef.notEquals(queryResultSlot45, localDataSlot27);
        let queryResultSlot46 = WeakRef.fromObject();
        let queryResultSlot47 = WeakRef.equals(queryResultSlot46, localDataSlot27);
        localDataSlot28 = queryResultSlot47;
        let queryResultSlot48 = Engine.executeHelperVariant37(localDataSlot27, 0);
        let queryResultSlot49 = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultSlot49, localDataSlot27);
        localDataSlot28 = PointOfLossModule.staticDescriptorPrimary;
        Memory.writeInt32(queryResultSlot48, 144, ((Memory.readInt32(queryResultSlot48, 144)) | 8));
        let queryResultSlot50 = WeakRef.fromObject();
        let queryResultSlot51 = Engine.executeHelperVariant730(queryResultSlot50, "U");
        localDataSlot25 = queryResultSlot51;
        let queryResultSlot52 = WeakRef.fromObject();
        WeakRef.notEquals(queryResultSlot52, localDataSlot25);
        let queryResultSlot53 = WeakRef.fromObject();
        let queryResultSlot54 = WeakRef.equals(queryResultSlot53, localDataSlot25);
        localDataSlot26 = queryResultSlot54;
        let queryResultSlot55 = Engine.executeHelperVariant37(localDataSlot25, 0);
        let queryResultSlot56 = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultSlot56, localDataSlot25);
        localDataSlot26 = PointOfLossModule.staticDescriptorPrimary;
        Memory.writeInt32(queryResultSlot55, 144, ((Memory.readInt32(queryResultSlot55, 144)) | 8));
        let queryResultSlot57 = WeakRef.fromObject();
        let queryResultSlot58 = Engine.executeHelperVariant730(queryResultSlot57, "U");
        localDataSlot24 = queryResultSlot58;
        let queryResultSlot59 = WeakRef.fromObject();
        WeakRef.notEquals(queryResultSlot59, localDataSlot24);
        let queryResultSlot60 = WeakRef.fromObject();
        let queryResultSlot61 = WeakRef.equals(queryResultSlot60, localDataSlot24);
        let queryResultSlot62 = Engine.executeHelperVariant37(localDataSlot24, 0);
        let queryResultSlot63 = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultSlot63, localDataSlot24);
        Memory.writeInt32(queryResultSlot62, 144, ((Memory.readInt32(queryResultSlot62, 144)) | 8));
        let queryResultSlot64 = Board.processBoardStepVariant14();
        workItemNext = zombie;
        workItemExtra = PointOfLossModule.staticDescriptorPrimary;
        if ((queryResultSlot64 & 1) != 0) {
            queryResultSlot65 = WeakRef.fromObject();
            queryResultSlot66 = Engine.executeHelperVariant730(queryResultSlot65, "U");
            localDataSlot23 = queryResultSlot66;
            queryResultSlot67 = WeakRef.fromObject();
            WeakRef.notEquals(queryResultSlot67, localDataSlot23);
            queryResultSlot68 = WeakRef.fromObject();
            queryResultSlot69 = WeakRef.equals(queryResultSlot68, localDataSlot23);
            queryResultSlot70 = Engine.executeHelperVariant37(localDataSlot23, 0);
            queryResultSlot71 = WeakRef.fromObject();
            WeakRef.releaseHandle(queryResultSlot71, localDataSlot23);
            Memory.writeInt32(queryResultSlot70, 144, ((Memory.readInt32(queryResultSlot70, 144)) | 8));
            queryResultSlot72 = WeakRef.fromObject();
            queryResultSlot73 = Engine.executeHelperVariant730(queryResultSlot72, "U");
            localDataSlot22 = queryResultSlot73;
            queryResultSlot74 = WeakRef.fromObject();
            WeakRef.notEquals(queryResultSlot74, localDataSlot22);
            queryResultSlot75 = WeakRef.fromObject();
            queryResultSlot76 = WeakRef.equals(queryResultSlot75, localDataSlot22);
            queryResultSlot77 = Engine.executeHelperVariant37(localDataSlot22, 0);
            queryResultSlot78 = WeakRef.fromObject();
            WeakRef.releaseHandle(queryResultSlot78, localDataSlot22);
            workItemAlt = queryResultSlot77;
            workItemAux = localDataSlot22;
        } else {
            queryResultSlot79 = Board.processBoardStepVariant38();
            queryResultSlot80 = WeakRef.fromObject();
            result = queryResultSlot80;
            if ((queryResultSlot79 & 1) != 0) {
                queryResultSlot81 = Engine.executeHelperVariant730(result, "U");
                localDataSlot21 = queryResultSlot81;
                queryResultSlot82 = WeakRef.fromObject();
                WeakRef.notEquals(queryResultSlot82, localDataSlot21);
                queryResultSlot83 = WeakRef.fromObject();
                queryResultSlot84 = WeakRef.equals(queryResultSlot83, localDataSlot21);
                queryResultSlot85 = Engine.executeHelperVariant37(localDataSlot21, 0);
                queryResultSlot86 = WeakRef.fromObject();
                WeakRef.releaseHandle(queryResultSlot86, localDataSlot21);
                Memory.writeInt32(queryResultSlot85, 144, ((Memory.readInt32(queryResultSlot85, 144)) | 8));
                queryResultSlot87 = WeakRef.fromObject();
                queryResultSlot88 = Engine.executeHelperVariant730(queryResultSlot87, "U");
                localDataSlot20 = queryResultSlot88;
                queryResultSlot89 = WeakRef.fromObject();
                WeakRef.notEquals(queryResultSlot89, localDataSlot20);
                queryResultSlot90 = WeakRef.fromObject();
                queryResultSlot91 = WeakRef.equals(queryResultSlot90, localDataSlot20);
                queryResultSlot92 = Engine.executeHelperVariant37(localDataSlot20, 0);
                queryResultSlot93 = WeakRef.fromObject();
                WeakRef.releaseHandle(queryResultSlot93, localDataSlot20);
                workItemAlt = queryResultSlot92;
                workItemAux = localDataSlot20;
            } else {
                queryResultSlot94 = Engine.executeHelperVariant730(result, "U");
                localDataSlot19 = queryResultSlot94;
                queryResultSlot95 = WeakRef.fromObject();
                WeakRef.notEquals(queryResultSlot95, localDataSlot19);
                queryResultSlot96 = WeakRef.fromObject();
                queryResultSlot97 = WeakRef.equals(queryResultSlot96, localDataSlot19);
                queryResultSlot98 = Engine.executeHelperVariant37(localDataSlot19, 0);
                queryResultSlot99 = WeakRef.fromObject();
                WeakRef.releaseHandle(queryResultSlot99, localDataSlot19);
                workItemAlt = queryResultSlot98;
                workItemAux = localDataSlot19;
            }
        }
        Memory.writeInt64((workItemAux + 8), workItemExtra);
        Memory.writeInt32(workItemAlt, 144, ((Memory.readInt32(workItemAlt, 144)) | 8));
        let queryResultSlot100 = WeakRef.fromObject();
        let queryResultSlot101 = Engine.executeHelperVariant730(queryResultSlot100, "U");
        localDataSlot18 = queryResultSlot101;
        let queryResultSlot102 = WeakRef.fromObject();
        WeakRef.notEquals(queryResultSlot102, localDataSlot18);
        let queryResultSlot103 = WeakRef.fromObject();
        let queryResultSlot104 = WeakRef.equals(queryResultSlot103, localDataSlot18);
        let queryResultSlot105 = Engine.executeHelperVariant37(localDataSlot18, 0);
        let queryResultSlot106 = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultSlot106, localDataSlot18);
        Memory.writeInt32(queryResultSlot105, 144, ((Memory.readInt32(queryResultSlot105, 144)) | 8));
        let queryResultSlot107 = WeakRef.fromObject();
        let queryResultSlot108 = Engine.executeHelperVariant730(queryResultSlot107, "U");
        localDataSlot17 = queryResultSlot108;
        let queryResultSlot109 = WeakRef.fromObject();
        WeakRef.notEquals(queryResultSlot109, localDataSlot17);
        let queryResultSlot110 = WeakRef.fromObject();
        let queryResultSlot111 = WeakRef.equals(queryResultSlot110, localDataSlot17);
        Engine.executeHelperVariant37(localDataSlot17, 0);
        let queryResultSlot112 = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultSlot112, localDataSlot17);
        let queryResultSlot113 = WeakRef.fromObject();
        let queryResultSlot114 = Engine.executeHelperVariant730(queryResultSlot113, "U");
        localDataSlot16 = queryResultSlot114;
        let queryResultSlot115 = WeakRef.fromObject();
        WeakRef.notEquals(queryResultSlot115, localDataSlot16);
        let queryResultSlot116 = WeakRef.fromObject();
        let queryResultSlot117 = WeakRef.equals(queryResultSlot116, localDataSlot16);
        Engine.executeHelperVariant37(localDataSlot16, 0);
        let queryResultSlot118 = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultSlot118, localDataSlot16);
        let queryResultSlot119 = WeakRef.fromObject();
        let queryResultSlot120 = Engine.executeHelperVariant730(queryResultSlot119, "U");
        localDataSlot15 = queryResultSlot120;
        let queryResultSlot121 = WeakRef.fromObject();
        WeakRef.notEquals(queryResultSlot121, localDataSlot15);
        let queryResultSlot122 = WeakRef.fromObject();
        let queryResultSlot123 = WeakRef.equals(queryResultSlot122, localDataSlot15);
        let queryResultSlot124 = Engine.executeHelperVariant37(localDataSlot15, 0);
        let queryResultSlot125 = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultSlot125, localDataSlot15);
        Memory.writeInt32(queryResultSlot124, 144, ((Memory.readInt32(queryResultSlot124, 144)) | 8));
        let queryResultSlot126 = WeakRef.fromObject();
        let queryResultSlot127 = Engine.executeHelperVariant730(queryResultSlot126, "U");
        localDataSlot14 = queryResultSlot127;
        let queryResultSlot128 = WeakRef.fromObject();
        WeakRef.notEquals(queryResultSlot128, localDataSlot14);
        let queryResultSlot129 = WeakRef.fromObject();
        let queryResultSlot130 = WeakRef.equals(queryResultSlot129, localDataSlot14);
        let queryResultSlot131 = Engine.executeHelperVariant37(localDataSlot14, 0);
        let queryResultSlot132 = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultSlot132, localDataSlot14);
        Memory.writeInt32(queryResultSlot131, 144, ((Memory.readInt32(queryResultSlot131, 144)) | 8));
        let queryResultSlot133 = Board.processBoardStepVariant95(zombie);
        if ((queryResultSlot133 & 1) != 0) {
            queryResultSlot134 = WeakRef.fromObject();
            queryResultSlot135 = Engine.executeHelperVariant730(queryResultSlot134, "U");
            localDataSlot13 = queryResultSlot135;
            queryResultSlot136 = WeakRef.fromObject();
            WeakRef.notEquals(queryResultSlot136, queryResultSlot135);
            queryResultSlot137 = WeakRef.fromObject();
            queryResultSlot138 = WeakRef.equals(queryResultSlot137, queryResultSlot135);
            Engine.executeHelperVariant37(localDataSlot13, 0);
            queryResultSlot139 = WeakRef.fromObject();
            WeakRef.releaseHandle(queryResultSlot139, localDataSlot13);
        }
        let queryResultSlot140 = Board.processBoardStepVariant38();
        workItem = Memory.readInt64(engine.app);
        if ((queryResultSlot140 & 1) != 0) {
            queryResultSlot141 = Board.processBoardStepVariant47(workItem, "JoustGameHud");
            result = queryResultSlot141;
        } else {
            localData = 0;
            localDataNext = 0;
            localData = 14;
            queryResultSlot142 = Board.processBoardStepVariant47(workItem, computedMetricAlt);
            result = queryResultSlot142;
        }
        if ((localData & 1) != 0) {
            queryResultSlot143 = Memory.release(localDataNext);
            result = queryResultSlot143;
        }
        return result;
    }

    static processBoardStepVariant99(zombie) {
        let queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let queryResult = 0, allocatedBuffer = 0, rtClass = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0;
        result = Memory.readInt32(zombie, 1800);
        shouldJumpFourth = false;
        stepGuard: {
            shouldJumpThird = false;
            if (result != -1) {
                Board.processBoardStepVariant132(localDataAlt);
                queryResult = Engine.executeHelperVariant426();
                localData = 0;
                localDataNext = 0;
                resolvedEntity = queryResult;
                shouldJumpSecond = false;
                if ((localDataAlt & 1) == 0) {
                    localDataNext = localDataAux;
                    Memory.writeBlock128(localData, Memory.readBlock128(localDataAlt));
                } else {
                    if (workItemNext >= -16) break stepGuard;
                    shouldJumpFirst = false;
                    if (workItemNext < 23) {
                        localData = workItemNext << 1;
                        workItemAux = computedMetric | 1;
                        if (workItemNext != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                        localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                        workItemAux = allocatedBuffer;
                        Memory.copy(workItemAux, workItemAlt, workItemNext);
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeUint8(workItemAux + workItemNext, 0);
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    Board.processBoardStepVariant112(resolvedEntity, computedMetric, entityWeakRef);
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    if (resolvedEntity != 0) {
                        rtClass = ThymedEventQuest.getStaticClass();
                        isMatch = resolvedEntity.isInstanceOf(rtClass);
                        resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
                    }
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    if ((localData & 1) != 0) {
                        queryResultAlt = Memory.release(localDataNext);
                        result = queryResultAlt;
                    }
                    if (resolvedEntity != 0) {
                        queryResultAux = Board.processBoardStepVariant20(resolvedEntity);
                        queryResultTenth = Board.processBoardStepVariant131(Memory.readInt32(zombie, 1800), queryResultAux);
                        queryResultExtra = Engine.executeHelperVariant212();
                        queryResultSlot11 = Board.processBoardStepVariant121(queryResultExtra, Memory.readInt32(zombie, 1800));
                        queryResultFifth = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot44);
                        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                        result = queryResultFifth;
                        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                        resolvedEntity = queryResultTenth;
                        workItemNext = queryResultExtra;
                        workItemAlt = queryResultSlot11;
                        workItemAux = engine.messageRouter;
                        workItemExtra = Memory.readInt64(queryResultFifth);
                        workItemFifth = engine.messageRouter;
                        workItemSixth = Memory.readInt64(queryResultFifth, 8);
                        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
                            computedMetricNext = workItemAlt;
                            do {
                                queryResultSixth = workItemExtra.registerOrSerializeFields(computedMetricAlt);
                                result = queryResultSixth;
                                workItemExtra = workItemExtra + 48;
                            } while (workItemSixth != workItemExtra);
                            workItem = Memory.readInt32(workItemAux, 80);
                        }
                        Memory.writeInt32(workItemAux, 80, ((workItem) - 1));
                        if (((workItem) - 1) == 0) {
                            queryResultSeventh = MessageRouter.flushDeferred(workItemAux);
                            result = queryResultSeventh;
                        }
                        if ((workItemAlt) >= (resolvedEntity)) {
                            queryResultEighth = (Memory.readInt64(workItemFifth)).destroyAndFree(EngineGlobals.staticSlot45);
                            Memory.writeInt32((Memory.readInt64(workItemFifth)) + 80, ((Memory.readInt32((Memory.readInt64(workItemFifth)) + 80)) + 1));
                            workItem = (Memory.readInt32((Memory.readInt64(workItemFifth)) + 80)) + 1;
                            workItemAlt = Memory.readInt64(workItemFifth);
                            workItemAux = Memory.readInt64(queryResultEighth);
                            workItemExtra = Memory.readInt64(queryResultEighth, 8);
                            if (workItemAux != workItemExtra) {
                                computedMetricNext = resolvedEntity;
                                do {
                                    workItemAux.registerOrSerializeFields(computedMetricAlt);
                                    workItemAux = workItemAux + 48;
                                } while (workItemExtra != workItemAux);
                                workItem = Memory.readInt32(workItemAlt, 80);
                            }
                            Memory.writeInt32(workItemAlt, 80, ((workItem) - 1));
                            if (((workItem) - 1) == 0) {
                                MessageRouter.flushDeferred(workItemAlt);
                            }
                            queryResultSlot12 = Board.processBoardStepVariant122(workItemNext, Memory.readInt32(zombie, 1800), (resolvedEntity));
                            result = queryResultSlot12;
                        }
                    }
                    if ((localDataAlt & 1) != 0) {
                        queryResultNinth = Memory.release(localDataAux);
                        result = queryResultNinth;
                    }
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                return result;
            }
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processUISunBank() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0;
        let queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultSlot19 = 0, queryResultSlot20 = 0;
        let queryResultSlot21 = 0, queryResultSlot22 = 0, queryResultSlot23 = 0, queryResultSlot24 = 0, queryResultSlot25 = 0, queryResultSlot26 = 0, queryResultSlot27 = 0, queryResultSlot28 = 0, queryResultSlot29 = 0, queryResultSlot30 = 0;
        let queryResultSlot31 = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        Memory.writeFloat64(localDataSeventh, 1.5e-323);
        workItemNext = Memory.readInt64(PointOfLossModule.staticDescriptorPrimary);
        workItemAlt = Memory.readInt64(PointOfLossModule.staticDescriptorPrimary + 8);
        if (workItemNext != workItemAlt) {
            do {
                Board.processBoardStepVariant62(localDataSeventh, workItemNext);
                workItemNext = workItemNext + 24;
            } while (workItemAlt != workItemNext);
        }
        localDataNext = 0;
        localDataAux = 0;
        localDataSixth = 0;
        localDataNext = 26;
        localDataFifth = 0;
        let queryResult = Board.processBoardStepVariant62(localDataSeventh, localDataNext);
        result = queryResult;
        if ((localDataNext & 1) != 0) {
            queryResultNext = Memory.release(localDataSixth);
            result = queryResultNext;
        }
        if (localDataEighth >= 1) {
            queryResultAlt = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 129);
            queryResultAux = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 242);
            queryResultExtra = Engine.executeHelperVariant36("UISunBank");
            workItemNext = queryResultAlt;
            workItemAlt = queryResultAux;
            workItemAux = queryResultExtra;
            workItemExtra = Memory.readInt32((Memory.readInt64(engine.app)) + 1820);
            workItemSixth = EngineGlobals.sexyAppInstance;
            if (workItemAux != 0) {
                Engine.executeHelperVariant29(workItemAux, localDataNext);
                workItemNext = localDataAux + localDataNext;
            }
            computedMetric = "UICoinBank";
            queryResultFifth = Engine.executeHelperVariant36(computedMetric);
            workItemAux = queryResultFifth;
            if (workItemAux != 0) {
                Engine.executeHelperVariant29(workItemAux, localDataNext);
                workItem = localDataNext;
            } else {
                workItem = (workItemExtra) - (workItemAlt);
            }
            queryResultSixth = Engine.executeHelperVariant127(Memory.readInt64(workItemSixth), ((localDataEighth << 3) + 8));
            workItemAlt = (workItem) - (workItemNext);
            workItemExtra = ((workItem) - (workItemNext)) - queryResultSixth;
            workItemFifth = 0;
            if (localDataEighth >= 1) {
                workItemAux = 0;
                do {
                    queryResultSeventh = Board.processBoardStepVariant64(localDataSeventh, (workItemAux));
                    workItemAux = (workItemAux) + 1;
                    workItemFifth = (Memory.readInt32(queryResultSeventh, 96)) + (workItemFifth);
                } while (workItemAux < localDataEighth);
            }
            workItemExtra = (workItemExtra) - (workItemFifth);
            if (workItemExtra < 0) {
                localDataNext = 0;
                localDataAux = 0;
                localDataSixth = 0;
                localDataNext = 26;
                localDataFifth = 0;
                queryResultEighth = Engine.executeHelperVariant36(localDataNext);
                workItemAux = queryResultEighth;
                Memory.writeInt32(workItemAux, 96, ((workItemExtra) + (workItemAux.facingDirection)));
                computedMetric = "UIBossProgressBar";
                queryResultNinth = Engine.executeHelperVariant36(computedMetric);
                workItemExtra = queryResultNinth;
                if (workItemExtra != 0) {
                    Memory.writeInt32(workItemExtra, 96, (workItemAux.facingDirection));
                }
                computedMetric = "UIBeghouledProgressBar";
                queryResultTenth = Engine.executeHelperVariant36(computedMetric);
                workItemExtra = queryResultTenth;
                if (workItemExtra != 0) {
                    Memory.writeInt32(workItemExtra, 96, (workItemAux.facingDirection));
                }
                computedMetric = "UIRiftBossProgressBar";
                queryResultSlot11 = Engine.executeHelperVariant36(computedMetric);
                workItemExtra = queryResultSlot11;
                if (workItemExtra != 0) {
                    queryResultSlot12 = Engine.executeHelperVariant127(Memory.readInt64(workItemSixth), 30);
                    Memory.writeInt32(workItemExtra, 96, ((workItemAux.facingDirection) - queryResultSlot12));
                }
            }
            if (localDataEighth >= 1) {
                workItemAux = 0;
                workItemFifth = 1;
                workItemSeventh = 16;
                do {
                    queryResultSlot13 = Board.processBoardStepVariant64(localDataSeventh, (workItemAux));
                    localDataNext = 0;
                    localDataAux = 0;
                    localDataSixth = 0;
                    localDataNext = workItemSeventh;
                    localDataExtra = 0;
                    queryResultSlot14 = Engine.executeHelperVariant36(localDataNext);
                    Board.processBoardStep(queryResultSlot13, queryResultSlot14);
                    workItemExtra = queryResultSlot13;
                    Memory.writeInt32(workItemExtra, 104, (workItemFifth));
                    Engine.executeHelperVariant30(workItemExtra);
                    Memory.writeInt32(workItemExtra, 108, (workItemFifth));
                    Engine.executeHelperVariant30(workItemExtra);
                    workItemAux = (workItemAux) + 1;
                } while (workItemAux < localDataEighth);
            }
            queryResultSlot15 = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 8);
            Board.processBoardStepVariant63(localDataSeventh, 0, (workItemNext), 0, queryResultSlot15, 0, (workItemAlt));
            localDataNext = 0;
            localDataAux = 0;
            localDataSixth = 0;
            localDataNext = 26;
            localDataFifth = 0;
            queryResultSlot16 = Engine.executeHelperVariant36(localDataNext);
            result = queryResultSlot16;
            workItemNext = queryResultSlot16;
            workItemSixth = EngineGlobals.sexyAppInstance;
            if ((localDataNext & 1) != 0) {
                queryResultSlot17 = Memory.release(localDataSixth);
                result = queryResultSlot17;
            }
            if (workItemNext != 0) {
                computedMetric = "UIBossProgressBar";
                queryResultSlot18 = Engine.executeHelperVariant36(computedMetric);
                workItemAlt = queryResultSlot18;
                if (workItemAlt != 0) {
                    queryResultSlot19 = Engine.executeHelperVariant31(workItemNext);
                    Engine.executeHelperVariant42(workItemAlt, Memory.readFloat64(queryResultSlot19), Memory.readFloat32(queryResultSlot19, 4));
                    localDataNext = 0;
                    localDataAux = 0;
                    localDataSixth = 0;
                    localDataNext = 16;
                    localDataExtra = 0;
                    queryResultSlot20 = Engine.executeHelperVariant36(localDataNext);
                    Board.processBoardStep(workItemAlt, queryResultSlot20);
                    Memory.writeInt32(workItemAlt, 104, 1);
                    Engine.executeHelperVariant30(workItemAlt);
                    Memory.writeInt32(workItemAlt, 108, 1);
                    Engine.executeHelperVariant30(workItemAlt);
                }
                localDataNext = 0;
                localDataAux = 0;
                localDataSixth = 0;
                localDataNext = 42;
                Memory.writeBlock128(localData, Memory.readBlock128("UIRiftBossProgressBar"));
                computedMetric = "UIRiftBossProgressBar";
                queryResultSlot21 = Engine.executeHelperVariant36(computedMetric);
                workItemAlt = queryResultSlot21;
                if (workItemAlt != 0) {
                    queryResultSlot22 = Engine.executeHelperVariant31(workItemNext);
                    Engine.executeHelperVariant42(workItemAlt, Memory.readFloat64(queryResultSlot22), Memory.readFloat32(queryResultSlot22, 4));
                    localDataNext = 0;
                    localDataAux = 0;
                    localDataSixth = 0;
                    localDataNext = 16;
                    localDataExtra = 0;
                    queryResultSlot23 = Engine.executeHelperVariant36(localDataNext);
                    Board.processBoardStep(workItemAlt, queryResultSlot23);
                    Memory.writeInt32(workItemAlt, 104, 1);
                    Engine.executeHelperVariant30(workItemAlt);
                    Memory.writeInt32(workItemAlt, 108, 1);
                    Engine.executeHelperVariant30(workItemAlt);
                    queryResultSlot24 = Engine.executeHelperVariant36(localDataNext);
                    workItemAlt = queryResultSlot24;
                    queryResultSlot25 = Engine.executeHelperVariant127(Memory.readInt64(workItemSixth), -50);
                    queryResultSlot26 = Engine.executeHelperVariant127(Memory.readInt64(workItemSixth), -6);
                    Engine.executeHelperVariant42(workItemAlt, queryResultSlot25, queryResultSlot26);
                    localDataNext = 0;
                    localDataAux = 0;
                    localDataSixth = 0;
                    localDataNext = 42;
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(localData));
                    queryResultSlot27 = Engine.executeHelperVariant36(localDataNext);
                    Board.processBoardStep(workItemAlt, queryResultSlot27);
                    Memory.writeInt32(workItemAlt, 104, 1);
                    Engine.executeHelperVariant30(workItemAlt);
                    Memory.writeInt32(workItemAlt, 108, 1);
                    Engine.executeHelperVariant30(workItemAlt);
                }
                computedMetric = "UIBeghouledProgressBar";
                queryResultSlot28 = Engine.executeHelperVariant36(computedMetric);
                result = queryResultSlot28;
                workItemAlt = queryResultSlot28;
                if (workItemAlt != 0) {
                    queryResultSlot29 = Engine.executeHelperVariant31(workItemNext);
                    Engine.executeHelperVariant42(workItemAlt, Memory.readFloat64(queryResultSlot29), Memory.readFloat32(queryResultSlot29, 4));
                    localDataNext = 0;
                    localDataAux = 0;
                    localDataSixth = 0;
                    localDataNext = 16;
                    localDataExtra = 0;
                    queryResultSlot30 = Engine.executeHelperVariant36(localDataNext);
                    Board.processBoardStep(workItemAlt, queryResultSlot30);
                    Memory.writeInt32(workItemAlt, 104, 1);
                    Engine.executeHelperVariant30(workItemAlt);
                    Memory.writeInt32(workItemAlt, 108, 1);
                    queryResultSlot31 = Engine.executeHelperVariant30(workItemAlt);
                    result = queryResultSlot31;
                }
            }
        }
        return result;
    }

    static processPointOfLossModuleStepSixth(zombie) {
        Engine.executeHelperVariant355(zombie);
        return Engine.executeHelperVariant344(zombie, 8);
    }

    static processPointOfLossModuleStepSeventh(zombie) {
        Engine.executeHelperVariant355(zombie);
        return Engine.executeHelperVariant344(zombie, 9);
    }

    static processJoustPointOfLossModuleStepFifth(zombie) {
        return PointOfLossModule.processGemQuickStore(Memory.readInt64(engine.app), zombie, 0);
    }

    static processBoardStepVariant110(zombie) {
        let computedMetric = 0, resolvedEntity = 0, computedMetricNext = 0, workItem = 0;
        computedMetric = zombie.positionZ;
        computedMetricNext = zombie.gridCol;
        if (computedMetric != computedMetricNext) {
            workItem = 0;
            do {
                resolvedEntity = WeakRef.resolve(computedMetric);
                if ((Memory.readUint8(resolvedEntity, 120)) != 0) {
                    resolvedEntity = WeakRef.resolve(computedMetric);
                    Memory.writeUint8(resolvedEntity, 120, 0);
                    workItem = 1;
                }
                computedMetric = computedMetric + 8;
            } while (computedMetricNext != computedMetric);
            return (workItem) & 1;
        }
        workItem = 0;
        return (workItem) & 1;
    }

    static processBoardStepVariant111(target) {
        let allocatedBuffer = 0, queryResult = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        workItem = target;
        if (workItem != 0) {
            result = Memory.readInt64(PointOfLossModule.staticDescriptorPrimary);
            if (result == 0) {
                Memory.allocate(88);
                Engine.executeHelperVariant661();
                result = Memory.readInt64(workItemNext, 3328);
            }
            Engine.executeHelperVariant662(result, target, PointOfLossModule.staticDescriptorSecondary, computedMetric);
            result = Memory.readInt64(workItemNext, 3328);
            if (result == 0) {
                allocatedBuffer = Memory.allocate(88);
                Engine.executeHelperVariant661(allocatedBuffer);
                result = Memory.readInt64(workItemNext, 3328);
            }
            queryResult = Engine.executeHelperVariant663(result, computedMetric);
            workItem = queryResult;
        }
        return (workItem) & 1;
    }

    static processPointOfLossModuleStepEighth(zombie, target) {
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let workItemFifth = ((Memory.readInt32(zombie, 300)) < target) ? (Memory.readInt32(zombie, 300)) : target;
        Memory.writeInt32(zombie, 300, ((Memory.readInt32(zombie, 300)) - workItemFifth));
        let queryResult = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot161);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = Memory.readInt64(queryResult);
        workItemAux = workItemFifth;
        workItemExtra = Memory.readInt64(queryResult, 8);
        if (workItemAlt != workItemExtra) {
            workItemAux = -(workItemAux);
            do {
                workItemAlt.registerOrSerializeFields((workItemAux), 0);
                workItemAlt = workItemAlt + 48;
            } while (workItemExtra != workItemAlt);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            MessageRouter.flushDeferred(workItemNext);
        }
        if (Memory.readInt64(PointOfLossModule.staticDescriptorPrimary) == 0) {
            Memory.allocate(232);
            Engine.executeHelperVariant309();
        }
        return Engine.executeHelperVariant310();
    }

    static processBoardStepVariant127(zombie, target) {
        let allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, allocatedBufferNext = 0, queryResultSixth = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Engine.executeHelperVariant710(target, localData);
        workItem = zombie;
        workItemNext = target;
        if (Memory.readInt64(PointOfLossModule.staticDescriptorPrimary) == 0) {
            allocatedBuffer = Memory.allocate(232);
            Engine.executeHelperVariant309(allocatedBuffer);
        }
        let queryResult = Board.processBoardStepVariant57();
        stepGuard: {
            if ((queryResult & 1) != 0) {
                queryResultNext = Engine.executeHelperVariant656();
                queryResultAlt = Board.processBoardStepVariant113(queryResultNext, target, localDataAlt, localDataAux);
                if ((queryResultAlt & 1) == 0) break stepGuard;
                queryResultAux = Board.processBoardStepVariant138(zombie, localDataAux, localDataAlt);
                result = queryResultAux;
                if (result == 0) break stepGuard;
                Memory.writeInt32(result, 12, ((Memory.readInt32(result, 12)) + 1));
                if (Memory.readInt64(PointOfLossModule.staticDescriptorPrimary) != 0) {
                    queryResultExtra = Engine.executeHelperVariant310();
                    result = queryResultExtra;
                    if ((localData & 1) != 0) {
                    queryResultFifth = Memory.release(localDataNext);
                    result = queryResultFifth;
                    }
                    return result;
                }
                allocatedBufferNext = Memory.allocate(232);
                Engine.executeHelperVariant309(allocatedBufferNext);
                queryResultExtra = Engine.executeHelperVariant310();
                result = queryResultExtra;
                if ((localData & 1) != 0) {
                queryResultFifth = Memory.release(localDataNext);
                result = queryResultFifth;
                }
                return result;
            }
            queryResultSixth = Board.processBoardStepVariant120(localData, (zombie + 440));
            result = queryResultSixth;
            workItem = zombie + 440;
            if ((result & BitUtils.bitMask(31)) == 0) {
                computedMetric = Memory.readInt32((Memory.readInt64(workItem) + (result * 48)) + 16);
                Memory.writeInt32((Memory.readInt64(workItem) + (result * 48)) + 16, (computedMetric + 1));
            }
        }
        if (Memory.readInt64(PointOfLossModule.staticDescriptorPrimary) == 0) {
            allocatedBufferNext = Memory.allocate(232);
            Engine.executeHelperVariant309(allocatedBufferNext);
        }
        queryResultExtra = Engine.executeHelperVariant310();
        result = queryResultExtra;
        if ((localData & 1) != 0) {
            queryResultFifth = Memory.release(localDataNext);
            result = queryResultFifth;
        }
        return result;
    }

}
