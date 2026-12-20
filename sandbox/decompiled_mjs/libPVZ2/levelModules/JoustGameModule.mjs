/**
 * JoustGameModule extends LevelModule
 * Hierarchy: JoustGameModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class JoustGameModule extends LevelModule {
    constructor() {
        super();
        this.cheatDetected = false;
        this.waitingForLastStand = false;
        this.lockedPlants = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!JoustGameModule._cachedRtClass) {
            JoustGameModule._cachedRtClass = RtClass.create("JoustGameModule", LevelModule.getStaticClass());
            JoustGameModule.registerReflection();
        }
        return JoustGameModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let queryResult = 0;
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = JoustGameModule.ClassDescriptor;
        if (this.cachedHandle != 0) {
            queryResult = Engine.executeHelperVariant416();
            queryResult.handleVirtualGameObjectStepFifth(this.cachedHandle);
            result = this.cachedHandle;
            if (result != 0) {
                result.destroyAndFree();
                this.cachedHandle = 0;
            }
        }
        workItem = this.lockedPlants;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.lockedPlants;
                this.cachedHandleSecondary = workItem;
                Memory.release(result);
                this.classDescriptor = LevelModule.ClassDescriptor;
                WeakRef.clear(this.propertySheetPtr);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandleSecondary = workItem;
            Memory.release(result);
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
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetric = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, computedMetricNext = 0, localDataSlot14 = 0, computedMetricAlt = 0;
        localDataNext = this;
        localDataAlt = 1;
        Memory.writeBlock128(localDataSlot12 + 104, simd_insert_u64(0.0, 0, JoustGameModule.staticDescriptorPrimary));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        localDataAux = JoustGameModule.staticDescriptorSecondary;
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot104, computedMetricAlt);
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataSlot12 + 56, simd_insert_u64(0.0, 0, JoustGameModule.staticDescriptorTertiary));
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        localDataSlot14 = JoustGameModule.staticDescriptorSecondary;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 232);
        workItemAlt = localDataSlot12;
        workItemAux = engine.messageRouter;
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        workItemExtra = JoustGameModule.staticDescriptorSecondary;
        if (Memory.readInt64(result, 232) != Memory.readInt64(result, 240)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricNext + 8) + 12));
            Memory.writeInt64(workItem, (computedMetric + 16));
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricNext + 8));
            Memory.writeInt64(workItem, 40, localDataSlot14);
            Memory.writeInt64(result, 232, (Memory.readInt64(result, 232) + 48));
        } else {
            Engine.executeHelperVariant45((result + 224), computedMetricNext);
        }
        let queryResultNext = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(workItemAlt + 8, simd_insert_u64(0.0, 0, JoustGameModule.staticDescriptorFourth));
        localDataSlot12 = computedMetric + 16;
        result = queryResultNext;
        workItem = computedMetric + 16;
        workItemNext = Memory.readInt64(queryResultNext, 296);
        if (result.gridItemPropsRef != result.hasCustomAnimRig) {
            Memory.writeInt64(workItemNext, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItemNext + 20, Memory.readBlock128((localDataSlot12 + 8) + 12));
            Memory.writeInt64(workItemNext, workItem);
            Memory.writeBlock128(workItemNext + 8, Memory.readBlock128(localDataSlot12 + 8));
            Memory.writeInt64(workItemNext, 40, localDataSlot13);
            Memory.writeInt64(result, 296, (result.gridItemPropsRef + 48));
        } else {
            Engine.executeHelperVariant45((result + 288), localDataSlot12);
        }
        let queryResultAlt = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataNinth, simd_insert_u64(0.0, 0, JoustGameModule.staticDescriptorFifth));
        localDataEighth = computedMetric + 16;
        result = queryResultAlt;
        workItem = computedMetric + 16;
        workItemNext = Memory.readInt64(queryResultAlt, 264);
        if (result.gridCellX != result.gridItemTypeRef) {
            Memory.writeInt64(workItemNext, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItemNext + 20, Memory.readBlock128((localDataEighth + 8) + 12));
            Memory.writeInt64(workItemNext, workItem);
            Memory.writeBlock128(workItemNext + 8, Memory.readBlock128(localDataEighth + 8));
            Memory.writeInt64(workItemNext, 40, localDataSlot11);
            Memory.writeInt64(result, 264, (result.gridCellX + 48));
        } else {
            Engine.executeHelperVariant45((result + 256), localDataEighth);
        }
        let queryResultAux = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataSixth, simd_insert_u64(0.0, 0, JoustGameModule.staticDescriptorEntry6));
        localDataFifth = Sexy_Delegate0wRet_bool.ClassDescriptor;
        localDataSeventh = JoustGameModule.staticDescriptorEntry7;
        result = queryResultAux;
        workItem = Memory.readInt64(queryResultAux, 616);
        workItemNext = Sexy_Delegate0wRet_bool.ClassDescriptor;
        if (Memory.readInt64(result, 616) != Memory.readInt64(result, 624)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((localDataFifth + 8) + 12));
            Memory.writeInt64(workItem, workItemNext);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(localDataFifth + 8));
            Memory.writeInt64(workItem, 40, localDataSeventh);
            Memory.writeInt64(result, 616, (Memory.readInt64(result, 616) + 48));
        } else {
            Engine.executeHelperVariant63((result + 608), localDataFifth);
        }
        localDataNext = this;
        localDataAlt = 1;
        Memory.writeBlock128(workItemAlt + 104, simd_insert_u64(0.0, 0, JoustGameModule.staticDescriptorEntry8));
        computedMetricAlt = computedMetric + 16;
        localDataAux = workItemExtra;
        MessageRouter.subscribe(Memory.readInt64(workItemAux), EngineGlobals.staticSlot122, computedMetricAlt);
        localDataNext = this;
        localDataAlt = 1;
        Memory.writeBlock128(workItemAlt + 104, simd_insert_u64(0.0, 0, JoustGameModule.staticDescriptorEntry9));
        computedMetricAlt = computedMetric + 16;
        localDataAux = workItemExtra;
        MessageRouter.subscribe(Memory.readInt64(workItemAux), EngineGlobals.staticSlot73, computedMetricAlt);
        localDataNext = this;
        localDataAlt = 1;
        Memory.writeBlock128(workItemAlt + 104, simd_insert_u64(0.0, 0, JoustGameModule.staticDescriptorEntry10));
        computedMetricAlt = computedMetric + 16;
        localDataAux = workItemExtra;
        MessageRouter.subscribe(Memory.readInt64(workItemAux), EngineGlobals.staticSlot102, computedMetricAlt);
        let queryResultExtra = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, JoustGameModule.staticDescriptorEntry11));
        localDataTenth = Sexy_Delegate1_RenderQueue.ClassDescriptor;
        localDataExtra = JoustGameModule.staticDescriptorEntry12;
        result = queryResultExtra;
        workItem = Memory.readInt64(queryResultExtra, 680);
        workItemNext = Sexy_Delegate1_RenderQueue.ClassDescriptor;
        if (Memory.readInt64(result, 680) != Memory.readInt64(result, 688)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((localDataTenth + 8) + 12));
            Memory.writeInt64(workItem, workItemNext);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(localDataTenth + 8));
            Memory.writeInt64(workItem, 40, localDataExtra);
            Memory.writeInt64(result, 680, (Memory.readInt64(result, 680) + 48));
        } else {
            Engine.executeHelperVariant110((result + 672), localDataTenth);
        }
        localDataNext = this;
        localDataAlt = 1;
        Memory.writeBlock128(workItemAlt + 104, simd_insert_u64(0.0, 0, JoustGameModule.staticDescriptorEntry13));
        computedMetricAlt = Sexy_Delegate2_unsigned_long_float.ClassDescriptor;
        localDataAux = JoustGameModule.staticDescriptorEntry14;
        MessageRouter.registerListener(Memory.readInt64(workItemAux), EngineGlobals.staticSlot124, computedMetricAlt);
        localDataNext = this;
        localDataAlt = 1;
        Memory.writeBlock128(workItemAlt + 104, simd_insert_u64(0.0, 0, JoustGameModule.staticDescriptorEntry15));
        computedMetricAlt = Sexy_Delegate2_unsigned_long_float.ClassDescriptor;
        localDataAux = JoustGameModule.staticDescriptorEntry14;
        let queryResultFifth = MessageRouter.registerListener(Memory.readInt64(workItemAux), EngineGlobals.staticSlot125, computedMetricAlt);
        return queryResultFifth;
    }

    drawModuleForeground() {
        let queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultSlot19 = 0, queryResultSlot20 = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, enterBranchStep35 = false, enterBranchStep36 = false, enterBranchStep37 = false, enterBranchStep38 = false;
        let board = 0, queryResult = 0, boardNext = 0, queryResultNext = 0, queryResultAlt = 0, boardAlt = 0, queryResultAux = 0, boardAux = 0, queryResultExtra = 0, queryResultFifth = 0, boardExtra = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, computedMetric = 0, workItem = 0, workItemNext = 0, queryResultTenth = 0, queryResultSlot11 = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, computedMetricNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        this.processJoustGameModuleStepVariant14(localDataAux);
        Engine.executeHelperVariant725("Playing level %s\n", (((localDataAux & 1) == 0) ? (localDataAux | 1) : localData), localDataNext);
        this.cachedHandle = 0;
        let boardFifth = Board.getCurrent();
        let rtClass = JoustGameModule.getStaticClass();
        Board.spawnGridItemAtCell(boardFifth, rtClass);
        let queryResultSlot12 = JoustGameModule.processJoustGameModuleStepEighth();
        shouldJumpFifth = false;
        shouldJumpStep14 = false;
        if ((queryResultSlot12 & 1) != 0) {
            board = Board.getCurrent();
            queryResult = JoustGameModule.getStaticClassVariant3();
            queryResultSlot13 = Board.spawnGridItemAtCell(board, queryResult);
            workItemSeventh = queryResultSlot13;
            if (workItemSeventh != 0) {
                shouldJumpStep14 = true;
            }
            if (!shouldJumpStep14) {
                shouldJumpFifth = true;
            }
        }
        enterBranchStep15 = Boolean(shouldJumpStep14);
        if (!enterBranchStep15) {
            enterBranchSixth = Boolean(shouldJumpFifth);
            if (!enterBranchSixth) {
                queryResultSlot14 = JoustGameModule.processJoustGameModuleStepVariant16();
                stepGuard: {
                    if ((queryResultSlot14 & 1) != 0) {
                        Engine.executeHelperVariant725("Bot Match Test: Creating AI GeneratedReplay\n", localDataNext);
                        boardNext = Board.getCurrent();
                        queryResultNext = JoustGameModule.getStaticClassVariant5();
                        queryResultSlot15 = Board.spawnGridItemAtCell(boardNext, queryResultNext);
                        queryResultAlt = JoustGameModule.processJoustGameModuleStepVariant11();
                        workItemSeventh = queryResultSlot15;
                        if (queryResultAlt > 1) break stepGuard;
                        boardAlt = Board.getCurrent();
                        queryResultAux = JoustGameModule.getStaticClassVariant5();
                        queryResultSlot16 = JoustGameModule.processJoustGameModuleStepVariant22(boardAlt, queryResultAux);
                        Memory.writeInt32(queryResultSlot16, 188, 0);
                    } else {
                        boardAux = Board.getCurrent();
                        queryResultExtra = JoustGameModule.getStaticClassVariant4();
                        queryResultSlot17 = Board.spawnGridItemAtCell(boardAux, queryResultExtra);
                        workItemSeventh = queryResultSlot17;
                    }
                }
                JoustGameModule.processJoustGameModuleStepVariant9(localDataAux);
                Engine.executeHelperVariant725(" Bot Reason: %s\n", (((localDataAux & 1) == 0) ? (localDataAux | 1) : localData), localDataNext);
                shouldJumpFirst = false;
                shouldJumpThird = false;
            }
            enterBranchSeventh = false;
            shouldJumpStep13 = false;
        }
        shouldJumpStep26 = false;
        while (enterBranchStep15 || true) {
            enterBranchStep16 = Boolean(enterBranchStep15);
            if (!enterBranchStep16) {
                shouldJumpStep12 = false;
            }
            enterBranchStep17 = false;
            shouldJumpStep25 = false;
            while (true) {
                shouldJumpStep24 = false;
                enterBranchStep28 = false;
                while (true) {
                    enterBranchStep35 = false;
                    while (true) {
                        if (enterBranchStep35 || (enterBranchStep28 || (enterBranchStep17 || (enterBranchStep16 || (enterBranchSeventh || (enterBranchSixth || ((localDataNext & 1) == 0))))))) {
                            enterBranchStep36 = Boolean(enterBranchStep35);
                            if (!enterBranchStep36) {
                                enterBranchStep29 = Boolean(enterBranchStep28);
                                if (!enterBranchStep29) {
                                    enterBranchStep18 = Boolean(enterBranchStep17);
                                    shouldJumpStep23 = false;
                                    if (!enterBranchStep18) {
                                        if (enterBranchStep16) {
                                            shouldJumpStep23 = true;
                                        }
                                        if (!shouldJumpStep23) {
                                            enterBranchEighth = Boolean(enterBranchSeventh);
                                            shouldJumpStep11 = false;
                                            if (!enterBranchEighth) {
                                                if (enterBranchSixth) {
                                                    shouldJumpStep11 = true;
                                                }
                                                if (!shouldJumpStep11) {
                                                    if ((localDataAux & 1) != 0) {
                                                        shouldJumpThird = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep11) {
                                                shouldJumpStep12 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep23) {
                                        shouldJumpStep24 = true;
                                    }
                                }
                            }
                            if (enterBranchStep36 || (enterBranchStep29 || (!shouldJumpStep24))) {
                                enterBranchStep37 = Boolean(enterBranchStep36);
                                if (!enterBranchStep37) {
                                    enterBranchStep30 = Boolean(enterBranchStep29);
                                }
                                if (enterBranchStep37 || (enterBranchStep30 || (enterBranchStep18 || (!shouldJumpStep12)))) {
                                    enterBranchStep38 = Boolean(enterBranchStep37);
                                    if (!enterBranchStep38) {
                                        enterBranchStep31 = Boolean(enterBranchStep30);
                                        if (!enterBranchStep31) {
                                            enterBranchStep19 = Boolean(enterBranchStep18);
                                        }
                                    }
                                    if (enterBranchStep38 || (enterBranchStep31 || (enterBranchStep19 || (enterBranchEighth || (!shouldJumpThird))))) {
                                        if (!enterBranchStep38) {
                                            enterBranchStep32 = Boolean(enterBranchStep31);
                                            if (!enterBranchStep32) {
                                                enterBranchStep20 = Boolean(enterBranchStep19);
                                            }
                                            if (!enterBranchStep32) {
                                                if (!enterBranchStep20) {
                                                    enterBranchStep9 = Boolean(enterBranchEighth);
                                                }
                                            }
                                        }
                                        enterBranchStep35 = false;
                                        if (!enterBranchStep32) {
                                            if (!enterBranchStep20) {
                                                if (!enterBranchStep9) {
                                                    queryResultFifth = JoustGameModule.processCowboyMinigameModuleStepVariant13();
                                                }
                                            }
                                        }
                                        if (!enterBranchStep32) {
                                            if (!enterBranchStep20) {
                                                if (!enterBranchStep9) {
                                                    if ((queryResultFifth & 1) == 0) {
                                                        shouldJumpFirst = true;
                                                    }
                                                }
                                            }
                                        }
                                        if (enterBranchStep32 || (enterBranchStep20 || (enterBranchStep9 || (!shouldJumpFirst)))) {
                                            if (!enterBranchStep32) {
                                                enterBranchStep21 = Boolean(enterBranchStep20);
                                                if (!enterBranchStep21) {
                                                    skipSectionStep10 = Boolean(enterBranchStep9);
                                                }
                                            }
                                            enterBranchStep28 = false;
                                            if (enterBranchStep21 || (!skipSectionStep10)) {
                                                enterBranchStep22 = Boolean(enterBranchStep21);
                                                if (enterBranchStep22 || (workItemSeventh != 0)) {
                                                    enterBranchStep17 = false;
                                                    JoustGameModule.processJoustGameModuleStepVariant29(workItemSeventh);
                                                }
                                            }
                                            skipSectionStep10 = false;
                                            enterBranchSeventh = false;
                                            boardExtra = Board.getCurrent();
                                            queryResultSixth = JoustGameModule.getStaticClassVariant2();
                                            queryResultSlot18 = JoustGameModule.processJoustGameModuleStepVariant22(boardExtra, queryResultSixth);
                                            queryResultSeventh = Engine.executeHelperVariant64(this);
                                            queryResultEighth = JoustGameModule.processJoustGameModuleStepVariant12(Memory.readFloat32(queryResultSeventh, 124));
                                            queryResultNinth = Engine.executeHelperVariant64(this);
                                            computedMetric = ((Memory.readInt64(queryResultNinth, 216) - Memory.readInt64(queryResultNinth, 208)) >> 2) * 12297829382473034411;
                                            workItemAlt = Memory.readInt64(queryResultNinth, 208);
                                            workItemExtra = computedMetric;
                                            workItemSeventh = queryResultSlot18;
                                            workItemEighth = queryResultEighth;
                                            computedMetricNext = Memory.readFloat32(queryResultSeventh, 124);
                                            if (workItemExtra >= 2) {
                                                workItemAux = 0;
                                                workItemFifth = workItemAlt + 12;
                                                do {
                                                    shouldJumpFourth = false;
                                                    if ((workItemEighth) >= (Memory.readInt32(workItemFifth))) {
                                                        workItem = workItemExtra > (workItemAux + 2);
                                                        workItemNext = workItemAux;
                                                        workItemAux = workItemAux + 1;
                                                        workItemFifth = workItemFifth + 12;
                                                        workItemSixth = workItemNext + 1;
                                                        if (workItem) {
                                                            shouldJumpFourth = true;
                                                        }
                                                        if (!shouldJumpFourth) {
                                                            workItemAux = workItemSixth;
                                                        }
                                                    }
                                                } while (shouldJumpFourth);
                                                if ((workItemAux) != 0) {
                                                    if ((workItemAlt + (workItemAux * 12)) != 0) {
                                                        computedMetricNext = Memory.readInt32((workItemAlt + (workItemAux * 12)) + 8) + computedMetricNext;
                                                    }
                                                }
                                            }
                                            Memory.writeFloat32(workItemSeventh, 32, computedMetricNext);
                                            Engine.executeHelperVariant64(this);
                                            JoustGameModule.processJoustGameModuleStepVariant21(localDataNext);
                                            queryResultSlot19 = Engine.executeHelperVariant141(localDataNext, 0, "GameModuleProperties : ", 23);
                                            Memory.writeInt64(queryResultSlot19, 8, 0);
                                            Memory.writeInt64(queryResultSlot19, 16, 0);
                                            Memory.writeInt64(queryResultSlot19, 0);
                                            result = queryResultSlot19;
                                            workItemAlt = Memory.readInt64(queryResultSlot19, 16);
                                            if (((Memory.readUint8(result)) & 1) != 0) {
                                                queryResultTenth = Memory.release(workItemAlt);
                                                result = queryResultTenth;
                                            }
                                            if ((localDataNext & 1) != 0) {
                                                queryResultSlot11 = Memory.release(localDataAlt);
                                                result = queryResultSlot11;
                                            }
                                            return result;
                                        }
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep24) {
                            shouldJumpStep25 = true;
                            break;
                        }
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                            break;
                        }
                        shouldJumpStep34 = false;
                        if (!shouldJumpThird) {
                            skipSectionSecond = Boolean(shouldJumpFirst);
                            if (!skipSectionSecond) {
                                Memory.release(localDataAlt);
                            }
                            shouldJumpStep33 = false;
                            if (!skipSectionSecond) {
                                if ((localDataAux & 1) == 0) {
                                    shouldJumpStep33 = true;
                                }
                            }
                            if (shouldJumpStep33) {
                                shouldJumpStep34 = true;
                            }
                        }
                        if (shouldJumpStep34) {
                            enterBranchStep35 = true;
                            continue;
                        }
                        break;
                    }
                    if (!skipSectionSecond) {
                        Memory.release(localData);
                    }
                    if (!skipSectionSecond) {
                        queryResultSlot20 = JoustGameModule.processCowboyMinigameModuleStepVariant13();
                    }
                    shouldJumpStep27 = false;
                    if (!skipSectionSecond) {
                        if ((queryResultSlot20 & 1) != 0) {
                            shouldJumpStep27 = true;
                        }
                    }
                    if (shouldJumpStep27) {
                        enterBranchStep28 = true;
                        continue;
                    }
                    break;
                }
                skipSectionSecond = false;
                JoustGameModule.processJoustGameModuleStepVariant13();
                if (workItemSeventh != 0) {
                    enterBranchStep17 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep25) {
                shouldJumpStep26 = true;
                break;
            }
            enterBranchSeventh = true; continue;
            break;
        }
    }

    onWaveStarted() {
        return;
    }

    static processJoustGameModuleStep(zombie, target) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        workItem = target;
        workItemNext = Memory.readInt64(zombie);
        workItemAlt = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        if (((Memory.readInt64(zombie, 8) - workItemNext) >> 3) >= 1) {
            result = (workItemNext + ((workItemAlt << 29) >> 29)) - 8;
            workItemNext = ((workItemAlt << 29) >> 32) + 1;
            do {
                if ((Memory.readInt32(result)) == (workItem)) {
                    return result;
                }
                result = result - 8;
                workItemNext = workItemNext - 1;
            } while (workItemNext >= 2);
            return 0;
        }
        return 0;
    }

    static processJoustGameModuleStepSecondary(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        Engine.executeHelperVariant22(target, (zombie + 56));
        let queryResult = Engine.executeHelperVariant786(target);
        Memory.writeInt64(zombie, 8, Memory.readInt64(zombie));
        workItemNext = queryResult;
        if (workItemNext >= 1) {
            do {
                queryResultNext = Engine.executeHelperVariant785(target);
                localData = queryResultNext & 255;
                queryResultAlt = Engine.executeHelperVariant787(target);
                Memory.writeFloat32(localDataNext, queryResultAlt);
                workItem = Memory.readInt64(zombie, 8);
                if (workItem != Memory.readInt64(zombie, 16)) {
                    Memory.writeInt64(workItem, localData);
                    Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
                } else {
                    Engine.executeHelperVariant23(zombie, computedMetric);
                }
                workItemNext = (workItemNext) - 1;
            } while (workItemNext != 0);
        }
        return 1;
    }

    static processJoustGameModuleStepTertiary(zombie, target) {
        let computedMetric = {};
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let queryResult = Engine.executeHelperVariant784(zombie);
        workItem = target;
        if (queryResult != 0) {
            Memory.writeFloat64(localData, simd_splat_imm(4294967295));
            localDataExtra = 0;
            localDataAlt = 0;
            localDataNext = 0;
            Engine.executeHelperVariant22(zombie, computedMetric);
            if (localData != 4) {
                StringUtils.assign(target, "Level Replay Data Version Mismatch", 34);
                result = localDataNext;
                workItem = 0;
                if (result != 0) {
                localDataAlt = result;
                Memory.release(result);
                }
                return workItem;
            }
            if ((localDataAux & BitUtils.bitMask(31)) != 0) {
                StringUtils.assign(target, "Level Replay Data Invalid Max Zombie Level", 42);
                result = localDataNext;
                workItem = 0;
                if (result != 0) {
                localDataAlt = result;
                Memory.release(result);
                }
                return workItem;
            }
            if (localDataExtra <= 0) {
                StringUtils.assign(target, "Level Replay Data Invalid Max Zombie Wave", 41);
                result = localDataNext;
                workItem = 0;
                if (result != 0) {
                localDataAlt = result;
                Memory.release(result);
                }
                return workItem;
            }
            if (localDataAlt != localDataNext) {
                result = localDataNext;
                workItem = 1;
                if (result != 0) {
                localDataAlt = result;
                Memory.release(result);
                return workItem;
                }
                return workItem;
            }
            StringUtils.assign(target, "Level Replay Data No Plants", 27);
            result = localDataNext;
            workItem = 0;
            if (result != 0) {
            localDataAlt = result;
            Memory.release(result);
            }
            return workItem;
        }
        StringUtils.assign(target, "Level Replay Data Empty", 23);
        return 0;
        if (result != 0) {
            localDataAlt = result;
            Memory.release(result);
        }
        return workItem;
        if (result != 0) {
            localDataAlt = result;
            Memory.release(result);
            return workItem;
        }
        return workItem;
    }

    static processJoustGameModuleStepFourth() {
        return;
    }

    static processJoustGameModuleStepFifth() {
        let allocatedBuffer = 0;
        let resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0;
        resolvedEntity = Memory.readInt64(JoustGameModule.staticDescriptorPrimary);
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
        let queryResultNext = Engine.executeHelperVariant730(queryResult, "J");
        localData = queryResultNext;
        let queryResultAlt = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAlt, queryResultNext);
        let queryResultAux = WeakRef.fromObject();
        let queryResultExtra = WeakRef.equals(queryResultAux, queryResultNext);
        JoustGameModule.processJoustGameModuleStepSixth(resolvedEntity, 107, localData, entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultFifth = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultFifth, localData);
        return resolvedEntity;
    }

    static processJoustGameModuleStepSixth(zombie, target, context, outResult) {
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
        localDataNext = JoustGameModule.staticDescriptorPrimary;
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
    }

    static processJoustGameModuleStepSeventh() {
        let queryResultNext = 0, allocatedBuffer = 0;
        let timeMgr = 0, typeDirectory = 0;
        let computedMetric = 0.0;
        timeMgr = TimeManager.getInstance();
        let queryResult = Engine.executeHelperVariant504(timeMgr);
        if ((queryResult & 1) == 0) {
            timeMgr = TimeManager.getInstance();
            queryResultNext = JoustGameModule.processJoustGameModuleStepVariant27(timeMgr);
            if ((queryResultNext & 1) == 0) {
                return 0;
            }
        }
        let queryResultAlt = JoustGameModule.processJoustGameModuleStepVariant31();
        timeMgr = queryResultAlt;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = queryResultAlt;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        let queryResultAux = Engine.executeHelperVariant506(typeDirectory);
        return (timeMgr == 0) | (queryResultAux >= computedMetric);
    }

    static processJoustGameModuleStepEighth() {
        let workItem = 0;
        workItem = Memory.readInt64(JoustGameModule.staticDescriptorPrimary);
        if (workItem == 0) {
            Memory.allocate(584);
            Engine.executeHelperVariant217();
            workItem = Memory.readInt64(JoustGameModule.staticDescriptorPrimary);
        }
        return (Memory.readUint8(workItem, 120)) == 0;
    }

    static processJoustGameModuleStepVariant9(zombie, outResult) {
        let queryResult = 0, queryResultNext = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = zombie;
        workItem = Memory.readInt64(JoustGameModule.staticDescriptorPrimary);
        workItemNext = outResult;
        if (workItem == 0) {
            Memory.allocate(584);
            queryResult = Engine.executeHelperVariant217();
            result = queryResult;
            workItem = Memory.readInt64(workItemAux, 2352);
        }
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        stepGuard: {
            if (((Memory.readUint8(workItem, 360)) & 1) == 0) {
                Memory.writeInt64(outResult, 16, Memory.readInt64((workItem + 360) + 16));
                Memory.writeBlock128(outResult, Memory.readBlock128(workItem + 360));
            } else {
                workItemAlt = Memory.readInt64(workItem, 368);
                if (workItemAlt >= -16) break stepGuard;
                workItemAux = workItem.currentHealth;
                if (workItemAlt < 23) {
                    Memory.writeUint8(outResult, (workItemAlt << 1));
                    workItemNext = outResult + 1;
                    if (workItemAlt != 0) {
                        queryResultNext = Memory.copy(workItemNext, workItemAux, workItemAlt);
                        result = queryResultNext;
                        Memory.writeUint8(workItemNext + workItemAlt, 0);
                        return result;
                    }
                    Memory.writeUint8(workItemNext + workItemAlt, 0);
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                Memory.writeInt64(outResult, 8, workItemAlt);
                Memory.writeInt64(outResult, 16, allocatedBuffer);
                Memory.writeInt64(outResult, (((workItemAlt + 16) & 18446744073709551600) | 1));
                workItemNext = allocatedBuffer;
                queryResultNext = Memory.copy(workItemNext, workItemAux, workItemAlt);
                result = queryResultNext;
                Memory.writeUint8(workItemNext + workItemAlt, 0);
            }
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    static processJoustGameModuleStepVariant10(zombie, target, context, options) {
        let queryResultEighth = 0, workItemEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, isMatchAlt = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, skipSectionStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, skipSectionStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, skipSectionStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false, enterBranchStep41 = false, enterBranchStep42 = false, enterBranchStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, skipSectionStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, enterBranchStep56 = false, enterBranchStep57 = false, enterBranchStep58 = false, enterBranchStep59 = false, enterBranchStep60 = false, skipSectionStep61 = false, shouldJumpStep62 = false, shouldJumpStep63 = false, shouldJumpStep64 = false, shouldJumpStep65 = false, shouldJumpStep66 = false, shouldJumpStep67 = false, shouldJumpStep68 = false, shouldJumpStep69 = false, enterBranchStep70 = false, enterBranchStep71 = false, enterBranchStep72 = false, enterBranchStep73 = false, enterBranchStep74 = false, enterBranchStep75 = false, enterBranchStep76 = false, enterBranchStep77 = false, shouldJumpStep78 = false, shouldJumpStep79 = false, shouldJumpStep80 = false, shouldJumpStep81 = false, shouldJumpStep82 = false, shouldJumpStep83 = false, shouldJumpStep84 = false, shouldJumpStep85 = false, shouldJumpStep86 = false, enterBranchStep87 = false, enterBranchStep88 = false, enterBranchStep89 = false, enterBranchStep90 = false, enterBranchStep91 = false;
        let allocatedBuffer = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, queryResult = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, allocatedBufferNext = 0, queryResultNext = 0, isMatch = 0, queryResultAlt = 0, isMatchNext = 0, queryResultAux = 0;
        let result = 0, computedMetricEighth = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetricNinth = 0, workItemSixth = 0, workItemSeventh = 0;
        let computedMetricTenth = 0.0, computedMetricSlot11 = 0.0, computedMetricSlot12 = 0.0, computedMetricSlot13 = 0.0;
        let typeDirectory = 0, localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        workItem = options;
        workItemAlt = context;
        workItemAux = zombie;
        workItemSeventh = target;
        if (Memory.readInt64(JoustGameModule.staticDescriptorPrimary) == 0) {
            allocatedBuffer = Memory.allocate(64);
            Memory.writeInt64(allocatedBuffer, CheatManager.ClassDescriptor);
            Memory.writeInt64((allocatedBuffer + 16), 0);
            Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
            Memory.writeInt64((allocatedBuffer + 40), 0);
            Memory.writeInt64(workItemNext, 208, allocatedBuffer);
            Memory.writeInt32(allocatedBuffer, 56, 1);
            Memory.writeInt64(allocatedBuffer, 48, 0);
            Memory.writeInt64(allocatedBuffer, 24, 0);
            Memory.writeInt64(allocatedBuffer, 32, (allocatedBuffer + 40));
            Memory.writeUint8(allocatedBuffer, 60, 0);
        }
        let queryResultExtra = JoustGameModule.processJoustGameModuleStepFifth();
        result = queryResultExtra;
        computedMetricNinth = 90000000;
        if (((workItemAlt) & BitUtils.bitMask(31)) == 0) {
            computedMetric = ((Memory.readInt64(result, 200) - Memory.readInt64(result, 192)) >> 3) * 2863311531;
            computedMetricEighth = Memory.readInt64(result, 192);
            if (computedMetric > (workItemAlt)) {
                computedMetricNinth = Memory.readInt64((computedMetricEighth + (workItemAlt * 24)) + 16);
            }
        }
        let queryResultFifth = JoustGameModule.processJoustGameModuleStepFifth();
        Engine.executeHelperVariant140(localDataSixth, (queryResultFifth + 160));
        localDataEighth = Memory.readInt32(queryResultFifth, 184);
        let queryResultSixth = JoustGameModule.processJoustGameModuleStepFifth();
        result = queryResultSixth;
        workItemNext = Memory.readInt64(zombie);
        workItemExtra = Memory.readInt64(zombie, 8);
        stepGuard: {
            if (((workItemAlt) & BitUtils.bitMask(31)) == 0) {
                computedMetricNext = ((Memory.readInt64(result, 200) - Memory.readInt64(result, 192)) >> 3) * 2863311531;
                computedMetricEighth = Memory.readInt64(result, 192);
                if (computedMetricNext > (workItemAlt)) {
                    computedMetricAlt = (Memory.readInt32((computedMetricEighth + (workItemAlt * 24)) + 4)) - 1;
                    computedMetricEighth = computedMetricAlt;
                    break stepGuard;
                }
            }
            computedMetricEighth = 19;
        }
        localDataNext = computedMetricEighth;
        let queryResultSeventh = JoustGameModule.processJoustGameModuleStepFifth();
        result = queryResultSeventh;
        workItemFifth = (workItemExtra - workItemNext) >> 4;
        shouldJumpStep50 = false;
        stepGuardSecond: {
            shouldJumpStep48 = false;
            if (((workItemAlt) & BitUtils.bitMask(31)) == 0) {
                computedMetricAux = ((Memory.readInt64(result, 200) - Memory.readInt64(result, 192)) >> 3) * 2863311531;
                computedMetricEighth = Memory.readInt64(result, 192);
                shouldJumpStep47 = false;
                if (computedMetricAux > (workItemAlt)) {
                    computedMetricEighth = Memory.readInt32((computedMetricEighth + (workItemAlt * 24)) + 12);
                    if ((workItemFifth) >= 1) break stepGuardSecond;
                    computedMetricTenth = 0.0;
                    computedMetricSlot12 = 0.0;
                    shouldJumpStep47 = true;
                }
                if (shouldJumpStep47) {
                    shouldJumpStep48 = true;
                }
            }
            if (shouldJumpStep48) {
                shouldJumpStep50 = true;
            }
            if (!shouldJumpStep50) {
                computedMetricEighth = 200;
                shouldJumpStep49 = false;
                if ((workItemFifth) < 1) {
                    computedMetricTenth = 0.0;
                    computedMetricSlot12 = 0.0;
                    shouldJumpStep49 = true;
                }
                if (shouldJumpStep49) {
                    shouldJumpStep50 = true;
                }
            }
        }
        skipSectionStep51 = Boolean(shouldJumpStep50);
        if (!skipSectionStep51) {
            workItemAux = Memory.readInt64(zombie, 8);
        }
        if (!skipSectionStep51) {
            computedMetricNinth = Memory.readInt64(zombie);
        }
        if (!skipSectionStep51) {
            shouldJumpStep13 = false;
        }
        if (!skipSectionStep51) {
            shouldJumpStep17 = false;
        }
        if (!skipSectionStep51) {
            shouldJumpStep21 = false;
        }
        if (!skipSectionStep51) {
            shouldJumpStep32 = false;
        }
        enterBranchStep56 = false;
        enterBranchStep57 = false;
        shouldJumpStep65 = false;
        shouldJumpStep83 = false;
        while (true) {
            shouldJumpStep64 = false;
            enterBranchStep70 = false;
            shouldJumpStep82 = false;
            while (true) {
                shouldJumpStep81 = false;
                while (enterBranchStep70 || (enterBranchStep57 || true)) {
                    enterBranchStep71 = Boolean(enterBranchStep70);
                    if (!enterBranchStep71) {
                        enterBranchStep58 = Boolean(enterBranchStep57);
                        shouldJumpStep63 = false;
                    }
                    enterBranchStep72 = false;
                    shouldJumpStep80 = false;
                    while (true) {
                        shouldJumpStep79 = false;
                        enterBranchStep87 = false;
                        while (true) {
                            if (enterBranchStep87 || (enterBranchStep72 || (enterBranchStep71 || (enterBranchStep58 || (enterBranchStep56 || (!skipSectionStep51)))))) {
                                enterBranchStep88 = Boolean(enterBranchStep87);
                                if (!enterBranchStep88) {
                                    enterBranchStep73 = Boolean(enterBranchStep72);
                                    shouldJumpStep78 = false;
                                    if (!enterBranchStep73) {
                                        if (enterBranchStep71) {
                                            shouldJumpStep78 = true;
                                        }
                                        if (!shouldJumpStep78) {
                                            enterBranchStep59 = Boolean(enterBranchStep58);
                                            shouldJumpStep62 = false;
                                            if (!enterBranchStep59) {
                                                if (enterBranchStep56) {
                                                    shouldJumpStep62 = true;
                                                }
                                            }
                                            if (shouldJumpStep62) {
                                                shouldJumpStep63 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep78) {
                                        shouldJumpStep79 = true;
                                    }
                                }
                                if (enterBranchStep88 || (!shouldJumpStep79)) {
                                    enterBranchStep89 = Boolean(enterBranchStep88);
                                    if (enterBranchStep89 || (enterBranchStep73 || (!shouldJumpStep63))) {
                                        enterBranchStep90 = Boolean(enterBranchStep89);
                                        if (!enterBranchStep90) {
                                            enterBranchStep74 = Boolean(enterBranchStep73);
                                        }
                                        if (enterBranchStep90 || (enterBranchStep74 || (enterBranchStep59 || (computedMetricNinth != workItemAux)))) {
                                            enterBranchStep91 = Boolean(enterBranchStep90);
                                            if (!enterBranchStep91) {
                                                enterBranchStep75 = Boolean(enterBranchStep74);
                                                if (!enterBranchStep75) {
                                                    enterBranchStep60 = Boolean(enterBranchStep59);
                                                    if (!enterBranchStep60) {
                                                        localData = computedMetricEighth;
                                                        typeDirectory = ObjectTypeDirectory_PlantType.ClassDescriptor;
                                                        computedMetricTenth = 0.0;
                                                        computedMetricSlot11 = 0.0;
                                                        shouldJumpStep12 = false;
                                                        shouldJumpStep16 = false;
                                                        shouldJumpStep20 = false;
                                                        shouldJumpStep31 = false;
                                                    }
                                                }
                                            }
                                            do {
                                                if (!enterBranchStep91) {
                                                    enterBranchStep76 = Boolean(enterBranchStep75);
                                                    if (!enterBranchStep76) {
                                                        skipSectionStep61 = Boolean(enterBranchStep60);
                                                    }
                                                    if (!enterBranchStep76) {
                                                        if (!skipSectionStep61) {
                                                            queryResult = Engine.executeHelperVariant513();
                                                        }
                                                    }
                                                    if (!enterBranchStep76) {
                                                        if (!skipSectionStep61) {
                                                            ConveyorSeedBankProperties.processConveyorSeedBankPropertiesStep(queryResult, (Memory.readInt32(computedMetricNinth)), localDataAux);
                                                        }
                                                    }
                                                    if (!enterBranchStep76) {
                                                        if (!skipSectionStep61) {
                                                            workItemNext = Memory.readInt32(computedMetricNinth, 8);
                                                        }
                                                    }
                                                    if (!enterBranchStep76) {
                                                        if (!skipSectionStep61) {
                                                            workItemExtra = Memory.readInt32(computedMetricNinth, 4);
                                                        }
                                                    }
                                                    if (!enterBranchStep76) {
                                                        if (!skipSectionStep61) {
                                                            shouldJumpStep11 = false;
                                                        }
                                                    }
                                                    if (!enterBranchStep76) {
                                                        if (!skipSectionStep61) {
                                                            shouldJumpStep15 = false;
                                                        }
                                                    }
                                                    if (!enterBranchStep76) {
                                                        if (!skipSectionStep61) {
                                                            shouldJumpStep19 = false;
                                                        }
                                                    }
                                                    if (!enterBranchStep76) {
                                                        if (!skipSectionStep61) {
                                                            if ((((localDataAux & 1) == 0) ? (localDataAux >> 1) : localDataExtra) != 0) {
                                                                queryResultEighth = Engine.executeHelperVariant137(localDataAux, localDataSixth);
                                                                if ((queryResultEighth & 1) == 0) {
                                                                    shouldJumpStep19 = true;
                                                                }
                                                                if (!shouldJumpStep19) {
                                                                    Engine.executeHelperVariant118("Found Plant Restricted By Tournament ", localDataAux, entityWeakRefAlt);
                                                                    if (((Memory.readUint8(options)) & 1) != 0) {
                                                                        shouldJumpStep15 = true;
                                                                    }
                                                                    if (!shouldJumpStep15) {
                                                                        Memory.writeUint16(options, 0);
                                                                        shouldJumpStep11 = true;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep76) {
                                                        if (!skipSectionStep61) {
                                                            if (shouldJumpStep19) {
                                                                shouldJumpStep20 = true;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep76) {
                                                        if (!skipSectionStep61) {
                                                            if (shouldJumpStep15) {
                                                                shouldJumpStep16 = true;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep76) {
                                                        if (!skipSectionStep61) {
                                                            if (shouldJumpStep11) {
                                                                shouldJumpStep12 = true;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep76) {
                                                        if (!skipSectionStep61) {
                                                            StringUtils.assign(options, "Found Empty Plant Type", 22);
                                                        }
                                                    }
                                                }
                                                enterBranchStep87 = false;
                                                if (!enterBranchStep76) {
                                                    if (!skipSectionStep61) {
                                                        workItemSixth = 1;
                                                    }
                                                }
                                                if (enterBranchStep76 || (!skipSectionStep61)) {
                                                    enterBranchStep77 = Boolean(enterBranchStep76);
                                                    if (enterBranchStep77 || ((localDataAux & 1) != 0)) {
                                                        enterBranchStep72 = false;
                                                        enterBranchStep70 = false;
                                                        Memory.release(localDataFifth);
                                                    }
                                                }
                                                skipSectionStep61 = false;
                                                enterBranchStep57 = false;
                                                enterBranchStep56 = false;
                                                if ((workItemSixth) != 0) {
                                                    shouldJumpStep31 = true;
                                                    break;
                                                }
                                                computedMetricNinth = computedMetricNinth + 16;
                                            } while (computedMetricNinth != workItemAux);
                                            if (shouldJumpStep31) {
                                                shouldJumpStep32 = true;
                                            }
                                            if (!shouldJumpStep32) {
                                                if (shouldJumpStep20) {
                                                    shouldJumpStep21 = true;
                                                }
                                                if (!shouldJumpStep21) {
                                                    if (shouldJumpStep16) {
                                                        shouldJumpStep17 = true;
                                                    }
                                                    if (!shouldJumpStep17) {
                                                        if (shouldJumpStep12) {
                                                            shouldJumpStep13 = true;
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            computedMetricTenth = 0.0;
                                            computedMetricSlot11 = 0.0;
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep79) {
                                shouldJumpStep80 = true;
                                break;
                            }
                            if (shouldJumpStep63) {
                                shouldJumpStep64 = true;
                                break;
                            }
                            if (!skipSectionStep51) {
                                enterBranchStep39 = Boolean(shouldJumpStep32);
                            }
                            if (!skipSectionStep51) {
                                if (!enterBranchStep39) {
                                    skipSectionStep22 = Boolean(shouldJumpStep21);
                                }
                            }
                            if (!skipSectionStep51) {
                                if (!enterBranchStep39) {
                                    if (!skipSectionStep22) {
                                        skipSectionStep18 = Boolean(shouldJumpStep17);
                                    }
                                }
                            }
                            if (!skipSectionStep51) {
                                if (!enterBranchStep39) {
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep18) {
                                            skipSectionStep14 = Boolean(shouldJumpStep13);
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep51) {
                                if (!enterBranchStep39) {
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep14) {
                                                workItemEighth = computedMetricTenth;
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep51) {
                                if (!enterBranchStep39) {
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep14) {
                                                computedMetricTenth = computedMetricSlot11 / workItemFifth;
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep51) {
                                if (!enterBranchStep39) {
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep14) {
                                                computedMetricSlot12 = workItemEighth / workItemFifth;
                                            }
                                        }
                                    }
                                }
                            }
                            skipSectionStep51 = false;
                            if (!enterBranchStep39) {
                                if (!skipSectionStep22) {
                                    if (!skipSectionStep18) {
                                        if (!skipSectionStep14) {
                                            queryResultNinth = JoustGameModule.processJoustGameModuleStepFifth();
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep39) {
                                if (!skipSectionStep22) {
                                    if (!skipSectionStep18) {
                                        if (!skipSectionStep14) {
                                            result = queryResultNinth;
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep39) {
                                if (!skipSectionStep22) {
                                    if (!skipSectionStep18) {
                                        if (!skipSectionStep14) {
                                            computedMetricSlot13 = 19.0;
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep39) {
                                if (!skipSectionStep22) {
                                    if (!skipSectionStep18) {
                                        if (!skipSectionStep14) {
                                            if (((workItemAlt) & BitUtils.bitMask(31)) == 0) {
                                                computedMetricExtra = ((Memory.readInt64(result, 200) - Memory.readInt64(result, 192)) >> 3) * 2863311531;
                                                computedMetricEighth = Memory.readInt64(result, 192);
                                                if (computedMetricExtra > (workItemAlt)) {
                                                    computedMetricFifth = Memory.readFloat32(computedMetricEighth + (workItemAlt * 24)) + -1.0;
                                                    computedMetricSlot13 = computedMetricFifth;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep39) {
                                if (!skipSectionStep22) {
                                    if (!skipSectionStep18) {
                                        if (!skipSectionStep14) {
                                            queryResultTenth = JoustGameModule.processJoustGameModuleStepFifth();
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep39) {
                                if (!skipSectionStep22) {
                                    if (!skipSectionStep18) {
                                        if (!skipSectionStep14) {
                                            result = queryResultTenth;
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep39) {
                                if (!skipSectionStep22) {
                                    if (!skipSectionStep18) {
                                        if (!skipSectionStep14) {
                                            computedMetricSlot11 = 200.0;
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep39) {
                                if (!skipSectionStep22) {
                                    if (!skipSectionStep18) {
                                        if (!skipSectionStep14) {
                                            if (((workItemAlt) & BitUtils.bitMask(31)) == 0) {
                                                computedMetricSixth = ((Memory.readInt64(result, 200) - Memory.readInt64(result, 192)) >> 3) * 2863311531;
                                                computedMetricEighth = Memory.readInt64(result, 192);
                                                if (computedMetricSixth > (workItemAlt)) {
                                                    computedMetricSeventh = Memory.readFloat32((computedMetricEighth + (workItemAlt * 24)) + 8);
                                                    computedMetricSlot11 = computedMetricSeventh;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep39) {
                                if (!skipSectionStep22) {
                                    if (!skipSectionStep18) {
                                        if (!skipSectionStep14) {
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep39) {
                                shouldJumpStep26 = false;
                            }
                            enterBranchStep40 = false;
                            shouldJumpStep46 = false;
                            while (true) {
                                shouldJumpStep45 = false;
                                if (enterBranchStep40 || (enterBranchStep39 || (!skipSectionStep22))) {
                                    enterBranchStep41 = Boolean(enterBranchStep40);
                                    shouldJumpStep44 = false;
                                    if (!enterBranchStep41) {
                                        if (enterBranchStep39) {
                                            shouldJumpStep44 = true;
                                        }
                                        if (!shouldJumpStep44) {
                                            shouldJumpStep25 = false;
                                        }
                                    }
                                    if (shouldJumpStep44) {
                                        shouldJumpStep45 = true;
                                    }
                                    if (!shouldJumpStep45) {
                                        if (enterBranchStep41 || (!skipSectionStep18)) {
                                            enterBranchStep42 = Boolean(enterBranchStep41);
                                            if (!enterBranchStep42) {
                                                shouldJumpStep24 = false;
                                            }
                                            if (enterBranchStep42 || (!skipSectionStep14)) {
                                                enterBranchStep43 = Boolean(enterBranchStep42);
                                                if (!enterBranchStep43) {
                                                    shouldJumpStep23 = false;
                                                }
                                                if (enterBranchStep43 || (computedMetricSlot12 > computedMetricSlot13)) {
                                                    if (!enterBranchStep43) {
                                                        StringUtils.assign(options, "Plant Level Average Beyond Maximum In League Filter", 51);
                                                    }
                                                    enterBranchStep40 = false;
                                                    workItem = 0;
                                                    if (workItemNext != 0) {
                                                        shouldJumpStep23 = true;
                                                    }
                                                    if (!shouldJumpStep23) {
                                                        return workItem;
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
                                    }
                                }
                                if (shouldJumpStep45) {
                                    shouldJumpStep46 = true;
                                    break;
                                }
                                enterBranchStep27 = Boolean(shouldJumpStep26);
                                shouldJumpStep38 = false;
                                if (!enterBranchStep27) {
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep14) {
                                            }
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep14) {
                                                workItemNext = localDataEighth;
                                            }
                                        }
                                    }
                                    shouldJumpStep37 = false;
                                    if (!skipSectionStep22) {
                                        shouldJumpStep36 = false;
                                        if (!skipSectionStep18) {
                                            shouldJumpStep35 = false;
                                            if (!skipSectionStep14) {
                                                shouldJumpStep34 = false;
                                                if (computedMetricTenth > computedMetricSlot11) {
                                                    StringUtils.assign(options, "Plant Mastery Average Beyond Maximum In League Filter", 53);
                                                    if (computedMetricNinth < workItemSeventh) {
                                                        shouldJumpStep34 = true;
                                                    }
                                                } else {
                                                    shouldJumpStep33 = false;
                                                    if (computedMetricNinth < workItemSeventh) {
                                                        StringUtils.assign(options, "Has Higher Score than Allowed In League Filter", 46);
                                                        shouldJumpStep33 = true;
                                                    }
                                                    if (shouldJumpStep33) {
                                                        shouldJumpStep34 = true;
                                                    }
                                                    if (!shouldJumpStep34) {
                                                        if ((workItemNext) < (workItemFifth)) {
                                                            StringUtils.assign(options, "Has More Plants than Allowed In Battlez Filter", 46);
                                                        }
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
                                    }
                                    if (!shouldJumpStep38) {
                                        if (!skipSectionStep22) {
                                            if (!skipSectionStep18) {
                                                if (!skipSectionStep14) {
                                                }
                                            }
                                        }
                                        if (!skipSectionStep22) {
                                            if (!skipSectionStep18) {
                                                if (!skipSectionStep14) {
                                                    workItem = (computedMetricTenth <= computedMetricSlot11) & ((workItemNext) >= (workItemFifth));
                                                }
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep38) {
                                    enterBranchStep40 = true;
                                    continue;
                                }
                                break;
                            }
                            if (enterBranchStep27 || (!skipSectionStep22)) {
                                enterBranchStep28 = Boolean(enterBranchStep27);
                                if (enterBranchStep28 || (!skipSectionStep18)) {
                                    enterBranchStep29 = Boolean(enterBranchStep28);
                                    if (enterBranchStep29 || (!skipSectionStep14)) {
                                        enterBranchStep30 = Boolean(enterBranchStep29);
                                        if (enterBranchStep30 || (workItemNext != 0)) {
                                            computedMetricEighth = localDataSeventh;
                                            if (computedMetricEighth != workItemNext) {
                                                workItemAlt = computedMetricEighth;
                                                do {
                                                    workItemAlt = workItemAlt - 32;
                                                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                                        Memory.release(Memory.readInt64(computedMetricEighth - 16));
                                                    }
                                                    computedMetricEighth = workItemAlt;
                                                } while (workItemNext != computedMetricEighth);
                                                result = localDataSixth;
                                                Memory.release(result);
                                                return workItem;
                                            }
                                            result = workItemNext;
                                            Memory.release(result);
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep22) {
                                if (!skipSectionStep18) {
                                    if (!skipSectionStep14) {
                                        return workItem;
                                    }
                                }
                            }
                            skipSectionStep22 = false;
                            if (!skipSectionStep18) {
                                if (!skipSectionStep14) {
                                    shouldJumpStep9 = false;
                                }
                            }
                            if (!skipSectionStep18) {
                                if (!skipSectionStep14) {
                                    if ((workItemExtra) > localDataNext) {
                                        StringUtils.assign(options, "Found Plant Level Beyond Maximum In League Filter", 49);
                                    } else {
                                        if ((workItemNext) <= localData) {
                                            shouldJumpStep9 = true;
                                        }
                                        if (!shouldJumpStep9) {
                                            StringUtils.assign(options, "Found Plant Mastery Beyond Maximum In League Filter", 51);
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep18) {
                                if (!skipSectionStep14) {
                                    skipSectionStep10 = Boolean(shouldJumpStep9);
                                }
                            }
                            shouldJumpStep86 = false;
                            if (!skipSectionStep18) {
                                shouldJumpStep85 = false;
                                if (!skipSectionStep14) {
                                    shouldJumpStep84 = false;
                                    if (!skipSectionStep10) {
                                        shouldJumpStep84 = true;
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
                                enterBranchStep87 = true;
                                continue;
                            }
                            break;
                        }
                        skipSectionStep18 = false;
                        if (!skipSectionStep14) {
                            if (!skipSectionStep10) {
                                Memory.writeUint8(Memory.readInt64(options, 16), 0);
                            }
                        }
                        if (!skipSectionStep14) {
                            if (!skipSectionStep10) {
                                Memory.writeInt64(options, 8, 0);
                            }
                        }
                        skipSectionStep14 = false;
                        if (!skipSectionStep10) {
                            Engine.executeHelperVariant46(options, 0);
                        }
                        if (!skipSectionStep10) {
                            Memory.writeInt64(options, 16, localDataAlt);
                        }
                        if (!skipSectionStep10) {
                            Memory.writeBlock128(options, Memory.readBlock128(entityWeakRefAlt));
                        }
                        if (!skipSectionStep10) {
                            workItemSixth = 1;
                        }
                        shouldJumpStep66 = false;
                        if (!skipSectionStep10) {
                            if ((localDataAux & 1) != 0) {
                                shouldJumpStep66 = true;
                            }
                        }
                        if (shouldJumpStep66) {
                            enterBranchStep72 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep80) {
                        shouldJumpStep81 = true;
                        break;
                    }
                    shouldJumpStep52 = false;
                    if (!skipSectionStep10) {
                        shouldJumpStep52 = true;
                    }
                    if (shouldJumpStep52) {
                        enterBranchStep56 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep81) {
                    shouldJumpStep82 = true;
                    break;
                }
                if (shouldJumpStep64) {
                    shouldJumpStep65 = true;
                    break;
                }
                skipSectionStep10 = false;
                workItemSixth = Memory.readInt64(JoustGameModule.staticDescriptorSecondary);
                if (workItemSixth == 0) {
                    allocatedBufferNext = Memory.allocate(64);
                    Memory.writeInt64(JoustGameModule.staticDescriptorSecondary, allocatedBufferNext);
                    Memory.writeInt64(allocatedBufferNext, 24, 0);
                    Memory.writeInt64(allocatedBufferNext, 32, 0);
                    Memory.writeInt64(allocatedBufferNext, typeDirectory);
                    Memory.writeInt64((allocatedBufferNext + 16), 0);
                    Memory.writeInt64(allocatedBufferNext, 8, (allocatedBufferNext + 16));
                    Memory.writeInt64(allocatedBufferNext, 40, 0);
                    Memory.writeInt64(allocatedBufferNext, 48, 0);
                    Memory.writeUint8(allocatedBufferNext, 56, 0);
                    Memory.writeInt32(allocatedBufferNext, 60, -1);
                    workItemSixth = allocatedBufferNext;
                }
                queryResultSlot11 = Engine.executeHelperVariant28((workItemSixth + 8), localDataAux);
                workItemSeventh = queryResultSlot11;
                if ((workItemSixth + 16) != workItemSeventh) {
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, (workItemSeventh + 56));
                } else {
                    WeakRef.initEmpty(entityWeakRefNext);
                }
                isMatchAlt = WeakRef.isValid(entityWeakRefNext);
                shouldJumpSecond = false;
                shouldJumpFifth = false;
                stepGuardThird: {
                    shouldJumpFirst = false;
                    shouldJumpFourth = false;
                    if ((isMatchAlt & 1) != 0) {
                        queryResultNext = Engine.executeHelperVariant682();
                        Engine.executeHelperVariant684(queryResultNext, localDataAux, entityWeakRef);
                        isMatch = WeakRef.isValid(entityWeakRef);
                        if ((isMatch & 1) == 0) {
                            StringUtils.assign(options, "Leveling Stats Are Invalid", 26);
                            workItemSixth = 1;
                            WeakRef.clear(entityWeakRef);
                            break stepGuardThird;
                        }
                        queryResultAlt = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResultAlt, entityWeakRef, entityWeakRefAlt);
                        isMatchNext = WeakRef.isNull(entityWeakRefAlt);
                        workItemSixth = queryResultAlt;
                        if ((isMatchNext & 1) != 0) {
                            shouldJumpFourth = true;
                        }
                        if (!shouldJumpFourth) {
                            queryResultAux = WeakRef.getTableId(entityWeakRefAlt);
                            queryResultSlot12 = ObjectIdManager.getTable(workItemSixth, queryResultAux);
                            result = queryResultSlot12;
                            if (result == 0) {
                                shouldJumpFourth = true;
                            }
                            if (!shouldJumpFourth) {
                                queryResultSlot13 = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                                workItemSixth = queryResultSlot13;
                                shouldJumpFirst = true;
                            }
                        }
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                    if (!shouldJumpFifth) {
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            Engine.executeHelperVariant118("Found Invalid Plant Type ", localDataAux, entityWeakRefAlt);
                            if (((Memory.readUint8(options)) & 1) == 0) {
                                Memory.writeUint16(options, 0);
                            } else {
                                Memory.writeUint8(Memory.readInt64(options, 16), 0);
                                Memory.writeInt64(options, 8, 0);
                            }
                            Engine.executeHelperVariant46(options, 0);
                            Memory.writeInt64(options, 16, localDataAlt);
                            Memory.writeBlock128(options, Memory.readBlock128(entityWeakRefAlt));
                            workItemSixth = 1;
                        }
                    }
                }
                skipSectionSixth = Boolean(shouldJumpFifth);
                if (!skipSectionSixth) {
                    skipSectionThird = Boolean(shouldJumpSecond);
                }
                shouldJumpStep55 = false;
                shouldJumpStep69 = false;
                repeatStep8: while (true) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            WeakRef.clear(entityWeakRefNext);
                        }
                    }
                    shouldJumpStep68 = false;
                    if (!skipSectionSixth) {
                        shouldJumpStep67 = false;
                        if (!skipSectionThird) {
                            if ((localDataAux & 1) != 0) {
                                shouldJumpStep67 = true;
                            }
                        }
                        if (shouldJumpStep67) {
                            shouldJumpStep68 = true;
                        }
                    }
                    if (shouldJumpStep68) {
                        shouldJumpStep69 = true;
                        break;
                    }
                    shouldJumpStep54 = false;
                    if (!skipSectionSixth) {
                        shouldJumpStep53 = false;
                        if (!skipSectionThird) {
                            shouldJumpStep53 = true;
                        }
                        if (shouldJumpStep53) {
                            shouldJumpStep54 = true;
                        }
                    }
                    if (shouldJumpStep54) {
                        shouldJumpStep55 = true;
                        break;
                    }
                    skipSectionSixth = false;
                    if (!skipSectionThird) {
                        workItemSixth = 0;
                    }
                    skipSectionThird = false;
                    WeakRef.clear(entityWeakRefAlt);
                    queryResultSlot14 = Engine.executeHelperVariant156(workItemSixth);
                    shouldJumpSeventh = false;
                    if ((workItemExtra) < queryResultSlot14) {
                        workItemSixth = 0;
                        computedMetricTenth = computedMetricTenth + workItemExtra;
                        computedMetricSlot11 = computedMetricSlot11 + workItemNext;
                    } else {
                        StringUtils.assign(options, "Plant Level Beyond Maximum In Plant Data", 40);
                        workItemSixth = 1;
                        WeakRef.clear(entityWeakRef);
                        shouldJumpSeventh = true;
                    }
                    if (shouldJumpSeventh) {
                        continue repeatStep8;
                    }
                    WeakRef.clear(entityWeakRef);
                    continue repeatStep8;
                    break;
                }
                if (shouldJumpStep69) {
                    enterBranchStep70 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep82) {
                shouldJumpStep83 = true;
                break;
            }
            if (shouldJumpStep55) {
                enterBranchStep57 = true;
                continue;
            }
            break;
        }
    }

    static processJoustGameModuleStepVariant11() {
        let queryResultNext = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let queryResult = 0;
        let workItem = 0, workItemNext = 0;
        workItem = Memory.readInt64(JoustGameModule.staticDescriptorPrimary);
        shouldJumpFirst = false;
        if (workItem != 0) {
            workItemNext = Memory.readInt64(workItem, 544);
            if (workItemNext != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                return -1;
            }
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        if (!enterBranchSecond) {
            Memory.allocate(584);
            Engine.executeHelperVariant217();
            workItemNext = Memory.readInt64((Memory.readInt64(JoustGameModule.staticDescriptorPrimary)) + 544);
        }
        if (enterBranchSecond || (workItemNext != 0)) {
            queryResult = Engine.executeHelperVariant472();
            queryResultNext = JoustGameModule.processJoustGameModuleStepVariant23(queryResult, workItemNext);
            if (queryResultNext != 0) {
                workItem = Memory.readInt64(JoustGameModule.staticDescriptorPrimary);
                if (workItem == 0) {
                    Memory.allocate(584);
                    Engine.executeHelperVariant217();
                    workItem = Memory.readInt64(JoustGameModule.staticDescriptorPrimary);
                }
                return workItem.velocityZ;
            }
        }
        return -1;
    }

    static processJoustLevelSeedValidation(zombie) {
        let queryResultAlt = 0, workItemEighth = 0, queryResultAux = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = Engine.executeHelperVariant143(zombie);
        let queryResultNext = Engine.executeHelperVariant144(queryResult, "JoustLevelSeedValidation");
        workItemFifth = queryResultNext;
        if (((workItemFifth) & 1) != 0) {
            if (Memory.readInt64(JoustGameModule.staticDescriptorPrimary) == 0) {
                Memory.allocate(584);
                Engine.executeHelperVariant217();
            }
            queryResultAlt = JoustGameModule.processJoustGameModuleStepVariant20();
            Engine.executeHelperVariant138(computedMetric);
            workItemEighth = (((Memory.readUint8(queryResultAlt, 40)) & 1) == 0) ? ((Memory.readUint8(queryResultAlt, 40)) >> 1) : Memory.readInt64(queryResultAlt, 48);
            workItemNext = workItemEighth;
            workItemAlt = queryResultAlt + 40;
            workItemAux = Memory.readUint8(queryResultAlt, 40);
            workItemExtra = (Memory.readUint8(queryResultAlt, 40)) >> 1;
            workItemFifth = queryResultAlt;
            workItemSixth = localData;
            workItemSeventh = computedMetric;
            if (workItemNext == (((workItemSixth & 1) == 0) ? (workItemSixth >> 1) : localDataNext)) {
                workItem = (((workItemSixth) & 1) == 0) ? (workItemSeventh | 1) : workItemFifth;
                if (((workItemAux) & 1) == 0) {
                    if (workItemNext == 0) {
                        if (((workItemSixth) & 1) != 0) {
                        Memory.release(workItemFifth);
                        }
                        return 1;
                    }
                    workItemAlt = workItemAlt + 1;
                    workItemAux = -workItemExtra;
                    do {
                        if ((Memory.readUint8(workItemAlt)) != (Memory.readUint8(workItem))) {
                            StringUtils.assign(zombie, "Level Seed Mismatch", 19);
                            return 0;
                        }
                        workItem = workItem + 1;
                        workItemAlt = workItemAlt + 1;
                        workItemAux = workItemAux + 1;
                    } while (workItemAux != 0);
                    if (((workItemSixth) & 1) != 0) {
                    Memory.release(workItemFifth);
                    }
                    return 1;
                }
                if (workItemNext == 0) {
                    if (((workItemSixth) & 1) != 0) {
                    Memory.release(workItemFifth);
                    }
                    return 1;
                }
                queryResultAux = Memory.compare();
                if (queryResultAux == 0) {
                    if (((workItemSixth) & 1) != 0) {
                    Memory.release(workItemFifth);
                    }
                    return 1;
                }
            }
            StringUtils.assign(zombie, "Level Seed Mismatch", 19);
            return 0;
        }
        return 1;
        if (((workItemSixth) & 1) != 0) {
            Memory.release(workItemFifth);
        }
        return 1;
    }

    static processJoustGameModuleStepVariant12(zombie) {
        return JoustGameModule.processJoustGameModuleStepVariant11(zombie);
    }

    static processJoustGameModuleStepVariant13() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, workItemAlt = 0;
        let queryResult = JoustGameModule.processJoustGameModuleStepSeventh();
        if ((queryResult & 1) != 0) {
            queryResultNext = JoustGameModule.processJoustGameModuleStepFifth();
            workItemNext = queryResultNext;
            timeMgr = TimeManager.getInstance();
            queryResultAlt = Engine.executeHelperVariant506(timeMgr);
            JoustGameModule.processJoustGameModuleStepVariant32((workItemNext.prevPositionX + queryResultAlt), (workItemNext.prevPositionX + queryResultAlt), queryResultAlt);
            queryResultAux = Engine.executeHelperVariant258(engine.messageRouter, JoustGameModule.staticDescriptorPrimary);
            result = queryResultAux;
            timeMgr = 1;
            workItem = Memory.readInt64(JoustGameModule.staticDescriptorSecondary);
            if (workItem == 0) {
            Memory.allocate(584);
            queryResultExtra = Engine.executeHelperVariant217();
            result = queryResultExtra;
            workItem = Memory.readInt64(workItemAlt, 2352);
            }
            Memory.writeUint8(workItem, 492, (timeMgr));
            return result;
        }
        let queryResultFifth = Engine.executeHelperVariant212();
        let queryResultSixth = JoustGameModule.processJoustGameModuleStepVariant28(queryResultFifth, 1);
        result = queryResultSixth;
        timeMgr = 0;
        workItem = Memory.readInt64(JoustGameModule.staticDescriptorSecondary);
        if (workItem == 0) {
            Memory.allocate(584);
            queryResultExtra = Engine.executeHelperVariant217();
            result = queryResultExtra;
            workItem = Memory.readInt64(workItemAlt, 2352);
        }
        Memory.writeUint8(workItem, 492, (timeMgr));
        return result;
    }

    static processJoustGameModuleStepVariant14(outResult) {
        let queryResultExtra = 0, queryResultFifth = 0, allocatedBuffer = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        workItemNext = Memory.readInt64(JoustGameModule.staticDescriptorPrimary);
        workItemAlt = outResult;
        if (workItemNext == 0) {
            Memory.allocate(584);
            Engine.executeHelperVariant217();
            workItemNext = Memory.readInt64(workItemExtra, 2352);
        }
        let queryResult = Engine.executeHelperVariant472();
        let queryResultNext = JoustGameModule.processJoustGameModuleStepVariant23(queryResult, Memory.readInt64(workItemNext, 544));
        let queryResultAlt = JoustGameModule.processJoustGameModuleStepVariant25(queryResultNext + 64);
        let queryResultAux = JoustGameModule.processJoustGameModuleStepVariant15(computedMetric);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let workItemFifth = ((((localData & 1) == 0) ? (localData >> 1) : localDataAlt) == 0) ? (queryResultAlt + 40) : computedMetric;
        Memory.writeInt64(outResult, 0);
        result = queryResultAux;
        workItem = localData;
        workItemNext = workItemFifth;
        if (((Memory.readUint8(workItemNext)) & 1) == 0) {
            Memory.writeInt64(outResult, 16, Memory.readInt64(workItemNext, 16));
            Memory.writeBlock128(outResult, Memory.readBlock128(workItemNext));
            if (((workItem) & 1) != 0) {
                queryResultExtra = Memory.release(localDataNext);
                result = queryResultExtra;
            }
            return result;
        }
        workItemAux = Memory.readInt64(workItemNext, 8);
        if (workItemAux < -16) {
            workItemExtra = Memory.readInt64(workItemNext, 16);
            if (workItemAux < 23) {
                Memory.writeUint8(outResult, (workItemAux << 1));
                workItemAlt = outResult + 1;
                if (workItemAux != 0) {
                    queryResultFifth = Memory.copy(workItemAlt, workItemExtra, workItemAux);
                    result = queryResultFifth;
                    Memory.writeUint8(workItemAlt + workItemAux, 0);
                    if ((localData & 1) != 0) {
                    queryResultExtra = Memory.release(localDataNext);
                    return queryResultExtra;
                    }
                    return result;
                }
                Memory.writeUint8(workItemAlt + workItemAux, 0);
                if ((localData & 1) != 0) {
                queryResultExtra = Memory.release(localDataNext);
                return queryResultExtra;
                }
                return result;
            }
            allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
            Memory.writeInt64(outResult, 8, workItemAux);
            Memory.writeInt64(outResult, 16, allocatedBuffer);
            Memory.writeInt64(outResult, (((workItemAux + 16) & 18446744073709551600) | 1));
            workItemAlt = allocatedBuffer;
            queryResultFifth = Memory.copy(workItemAlt, workItemExtra, workItemAux);
            result = queryResultFifth;
            Memory.writeUint8(workItemAlt + workItemAux, 0);
            if ((localData & 1) != 0) {
                queryResultExtra = Memory.release(localDataNext);
                return queryResultExtra;
            }
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    static processJoustGameModuleStepVariant15(zombie, outResult) {
        let queryResult = 0, queryResultNext = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = zombie;
        workItem = Memory.readInt64(JoustGameModule.staticDescriptorPrimary);
        workItemNext = outResult;
        if (workItem == 0) {
            Memory.allocate(584);
            queryResult = Engine.executeHelperVariant217();
            result = queryResult;
            workItem = Memory.readInt64(workItemAux, 2352);
        }
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        stepGuard: {
            if (((workItem.activeStateId) & 1) == 0) {
                Memory.writeInt64(outResult, 16, Memory.readInt64((workItem + 336) + 16));
                Memory.writeBlock128(outResult, Memory.readBlock128(workItem + 336));
            } else {
                workItemAlt = workItem.stateElapsedTime;
                if (workItemAlt >= -16) break stepGuard;
                workItemAux = workItem.animRigWeakRef;
                if (workItemAlt < 23) {
                    Memory.writeUint8(outResult, (workItemAlt << 1));
                    workItemNext = outResult + 1;
                    if (workItemAlt != 0) {
                        queryResultNext = Memory.copy(workItemNext, workItemAux, workItemAlt);
                        result = queryResultNext;
                        Memory.writeUint8(workItemNext + workItemAlt, 0);
                        return result;
                    }
                    Memory.writeUint8(workItemNext + workItemAlt, 0);
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                Memory.writeInt64(outResult, 8, workItemAlt);
                Memory.writeInt64(outResult, 16, allocatedBuffer);
                Memory.writeInt64(outResult, (((workItemAlt + 16) & 18446744073709551600) | 1));
                workItemNext = allocatedBuffer;
                queryResultNext = Memory.copy(workItemNext, workItemAux, workItemAlt);
                result = queryResultNext;
                Memory.writeUint8(workItemNext + workItemAlt, 0);
            }
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    static processJoustGameModuleStepVariant16() {
        let queryResultNext = 0, allocatedBuffer = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localDataAlt = 0;
        localDataNext = 0;
        localData = 10;
        let queryResult = JoustGameModule.processJoustGameModuleStepVariant17(computedMetric);
        workItemAlt = computedMetric;
        if ((queryResult & 1) != 0) {
            queryResultNext = JoustGameModule.processJoustGameModuleStepVariant18(computedMetric);
            workItemNext = queryResultNext;
        } else {
            workItemNext = 1;
        }
        workItem = Memory.readInt64(JoustGameModule.staticDescriptorPrimary);
        if (workItem == 0) {
            allocatedBuffer = Memory.allocate(584);
            Engine.executeHelperVariant217(allocatedBuffer);
            workItem = Memory.readInt64(workItemAux, 2352);
        }
        result = workItem + 360;
        if (result != computedMetric) {
            StringUtils.assign(result, (((localData & 1) == 0) ? (workItemAlt | 1) : localDataNext), (((localData & 1) == 0) ? (localData >> 1) : localDataAlt));
        }
        return (workItemNext) & 1;
    }

    static processJoustGameModuleStepVariant17(zombie) {
        let queryResultAlt = 0;
        let enterBranchFirst = false;
        let queryResult = 0, queryResultNext = 0;
        let workItem = 0, workItemNext = 0;
        let localData = 0;
        workItem = Memory.readInt64(JoustGameModule.staticDescriptorPrimary);
        workItemNext = zombie;
        enterBranchFirst = false;
        while (true) {
            if (enterBranchFirst || (workItem != 0)) {
                if (!enterBranchFirst) {
                    if ((Memory.readUint8(workItem, 120)) == 0) {
                        StringUtils.assign(zombie, "No Current Match", 16);
                        workItemNext = 0;
                        return (workItemNext) & 1;
                    }
                }
                enterBranchFirst = false;
                if (workItem == 0) {
                    Memory.allocate(584);
                    Engine.executeHelperVariant217();
                    workItem = Memory.readInt64(JoustGameModule.staticDescriptorPrimary);
                }
                queryResult = JoustGameModule.processJoustGameModuleStepVariant20(workItem);
                if (queryResult == 0) {
                    StringUtils.assign(zombie, "No Current Match", 16);
                    workItemNext = 0;
                    return (workItemNext) & 1;
                }
                queryResultNext = JoustGameModule.processJoustLevelSeedValidation(zombie);
                JoustGameModule.processJoustGameModuleStepVariant19(localData);
                queryResultAlt = JoustGameModule.processJoustGameModuleStepTertiary(localData, zombie);
                Sexy_Buffer.prototype.getRtClass.call(localData);
                workItemNext = queryResultNext & queryResultAlt;
                return (workItemNext) & 1;
            }
            Memory.allocate(584);
            Engine.executeHelperVariant217();
            workItem = Memory.readInt64(JoustGameModule.staticDescriptorPrimary);
            if ((Memory.readUint8(workItem, 120)) != 0) {
                enterBranchFirst = true;
                continue;
            }
            break;
        }
        StringUtils.assign(zombie, "No Current Match", 16);
        workItemNext = 0;
        return (workItemNext) & 1;
    }

    static processJoustGameModuleStepVariant18(zombie) {
        let allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        JoustGameModule.processJoustGameModuleStepVariant19(zombie, localDataFifth);
        let queryResult = JoustGameModule.processJoustGameModuleStepTertiary(localDataFifth, zombie);
        workItem = zombie;
        stepGuard: {
            if ((queryResult & 1) != 0) {
                if (Memory.readInt64(JoustGameModule.staticDescriptorPrimary) == 0) {
                    allocatedBuffer = Memory.allocate(64);
                    Memory.writeInt64((allocatedBuffer + 16), 0);
                    Memory.writeInt64(allocatedBuffer, CheatManager.ClassDescriptor);
                    Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
                    Memory.writeInt64((allocatedBuffer + 40), 0);
                    Memory.writeInt64(workItemNext, 208, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, 48, 0);
                    Memory.writeInt32(allocatedBuffer, 56, 1);
                    Memory.writeInt64(allocatedBuffer, 24, 0);
                    Memory.writeInt64(allocatedBuffer, 32, (allocatedBuffer + 40));
                    Memory.writeUint8(allocatedBuffer, 60, 0);
                }
                Memory.writeBlock128(localDataNext, 0.0);
                Memory.writeBlock128(localData, 0.0);
                Memory.writeBlock128(localDataSixth, 0.0);
                Memory.writeFloat64(localDataAlt, simd_splat_imm(4294967295));
                Memory.writeBlock128(localDataExtra, 0.0);
                localDataAux = 0;
                JoustGameModule.processJoustGameModuleStepSecondary(localDataSixth, localDataFifth);
                JoustGameModule.processJoustGameModuleStepFourth(localDataSixth);
                queryResultNext = JoustGameModule.processJoustGameModuleStep(localDataSixth, 1);
                result = queryResultNext;
                workItemNext = localDataSixth;
                if (result == 0) break stepGuard;
                computedMetric = Memory.readFloat32(result, 4);
                if (computedMetric <= 0.0) break stepGuard;
                queryResultAlt = JoustGameModule.processJoustGameModuleStepVariant11();
                queryResultAux = JoustGameModule.processJoustGameModuleStepVariant10((workItemNext + 72), computedMetric, queryResultAlt, zombie);
                queryResultExtra = JoustGameModule.processJoustLevelSeedValidation(zombie);
                result = localDataAux;
                workItem = (queryResultAux | queryResultExtra) ^ 1;
                if (result != 0) {
                    localDataExtra = result;
                    Memory.release(result);
                    result = localDataSixth;
                    if (result != 0) {
                    Memory.release(result);
                    }
                    Sexy_Buffer.prototype.getRtClass.call(localDataFifth);
                    return (workItem) & 1;
                }
                result = localDataSixth;
                if (result != 0) {
                Memory.release(result);
                }
                Sexy_Buffer.prototype.getRtClass.call(localDataFifth);
                return (workItem) & 1;
            }
            workItem = 1;
            Sexy_Buffer.prototype.getRtClass.call(localDataFifth);
            return (workItem) & 1;
        }
        result = localDataAux;
        workItem = 1;
        if (result != 0) {
            localDataExtra = result;
            Memory.release(result);
        }
        result = localDataSixth;
        if (result != 0) {
            Memory.release(result);
        }
        Sexy_Buffer.prototype.getRtClass.call(localDataFifth);
        return (workItem) & 1;
    }

    static processJoustGameModuleStepVariant19(outResult) {
        let computedMetric = 0;
        if (Memory.readInt64(JoustGameModule.staticDescriptorPrimary) == 0) {
            Memory.allocate(584);
            Engine.executeHelperVariant217();
        }
        let queryResult = JoustGameModule.processJoustGameModuleStepVariant20();
        Engine.executeHelperVariant783(outResult);
        Engine.executeHelperVariant769(computedMetric);
        let queryResultNext = Engine.executeHelperVariant770(computedMetric, outResult, (queryResult + 104));
        return queryResultNext;
    }

    static processJoustGameModuleStepVariant20(zombie) {
        return ((Memory.readUint8(zombie, 120)) == 0) ? 0 : (zombie + 128);
    }

    static processJoustGameModuleStepVariant21(zombie, outResult) {
        let queryResultNext = 0, queryResultAlt = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = Engine.executeHelperVariant725("[TimeLimit %f]\n", (Memory.readFloat32(zombie, 124)), outResult);
        result = queryResult;
        workItemNext = Memory.readInt64(zombie, 208);
        workItemAlt = Memory.readInt64(zombie, 216);
        if (workItemNext != workItemAlt) {
            workItem = "[League <= %d] [ZombieLevel +%d] [TimerLimit +%d]\n";
            workItemAux = computedMetric | 1;
            do {
                Engine.executeHelperVariant725(workItem, Memory.readInt32(workItemNext), Memory.readInt32(workItemNext, 4), Memory.readInt32(workItemNext, 8), computedMetric);
                queryResultNext = Engine.executeHelperVariant69(outResult, (((localData & 1) == 0) ? workItemAux : localDataNext), (((localData & 1) == 0) ? (localData >> 1) : localDataAlt));
                result = queryResultNext;
                if ((localData & 1) != 0) {
                    queryResultAlt = Memory.release(localDataNext);
                    result = queryResultAlt;
                }
                workItemNext = workItemNext + 12;
            } while (workItemNext != workItemAlt);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("JoustGameModule", 64);
        }
    }

    static processElectricPeaProjectileStep(zombie) {
        let result = 0, entityWeakRef = 0, workItem = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie);
        if (Memory.readInt64(result) != 0) {
            entityWeakRef = Memory.readInt64(zombie, 8);
            if (entityWeakRef == workItem) {
                result = workItem;
                Memory.writeInt64(zombie, 8, workItem);
                return Memory.release(result);
            }
            do {
                WeakRef.clear(entityWeakRef - 8);
                entityWeakRef = entityWeakRef - 8;
            } while (workItem != entityWeakRef);
            result = Memory.readInt64(zombie);
            Memory.writeInt64(zombie, 8, workItem);
            return Memory.release(result);
        }
        return result;
    }

    static processJoustGameModuleStepVariant22(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let queryResult = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        result = zombie;
        if ((Memory.readInt32(result, 224)) != 13) {
            workItemFifth = result + 1208;
            workItemSixth = Memory.readInt64(result, 1200);
            do {
                shouldJumpThird = false;
                if (workItemSixth != workItemFifth) {
                    queryResult = (workItemSixth.positionZ).handleVirtualGameObjectStep(target);
                    if ((queryResult & 1) != 0) {
                        return workItemSixth.gridCol;
                    }
                    workItemAux = Memory.readInt64(workItemSixth, 8);
                    shouldJumpFirst = false;
                    if (workItemAux != 0) {
                        do {
                            workItem = workItemAux;
                            workItemAux = Memory.readInt64(workItemAux);
                            workItemSixth = workItem;
                        } while (workItemSixth != 0);
                        shouldJumpFirst = true;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        workItemAux = workItemSixth + 16;
                        workItemExtra = Memory.readInt64(workItemSixth, 16);
                        shouldJumpSecond = false;
                        if (Memory.readInt64(Memory.readInt64(workItemAux)) == workItemSixth) {
                            workItemSixth = workItemExtra;
                            shouldJumpSecond = true;
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            do {
                                workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemAux) + 16)) != Memory.readInt64(workItemAux);
                                workItemAlt = workItemAux;
                                workItemAux = Memory.readInt64(workItemAux) + 16;
                                workItemSixth = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                            } while (workItemNext);
                            shouldJumpThird = true;
                        }
                    }
                }
            } while (shouldJumpThird);
        }
        return 0;
    }

    static processCowboyMinigameModuleStepVariant13() {
        return 0;
    }

    static processJoustGameModuleStepVariant23(zombie, target) {
        let shouldJumpFirst = false;
        let computedMetric = 0, workItem = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0;
        workItem = target;
        computedMetricNext = zombie.gridCol;
        computedMetricAlt = zombie.prevPositionX;
        if (computedMetricAlt != computedMetricNext) {
            computedMetricAux = computedMetricNext;
            do {
                shouldJumpFirst = false;
                if (Memory.readInt64(computedMetricAux) != workItem) {
                    computedMetricAux = computedMetricAux + 136;
                    if (computedMetricAlt != computedMetricAux) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        computedMetric = 0;
                        computedMetricAux = 0;
                        if (computedMetricNext != computedMetricAlt) {
                            computedMetric = computedMetricNext + (computedMetricAux * 136);
                        }
                        return computedMetric;
                    }
                }
            } while (shouldJumpFirst);
            computedMetricAux = ((computedMetricAux - computedMetricNext) >> 3) * 17361641481138401521;
            if ((computedMetricAux & BitUtils.bitMask(31)) == 0) {
                computedMetricAux = computedMetricAux;
                return computedMetricNext + (computedMetricAux * 136);
            }
        }
        computedMetric = 0;
        computedMetricAux = 0;
        if (computedMetricNext != computedMetricAlt) {
            computedMetric = computedMetricNext + (computedMetricAux * 136);
        }
        return computedMetric;
    }

    static processJoustGameModuleStepVariant24(zombie, target, context, outResult) {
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
        localDataNext = JoustGameModule.staticDescriptorPrimary;
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
    }

    static processJoustGameModuleStepVariant25(zombie) {
        let allocatedBuffer = 0, computedMetric = 0;
        let resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0;
        resolvedEntity = Memory.readInt64(JoustGameModule.staticDescriptorPrimary);
        workItem = zombie;
        if (resolvedEntity == 0) {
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
            resolvedEntity = allocatedBuffer;
        }
        Engine.executeHelperVariant714(zombie, computedMetric);
        let queryResult = WeakRef.fromObject();
        let queryResultNext = Engine.executeHelperVariant730(queryResult, (((localData & 1) == 0) ? (computedMetric | 4) : workItemAlt));
        localDataNext = queryResultNext;
        let queryResultAlt = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAlt, queryResultNext);
        let queryResultAux = WeakRef.fromObject();
        let queryResultExtra = WeakRef.equals(queryResultAux, queryResultNext);
        localDataAlt = queryResultExtra;
        JoustGameModule.processJoustGameModuleStepVariant26(resolvedEntity, 111, localDataNext, entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultFifth = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultFifth, localDataNext);
        localDataAlt = JoustGameModule.staticDescriptorSecondary;
        return resolvedEntity;
    }

    static processJoustGameModuleStepVariant26(zombie, target, context, outResult) {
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
        localDataNext = JoustGameModule.staticDescriptorPrimary;
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
    }

    static processJoustGameModuleStepVariant27(zombie) {
        return zombie.teamFlags;
    }

    static processJoustGameModuleStepVariant28(zombie, target) {
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = ((zombie.hasCustomAnimRig) < target) ? (zombie.hasCustomAnimRig) : target;
        Memory.writeInt32(zombie, 304, ((zombie.hasCustomAnimRig) - computedMetric));
        let queryResult = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot126);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = Memory.readInt64(queryResult);
        workItemAux = computedMetric;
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
        if (Memory.readInt64(JoustGameModule.staticDescriptorPrimary) == 0) {
            Memory.allocate(232);
            Engine.executeHelperVariant309();
        }
        return Engine.executeHelperVariant310();
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LevelRecordingBaseSubsystem", 24);
        }
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(JoustGameModule.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(JoustGameModule.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(JoustGameModule.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3024, rtClassNext);
                rtClassAlt = GameSubSystem.getStaticClass();
                rtClassNext.initializeRtClass("LevelRecordingBaseSubsystem", rtClassAlt, LevelRecordingBaseSubsystem.createInstance);
                JoustGameModule.registerReflectionVariant2();
                workItem = Memory.readInt64(workItemAux, 3024);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "LevelRecordSubsystem", workItem, LevelRecordSubsystem.createInstance);
            JoustGameModule.registerReflectionVariant3();
            result = Memory.readInt64(JoustGameModule.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LevelReplayEvent::EventType", 8);
        }
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(JoustGameModule.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(JoustGameModule.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(JoustGameModule.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3024, rtClassNext);
                rtClassAlt = GameSubSystem.getStaticClass();
                rtClassNext.initializeRtClass("LevelRecordingBaseSubsystem", rtClassAlt, LevelRecordingBaseSubsystem.createInstance);
                JoustGameModule.registerReflectionVariant2();
                workItem = Memory.readInt64(workItemAux, 3024);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "LevelReplaySubsystem", workItem, LevelReplaySubsystem.createInstance);
            JoustGameModule.registerReflectionVariant4();
            result = Memory.readInt64(JoustGameModule.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LevelReplaySubsystem", 56);
        }
    }

    static processJoustGameModuleStepVariant29(zombie) {
        return zombie.onScaleOrStateChanged();
    }

    static getStaticClassVariant3() {
        if (!MimicPlayerReplaySubsystem._cachedRtClass) {
            MimicPlayerReplaySubsystem._cachedRtClass = RtClass.create("MimicPlayerReplaySubsystem", LevelModule.getStaticClass());
            MimicPlayerReplaySubsystem.registerReflection();
        }
        return MimicPlayerReplaySubsystem._cachedRtClass;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("MimicPlayerReplaySubsystem", 56);
        }
    }

    static registerReflectionVariant6() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DataDrivenLevelReplaySubsystem", 160);
        }
    }

    static getStaticClassVariant4() {
        let rtClass = 0, rtClassNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(JoustGameModule.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(JoustGameModule.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(JoustGameModule.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3056, rtClassNext);
                queryResult = JoustGameModule.getStaticClassVariant2();
                rtClassNext.initializeRtClass("DataDrivenLevelReplaySubsystem", queryResult, DataDrivenLevelReplaySubsystem.createInstance);
                JoustGameModule.registerReflectionVariant6();
                workItem = Memory.readInt64(workItemAux, 3056);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "SavedLevelReplaySubsystem", workItem, SavedLevelReplaySubsystem.createInstance);
            JoustGameModule.registerReflectionVariant7();
            result = Memory.readInt64(JoustGameModule.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant7() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SavedLevelReplaySubsystem", 160);
        }
    }

    static getStaticClassVariant5() {
        let rtClass = 0, rtClassNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(JoustGameModule.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(JoustGameModule.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(JoustGameModule.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3056, rtClassNext);
                queryResult = JoustGameModule.getStaticClassVariant2();
                rtClassNext.initializeRtClass("DataDrivenLevelReplaySubsystem", queryResult, DataDrivenLevelReplaySubsystem.createInstance);
                JoustGameModule.registerReflectionVariant6();
                workItem = Memory.readInt64(workItemAux, 3056);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "GeneratedLevelReplaySubsystem", workItem, GeneratedLevelReplaySubsystem.createInstance);
            JoustGameModule.registerReflectionVariant8();
            result = Memory.readInt64(JoustGameModule.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant8() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GeneratedLevelReplaySubsystem", 192);
        }
    }

    static processJoustGameModuleStepVariant30() {
        let queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        Engine.executeHelperVariant674(localDataExtra);
        workItem = Memory.readInt64(JoustGameModule.staticDescriptorPrimary);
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
            workItemNext = allocatedBuffer + 128;
        }
        Engine.executeHelperVariant523(workItem, 96, localDataExtra, 0, 0);
        localDataAlt = 0;
        localDataAux = 0;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if ((localDataExtra & 1) == 0) {
                localDataAux = localDataFifth;
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(localDataExtra));
            } else {
                if (workItem >= -16) break stepGuard;
                shouldJumpFirst = false;
                if (workItem < 23) {
                    localDataAlt = workItem << 1;
                    workItemAlt = localDataAlt | 1;
                    if (workItem != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBufferNext = Memory.allocate((workItem + 16) & 18446744073709551600);
                    localDataAlt = ((workItem + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBufferNext;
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
                localData = 0;
                localDataNext = 0;
                queryResultAux = Engine.executeHelperVariant443(localDataSixth, localDataAlt, "No Vendor Id for this platform");
                result = queryResultAux;
                if ((localData & 1) == 0) {
                    if ((localDataAlt & 1) != 0) {
                        queryResult = Memory.release(localDataAux);
                        result = queryResult;
                        if ((localDataExtra & 1) != 0) {
                            queryResultNext = Memory.release(localDataFifth);
                            return queryResultNext;
                        }
                        return result;
                    }
                    if ((localDataExtra & 1) != 0) {
                        queryResultNext = Memory.release(localDataFifth);
                        result = queryResultNext;
                    }
                    return result;
                }
                queryResultAlt = Memory.release(localDataNext);
                result = queryResultAlt;
                if ((localDataAlt & 1) == 0) {
                    if ((localDataExtra & 1) != 0) {
                        queryResultNext = Memory.release(localDataFifth);
                        result = queryResultNext;
                    }
                    return result;
                }
                queryResult = Memory.release(localDataAux);
                result = queryResult;
                if ((localDataExtra & 1) != 0) {
                    queryResultNext = Memory.release(localDataFifth);
                    return queryResultNext;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError(localDataAlt);
    }

    static processJoustGameModuleStepVariant31() {
        let computedMetric = 0;
        let queryResult = Engine.executeHelperVariant673(0);
        computedMetric = queryResult;
        if (computedMetric != 0) {
            computedMetric = computedMetric.gridItemTypeRef;
        }
        return computedMetric;
    }

    static processJoustGameModuleStepVariant32(zombie) {
        let queryResult = Engine.executeHelperVariant673(1);
        Memory.writeInt64(queryResult, 272, zombie);
        return JoustGameModule.processJoustGameModuleStepVariant30();
    }

}
