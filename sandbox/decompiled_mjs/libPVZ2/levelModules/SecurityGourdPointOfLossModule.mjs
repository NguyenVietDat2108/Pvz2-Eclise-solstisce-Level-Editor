/**
 * SecurityGourdPointOfLossModule extends PointOfLossModule
 * Hierarchy: SecurityGourdPointOfLossModule -> PointOfLossModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class SecurityGourdPointOfLossModule extends PointOfLossModule {
    constructor() {
        super();
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!SecurityGourdPointOfLossModule._cachedRtClass) {
            SecurityGourdPointOfLossModule._cachedRtClass = RtClass.create("SecurityGourdPointOfLossModule", PointOfLossModule.getStaticClass());
            SecurityGourdPointOfLossModule.registerReflection();
        }
        return SecurityGourdPointOfLossModule._cachedRtClass;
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
        let board = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0;
        let queryResult = super.canSpawnWaveEntity();
        workItemAlt = this;
        if ((queryResult & 1) != 0) {
            board = Board.getCurrent();
            queryResultNext = SecurityGourdPointOfLossModule.getStaticClassVariant2();
            queryResultAlt = Engine.executeHelperVariant334(Memory.readInt64(board, 992), queryResultNext);
            workItemNext = queryResultAlt;
            if (workItemNext != 0) {
                localData = 0;
                localData = 6;
                this.processSecurityGourd(computedMetric);
                queryResultAux = this.getAsPointOfLossModuleProperties();
                queryResultExtra = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot168);
                Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                workItemAlt = engine.messageRouter;
                workItemAux = queryResultAux;
                workItemExtra = Memory.readInt64(queryResultExtra);
                workItemFifth = Memory.readInt64(queryResultExtra, 8);
                if (workItemExtra != workItemFifth) {
                    do {
                        workItemExtra.registerOrSerializeFields(workItemAux);
                        workItemExtra = workItemExtra + 48;
                    } while (workItemFifth != workItemExtra);
                    workItem = Memory.readInt32(workItemAlt, 80);
                }
                Memory.writeInt32(workItemAlt, 80, ((workItem) - 1));
                if (((workItem) - 1) == 0) {
                    MessageRouter.flushDeferred(workItemAlt);
                }
                SecurityGourdPointOfLossModule.processSecurityGourdPointOfLossModuleStepTertiary(workItemNext);
            }
            return 1;
        }
        return 0;
    }

    handleVirtualPointOfLossModuleStepSecondary() {
        let computedMetric = 0;
        let localData = 0;
        super.handleVirtualPointOfLossModuleStepSecondary();
        localData = 0;
        localData = 10;
        let queryResult = this.processSecurityGourd(computedMetric);
        return queryResult;
    }

    handleVirtualPointOfLoss() {
        let queryResult = SecurityGourdPointOfLossModule.processJoustPointOfLossModuleStepFifth("SecurityGourd");
        return queryResult;
    }

    handleVirtualPointOfLossModuleStepTertiary() {
        let queryResultAlt = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let queryResult = this.getAsPointOfLossModuleProperties();
        workItem = Memory.readInt64(SecurityGourdPointOfLossModule.staticDescriptorPrimary);
        workItemNext = queryResult;
        if (workItem == 0) {
            Memory.allocate(232);
            Engine.executeHelperVariant309();
            workItem = Memory.readInt64(workItemAlt, 4008);
        }
        workItem.destroyAndFree();
        let queryResultNext = Engine.executeHelperVariant547();
        let allocatedBuffer = Memory.allocate(432);
        SecurityGourdPointOfLossModule.processSecurityGourdPointOfLossModuleStep();
        let workItemAux = std_function_func_SecurityGourdPointOfLossModule_instantiateDialog_0_std_allocator_SecurityGourdPointOfLossModule_instantiateDialog_0_void.ClassDescriptor;
        this.cachedHandle = allocatedBuffer;
        localDataAux = workItemAux + 16;
        localDataExtra = this;
        localDataFifth = localDataAux;
        let workItemExtra = std_function_func_SecurityGourdPointOfLossModule_instantiateDialog_1_std_allocator_SecurityGourdPointOfLossModule_instantiateDialog_1_void.ClassDescriptor;
        localDataNext = workItemExtra + 16;
        localDataAlt = localDataNext;
        let workItemFifth = std_function_func_SecurityGourdPointOfLossModule_instantiateDialog_2_std_allocator_SecurityGourdPointOfLossModule_instantiateDialog_2_void.ClassDescriptor;
        SecurityGourdPointOfLossModule.processSecurityGourdPointOfLossModuleStepSecondary(allocatedBuffer, (workItemNext), queryResultNext, localDataAux, localDataNext, computedMetric);
        result = localData;
        stepGuard: {
            if (computedMetric != result) {
                if (result == 0) break stepGuard;
                workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            } else {
                workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
            }
            FunctionPointer.invoke(workItem)(result);
        }
        result = localDataAlt;
        stepGuardSecond: {
            if (localDataNext != result) {
                if (result == 0) break stepGuardSecond;
                workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            } else {
                workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
            }
            FunctionPointer.invoke(workItem)(result);
        }
        result = localDataFifth;
        if (localDataAux != result) {
            if (result == 0) {
                Engine.executeHelperVariant184(this.cachedHandle);
                localDataAux = 0;
                localDataExtra = 0;
                localDataAux = 8;
                queryResultAlt = this.processSecurityGourd(localDataAux);
                return queryResultAlt;
            }
            workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            FunctionPointer.invoke(workItem)(result);
            Engine.executeHelperVariant184(this.cachedHandle);
            localDataAux = 0;
            localDataExtra = 0;
            localDataAux = 8;
            queryResultAlt = this.processSecurityGourd(localDataAux);
            return queryResultAlt;
        }
        workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
        FunctionPointer.invoke(workItem)(result);
        Engine.executeHelperVariant184(this.cachedHandle);
        localDataAux = 0;
        localDataExtra = 0;
        localDataAux = 8;
        queryResultAlt = this.processSecurityGourd(localDataAux);
        return queryResultAlt;
    }

    static processSecurityGourdPointOfLossModuleStep(zombie) {
        let queryResult = Engine.executeHelperVariant183(zombie);
        let computedMetric = simd_insert_u64(BitUtils.toFloat64(AdaptorSecurityGourdDialog.ClassDescriptor + 840), 1, (AdaptorSecurityGourdDialog.ClassDescriptor + 928));
        Memory.writeInt64(zombie, 320, 0);
        Memory.writeInt64(zombie, 368, 0);
        Memory.writeInt64(zombie, AdaptorSecurityGourdDialog.ClassDescriptor);
        Memory.writeBlock128(zombie + 184, computedMetric);
        Memory.writeInt64(zombie, 416, 0);
        return queryResult;
    }

    static processSecurityGourdPointOfLossModuleStepSecondary(zombie, target, context, options) {
        let computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, queryResult = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0;
        Memory.writeInt32(zombie, 272, target);
        Memory.writeInt32(zombie, 276, context);
        result = options.positionZ;
        workItem = options;
        workItemAlt = workItemFifth;
        workItemAux = workItemSixth;
        workItemExtra = zombie + 288;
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
        Engine.executeHelperVariant129(computedMetric, workItemExtra);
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
        result = workItemSixth.positionZ;
        workItemExtra = zombie + 336;
        stepGuardThird: {
            if (result != 0) {
                if (workItemSixth == result) {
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
        Engine.executeHelperVariant129(computedMetric, workItemExtra);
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
        result = workItemFifth.positionZ;
        workItemAux = zombie + 384;
        stepGuardFifth: {
            if (result != 0) {
                if (workItemFifth == result) {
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
        Engine.executeHelperVariant129(computedMetric, workItemAux);
        result = localData;
        if (computedMetric != result) {
            if (result == 0) {
                localData = 1;
                Memory.writeBlock128(localDataNext, simd_insert_u64(0.0, 0, SecurityGourdPointOfLossModule.staticDescriptorPrimary));
                MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot161, computedMetric);
                queryResult = SecurityGourdPointOfLossModule.processDeclineButton(zombie);
                return queryResult;
            }
            workItemNext = Memory.readInt64((Memory.readInt64(result)) + 40);
            FunctionPointer.invoke(workItemNext)(result);
            localData = 1;
            Memory.writeBlock128(localDataNext, simd_insert_u64(0.0, 0, SecurityGourdPointOfLossModule.staticDescriptorPrimary));
            MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot161, computedMetric);
            queryResult = SecurityGourdPointOfLossModule.processDeclineButton(zombie);
            return queryResult;
        }
        workItemNext = Memory.readInt64((Memory.readInt64(result)) + 32);
        FunctionPointer.invoke(workItemNext)(result);
        localData = 1;
        Memory.writeBlock128(localDataNext, simd_insert_u64(0.0, 0, SecurityGourdPointOfLossModule.staticDescriptorPrimary));
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot161, computedMetric);
        queryResult = SecurityGourdPointOfLossModule.processDeclineButton(zombie);
        return queryResult;
    }

    static processDeclineButton(zombie) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie, 232);
        if (Memory.readInt64(result, 232) != 0) {
            queryResult = Engine.executeHelperVariant566(workItem, "DeclineButton");
            workItemAlt = queryResult;
            Engine.executeHelperVariant326(workItemAlt, 1, (zombie + 184));
            computedMetric = "AcceptButton";
            queryResultNext = Engine.executeHelperVariant566(workItem, computedMetric);
            workItemNext = zombie + 184;
            workItemAlt = queryResultNext;
            Engine.executeHelperVariant326(workItemAlt, 2, workItemNext);
            Engine.executeHelperVariant726("%", zombie.gridItemTypeRef, localDataNext);
            SecurityGourdPointOfLossModule.processSecurityGourdPointOfLossModuleStepSixth(workItemAlt, localDataNext);
            computedMetric = "DialogDismiss";
            queryResultAlt = Engine.executeHelperVariant566(workItem, computedMetric);
            workItemAlt = queryResultAlt;
            Engine.executeHelperVariant328(workItemAlt, 1);
            computedMetric = "DialogXButton";
            queryResultAux = Engine.executeHelperVariant566(workItem, computedMetric);
            workItemAlt = queryResultAux;
            Engine.executeHelperVariant326(workItemAlt, 1000, workItemNext);
            Engine.executeHelperVariant328(workItemAlt, 1);
            computedMetric = "AddMoreCurrencyButton";
            queryResultExtra = Engine.executeHelperVariant566(workItem, computedMetric);
            workItem = queryResultExtra;
            Engine.executeHelperVariant326(workItem, 3, workItemNext);
            Engine.executeHelperVariant726("%", Memory.readInt32(zombie, 276), localDataAlt);
            queryResultFifth = Engine.executeHelperVariant327(workItem, localDataAlt);
            result = queryResultFifth;
            if ((localDataAlt & 1) != 0) {
                queryResultSixth = Memory.release(localData);
                result = queryResultSixth;
            }
        }
        return result;
    }

    static getStaticClass() {
        if (!PointOfLossModule._cachedRtClass) {
            PointOfLossModule._cachedRtClass = RtClass.create("PointOfLossModule", PointOfLossModule.getStaticClass());
            PointOfLossModule.registerReflection();
        }
        return PointOfLossModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PointOfLossModule", 40);
        }
    }

    static processGemQuickStore(zombie, target, context) {
        let localData = 0, computedMetric = 0;
        localData = 0;
        localData = 26;
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        let queryResult = Engine.executeHelperVariant240(zombie, 2, "GemQuickStore", target, (context & 1), computedMetric);
        return queryResult;
    }

    static getStaticClassVariant2() {
        if (!SecurityGourdModule._cachedRtClass) {
            SecurityGourdModule._cachedRtClass = RtClass.create("SecurityGourdModule", PointOfLossModule.getStaticClass());
            SecurityGourdModule.registerReflection();
        }
        return SecurityGourdModule._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SecurityGourdModule", 5128);
        }
    }

    static processSecurityGourdPointOfLossModuleStepTertiary(zombie) {
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        SecurityGourdPointOfLossModule.processSecurityGourdPointOfLossModuleStepFourth(zombie);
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
                queryResultNext = SecurityGourdPointOfLossModule.processPointOfLossModuleStepSeventh();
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
                queryResultNext = SecurityGourdPointOfLossModule.processPointOfLossModuleStepSeventh();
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
            queryResultNext = SecurityGourdPointOfLossModule.processPointOfLossModuleStepSeventh();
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
        queryResultNext = SecurityGourdPointOfLossModule.processPointOfLossModuleStepSeventh();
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
        resolvedEntity = Memory.readInt64(SecurityGourdPointOfLossModule.staticDescriptorPrimary);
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

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SecurityGourdPointOfLossModule", 40);
        }
    }

    processSecurityGourd(target) {
        let queryResultSixth = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, skipSectionFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, computedMetricNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        Engine.executeHelperVariant481();
        let queryResultFifth = SecurityGourdPointOfLossModule.processDangerRoomLevelDesignerModuleStepFourth();
        localDataEighth = 0;
        localDataTenth = 0;
        localDataSeventh = 0;
        result = queryResultFifth;
        workItem = queryResultFifth + 40;
        workItemNext = target;
        shouldJumpStep12 = false;
        shouldJumpStep17 = false;
        shouldJumpStep22 = false;
        stepGuardThird: {
            shouldJumpStep11 = false;
            shouldJumpStep16 = false;
            shouldJumpStep21 = false;
            stepGuardSecond: {
                shouldJumpStep10 = false;
                shouldJumpStep15 = false;
                shouldJumpStep20 = false;
                stepGuard: {
                    shouldJumpStep19 = false;
                    if (((result.gridCol) & 1) == 0) {
                        localDataTenth = Memory.readInt64(workItem, 16);
                        Memory.writeBlock128(localDataSeventh, Memory.readBlock128(workItem));
                    } else {
                        computedMetric = result.prevPositionX;
                        if (computedMetric >= -16) break stepGuard;
                        computedMetricNext = result.velocityX;
                        shouldJumpStep18 = false;
                        if (computedMetric < 23) {
                            localDataSeventh = computedMetric << 1;
                            workItemAlt = localDataSeventh | 1;
                            if (computedMetric != 0) {
                                shouldJumpStep18 = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((computedMetric + 16) & 18446744073709551600);
                            localDataEighth = computedMetric;
                            localDataTenth = allocatedBuffer;
                            localDataSeventh = ((computedMetric + 16) & 18446744073709551600) | 1;
                            workItemAlt = allocatedBuffer;
                            Memory.copy(workItemAlt, computedMetricNext, computedMetric);
                        }
                        if (shouldJumpStep18) {
                            shouldJumpStep19 = true;
                        }
                        if (!shouldJumpStep19) {
                            Memory.writeUint8(workItemAlt + computedMetric, 0);
                        }
                    }
                    if (shouldJumpStep19) {
                        shouldJumpStep20 = true;
                    }
                    if (!shouldJumpStep20) {
                        localDataFifth = 0;
                        localDataSixth = 0;
                        localDataAux = 0;
                        localDataExtra = 0;
                        shouldJumpStep14 = false;
                        if (((Memory.readUint8(target)) & 1) == 0) {
                            localDataExtra = Memory.readInt64(target, 16);
                            Memory.writeBlock128(localDataAux, Memory.readBlock128(target));
                        } else {
                            computedMetric = Memory.readInt64(target, 8);
                            if (computedMetric >= -16) break stepGuardSecond;
                            workItemNext = Memory.readInt64(target, 16);
                            shouldJumpStep13 = false;
                            if (computedMetric < 23) {
                                localDataAux = computedMetric << 1;
                                computedMetricNext = localDataAux | 1;
                                if (computedMetric != 0) {
                                    shouldJumpStep13 = true;
                                }
                            } else {
                                allocatedBufferNext = Memory.allocate((computedMetric + 16) & 18446744073709551600);
                                localDataAux = ((computedMetric + 16) & 18446744073709551600) | 1;
                                computedMetricNext = allocatedBufferNext;
                                Memory.copy(computedMetricNext, workItemNext, computedMetric);
                            }
                            if (shouldJumpStep13) {
                                shouldJumpStep14 = true;
                            }
                            if (!shouldJumpStep14) {
                                Memory.writeUint8(computedMetricNext + computedMetric, 0);
                            }
                        }
                        if (shouldJumpStep14) {
                            shouldJumpStep15 = true;
                        }
                        if (!shouldJumpStep15) {
                            localDataNext = 0;
                            localDataAlt = 0;
                            shouldJumpStep9 = false;
                            if ((localDataSeventh & 1) == 0) {
                                localDataAlt = localDataTenth;
                                Memory.writeBlock128(localDataNext, Memory.readBlock128(localDataSeventh));
                            } else {
                                workItemNext = localDataEighth;
                                if (workItemNext >= -16) break stepGuardThird;
                                computedMetric = localDataTenth;
                                shouldJumpEighth = false;
                                if (workItemNext < 23) {
                                    localDataNext = workItemNext << 1;
                                    computedMetricNext = localDataNext | 1;
                                    if (workItemNext != 0) {
                                        shouldJumpEighth = true;
                                    }
                                } else {
                                    allocatedBufferAlt = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                                    localDataNext = ((workItemNext + 16) & 18446744073709551600) | 1;
                                    computedMetricNext = allocatedBufferAlt;
                                    Memory.copy(computedMetricNext, computedMetric, workItemNext);
                                }
                                if (shouldJumpEighth) {
                                    shouldJumpStep9 = true;
                                }
                                if (!shouldJumpStep9) {
                                    Memory.writeUint8(computedMetricNext + workItemNext, 0);
                                }
                            }
                            if (shouldJumpStep9) {
                                shouldJumpStep10 = true;
                            }
                            if (!shouldJumpStep10) {
                                localDataNinth = 0;
                                localData = 0;
                                queryResultSixth = Engine.executeHelperVariant511("SecurityGourd", localDataAux, localDataNext, localDataNinth);
                                result = queryResultSixth;
                                stepGuardFourth: {
                                    shouldJumpFirst = false;
                                    enterBranchSecond = false;
                                    while (true) {
                                        enterBranchSixth = false;
                                        while (true) {
                                            if (enterBranchSixth || (enterBranchSecond || ((localDataNinth & 1) == 0))) {
                                                enterBranchSeventh = Boolean(enterBranchSixth);
                                                if (!enterBranchSeventh) {
                                                    enterBranchThird = Boolean(enterBranchSecond);
                                                    if (!enterBranchThird) {
                                                        if ((localDataNext & 1) != 0) {
                                                            shouldJumpFirst = true;
                                                        }
                                                    }
                                                }
                                                if (enterBranchSeventh || (enterBranchThird || (!shouldJumpFirst))) {
                                                    if (!enterBranchSeventh) {
                                                        skipSectionFourth = Boolean(enterBranchThird);
                                                    }
                                                    enterBranchSixth = false;
                                                    if (!skipSectionFourth) {
                                                        if ((localDataAux & 1) != 0) break stepGuardFourth;
                                                    }
                                                    skipSectionFourth = false;
                                                    enterBranchSecond = false;
                                                    if ((localDataFifth & 1) != 0) {
                                                        queryResult = Memory.release(localDataSixth);
                                                        result = queryResult;
                                                        if ((localDataSeventh & 1) != 0) {
                                                            queryResultNext = Memory.release(localDataTenth);
                                                            return queryResultNext;
                                                        }
                                                        return result;
                                                    }
                                                    if ((localDataSeventh & 1) != 0) {
                                                        queryResultNext = Memory.release(localDataTenth);
                                                        result = queryResultNext;
                                                    }
                                                    return result;
                                                }
                                            }
                                            shouldJumpFifth = false;
                                            if (!shouldJumpFirst) {
                                                queryResultAlt = Memory.release(localData);
                                                result = queryResultAlt;
                                                if ((localDataNext & 1) == 0) {
                                                    shouldJumpFifth = true;
                                                }
                                            }
                                            if (shouldJumpFifth) {
                                                enterBranchSixth = true;
                                                continue;
                                            }
                                            break;
                                        }
                                        queryResultAux = Memory.release(localDataAlt);
                                        result = queryResultAux;
                                        if ((localDataAux & 1) == 0) {
                                            enterBranchSecond = true;
                                            continue;
                                        }
                                        break;
                                    }
                                }
                                queryResultExtra = Memory.release(localDataExtra);
                                result = queryResultExtra;
                                if ((localDataFifth & 1) == 0) {
                                    if ((localDataSeventh & 1) != 0) {
                                        queryResultNext = Memory.release(localDataTenth);
                                        result = queryResultNext;
                                    }
                                    return result;
                                }
                                queryResult = Memory.release(localDataSixth);
                                result = queryResult;
                                if ((localDataSeventh & 1) != 0) {
                                    queryResultNext = Memory.release(localDataTenth);
                                    return queryResultNext;
                                }
                                return result;
                            }
                        }
                    }
                }
                if (shouldJumpStep20) {
                    shouldJumpStep21 = true;
                }
                if (!shouldJumpStep21) {
                    if (shouldJumpStep15) {
                        shouldJumpStep16 = true;
                    }
                    if (!shouldJumpStep16) {
                        if (shouldJumpStep10) {
                            shouldJumpStep11 = true;
                        }
                        if (!shouldJumpStep11) {
                            RuntimeError.throwLengthError(localDataSeventh);
                        }
                    }
                }
            }
            if (shouldJumpStep21) {
                shouldJumpStep22 = true;
            }
            if (!shouldJumpStep22) {
                if (shouldJumpStep16) {
                    shouldJumpStep17 = true;
                }
                if (!shouldJumpStep17) {
                    if (shouldJumpStep11) {
                        shouldJumpStep12 = true;
                    }
                    if (!shouldJumpStep12) {
                        RuntimeError.throwLengthError(localDataAux);
                    }
                }
            }
        }
        RuntimeError.throwLengthError(localDataNext);
    }

    static processDangerRoomLevelDesignerModuleStepFourth(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 56), entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRef);
                return workItem;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        return workItem;
    }

    static processPointOfLossModuleStepSeventh(zombie) {
        Engine.executeHelperVariant355(zombie);
        return Engine.executeHelperVariant344(zombie, 9);
    }

    static processSecurityGourdPointOfLossModuleStepFifth(zombie) {
        return (Memory.readUint8(zombie, 368)) >> 7;
    }

    static processJoustPointOfLossModuleStepFifth(zombie) {
        return SecurityGourdPointOfLossModule.processGemQuickStore(Memory.readInt64(engine.app), zombie, 0);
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

}
