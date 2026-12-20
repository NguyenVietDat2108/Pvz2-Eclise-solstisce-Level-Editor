/**
 * JoustPointOfLossModule extends PointOfLossModule
 * Hierarchy: JoustPointOfLossModule -> PointOfLossModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class JoustPointOfLossModule extends PointOfLossModule {
    constructor() {
        super();
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!JoustPointOfLossModule._cachedRtClass) {
            JoustPointOfLossModule._cachedRtClass = RtClass.create("JoustPointOfLossModule", PointOfLossModule.getStaticClass());
            JoustPointOfLossModule.registerReflection();
        }
        return JoustPointOfLossModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onFlagWaveTriggered() {
        let queryResult = 0, isMatch = 0;
        let result = 0, workItem = 0;
        workItem = this.cachedHandle;
        if (workItem != 0) {
            queryResult = JoustPointOfLossModule.getStaticClassVariant6();
            isMatch = workItem.isInstanceOf(queryResult);
            result = ((isMatch & 1) != 0) ? workItem : 0;
        } else {
            result = 0;
        }
        return JoustPointOfLossModule.processJoustPointOfLossConfirmDialog(result, 1);
    }

    configureStageEnvironment() {
        let workItem = 0;
        let queryResult = Engine.executeHelperVariant143();
        let queryResultNext = Engine.executeHelperVariant144(queryResult, "JoustShowInGamePointOfLoss");
        workItem = queryResultNext;
        return (workItem) & 1;
    }

    canSpawnWaveEntity() {
        let workItem = 0, allocatedBuffer = 0, workItemNext = 0, queryResult = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, resolvedEntity = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResultNext = super.canSpawnWaveEntity();
        if ((queryResultNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(this.propertySheetPtr);
            if (resolvedEntity != 0) {
                workItemSeventh = rt_dynamic_cast<JoustPointOfLossModuleProperties>resolvedEntity;
            } else {
                workItemSeventh = 0;
            }
            localData = 0;
            localDataNext = 0;
            localDataAlt = 0;
            workItem = ((Memory.readInt64(workItemSeventh, 144) - Memory.readInt64(workItemSeventh, 136)) >> 2) >> 62;
            result = Memory.readInt64(workItemSeventh, 144) - Memory.readInt64(workItemSeventh, 136);
            workItemFifth = (Memory.readInt64(workItemSeventh, 144) - Memory.readInt64(workItemSeventh, 136)) >> 2;
            if (workItem == 0) {
                allocatedBuffer = Memory.allocate(result);
                localDataNext = allocatedBuffer + (workItemFifth << 2);
                workItemAux = Memory.readInt64(workItemSeventh, 136);
                resolvedEntity = allocatedBuffer;
                workItemFifth = Memory.readInt64(workItemSeventh, 144) - Memory.readInt64(workItemSeventh, 136);
                if ((Memory.readInt64(workItemSeventh, 144) - workItemAux) >= 1) {
                    Memory.copy(resolvedEntity, workItemAux, workItemFifth);
                    localData = resolvedEntity + workItemFifth;
                    workItemExtra = resolvedEntity + workItemFifth;
                } else {
                    workItemExtra = resolvedEntity;
                }
                workItemNext = (this.purchaseCount < (((workItemExtra - resolvedEntity) >> 2) - 1)) ? this.purchaseCount : (((workItemExtra - resolvedEntity) >> 2) - 1);
                JoustPointOfLossModule.processJoustPointOfLossModuleStepSecondary();
                queryResult = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot129);
                Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                workItemExtra = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                workItemAlt = resolvedEntity;
                resolvedEntity = engine.messageRouter;
                workItemFifth = Memory.readInt32(workItemAlt + (((this.purchaseCount > 0) ? workItemNext : 0) << 2));
                workItemSixth = Memory.readInt64(queryResult);
                workItemEighth = Memory.readInt64(queryResult, 8);
                if (workItemSixth != workItemEighth) {
                    do {
                        workItemSixth.registerOrSerializeFields(1, 0, (workItemFifth));
                        workItemSixth = workItemSixth + 48;
                    } while (workItemEighth != workItemSixth);
                    workItemExtra = Memory.readInt32(resolvedEntity, 80);
                }
                Memory.writeInt32(resolvedEntity, 80, ((workItemExtra) - 1));
                if (((workItemExtra) - 1) == 0) {
                    MessageRouter.flushDeferred(resolvedEntity);
                }
                this.processJoustPointOfLossModuleStepEighth(Memory.readFloat32(workItemSeventh, 168));
                this.processJoustPointOfLossModuleStepVariant9();
                result = localDataAlt;
                if (result != 0) {
                    localData = result;
                    Memory.release(result);
                }
                result = 1;
            }
            RuntimeError.throwLengthError(localDataAlt);
        }
    }

    handleVirtualJoustPointOfLoss() {
        let queryResult = JoustPointOfLossModule.processJoustPointOfLossModuleStepFifth("JoustPointOfLoss");
        return queryResult;
    }

    handleVirtualJoustPointOfLossModuleStep() {
        let allocatedBuffer = Memory.allocate(528);
        let queryResult = JoustPointOfLossModule.processJoustPointOfLossModuleStepSixth();
        this.cachedHandle = allocatedBuffer;
        return queryResult;
    }

    handleVirtualJoustPointOfLossModuleStepSecondary() {
        let queryResult = 0, isMatch = 0, queryResultNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0;
        workItemNext = this.cachedHandle;
        if (workItemNext != 0) {
            queryResult = JoustPointOfLossModule.getStaticClassVariant6();
            isMatch = workItemNext.isInstanceOf(queryResult);
            workItemNext = ((isMatch & 1) != 0) ? workItemNext : 0;
        }
        let workItemAlt = std_function_func_JoustPointOfLossModule_onSetupComplete_0_std_allocator_JoustPointOfLossModule_onSetupComplete_0_void.ClassDescriptor;
        JoustPointOfLossModule.processJoustPointOfLossModuleStepSeventh(workItemNext, computedMetric);
        result = localData;
        if (computedMetric != result) {
            if (result == 0) {
                queryResultNext = JoustPointOfLossModule.processJoustPointOfLossConfirmDialog(workItemNext, 0);
                return queryResultNext;
            }
            workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            FunctionPointer.invoke(workItem)(result);
            queryResultNext = JoustPointOfLossModule.processJoustPointOfLossConfirmDialog(workItemNext, 0);
            return queryResultNext;
        }
        workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
        FunctionPointer.invoke(workItem)(result);
        queryResultNext = JoustPointOfLossModule.processJoustPointOfLossConfirmDialog(workItemNext, 0);
        return queryResultNext;
    }

    getAsJoustPointOfLossModuleProperties(target) {
        let queryResult = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0;
        workItemNext = target;
        if (workItemNext == 0) {
            JoustPointOfLossModule.processJoustPointOfLossModuleStepSecondary();
            queryResult = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot129);
            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
            workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
            resolvedEntity = engine.messageRouter;
            workItemAlt = Memory.readInt64(queryResult);
            workItemAux = Memory.readInt64(queryResult, 8);
            if (workItemAlt != workItemAux) {
                do {
                    workItemAlt.registerOrSerializeFields(1, 1, 0);
                    workItemAlt = workItemAlt + 48;
                } while (workItemAux != workItemAlt);
                workItem = Memory.readInt32(resolvedEntity, 80);
            }
            Memory.writeInt32(resolvedEntity, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                MessageRouter.flushDeferred(resolvedEntity);
            }
            resolvedEntity = WeakRef.resolve(this.propertySheetPtr);
            if (resolvedEntity != 0) {
                resolvedEntity = rt_dynamic_cast<JoustPointOfLossModuleProperties>resolvedEntity;
            }
            this.processJoustPointOfLossModuleStepEighth(Memory.readFloat32(resolvedEntity, 172));
        }
        let queryResultNext = super.handleVirtualPointOfLossModuleStepFifth(workItemNext);
        return queryResultNext;
    }

    static getStaticClass() {
        if (!AdaptorPointOfLossDialog._cachedRtClass) {
            AdaptorPointOfLossDialog._cachedRtClass = RtClass.create("AdaptorPointOfLossDialog", PointOfLossModule.getStaticClass());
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

    static getStaticClassVariant2() {
        if (!PointOfLossModuleProperties._cachedRtClass) {
            PointOfLossModuleProperties._cachedRtClass = RtClass.create("PointOfLossModuleProperties", PointOfLossModule.getStaticClass());
            PointOfLossModuleProperties.registerReflection();
        }
        return PointOfLossModuleProperties._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PointOfLossModuleProperties", 168);
        }
    }

    static getStaticClassVariant3() {
        if (!PointOfLossModule._cachedRtClass) {
            PointOfLossModule._cachedRtClass = RtClass.create("PointOfLossModule", PointOfLossModule.getStaticClass());
            PointOfLossModule.registerReflection();
        }
        return PointOfLossModule._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PointOfLossModule", 40);
        }
    }

    processJoustPointOfLossModuleStepSecondary() {
        let queryResult = 0;
        let result = 0, workItem = 0;
        result = this;
        workItem = Memory.readInt64(JoustPointOfLossModule.staticDescriptorPrimary);
        if (workItem == 0) {
            Memory.allocate(584);
            queryResult = Engine.executeHelperVariant217();
            result = queryResult;
            workItem = Memory.readInt64(JoustPointOfLossModule.staticDescriptorPrimary);
        }
        Memory.writeInt32(workItem, 488, ((Memory.readInt32(workItem, 488)) + 1));
        return result;
    }

    static getStaticClassVariant4() {
        if (!BoardTimer._cachedRtClass) {
            BoardTimer._cachedRtClass = RtClass.create("BoardTimer", PointOfLossModule.getStaticClass());
            BoardTimer.registerReflection();
        }
        return BoardTimer._cachedRtClass;
    }

    static processJoustPointOfLossModuleStepTertiary(zombie, target, duration) {
        let shouldJumpFirst = false;
        let workItem = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        let computedMetricAux = simd_pack_f32x2((duration + zombie.prevPositionY), (duration + zombie.velocityX));
        Memory.writeFloat32(zombie, 52, (duration + zombie.prevPositionY));
        Memory.writeFloat32(zombie, 56, (duration + zombie.velocityX));
        result = zombie;
        computedMetricAlt = computedMetricAux;
        if ((target & 1) != 0) {
            Memory.writeInt32(result, 24, 10.0);
            workItemNext = -1;
            workItemAlt = JoustPointOfLossModule.staticDescriptorPrimary + 24;
            do {
                workItemNext = (workItemNext) + 1;
                workItem = workItemAlt;
                workItemAlt = workItemAlt + 32;
                computedMetricNext = Memory.readFloat32(workItem);
                shouldJumpFirst = false;
                if (computedMetric > 0.0) {
                    computedMetricNext = simd_scvtf(computedMetricNext);
                    if (computedMetric <= computedMetricNext) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
            Memory.writeInt32(result, 28, (workItemNext));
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

    static getStaticClassVariant5() {
        if (!JoustGameModule._cachedRtClass) {
            JoustGameModule._cachedRtClass = RtClass.create("JoustGameModule", PointOfLossModule.getStaticClass());
            JoustGameModule.registerReflection();
        }
        return JoustGameModule._cachedRtClass;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("JoustGameModule", 64);
        }
    }

    static processJoustPointOfLossModuleStepFourth(duration) {
        let board = Board.getCurrent();
        let queryResult = JoustPointOfLossModule.getStaticClassVariant4();
        let queryResultNext = Engine.executeHelperVariant334(Memory.readInt64(board, 992), queryResult);
        return JoustPointOfLossModule.processJoustPointOfLossModuleStepTertiary(queryResultNext, 1, duration);
    }

    static processJoustPointOfLossModuleStepFifth(zombie) {
        return JoustPointOfLossModule.processGemQuickStore(Memory.readInt64(engine.app), zombie, 0);
    }

    getStaticClassVariant6() {
        if (!AdaptorJoustPointOfLossDialog._cachedRtClass) {
            AdaptorJoustPointOfLossDialog._cachedRtClass = RtClass.create("AdaptorJoustPointOfLossDialog", PointOfLossModule.getStaticClass());
            AdaptorJoustPointOfLossDialog.registerReflection();
        }
        return AdaptorJoustPointOfLossDialog._cachedRtClass;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("AdaptorJoustPointOfLossDialog", 528);
        }
    }

    static processJoustPointOfLossModuleStepSixth(zombie) {
        let queryResult = JoustPointOfLossModule.processJoustPointOfLossModuleStep(zombie);
        let computedMetric = simd_insert_u64(BitUtils.toFloat64(AdaptorJoustPointOfLossDialog.ClassDescriptor + 856), 1, (AdaptorJoustPointOfLossDialog.ClassDescriptor + 944));
        Memory.writeInt64(zombie, AdaptorJoustPointOfLossDialog.ClassDescriptor);
        Memory.writeBlock128(zombie + 184, computedMetric);
        Memory.writeInt64(zombie, 512, 0);
        return queryResult;
    }

    static processJoustPointOfLossConfirmDialog(zombie, target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        result = zombie;
        workItem = target;
        workItemAlt = Memory.readInt64(zombie, 232);
        if (Memory.readInt64(result, 232) != 0) {
            queryResult = Engine.executeHelperVariant566(workItemAlt, "JoustPointOfLossConfirmDialog");
            workItemNext = queryResult;
            queryResultNext = Engine.executeHelperVariant566(workItemAlt, "JoustPointOfLossDialog");
            result = queryResultNext;
            workItemAlt = queryResultNext;
            if (workItemNext != 0) {
                workItemAlt.isTargetableOnBoard((~(workItem)) & 1);
                queryResultAlt = workItemNext.isTargetableOnBoard((workItem) & 1);
                result = queryResultAlt;
            }
            if (((workItem) & 1) != 0) {
                Memory.writeUint8(zombie, 281, 1);
            }
        }
        return result;
    }

    static processDialogDescriptionConfirm(zombie, duration) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localData = 0;
        localDataNext = 0;
        localDataAlt = 0;
        Engine.executeHelperVariant19(localData, "[", 41);
        Engine.executeHelperVariant726("%", duration, localDataFifth);
        Engine.executeHelperVariant703(localData, "{", localDataFifth, localDataAux);
        localData = 0;
        localDataNext = 0;
        localDataAlt = 0;
        let queryResult = Engine.executeHelperVariant186(zombie, localData, localDataAux);
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataAlt);
            result = queryResultNext;
        }
        if ((localDataAux & 1) != 0) {
            queryResultAlt = Memory.release(localDataExtra);
            result = queryResultAlt;
        }
        return result;
    }

    static processJoustPointOfLossModuleStepSeventh(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0;
        workItem = target;
        workItemNext = target.positionZ;
        workItemAlt = zombie + 480;
        stepGuard: {
            if (workItem.positionZ != 0) {
                if (workItem == workItemNext) {
                    localData = computedMetric;
                    workItemNext.destroyAndFree(computedMetric);
                    break stepGuard;
                }
                queryResult = workItemNext.destroy();
                localData = queryResult;
            } else {
                localData = 0;
            }
        }
        Engine.executeHelperVariant129(computedMetric, workItemAlt);
        result = localData;
        if (computedMetric != result) {
            if (result == 0) return result;
            workItemNext = Memory.readInt64((Memory.readInt64(result)) + 40);
            queryResultNext = FunctionPointer.invoke(workItemNext)(result);
            return queryResultNext;
        }
        workItemNext = Memory.readInt64((Memory.readInt64(result)) + 32);
        queryResultNext = FunctionPointer.invoke(workItemNext)(result);
        return queryResultNext;
    }

    static registerReflectionVariant6() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 176);
        }
    }

    static registerReflectionVariant7() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("JoustPointOfLossModule", 40);
        }
    }

    processJoustPointOfLossModuleStepEighth(duration) {
        let queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let board = Board.getCurrent(this);
        let queryResult = JoustPointOfLossModule.getStaticClassVariant5();
        let queryResultNext = Engine.executeHelperVariant334(Memory.readInt64(board, 992), queryResult);
        workItem = queryResultNext;
        workItemNext = this.cachedHandle;
        if (workItemNext != 0) {
            queryResultAlt = JoustPointOfLossModule.getStaticClassVariant6();
            workItemNext.isInstanceOf(queryResultAlt);
        } else {
        }
        let queryResultAux = JoustPointOfLossModule.processDialogDescriptionConfirm(duration);
        result = queryResultAux;
        if (workItem != 0) {
            return JoustPointOfLossModule.processJoustPointOfLossModuleStepFourth(workItem, duration);
        }
        return result;
    }

    processJoustPointOfLossModuleStepVariant9() {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeBlock128(localDataNext, Memory.readBlock128(JoustPointOfLossModule.staticDescriptorPrimary));
        localDataAlt = 0;
        localData = 0;
        let queryResult = Board.queryEntitiesInGridRect(localDataAlt, 2, localDataNext);
        result = queryResult;
        workItem = localDataAlt;
        if (localData != workItem) {
            workItemNext = 0;
            do {
                queryResultNext = JoustPointOfLossModule.processJoustPointOfLossModuleStepVariant10(result, Memory.readInt64(workItem + (workItemNext << 3)), 0);
                result = queryResultNext;
                workItem = localDataAlt;
                workItemNext = workItemNext + 1;
            } while (((localData - workItem) >> 3) > workItemNext);
        }
        if (workItem != 0) {
            localData = workItem;
            queryResultAlt = Memory.release(workItem);
            result = queryResultAlt;
        }
        return result;
    }

    static processJoustPointOfLossModuleStepVariant10(target, context) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        Memory.fill((localDataFifth + 24), 0, 100);
        target.takeSplashDamage(localDataFifth);
        if (context != 0) {
            workItem = localDataExtra;
            if (workItem != context) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (context != workItem);
                result = localDataAux;
            } else {
                result = context;
            }
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataNext;
        if (result != 0) {
            Memory.release(result);
        }
        result = localData;
        if (result != 0) {
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

}
