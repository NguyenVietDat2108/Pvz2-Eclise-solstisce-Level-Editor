/**
 * DangerRoomModule extends LevelModule
 * Hierarchy: DangerRoomModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class DangerRoomModule extends LevelModule {
    constructor() {
        super();
        this.cachedDangerRoomInfo = {"wn": "", "cl": 1, "hl": 1, "pfco": 0, "l": 255, "sb": [], "ts": 0, "pl": 0, "hr": true, "hm": false};
        this.dangerRoomArmed = null;
        this.lawnMowerInRow = [];
        this.lawnMowerInRowRetry = [];
        this.purchasedReplay = null;
        this.eASquaredRetry = null;
        this.plantFoodRetry = null;
        this.DangerRoomState = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.stateCounter = 0;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
        this.cachedHandleSeventh = null;
        this.cachedHandleEighth = null;
        this.cachedHandleSlot9 = null;
        this.cachedHandleSlot10 = null;
        this.cachedHandleSlot11 = null;
        this.cachedHandleSlot12 = null;
        this.cachedHandleSlot13 = null;
        this.cachedHandleSlot14 = null;
        this.cachedHandleSlot15 = null;
        this.cachedHandleSlot16 = null;
        this.cachedHandleSlot17 = null;
        this.cachedHandleSlot18 = null;
        this.cachedHandleSlot19 = null;
        this.cachedHandleSlot20 = null;
    }

    getRtClass() {
        if (!DangerRoomModule._cachedRtClass) {
            DangerRoomModule._cachedRtClass = RtClass.create("DangerRoomModule", LevelModule.getStaticClass());
            DangerRoomModule.registerReflection();
        }
        return DangerRoomModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let workItemSixth = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        this.classDescriptor = DangerRoomModule.ClassDescriptor;
        Engine.executeHelperVariant48(this.cachedHandleSlot19, this.cachedHandleSlot20);
        Memory.writeInt64(this.cachedHandleSlot11, DangerRoomObstaclePlacer.ClassDescriptor);
        workItem = this.cachedHandleSlot11;
        workItemAlt = Memory.readInt64(this.cachedHandleSlot11 + 72);
        if (workItem.maxBaseHealth != 0) {
            workItemExtra = this.cachedHandleSlot18;
            if (workItemExtra != workItemAlt) {
                workItemAux = workItemExtra;
                do {
                    workItemSixth = workItemAux;
                    workItemAux = workItemAux - 24;
                    workItemFifth = Memory.readInt64(workItemSixth - 24);
                    if (Memory.readInt64(workItemAux) != 0) {
                        workItemNext = Memory.readInt64(workItemExtra - 16);
                        if (workItemNext != workItemFifth) {
                            do {
                                DangerRoomModule.processDangerRoomLevelDesignerModuleStepTertiary((workItemNext - 24), Memory.readInt64(workItemNext - 16));
                                workItemNext = workItemNext - 24;
                            } while (workItemFifth != workItemNext);
                            result = Memory.readInt64(workItemAux);
                        } else {
                            result = workItemFifth;
                        }
                        Memory.writeInt64(workItemExtra - 16, workItemFifth);
                        Memory.release(result);
                    }
                    workItemExtra = workItemAux;
                } while (workItemExtra != workItemAlt);
                result = this.cachedHandleSlot17;
            } else {
                result = workItemAlt;
            }
            this.cachedHandleSlot18 = workItemAlt;
            Memory.release(result);
        }
        Memory.writeInt64(this.cachedHandleSlot12, BoardGridMapProps.ClassDescriptor);
        workItemNext = this.cachedHandleSlot12;
        workItemAlt = Memory.readInt64(this.cachedHandleSlot12 + 40);
        if (workItemNext.gridCol != 0) {
            entityWeakRef = this.cachedHandleSlot16;
            if (entityWeakRef != workItemAlt) {
                workItemAux = entityWeakRef;
                do {
                    result = Memory.readInt64(workItemAux - 24);
                    workItemAux = workItemAux - 24;
                    if (result != 0) {
                        Memory.writeInt64(entityWeakRef - 16, result);
                        Memory.release(result);
                    }
                    entityWeakRef = workItemAux;
                } while (workItemAlt != entityWeakRef);
                result = this.cachedHandleSlot15;
            } else {
                result = workItemAlt;
            }
            this.cachedHandleSlot16 = workItemAlt;
            Memory.release(result);
        }
        this.cachedHandleSlot12 = PropertySheetBase.ClassDescriptor;
        workItemAlt = this.cachedHandleSlot13;
        if (workItemAlt != 0) {
            entityWeakRef = this.cachedHandleSlot14;
            if (entityWeakRef != workItemAlt) {
                workItemAux = entityWeakRef;
                do {
                    workItemAux = workItemAux - 40;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(entityWeakRef - 24));
                    }
                    entityWeakRef = workItemAux;
                } while (workItemAlt != entityWeakRef);
                result = this.cachedHandleSlot13;
            } else {
                result = workItemAlt;
            }
            this.cachedHandleSlot14 = workItemAlt;
            Memory.release(result);
        }
        GameObject.prototype.destroy.call(workItemNext);
        super.destroy();
        result = this.lawnMowerInRowRetry;
        if (result != 0) {
            this.cachedHandleSlot10 = result;
            Memory.release(result);
        }
        result = this.lawnMowerInRow;
        if (result != 0) {
            this.cachedHandleSlot9 = result;
            Memory.release(result);
        }
        workItem = this.cachedHandleSeventh;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleEighth;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 16;
                } while (workItem != entityWeakRef);
                result = this.cachedHandleSeventh;
            } else {
                result = workItem;
            }
            this.cachedHandleEighth = workItem;
            Memory.release(result);
        }
        result = this.cachedHandleTertiary;
        if (result != 0) {
            this.cachedHandleFourth = result;
            Memory.release(result);
        }
        if ((this.cachedDangerRoomInfo & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let workItem = 0, computedMetric = 0, workItemNext = 0, workItemAlt = 0, computedMetricNext = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, computedMetricAlt = 0, localDataSlot14 = 0, localDataSlot15 = 0;
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataSlot12 + 56, simd_insert_u64(0.0, 0, DangerRoomModule.staticDescriptorPrimary));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        localDataSlot14 = DangerRoomModule.staticDescriptorSecondary;
        workItem = Memory.readInt64(queryResult, 168);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        workItemNext = queryResult;
        workItemAlt = localDataSlot12;
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        workItemAux = DangerRoomModule.staticDescriptorSecondary;
        if (workItem != Memory.readInt64(workItemNext, 176)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricAlt + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricAlt + 8));
            Memory.writeInt64(workItem, 40, localDataSlot14);
            Memory.writeInt64(workItemNext, 168, (Memory.readInt64(workItemNext, 168) + 48));
        } else {
            Engine.executeHelperVariant45((workItemNext + 160), computedMetricAlt);
        }
        Memory.writeBlock128(workItemAlt + 8, simd_insert_u64(0.0, 0, DangerRoomModule.staticDescriptorTertiary));
        localDataSlot12 = computedMetricNext + 16;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(workItemNext, 200);
        if (computedMetric != Memory.readInt64(workItemNext, 208)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataSlot12 + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataSlot12 + 8));
            Memory.writeInt64(computedMetric, 40, localDataSlot13);
            Memory.writeInt64(workItemNext, 200, (Memory.readInt64(workItemNext, 200) + 48));
        } else {
            Engine.executeHelperVariant45((workItemNext + 192), localDataSlot12);
        }
        Memory.writeBlock128(localDataNinth, simd_insert_u64(0.0, 0, DangerRoomModule.staticDescriptorFourth));
        localDataEighth = computedMetricNext + 16;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(workItemNext, 232);
        if (computedMetric != Memory.readInt64(workItemNext, 240)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataEighth + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataEighth + 8));
            Memory.writeInt64(computedMetric, 40, localDataSlot11);
            Memory.writeInt64(workItemNext, 232, (Memory.readInt64(workItemNext, 232) + 48));
        } else {
            Engine.executeHelperVariant45((workItemNext + 224), localDataEighth);
        }
        Memory.writeBlock128(localDataSixth, simd_insert_u64(0.0, 0, DangerRoomModule.staticDescriptorFifth));
        localDataFifth = computedMetricNext + 16;
        workItem = computedMetricNext + 16;
        computedMetric = workItemNext.gridItemPropsRef;
        if (computedMetric != workItemNext.hasCustomAnimRig) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataFifth + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataFifth + 8));
            Memory.writeInt64(computedMetric, 40, localDataSeventh);
            Memory.writeInt64(workItemNext, 296, (workItemNext.gridItemPropsRef + 48));
        } else {
            Engine.executeHelperVariant45((workItemNext + 288), localDataFifth);
        }
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, DangerRoomModule.staticDescriptorEntry6));
        localDataTenth = computedMetricNext + 16;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(workItemNext, 456);
        if (computedMetric != Memory.readInt64(workItemNext, 464)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataTenth + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataTenth + 8));
            Memory.writeInt64(computedMetric, 40, localDataExtra);
            Memory.writeInt64(workItemNext, 456, (Memory.readInt64(workItemNext, 456) + 48));
        } else {
            Engine.executeHelperVariant45((workItemNext + 448), localDataTenth);
        }
        localDataNext = this;
        localDataAlt = 1;
        Memory.writeBlock128(workItemAlt + 104, simd_insert_u64(0.0, 0, DangerRoomModule.staticDescriptorEntry7));
        localDataSlot15 = computedMetricNext + 16;
        localDataAux = workItemAux;
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot116, localDataSlot15);
        localDataNext = this;
        localDataAlt = 1;
        Memory.writeBlock128(workItemAlt + 104, simd_insert_u64(0.0, 0, DangerRoomModule.staticDescriptorEntry8));
        localDataSlot15 = Sexy_Delegate1_LawnMower.ClassDescriptor;
        localDataAux = DangerRoomModule.staticDescriptorEntry9;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot117, localDataSlot15);
        localDataNext = this;
        localDataAlt = 1;
        Memory.writeBlock128(workItemAlt + 104, simd_insert_u64(0.0, 0, DangerRoomModule.staticDescriptorEntry10));
        localDataSlot15 = Sexy_Delegate1_LawnMower.ClassDescriptor;
        localDataAux = DangerRoomModule.staticDescriptorEntry9;
        let queryResultNext = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot118, localDataSlot15);
        return queryResultNext;
    }

    drawModuleBackground(target) {
        let queryResultNext = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let queryResult = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0;
        result = this;
        workItemEighth = this.cachedHandleSlot20;
        workItemNinth = this.cachedHandleSlot19;
        shouldJumpFifth = false;
        if (result.cachedHandleSlot19 != (result + 296)) {
            workItemFifth = target + 8;
            do {
                queryResultNext = Engine.executeHelperVariant216(target, workItemFifth, localDataNext, computedMetric, (workItemNinth + 32));
                result = queryResultNext;
                workItemSixth = queryResultNext;
                workItemSeventh = workItemNinth + 32;
                shouldJumpSecond = false;
                shouldJumpFourth = false;
                if (Memory.readInt64(result) != 0) {
                    workItemAux = Memory.readInt64(workItemNinth, 8);
                    if (workItemAux != 0) {
                        shouldJumpFourth = true;
                    }
                } else {
                    Engine.executeHelperVariant53(target, workItemSeventh, localData);
                    Memory.writeInt64(localData, 0);
                    Memory.writeInt64(localData, 8, 0);
                    Memory.writeInt64(localData, 16, localDataNext);
                    Memory.writeInt64(workItemSixth, localData);
                    workItemAux = Memory.readInt64(Memory.readInt64(target));
                    if (workItemAux != 0) {
                        Memory.writeInt64(target, workItemAux);
                    }
                    queryResult = Engine.executeHelperVariant5(Memory.readInt64(target, 8));
                    Memory.writeInt64(target, 16, (Memory.readInt64(target, 16) + 1));
                    result = queryResult;
                    workItemAux = Memory.readInt64(workItemNinth, 8);
                    shouldJumpFirst = false;
                    if (workItemAux != 0) {
                        do {
                            workItem = workItemAux;
                            workItemAux = Memory.readInt64(workItemAux);
                            workItemNinth = workItem;
                        } while (workItemNinth != 0);
                        shouldJumpFirst = true;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                shouldJumpSeventh = false;
                if (!shouldJumpFifth) {
                    enterBranchThird = Boolean(shouldJumpSecond);
                    if (!enterBranchThird) {
                        workItemAux = workItemNinth + 16;
                        workItemExtra = Memory.readInt64(workItemNinth, 16);
                    }
                    shouldJumpSixth = false;
                    if (enterBranchThird || (Memory.readInt64(Memory.readInt64(workItemAux)) != workItemNinth)) {
                        if (!enterBranchThird) {
                            do {
                                workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemAux) + 16)) != Memory.readInt64(workItemAux);
                                workItemAlt = workItemAux;
                                workItemAux = Memory.readInt64(workItemAux) + 16;
                                workItemNinth = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                            } while (workItemNext);
                        }
                        if (workItemNinth != workItemEighth) {
                            shouldJumpSixth = true;
                        }
                        if (!shouldJumpSixth) {
                            return result;
                        }
                    }
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                    if (!shouldJumpSeventh) {
                        workItemNinth = workItemExtra;
                        if (workItemNinth != workItemEighth) {
                            shouldJumpSeventh = true;
                        }
                    }
                }
            } while (shouldJumpSeventh);
        }
        return result;
    }

    drawModuleForeground() {
        this.purchasedReplay = 0;
        this.dangerRoomArmed = 0;
        this.plantFoodRetry = 0;
        this.DangerRoomState = 0;
        return this.onFlagWaveTriggered(0, 1);
    }

    onWaveStarted() {
        let queryResultSlot18 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, workItem = 0, workItemNext = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let result = 0, entityWeakRef = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, resolvedEntityNext = 0, workItemFifth = 0, workItemSixth = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0;
        entityWeakRef = Memory.readInt64(DangerRoomModule.staticDescriptorPrimary);
        if (entityWeakRef == 0) {
            Memory.allocate(232);
            Engine.executeHelperVariant309();
            entityWeakRef = Memory.readInt64(resolvedEntity, 4008);
        }
        let queryResultTenth = entityWeakRef.destroyAndFree();
        let queryResultSlot11 = Engine.executeHelperVariant656();
        Engine.executeHelperVariant548(queryResultTenth, localDataSlot15);
        let queryResultSlot12 = Engine.executeHelperVariant437(queryResultSlot11, localDataSlot15);
        workItemAlt = queryResultTenth;
        resolvedEntity = queryResultSlot12;
        let queryResultSlot13 = Engine.executeHelperVariant656();
        let queryResultSlot14 = DangerRoomModule.processTreasureYetiStep(queryResultSlot13, resolvedEntity);
        Engine.executeHelperVariant710((queryResultSlot14 + 56), localDataSlot13);
        let queryResultSlot15 = DangerRoomModule.processEightiesStageStepVariant9(workItemAlt, localDataSlot13);
        DangerRoomModule.processEightiesStageStepFourth(localDataAlt, queryResultSlot15);
        let queryResultSlot16 = DangerRoomModule.processDangerRoomLevelIntroStepVariant42(localDataAlt);
        if ((queryResultSlot16 & 1) != 0) {
            DangerRoomModule.processEightiesStageStepSeventh(localDataAlt);
        }
        DangerRoomModule.processDangerRoomModuleStepVariant12(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), localDataSixth);
        DangerRoomModule.processDangerRoomModuleStepVariant13(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), localDataFifth);
        let board = Board.getCurrent();
        let rtClass = WaveManagerModule.getStaticClass();
        let queryResultSlot17 = Engine.executeHelperVariant334(Memory.readInt64(board, 992), rtClass);
        workItemAlt = queryResultSlot17;
        workItemFifth = engine.app;
        if (workItemAlt != 0) {
            queryResult = DangerRoomModule.processDangerRoomModuleStepVariant11(1);
            DangerRoomModule.processDangerRoomLevelIntroStepVariant84(localDataSlot15, queryResult);
            queryResultNext = DangerRoomModule.getStaticClassVariant2();
            queryResultSlot18 = Board.createBoardEffect(queryResultNext, 79, 1);
            queryResultAlt = Engine.executeHelperVariant64(this);
            Engine.executeHelperVariant481(this);
            queryResultAux = DangerRoomModule.processDangerRoomLevelDesignerModuleStepSeventh();
            localData = localDataFifth;
            localDataNext = this.cachedHandleSlot11;
            resolvedEntity = queryResultSlot18;
            workItemAux = queryResultAlt;
            workItemExtra = Memory.readInt64(queryResultAlt, 136);
            workItemSixth = Memory.readInt64(queryResultAlt, 144);
            if (Memory.readInt64(workItemAux, 136) != Memory.readInt64(workItemAux, 144)) {
                do {
                    resolvedEntityNext = WeakRef.resolve(workItemExtra);
                    resolvedEntityNext.blocksWaveProgression(localData);
                    workItemExtra = workItemExtra + 8;
                } while (workItemSixth != workItemExtra);
            }
            Engine.executeHelperVariant481(this);
            queryResultExtra = DangerRoomModule.processDangerRoomLevelDesignerModuleStepSeventh();
            queryResultFifth = DangerRoomModule.processDangerRoomLevelDesignerModuleStepSecondary(localDataNext);
            DangerRoomModule.processDangerRoomLevelDesignerModuleStepSixth(queryResultExtra, queryResultFifth);
            workItemExtra = Memory.readInt64(workItemAux, 136);
            workItemSixth = Memory.readInt64(workItemAux, 144);
            if (workItemExtra != workItemSixth) {
                do {
                    resolvedEntityNext = WeakRef.resolve(workItemExtra);
                    resolvedEntityNext.getModuleProps(localData);
                    workItemExtra = workItemExtra + 8;
                } while (workItemSixth != workItemExtra);
                workItemExtra = Memory.readInt64(workItemAux, 136);
                workItemSixth = Memory.readInt64(workItemAux, 144);
                if (workItemExtra != workItemSixth) {
                    do {
                        resolvedEntityNext = WeakRef.resolve(workItemExtra);
                        resolvedEntityNext.onFlagWaveTriggered(localData, resolvedEntity);
                        workItemExtra = workItemExtra + 8;
                    } while (workItemSixth != workItemExtra);
                    workItemExtra = Memory.readInt64(workItemAux, 136);
                    workItemSixth = Memory.readInt64(workItemAux, 144);
                    if (workItemExtra != workItemSixth) {
                        do {
                            resolvedEntityNext = WeakRef.resolve(workItemExtra);
                            resolvedEntityNext.onLevelCompleted(localData, resolvedEntity);
                            workItemExtra = workItemExtra + 8;
                        } while (workItemSixth != workItemExtra);
                        workItem = Memory.readInt64(workItemAux, 136) == Memory.readInt64(workItemAux, 144);
                        workItemNext = workItemAux;
                        workItemAux = Memory.readInt64(workItemAux, 136);
                        workItemSixth = Memory.readInt64(workItemNext, 144);
                        if (!workItem) {
                            workItemExtra = this.cachedHandleSlot19;
                            do {
                                resolvedEntityNext = WeakRef.resolve(workItemAux);
                                resolvedEntityNext.drawModuleBackground(localData, workItemExtra);
                                workItemAux = workItemAux + 8;
                            } while (workItemSixth != workItemAux);
                        }
                    }
                }
            }
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (resolvedEntity + 8));
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
            resolvedEntity = WeakRef.resolve(Memory.readInt64((Memory.readInt64(workItemFifth)) + 2472) + 984);
            resolvedEntity = WeakRef.resolve(workItemAux + 184);
            DangerRoomModule.processTreasureyeti((workItemAlt + 24), entityWeakRefAlt, resolvedEntity, 0);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            queryResultSixth = DangerRoomModule.processDangerRoomModuleStepVariant11(1);
            DangerRoomModule.processDangerRoomModuleStepSixth((workItemAlt + 24), queryResultSixth);
        }
        result = this.cachedDangerRoomInfo;
        entityWeakRef = localDataAlt;
        workItemAlt = localDataAlt + 24;
        shouldJumpSecond = false;
        shouldJumpFifth = false;
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpFourth = false;
            enterBranchStep12 = false;
            while (true) {
                if (enterBranchStep12 || (result != entityWeakRef)) {
                    if (!enterBranchStep12) {
                        StringUtils.assign(result, (((localDataAlt & 1) == 0) ? (entityWeakRef | 1) : localDataExtra), (((localDataAlt & 1) == 0) ? (localDataAlt >> 1) : localDataAux));
                        this.stateCounter = Memory.readInt32(workItemAlt, 8);
                        this.cachedHandleSecondary = Memory.readInt64(workItemAlt);
                        Engine.executeHelperVariant168(this.cachedHandleTertiary, localDataSeventh, localDataEighth);
                        this.cachedHandleSixth = localDataTenth;
                        this.cachedHandleFifth = localDataNinth;
                        DangerRoomModule.processDangerRoomLevelIntroStepVariant22(this.cachedHandleSeventh, localDataSlot11, localDataSlot12);
                        if (this == 0) break stepGuard;
                    }
                    enterBranchStep12 = false;
                    entityWeakRef = localDataSlot12;
                    if (entityWeakRef == this) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        do {
                            WeakRef.clear(entityWeakRef - 8);
                            entityWeakRef = entityWeakRef - 16;
                        } while (this != entityWeakRef);
                        result = localDataSlot11;
                        shouldJumpFirst = true;
                    }
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                shouldJumpStep11 = false;
                if (!shouldJumpFifth) {
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    shouldJumpStep10 = false;
                    if (!shouldJumpSecond) {
                        this.stateCounter = Memory.readInt32(workItemAlt, 8);
                        this.cachedHandleSecondary = Memory.readInt64(workItemAlt);
                        this.cachedHandleFifth = localDataNinth;
                        this.cachedHandleSixth = localDataTenth;
                        if (this != 0) {
                            shouldJumpStep10 = true;
                        }
                    }
                    if (shouldJumpStep10) {
                        shouldJumpStep11 = true;
                    }
                }
                if (shouldJumpStep11) {
                    enterBranchStep12 = true;
                    continue;
                }
                break;
            }
        }
        skipSectionSixth = Boolean(shouldJumpFifth);
        if (!skipSectionSixth) {
            skipSectionThird = Boolean(shouldJumpSecond);
        }
        if (!skipSectionSixth) {
            if (!skipSectionThird) {
                result = localDataSeventh;
            }
        }
        enterBranchSeventh = false;
        while (true) {
            if (enterBranchSeventh || (!skipSectionSixth)) {
                enterBranchEighth = Boolean(enterBranchSeventh);
                if (enterBranchEighth || (!skipSectionThird)) {
                    enterBranchStep9 = Boolean(enterBranchEighth);
                    if (enterBranchStep9 || (result != 0)) {
                        enterBranchSeventh = false;
                        localDataEighth = result;
                        queryResultSeventh = Memory.release(result);
                        result = queryResultSeventh;
                    }
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    if ((localDataAlt & 1) != 0) {
                        queryResultEighth = Memory.release(localDataExtra);
                        result = queryResultEighth;
                    }
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    if ((localDataSlot13 & 1) != 0) {
                        queryResultNinth = Memory.release(localDataSlot14);
                        result = queryResultNinth;
                    }
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    return result;
                }
            }
            skipSectionSixth = false;
            if (!skipSectionThird) {
                result = this;
            }
            skipSectionThird = false;
            Memory.release(result);
            result = localDataSeventh;
            if (result != 0) {
                enterBranchSeventh = true;
                continue;
            }
            break;
        }
        if ((localDataAlt & 1) != 0) {
            queryResultEighth = Memory.release(localDataExtra);
            result = queryResultEighth;
        }
        if ((localDataSlot13 & 1) != 0) {
            queryResultNinth = Memory.release(localDataSlot14);
            result = queryResultNinth;
        }
        return result;
    }

    onFlagWaveTriggered() {
        return;
    }

    static getStaticClass() {
        if (!SpawnZombiesJitteredWaveActionProps._cachedRtClass) {
            SpawnZombiesJitteredWaveActionProps._cachedRtClass = RtClass.create("SpawnZombiesJitteredWaveActionProps", LevelModule.getStaticClass());
            SpawnZombiesJitteredWaveActionProps.registerReflection();
        }
        return SpawnZombiesJitteredWaveActionProps._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 16);
        }
    }

    static processDangerRoomModuleStep(zombie, target) {
        let workItemNinth = 0, queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        workItem = Memory.readInt64(zombie, 16);
        workItemAlt = zombie;
        workItemExtra = Memory.readInt64(zombie, 8);
        workItemFifth = target;
        stepGuard: {
            stepGuardThird: {
                stepGuardFourth: {
                    stepGuardSecond: {
                        if (((workItem - Memory.readInt64(workItemAlt, 8)) >> 2) < workItemFifth) {
                            workItemNext = ((workItemExtra - Memory.readInt64(zombie)) >> 2) + target;
                            workItemAux = Memory.readInt64(zombie);
                            workItemNinth = workItemExtra;
                            workItemExtra = workItemExtra - Memory.readInt64(zombie);
                            workItemSeventh = (workItemNinth - Memory.readInt64(zombie)) >> 2;
                            if ((workItemNext >> 62) != 0) break stepGuard;
                            workItem = workItem - workItemAux;
                            if ((workItem >> 2) > (2305843009213693950)) break stepGuardSecond;
                            workItemEighth = ((workItem >> 1) < workItemNext) ? workItemNext : (workItem >> 1);
                            if (workItemEighth == 0) {
                                workItemSixth = 0;
                                break stepGuardThird;
                            }
                            if ((workItemEighth >> 62) == 0) break stepGuardFourth;
                            queryResult = RuntimeError.allocate(16);
                            RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                            Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                            RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                        }
                        queryResultNext = Memory.fill(workItemExtra, 0, (target << 2));
                        Memory.writeInt64(zombie, 8, (workItemExtra + (target << 2)));
                        return queryResultNext;
                    }
                    workItemEighth = 4611686018427387903;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 2);
                workItemSixth = allocatedBuffer;
            }
            queryResultAlt = Memory.fill((workItemSixth + (workItemSeventh << 2)), 0, (target << 2));
            result = queryResultAlt;
            workItemFifth = (workItemSixth + (workItemSeventh << 2)) + (target << 2);
            workItemEighth = workItemSixth + (workItemEighth << 2);
            if (workItemExtra >= 1) {
                queryResultAux = Memory.copy(workItemSixth, workItemAux, workItemExtra);
                result = queryResultAux;
            }
            Memory.writeInt64(zombie, workItemSixth);
            Memory.writeInt64(zombie, 8, workItemFifth);
            Memory.writeInt64(zombie, 16, workItemEighth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processEightiesStageStep(zombie) {
        Memory.writeInt64(zombie, 0);
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 48, 0);
        Memory.writeInt64(zombie, 56, 0);
        Memory.writeInt64((zombie + 40), 0);
        Memory.writeInt64((zombie + 80), 0);
        Memory.writeInt64(zombie, 88, 0);
        Memory.writeInt64(zombie, 96, 0);
        let queryResult = StringUtils.assign(zombie, DangerRoomModule.staticDescriptorPrimary, 0);
        Memory.writeUint8(zombie, 32, 0);
        Memory.writeInt64(zombie, 64, 0);
        Memory.writeInt32(zombie, 72, 0);
        Memory.writeFloat64(zombie, 24, simd_splat_imm(4294967297));
        Memory.writeUint16(zombie, 34, 255);
        Memory.writeInt64(zombie, 48, zombie.gridCol);
        Memory.writeUint16(zombie, 76, 1);
        return queryResult;
    }

    static processDangerRoomLevelDesignerModuleStep(zombie, target, context) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let computedMetric = 0, queryResult = 0, allocatedBuffer = 0;
        let result = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, computedMetricAlt = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricAux = 0;
        result = zombie;
        computedMetricNext = Memory.readInt64(zombie, 16);
        workItem = 12297829382473034411;
        workItemNext = context;
        computedMetricAlt = ((context - target) >> 3) * 12297829382473034411;
        workItemAlt = target;
        workItemAux = Memory.readInt64(zombie);
        shouldJumpSecond = false;
        stepGuard: {
            shouldJumpFirst = false;
            if ((((workItemNext - workItemAlt) >> 3) * workItem) > (((Memory.readInt64(result, 16) - Memory.readInt64(result)) >> 3) * workItem)) {
                if (workItemAux == 0) break stepGuard;
                computedMetricNext = Memory.readInt64(zombie, 8);
                if (computedMetricNext == workItemAux) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    workItemExtra = computedMetricNext;
                    do {
                        result = Memory.readInt64(workItemExtra - 24);
                        workItemExtra = workItemExtra - 24;
                        if (result != 0) {
                            Memory.writeInt64(computedMetricNext - 16, result);
                            Memory.release(result);
                        }
                        computedMetricNext = workItemExtra;
                    } while (workItemAux != computedMetricNext);
                    result = Memory.readInt64(zombie);
                }
            } else {
                computedMetric = (computedMetricAlt > (((Memory.readInt64(zombie, 8) - workItemAux) >> 3) * workItem)) ? (target + (Memory.readInt64(zombie, 8) - workItemAux)) : context;
                workItemExtra = computedMetric;
                computedMetricAux = ((Memory.readInt64(zombie, 8) - workItemAux) >> 3) * workItem;
                if (workItemExtra != target) {
                    do {
                        if (workItemAlt != workItemAux) {
                            queryResultNext = Engine.executeHelperVariant167(workItemAux, Memory.readInt64(workItemAlt), Memory.readInt64(workItemAlt, 8));
                            result = queryResultNext;
                        }
                        workItemAlt = workItemAlt + 24;
                        workItemAux = workItemAux + 24;
                    } while (workItemExtra != workItemAlt);
                }
                if (computedMetricAlt > computedMetricAux) {
                } else {
                    computedMetricNext = Memory.readInt64(zombie, 8);
                    if (computedMetricNext != workItemAux) {
                        workItemNext = computedMetricNext;
                        do {
                            result = Memory.readInt64(workItemNext - 24);
                            workItemNext = workItemNext - 24;
                            if (result != 0) {
                                Memory.writeInt64(computedMetricNext - 16, result);
                                queryResult = Memory.release(result);
                                result = queryResult;
                            }
                            computedMetricNext = workItemNext;
                        } while (workItemAux != computedMetricNext);
                    }
                    Memory.writeInt64(zombie, 8, workItemAux);
                    return result;
                }
                return Engine.executeHelperVariant166();
                result = workItemAux;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                Memory.writeInt64(zombie, 8, workItemAux);
                Memory.release(result);
                Memory.writeInt64(zombie, 0);
                Memory.writeInt64(zombie, 8, 0);
                Memory.writeInt64(zombie, 16, 0);
                computedMetricNext = 0;
            }
        }
        workItem = 768614336404564650;
        if (computedMetricAlt <= workItem) {
            computedMetricNext = (computedMetricNext >> 3) * 12297829382473034411;
            if (computedMetricNext <= (384307168202282324)) {
                workItem = ((computedMetricNext << 1) < computedMetricAlt) ? computedMetricAlt : (computedMetricNext << 1);
            }
            allocatedBuffer = Memory.allocate((workItem + (workItem << 1)) << 3);
            Memory.writeInt64(zombie, allocatedBuffer);
            Memory.writeInt64(zombie, 8, allocatedBuffer);
            Memory.writeInt64(zombie, 16, (allocatedBuffer + ((workItem + (workItem << 1)) << 3)));
            return Engine.executeHelperVariant166();
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processEightiesStageStepFourth(zombie, target) {
        let workItemNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0;
        Memory.writeInt64(zombie, 0);
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 48, 0);
        Memory.writeInt64(zombie, 56, 0);
        Memory.writeInt64((zombie + 40), 0);
        Memory.writeInt64((zombie + 80), 0);
        Memory.writeInt64(zombie, 88, 0);
        Memory.writeInt64(zombie, 96, 0);
        result = zombie;
        workItem = zombie + 40;
        if (result != target) {
            workItemNext = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            queryResult = StringUtils.assign(zombie, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemNext);
            result = queryResult;
        }
        Memory.writeInt64(zombie, 24, target.positionX);
        Memory.writeUint8(zombie, 32, (target.positionZ));
        Memory.writeUint16(zombie, 34, (Memory.readUint16(target, 34)));
        if (zombie != target) {
            queryResultNext = Engine.executeHelperVariant168(zombie, target.gridCol, target.prevPositionX);
            result = queryResultNext;
        }
        Memory.writeInt64(zombie, 64, target.velocityZ);
        Memory.writeInt32(zombie, 72, (target.maxBaseHealth));
        Memory.writeUint8(zombie, 76, (Memory.readUint8(target, 76)));
        Memory.writeUint8(zombie, 77, (Memory.readUint8(target, 77)));
        return result;
    }

    static processDangerRoomModuleStepSecondary(zombie, target) {
        let result = 0, workItem = 0;
        result = zombie;
        workItem = target;
        if (workItem != 0) {
            return DangerRoomModule.processDangerRoomModuleStepTertiary(result, ((workItem) - 1));
        }
        return Engine.executeHelperVariant187();
    }

    static processDangerRoomModuleStepTertiary(zombie, target, outResult) {
        let queryResultAux = 0, workItemAlt = 0, queryResultExtra = 0, queryResultFifth = 0, computedMetricAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, typeDirectory = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        let queryResultAlt = Engine.executeHelperVariant64(zombie);
        let computedMetricAlt = ((Memory.readInt64(queryResultAlt, 256) - Memory.readInt64(queryResultAlt, 248)) >> 3) * 2863311531;
        computedMetric = Memory.readInt64(queryResultAlt, 248);
        typeDirectory = target;
        workItem = zombie;
        shouldJumpSecond = false;
        stepGuard: {
            shouldJumpFirst = false;
            if (computedMetricAlt > typeDirectory) {
                localDataNext = 0;
                localData = 0;
                computedMetricNext = computedMetric + (typeDirectory * 24);
                if (((Memory.readUint8(computedMetricNext)) & 1) != 0) break stepGuard;
                localDataNext = Memory.readInt64(computedMetricNext, 16);
                Memory.writeBlock128(localData, Memory.readBlock128(computedMetricNext));
                shouldJumpFirst = true;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                queryResultAux = Engine.executeHelperVariant187(zombie, outResult);
                return queryResultAux;
            }
        }
        enterBranchThird = Boolean(shouldJumpSecond);
        if (!enterBranchThird) {
            workItemAlt = computedMetric;
            computedMetric = computedMetric + (typeDirectory * 24);
            typeDirectory = Memory.readInt64((workItemAlt + (typeDirectory * 24)) + 8);
        }
        shouldJumpSeventh = false;
        if (enterBranchThird || ((Memory.readInt64(computedMetric, 8)) < -16)) {
            skipSectionFourth = Boolean(enterBranchThird);
            if (!skipSectionFourth) {
                workItem = Memory.readInt64(computedMetric, 16);
            }
            shouldJumpSixth = false;
            if (!skipSectionFourth) {
                shouldJumpFifth = false;
                if (typeDirectory < 23) {
                    localData = typeDirectory << 1;
                    workItemNext = computedMetricAux | 1;
                    if (typeDirectory != 0) {
                        shouldJumpFifth = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((typeDirectory + 16) & 18446744073709551600);
                    localData = ((typeDirectory + 16) & 18446744073709551600) | 1;
                    workItemNext = allocatedBuffer;
                    Memory.copy(workItemNext, workItem, typeDirectory);
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
            }
            if (shouldJumpSixth) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                if (!skipSectionFourth) {
                    Memory.writeUint8(workItemNext + typeDirectory, 0);
                }
                skipSectionFourth = false;
                typeDirectory = Memory.readInt64(DangerRoomModule.staticDescriptorPrimary);
                if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
                queryResultExtra = Engine.executeHelperVariant57((typeDirectory + 8), computedMetricAux);
                workItem = queryResultExtra;
                if ((typeDirectory + 16) != workItem) {
                    WeakRef.initEmpty(outResult);
                    queryResultFifth = WeakRef.copyAssign(outResult, (workItem + 56));
                    result = queryResultFifth;
                } else {
                    queryResult = WeakRef.initEmpty(outResult);
                    result = queryResult;
                }
                if ((localData & 1) != 0) {
                    queryResultNext = Memory.release(localDataNext);
                    result = queryResultNext;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError(computedMetricAux);
    }

    static processDangerRoomLevelDesignerModuleStepSecondary(zombie) {
        return zombie + 8;
    }

    static processDangerRoomLevelDesignerModuleStepTertiary(zombie, target) {
        let result = 0;
        result = zombie;
        if (target != 0) {
            DangerRoomModule.processDangerRoomLevelDesignerModuleStepTertiary(zombie, Memory.readInt64(target));
            DangerRoomModule.processDangerRoomLevelDesignerModuleStepTertiary(zombie, Memory.readInt64(target, 8));
            if (((target.gridCol) & 1) != 0) {
                Memory.release(target.velocityX);
            }
            return Memory.release(target);
        }
        return result;
    }

    static processNarSproutTutorial(zombie, target, context, duration) {
        let queryResultExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false;
        let queryResult = 0, queryResultNext = 0, computedMetric = 0, queryResultAlt = 0;
        let result = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let computedMetricExtra = 0.0;
        let targetX = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        let queryResultAux = ZombieZombossMech.processLootSaveData(zombie);
        localDataExtra = 0;
        localDataNext = 0;
        localDataAlt = 0;
        localDataAux = 0;
        ZombieZombossMech.processZombossMechStepSeventh(zombie, target, localDataExtra);
        ZombieZombossMech.processZombossMechStepVariant9(localDataExtra);
        workItemNext = queryResultAux;
        elapsedDuration = duration;
        if (workItem == workItemSixth) {
            computedMetricNext = workItem;
        } else {
            workItemAlt = 0;
            workItemAux = 0;
            computedMetricAlt = 10248191152060862009;
            do {
                queryResultExtra = ZombieZombossMech.processZombossMechStepFifth(workItemNext, (workItemSixth + workItemAlt));
                Memory.writeFloat64(queryResultExtra, 24, (Memory.readFloat64(queryResultExtra, 24) + elapsedDuration));
                localDataSeventh = 0;
                computedMetricNext = localDataAlt;
                if (computedMetricNext < localDataAux) {
                    Memory.writeInt32(computedMetricNext, 0);
                    localDataAlt = computedMetricNext + 4;
                    computedMetricNext = computedMetricNext + 4;
                } else {
                    Engine.executeHelperVariant164(localDataNext, localDataSeventh);
                }
                workItemAlt = workItemAlt + 144;
                workItemAux = workItemAux + 1;
            } while ((((computedMetricNext - workItemSixth) >> 4) * computedMetricAlt) > workItemAux);
            workItem = workItemSixth;
        }
        workItemExtra = 144;
        workItemFifth = localDataSeventh | 1;
        workItemSeventh = 10248191152060862009;
        computedMetricExtra = 1.0;
        do {
            shouldJumpFourth = false;
            shouldJumpSixth = false;
            if (computedMetricNext != workItem) {
                localData = 0;
                workItemAlt = 0;
                shouldJumpThird = false;
                do {
                    result = Memory.readInt32(localDataNext + (workItemAlt << 2));
                    computedMetricNext = Memory.readInt32((workItemSixth + (workItemAlt * workItemExtra)) + 24);
                    computedMetricAlt = (workItemSixth + (workItemAlt * workItemExtra)) + 24;
                    shouldJumpSecond = false;
                    stepGuard: {
                        shouldJumpFirst = false;
                        if (computedMetricNext != 12) {
                            if ((computedMetricNext) == 11) break stepGuard;
                            if ((computedMetricNext) != 3) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                if ((result) < 10) {
                                    shouldJumpFirst = true;
                                }
                            }
                        } else {
                            queryResult = ZombieZombossMech.processNarSproutTutorial();
                            if ((queryResult & 1) != 0) {
                                computedMetricFifth = ZombieZombossMech.processZombossMechStepFifth(workItemNext, (workItemSixth + (workItemAlt * workItemExtra)));
                                workItemAux = computedMetricFifth;
                                computedMetricAux = workItemSixth + (workItemAlt * workItemExtra);
                                targetX = Memory.readFloat64(computedMetricFifth, 24);
                                if (workItemAux.positionZ < workItemAux.positionX) {
                                    computedMetricSixth = Engine.executeHelperVariant702(Memory.readInt32((workItemSixth + (workItemAlt * workItemExtra)) + 28), Memory.readInt32((workItemSixth + (workItemAlt * workItemExtra)) + 32));
                                    workItemExtra = computedMetricSixth;
                                    if (workItemExtra >= 1) {
                                        workItemSeventh = 0;
                                        do {
                                            computedMetricNext = Memory.readInt64(context, 8);
                                            if (computedMetricNext != Memory.readInt64(context, 16)) {
                                                Memory.writeInt32(computedMetricNext, (Memory.readInt32(computedMetricAlt)));
                                                Memory.writeInt64(context, 8, (computedMetricNext + 4));
                                            } else {
                                                ZombieZombossMech.processZombossMechStepVariant17(context, computedMetricAlt);
                                            }
                                            Engine.executeHelperVariant109(computedMetricAux, "\n", localDataSeventh);
                                            Engine.executeHelperVariant69(localDataFifth, (((localDataSeventh & 1) == 0) ? workItemFifth : localDataNinth), (((localDataSeventh & 1) == 0) ? (localDataSeventh >> 1) : localDataEighth));
                                            workItemSeventh = (workItemSeventh) + 1;
                                        } while (workItemSeventh < (workItemExtra));
                                    }
                                    Memory.writeInt64(workItemAux, 32, 5183643170566569984);
                                    computedMetricNext = 5183643170566569984;
                                    workItemExtra = 144;
                                    workItemSeventh = 10248191152060862009;
                                    targetX = workItemAux.positionX;
                                }
                                if (workItemAux.gridCol < targetX) {
                                    stepGuardSecond: {
                                        if ((Memory.readInt32(localDataNext + (workItemAlt << 2))) == 0) {
                                            if ((Memory.readInt32(computedMetricAlt)) == 12) {
                                                localDataSeventh = 0;
                                                localDataEighth = 0;
                                                localDataSeventh = 38;
                                                localDataNinth = 0;
                                                queryResultNext = ZombieZombossMech.processZombossMechStepVariant18(localDataSeventh);
                                                computedMetricAlt = queryResultNext;
                                                if (((computedMetricAlt) & 1) == 0) break stepGuardSecond;
                                            }
                                        }
                                    }
                                    computedMetric = Engine.executeHelperVariant701(0.0);
                                    Memory.writeFloat64(workItemAux, 32, (workItemAux.gridCol + computedMetric));
                                    Memory.writeFloat64(workItemAux, 40, (workItemAux.gridCol + Memory.readFloat64((workItemSixth + (workItemAlt * workItemExtra)) + 40)));
                                    Memory.writeInt32(localDataNext + (workItemAlt << 2), ((Memory.readInt32(localDataNext + (workItemAlt << 2))) + 1));
                                    localData = 1;
                                    computedMetricNext = 1;
                                }
                            }
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                        break;
                    }
                    workItemAlt = workItemAlt + 1;
                } while ((((computedMetricNext - workItemSixth) >> 4) * workItemSeventh) > workItemAlt);
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
                shouldJumpFifth = false;
                if (!shouldJumpFourth) {
                    workItem = workItemSixth;
                    if ((localData & 1) != 0) {
                        shouldJumpFifth = true;
                    }
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
            }
        } while (shouldJumpSixth);
        ZombieZombossMech.processZombossMechStepVariant11();
        result = localDataNext;
        if (result != 0) {
            localDataAlt = result;
            Memory.release(result);
        }
        let queryResultFifth = ZombieZombossMech.processZombossMechStepVariant13(localDataExtra);
        result = queryResultFifth;
        if ((localDataFifth & 1) != 0) {
            queryResultAlt = Memory.release(localDataSixth);
            result = queryResultAlt;
        }
        return result;
    }

    static getStaticClassVariant2() {
        if (!WaveManagerProperties._cachedRtClass) {
            WaveManagerProperties._cachedRtClass = RtClass.create("WaveManagerProperties", LevelModule.getStaticClass());
            WaveManagerProperties.registerReflection();
        }
        return WaveManagerProperties._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("WaveManagerProperties", 200);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("WaveManagerModule", 5112);
        }
    }

    static processTreasureyeti(zombie, target, options) {
        let queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultSlot19 = 0, queryResultSlot20 = 0, queryResultSlot21 = 0, queryResultSlot22 = 0, workItemSeventh = 0, queryResultSlot23 = 0;
        let randomRoll = 0, workItemEighth = 0, queryResultSlot24 = 0, queryResultSlot25 = 0, queryResultSlot26 = 0, queryResultSlot27 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, skipSectionStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, skipSectionStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, skipSectionStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, enterBranchStep47 = false, enterBranchStep48 = false, enterBranchStep49 = false, enterBranchStep50 = false, enterBranchStep51 = false, enterBranchStep52 = false, enterBranchStep53 = false, enterBranchStep54 = false, skipSectionStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, enterBranchStep62 = false, enterBranchStep63 = false, enterBranchStep64 = false, enterBranchStep65 = false, enterBranchStep66 = false, enterBranchStep67 = false, enterBranchStep68 = false, enterBranchStep69 = false, enterBranchStep70 = false, enterBranchStep71 = false, shouldJumpStep72 = false, shouldJumpStep73 = false, enterBranchStep74 = false, enterBranchStep75 = false, enterBranchStep76 = false, enterBranchStep77 = false, enterBranchStep78 = false, enterBranchStep79 = false, enterBranchStep80 = false, enterBranchStep81 = false, enterBranchStep82 = false, skipSectionStep83 = false, shouldJumpStep84 = false, shouldJumpStep85 = false, shouldJumpStep86 = false, shouldJumpStep87 = false, shouldJumpStep88 = false, shouldJumpStep89 = false, shouldJumpStep90 = false, shouldJumpStep91 = false, shouldJumpStep92 = false, shouldJumpStep93 = false, shouldJumpStep94 = false, shouldJumpStep95 = false, shouldJumpStep96 = false, shouldJumpStep97 = false, shouldJumpStep98 = false, skipSectionStep99 = false, shouldJumpStep100 = false, shouldJumpStep101 = false, shouldJumpStep102 = false, enterBranchStep103 = false, enterBranchStep104 = false, enterBranchStep105 = false, enterBranchStep106 = false, skipSectionStep107 = false, shouldJumpStep108 = false, shouldJumpStep109 = false, shouldJumpStep110 = false, shouldJumpStep111 = false, shouldJumpStep112 = false, enterBranchStep113 = false, shouldJumpStep114 = false, shouldJumpStep115 = false, shouldJumpStep116 = false, shouldJumpStep117 = false, shouldJumpStep118 = false, shouldJumpStep119 = false, shouldJumpStep120 = false, shouldJumpStep121 = false, enterBranchStep122 = false, enterBranchStep123 = false, enterBranchStep124 = false, enterBranchStep125 = false, skipSectionStep126 = false, shouldJumpStep127 = false, shouldJumpStep128 = false, shouldJumpStep129 = false, shouldJumpStep130 = false, shouldJumpStep131 = false, shouldJumpStep132 = false, shouldJumpStep133 = false, shouldJumpStep134 = false, shouldJumpStep135 = false, shouldJumpStep136 = false, shouldJumpStep137 = false, enterBranchStep138 = false, enterBranchStep139 = false, enterBranchStep140 = false, shouldJumpStep141 = false, shouldJumpStep142 = false, enterBranchStep143 = false;
        let queryResult = 0, computedMetric = 0, workItem = 0, queryResultNext = 0, computedMetricNext = 0, queryResultAlt = 0, computedMetricAlt = 0, queryResultAux = 0, computedMetricAux = 0, queryResultExtra = 0, computedMetricExtra = 0, rtClass = 0, rtClassNext = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, allocatedBuffer = 0, queryResultNinth = 0, allocatedBufferNext = 0, queryResultTenth = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0, workItemExtra = 0, resolvedEntity = 0, computedMetricFifth = 0, workItemFifth = 0, workItemSixth = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, resolvedEntityAux = 0, typeDirectory = 0, resolvedEntityExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, entityWeakRef = 0, entityWeakRefNext = 0, typeDirectoryNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0;
        let queryResultSlot11 = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResultSlot11, target, entityWeakRefExtra);
        let isMatch = WeakRef.isNull(entityWeakRefExtra);
        computedMetricFifth = options;
        workItemFifth = queryResultSlot11;
        workItemSixth = target;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRefExtra);
                queryResultSlot12 = ObjectIdManager.getTable(workItemFifth, queryResult);
                result = queryResultSlot12;
                if (result != 0) {
                    queryResultSlot13 = ObjectIdTable.resolveWeakRef(result, entityWeakRefExtra);
                    workItemFifth = queryResultSlot13;
                    break stepGuard;
                }
            }
            workItemFifth = 0;
        }
        WeakRef.clear(entityWeakRefExtra);
        let queryResultSlot14 = DangerRoomModule.processDangerRoomModuleStepVariant11(((workItemFifth.teamFlags) == 0) ? 26 : (0 + 1));
        DangerRoomModule.processDangerRoomLevelDesignerModuleStepVariant13((zombie + 72), queryResultSlot14);
        Memory.writeUint8(zombie, 66, ((computedMetricFifth) & 1));
        WeakRef.copyAssign((zombie + 8), target);
        resolvedEntity = Memory.readInt64(zombie, 16);
        computedMetricFifth = Memory.readInt64((zombie + 16) + 8);
        workItemFifth = zombie + 8;
        workItemSixth = zombie + 16;
        if (computedMetricFifth != resolvedEntity) {
            do {
                resolvedEntityAlt = computedMetricFifth - 32;
                resolvedEntityAux = Memory.readInt64(computedMetricFifth - 24);
                if (resolvedEntityAux != 0) {
                    resolvedEntityNext = Memory.readInt64(computedMetricFifth - 16);
                    if (resolvedEntityNext != resolvedEntityAux) {
                        do {
                            WeakRef.clear(resolvedEntityNext - 8);
                            resolvedEntityNext = resolvedEntityNext - 8;
                        } while (resolvedEntityAux != resolvedEntityNext);
                        result = Memory.readInt64(computedMetricFifth - 24);
                    } else {
                        result = resolvedEntityAux;
                    }
                    Memory.writeInt64(computedMetricFifth - 16, resolvedEntityAux);
                    Memory.release(result);
                }
                computedMetricFifth = resolvedEntityAlt;
            } while (computedMetricFifth != resolvedEntity);
        }
        Memory.writeInt64(zombie, 24, resolvedEntity);
        resolvedEntityNext = WeakRef.resolve(workItemFifth);
        if ((resolvedEntityNext.velocityZ) >= 1) {
            resolvedEntityNext = WeakRef.resolve(workItemFifth);
            resolvedEntityExtra = resolvedEntityNext.velocityZ;
        } else {
            resolvedEntityExtra = 0;
        }
        resolvedEntityNext = WeakRef.resolve(workItemFifth);
        resolvedEntityNext = queryResultSlot15;
        resolvedEntity = WeakRef.resolve(workItemFifth);
        shouldJumpStep73 = false;
        shouldJumpStep98 = false;
        stepGuardSecond: {
            shouldJumpStep72 = false;
            shouldJumpStep97 = false;
            enterBranchStep143 = false;
            while (true) {
                if (enterBranchStep143 || ((resolvedEntity) != 0)) {
                    if (!enterBranchStep143) {
                        resolvedEntityAlt = WeakRef.resolve(workItemFifth);
                        computedMetric = ((resolvedEntityAlt.prevPositionX - resolvedEntityAlt.gridCol) >> 3) * 2863311531;
                        workItem = ((resolvedEntityNext.facingDirection) > computedMetric) ? computedMetric : (resolvedEntityNext.facingDirection);
                        queryResultNext = DangerRoomModule.processDangerRoomModuleStepVariant14();
                        resolvedEntity = workItem;
                        if ((queryResultNext & 1) == 0) break stepGuardSecond;
                    }
                    enterBranchStep143 = false;
                    result = Memory.readInt64(DangerRoomModule.staticDescriptorPrimary);
                    if (result == 0) {
                        Memory.allocate(232);
                        Engine.executeHelperVariant309();
                        result = Memory.readInt64(computedMetricFifth, 4008);
                    }
                    computedMetricNext = result.destroyAndFree();
                    Engine.executeHelperVariant548(entityWeakRefExtra);
                    queryResultAlt = DangerRoomModule.processDangerRoomModuleStepVariant17(computedMetricNext);
                    localDataSlot13 = 0;
                    localDataSlot15 = 0;
                    entityWeakRefSixth = 0;
                    result = queryResultAlt;
                    if (((Memory.readUint8(result)) & 1) != 0) {
                        shouldJumpStep97 = true;
                    }
                    if (!shouldJumpStep97) {
                        localDataSlot15 = Memory.readInt64(result, 16);
                        Memory.writeBlock128(entityWeakRefSixth, Memory.readBlock128(result));
                        shouldJumpStep72 = true;
                    }
                }
                if (shouldJumpStep97) {
                    shouldJumpStep98 = true;
                }
                shouldJumpStep142 = false;
                if (!shouldJumpStep98) {
                    if (shouldJumpStep72) {
                        shouldJumpStep73 = true;
                    }
                    shouldJumpStep141 = false;
                    if (!shouldJumpStep73) {
                        computedMetricAlt = ((resolvedEntityNext.prevPositionX - resolvedEntityNext.gridCol) >> 3) * 2863311531;
                        queryResultAux = DangerRoomModule.processDangerRoomModuleStepVariant14();
                        resolvedEntity = computedMetricAlt;
                        if ((queryResultAux & 1) != 0) {
                            shouldJumpStep141 = true;
                        }
                    }
                    if (shouldJumpStep141) {
                        shouldJumpStep142 = true;
                    }
                }
                if (shouldJumpStep142) {
                    enterBranchStep143 = true;
                    continue;
                }
                break;
            }
        }
        skipSectionStep99 = Boolean(shouldJumpStep98);
        if (!skipSectionStep99) {
            enterBranchStep74 = Boolean(shouldJumpStep73);
        }
        if (!skipSectionStep99) {
            if (!enterBranchStep74) {
                computedMetricFifth = (resolvedEntity) - 1;
            }
        }
        if (!skipSectionStep99) {
            if (!enterBranchStep74) {
                resolvedEntityNext = -1;
            }
        }
        if (!skipSectionStep99) {
            if (!enterBranchStep74) {
                shouldJumpSecond = false;
            }
        }
        if (!skipSectionStep99) {
            if (!enterBranchStep74) {
                shouldJumpSixth = false;
            }
        }
        if (!skipSectionStep99) {
            if (!enterBranchStep74) {
                shouldJumpStep10 = false;
            }
        }
        if (!skipSectionStep99) {
            if (!enterBranchStep74) {
                shouldJumpStep15 = false;
            }
        }
        if (!skipSectionStep99) {
            if (!enterBranchStep74) {
                shouldJumpStep22 = false;
            }
        }
        if (!skipSectionStep99) {
            if (!enterBranchStep74) {
                shouldJumpStep29 = false;
            }
        }
        enterBranchStep103 = false;
        shouldJumpStep121 = false;
        enterBranchStep122 = false;
        while (true) {
            while (enterBranchStep122 || true) {
                enterBranchStep123 = Boolean(enterBranchStep122);
                if (!enterBranchStep123) {
                    shouldJumpStep120 = false;
                }
                enterBranchStep138 = false;
                while (true) {
                    if (enterBranchStep138 || (enterBranchStep123 || (enterBranchStep103 || (!skipSectionStep99)))) {
                        enterBranchStep139 = Boolean(enterBranchStep138);
                        if (!enterBranchStep139) {
                            enterBranchStep124 = Boolean(enterBranchStep123);
                            if (!enterBranchStep124) {
                                enterBranchStep104 = Boolean(enterBranchStep103);
                                shouldJumpStep119 = false;
                            }
                        }
                        if (enterBranchStep139 || (enterBranchStep124 || (enterBranchStep104 || (!enterBranchStep74)))) {
                            enterBranchStep140 = Boolean(enterBranchStep139);
                            if (!enterBranchStep140) {
                                enterBranchStep125 = Boolean(enterBranchStep124);
                                if (!enterBranchStep125) {
                                    enterBranchStep105 = Boolean(enterBranchStep104);
                                    shouldJumpStep118 = false;
                                }
                            }
                            if (!enterBranchStep140 && (!enterBranchStep125 && (!enterBranchStep105 && (computedMetricFifth < 0)))) {
                            } else {
                                if (!enterBranchStep140) {
                                    skipSectionStep126 = Boolean(enterBranchStep125);
                                    if (!skipSectionStep126) {
                                        enterBranchStep106 = Boolean(enterBranchStep105);
                                    }
                                }
                                enterBranchStep138 = false;
                                if (!skipSectionStep126) {
                                    if (!enterBranchStep106) {
                                        localDataSixth = resolvedEntityNext;
                                    }
                                }
                                if (!skipSectionStep126) {
                                    if (!enterBranchStep106) {
                                        localDataAux = 0;
                                    }
                                }
                                if (!skipSectionStep126) {
                                    if (!enterBranchStep106) {
                                        localDataExtra = resolvedEntity;
                                    }
                                }
                                if (!skipSectionStep126) {
                                    if (!enterBranchStep106) {
                                        localDataAlt = (resolvedEntityExtra) - 1;
                                    }
                                }
                                if (!skipSectionStep126) {
                                    if (!enterBranchStep106) {
                                        localDataFifth = entityWeakRefExtra | 1;
                                    }
                                }
                                if (!skipSectionStep126) {
                                    if (!enterBranchStep106) {
                                        localDataNext = entityWeakRefSixth + 8;
                                    }
                                }
                                if (!skipSectionStep126) {
                                    if (!enterBranchStep106) {
                                        typeDirectoryNext = ObjectTypeDirectory_ZombieType.ClassDescriptor;
                                    }
                                }
                                if (!skipSectionStep126) {
                                    if (!enterBranchStep106) {
                                        localDataEighth = resolvedEntityExtra;
                                    }
                                }
                                if (!skipSectionStep126) {
                                    if (!enterBranchStep106) {
                                        localData = resolvedEntityNext;
                                    }
                                }
                                if (!skipSectionStep126) {
                                    if (!enterBranchStep106) {
                                        resolvedEntity = entityWeakRefExtra + 8;
                                    }
                                }
                                if (!skipSectionStep126) {
                                    if (!enterBranchStep106) {
                                        resolvedEntityAlt = 0;
                                    }
                                }
                                if (!skipSectionStep126) {
                                    if (!enterBranchStep106) {
                                        resolvedEntityAux = 1;
                                    }
                                }
                                skipSectionStep126 = false;
                                enterBranchStep122 = false;
                                if (!enterBranchStep106) {
                                    entityWeakRefExtra = resolvedEntityAux;
                                }
                                if (!enterBranchStep106) {
                                    Memory.writeInt64(resolvedEntity, 8, 0);
                                }
                                if (!enterBranchStep106) {
                                    Memory.writeInt64(resolvedEntity, 16, 0);
                                }
                                if (!enterBranchStep106) {
                                    Memory.writeInt64(resolvedEntity, 0);
                                }
                                if (!enterBranchStep106) {
                                    targetX = zombie.positionX;
                                }
                                if (!enterBranchStep106) {
                                    if (targetX < (zombie.positionZ)) {
                                        Memory.writeInt32(targetX, (resolvedEntityAux));
                                        Memory.writeInt64(targetX, 16, 0);
                                        Memory.writeInt64(targetX, 24, 0);
                                        Memory.writeInt64(targetX, 8, 0);
                                        Memory.writeBlock128(targetX + 8, Memory.readBlock128(localDataTenth));
                                        Memory.writeInt64(targetX, 24, localDataSlot12);
                                        Memory.writeInt64(resolvedEntity, 8, 0);
                                        Memory.writeInt64(resolvedEntity, 16, 0);
                                        Memory.writeInt64(resolvedEntity, 0);
                                        Memory.writeInt64(zombie, 24, (zombie.positionX + 32));
                                        workItemSixth = computedMetricFifth;
                                    } else {
                                        DangerRoomModule.processDangerRoomModuleStepSeventh(workItemSixth, entityWeakRefExtra);
                                        workItemSixth = computedMetricFifth;
                                        if (workItemSixth != 0) {
                                            if (resolvedEntityAux != computedMetricFifth) {
                                                do {
                                                    WeakRef.clear(resolvedEntityAux - 8);
                                                    resolvedEntityAux = resolvedEntityAux - 8;
                                                } while (computedMetricFifth != resolvedEntityAux);
                                                result = localDataTenth;
                                            } else {
                                                result = computedMetricFifth;
                                            }
                                            Memory.release(result);
                                        }
                                    }
                                }
                                if (!enterBranchStep106) {
                                    resolvedEntityAux = queryResultSlot16;
                                }
                                if (!enterBranchStep106) {
                                    resolvedEntityNext = WeakRef.resolve(workItemFifth);
                                }
                                if (!enterBranchStep106) {
                                    computedMetricAux = Memory.readInt64(resolvedEntityAux.gridCol + (resolvedEntityAlt * 24)) == Memory.readInt64((resolvedEntityAux.gridCol + (resolvedEntityAlt * 24)) + 8);
                                }
                                if (!enterBranchStep106) {
                                    computedMetricFifth = Memory.readInt64((resolvedEntityAux.gridCol + (resolvedEntityAlt * 24)) + 8);
                                }
                                if (!enterBranchStep106) {
                                    resolvedEntityAux = Memory.readInt64(resolvedEntityAux.gridCol + (resolvedEntityAlt * 24));
                                }
                                if (!enterBranchStep106) {
                                    if (!computedMetricAux) {
                                        typeDirectory = resolvedEntityNext - 24;
                                        do {
                                            resolvedEntityExtra = WeakRef.resolve(resolvedEntityAux);
                                            queryResultExtra = resolvedEntityExtra.drawModuleBackground();
                                            queryResultSlot17 = Board.createBoardEffect(queryResultExtra, 79, 1);
                                            WeakRef.initEmpty(entityWeakRefAux);
                                            WeakRef.copyAssign(entityWeakRefAux, entityWeakRefSixth);
                                            WeakRef.copyAssign((queryResultSlot17 + 16), entityWeakRefAux);
                                            queryResultSlot17.drawModuleForeground(localDataNinth, (resolvedEntityAlt));
                                            WeakRef.clear(entityWeakRefAux);
                                            WeakRef.initEmpty(entityWeakRefFifth);
                                            WeakRef.copyAssign(entityWeakRefFifth, (queryResultSlot17 + 8));
                                            WeakRef.initEmpty(entityWeakRefExtra);
                                            WeakRef.copyAssign(entityWeakRefExtra, entityWeakRefFifth);
                                            result = Memory.readInt64(resolvedEntityNext - 16);
                                            if (result < (Memory.readInt64(resolvedEntityNext - 8))) {
                                                WeakRef.copyHandle(result, entityWeakRefExtra);
                                                Memory.writeInt64(resolvedEntityNext - 16, (Memory.readInt64(resolvedEntityNext - 16) + 8));
                                                resolvedEntityExtra = localDataEighth;
                                            } else {
                                                DangerRoomModule.processDangerRoomModuleStepEighth(typeDirectory, entityWeakRefExtra);
                                                resolvedEntityExtra = localDataEighth;
                                            }
                                            WeakRef.clear(entityWeakRefExtra);
                                            WeakRef.clear(entityWeakRefFifth);
                                            resolvedEntityAux = resolvedEntityAux + 8;
                                        } while (computedMetricFifth != resolvedEntityAux);
                                    }
                                }
                                if (!enterBranchStep106) {
                                    resolvedEntityAux = WeakRef.resolve(workItemFifth);
                                }
                                shouldJumpStep112 = false;
                                shouldJumpStep117 = false;
                                if (!enterBranchStep106) {
                                    shouldJumpStep111 = false;
                                    shouldJumpStep116 = false;
                                    stepGuardThird: {
                                        shouldJumpStep110 = false;
                                        shouldJumpStep115 = false;
                                        if ((resolvedEntityExtra) >= 1) {
                                            if (resolvedEntityAlt == computedMetricFifth) break stepGuardThird;
                                            computedMetricExtra = (resolvedEntityAlt) - ((resolvedEntityAlt / resolvedEntityExtra) * (resolvedEntityExtra));
                                            if (computedMetricExtra != localDataAlt) {
                                                shouldJumpStep115 = true;
                                            }
                                        } else {
                                            shouldJumpStep109 = false;
                                            if (resolvedEntityAlt != computedMetricFifth) {
                                                targetX = Memory.readInt64(resolvedEntityAux, 80);
                                                workItemAux = resolvedEntityAux.maxBaseHealth;
                                                shouldJumpStep108 = false;
                                                if (targetX != workItemAux) {
                                                    do {
                                                        shouldJumpStep114 = false;
                                                        if (resolvedEntityAlt != Memory.readInt32(workItemAux)) {
                                                            workItemAux = workItemAux + 4;
                                                            if (targetX != workItemAux) {
                                                                shouldJumpStep114 = true;
                                                            }
                                                        }
                                                    } while (shouldJumpStep114);
                                                    if (targetX != workItemAux) break stepGuardThird;
                                                    shouldJumpStep108 = true;
                                                }
                                                if (shouldJumpStep108) {
                                                    shouldJumpStep109 = true;
                                                }
                                                if (!shouldJumpStep109) {
                                                    if (targetX == targetX) {
                                                        shouldJumpStep109 = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep109) {
                                                shouldJumpStep110 = true;
                                            }
                                        }
                                        if (shouldJumpStep115) {
                                            shouldJumpStep116 = true;
                                        }
                                        if (!shouldJumpStep116) {
                                            if (shouldJumpStep110) {
                                                shouldJumpStep111 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep116) {
                                        shouldJumpStep117 = true;
                                    }
                                    if (!shouldJumpStep117) {
                                        if (shouldJumpStep111) {
                                            shouldJumpStep112 = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep117) {
                                    shouldJumpStep118 = true;
                                }
                                if (!shouldJumpStep118) {
                                    enterBranchStep113 = Boolean(shouldJumpStep112);
                                    if (!enterBranchStep113) {
                                        if (!enterBranchStep106) {
                                            Memory.writeInt32(resolvedEntityNext - 32, 2);
                                        }
                                        if (!enterBranchStep106) {
                                            resolvedEntityAux = WeakRef.resolve(workItemFifth);
                                        }
                                        if (!enterBranchStep106) {
                                            shouldJumpFirst = false;
                                        }
                                        if (!enterBranchStep106) {
                                            shouldJumpFifth = false;
                                        }
                                        if (!enterBranchStep106) {
                                            shouldJumpStep9 = false;
                                        }
                                    }
                                    if (enterBranchStep113 || (enterBranchStep106 || ((Memory.readUint8(resolvedEntityAux, 101)) != 0))) {
                                        if (!enterBranchStep113) {
                                            skipSectionStep107 = Boolean(enterBranchStep106);
                                        }
                                        if (!skipSectionStep107) {
                                            resolvedEntityAux = 1;
                                        }
                                        skipSectionStep107 = false;
                                        enterBranchStep103 = false;
                                        if (resolvedEntityAlt != localDataSixth) {
                                            shouldJumpFirst = true;
                                        }
                                        shouldJumpFourth = false;
                                        shouldJumpEighth = false;
                                        if (!shouldJumpFirst) {
                                            rtClass = DangerRoomModule.getStaticClass();
                                            queryResultSlot18 = Board.createBoardEffect(rtClass, 79, 1);
                                            WeakRef.initEmpty(entityWeakRefSixth);
                                            localDataSlot13 = 5;
                                            localDataSlot14 = 0;
                                            resolvedEntityAux = queryResultSlot18;
                                            typeDirectory = Memory.readInt64(DangerRoomModule.staticDescriptorSecondary);
                                            if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
                                            entityWeakRefExtra = 0;
                                            localDataTenth = 0;
                                            entityWeakRefExtra = 24;
                                            localDataSlot11 = 0;
                                            Memory.writeInt32(localDataFifth, 8, StringUtils.packAscii("yeti"));
                                            Memory.writeInt64(localDataFifth, Memory.readInt64("treasureyeti"));
                                            queryResultSlot19 = Engine.executeHelperVariant57((typeDirectory + 8), entityWeakRefExtra);
                                            resolvedEntityExtra = queryResultSlot19;
                                            if ((typeDirectory + 16) == resolvedEntityExtra) {
                                                shouldJumpEighth = true;
                                            }
                                            if (!shouldJumpEighth) {
                                                WeakRef.initEmpty(entityWeakRefFifth);
                                                WeakRef.copyAssign(entityWeakRefFifth, (resolvedEntityExtra + 56));
                                                shouldJumpFourth = true;
                                            }
                                        }
                                        if (shouldJumpEighth) {
                                            shouldJumpStep9 = true;
                                        }
                                        if (!shouldJumpStep9) {
                                            if (shouldJumpFourth) {
                                                shouldJumpFifth = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep9) {
                                        shouldJumpStep10 = true;
                                    }
                                    shouldJumpStep14 = false;
                                    shouldJumpStep21 = false;
                                    shouldJumpStep28 = false;
                                    if (!shouldJumpStep10) {
                                        if (shouldJumpFifth) {
                                            shouldJumpSixth = true;
                                        }
                                        shouldJumpStep13 = false;
                                        shouldJumpStep20 = false;
                                        shouldJumpStep27 = false;
                                        if (!shouldJumpSixth) {
                                            if (shouldJumpFirst) {
                                                shouldJumpSecond = true;
                                            }
                                            shouldJumpStep12 = false;
                                            shouldJumpStep19 = false;
                                            shouldJumpStep26 = false;
                                            if (!shouldJumpSecond) {
                                                rtClassNext = DangerRoomModule.getStaticClass();
                                                queryResultSlot20 = Board.createBoardEffect(rtClassNext, 79, 1);
                                                WeakRef.initEmpty(entityWeakRefSixth);
                                                localDataSlot13 = 5;
                                                localDataSlot14 = 0;
                                                queryResultFifth = DangerRoomModule.processDangerRoomModuleStepFourth(zombie);
                                                targetX = Memory.readInt64(queryResultFifth, 104);
                                                workItemAux = localDataAux;
                                                resolvedEntityAux = queryResultSlot20;
                                                if (((Memory.readInt64(queryResultFifth, 112) - targetX) >> 2) > workItemAux) {
                                                    typeDirectory = Memory.readInt32(targetX + (workItemAux << 2));
                                                } else {
                                                    typeDirectory = 0;
                                                }
                                                queryResultSixth = Engine.executeHelperVariant350(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
                                                DangerRoomModule.processDangerRoomModuleStepSecondary(queryResultSixth, (typeDirectory), entityWeakRefExtra);
                                                WeakRef.assign(entityWeakRefSixth, entityWeakRefExtra);
                                                WeakRef.clear(entityWeakRefExtra);
                                                queryResultSeventh = Engine.executeHelperVariant143();
                                                entityWeakRefExtra = 0;
                                                localDataTenth = 0;
                                                entityWeakRefExtra = 18;
                                                localDataSlot11 = 0;
                                                Memory.writeUint8(localDataFifth, 8, 101);
                                                Memory.writeInt64(localDataFifth, Memory.readInt64("PetZombie"));
                                                queryResultSlot21 = Engine.executeHelperVariant144(queryResultSeventh, entityWeakRefExtra);
                                                typeDirectory = queryResultSlot21;
                                                if (((typeDirectory) & 1) == 0) {
                                                    shouldJumpStep12 = true;
                                                }
                                                shouldJumpStep18 = false;
                                                shouldJumpStep25 = false;
                                                if (!shouldJumpStep12) {
                                                    queryResultEighth = Engine.executeHelperVariant212();
                                                    resolvedEntityExtra = queryResultEighth;
                                                    if (Memory.readInt64(resolvedEntityExtra, 1048) == Memory.readInt64(resolvedEntityExtra, 1056)) {
                                                        shouldJumpStep12 = true;
                                                    }
                                                    shouldJumpStep17 = false;
                                                    shouldJumpStep24 = false;
                                                    if (!shouldJumpStep12) {
                                                        typeDirectory = Memory.readInt64(DangerRoomModule.staticDescriptorSecondary);
                                                        if (typeDirectory == 0) {
                                                            allocatedBuffer = Memory.allocate(64);
                                                            Memory.writeInt64(DangerRoomModule.staticDescriptorSecondary, allocatedBuffer);
                                                            Memory.writeInt64(allocatedBuffer, 24, 0);
                                                            Memory.writeInt64(allocatedBuffer, 32, 0);
                                                            Memory.writeInt64(allocatedBuffer, typeDirectoryNext);
                                                            Memory.writeInt64((allocatedBuffer + 16), 0);
                                                            Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
                                                            Memory.writeUint8(allocatedBuffer, 56, 0);
                                                            Memory.writeInt64(allocatedBuffer, 40, 0);
                                                            Memory.writeInt64(allocatedBuffer, 48, 0);
                                                            Memory.writeInt32(allocatedBuffer, 60, -1);
                                                            typeDirectory = allocatedBuffer;
                                                        }
                                                        queryResultNinth = Engine.executeHelperVariant57(typeDirectory + 8);
                                                        resolvedEntityExtra = queryResultNinth;
                                                        if ((typeDirectory + 16) == resolvedEntityExtra) {
                                                            shouldJumpStep24 = true;
                                                        }
                                                        if (!shouldJumpStep24) {
                                                            WeakRef.initEmpty(entityWeakRefExtra);
                                                            WeakRef.copyAssign(entityWeakRefExtra, (resolvedEntityExtra + 56));
                                                            shouldJumpStep17 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep24) {
                                                        shouldJumpStep25 = true;
                                                    }
                                                    if (!shouldJumpStep25) {
                                                        if (shouldJumpStep17) {
                                                            shouldJumpStep18 = true;
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep25) {
                                                    shouldJumpStep26 = true;
                                                }
                                                if (!shouldJumpStep26) {
                                                    if (shouldJumpStep18) {
                                                        shouldJumpStep19 = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep26) {
                                                shouldJumpStep27 = true;
                                            }
                                            if (!shouldJumpStep27) {
                                                if (shouldJumpStep19) {
                                                    shouldJumpStep20 = true;
                                                }
                                                if (!shouldJumpStep20) {
                                                    if (shouldJumpStep12) {
                                                        shouldJumpStep13 = true;
                                                    }
                                                }
                                            }
                                        }
                                        if (shouldJumpStep27) {
                                            shouldJumpStep28 = true;
                                        }
                                        if (!shouldJumpStep28) {
                                            if (shouldJumpStep20) {
                                                shouldJumpStep21 = true;
                                            }
                                            if (!shouldJumpStep21) {
                                                if (shouldJumpStep13) {
                                                    shouldJumpStep14 = true;
                                                }
                                            }
                                        }
                                    }
                                    if (shouldJumpStep28) {
                                        shouldJumpStep29 = true;
                                    }
                                    if (!shouldJumpStep29) {
                                        if (shouldJumpStep21) {
                                            shouldJumpStep22 = true;
                                        }
                                        if (!shouldJumpStep22) {
                                            if (shouldJumpStep14) {
                                                shouldJumpStep15 = true;
                                            }
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep118) {
                                shouldJumpStep119 = true;
                            }
                        }
                        if (shouldJumpStep119) {
                            shouldJumpStep120 = true;
                        }
                    }
                    if (shouldJumpStep120) {
                        shouldJumpStep121 = true;
                        break;
                    }
                    if (!skipSectionStep99) {
                        if (!enterBranchStep74) {
                            skipSectionStep30 = Boolean(shouldJumpStep29);
                        }
                    }
                    if (!skipSectionStep99) {
                        if (!enterBranchStep74) {
                            if (!skipSectionStep30) {
                                skipSectionStep23 = Boolean(shouldJumpStep22);
                            }
                        }
                    }
                    if (!skipSectionStep99) {
                        if (!enterBranchStep74) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep23) {
                                    skipSectionStep16 = Boolean(shouldJumpStep15);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep99) {
                        if (!enterBranchStep74) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep23) {
                                    if (!skipSectionStep16) {
                                        skipSectionStep11 = Boolean(shouldJumpStep10);
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep99) {
                        if (!enterBranchStep74) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep23) {
                                    if (!skipSectionStep16) {
                                        if (!skipSectionStep11) {
                                            skipSectionSeventh = Boolean(shouldJumpSixth);
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep99) {
                        if (!enterBranchStep74) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep23) {
                                    if (!skipSectionStep16) {
                                        if (!skipSectionStep11) {
                                            if (!skipSectionSeventh) {
                                                skipSectionThird = Boolean(shouldJumpSecond);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep99) {
                        if (!enterBranchStep74) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep23) {
                                    if (!skipSectionStep16) {
                                        if (!skipSectionStep11) {
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionThird) {
                                                    queryResultSlot22 = DangerRoomModule.processDangerRoomModuleStepFifth(zombie, localDataSeventh);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep99) {
                        if (!enterBranchStep74) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep23) {
                                    if (!skipSectionStep16) {
                                        if (!skipSectionStep11) {
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionThird) {
                                                    Memory.writeInt32(zombie, 60, 1);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep99) {
                        if (!enterBranchStep74) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep23) {
                                    if (!skipSectionStep16) {
                                        if (!skipSectionStep11) {
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionThird) {
                                                    result = queryResultSlot22;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep99) {
                        if (!enterBranchStep74) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep23) {
                                    if (!skipSectionStep16) {
                                        if (!skipSectionStep11) {
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionThird) {
                                                    return result;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    skipSectionStep99 = false;
                    if (!enterBranchStep74) {
                        if (!skipSectionStep30) {
                            if (!skipSectionStep23) {
                                if (!skipSectionStep16) {
                                    if (!skipSectionStep11) {
                                        if (!skipSectionSeventh) {
                                            if (!skipSectionThird) {
                                                resolvedEntityNext = Memory.readInt64(result, 8);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!enterBranchStep74) {
                        shouldJumpStep40 = false;
                    }
                    if (!enterBranchStep74) {
                        enterBranchStep47 = false;
                    }
                    shouldJumpStep96 = false;
                    shouldJumpStep137 = false;
                    while (enterBranchStep74 || true) {
                        enterBranchStep75 = Boolean(enterBranchStep74);
                        if (!enterBranchStep75) {
                            enterBranchStep62 = false;
                        }
                        shouldJumpStep95 = false;
                        shouldJumpStep136 = false;
                        while (enterBranchStep75 || true) {
                            enterBranchStep76 = Boolean(enterBranchStep75);
                            shouldJumpStep94 = false;
                            shouldJumpStep135 = false;
                            if (enterBranchStep76 || (enterBranchStep62 || (enterBranchStep47 || (!skipSectionStep30)))) {
                                enterBranchStep77 = Boolean(enterBranchStep76);
                                if (!enterBranchStep77) {
                                    enterBranchStep63 = Boolean(enterBranchStep62);
                                    if (!enterBranchStep63) {
                                        enterBranchStep48 = Boolean(enterBranchStep47);
                                        if (!enterBranchStep48) {
                                            shouldJumpStep39 = false;
                                        }
                                    }
                                }
                                shouldJumpStep93 = false;
                                shouldJumpStep134 = false;
                                if (enterBranchStep77 || (enterBranchStep63 || (enterBranchStep48 || (!skipSectionStep23)))) {
                                    enterBranchStep78 = Boolean(enterBranchStep77);
                                    if (!enterBranchStep78) {
                                        enterBranchStep64 = Boolean(enterBranchStep63);
                                        if (!enterBranchStep64) {
                                            enterBranchStep49 = Boolean(enterBranchStep48);
                                            if (!enterBranchStep49) {
                                                shouldJumpStep38 = false;
                                            }
                                        }
                                    }
                                    shouldJumpStep92 = false;
                                    shouldJumpStep133 = false;
                                    if (enterBranchStep78 || (enterBranchStep64 || (enterBranchStep49 || (!skipSectionStep16)))) {
                                        enterBranchStep79 = Boolean(enterBranchStep78);
                                        if (!enterBranchStep79) {
                                            enterBranchStep65 = Boolean(enterBranchStep64);
                                            if (!enterBranchStep65) {
                                                enterBranchStep50 = Boolean(enterBranchStep49);
                                                if (!enterBranchStep50) {
                                                    shouldJumpStep37 = false;
                                                }
                                            }
                                        }
                                        shouldJumpStep91 = false;
                                        shouldJumpStep132 = false;
                                        if (enterBranchStep79 || (enterBranchStep65 || (enterBranchStep50 || (!skipSectionStep11)))) {
                                            enterBranchStep80 = Boolean(enterBranchStep79);
                                            if (!enterBranchStep80) {
                                                enterBranchStep66 = Boolean(enterBranchStep65);
                                                if (!enterBranchStep66) {
                                                    enterBranchStep51 = Boolean(enterBranchStep50);
                                                    if (!enterBranchStep51) {
                                                        shouldJumpStep36 = false;
                                                    }
                                                }
                                            }
                                            shouldJumpStep90 = false;
                                            shouldJumpStep131 = false;
                                            if (enterBranchStep80 || (enterBranchStep66 || (enterBranchStep51 || (!skipSectionSeventh)))) {
                                                enterBranchStep81 = Boolean(enterBranchStep80);
                                                if (!enterBranchStep81) {
                                                    enterBranchStep67 = Boolean(enterBranchStep66);
                                                    if (!enterBranchStep67) {
                                                        enterBranchStep52 = Boolean(enterBranchStep51);
                                                        if (!enterBranchStep52) {
                                                            shouldJumpStep35 = false;
                                                        }
                                                    }
                                                }
                                                shouldJumpStep89 = false;
                                                shouldJumpStep130 = false;
                                                if (enterBranchStep81 || (enterBranchStep67 || (enterBranchStep52 || (!skipSectionThird)))) {
                                                    enterBranchStep82 = Boolean(enterBranchStep81);
                                                    if (!enterBranchStep82) {
                                                        enterBranchStep68 = Boolean(enterBranchStep67);
                                                        if (!enterBranchStep68) {
                                                            enterBranchStep53 = Boolean(enterBranchStep52);
                                                            if (!enterBranchStep53) {
                                                                shouldJumpStep34 = false;
                                                            }
                                                        }
                                                    }
                                                    shouldJumpStep88 = false;
                                                    shouldJumpStep129 = false;
                                                    if (enterBranchStep82 || (enterBranchStep68 || (enterBranchStep53 || (resolvedEntityNext < -16)))) {
                                                        skipSectionStep83 = Boolean(enterBranchStep82);
                                                        if (!skipSectionStep83) {
                                                            enterBranchStep69 = Boolean(enterBranchStep68);
                                                        }
                                                        if (!skipSectionStep83) {
                                                            if (!enterBranchStep69) {
                                                                enterBranchStep54 = Boolean(enterBranchStep53);
                                                            }
                                                        }
                                                        if (!skipSectionStep83) {
                                                            if (!enterBranchStep69) {
                                                                if (!enterBranchStep54) {
                                                                    resolvedEntityAlt = Memory.readInt64(result, 16);
                                                                }
                                                            }
                                                        }
                                                        shouldJumpStep87 = false;
                                                        if (!skipSectionStep83) {
                                                            shouldJumpStep86 = false;
                                                            if (!enterBranchStep69) {
                                                                shouldJumpStep85 = false;
                                                                if (!enterBranchStep54) {
                                                                    shouldJumpStep84 = false;
                                                                    if (resolvedEntityNext < 23) {
                                                                        entityWeakRefSixth = resolvedEntityNext << 1;
                                                                        resolvedEntityAux = entityWeakRefSixth | 1;
                                                                        if (resolvedEntityNext != 0) {
                                                                            shouldJumpStep84 = true;
                                                                        }
                                                                    } else {
                                                                        allocatedBufferNext = Memory.allocate((resolvedEntityNext + 16) & 18446744073709551600);
                                                                        localDataSlot13 = resolvedEntityNext;
                                                                        localDataSlot15 = allocatedBufferNext;
                                                                        entityWeakRefSixth = ((resolvedEntityNext + 16) & 18446744073709551600) | 1;
                                                                        resolvedEntityAux = allocatedBufferNext;
                                                                        Memory.copy(resolvedEntityAux, resolvedEntityAlt, resolvedEntityNext);
                                                                    }
                                                                    if (shouldJumpStep84) {
                                                                        shouldJumpStep85 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep85) {
                                                                    shouldJumpStep86 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep86) {
                                                                shouldJumpStep87 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep87) {
                                                            shouldJumpStep88 = true;
                                                        }
                                                        shouldJumpStep128 = false;
                                                        if (!shouldJumpStep88) {
                                                            if (!skipSectionStep83) {
                                                                if (!enterBranchStep69) {
                                                                    if (!enterBranchStep54) {
                                                                        Memory.writeUint8(resolvedEntityAux + resolvedEntityNext, 0);
                                                                    }
                                                                }
                                                            }
                                                            skipSectionStep83 = false;
                                                            if (!enterBranchStep69) {
                                                                if (!enterBranchStep54) {
                                                                    workItemAlt = ((entityWeakRefExtra & 1) == 0) ? (entityWeakRefExtra >> 1) : localDataTenth;
                                                                }
                                                            }
                                                            if (!enterBranchStep69) {
                                                                if (!enterBranchStep54) {
                                                                    workItemAux = entityWeakRefExtra;
                                                                }
                                                            }
                                                            if (!enterBranchStep69) {
                                                                if (!enterBranchStep54) {
                                                                    workItemExtra = entityWeakRefExtra >> 1;
                                                                }
                                                            }
                                                            if (!enterBranchStep69) {
                                                                if (!enterBranchStep54) {
                                                                    computedMetricFifth = entityWeakRefSixth & 1;
                                                                }
                                                            }
                                                            if (!enterBranchStep69) {
                                                                if (!enterBranchStep54) {
                                                                    shouldJumpStep33 = false;
                                                                }
                                                            }
                                                            if (!enterBranchStep69) {
                                                                if (!enterBranchStep54) {
                                                                    stepGuardFourth: {
                                                                        shouldJumpStep32 = false;
                                                                        if (workItemAlt == ((computedMetricFifth == 0) ? (entityWeakRefSixth >> 1) : localDataSlot13)) {
                                                                            workItemNext = ((computedMetricFifth) == 0) ? (entityWeakRefSixth | 1) : localDataSlot15;
                                                                            targetX = entityWeakRefExtra | 1;
                                                                            shouldJumpStep31 = false;
                                                                            if (((workItemAux) & 1) == 0) {
                                                                                if (workItemAlt == 0) {
                                                                                    shouldJumpStep31 = true;
                                                                                }
                                                                                if (!shouldJumpStep31) {
                                                                                    workItemAux = -workItemExtra;
                                                                                    do {
                                                                                        if ((Memory.readUint8(targetX)) != (Memory.readUint8(workItemNext))) break stepGuardFourth;
                                                                                        workItemNext = workItemNext + 1;
                                                                                        targetX = targetX + 1;
                                                                                        workItemAux = workItemAux + 1;
                                                                                    } while (workItemAux != 0);
                                                                                    shouldJumpStep31 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep31) {
                                                                                shouldJumpStep32 = true;
                                                                            }
                                                                            if (!shouldJumpStep32) {
                                                                                if (workItemAlt == 0) {
                                                                                    shouldJumpStep32 = true;
                                                                                }
                                                                                if (!shouldJumpStep32) {
                                                                                    queryResultTenth = Memory.compare();
                                                                                    if (queryResultTenth == 0) {
                                                                                        shouldJumpStep32 = true;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep32) {
                                                                            shouldJumpStep33 = true;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (!enterBranchStep69) {
                                                                if (!enterBranchStep54) {
                                                                    if (shouldJumpStep33) {
                                                                        shouldJumpStep34 = true;
                                                                    }
                                                                }
                                                            }
                                                            shouldJumpStep127 = false;
                                                            if (enterBranchStep69 || (enterBranchStep54 || (!shouldJumpStep34))) {
                                                                enterBranchStep70 = Boolean(enterBranchStep69);
                                                                if (!enterBranchStep70) {
                                                                    skipSectionStep55 = Boolean(enterBranchStep54);
                                                                    if (!skipSectionStep55) {
                                                                        resolvedEntityNext = -1;
                                                                    }
                                                                }
                                                                if (enterBranchStep70 || (!skipSectionStep55)) {
                                                                    enterBranchStep71 = Boolean(enterBranchStep70);
                                                                    if (enterBranchStep71 || ((computedMetricFifth) != 0)) {
                                                                        enterBranchStep62 = false;
                                                                        Memory.release(localDataSlot15);
                                                                    }
                                                                }
                                                                skipSectionStep55 = false;
                                                                enterBranchStep47 = false;
                                                                computedMetricFifth = (resolvedEntity) - 1;
                                                                if (computedMetricFifth < 0) {
                                                                    queryResultSlot22 = DangerRoomModule.processDangerRoomModuleStepFifth(zombie, localDataSeventh);
                                                                    Memory.writeInt32(zombie, 60, 1);
                                                                    return queryResultSlot22;
                                                                }
                                                                shouldJumpStep127 = true;
                                                            }
                                                            if (shouldJumpStep127) {
                                                                shouldJumpStep128 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep128) {
                                                            shouldJumpStep129 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep129) {
                                                        shouldJumpStep130 = true;
                                                    }
                                                    if (!shouldJumpStep130) {
                                                        if (shouldJumpStep88) {
                                                            shouldJumpStep89 = true;
                                                        }
                                                        if (!shouldJumpStep89) {
                                                            if (shouldJumpStep34) {
                                                                shouldJumpStep35 = true;
                                                            }
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep130) {
                                                    shouldJumpStep131 = true;
                                                }
                                                if (!shouldJumpStep131) {
                                                    if (shouldJumpStep89) {
                                                        shouldJumpStep90 = true;
                                                    }
                                                    if (!shouldJumpStep90) {
                                                        if (shouldJumpStep35) {
                                                            shouldJumpStep36 = true;
                                                        }
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep131) {
                                                shouldJumpStep132 = true;
                                            }
                                            if (!shouldJumpStep132) {
                                                if (shouldJumpStep90) {
                                                    shouldJumpStep91 = true;
                                                }
                                                if (!shouldJumpStep91) {
                                                    if (shouldJumpStep36) {
                                                        shouldJumpStep37 = true;
                                                    }
                                                }
                                            }
                                        }
                                        if (shouldJumpStep132) {
                                            shouldJumpStep133 = true;
                                        }
                                        if (!shouldJumpStep133) {
                                            if (shouldJumpStep91) {
                                                shouldJumpStep92 = true;
                                            }
                                            if (!shouldJumpStep92) {
                                                if (shouldJumpStep37) {
                                                    shouldJumpStep38 = true;
                                                }
                                            }
                                        }
                                    }
                                    if (shouldJumpStep133) {
                                        shouldJumpStep134 = true;
                                    }
                                    if (!shouldJumpStep134) {
                                        if (shouldJumpStep92) {
                                            shouldJumpStep93 = true;
                                        }
                                        if (!shouldJumpStep93) {
                                            if (shouldJumpStep38) {
                                                shouldJumpStep39 = true;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep134) {
                                    shouldJumpStep135 = true;
                                }
                                if (!shouldJumpStep135) {
                                    if (shouldJumpStep93) {
                                        shouldJumpStep94 = true;
                                    }
                                    if (!shouldJumpStep94) {
                                        if (shouldJumpStep39) {
                                            shouldJumpStep40 = true;
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep135) {
                                shouldJumpStep136 = true;
                                break;
                            }
                            if (shouldJumpStep94) {
                                shouldJumpStep95 = true;
                                break;
                            }
                            if (!shouldJumpStep40) {
                                if (!skipSectionStep30) {
                                    if (!skipSectionStep23) {
                                        if (!skipSectionStep16) {
                                            if (!skipSectionStep11) {
                                                if (!skipSectionSeventh) {
                                                    if (!skipSectionThird) {
                                                        RuntimeError.throwLengthError(entityWeakRefSixth);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep30) {
                                if (!skipSectionStep23) {
                                    if (!skipSectionStep16) {
                                        if (!skipSectionStep11) {
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionThird) {
                                                    workItemSeventh = ((((resolvedEntity) >= 0) ? (resolvedEntity) : ((resolvedEntity) + 1)) >> 1) - 1;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep30) {
                                if (!skipSectionStep23) {
                                    if (!skipSectionStep16) {
                                        if (!skipSectionStep11) {
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionThird) {
                                                    entityWeakRefFifth = 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep30) {
                                if (!skipSectionStep23) {
                                    if (!skipSectionStep16) {
                                        if (!skipSectionStep11) {
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionThird) {
                                                    queryResultSlot23 = RandomGenerator.getGlobal();
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep30) {
                                if (!skipSectionStep23) {
                                    if (!skipSectionStep16) {
                                        if (!skipSectionStep11) {
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionThird) {
                                                    randomRoll = RandomGenerator.nextInt(entityWeakRefFifth, queryResultSlot23, entityWeakRefFifth);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep30) {
                                if (!skipSectionStep23) {
                                    if (!skipSectionStep16) {
                                        if (!skipSectionStep11) {
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionThird) {
                                                    workItemEighth = randomRoll + ((((resolvedEntity) >= 0) ? (resolvedEntity) : ((resolvedEntity) + 1)) >> 1);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep30) {
                                if (!skipSectionStep23) {
                                    if (!skipSectionStep16) {
                                        if (!skipSectionStep11) {
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionThird) {
                                                    resolvedEntityNext = workItemEighth;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            shouldJumpStep61 = false;
                            if (!skipSectionStep30) {
                                shouldJumpStep60 = false;
                                if (!skipSectionStep23) {
                                    shouldJumpStep59 = false;
                                    if (!skipSectionStep16) {
                                        shouldJumpStep58 = false;
                                        if (!skipSectionStep11) {
                                            shouldJumpStep57 = false;
                                            if (!skipSectionSeventh) {
                                                shouldJumpStep56 = false;
                                                if (!skipSectionThird) {
                                                    if ((entityWeakRefSixth & 1) != 0) {
                                                        shouldJumpStep56 = true;
                                                    }
                                                }
                                                if (shouldJumpStep56) {
                                                    shouldJumpStep57 = true;
                                                }
                                            }
                                            if (shouldJumpStep57) {
                                                shouldJumpStep58 = true;
                                            }
                                        }
                                        if (shouldJumpStep58) {
                                            shouldJumpStep59 = true;
                                        }
                                    }
                                    if (shouldJumpStep59) {
                                        shouldJumpStep60 = true;
                                    }
                                }
                                if (shouldJumpStep60) {
                                    shouldJumpStep61 = true;
                                }
                            }
                            if (shouldJumpStep61) {
                                enterBranchStep62 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep136) {
                            shouldJumpStep137 = true;
                            break;
                        }
                        if (shouldJumpStep95) {
                            shouldJumpStep96 = true;
                            break;
                        }
                        shouldJumpStep46 = false;
                        if (!skipSectionStep30) {
                            shouldJumpStep45 = false;
                            if (!skipSectionStep23) {
                                shouldJumpStep44 = false;
                                if (!skipSectionStep16) {
                                    shouldJumpStep43 = false;
                                    if (!skipSectionStep11) {
                                        shouldJumpStep42 = false;
                                        if (!skipSectionSeventh) {
                                            shouldJumpStep41 = false;
                                            if (!skipSectionThird) {
                                                shouldJumpStep41 = true;
                                            }
                                            if (shouldJumpStep41) {
                                                shouldJumpStep42 = true;
                                            }
                                        }
                                        if (shouldJumpStep42) {
                                            shouldJumpStep43 = true;
                                        }
                                    }
                                    if (shouldJumpStep43) {
                                        shouldJumpStep44 = true;
                                    }
                                }
                                if (shouldJumpStep44) {
                                    shouldJumpStep45 = true;
                                }
                            }
                            if (shouldJumpStep45) {
                                shouldJumpStep46 = true;
                            }
                        }
                        if (shouldJumpStep46) {
                            enterBranchStep47 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep137) {
                        enterBranchStep138 = true;
                        continue;
                    }
                    break;
                }
                skipSectionStep30 = false;
                if (!skipSectionStep23) {
                    if (!skipSectionStep16) {
                        if (!skipSectionStep11) {
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    WeakRef.initEmpty(entityWeakRefExtra);
                                }
                            }
                        }
                    }
                }
                skipSectionStep23 = false;
                if (!skipSectionStep16) {
                    if (!skipSectionStep11) {
                        if (!skipSectionSeventh) {
                            if (!skipSectionThird) {
                                WeakRef.assign(entityWeakRefSixth, entityWeakRefExtra);
                            }
                        }
                    }
                }
                if (!skipSectionStep16) {
                    if (!skipSectionStep11) {
                        if (!skipSectionSeventh) {
                            if (!skipSectionThird) {
                                WeakRef.clear(entityWeakRefExtra);
                            }
                        }
                    }
                }
                if (!skipSectionStep16) {
                    if (!skipSectionStep11) {
                        if (!skipSectionSeventh) {
                            if (!skipSectionThird) {
                                localDataSlot14 = 1;
                            }
                        }
                    }
                }
                skipSectionStep16 = false;
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            typeDirectory = resolvedEntityAux.facingDirection;
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            resolvedEntityExtra = resolvedEntityAux + 88;
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            if (typeDirectory != Memory.readInt64(resolvedEntityAux, 104)) {
                                WeakRef.initEmpty(typeDirectory);
                                WeakRef.copyAssign(typeDirectory, entityWeakRefSixth);
                                Memory.writeUint8(typeDirectory, 12, (Memory.readUint8(localDataNext, 4)));
                                Memory.writeInt32(typeDirectory, 8, (Memory.readInt32(localDataNext)));
                                Memory.writeInt64(resolvedEntityExtra, 8, (Memory.readInt64(resolvedEntityExtra, 8) + 16));
                            } else {
                                DangerRoomModule.processDangerRoomModuleStepVariant9(resolvedEntityExtra, entityWeakRefSixth);
                            }
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            queryResultSlot24 = resolvedEntityAux.drawModuleBackground();
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            queryResultSlot25 = Board.createBoardEffect(queryResultSlot24, 79, 1);
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            WeakRef.initEmpty(entityWeakRefExtra);
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            WeakRef.copyAssign(entityWeakRefExtra, (resolvedEntityAux + 8));
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            WeakRef.initEmpty(entityWeakRefAlt);
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefExtra);
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            WeakRef.copyAssign((queryResultSlot25 + 16), entityWeakRefAlt);
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            queryResultSlot25.drawModuleForeground(localDataNinth, (resolvedEntityAlt));
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            WeakRef.clear(entityWeakRefAlt);
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            WeakRef.clear(entityWeakRefExtra);
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            WeakRef.initEmpty(entityWeakRefFifth);
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            WeakRef.copyAssign(entityWeakRefFifth, (queryResultSlot25 + 8));
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            WeakRef.initEmpty(entityWeakRefExtra);
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            WeakRef.copyAssign(entityWeakRefExtra, entityWeakRefFifth);
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            result = Memory.readInt64(resolvedEntityNext - 16);
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            if (result < (Memory.readInt64(resolvedEntityNext - 8))) {
                                WeakRef.copyHandle(result, entityWeakRefExtra);
                                Memory.writeInt64(resolvedEntityNext - 16, (Memory.readInt64(resolvedEntityNext - 16) + 8));
                                resolvedEntityAux = 1;
                                resolvedEntityExtra = localDataEighth;
                            } else {
                                DangerRoomModule.processDangerRoomModuleStepEighth((resolvedEntityNext - 24), entityWeakRefExtra);
                                resolvedEntityAux = 1;
                                resolvedEntityExtra = localDataEighth;
                            }
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            WeakRef.clear(entityWeakRefExtra);
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            WeakRef.clear(entityWeakRefFifth);
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            localDataAux = localDataAux + 1;
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            WeakRef.clear(entityWeakRefSixth);
                        }
                    }
                }
                shouldJumpStep102 = false;
                if (!skipSectionStep11) {
                    shouldJumpStep101 = false;
                    if (!skipSectionSeventh) {
                        shouldJumpStep100 = false;
                        if (!skipSectionThird) {
                            shouldJumpStep100 = true;
                        }
                        if (shouldJumpStep100) {
                            shouldJumpStep101 = true;
                        }
                    }
                    if (shouldJumpStep101) {
                        shouldJumpStep102 = true;
                    }
                }
                if (shouldJumpStep102) {
                    enterBranchStep103 = true;
                    continue;
                }
                break;
            }
            skipSectionStep11 = false;
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    WeakRef.initEmpty(entityWeakRefFifth);
                }
            }
            skipSectionSeventh = false;
            if (!skipSectionThird) {
                WeakRef.copyAssign(entityWeakRefSixth, entityWeakRefFifth);
            }
            if (!skipSectionThird) {
                typeDirectory = resolvedEntityAux.facingDirection;
            }
            if (!skipSectionThird) {
                resolvedEntityExtra = resolvedEntityAux + 88;
            }
            if (!skipSectionThird) {
                if (typeDirectory != Memory.readInt64(resolvedEntityAux, 104)) {
                    WeakRef.initEmpty(typeDirectory);
                    WeakRef.copyAssign(typeDirectory, entityWeakRefSixth);
                    Memory.writeUint8(typeDirectory, 12, (Memory.readUint8(localDataNext, 4)));
                    Memory.writeInt32(typeDirectory, 8, (Memory.readInt32(localDataNext)));
                    Memory.writeInt64(resolvedEntityExtra, 8, (Memory.readInt64(resolvedEntityExtra, 8) + 16));
                } else {
                    DangerRoomModule.processDangerRoomModuleStepVariant9(resolvedEntityExtra, entityWeakRefSixth);
                }
            }
            if (!skipSectionThird) {
                queryResultSlot26 = resolvedEntityAux.drawModuleBackground();
            }
            if (!skipSectionThird) {
                queryResultSlot27 = Board.createBoardEffect(queryResultSlot26, 79, 1);
            }
            if (!skipSectionThird) {
                WeakRef.initEmpty(entityWeakRefExtra);
            }
            if (!skipSectionThird) {
                WeakRef.copyAssign(entityWeakRefExtra, (resolvedEntityAux + 8));
            }
            if (!skipSectionThird) {
                WeakRef.initEmpty(entityWeakRefNext);
            }
            if (!skipSectionThird) {
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRefExtra);
            }
            if (!skipSectionThird) {
                WeakRef.copyAssign((queryResultSlot27 + 16), entityWeakRefNext);
            }
            if (!skipSectionThird) {
                queryResultSlot27.drawModuleForeground(localDataNinth, localData);
            }
            if (!skipSectionThird) {
                WeakRef.clear(entityWeakRefNext);
            }
            if (!skipSectionThird) {
                WeakRef.clear(entityWeakRefExtra);
            }
            if (!skipSectionThird) {
                WeakRef.initEmpty(entityWeakRef);
            }
            if (!skipSectionThird) {
                WeakRef.copyAssign(entityWeakRef, (queryResultSlot27 + 8));
            }
            if (!skipSectionThird) {
                WeakRef.initEmpty(entityWeakRefExtra);
            }
            if (!skipSectionThird) {
                WeakRef.copyAssign(entityWeakRefExtra, entityWeakRef);
            }
            if (!skipSectionThird) {
                result = Memory.readInt64(resolvedEntityNext - 16);
            }
            if (!skipSectionThird) {
                if (result < (Memory.readInt64(resolvedEntityNext - 8))) {
                    WeakRef.copyHandle(result, entityWeakRefExtra);
                    Memory.writeInt64(resolvedEntityNext - 16, (Memory.readInt64(resolvedEntityNext - 16) + 8));
                    resolvedEntityAux = 1;
                    resolvedEntityExtra = localDataEighth;
                } else {
                    DangerRoomModule.processDangerRoomModuleStepEighth((resolvedEntityNext - 24), entityWeakRefExtra);
                    resolvedEntityAux = 1;
                    resolvedEntityExtra = localDataEighth;
                }
            }
            if (!skipSectionThird) {
                WeakRef.clear(entityWeakRefExtra);
            }
            if (!skipSectionThird) {
                WeakRef.clear(entityWeakRef);
            }
            if (!skipSectionThird) {
                WeakRef.clear(entityWeakRefFifth);
            }
            if (!skipSectionThird) {
                WeakRef.clear(entityWeakRefSixth);
            }
            skipSectionThird = false;
            resolvedEntityAlt = resolvedEntityAlt + 1;
            if (resolvedEntityAlt < localDataExtra) {
                enterBranchStep122 = true;
                continue;
            }
            break;
        }
        queryResultSlot22 = DangerRoomModule.processDangerRoomModuleStepFifth(zombie, localDataSeventh);
        Memory.writeInt32(zombie, 60, 1);
        return queryResultSlot22;
    }

    static processDangerRoomModuleStepFourth(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 8), entityWeakRef);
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

    static processDangerRoomModuleStepFifth(zombie, target) {
        let randomRoll = 0, queryResultSeventh = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, workItemSlot12 = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, skipSectionStep12 = false, skipSectionStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, skipSectionStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, skipSectionStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, enterBranchStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false, enterBranchStep41 = false, enterBranchStep42 = false, enterBranchStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, enterBranchStep49 = false, enterBranchStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, enterBranchStep57 = false;
        let targetX = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, rtClass = 0, isMatch = 0, workItem = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, targetXNext = 0, workItemAux = 0, workItemExtra = 0, resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0;
        localDataEighth = 0;
        localDataNinth = 0;
        localDataSeventh = 0;
        result = zombie;
        workItemNext = target;
        workItemAlt = Memory.readInt64(zombie, 16);
        targetXNext = zombie.positionX;
        resolvedEntityNext = zombie;
        workItemTenth = ThreadRuntime.getThreadLocalStorage();
        shouldJumpStep10 = false;
        shouldJumpStep17 = false;
        shouldJumpStep28 = false;
        enterBranchStep39 = false;
        while (true) {
            enterBranchStep49 = false;
            while (true) {
                enterBranchStep57 = false;
                while (true) {
                    if (enterBranchStep57 || (enterBranchStep49 || (enterBranchStep39 || (result.positionX == Memory.readInt64(result, 16))))) {
                        if (!enterBranchStep57) {
                            enterBranchStep50 = Boolean(enterBranchStep49);
                            if (!enterBranchStep50) {
                                enterBranchStep40 = Boolean(enterBranchStep39);
                            }
                            if (!enterBranchStep50) {
                                if (!enterBranchStep40) {
                                    workItemSixth = 0;
                                }
                            }
                        }
                        enterBranchStep57 = false;
                        if (!enterBranchStep50) {
                            if (!enterBranchStep40) {
                                if (workItemNext == 0) {
                                    shouldJumpStep10 = true;
                                }
                            }
                        }
                        if (!enterBranchStep50) {
                            if (!enterBranchStep40) {
                                shouldJumpStep16 = false;
                            }
                        }
                        if (!enterBranchStep50) {
                            if (!enterBranchStep40) {
                                shouldJumpStep27 = false;
                            }
                        }
                        if (enterBranchStep50 || (enterBranchStep40 || (!shouldJumpStep10))) {
                            if (!enterBranchStep50) {
                                enterBranchStep41 = Boolean(enterBranchStep40);
                            }
                            enterBranchStep49 = false;
                            if (!enterBranchStep41) {
                                if ((workItemSixth) < 1) {
                                    shouldJumpStep10 = true;
                                }
                            }
                            if (!enterBranchStep41) {
                                shouldJumpStep15 = false;
                            }
                            if (!enterBranchStep41) {
                                shouldJumpStep26 = false;
                            }
                            if (enterBranchStep41 || (!shouldJumpStep10)) {
                                enterBranchStep42 = Boolean(enterBranchStep41);
                                if (!enterBranchStep42) {
                                    if ((Memory.readUint8(workItemNext, 8)) != 0) {
                                        shouldJumpStep10 = true;
                                    }
                                    shouldJumpStep14 = false;
                                    shouldJumpStep25 = false;
                                }
                                if (enterBranchStep42 || (!shouldJumpStep10)) {
                                    enterBranchStep43 = Boolean(enterBranchStep42);
                                    if (!enterBranchStep43) {
                                        computedMetric = Memory.readFloat64(workItemNext, 16);
                                        if (computedMetric == -1.0) {
                                            targetX = (resolvedEntityNext.positionX - Memory.readInt64(resolvedEntityNext, 16)) >> 5;
                                            computedMetric = ((targetX + -10.0) / 3.0) + 4.0;
                                        }
                                        localDataAlt = 0;
                                        localDataAux = 0;
                                        localDataNext = 0;
                                        DangerRoomModule.processNarSproutTutorial((Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 232), workItemNext, localDataNext, computedMetric);
                                        Memory.writeInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 744, ((workItemSeventh - workItemFifth) >> 2));
                                        resolvedEntity = engine.app;
                                        if (workItemFifth == workItemSeventh) {
                                            shouldJumpStep14 = true;
                                        }
                                        shouldJumpStep24 = false;
                                    }
                                    if (enterBranchStep43 || (!shouldJumpStep14)) {
                                        enterBranchStep39 = false;
                                        localDataSlot11 = Memory.readInt32(workItemFifth);
                                        resolvedEntityNext = Memory.readInt32(workItemFifth);
                                        if ((workItemSixth) >= 1) {
                                            localDataTenth = 0;
                                            queryResult = RandomGenerator.getGlobal();
                                            randomRoll = RandomGenerator.nextInt(localDataTenth, queryResult, localDataTenth);
                                            resolvedEntity = randomRoll;
                                        } else {
                                            resolvedEntity = 0;
                                        }
                                        if (workItemTenth == workItemEighth) {
                                            shouldJumpStep14 = true;
                                        }
                                        shouldJumpStep23 = false;
                                        if (!shouldJumpStep14) {
                                            workItemNinth = 0;
                                            shouldJumpStep22 = false;
                                            do {
                                                workItemAlt = Memory.readInt64(workItemTenth, 8);
                                                targetXNext = Memory.readInt64(workItemTenth, 16);
                                                shouldJumpStep21 = false;
                                                if (targetXNext != workItemAlt) {
                                                    workItemSlot11 = 0;
                                                    shouldJumpStep20 = false;
                                                    do {
                                                        shouldJumpStep19 = false;
                                                        if ((Memory.readInt32((workItemTenth.positionZ) + (workItemSlot11 << 2))) == 0) {
                                                            resolvedEntityNext = WeakRef.resolve(Memory.readInt64(workItemAlt + (workItemSlot11 << 3)) + 224);
                                                            workItemAlt = Memory.readInt32(resolvedEntityNext, 188);
                                                            workItemNinth = (Memory.readInt32(resolvedEntityNext, 188)) + (workItemNinth);
                                                            if ((workItemAlt + (workItemNinth)) > (resolvedEntity)) {
                                                                shouldJumpStep19 = true;
                                                            }
                                                            if (!shouldJumpStep19) {
                                                                workItemAlt = Memory.readInt64(workItemTenth, 8);
                                                                targetXNext = Memory.readInt64(workItemTenth, 16);
                                                            }
                                                        }
                                                        if (shouldJumpStep19) {
                                                            shouldJumpStep20 = true;
                                                            break;
                                                        }
                                                        workItemSlot11 = workItemSlot11 + 1;
                                                    } while (((targetXNext - workItemAlt) >> 3) > workItemSlot11);
                                                    if (shouldJumpStep20) {
                                                        shouldJumpStep21 = true;
                                                    }
                                                }
                                                if (shouldJumpStep21) {
                                                    shouldJumpStep22 = true;
                                                    break;
                                                }
                                                workItemTenth = workItemTenth + 56;
                                            } while (workItemTenth != workItemEighth);
                                            if (shouldJumpStep22) {
                                                shouldJumpStep23 = true;
                                            }
                                            if (!shouldJumpStep23) {
                                                shouldJumpStep14 = true;
                                            }
                                        }
                                        if (shouldJumpStep23) {
                                            shouldJumpStep24 = true;
                                        }
                                    }
                                    if (shouldJumpStep24) {
                                        shouldJumpStep25 = true;
                                    }
                                }
                                if (shouldJumpStep25) {
                                    shouldJumpStep26 = true;
                                }
                                if (!shouldJumpStep26) {
                                    if (shouldJumpStep14) {
                                        shouldJumpStep15 = true;
                                    }
                                }
                            }
                            if (shouldJumpStep26) {
                                shouldJumpStep27 = true;
                            }
                            if (!shouldJumpStep27) {
                                if (shouldJumpStep15) {
                                    shouldJumpStep16 = true;
                                }
                            }
                        }
                        if (shouldJumpStep27) {
                            shouldJumpStep28 = true;
                        }
                        if (!shouldJumpStep28) {
                            if (shouldJumpStep16) {
                                shouldJumpStep17 = true;
                            }
                        }
                    }
                    skipSectionStep29 = Boolean(shouldJumpStep28);
                    if (!skipSectionStep29) {
                        skipSectionStep18 = Boolean(shouldJumpStep17);
                    }
                    if (!skipSectionStep29) {
                        if (!skipSectionStep18) {
                            skipSectionStep13 = Boolean(shouldJumpStep10);
                        }
                    }
                    if (!skipSectionStep29) {
                        if (!skipSectionStep18) {
                            if (!skipSectionStep13) {
                                localDataSlot11 = workItemNext;
                            }
                        }
                    }
                    if (!skipSectionStep29) {
                        if (!skipSectionStep18) {
                            if (!skipSectionStep13) {
                                localData = workItemTenth;
                            }
                        }
                    }
                    if (!skipSectionStep29) {
                        if (!skipSectionStep18) {
                            if (!skipSectionStep13) {
                                workItemSixth = 0;
                            }
                        }
                    }
                    if (!skipSectionStep29) {
                        if (!skipSectionStep18) {
                            if (!skipSectionStep13) {
                                workItemSeventh = localDataNext + 8;
                            }
                        }
                    }
                    if (!skipSectionStep29) {
                        if (!skipSectionStep18) {
                            if (!skipSectionStep13) {
                                workItemEighth = localDataNext + 32;
                            }
                        }
                    }
                    if (!skipSectionStep29) {
                        if (!skipSectionStep18) {
                            if (!skipSectionStep13) {
                                shouldJumpEighth = false;
                            }
                        }
                    }
                    enterBranchStep30 = false;
                    shouldJumpStep38 = false;
                    shouldJumpStep48 = false;
                    shouldJumpStep56 = false;
                    while (true) {
                        if (enterBranchStep30 || (!skipSectionStep29)) {
                            enterBranchStep31 = Boolean(enterBranchStep30);
                            if (enterBranchStep31 || (!skipSectionStep18)) {
                                enterBranchStep32 = Boolean(enterBranchStep31);
                                if (enterBranchStep32 || (!skipSectionStep13)) {
                                    enterBranchStep33 = Boolean(enterBranchStep32);
                                    do {
                                        if (!enterBranchStep33) {
                                            resolvedEntity = Memory.readInt64((workItemAlt + (workItemSixth << 5)) + 8);
                                            workItemNinth = (workItemAlt + (workItemSixth << 5)) + 8;
                                            workItemTenth = ((workItemAlt + (workItemSixth << 5)) + 8) + 8;
                                            if (Memory.readInt64(workItemNinth, 8) != resolvedEntity) {
                                                shouldJumpEighth = true;
                                                break;
                                            }
                                        }
                                        enterBranchStep30 = false;
                                        workItemSixth = workItemSixth + 1;
                                    } while (((targetXNext - workItemAlt) >> 5) > workItemSixth);
                                }
                            }
                        }
                        if (!skipSectionStep29) {
                            if (!skipSectionStep18) {
                                if (!skipSectionStep13) {
                                    skipSectionStep9 = Boolean(shouldJumpEighth);
                                }
                            }
                        }
                        shouldJumpStep55 = false;
                        if (!skipSectionStep29) {
                            shouldJumpStep54 = false;
                            if (!skipSectionStep18) {
                                shouldJumpStep53 = false;
                                if (!skipSectionStep13) {
                                    shouldJumpStep52 = false;
                                    if (!skipSectionStep9) {
                                        shouldJumpStep51 = false;
                                        if (workItemFifth != workItemSeventh) {
                                            workItemSixth = 0;
                                            do {
                                                workItemEighth = Memory.readInt64(workItemFifth, 8);
                                                workItemNinth = Memory.readInt64(workItemFifth, 16);
                                                if (workItemEighth != workItemNinth) {
                                                    do {
                                                        resolvedEntityAlt = queryResultExtra;
                                                        resolvedEntity = WeakRef.resolve(Memory.readInt64(workItemEighth) + 224);
                                                        result = queryResultFifth;
                                                        workItemSixth = (Memory.readInt32(resolvedEntityAlt, 188)) + (workItemSixth);
                                                        workItemEighth = workItemEighth + 8;
                                                    } while (workItemNinth != workItemEighth);
                                                }
                                                workItemNext = localDataSlot11;
                                                workItemFifth = workItemFifth + 56;
                                            } while (workItemFifth != workItemSeventh);
                                            shouldJumpStep51 = true;
                                        }
                                        if (shouldJumpStep51) {
                                            shouldJumpStep52 = true;
                                        }
                                    }
                                    if (shouldJumpStep52) {
                                        shouldJumpStep53 = true;
                                    }
                                }
                                if (shouldJumpStep53) {
                                    shouldJumpStep54 = true;
                                }
                            }
                            if (shouldJumpStep54) {
                                shouldJumpStep55 = true;
                            }
                        }
                        if (shouldJumpStep55) {
                            shouldJumpStep56 = true;
                            break;
                        }
                        if (!skipSectionStep29) {
                            if (!skipSectionStep18) {
                                if (!skipSectionStep13) {
                                    if (!skipSectionStep9) {
                                        workItemNext = localDataSlot11;
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep29) {
                            if (!skipSectionStep18) {
                                if (!skipSectionStep13) {
                                    if (!skipSectionStep9) {
                                        workItemSixth = 0;
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep29) {
                            if (!skipSectionStep18) {
                                if (!skipSectionStep13) {
                                    if (!skipSectionStep9) {
                                        workItemTenth = localData;
                                    }
                                }
                            }
                        }
                        shouldJumpStep47 = false;
                        if (!skipSectionStep29) {
                            shouldJumpStep46 = false;
                            if (!skipSectionStep18) {
                                shouldJumpStep45 = false;
                                if (!skipSectionStep13) {
                                    shouldJumpStep44 = false;
                                    if (!skipSectionStep9) {
                                        if (workItemNext != 0) {
                                            shouldJumpStep44 = true;
                                        }
                                    }
                                    if (shouldJumpStep44) {
                                        shouldJumpStep45 = true;
                                    }
                                }
                                if (shouldJumpStep45) {
                                    shouldJumpStep46 = true;
                                }
                            }
                            if (shouldJumpStep46) {
                                shouldJumpStep47 = true;
                            }
                        }
                        if (shouldJumpStep47) {
                            shouldJumpStep48 = true;
                            break;
                        }
                        if (!skipSectionStep29) {
                            if (!skipSectionStep18) {
                                if (!skipSectionStep13) {
                                    shouldJumpStep11 = false;
                                }
                            }
                        }
                        if (!skipSectionStep29) {
                            if (!skipSectionStep18) {
                                if (!skipSectionStep13) {
                                    if (!skipSectionStep9) {
                                        shouldJumpStep11 = true;
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep29) {
                            if (!skipSectionStep18) {
                                if (!skipSectionStep13) {
                                    skipSectionStep12 = Boolean(shouldJumpStep11);
                                }
                            }
                        }
                        skipSectionStep29 = false;
                        if (!skipSectionStep18) {
                            if (!skipSectionStep13) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        workItemExtra = localDataSlot11;
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep18) {
                            if (!skipSectionStep13) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        if (workItemExtra <= 8) {
                                            targetXNext = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                                            switch (workItemExtra) {
                                                case 0:
                                                    {
                                                        Memory.writeInt32(targetXNext, 744, ((Memory.readInt32(targetXNext, 744)) + 1));
                                                        break;
                                                    }
                                                case 1:
                                                    {
                                                        Memory.writeInt32(targetXNext, 748, ((Memory.readInt32(targetXNext, 748)) + 1));
                                                        break;
                                                    }
                                                case 2:
                                                    {
                                                        Memory.writeInt32(targetXNext, 752, ((Memory.readInt32(targetXNext, 752)) + 1));
                                                        break;
                                                    }
                                                case 3:
                                                    {
                                                        Memory.writeInt32(targetXNext, 756, ((Memory.readInt32(targetXNext, 756)) + 1));
                                                        break;
                                                    }
                                                case 4:
                                                case 5:
                                                case 6:
                                                case 7:
                                                    {
                                                        Memory.writeInt32(targetXNext, 768, ((Memory.readInt32(targetXNext, 768)) + 1));
                                                        break;
                                                    }
                                                case 8:
                                                    {
                                                        Memory.writeInt32(targetXNext, 760, ((Memory.readInt32(targetXNext, 760)) + 1));
                                                        break;
                                                    }
                                                default:
                                                    break;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep18) {
                            if (!skipSectionStep13) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        Memory.writeInt32((workItemTenth.positionZ) + (workItemSlot11 << 2), (workItemExtra));
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep18) {
                            if (!skipSectionStep13) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        workItemFifth = workItemFifth + 4;
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep18) {
                            if (!skipSectionStep13) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        workItemSixth = (workItemSixth) - (workItemAlt);
                                    }
                                }
                            }
                        }
                        shouldJumpStep37 = false;
                        if (!skipSectionStep18) {
                            shouldJumpStep36 = false;
                            if (!skipSectionStep13) {
                                shouldJumpStep35 = false;
                                if (!skipSectionStep12) {
                                    shouldJumpStep34 = false;
                                    if (!skipSectionStep9) {
                                        if (workItemFifth != workItemSeventh) {
                                            shouldJumpStep34 = true;
                                        }
                                    }
                                    if (shouldJumpStep34) {
                                        shouldJumpStep35 = true;
                                    }
                                }
                                if (shouldJumpStep35) {
                                    shouldJumpStep36 = true;
                                }
                            }
                            if (shouldJumpStep36) {
                                shouldJumpStep37 = true;
                            }
                        }
                        if (shouldJumpStep37) {
                            shouldJumpStep38 = true;
                            break;
                        }
                        skipSectionStep18 = false;
                        if (!skipSectionStep13) {
                            if (!skipSectionStep12) {
                                if (!skipSectionStep9) {
                                    result = localDataNext;
                                }
                            }
                        }
                        if (!skipSectionStep13) {
                            if (!skipSectionStep12) {
                                if (!skipSectionStep9) {
                                    if (result != 0) {
                                        localDataAlt = result;
                                        queryResultNext = Memory.release(result);
                                        result = queryResultNext;
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep13) {
                            skipSectionStep12 = false;
                        }
                        skipSectionStep13 = false;
                        if (!skipSectionStep9) {
                            if (resolvedEntity != resolvedEntityNext) {
                                do {
                                    queryResultAlt = (Memory.readInt64(resolvedEntity)).onFlagWaveTriggered(resolvedEntity + 32);
                                    result = queryResultAlt;
                                    resolvedEntity = (resolvedEntity + 32) + 24;
                                } while (resolvedEntity != resolvedEntityNext);
                            }
                        }
                        if (!skipSectionStep9) {
                            if (resolvedEntity != 0) {
                                if (resolvedEntityNext != resolvedEntity) {
                                    do {
                                        result = Memory.readInt64(resolvedEntityNext - 24);
                                        if (result != 0) {
                                            Memory.writeInt64(resolvedEntityNext - 16, result);
                                            Memory.release(result);
                                        }
                                        result = Memory.readInt64(resolvedEntityNext - 48);
                                        resolvedEntityAlt = resolvedEntityNext - 56;
                                        if (result != 0) {
                                            Memory.writeInt64(resolvedEntityNext - 40, result);
                                            Memory.release(result);
                                        }
                                        resolvedEntityNext = resolvedEntityAlt;
                                    } while (resolvedEntity != resolvedEntityNext);
                                    result = localDataSeventh;
                                    queryResultAux = Memory.release(result);
                                    return queryResultAux;
                                }
                                result = resolvedEntity;
                                queryResultAux = Memory.release(result);
                                result = queryResultAux;
                            }
                        }
                        if (!skipSectionStep9) {
                            return result;
                        }
                        skipSectionStep9 = false;
                        workItemFifth = 0;
                        workItemSlot11 = 0;
                        shouldJumpSeventh = false;
                        do {
                            resolvedEntityAlt = WeakRef.resolve(resolvedEntity + workItemSlot11);
                            result = queryResultSixth;
                            shouldJumpSixth = false;
                            stepGuard: {
                                shouldJumpFifth = false;
                                if (resolvedEntityAlt != 0) {
                                    rtClass = ZombieSpawnerAction.getStaticClass();
                                    isMatch = resolvedEntityAlt.isInstanceOf(rtClass);
                                    result = isMatch;
                                    resolvedEntity = Memory.readInt64((Memory.readInt64(resolvedEntityAlt)) + 32);
                                    shouldJumpFourth = false;
                                    if ((result & 1) != 0) {
                                        localDataSixth = 0;
                                        Memory.writeBlock128(localDataFifth, 0.0);
                                        Memory.writeBlock128(localDataAux, 0.0);
                                        Memory.writeBlock128(localDataNext, 0.0);
                                        workItemAlt = localDataEighth;
                                        computedMetric = 0.0;
                                        shouldJumpThird = false;
                                        if (workItemAlt < localDataNinth) {
                                            Memory.writeBlock128(workItemAlt, computedMetric);
                                            Memory.writeBlock128(workItemAlt + 16, computedMetric);
                                            Memory.writeBlock128(workItemAlt + 8, Memory.readBlock128(localDataAlt));
                                            Memory.writeInt64(workItemAlt, 24, localDataExtra);
                                            Memory.writeInt64(workItemAlt, 32, 0);
                                            Memory.writeInt64(workItemSeventh, 8, 0);
                                            Memory.writeInt64(workItemSeventh, 16, 0);
                                            Memory.writeInt64(workItemSeventh, 0);
                                            Memory.writeInt64(workItemAlt, 40, 0);
                                            Memory.writeInt64(workItemAlt, 48, 0);
                                            Memory.writeBlock128(workItemAlt + 32, Memory.readBlock128(localDataFifth));
                                            Memory.writeInt64(workItemAlt, 48, localDataSixth);
                                            Memory.writeInt64(workItemEighth, 8, 0);
                                            Memory.writeInt64(workItemEighth, 16, 0);
                                            Memory.writeInt64(workItemEighth, 0);
                                            localDataEighth = localDataEighth + 56;
                                            result = localDataAlt;
                                            if (result != 0) {
                                                shouldJumpThird = true;
                                            }
                                        } else {
                                            DangerRoomModule.processDangerRoomModuleStepVariant10(localDataSeventh, localDataNext);
                                            result = localDataFifth;
                                            if (result != 0) {
                                                Memory.release(result);
                                            }
                                            result = localDataAlt;
                                            if (result != 0) {
                                                localDataAux = result;
                                                Memory.release(result);
                                            }
                                        }
                                        if (shouldJumpThird) {
                                            shouldJumpFourth = true;
                                        }
                                        if (!shouldJumpFourth) {
                                            Memory.writeInt64(resolvedEntity - 56, resolvedEntityAlt);
                                            resolvedEntityAlt.onWaveStarted(resolvedEntity - 48);
                                            workItem = (Memory.readInt64((resolvedEntity - 24) - 16) - Memory.readInt64((resolvedEntity - 24) - 24)) >> 3;
                                            result = Memory.readInt64(resolvedEntity - 24);
                                            workItemAlt = resolvedEntity - 24;
                                            targetXNext = Memory.readInt64((resolvedEntity - 24) + 8);
                                            workItemAux = workItem;
                                            shouldJumpFirst = false;
                                            if ((workItemAux - ((Memory.readInt64(workItemAlt, 8) - result) >> 2)) > 0) {
                                                DangerRoomModule.processDangerRoomModuleStep(workItemAlt);
                                                result = Memory.readInt64(resolvedEntity - 24);
                                                targetXNext = Memory.readInt64(resolvedEntity - 16);
                                                if (result != targetXNext) {
                                                    shouldJumpFirst = true;
                                                }
                                                if (!shouldJumpFirst) {
                                                    break stepGuard;
                                                }
                                            }
                                            enterBranchSecond = Boolean(shouldJumpFirst);
                                            if (!enterBranchSecond) {
                                                if ((workItemSlot12 & 2) == 0) {
                                                    Memory.writeInt64(resolvedEntity - 16, (result + (workItemAux << 2)));
                                                    targetXNext = result + (workItemAux << 2);
                                                }
                                            }
                                            if (enterBranchSecond || (result != targetXNext)) {
                                                queryResultSeventh = Memory.fill(result, 0, ((((targetXNext - 4) - result) + 4) & 18446744073709551612));
                                                result = queryResultSeventh;
                                            }
                                        }
                                    }
                                    if (shouldJumpFourth) {
                                        shouldJumpFifth = true;
                                    }
                                }
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                }
                            }
                            if (shouldJumpSixth) {
                                shouldJumpSeventh = true;
                                break;
                            }
                            resolvedEntity = Memory.readInt64(workItemNinth);
                            workItemFifth = workItemFifth + 1;
                            workItemSlot11 = workItemSlot11 + 8;
                        } while (((Memory.readInt64(workItemTenth) - resolvedEntity) >> 3) > workItemFifth);
                        workItemAlt = Memory.readInt64(resolvedEntityNext, 16);
                        targetXNext = resolvedEntityNext.positionX;
                        enterBranchStep30 = true; continue;
                        break;
                    }
                    if (shouldJumpStep56) {
                        enterBranchStep57 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep48) {
                    enterBranchStep49 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep38) {
                enterBranchStep39 = true;
                continue;
            }
            break;
        }
    }

    static processDangerRoomModuleStepSixth(zombie, target) {
        return DangerRoomModule.processDangerRoomLevelDesignerModuleStepVariant13((zombie + 72), target);
    }

    static processDangerRoomModuleStepSeventh(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, entityWeakRef = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 5) + 1;
        workItemNext = Memory.readInt64(zombie);
        entityWeakRef = zombie;
        workItemSeventh = target;
        workItemNinth = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 5;
        if ((workItem >> 59) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 5) <= (288230376151711742)) {
                        workItemTenth = ((workItemNext >> 4) < workItem) ? workItem : (workItemNext >> 4);
                        if (workItemTenth == 0) {
                            result = 0;
                            break stepGuard;
                        }
                        if ((workItemTenth >> 59) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemTenth = 576460752303423487;
                }
                allocatedBuffer = Memory.allocate(workItemTenth << 5);
                result = allocatedBuffer;
            }
            Memory.writeInt64((result + (workItemNinth << 5)) + 16, 0);
            Memory.writeInt64((result + (workItemNinth << 5)) + 24, 0);
            Memory.writeInt32((result + (workItemNinth << 5)), (Memory.readInt32(target)));
            Memory.writeBlock128((result + (workItemNinth << 5)) + 8, Memory.readBlock128(target + 8));
            Memory.writeInt64((result + (workItemNinth << 5)) + 24, target.positionX);
            Memory.writeInt64(target, 16, 0);
            Memory.writeInt64(target, 24, 0);
            Memory.writeInt64(target, 8, 0);
            workItem = result + (workItemNinth << 5);
            workItemNext = result + (workItemTenth << 5);
            workItemAlt = (result + (workItemNinth << 5)) + 32;
            workItemAux = Memory.readInt64(zombie, 8);
            workItemEighth = Memory.readInt64(zombie);
            if (workItemAux != workItemEighth) {
                workItemExtra = (workItemNinth - 1) - (((workItemAux - 32) - workItemEighth) >> 5);
                workItemFifth = 0;
                workItemSixth = workItemEighth - workItemAux;
                do {
                    Memory.writeInt64((workItem + workItemFifth) - 16, 0);
                    Memory.writeInt64((workItem + workItemFifth) - 8, 0);
                    Memory.writeInt64((workItem + workItemFifth) - 24, 0);
                    Memory.writeInt32((workItem + workItemFifth) - 32, (Memory.readInt32((workItemAux + workItemFifth) - 32)));
                    Memory.writeBlock128((workItem + workItemFifth) - 24, Memory.readBlock128((workItemAux + workItemFifth) - 24));
                    Memory.writeInt64((workItem + workItemFifth) - 8, Memory.readInt64((workItemAux + workItemFifth) - 8));
                    Memory.writeInt64((workItemAux + workItemFifth) - 24, 0);
                    Memory.writeInt64((workItemAux + workItemFifth) - 16, 0);
                    Memory.writeInt64((workItemAux + workItemFifth) - 8, 0);
                    workItemFifth = workItemFifth - 32;
                } while (workItemSixth != workItemFifth);
                workItem = result + (workItemExtra << 5);
                workItemSeventh = Memory.readInt64(zombie);
                workItemEighth = Memory.readInt64(zombie, 8);
            } else {
                workItemSeventh = workItemEighth;
            }
            Memory.writeInt64(zombie, workItem);
            Memory.writeInt64(zombie, 8, workItemAlt);
            Memory.writeInt64(zombie, 16, workItemNext);
            if (workItemEighth != workItemSeventh) {
                do {
                    workItemNinth = workItemEighth - 32;
                    workItemTenth = Memory.readInt64(workItemEighth - 24);
                    if (workItemTenth != 0) {
                        entityWeakRef = Memory.readInt64(workItemEighth - 16);
                        if (entityWeakRef != workItemTenth) {
                            do {
                                WeakRef.clear(entityWeakRef - 8);
                                entityWeakRef = entityWeakRef - 8;
                            } while (workItemTenth != entityWeakRef);
                            result = Memory.readInt64(workItemEighth - 24);
                        } else {
                            result = workItemTenth;
                        }
                        Memory.writeInt64(workItemEighth - 16, workItemTenth);
                        queryResultNext = Memory.release(result);
                        result = queryResultNext;
                    }
                    workItemEighth = workItemNinth;
                } while (workItemEighth != workItemSeventh);
            }
            if (workItemSeventh != 0) {
                return Memory.release(workItemSeventh);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processDangerRoomModuleStepEighth(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemSixth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, entityWeakRefNext = 0, workItemExtra = 0, workItemFifth = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemNext = Memory.readInt64(zombie);
        entityWeakRef = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        workItemAux = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemFifth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemFifth == 0) {
                            workItemAlt = 0;
                            break stepGuard;
                        }
                        if ((workItemFifth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemFifth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemFifth << 3);
                workItemAlt = allocatedBuffer;
            }
            queryResultNext = WeakRef.copyHandle((workItemAlt + (entityWeakRef << 3)), target);
            result = queryResultNext;
            workItemSixth = entityWeakRef;
            entityWeakRef = workItemAlt + (entityWeakRef << 3);
            workItemAux = (workItemAlt + (workItemSixth << 3)) + 8;
            entityWeakRefNext = Memory.readInt64(zombie);
            workItemExtra = Memory.readInt64(zombie, 8);
            if (workItemExtra != entityWeakRefNext) {
                do {
                    WeakRef.initEmpty(entityWeakRef - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRef - 8), (workItemExtra - 8));
                    result = queryResultAlt;
                    entityWeakRef = entityWeakRef - 8;
                    workItemExtra = workItemExtra - 8;
                } while (entityWeakRefNext != workItemExtra);
                entityWeakRefNext = Memory.readInt64(zombie, 8);
                workItemExtra = Memory.readInt64(zombie);
            } else {
                workItemExtra = entityWeakRefNext;
            }
            Memory.writeInt64(zombie, entityWeakRef);
            Memory.writeInt64(zombie, 8, workItemAux);
            Memory.writeInt64(zombie, 16, (workItemAlt + (workItemFifth << 3)));
            if (entityWeakRefNext != workItemExtra) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefNext - 8);
                    result = queryResultAux;
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (workItemExtra != entityWeakRefNext);
            }
            if (workItemExtra != 0) {
                return Memory.release(workItemExtra);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processDangerRoomModuleStepVariant9(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItemAlt = 0, entityWeakRefAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4) + 1;
        workItemNext = Memory.readInt64(zombie);
        workItemAlt = target;
        entityWeakRefAlt = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4;
        if ((workItem >> 60) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 4) <= (576460752303423486)) {
                        workItemExtra = ((workItemNext >> 3) < workItem) ? workItem : (workItemNext >> 3);
                        if (workItemExtra == 0) {
                            entityWeakRef = 0;
                            break stepGuard;
                        }
                        if ((workItemExtra >> 60) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemExtra = 1152921504606846975;
                }
                allocatedBuffer = Memory.allocate(workItemExtra << 4);
                entityWeakRef = allocatedBuffer;
            }
            WeakRef.initEmpty(entityWeakRef + (entityWeakRefAlt << 4));
            queryResultNext = WeakRef.copyAssign((entityWeakRef + (entityWeakRefAlt << 4)), target);
            Memory.writeUint8((entityWeakRef + (entityWeakRefAlt << 4)) + 12, (Memory.readUint8(target, 12)));
            Memory.writeInt32((entityWeakRef + (entityWeakRefAlt << 4)) + 8, (Memory.readInt32(target, 8)));
            result = queryResultNext;
            entityWeakRefNext = entityWeakRef + (entityWeakRefAlt << 4);
            workItemAlt = (entityWeakRef + (entityWeakRefAlt << 4)) + 16;
            entityWeakRefAlt = Memory.readInt64(zombie);
            workItemFifth = Memory.readInt64(zombie, 8);
            if (workItemFifth != entityWeakRefAlt) {
                do {
                    WeakRef.initEmpty(entityWeakRefNext - 16);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRefNext - 16), (workItemFifth - 16));
                    Memory.writeUint8(entityWeakRefNext - 4, (Memory.readUint8(workItemFifth - 4)));
                    Memory.writeInt32(entityWeakRefNext - 8, (Memory.readInt32(workItemFifth - 8)));
                    result = queryResultAlt;
                    entityWeakRefNext = entityWeakRefNext - 16;
                    workItemFifth = workItemFifth - 16;
                } while (entityWeakRefAlt != workItemFifth);
                entityWeakRefAlt = Memory.readInt64(zombie, 8);
                workItemAux = Memory.readInt64(zombie);
            } else {
                workItemAux = entityWeakRefAlt;
            }
            Memory.writeInt64(zombie, entityWeakRefNext);
            Memory.writeInt64(zombie, 8, workItemAlt);
            Memory.writeInt64(zombie, 16, (entityWeakRef + (workItemExtra << 4)));
            if (entityWeakRefAlt != workItemAux) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefAlt - 16);
                    result = queryResultAux;
                    entityWeakRefAlt = entityWeakRefAlt - 16;
                } while (workItemAux != entityWeakRefAlt);
            }
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processDangerRoomModuleStepVariant10(zombie, target) {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetricAux = 0;
        computedMetric = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 7905747460161236407) + 1;
        computedMetricNext = Memory.readInt64(zombie);
        computedMetricAlt = 7905747460161236407;
        workItemAux = zombie;
        workItemExtra = target;
        workItemFifth = 329406144173384850;
        computedMetricAux = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 7905747460161236407;
        if (computedMetric <= workItemFifth) {
            computedMetricNext = ((Memory.readInt64(zombie, 16) - computedMetricNext) >> 3) * computedMetricAlt;
            stepGuard: {
                if (computedMetricNext <= (164703072086692424)) {
                    workItemFifth = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                    if (workItemFifth == 0) {
                        result = 0;
                        break stepGuard;
                    }
                }
                allocatedBuffer = Memory.allocate(workItemFifth * 56);
                result = allocatedBuffer;
            }
            Memory.writeInt64((result + (computedMetricAux * 56)) + 16, 0);
            Memory.writeInt64((result + (computedMetricAux * 56)) + 24, 0);
            Memory.writeInt64((result + (computedMetricAux * 56)), Memory.readInt64(target));
            Memory.writeBlock128((result + (computedMetricAux * 56)) + 8, Memory.readBlock128(target + 8));
            Memory.writeInt64((result + (computedMetricAux * 56)) + 24, target.positionX);
            Memory.writeInt64(target, 16, 0);
            Memory.writeInt64(target, 24, 0);
            Memory.writeInt64(target, 8, 0);
            Memory.writeInt64((result + (computedMetricAux * 56)) + 40, 0);
            Memory.writeInt64((result + (computedMetricAux * 56)) + 48, 0);
            Memory.writeBlock128((result + (computedMetricAux * 56)) + 32, Memory.readBlock128(target + 32));
            Memory.writeInt64((result + (computedMetricAux * 56)) + 48, target.prevPositionX);
            Memory.writeInt64(target, 40, 0);
            Memory.writeInt64(target, 48, 0);
            Memory.writeInt64(target, 32, 0);
            computedMetric = result + (computedMetricAux * 56);
            computedMetricNext = result + (workItemFifth * 56);
            computedMetricAlt = (result + (computedMetricAux * 56)) + 56;
            workItemNext = Memory.readInt64(zombie, 8);
            computedMetricAux = Memory.readInt64(zombie);
            if (workItemNext != computedMetricAux) {
                workItem = 0;
                workItemAlt = computedMetricAux - workItemNext;
                do {
                    Memory.writeInt64((computedMetric + workItem) - 40, 0);
                    Memory.writeInt64((computedMetric + workItem) - 32, 0);
                    Memory.writeInt64((computedMetric + workItem) - 56, Memory.readInt64((workItemNext + workItem) - 56));
                    Memory.writeInt64((computedMetric + workItem) - 48, 0);
                    Memory.writeBlock128((computedMetric + workItem) - 48, Memory.readBlock128((workItemNext + workItem) - 48));
                    Memory.writeInt64((computedMetric + workItem) - 32, Memory.readInt64((workItemNext + workItem) - 32));
                    Memory.writeInt64((workItemNext + workItem) - 40, 0);
                    Memory.writeInt64((workItemNext + workItem) - 32, 0);
                    Memory.writeInt64((workItemNext + workItem) - 48, 0);
                    Memory.writeInt64((computedMetric + workItem) - 16, 0);
                    Memory.writeInt64((computedMetric + workItem) - 8, 0);
                    Memory.writeInt64((computedMetric + workItem) - 24, 0);
                    Memory.writeBlock128((computedMetric + workItem) - 24, Memory.readBlock128((workItemNext + workItem) - 24));
                    Memory.writeInt64((computedMetric + workItem) - 8, Memory.readInt64((workItemNext + workItem) - 8));
                    Memory.writeInt64((workItemNext + workItem) - 24, 0);
                    Memory.writeInt64((workItemNext + workItem) - 16, 0);
                    Memory.writeInt64((workItemNext + workItem) - 8, 0);
                    workItem = workItem - 56;
                } while (workItemAlt != workItem);
                computedMetric = computedMetric + workItem;
                workItemExtra = Memory.readInt64(zombie);
                computedMetricAux = Memory.readInt64(zombie, 8);
            } else {
                workItemExtra = computedMetricAux;
            }
            Memory.writeInt64(zombie, computedMetric);
            Memory.writeInt64(zombie, 8, computedMetricAlt);
            Memory.writeInt64(zombie, 16, computedMetricNext);
            if (computedMetricAux != workItemExtra) {
                do {
                    result = Memory.readInt64(computedMetricAux - 24);
                    if (result != 0) {
                        Memory.writeInt64(computedMetricAux - 16, result);
                        Memory.release(result);
                    }
                    result = Memory.readInt64(computedMetricAux - 48);
                    workItemAux = computedMetricAux - 56;
                    if (result != 0) {
                        Memory.writeInt64(computedMetricAux - 40, result);
                        queryResult = Memory.release(result);
                        result = queryResult;
                    }
                    computedMetricAux = workItemAux;
                } while (workItemExtra != computedMetricAux);
            }
            if (workItemExtra != 0) {
                return Memory.release(workItemExtra);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processDangerRoomLevelIntroStepVariant22(zombie, target, context) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let workItem = 0, queryResult = 0;
        let result = 0, entityWeakRef = 0, workItemNext = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        result = zombie;
        entityWeakRef = Memory.readInt64(zombie, 16);
        workItemNext = context;
        entityWeakRefNext = target;
        workItemAlt = (context - target) >> 4;
        workItemAux = Memory.readInt64(zombie);
        shouldJumpSecond = false;
        stepGuard: {
            shouldJumpFirst = false;
            if (((workItemNext - entityWeakRefNext) >> 4) > ((Memory.readInt64(result, 16) - Memory.readInt64(result)) >> 4)) {
                if (workItemAux == 0) break stepGuard;
                entityWeakRef = Memory.readInt64(zombie, 8);
                if (entityWeakRef == workItemAux) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    do {
                        WeakRef.clear(entityWeakRef - 8);
                        entityWeakRef = entityWeakRef - 16;
                    } while (workItemAux != entityWeakRef);
                    result = Memory.readInt64(zombie);
                }
            } else {
                workItem = (workItemAlt > ((Memory.readInt64(zombie, 8) - workItemAux) >> 4)) ? (target + (Memory.readInt64(zombie, 8) - workItemAux)) : context;
                entityWeakRefAlt = target + (Memory.readInt64(zombie, 8) - workItemAux);
                workItemExtra = workItem;
                workItemFifth = (Memory.readInt64(zombie, 8) - workItemAux) >> 4;
                if (workItemExtra != target) {
                    do {
                        Memory.writeInt32(workItemAux, (Memory.readInt32(entityWeakRefNext)));
                        queryResultNext = WeakRef.copyAssign((workItemAux + 8), (entityWeakRefNext + 8));
                        result = queryResultNext;
                        entityWeakRefNext = entityWeakRefNext + 16;
                        workItemAux = workItemAux + 16;
                    } while (entityWeakRefNext != workItemExtra);
                }
                if (workItemAlt > workItemFifth) {
                    if (workItemExtra == context) {
                        return result;
                    }
                    entityWeakRefNext = Memory.readInt64(zombie, 8);
                    do {
                        Memory.writeInt32(entityWeakRefNext, (Memory.readInt32(entityWeakRefAlt)));
                        WeakRef.initEmpty(entityWeakRefNext + 8);
                        queryResultAlt = WeakRef.copyAssign((entityWeakRefNext + 8), (entityWeakRefAlt + 8));
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 16));
                        result = queryResultAlt;
                        entityWeakRefNext = Memory.readInt64(zombie, 8) + 16;
                        entityWeakRefAlt = (entityWeakRefAlt + 8) + 8;
                    } while (entityWeakRefAlt != context);
                    return result;
                }
                entityWeakRef = Memory.readInt64(zombie, 8);
                if (entityWeakRef != workItemAux) {
                    do {
                        queryResult = WeakRef.clear(entityWeakRef - 8);
                        result = queryResult;
                        entityWeakRef = entityWeakRef - 16;
                    } while (workItemAux != entityWeakRef);
                }
                Memory.writeInt64(zombie, 8, workItemAux);
                return result;
                result = workItemAux;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                Memory.writeInt64(zombie, 8, workItemAux);
                Memory.release(result);
                Memory.writeInt64(zombie, 0);
                Memory.writeInt64(zombie, 8, 0);
                Memory.writeInt64(zombie, 16, 0);
                entityWeakRef = 0;
            }
        }
        stepGuardThird: {
            stepGuardSecond: {
                if ((workItemAlt >> 60) == 0) {
                    if ((entityWeakRef >> 4) > (576460752303423486)) break stepGuardSecond;
                    entityWeakRef = entityWeakRef >> 3;
                    if (entityWeakRef < workItemAlt) break stepGuardThird;
                    workItemAlt = entityWeakRef;
                    if ((workItemAlt >> 60) == 0) break stepGuardThird;
                }
                RuntimeError.throwLengthError(zombie);
            }
            workItemAlt = 1152921504606846975;
        }
        let allocatedBuffer = Memory.allocate(workItemAlt << 4);
        Memory.writeInt64(zombie, allocatedBuffer);
        Memory.writeInt64(zombie, 8, allocatedBuffer);
        Memory.writeInt64(zombie, 16, (allocatedBuffer + (workItemAlt << 4)));
        result = allocatedBuffer;
        entityWeakRefAlt = allocatedBuffer;
        if (target != context) {
            do {
                Memory.writeInt32(entityWeakRefAlt, (Memory.readInt32(entityWeakRefNext)));
                WeakRef.initEmpty(entityWeakRefAlt + 8);
                queryResultAux = WeakRef.copyAssign((entityWeakRefAlt + 8), (entityWeakRefNext + 8));
                Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 16));
                result = queryResultAux;
                entityWeakRefNext = (entityWeakRefNext + 8) + 8;
                entityWeakRefAlt = Memory.readInt64(zombie, 8) + 16;
            } while (entityWeakRefNext != context);
        }
        return result;
    }

    static processDangerRoomLevelDesignerModuleStepFifth(zombie, target) {
        let result = 0, workItem = 0;
        result = zombie;
        workItem = target;
        if (result != workItem) {
            return DangerRoomModule.processDangerRoomLevelDesignerModuleStep((result + 40), workItem.gridCol, workItem.prevPositionX);
        }
        return result;
    }

    static processDangerRoomModuleStepVariant11(zombie) {
        let queryResultAux = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, computedMetric = 0, queryResultNext = 0, queryResultAlt = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, timeMgr = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        workItemAux = zombie;
        shouldJumpFirst = false;
        if ((workItemAux & 1) == 0) {
            timeMgr = 0;
            if (((workItemAux) & BitUtils.bitMask(1)) != 0) {
                shouldJumpFirst = true;
            }
        } else {
            timeMgr = TimeManager.getInstance();
            queryResult = Engine.executeHelperVariant503(timeMgr);
            timeMgr = queryResult;
            if (((workItemAux) & BitUtils.bitMask(1)) != 0) {
                timeMgr = (Memory.readInt32((Memory.readInt64(engine.app)) + 2552)) + (timeMgr);
            }
        }
        if (((workItemAux) & BitUtils.bitMask(2)) != 0) {
            result = Memory.readInt64(DangerRoomModule.staticDescriptorPrimary);
            if (result == 0) {
                Memory.allocate(232);
                Engine.executeHelperVariant309();
                result = Memory.readInt64(workItemFifth, 4008);
            }
            computedMetric = result.destroyAndFree();
            if (computedMetric != 0) {
                queryResultNext = DangerRoomModule.processDangerRoomModuleStepVariant16();
                timeMgr = queryResultNext + (timeMgr);
            }
        }
        if (((workItemAux) & BitUtils.bitMask(3)) != 0) {
            workItem = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
            workItemNext = Memory.readUint8(Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 232);
            workItemAlt = Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 232;
            if (((Memory.readUint8(workItem, 232)) & 1) == 0) {
            }
            queryResultAlt = HashUtils.crc32(0);
            timeMgr = (timeMgr) + queryResultAlt;
        }
        if (((workItemAux) & BitUtils.bitMask(4)) != 0) {
            result = Memory.readInt64(DangerRoomModule.staticDescriptorPrimary);
            if (result == 0) {
                Memory.allocate(232);
                Engine.executeHelperVariant309();
                result = Memory.readInt64(workItemExtra, 4008);
            }
            computedMetricNext = result.destroyAndFree();
            result = computedMetricNext;
            if (result != 0) {
                queryResultAux = Engine.executeHelperVariant549(result, (Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 232));
                timeMgr = (timeMgr) + (queryResultAux & 1);
            }
        }
        return timeMgr;
    }

    static processDangerRoomModuleStepVariant12(zombie, target) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let workItemFifth = ((target & (~(target >> 31))) > (Memory.readUint8(zombie, 742))) ? (Memory.readUint8(zombie, 742)) : (target & (~(target >> 31)));
        Memory.writeUint8(zombie, 320, workItemFifth);
        let queryResult = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot119);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = workItemFifth;
        workItemAux = Memory.readInt64(queryResult);
        workItemExtra = Memory.readInt64(queryResult, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultNext = workItemAux.registerOrSerializeFields(workItemAlt);
                result = queryResultNext;
                workItemAux = workItemAux + 48;
            } while (workItemExtra != workItemAux);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) != 0) {
            return result;
        }
        return MessageRouter.flushDeferred(workItemNext);
    }

    static processDangerRoomModuleStepVariant13(zombie, target) {
        let computedMetric = 0;
        let result = 0;
        Memory.writeInt32(zombie, 280, target);
        result = Memory.readInt64(zombie, 1112);
        if (result != 0) {
            computedMetric = result.destroyAndFree();
            Memory.writeInt64(zombie, 1112, 0);
            result = computedMetric;
        }
        return result;
    }

    static processDangerRoomModuleStepVariant14() {
        let queryResultAux = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        result = Memory.readInt64(DangerRoomModule.staticDescriptorPrimary);
        if (result == 0) {
            Memory.allocate(232);
            Engine.executeHelperVariant309();
            result = Memory.readInt64(workItem, 4008);
        }
        result.destroyAndFree();
        let queryResultAlt = DangerRoomModule.processDangerRoomModuleStepVariant17();
        localDataNext = 0;
        localData = 0;
        result = queryResultAlt;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(result)) & 1) == 0) {
                localDataNext = Memory.readInt64(result, 16);
                Memory.writeBlock128(localData, Memory.readBlock128(result));
            } else {
                workItem = Memory.readInt64(result, 8);
                if (workItem >= -16) break stepGuard;
                workItemNext = Memory.readInt64(result, 16);
                shouldJumpFirst = false;
                if (workItem < 23) {
                    localData = workItem << 1;
                    workItemAlt = computedMetric | 1;
                    if (workItem != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItem + 16) & 18446744073709551600);
                    localData = ((workItem + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, workItemNext, workItem);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAlt + workItem, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                queryResult = Engine.executeHelperVariant656();
                queryResultAux = DangerRoomModule.processEightiesStageStepEighth(queryResult, computedMetric);
                if (queryResultAux != 0) {
                    queryResultNext = DangerRoomModule.processDangerRoomModuleStepVariant15(computedMetric);
                    workItem = queryResultNext ^ 1;
                    if ((localData & 1) != 0) {
                        Memory.release(localDataNext);
                    }
                    return (workItem) & 1;
                }
                workItem = 0;
                if ((localData & 1) != 0) {
                    Memory.release(localDataNext);
                    return (workItem) & 1;
                }
                return (workItem) & 1;
            }
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processDangerRoomModuleStepVariant15(zombie) {
        let workItemExtra = 0, workItemFifth = 0, queryResultSlot13 = 0, queryResultTenth = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, computedMetricNext = 0, computedMetricAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        let queryResult = WeakRef.fromObject(zombie);
        let queryResultNext = Engine.executeHelperVariant730(queryResult, "T");
        localDataNext = queryResultNext;
        let queryResultAlt = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAlt, queryResultNext);
        let queryResultAux = WeakRef.fromObject();
        let queryResultExtra = WeakRef.equals(queryResultAux, queryResultNext);
        let queryResultFifth = WeakRef.fromObject();
        let queryResultSixth = Engine.executeHelperVariant730(queryResultFifth, "P");
        localData = queryResultSixth;
        let queryResultSeventh = WeakRef.fromObject();
        WeakRef.notEquals(queryResultSeventh, localData);
        let queryResultEighth = WeakRef.fromObject();
        let queryResultNinth = WeakRef.equals(queryResultEighth, localData);
        Engine.executeHelperVariant732(entityWeakRef, localDataNext, computedMetric);
        workItemAux = queryResultTenth;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultSlot11 = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultSlot11, localData);
        let queryResultSlot12 = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultSlot12, localDataNext);
        computedMetricNext = workItemAux.gridCol;
        computedMetricAlt = workItemAux.prevPositionX;
        if (computedMetricAlt != computedMetricNext) {
            workItemExtra = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
            resolvedEntity = (((Memory.readUint8(zombie)) & 1) != 0) ? Memory.readInt64(zombie, 16) : (zombie + 1);
            workItemAux = workItemExtra;
            do {
                workItemFifth = (((Memory.readUint8(computedMetricNext)) & 1) == 0) ? ((Memory.readUint8(computedMetricNext)) >> 1) : Memory.readInt64(computedMetricNext, 8);
                workItem = Memory.readUint8(computedMetricNext);
                workItemNext = (Memory.readUint8(computedMetricNext)) >> 1;
                stepGuard: {
                    if (workItemFifth == workItemAux) {
                        result = (((workItem) & 1) != 0) ? Memory.readInt64(computedMetricNext, 16) : (computedMetricNext + 1);
                        if (((workItem) & 1) == 0) {
                            if (workItemAux == 0) {
                                return computedMetricAlt != computedMetricNext;
                            }
                            workItem = computedMetricNext + 1;
                            workItemNext = -workItemNext;
                            workItemAlt = resolvedEntity;
                            do {
                                if ((Memory.readUint8(workItem)) != (Memory.readUint8(workItemAlt))) break stepGuard;
                                workItem = workItem + 1;
                                workItemNext = workItemNext + 1;
                                workItemAlt = workItemAlt + 1;
                            } while (workItemNext != 0);
                            return computedMetricAlt != computedMetricNext;
                        }
                        if (workItemAux == 0) {
                            return computedMetricAlt != computedMetricNext;
                        }
                        queryResultSlot13 = Memory.compare(result, resolvedEntity, workItemAux);
                        if (queryResultSlot13 == 0) {
                            return computedMetricAlt != computedMetricNext;
                        }
                    }
                }
                computedMetricNext = computedMetricNext + 24;
            } while (computedMetricNext != computedMetricAlt);
        }
        return computedMetricAlt != computedMetricNext;
    }

    static processDangerRoomLevelIntroStepVariant42(zombie) {
        return ((Memory.readUint8(zombie, 34)) & 1) == 0;
    }

    static processEightiesStageStepSeventh(zombie) {
        let queryResultFifth = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, workItem = 0, allocatedBufferAlt = 0, queryResult = 0, workItemNext = 0, allocatedBufferAux = 0, queryResultNext = 0, allocatedBufferExtra = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, timeMgr = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0, localDataAux = 0;
        Memory.writeInt32(zombie, 24, 1);
        Memory.writeUint8(zombie, 32, 0);
        timeMgr = 1;
        if (Memory.readInt64(DangerRoomModule.staticDescriptorPrimary) == 0) {
            allocatedBuffer = Memory.allocate(64);
            Memory.writeInt64((allocatedBuffer + 16), 0);
            Memory.writeInt64(allocatedBuffer, CheatManager.ClassDescriptor);
            Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
            Memory.writeInt64((allocatedBuffer + 40), 0);
            Memory.writeInt64(workItemSeventh, 208, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, 48, 0);
            Memory.writeInt32(allocatedBuffer, 56, (timeMgr));
            Memory.writeInt64(allocatedBuffer, 24, 0);
            Memory.writeInt64(allocatedBuffer, 32, (allocatedBuffer + 40));
            Memory.writeUint8(allocatedBuffer, 60, 0);
        }
        Memory.writeInt32(zombie, 72, 0);
        Memory.writeUint16(zombie, 34, 255);
        Memory.writeUint16(zombie, 76, (timeMgr));
        Engine.executeHelperVariant513();
        DangerRoomModule.processDangerRoomLevelIntroStepVariant70(zombie, entityWeakRef);
        Memory.writeInt64((zombie + 40) + 8, zombie.gridCol);
        workItemSeventh = zombie + 40;
        workItemEighth = queryResultExtra;
        timeMgr = WeakRef.resolve(entityWeakRef);
        workItemNinth = localData;
        workItemSlot13 = workItemEighth.gridCol;
        workItemSlot14 = workItemEighth.prevPositionX;
        shouldJumpStep16 = false;
        shouldJumpStep22 = false;
        shouldJumpStep27 = false;
        stepGuard: {
            shouldJumpStep21 = false;
            shouldJumpStep26 = false;
            if (workItemSlot13 != workItemSlot14) {
                workItemSlot12 = workItemNinth | 1;
                shouldJumpStep20 = false;
                shouldJumpStep25 = false;
                do {
                    localDataNext = 0;
                    localDataAlt = 0;
                    localData = 0;
                    shouldJumpStep24 = false;
                    if (((Memory.readUint8(workItemSlot13)) & 1) == 0) {
                        localDataAlt = Memory.readInt64(workItemSlot13, 16);
                        Memory.writeBlock128(localData, Memory.readBlock128(workItemSlot13));
                    } else {
                        workItemEighth = Memory.readInt64(workItemSlot13, 8);
                        if (workItemEighth >= -16) break stepGuard;
                        workItemNinth = Memory.readInt64(workItemSlot13, 16);
                        shouldJumpStep23 = false;
                        if (workItemEighth < 23) {
                            localData = workItemEighth << 1;
                            workItemTenth = workItemSlot12;
                            if (workItemEighth != 0) {
                                shouldJumpStep23 = true;
                            }
                        } else {
                            allocatedBufferNext = Memory.allocate((workItemEighth + 16) & 18446744073709551600);
                            localData = ((workItemEighth + 16) & 18446744073709551600) | 1;
                            workItemTenth = allocatedBufferNext;
                            Memory.copy(workItemTenth, workItemNinth, workItemEighth);
                        }
                        if (shouldJumpStep23) {
                            shouldJumpStep24 = true;
                        }
                        if (!shouldJumpStep24) {
                            Memory.writeUint8(workItemTenth + workItemEighth, 0);
                        }
                    }
                    if (shouldJumpStep24) {
                        shouldJumpStep25 = true;
                        break;
                    }
                    queryResultFifth = Engine.executeHelperVariant512(timeMgr, localData);
                    localDataAux = queryResultFifth;
                    result = queryResultFifth;
                    computedMetric = zombie.prevPositionX;
                    shouldJumpStep19 = false;
                    if (computedMetric < (zombie.velocityX)) {
                        Memory.writeInt32(computedMetric, (result));
                        Memory.writeInt64(zombie, 48, (computedMetric + 4));
                        if ((localData & 1) != 0) {
                            shouldJumpStep19 = true;
                        }
                    } else {
                        Engine.executeHelperVariant164(workItemSeventh, localDataAux);
                        if ((localData & 1) != 0) {
                            Memory.release(localDataAlt);
                        }
                    }
                    if (shouldJumpStep19) {
                        shouldJumpStep20 = true;
                        break;
                    }
                    workItemSlot13 = workItemSlot13 + 24;
                } while (workItemSlot14 != workItemSlot13);
                if (shouldJumpStep25) {
                    shouldJumpStep26 = true;
                }
                if (!shouldJumpStep26) {
                    if (shouldJumpStep20) {
                        shouldJumpStep21 = true;
                    }
                }
            }
            if (shouldJumpStep26) {
                shouldJumpStep27 = true;
            }
            if (!shouldJumpStep27) {
                if (shouldJumpStep21) {
                    shouldJumpStep22 = true;
                }
                if (!shouldJumpStep22) {
                    localData = 0;
                    localDataNext = 0;
                    localDataAlt = 0;
                    computedMetric = 0;
                    workItemAlt = 0;
                    workItemTenth = 0;
                    workItemSlot11 = 1;
                    workItemSlot12 = 4611686018427387902;
                    shouldJumpFirst = false;
                    shouldJumpSixth = false;
                    enterBranchStep18 = false;
                    while (true) {
                        if (enterBranchStep18 || (0 < 0)) {
                            enterBranchStep18 = false;
                            Memory.writeUint8(workItemAlt, (workItemSlot11));
                            localDataNext = localDataNext + 1;
                            if (workItemTenth <= 3) {
                                shouldJumpFirst = true;
                            }
                            shouldJumpFifth = false;
                            if (!shouldJumpFirst) {
                                shouldJumpFifth = true;
                            }
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                        }
                        enterBranchSeventh = Boolean(shouldJumpSixth);
                        if (!enterBranchSeventh) {
                            enterBranchThird = Boolean(shouldJumpFirst);
                        }
                        shouldJumpStep15 = false;
                        do {
                            enterBranchEighth = Boolean(enterBranchSeventh);
                            if (!enterBranchEighth) {
                                skipSectionFourth = Boolean(enterBranchThird);
                                if (!skipSectionFourth) {
                                    workItem = workItemAlt;
                                }
                                if (!skipSectionFourth) {
                                    workItemAlt = (workItemAlt - timeMgr) + 1;
                                }
                                if (!skipSectionFourth) {
                                    workItemSeventh = workItem - timeMgr;
                                }
                                if (!skipSectionFourth) {
                                    shouldJumpSecond = false;
                                }
                            }
                            shouldJumpStep14 = false;
                            if (enterBranchEighth || (!skipSectionFourth)) {
                                enterBranchStep9 = Boolean(enterBranchEighth);
                                shouldJumpStep13 = false;
                                if (enterBranchStep9 || (workItemAlt >= 0)) {
                                    enterBranchStep10 = Boolean(enterBranchStep9);
                                    if (!enterBranchStep10) {
                                        computedMetric = computedMetric - timeMgr;
                                    }
                                    shouldJumpStep12 = false;
                                    if (!enterBranchStep10) {
                                        shouldJumpStep11 = false;
                                        if (computedMetric <= workItemSlot12) {
                                            workItemNinth = ((computedMetric << 1) < workItemAlt) ? workItemAlt : (computedMetric << 1);
                                            if (workItemNinth != 0) {
                                                shouldJumpStep11 = true;
                                            }
                                            if (!shouldJumpStep11) {
                                                workItemEighth = 0;
                                            }
                                        } else {
                                            workItemNinth = 9223372036854775807;
                                            allocatedBufferAlt = Memory.allocate(workItemNinth);
                                            workItemEighth = allocatedBufferAlt;
                                        }
                                        if (shouldJumpStep11) {
                                            shouldJumpStep12 = true;
                                        }
                                    }
                                    if (shouldJumpStep12) {
                                        shouldJumpStep13 = true;
                                    }
                                    if (!shouldJumpStep13) {
                                        if (!enterBranchStep10) {
                                            Memory.writeUint8((workItemEighth + workItemSeventh), (workItemSlot11));
                                        }
                                        if (!enterBranchStep10) {
                                            if (workItemSeventh >= 1) {
                                                Memory.copy(workItemEighth, timeMgr, workItemSeventh);
                                            }
                                        }
                                        if (!enterBranchStep10) {
                                            if (timeMgr != 0) {
                                                Memory.release(timeMgr);
                                            }
                                        }
                                        if (!enterBranchStep10) {
                                            if (workItemTenth <= 3) {
                                                shouldJumpSecond = true;
                                            }
                                        }
                                        if (enterBranchStep10 || (!shouldJumpSecond)) {
                                            Memory.writeUint16(zombie, 34, ((Memory.readUint16(zombie, 34)) | 1));
                                            timeMgr = TimeManager.getInstance();
                                            queryResult = Engine.executeHelperVariant503(timeMgr);
                                            Memory.writeInt64(zombie, 64, queryResult);
                                            computedMetric = (Memory.readUint16(zombie, 34)) & 1;
                                            workItemAlt = localData;
                                            workItemAux = localDataNext - localData;
                                            if ((localDataNext - workItemAlt) != 0) {
                                                workItemExtra = 1;
                                                workItemFifth = 0;
                                                do {
                                                    workItemSixth = workItemFifth + 1;
                                                    if ((Memory.readUint8(workItemAlt + workItemFifth)) != 0) {
                                                        workItemNext = ((workItemExtra) << (((workItemFifth) + 1) & 31)) | ((computedMetric) & 65535);
                                                        computedMetric = workItemNext;
                                                    }
                                                    workItemFifth = workItemSixth;
                                                } while (workItemAux != workItemFifth);
                                            }
                                            Memory.writeUint16(zombie, 34, (computedMetric));
                                            timeMgr = Memory.readInt64(workItemSeventh, 16);
                                            if (timeMgr == 0) {
                                                allocatedBufferAux = Memory.allocate(104);
                                                Memory.fill(allocatedBufferAux, 0, 104);
                                                Memory.writeInt64(workItemSeventh, 16, allocatedBufferAux);
                                                Memory.writeInt64(allocatedBufferAux, TimeMgr.ClassDescriptor);
                                                timeMgr = allocatedBufferAux;
                                            }
                                            queryResultNext = Engine.executeHelperVariant503(timeMgr);
                                            Memory.writeInt64(zombie, 64, queryResultNext);
                                            timeMgr = Memory.readInt64(workItemSeventh, 16);
                                            if (timeMgr == 0) {
                                                allocatedBufferExtra = Memory.allocate(104);
                                                Memory.fill(allocatedBufferExtra, 0, 104);
                                                Memory.writeInt64(workItemSeventh, 16, allocatedBufferExtra);
                                                Memory.writeInt64(allocatedBufferExtra, TimeMgr.ClassDescriptor);
                                                timeMgr = allocatedBufferExtra;
                                            }
                                            queryResultAlt = Engine.executeHelperVariant503(timeMgr);
                                            Memory.writeInt64(zombie, 64, queryResultAlt);
                                            result = localData;
                                            if (result != 0) {
                                                localDataNext = result;
                                                Memory.release(result);
                                            }
                                            queryResultAux = WeakRef.clear(entityWeakRef);
                                            return queryResultAux;
                                        }
                                    }
                                }
                                if (shouldJumpStep13) {
                                    shouldJumpStep14 = true;
                                }
                            }
                            if (shouldJumpStep14) {
                                shouldJumpStep15 = true;
                                break;
                            }
                            if (!skipSectionFourth) {
                                if (!shouldJumpSecond) {
                                    RuntimeError.throwLengthError(localData);
                                }
                            }
                            skipSectionFourth = false;
                            computedMetric = localDataAlt;
                            workItemAlt = localDataNext;
                            workItemTenth = (workItemTenth) + 1;
                        } while (workItemAlt >= computedMetric);
                        if (shouldJumpStep15) {
                            shouldJumpStep16 = true;
                        }
                        shouldJumpStep17 = false;
                        if (!shouldJumpStep16) {
                            shouldJumpStep17 = true;
                        }
                        if (shouldJumpStep17) {
                            enterBranchStep18 = true;
                            continue;
                        }
                        break;
                    }
                }
            }
        }
        RuntimeError.throwLengthError(localData);
    }

    static processEightiesStageStepEighth(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetric = 0, computedMetricNext = 0;
        let queryResult = Engine.executeHelperVariant440(zombie, 1, target);
        result = queryResult;
        shouldJumpSecond = false;
        if (result != 0) {
            workItem = Memory.readInt64(zombie, 8);
            workItemAlt = Memory.readInt64(zombie, 16) - Memory.readInt64(zombie, 8);
            shouldJumpFirst = false;
            if ((Memory.readInt64(zombie, 16) - workItem) == 0) {
                result = 0;
            } else {
                workItemNext = 0;
                workItemAlt = workItemAlt >> 3;
                workItemAux = result + 384;
                workItemExtra = 12297829382473034411;
                do {
                    result = Memory.readInt64(workItem + (workItemNext << 3));
                    if (result != 0) {
                        computedMetric = result.gridCol - result.positionZ;
                        computedMetricNext = result.positionZ;
                        if (computedMetric != 0) {
                            workItemFifth = 0;
                            computedMetric = (computedMetric >> 7) * workItemExtra;
                            computedMetricNext = workItemAux - computedMetricNext;
                            do {
                                computedMetricNext = computedMetricNext - 384;
                                if (computedMetricNext == 0) {
                                    return result;
                                }
                                workItemFifth = workItemFifth + 1;
                            } while (computedMetric > workItemFifth);
                        }
                    }
                    workItemNext = workItemNext + 1;
                } while (workItemAlt > workItemNext);
                shouldJumpFirst = true;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
        }
        return result;
    }

    static processTreasureYetiStep(zombie, target) {
        let shouldJumpFirst = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, computedMetric = 0, computedMetricNext = 0;
        workItem = target;
        workItemNext = Memory.readInt64(zombie, 8);
        workItemAux = Memory.readInt64(zombie, 16) - Memory.readInt64(zombie, 8);
        shouldJumpFirst = false;
        if ((Memory.readInt64(zombie, 16) - workItemNext) == 0) {
            result = 0;
        } else {
            workItemAlt = 0;
            workItemAux = workItemAux >> 3;
            workItemExtra = workItem + 384;
            workItemFifth = 12297829382473034411;
            do {
                result = Memory.readInt64(workItemNext + (workItemAlt << 3));
                if (result != 0) {
                    computedMetric = result.gridCol - result.positionZ;
                    computedMetricNext = result.positionZ;
                    if (computedMetric != 0) {
                        workItemSixth = 0;
                        computedMetric = (computedMetric >> 7) * workItemFifth;
                        computedMetricNext = workItemExtra - computedMetricNext;
                        do {
                            computedMetricNext = computedMetricNext - 384;
                            if (computedMetricNext == 0) {
                                return result;
                            }
                            workItemSixth = workItemSixth + 1;
                        } while (computedMetric > workItemSixth);
                    }
                }
                workItemAlt = workItemAlt + 1;
            } while (workItemAux > workItemAlt);
            shouldJumpFirst = true;
        }
        return result;
    }

    static processDangerRoomLevelDesignerModuleStepSixth(zombie) {
        return DangerRoomModule.processDangerRoomLevelDesignerModuleStepFifth(zombie + 264);
    }

    static processDangerRoomModuleStepVariant16(zombie) {
        return Memory.readInt32(zombie, 232);
    }

    static processDangerRoomModuleStepVariant17(zombie) {
        return zombie + 696;
    }

    static processEightiesStageStepVariant9(zombie, target) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, enterBranchStep9 = false;
        let workItem = 0, workItemNext = 0, queryResult = 0;
        let result = 0, entityWeakRef = 0, workItemAlt = 0, timeMgr = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, computedMetric = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localData = Memory.readInt64(zombie, 568);
        entityWeakRef = Memory.readInt64(zombie, 576) - Memory.readInt64(zombie, 568);
        workItemAlt = zombie;
        timeMgr = target;
        shouldJumpThird = false;
        if (entityWeakRef != 0) {
            workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            workItemAux = (((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
            workItemExtra = 4294967296;
            workItemSixth = 0;
            workItemSeventh = 0;
            workItemEighth = localData + 16;
            computedMetric = (entityWeakRef >> 3) * 5675921253449092805;
            workItemNinth = workItem;
            shouldJumpSecond = false;
            do {
                entityWeakRef = Memory.readUint8(workItemEighth - 16);
                if ((entityWeakRef & 1) == 0) {
                    result = workItemEighth - 15;
                    workItemFifth = entityWeakRef >> 1;
                } else {
                    result = Memory.readInt64(workItemEighth);
                    workItemFifth = Memory.readInt64(workItemEighth - 8);
                }
                shouldJumpFirst = false;
                stepGuard: {
                    if (((workItemNinth < workItemFifth) ? workItemNinth : workItemFifth) != 0) {
                        queryResultNext = Memory.compare(result, workItemAux);
                        if (queryResultNext != 0) break stepGuard;
                    }
                    if (workItemFifth == workItemNinth) {
                        shouldJumpFirst = true;
                    }
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                    break;
                }
                workItemSixth = workItemSixth + workItemExtra;
                workItemSeventh = workItemSeventh + 1;
                workItemEighth = workItemEighth + 104;
            } while (computedMetric > workItemSeventh);
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
        }
        enterBranchFourth = Boolean(shouldJumpThird);
        do {
            skipSectionFifth = Boolean(enterBranchFourth);
            if (!skipSectionFifth) {
                DangerRoomModule.processEightiesStageStep(localDataNext);
            }
            if (!skipSectionFifth) {
                if (localDataNext != target) {
                    workItemNext = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                    StringUtils.assign(localDataNext, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemNext);
                }
            }
            if (!skipSectionFifth) {
                DangerRoomModule.processEightiesStageStepSeventh(localDataNext);
            }
            if (!skipSectionFifth) {
                timeMgr = TimeManager.getInstance();
            }
            if (!skipSectionFifth) {
                queryResult = Engine.executeHelperVariant503(timeMgr);
            }
            if (!skipSectionFifth) {
                result = Memory.readInt64(zombie, 576);
            }
            shouldJumpSeventh = false;
            if (!skipSectionFifth) {
                shouldJumpSixth = false;
                if (result != Memory.readInt64(zombie, 584)) {
                    DangerRoomModule.processEightiesStageStepFourth(result, localDataNext);
                    Memory.writeInt64(zombie, 576, (Memory.readInt64(zombie, 576) + 104));
                    timeMgr = Memory.readInt64(zombie, 576) + 104;
                    if (zombie != 0) {
                        shouldJumpSixth = true;
                    }
                    if (!shouldJumpSixth) {
                        result = localDataAlt;
                        if (result != 0) {
                            Memory.release(result);
                        }
                        return timeMgr - 104;
                    }
                }
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                }
            }
            enterBranchEighth = Boolean(shouldJumpSeventh);
            if (!enterBranchEighth) {
                if (!skipSectionFifth) {
                    DangerRoomModule.processEightiesStageStepVariant10((zombie + 568), localDataNext);
                }
                if (!skipSectionFifth) {
                    timeMgr = Memory.readInt64(zombie, 576);
                }
            }
            if (enterBranchEighth || (!skipSectionFifth)) {
                enterBranchStep9 = Boolean(enterBranchEighth);
                if (enterBranchStep9 || (zombie != 0)) {
                    entityWeakRef = localDataExtra;
                    if (entityWeakRef != zombie) {
                        do {
                            WeakRef.clear(entityWeakRef - 8);
                            entityWeakRef = entityWeakRef - 16;
                        } while (zombie != entityWeakRef);
                        result = localDataAux;
                        Memory.release(result);
                        result = localDataAlt;
                        if (result != 0) {
                            Memory.release(result);
                        }
                        return timeMgr - 104;
                    }
                    result = zombie;
                    Memory.release(result);
                }
            }
            if (!skipSectionFifth) {
                result = localDataAlt;
            }
            if (!skipSectionFifth) {
                if (result != 0) {
                    Memory.release(result);
                }
            }
            if (!skipSectionFifth) {
                workItemAlt = timeMgr - 104;
            }
            if (!skipSectionFifth) {
                return workItemAlt;
            }
            skipSectionFifth = false;
        } while (((workItemSeventh) & BitUtils.bitMask(31)) != 0);
        return localData + ((workItemSixth >> 32) * 104);
    }

    static processDangerRoomLevelIntroStepVariant64(zombie) {
        let shouldJumpFirst = false;
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        workItem = Memory.readInt64(zombie, 8);
        do {
            workItemNext = Memory.readInt64(zombie, 16);
            shouldJumpFirst = false;
            if (workItemNext != workItem) {
                Memory.writeInt64(zombie, 16, (workItemNext - 104));
                workItemAlt = workItemNext - 104;
                workItemAux = Memory.readInt64(workItemNext - 24);
                if (workItemAux != 0) {
                    entityWeakRef = Memory.readInt64(workItemNext - 16);
                    if (entityWeakRef != workItemAux) {
                        do {
                            WeakRef.clear(entityWeakRef - 8);
                            entityWeakRef = entityWeakRef - 16;
                        } while (workItemAux != entityWeakRef);
                        result = Memory.readInt64(workItemNext - 24);
                    } else {
                        result = workItemAux;
                    }
                    Memory.writeInt64(workItemNext - 16, workItemAux);
                    Memory.release(result);
                }
                result = Memory.readInt64(workItemNext - 64);
                if (result != 0) {
                    Memory.writeInt64(workItemNext - 56, result);
                    Memory.release(result);
                }
                if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    Memory.release(Memory.readInt64(workItemNext - 88));
                    shouldJumpFirst = true;
                }
            }
        } while (shouldJumpFirst);
        result = Memory.readInt64(zombie);
        if (result != 0) {
            return Memory.release(result);
        }
        return result;
    }

    static processEightiesStageStepVariant10(zombie, target) {
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let computedMetricNext = 0, workItem = 0, allocatedBuffer = 0, queryResult = 0;
        let result = 0, computedMetricAlt = 0, workItemNext = 0, computedMetricAux = 0, workItemAlt = 0, workItemAux = 0, computedMetricExtra = 0, workItemExtra = 0;
        let computedMetricFifth = 0, computedMetricSixth = 0, localData = 0, computedMetricSeventh = 0;
        computedMetricAlt = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 5675921253449092805) + 1;
        workItemNext = Memory.readInt64(zombie);
        computedMetricAux = 5675921253449092805;
        workItemAlt = target;
        computedMetricExtra = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 5675921253449092805;
        workItemExtra = 177372539170284150;
        shouldJumpSecond = false;
        if (computedMetricAlt <= workItemExtra) {
            computedMetricNext = (((Memory.readInt64(zombie, 16) - workItemNext) >> 3) * computedMetricAux) >= (88686269585142075);
            workItem = workItemNext;
            workItemNext = zombie + 16;
            computedMetricAux = ((Memory.readInt64(zombie, 16) - workItem) >> 3) * computedMetricAux;
            shouldJumpFirst = false;
            if (!computedMetricNext) {
                computedMetricSixth = 0;
                localData = workItemNext;
                workItemAux = computedMetric + 24;
                workItemExtra = ((computedMetricAux << 1) < computedMetricAlt) ? computedMetricAlt : (computedMetricAux << 1);
                if (workItemExtra != 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    result = 0;
                }
            } else {
                computedMetricSixth = 0;
                localData = workItemNext;
                workItemAux = computedMetric + 24;
                allocatedBuffer = Memory.allocate(workItemExtra * 104);
                result = allocatedBuffer;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                computedMetricFifth = result + (computedMetricExtra * 104);
                computedMetricSixth = result + (workItemExtra * 104);
                computedMetricSeventh = result + (computedMetricExtra * 104);
                DangerRoomModule.processEightiesStageStepFourth((result + (computedMetricExtra * 104)), target);
                computedMetricFifth = computedMetricFifth + 104;
                workItemNext = computedMetricFifth + 104;
                workItemAlt = Memory.readInt64(zombie, 8);
                computedMetricExtra = Memory.readInt64(zombie);
                if (workItemAlt != computedMetricExtra) {
                    computedMetricAlt = computedMetricSeventh;
                    do {
                        DangerRoomModule.processEightiesStageStepFourth((computedMetricAlt - 104), (workItemAlt - 104));
                        computedMetricSeventh = computedMetricSeventh - 104;
                        computedMetricAlt = computedMetricSeventh - 104;
                        workItemAlt = workItemAlt - 104;
                    } while (computedMetricExtra != workItemAlt);
                    workItemNext = computedMetricFifth;
                    Memory.writeInt64(zombie, computedMetricAlt);
                    Memory.writeInt64(zombie, 8, workItemNext);
                    Memory.writeInt64(zombie, 16, Memory.readInt64(workItemAux));
                    Memory.writeInt64(workItemAux, Memory.readInt64(zombie, 16));
                    queryResult = DangerRoomModule.processDangerRoomLevelIntroStepVariant64(computedMetric);
                    return queryResult;
                }
                computedMetricAlt = computedMetricSeventh;
                Memory.writeInt64(zombie, computedMetricAlt);
                Memory.writeInt64(zombie, 8, workItemNext);
                Memory.writeInt64(zombie, 16, Memory.readInt64(workItemAux));
                Memory.writeInt64(workItemAux, Memory.readInt64(zombie, 16));
                queryResult = DangerRoomModule.processDangerRoomLevelIntroStepVariant64(computedMetric);
                return queryResult;
            }
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processDangerRoomLevelDesignerModuleStepSeventh(zombie) {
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
                return workItem + 712;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        return workItem + 712;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DangerRoomModule", 312);
        }
    }

    static processDangerRoomLevelIntroStepVariant70(outResult) {
        let allocatedBuffer = 0, queryResultEighth = 0, queryResultNinth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        Engine.executeHelperVariant710(localDataExtra);
        let queryResult = NativeRuntime.toupper(Memory.readUint8(((localDataExtra & 1) == 0) ? (localDataExtra | 1) : localDataFifth));
        Memory.writeUint8((((localDataExtra & 1) == 0) ? (localDataExtra | 1) : localDataFifth), queryResult);
        Engine.executeHelperVariant725("%sDangerRoomProps", (((localDataExtra & 1) == 0) ? (localDataExtra | 1) : localDataFifth), localDataAlt);
        workItem = Memory.readInt64(DangerRoomModule.staticDescriptorPrimary);
        if (workItem == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItemNext, 216, allocatedBuffer);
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
            workItem = allocatedBuffer;
        }
        Engine.executeHelperVariant716(localDataAlt, localDataSixth);
        let queryResultNext = WeakRef.fromObject();
        let queryResultAlt = Engine.executeHelperVariant730(queryResultNext, (((localDataSixth & 1) == 0) ? (localDataSixth | 4) : workItemAlt));
        localData = queryResultAlt;
        let queryResultAux = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAux, queryResultAlt);
        let queryResultExtra = WeakRef.fromObject();
        let queryResultFifth = WeakRef.equals(queryResultExtra, queryResultAlt);
        localDataNext = queryResultFifth;
        Engine.executeHelperVariant525(workItem, 10, localData, entityWeakRef);
        let queryResultSixth = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultSixth, localData);
        localDataNext = DangerRoomModule.staticDescriptorSecondary;
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResultSeventh = WeakRef.clear(entityWeakRef);
        result = queryResultSeventh;
        if ((localDataAlt & 1) != 0) {
            queryResultEighth = Memory.release(localDataAux);
            result = queryResultEighth;
        }
        if ((localDataExtra & 1) != 0) {
            queryResultNinth = Memory.release(localDataFifth);
            result = queryResultNinth;
        }
        return result;
    }

    static processDangerRoomLevelIntroStepVariant84(zombie, target) {
        let workItemAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0;
        Memory.writeInt64(zombie, 5000, ((target == 0) ? 4357 : target));
        Memory.writeInt64(zombie, 5008, 0);
        Memory.writeInt32(zombie, 4992, 1);
        Memory.writeInt64(zombie, (((target == 0) ? 4357 : target) & 4294967295));
        result = zombie;
        workItem = 1;
        workItemNext = 1812433253;
        computedMetric = ((target == 0) ? 4357 : target) & 4294967295;
        do {
            Memory.writeInt64(result + (workItem << 3), ((workItem) + (((computedMetric >> 30) ^ (computedMetric)) * (workItemNext))));
            workItemAlt = workItem;
            workItem = workItem + 1;
            computedMetric = (workItemAlt) + (((computedMetric >> 30) ^ (computedMetric)) * (workItemNext));
        } while (workItem != 624);
        Memory.writeInt32(result, 4992, (workItem));
        return result;
    }

    static processDangerRoomLevelDesignerModuleStepVariant13(zombie, target) {
        let workItemAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0;
        Memory.writeInt64(zombie, 5000, ((target == 0) ? 4357 : target));
        Memory.writeInt64(zombie, 5008, 0);
        Memory.writeInt32(zombie, 4992, 1);
        Memory.writeInt64(zombie, (((target == 0) ? 4357 : target) & 4294967295));
        result = zombie;
        workItem = 1;
        workItemNext = 1812433253;
        computedMetric = ((target == 0) ? 4357 : target) & 4294967295;
        do {
            Memory.writeInt64(result + (workItem << 3), ((workItem) + (((computedMetric >> 30) ^ (computedMetric)) * (workItemNext))));
            workItemAlt = workItem;
            workItem = workItem + 1;
            computedMetric = (workItemAlt) + (((computedMetric >> 30) ^ (computedMetric)) * (workItemNext));
        } while (workItem != 624);
        Memory.writeInt32(result, 4992, (workItem));
        return result;
    }

}
