/**
 * ZombossRiftPointOfLossModule extends PointOfLossModule
 * Hierarchy: ZombossRiftPointOfLossModule -> PointOfLossModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class ZombossRiftPointOfLossModule extends PointOfLossModule {
    constructor() {
        super();
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!ZombossRiftPointOfLossModule._cachedRtClass) {
            ZombossRiftPointOfLossModule._cachedRtClass = RtClass.create("ZombossRiftPointOfLossModule", PointOfLossModule.getStaticClass());
            ZombossRiftPointOfLossModule.registerReflection();
        }
        return ZombossRiftPointOfLossModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    configureStageEnvironment() {
        return 1;
    }

    canSpawnWaveEntity() {
        let board = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0;
        let queryResult = super.canSpawnWaveEntity();
        if ((queryResult & 1) != 0) {
            board = Board.getCurrent();
            queryResultNext = ZombossRiftPointOfLossModule.getStaticClassVariant4();
            queryResultAlt = Engine.executeHelperVariant334(Memory.readInt64(board, 992), queryResultNext);
            workItemNext = queryResultAlt;
            if (workItemNext != 0) {
                queryResultAux = ZombossRiftPointOfLossModule.processZombossRiftPointOfLossModuleStepFifth();
                computedMetric = simd_scvtf(Memory.readFloat32(queryResultAux, 132));
                ZombossRiftPointOfLossModule.processZombossRiftPointOfLossModuleStep(workItemNext, computedMetric);
            }
            workItem = Memory.readInt64(ZombossRiftPointOfLossModule.staticDescriptorPrimary);
            if (workItem == 0) {
                allocatedBuffer = Memory.allocate(48);
                Memory.writeInt64(allocatedBuffer, 24, 0);
                Memory.writeInt64(allocatedBuffer, 32, 0);
                Memory.writeInt64(allocatedBuffer, RiftStatus.ClassDescriptor);
                Memory.writeInt64((allocatedBuffer + 16), 0);
                Memory.writeInt64(workItemAlt, 688, allocatedBuffer);
                Memory.writeInt32(allocatedBuffer, 8, 0);
                Memory.writeInt32(allocatedBuffer, 40, 0);
                StringUtils.assign((allocatedBuffer + 16), ZombossRiftPointOfLossModule.staticDescriptorSecondary, 0);
                workItem = Memory.readInt64(workItemAlt, 688);
            }
            Memory.writeInt32(workItem, 40, this.purchaseCount);
            return 1;
        }
        return 0;
    }

    getAsPointOfLossModuleProperties() {
        let queryResult = ZombossRiftPointOfLossModule.processZombossRiftPointOfLossModuleStepFifth();
        return Memory.readInt32(queryResult, 124);
    }

    handleVirtualPointOfLossModuleStepTertiary() {
        let allocatedBuffer = Memory.allocate(448);
        let queryResult = ZombossRiftPointOfLossModule.processZombossRiftPointOfLossModuleStepSecondary();
        this.cachedHandle = allocatedBuffer;
        return queryResult;
    }

    getAsPointOfLossModulePropertiesTertiary() {
        let queryResultAux = 0, queryResultAlt = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let queryResult = this.getAsPointOfLossModuleProperties();
        workItem = Memory.readInt64(ZombossRiftPointOfLossModule.staticDescriptorPrimary);
        workItemNext = queryResult;
        if (workItem == 0) {
            Memory.allocate(232);
            Engine.executeHelperVariant309();
            workItem = Memory.readInt64(workItemAlt, 4008);
        }
        workItem.destroyAndFree();
        let queryResultNext = Engine.executeHelperVariant547();
        let workItemFifth = std_function_func_ZombossRiftPointOfLossModule_createDialog_0_std_allocator_ZombossRiftPointOfLossModule_createDialog_0_void.ClassDescriptor;
        localDataExtra = workItemFifth + 16;
        localDataFifth = localDataExtra;
        let workItemSixth = std_function_func_ZombossRiftPointOfLossModule_createDialog_1_std_allocator_ZombossRiftPointOfLossModule_createDialog_1_void.ClassDescriptor;
        localDataAlt = workItemSixth + 16;
        localDataAux = localDataAlt;
        let workItemSeventh = std_function_func_ZombossRiftPointOfLossModule_createDialog_2_std_allocator_ZombossRiftPointOfLossModule_createDialog_2_void.ClassDescriptor;
        localData = workItemSeventh + 16;
        localDataNext = localData;
        WeakRef.initEmpty(entityWeakRef, localData);
        WeakRef.copyAssign(entityWeakRef, this.propertySheetPtr);
        workItemAlt = this.purchaseCount;
        workItemAux = queryResultNext;
        workItemExtra = queryResultAlt;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        let rtClass = ZombossRiftPointOfLossModule.getStaticClass();
        workItemExtra.isInstanceOf(rtClass);
        ZombossRiftPointOfLossModule.processZombossRiftPointOfLossModuleStepTertiary(resolvedEntity, (workItemNext), (workItemAux), localDataExtra, localDataAlt, localData, (workItemAlt));
        WeakRef.clear(entityWeakRef);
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
        if (localDataExtra != result) {
            if (result == 0) {
                queryResultAux = Engine.executeHelperVariant184(this.cachedHandle);
                return queryResultAux;
            }
            workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            FunctionPointer.invoke(workItem)(result);
            queryResultAux = Engine.executeHelperVariant184(this.cachedHandle);
            return queryResultAux;
        }
        workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
        FunctionPointer.invoke(workItem)(result);
        queryResultAux = Engine.executeHelperVariant184(this.cachedHandle);
        return queryResultAux;
    }

    static getStaticClass() {
        if (!PointOfLossModuleProperties._cachedRtClass) {
            PointOfLossModuleProperties._cachedRtClass = RtClass.create("PointOfLossModuleProperties", PointOfLossModule.getStaticClass());
            PointOfLossModuleProperties.registerReflection();
        }
        return PointOfLossModuleProperties._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PointOfLossModuleProperties", 168);
        }
    }

    static getStaticClassVariant2() {
        if (!PointOfLossModule._cachedRtClass) {
            PointOfLossModule._cachedRtClass = RtClass.create("PointOfLossModule", PointOfLossModule.getStaticClass());
            PointOfLossModule.registerReflection();
        }
        return PointOfLossModule._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PointOfLossModule", 40);
        }
    }

    static getStaticClassVariant3() {
        if (!BoardTimer._cachedRtClass) {
            BoardTimer._cachedRtClass = RtClass.create("BoardTimer", PointOfLossModule.getStaticClass());
            BoardTimer.registerReflection();
        }
        return BoardTimer._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BoardTimer", 112);
        }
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
            workItemAlt = ZombossRiftPointOfLossModule.staticDescriptorPrimary + 24;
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

    static getStaticClassVariant4() {
        if (!ZombossRiftBattleModule._cachedRtClass) {
            ZombossRiftBattleModule._cachedRtClass = RtClass.create("ZombossRiftBattleModule", PointOfLossModule.getStaticClass());
            ZombossRiftBattleModule.registerReflection();
        }
        return ZombossRiftBattleModule._cachedRtClass;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossRiftBattleModule", 80);
        }
    }

    static processZombossRiftPointOfLossModuleStep(duration) {
        let result = 0;
        let board = Board.getCurrent();
        let queryResult = ZombossRiftPointOfLossModule.getStaticClassVariant3();
        let queryResultNext = Engine.executeHelperVariant334(Memory.readInt64(board, 992), queryResult);
        ZombossRiftPointOfLossModule.processJoustPointOfLossModuleStepTertiary(queryResultNext, 1, duration);
        let boardNext = Board.getCurrent();
        let queryResultAlt = ZombossRiftPointOfLossModule.getStaticClassVariant5();
        let queryResultAux = Engine.executeHelperVariant334(Memory.readInt64(boardNext, 992), queryResultAlt);
        result = queryResultAux;
        if (result != 0) {
            return ZombossRiftPointOfLossModule.processSecurityGourdPointOfLossModuleStepTertiary();
        }
        return result;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossRiftPointOfLossModule", 40);
        }
    }

    static processZombossRiftPointOfLossModuleStepSecondary(zombie) {
        let queryResult = Engine.executeHelperVariant183(zombie);
        let computedMetric = simd_insert_u64(BitUtils.toFloat64(AdaptorZombossRiftPointOfLossDialog.ClassDescriptor + 840), 1, (AdaptorZombossRiftPointOfLossDialog.ClassDescriptor + 928));
        Memory.writeInt64(zombie, 320, 0);
        Memory.writeInt64(zombie, 368, 0);
        Memory.writeInt64(zombie, AdaptorZombossRiftPointOfLossDialog.ClassDescriptor);
        Memory.writeBlock128(zombie + 184, computedMetric);
        Memory.writeInt64(zombie, 416, 0);
        return queryResult;
    }

    static processZombossRiftPointOfLossModuleStepTertiary(zombie, target, context, options) {
        let computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, queryResult = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0;
        Memory.writeInt32(zombie, 272, target);
        Memory.writeInt32(zombie, 276, context);
        result = options.positionZ;
        workItem = options;
        workItemAlt = workItemSeventh;
        workItemAux = workItemEighth;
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
        if (computedMetric != result) {
            if (result == 0) {
                Memory.writeInt32(zombie, 432, (workItemAux));
                Memory.writeInt32(zombie, 436, (workItemAlt));
                localData = 1;
                Memory.writeBlock128(localDataNext, simd_insert_u64(0.0, 0, ZombossRiftPointOfLossModule.staticDescriptorPrimary));
                MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot161, computedMetric);
                queryResult = ZombossRiftPointOfLossModule.processDeclineButton(zombie);
                return queryResult;
            }
            workItemNext = Memory.readInt64((Memory.readInt64(result)) + 40);
            FunctionPointer.invoke(workItemNext)(result);
            Memory.writeInt32(zombie, 432, (workItemAux));
            Memory.writeInt32(zombie, 436, (workItemAlt));
            localData = 1;
            Memory.writeBlock128(localDataNext, simd_insert_u64(0.0, 0, ZombossRiftPointOfLossModule.staticDescriptorPrimary));
            MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot161, computedMetric);
            queryResult = ZombossRiftPointOfLossModule.processDeclineButton(zombie);
            return queryResult;
        }
        workItemNext = Memory.readInt64((Memory.readInt64(result)) + 32);
        FunctionPointer.invoke(workItemNext)(result);
        Memory.writeInt32(zombie, 432, (workItemAux));
        Memory.writeInt32(zombie, 436, (workItemAlt));
        localData = 1;
        Memory.writeBlock128(localDataNext, simd_insert_u64(0.0, 0, ZombossRiftPointOfLossModule.staticDescriptorPrimary));
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot161, computedMetric);
        queryResult = ZombossRiftPointOfLossModule.processDeclineButton(zombie);
        return queryResult;
    }

    static processDeclineButton(zombie) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, computedMetric = 0, computedMetricNext = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie, 232);
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpThird = false;
            enterBranchFourth = false;
            while (true) {
                enterBranchStep9 = false;
                while (true) {
                    if (enterBranchStep9 || (enterBranchFourth || (Memory.readInt64(result, 232) != 0))) {
                        enterBranchStep10 = Boolean(enterBranchStep9);
                        if (!enterBranchStep10) {
                            enterBranchFifth = Boolean(enterBranchFourth);
                            if (!enterBranchFifth) {
                                queryResultFifth = Engine.executeHelperVariant566(workItem, "DeclineButton");
                                workItemAlt = queryResultFifth;
                                workItemAux = "DeclineButton";
                                Engine.executeHelperVariant326(workItemAlt, 1, (zombie + 184));
                                localDataNinth = 0;
                                localDataTenth = 0;
                                localDataSlot11 = 0;
                                localDataNinth = 24;
                                Memory.writeInt32(workItemAux, 9, StringUtils.packAscii("tton"));
                                computedMetric = "AcceptButton";
                                queryResultSixth = Engine.executeHelperVariant566(workItem, computedMetric);
                                workItemNext = zombie + 184;
                                workItemAlt = queryResultSixth;
                                Engine.executeHelperVariant326(workItemAlt, 2, workItemNext);
                                Engine.executeHelperVariant726("%", zombie.gridItemTypeRef, localDataNinth);
                                ZombossRiftPointOfLossModule.processSecurityGourdPointOfLossModuleStepSixth(workItemAlt, localDataNinth);
                                computedMetric = "AddMoreCurrencyButton";
                                Memory.writeInt64(workItemAux, 14, Memory.readInt64("AddMoreCurrencyButton" + 13));
                                queryResultSeventh = Engine.executeHelperVariant566(workItem, computedMetric);
                                workItem = queryResultSeventh;
                                Engine.executeHelperVariant326(workItem, 3, workItemNext);
                                Engine.executeHelperVariant726("%", Memory.readInt32(zombie, 276), localDataSeventh);
                                Engine.executeHelperVariant327(workItem, localDataSeventh);
                                localDataNinth = 0;
                                localDataTenth = 0;
                                localDataSlot11 = 0;
                                Engine.executeHelperVariant19(localDataNinth, "[", 23);
                                Engine.executeHelperVariant726("%", Memory.readInt32(zombie, 432), localDataAux);
                                Engine.executeHelperVariant703(localDataNinth, "{", localDataAux, localDataFifth);
                                Engine.executeHelperVariant726("%", Memory.readInt32(zombie, 436), localDataNext);
                                Engine.executeHelperVariant703(localDataFifth, "{", localDataNext, localDataAux);
                                Engine.executeHelperVariant186(zombie, "UsageLabel", localDataAux);
                                queryResult = ZombossRiftPointOfLossModule.processZombossRiftPointOfLossModuleStepFourth();
                                if ((queryResult & 1) != 0) {
                                    computedMetricNext = "DialogTitle";
                                    Engine.executeHelperVariant700("[", localDataEighth);
                                    Engine.executeHelperVariant186(zombie, computedMetricNext, localDataEighth);
                                    computedMetricNext = "DialogContentsLabel";
                                    Engine.executeHelperVariant700("[", localDataEighth);
                                    queryResultEighth = Engine.executeHelperVariant186(zombie, computedMetricNext, localDataEighth);
                                    result = queryResultEighth;
                                } else {
                                    computedMetricNext = "DialogTitle";
                                    Engine.executeHelperVariant700("[", localDataEighth);
                                    Engine.executeHelperVariant186(zombie, computedMetricNext, localDataEighth);
                                    computedMetricNext = "DialogContentsLabel";
                                    Engine.executeHelperVariant700("[", localDataEighth);
                                    queryResultNinth = Engine.executeHelperVariant186(zombie, computedMetricNext, localDataEighth);
                                    result = queryResultNinth;
                                }
                                if ((localDataEighth & 1) != 0) {
                                    shouldJumpThird = true;
                                }
                            }
                        }
                        if (enterBranchStep10 || (enterBranchFifth || (!shouldJumpThird))) {
                            enterBranchStep11 = Boolean(enterBranchStep10);
                            if (!enterBranchStep11) {
                                enterBranchSixth = Boolean(enterBranchFifth);
                                if (!enterBranchSixth) {
                                    if ((localDataNext & 1) != 0) {
                                        shouldJumpFirst = true;
                                    }
                                }
                            }
                            if (enterBranchStep11 || (enterBranchSixth || (!shouldJumpFirst))) {
                                if (!enterBranchStep11) {
                                    skipSectionSeventh = Boolean(enterBranchSixth);
                                }
                                enterBranchStep9 = false;
                                if (!skipSectionSeventh) {
                                    if ((localDataAux & 1) != 0) break stepGuard;
                                }
                                skipSectionSeventh = false;
                                enterBranchFourth = false;
                                if ((localDataFifth & 1) != 0) {
                                    queryResultNext = Memory.release(localDataSixth);
                                    result = queryResultNext;
                                    if ((localDataNinth & 1) != 0) {
                                        queryResultAlt = Memory.release(localDataSlot11);
                                        return queryResultAlt;
                                    }
                                    return result;
                                }
                                if ((localDataNinth & 1) != 0) {
                                    queryResultAlt = Memory.release(localDataSlot11);
                                    result = queryResultAlt;
                                }
                            }
                        }
                    }
                    if (!shouldJumpThird) {
                        skipSectionSecond = Boolean(shouldJumpFirst);
                        if (!skipSectionSecond) {
                            return result;
                        }
                    }
                    if (!skipSectionSecond) {
                        queryResultAux = Memory.release(localData);
                    }
                    if (!skipSectionSecond) {
                        result = queryResultAux;
                    }
                    shouldJumpEighth = false;
                    if (!skipSectionSecond) {
                        if ((localDataNext & 1) == 0) {
                            shouldJumpEighth = true;
                        }
                    }
                    if (shouldJumpEighth) {
                        enterBranchStep9 = true;
                        continue;
                    }
                    break;
                }
                skipSectionSecond = false;
                queryResultExtra = Memory.release(localDataAlt);
                result = queryResultExtra;
                if ((localDataAux & 1) == 0) {
                    enterBranchFourth = true;
                    continue;
                }
                break;
            }
        }
        let queryResultTenth = Memory.release(localDataExtra);
        result = queryResultTenth;
        if ((localDataFifth & 1) == 0) {
            if ((localDataNinth & 1) != 0) {
                queryResultAlt = Memory.release(localDataSlot11);
                result = queryResultAlt;
            }
            return result;
        }
        queryResultNext = Memory.release(localDataSixth);
        result = queryResultNext;
        if ((localDataNinth & 1) != 0) {
            queryResultAlt = Memory.release(localDataSlot11);
            return queryResultAlt;
        }
        return result;
    }

    static processZombossRiftPointOfLossModuleStepFourth() {
        let queryResultNext = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false;
        let allocatedBuffer = 0, queryResult = 0;
        let resolvedEntity = 0, workItem = 0;
        let entityWeakRefNext = 0, localData = 0, entityWeakRefAlt = 0;
        resolvedEntity = Memory.readInt64(ZombossRiftPointOfLossModule.staticDescriptorPrimary);
        if (resolvedEntity == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItem, 216, allocatedBuffer);
            Memory.writeInt32(allocatedBuffer, 8, 100);
            Memory.writeInt64(allocatedBuffer, 136, 0);
            Memory.writeInt64(allocatedBuffer, PVZDB.ClassDescriptor);
            Memory.writeInt64(allocatedBuffer, 16, Sexy_Event0.ClassDescriptor);
            Memory.writeInt64((allocatedBuffer + 128), 0);
            Memory.fill((allocatedBuffer + 24), 0, 96);
            Memory.writeInt64(allocatedBuffer, 120, (allocatedBuffer + 128));
            Memory.writeInt64((allocatedBuffer + 152), 0);
            Memory.writeInt64(allocatedBuffer, 160, 0);
            Memory.writeUint16(allocatedBuffer, 172, 0);
            Memory.writeInt64(allocatedBuffer, 144, (allocatedBuffer + 152));
            Memory.writeInt32(allocatedBuffer, 168, 141);
            resolvedEntity = allocatedBuffer;
        }
        Engine.executeHelperVariant526(resolvedEntity, 67, localData);
        do {
            queryResultNext = Engine.executeHelperVariant743(localData);
            shouldJumpFirst = false;
            if ((queryResultNext & 1) != 0) {
                RtObjectIdMgr.getInstance(localData, entityWeakRefNext);
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                queryResult = SecurityGourdPointOfLossModule.processSecurityGourdPointOfLossModuleStepFifth(resolvedEntity);
                WeakRef.clear(entityWeakRef);
                WeakRef.clear(entityWeakRefAlt);
                if ((queryResult & 1) != 0) {
                    resolvedEntity = 1;
                    Engine.executeHelperVariant741(localData);
                    return resolvedEntity;
                }
                Engine.executeHelperVariant742(localData);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        resolvedEntity = 0;
        Engine.executeHelperVariant741(localData);
        return resolvedEntity;
    }

    static getStaticClassVariant5() {
        if (!SecurityGourdModule._cachedRtClass) {
            SecurityGourdModule._cachedRtClass = RtClass.create("SecurityGourdModule", PointOfLossModule.getStaticClass());
            SecurityGourdModule.registerReflection();
        }
        return SecurityGourdModule._cachedRtClass;
    }

    static registerReflectionVariant6() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SecurityGourdModule", 5128);
        }
    }

    static processSecurityGourdPointOfLossModuleStepTertiary(zombie) {
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        ZombossRiftPointOfLossModule.processSecurityGourdPointOfLossModuleStepFourth(zombie);
        let resolvedEntity = WeakRef.resolve(zombie + 24);
        workItemAlt = zombie + 24;
        if ((resolvedEntity & 1) != 0) {
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, workItemAlt, entityWeakRef);
            isMatch = WeakRef.isNull(entityWeakRef);
            workItemNext = queryResult;
            if ((isMatch & 1) != 0) {
                workItemNext = 0;
                WeakRef.clear(entityWeakRef);
                workItemNext = (workItemNext == 0) ? 4 : (0 + 1);
                workItem = Memory.readInt32(zombie, 5088);
                if (workItem != -1) {
                zombie.onFlagWaveTriggered(workItem, 3);
                }
                Memory.writeInt32(zombie, 5088, (workItemNext));
                zombie.onFlagWaveTriggered((workItemNext), 1);
                Board.getCurrent();
                queryResultNext = ZombossRiftPointOfLossModule.processPointOfLossModuleStepSeventh();
                return queryResultNext;
            }
            queryResultAlt = WeakRef.getTableId(entityWeakRef);
            queryResultAux = ObjectIdManager.getTable(workItemNext, queryResultAlt);
            result = queryResultAux;
            if (result == 0) {
                workItemNext = 0;
                WeakRef.clear(entityWeakRef);
                workItemNext = (workItemNext == 0) ? 4 : (0 + 1);
                workItem = Memory.readInt32(zombie, 5088);
                if (workItem != -1) {
                zombie.onFlagWaveTriggered(workItem, 3);
                }
                Memory.writeInt32(zombie, 5088, (workItemNext));
                zombie.onFlagWaveTriggered((workItemNext), 1);
                Board.getCurrent();
                queryResultNext = ZombossRiftPointOfLossModule.processPointOfLossModuleStepSeventh();
                return queryResultNext;
            }
            queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
            workItemNext = queryResultExtra;
            WeakRef.clear(entityWeakRef);
            workItemNext = (workItemNext == 0) ? 4 : (0 + 1);
            workItem = Memory.readInt32(zombie, 5088);
            if (workItem != -1) {
            zombie.onFlagWaveTriggered(workItem, 3);
            }
            Memory.writeInt32(zombie, 5088, (workItemNext));
            zombie.onFlagWaveTriggered((workItemNext), 1);
            Board.getCurrent();
            queryResultNext = ZombossRiftPointOfLossModule.processPointOfLossModuleStepSeventh();
            return queryResultNext;
        }
        workItemNext = 4;
        workItem = Memory.readInt32(zombie, 5088);
        if (workItem != -1) {
            zombie.onFlagWaveTriggered(workItem, 3);
        }
        Memory.writeInt32(zombie, 5088, (workItemNext));
        zombie.onFlagWaveTriggered((workItemNext), 1);
        Board.getCurrent();
        queryResultNext = ZombossRiftPointOfLossModule.processPointOfLossModuleStepSeventh();
        return queryResultNext;
    }

    static processSecurityGourdPointOfLossModuleStepFourth(zombie) {
        let queryResultNext = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let allocatedBuffer = 0, queryResult = 0;
        let entityWeakRefNext = 0, resolvedEntity = 0, workItem = 0;
        let entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0;
        WeakRef.initFromObject(entityWeakRefAux, 0);
        WeakRef.assign((zombie + 24), entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        entityWeakRefNext = zombie + 24;
        resolvedEntity = Memory.readInt64(ZombossRiftPointOfLossModule.staticDescriptorPrimary);
        if (resolvedEntity == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItem, 216, allocatedBuffer);
            Memory.writeInt32(allocatedBuffer, 8, 100);
            Memory.writeInt64(allocatedBuffer, 136, 0);
            Memory.writeInt64(allocatedBuffer, PVZDB.ClassDescriptor);
            Memory.writeInt64(allocatedBuffer, 16, Sexy_Event0.ClassDescriptor);
            Memory.writeInt64((allocatedBuffer + 128), 0);
            Memory.fill((allocatedBuffer + 24), 0, 96);
            Memory.writeInt64(allocatedBuffer, 120, (allocatedBuffer + 128));
            Memory.writeInt64((allocatedBuffer + 152), 0);
            Memory.writeInt64(allocatedBuffer, 160, 0);
            Memory.writeUint16(allocatedBuffer, 172, 0);
            Memory.writeInt64(allocatedBuffer, 144, (allocatedBuffer + 152));
            Memory.writeInt32(allocatedBuffer, 168, 141);
            resolvedEntity = allocatedBuffer;
        }
        Engine.executeHelperVariant526(resolvedEntity, 67, entityWeakRefAux);
        do {
            queryResultNext = Engine.executeHelperVariant743(entityWeakRefAux);
            shouldJumpSecond = false;
            if ((queryResultNext & 1) != 0) {
                RtObjectIdMgr.getInstance(entityWeakRefAux, entityWeakRefAlt);
                WeakRef.initEmpty(entityWeakRefExtra);
                WeakRef.copyAssign(entityWeakRefExtra, entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAlt);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, entityWeakRefExtra);
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                queryResult = SecurityGourdPointOfLossModule.processSecurityGourdPointOfLossModuleStepFifth(resolvedEntity);
                shouldJumpFirst = false;
                if ((queryResult & 1) == 0) {
                    WeakRef.clear(entityWeakRef);
                    WeakRef.clear(entityWeakRefExtra);
                    Engine.executeHelperVariant742(entityWeakRefAux);
                    shouldJumpFirst = true;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    WeakRef.clear(entityWeakRefExtra);
                }
            }
        } while (shouldJumpSecond);
        let queryResultAlt = Engine.executeHelperVariant741(entityWeakRefAux);
        return queryResultAlt;
    }

    static processPointOfLossModuleStepSeventh(zombie) {
        Engine.executeHelperVariant355(zombie);
        return Engine.executeHelperVariant344(zombie, 9);
    }

    static processSecurityGourdPointOfLossModuleStepSixth(zombie, target) {
        let queryResultSixth = 0, computedMetric = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Engine.executeHelperVariant593(Memory.readInt64(zombie, 584));
        let queryResult = Engine.executeHelperVariant125(zombie);
        let queryResultNext = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readInt32(queryResult, 904));
        let queryResultAlt = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readInt32(queryResult, 908));
        let queryResultAux = Engine.executeHelperVariant159(Memory.readInt64(EngineGlobals.staticSlot50));
        localDataAux = 0;
        localDataAlt = 0;
        workItem = queryResultNext;
        workItemNext = queryResultAlt;
        workItemAlt = Memory.readInt32(queryResult, 912);
        workItemAux = queryResultAux;
        workItemExtra = EngineGlobals.sexyAppInstance;
        if (((Memory.readUint8(target)) & 1) == 0) {
            localDataAux = Memory.readInt64(target, 16);
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target));
        } else {
            Engine.executeHelperVariant19(localDataAlt, Memory.readInt64(target, 16), Memory.readInt64(target, 8));
        }
        let queryResultExtra = Engine.executeHelperVariant856(workItemAux, localDataAlt);
        workItemAux = queryResultExtra;
        let queryResultFifth = Engine.executeHelperVariant127(Memory.readInt64(workItemExtra), (workItemAlt));
        if ((workItemAux) > queryResultFifth) {
            queryResultSixth = Engine.executeHelperVariant127(Memory.readInt64(workItemExtra), (workItemAlt));
            workItemAux = queryResultSixth;
        }
        localDataNext = workItem;
        Engine.executeHelperVariant591(Memory.readInt64(zombie, 584), target, localDataNext, 0);
        Engine.executeHelperVariant816(computedMetric);
        localData = ((workItemAux) + (workItem)) + localData;
        let queryResultSeventh = Engine.executeHelperVariant325(zombie, computedMetric);
        return queryResultSeventh;
    }

    static getStaticClassVariant6() {
        if (!ZombossBattleModule._cachedRtClass) {
            ZombossBattleModule._cachedRtClass = RtClass.create("ZombossBattleModule", ZombossBattleModule.getStaticClass());
            ZombossBattleModule.registerReflection();
        }
        return ZombossBattleModule._cachedRtClass;
    }

    static registerReflectionVariant7() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossBattleModule", 72);
        }
    }

    static processZombossRiftPointOfLossModuleStepFifth() {
        let allocatedBuffer = 0;
        let resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0;
        resolvedEntity = Memory.readInt64(ZombossRiftPointOfLossModule.staticDescriptorPrimary);
        if (resolvedEntity == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItem, 216, allocatedBuffer);
            Memory.writeInt32(allocatedBuffer, 8, 100);
            Memory.writeInt64(allocatedBuffer, 136, 0);
            Memory.writeInt64(allocatedBuffer, PVZDB.ClassDescriptor);
            Memory.writeInt64(allocatedBuffer, 16, Sexy_Event0.ClassDescriptor);
            Memory.writeInt64((allocatedBuffer + 128), 0);
            Memory.fill((allocatedBuffer + 24), 0, 96);
            Memory.writeInt64(allocatedBuffer, 120, (allocatedBuffer + 128));
            Memory.writeInt64((allocatedBuffer + 152), 0);
            Memory.writeInt64(allocatedBuffer, 160, 0);
            Memory.writeUint16(allocatedBuffer, 172, 0);
            Memory.writeInt64(allocatedBuffer, 144, (allocatedBuffer + 152));
            Memory.writeInt32(allocatedBuffer, 168, 141);
            resolvedEntity = allocatedBuffer;
        }
        let queryResult = WeakRef.fromObject();
        let queryResultNext = Engine.executeHelperVariant730(queryResult, "R");
        localData = queryResultNext;
        let queryResultAlt = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAlt, queryResultNext);
        let queryResultAux = WeakRef.fromObject();
        let queryResultExtra = WeakRef.equals(queryResultAux, queryResultNext);
        ZombossRiftPointOfLossModule.processZombossRiftPointOfLossModuleStepSixth(resolvedEntity, 122, localData, entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultFifth = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultFifth, localData);
        return resolvedEntity;
    }

    static processZombossRiftPointOfLossModuleStepSixth(zombie, target, context, outResult) {
        let computedMetric = {};
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        localData = Memory.readInt32(context);
        let queryResult = WeakRef.fromObject(zombie);
        WeakRef.notEquals(queryResult, (Memory.readInt32(context)));
        let queryResultNext = WeakRef.fromObject();
        let queryResultAlt = WeakRef.equals(queryResultNext, (Memory.readInt32(context)));
        localDataNext = queryResultAlt;
        Engine.executeHelperVariant525(zombie, target, computedMetric, entityWeakRef);
        let queryResultAux = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultAux, localData);
        localDataNext = ZombossRiftPointOfLossModule.staticDescriptorPrimary;
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
    }

}
