/**
 * DangerRoomLevelIntro extends StandardLevelIntro
 * Hierarchy: DangerRoomLevelIntro -> StandardLevelIntro -> IntroModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class DangerRoomLevelIntro extends StandardLevelIntro {
    constructor() {
        super();
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!DangerRoomLevelIntro._cachedRtClass) {
            DangerRoomLevelIntro._cachedRtClass = RtClass.create("DangerRoomLevelIntro", StandardLevelIntro.getStaticClass());
            DangerRoomLevelIntro.registerReflection();
        }
        return DangerRoomLevelIntro._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = DangerRoomLevelIntro.ClassDescriptor;
        result = this.cachedHandle;
        if (result != 0) {
            result.destroyAndFree();
            this.cachedHandle = 0;
        }
        this.classDescriptor = StandardLevelIntro.ClassDescriptor;
        WeakRef.clear(this.bouncingArrowEffect);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0;
        this.classDescriptor = DangerRoomLevelIntro.ClassDescriptor;
        result = this.cachedHandle;
        if (result != 0) {
            result.destroyAndFree();
            this.cachedHandle = 0;
        }
        this.classDescriptor = StandardLevelIntro.ClassDescriptor;
        WeakRef.clear(this.bouncingArrowEffect);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let queryResultAlt = 0;
        let result = 0, workItem = 0, computedMetric = 0, computedMetricNext = 0;
        let localData = 0, localDataNext = 0, computedMetricAlt = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        super.handleVirtualGameObjectStep();
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, DangerRoomLevelIntro.staticDescriptorPrimary));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 488);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        if (Memory.readInt64(result, 488) != Memory.readInt64(result, 496)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricAlt + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricAlt + 8));
            Memory.writeInt64(workItem, 40, localDataAux);
            Memory.writeInt64(result, 488, (Memory.readInt64(result, 488) + 48));
        } else {
            Engine.executeHelperVariant45((result + 480), computedMetricAlt);
        }
        let queryResultNext = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, DangerRoomLevelIntro.staticDescriptorSecondary));
        localDataExtra = computedMetricNext + 16;
        result = queryResultNext;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultNext, 456);
        if (Memory.readInt64(result, 456) != Memory.readInt64(result, 464)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataExtra + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataExtra + 8));
            Memory.writeInt64(computedMetric, 40, localDataNext);
            Memory.writeInt64(result, 456, (Memory.readInt64(result, 456) + 48));
        } else {
            queryResultAlt = Engine.executeHelperVariant45((result + 448), localDataExtra);
            result = queryResultAlt;
        }
        return result;
    }

    configureStageEnvironment() {
        return 1;
    }

    handleVirtualDangerRoomLevelIntroStep() {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, timeMgr = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0;
        super.handleVirtualStandardLevelIntroStepSixth();
        result = Memory.readInt64(DangerRoomLevelIntro.staticDescriptorPrimary);
        if (result == 0) {
            Memory.allocate(232);
            Engine.executeHelperVariant309();
            result = Memory.readInt64(timeMgr, 4008);
        }
        let computedMetric = result.destroyAndFree();
        let queryResultExtra = Engine.executeHelperVariant656();
        Engine.executeHelperVariant548(computedMetric, localDataSlot12);
        let queryResultFifth = Engine.executeHelperVariant437(queryResultExtra, localDataSlot12);
        workItem = computedMetric;
        timeMgr = queryResultFifth;
        let queryResultSixth = Engine.executeHelperVariant656();
        let queryResultSeventh = DangerRoomLevelIntro.processTreasureYetiStep(queryResultSixth, timeMgr);
        Engine.executeHelperVariant710((queryResultSeventh + 56), localDataSlot11);
        let queryResultEighth = DangerRoomLevelIntro.processEightiesStageStepVariant9(workItem, localDataSlot11);
        DangerRoomLevelIntro.processEightiesStageStepFourth(localDataSlot12, queryResultEighth);
        entityWeakRef = Memory.readInt64(EngineGlobals.staticSlot12);
        shouldJumpSecond = false;
        shouldJumpFourth = false;
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpThird = false;
            if ((Memory.readInt32(entityWeakRef, 4928)) == 7) {
                Memory.writeInt32(entityWeakRef, 4928, 5);
                this.handleVirtualDangerRoomLevelIntroStepTertiary();
                if (this == 0) break stepGuard;
                entityWeakRef = localDataTenth;
                if (entityWeakRef == this) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    do {
                        WeakRef.clear(entityWeakRef - 8);
                        entityWeakRef = entityWeakRef - 16;
                    } while (this != entityWeakRef);
                    result = localDataNinth;
                }
            } else {
                allocatedBuffer = Memory.allocate(640);
                DangerRoomLevelIntro.processDangerRoom(allocatedBuffer);
                this.cachedHandle = allocatedBuffer;
                allocatedBuffer.isTargetableOnBoard(1);
                result = this.cachedHandle + 248;
                entityWeakRef = localDataSlot12;
                workItem = this.cachedHandle;
                if (result != entityWeakRef) {
                    StringUtils.assign(result, (((localDataSlot12 & 1) == 0) ? (entityWeakRef | 1) : localDataNext), (((localDataSlot12 & 1) == 0) ? (localDataSlot12 >> 1) : localData));
                    Memory.writeInt32(workItem, 280, localDataAux);
                    Memory.writeInt64(workItem, 272, localDataAlt);
                    Engine.executeHelperVariant168((workItem + 288), localDataExtra, localDataFifth);
                    Memory.writeInt64(workItem, 312, localDataSixth);
                    Memory.writeInt64((workItem + 318), localDataSeventh);
                    DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant22((workItem + 328), localDataNinth, localDataTenth);
                } else {
                    Memory.writeInt32(workItem, 280, localDataAux);
                    Memory.writeInt64(workItem, 272, localDataAlt);
                    Memory.writeInt64(workItem, 312, localDataSixth);
                    Memory.writeInt64((workItem + 318), localDataSeventh);
                }
                Memory.writeUint8(this.cachedHandle + 224, localDataEighth);
                Memory.writeUint8(this.cachedHandle + 226, (((Memory.readInt32((Memory.readInt64(engine.app)) + 2560)) | 1) == 3));
                entityWeakRef = this.cachedHandle;
                workItemNext = engine.app;
                if (((Memory.readInt32((Memory.readInt64(workItemNext)) + 2560)) | 1) == 3) {
                    queryResult = Engine.executeHelperVariant212();
                    workItem = queryResult;
                    timeMgr = TimeManager.getInstance();
                    DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant73(workItem, (timeMgr.positionX), timeMgr.positionX);
                    entityWeakRef = this.cachedHandle;
                }
                Memory.writeBlock128((entityWeakRef + 360), Memory.readBlock128(DangerRoomLevelIntro.staticDescriptorSecondary));
                Memory.writeInt64(entityWeakRef, 376, this);
                Memory.writeInt32(entityWeakRef, 384, 1);
                Memory.writeInt64(entityWeakRef, 392, DangerRoomLevelIntro.staticDescriptorTertiary);
                DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant46(this.cachedHandle);
                (Memory.readInt64((Memory.readInt64(workItemNext)) + 896)).handleVirtualGameObjectStepFourth(this.cachedHandle);
                (Memory.readInt64((Memory.readInt64(workItemNext)) + 896)).canSpawnWaveEntity(this.cachedHandle);
                Engine.executeHelperVariant238(Memory.readInt64(workItemNext));
                (Memory.readInt64((Memory.readInt64(workItemNext)) + 896)).onFlagWaveTriggered(this.cachedHandle);
                shouldJumpThird = true;
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.release(result);
                }
            }
        }
        result = localDataExtra;
        if (result != 0) {
            localDataFifth = result;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        if ((localDataSlot12 & 1) != 0) {
            queryResultAlt = Memory.release(localDataNext);
            result = queryResultAlt;
        }
        if ((localDataSlot11 & 1) != 0) {
            queryResultAux = Memory.release(localDataSlot13);
            result = queryResultAux;
        }
        return result;
    }

    handleVirtualDangerRoomLevelIntroStepSecondary() {
        let result = 0, workItem = 0, workItemNext = 0;
        (Memory.readInt64((Memory.readInt64(engine.app)) + 896)).handleVirtualGameObjectStepFifth(this.cachedHandle);
        let queryResult = (Memory.readInt64(engine.app)).getPlacementPriority(this.cachedHandle);
        this.cachedHandle = 0;
        result = queryResult;
        workItem = engine.app;
        workItemNext = Memory.readInt32(this.cachedHandle + 240);
        if (workItemNext != 2) {
            if ((workItemNext) != 1) {
                return result;
            }
            return this.handleVirtualDangerRoomLevelIntroStepTertiary();
        }
        return DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant29(Memory.readInt64((Memory.readInt64(workItem)) + 2472));
    }

    handleVirtualDangerRoomLevelIntroStepTertiary() {
        let queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        entityWeakRef = Memory.readInt64(DangerRoomLevelIntro.staticDescriptorPrimary);
        if (entityWeakRef == 0) {
            Memory.allocate(232);
            Engine.executeHelperVariant309();
            entityWeakRef = Memory.readInt64(workItemNext, 4008);
        }
        let queryResult = entityWeakRef.destroyAndFree();
        let queryResultNext = Engine.executeHelperVariant656();
        Engine.executeHelperVariant548(queryResult, localDataFifth);
        let queryResultAlt = Engine.executeHelperVariant437(queryResultNext, localDataFifth);
        workItem = queryResult;
        workItemNext = queryResultAlt;
        let queryResultAux = Engine.executeHelperVariant656();
        let queryResultExtra = DangerRoomLevelIntro.processTreasureYetiStep(queryResultAux, workItemNext);
        Engine.executeHelperVariant710((queryResultExtra + 56), localDataExtra);
        let queryResultFifth = DangerRoomLevelIntro.processEightiesStageStepVariant9(workItem, localDataExtra);
        DangerRoomLevelIntro.processEightiesStageStepFourth(localDataFifth, queryResultFifth);
        let queryResultSixth = DangerRoomLevelIntro.getSeedBankModule(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        DangerRoomLevelIntro.processSeedChooserFavoritesSecondary(queryResultSixth, (localDataFifth + 40), localDataFifth);
        this.handleVirtualStandardLevelIntroStepFifth(0);
        Engine.executeHelperVariant258(engine.messageRouter, DangerRoomLevelIntro.staticDescriptorSecondary);
        if (this != 0) {
            entityWeakRef = localDataAux;
            if (entityWeakRef != this) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 16;
                } while (this != entityWeakRef);
                result = localDataAlt;
            } else {
                result = this;
            }
            Memory.release(result);
        }
        result = localDataNext;
        if (result != 0) {
            queryResultSeventh = Memory.release(result);
            result = queryResultSeventh;
        }
        if ((localDataFifth & 1) != 0) {
            queryResultEighth = Memory.release(localData);
            result = queryResultEighth;
        }
        if ((localDataExtra & 1) != 0) {
            queryResultNinth = Memory.release(localDataSixth);
            result = queryResultNinth;
        }
        return result;
    }

    static processDangerRoomLevelIntroStep(zombie, target, context, options) {
        let entityWeakRef = {};
        let workItem = 0;
        let entityWeakRefNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, zombie);
        Engine.executeHelperVariant15(entityWeakRef, options, entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let queryResult = Engine.executeHelperVariant17(entityWeakRefNext, target, context);
        WeakRef.clear(entityWeakRefNext + 96);
        workItem = queryResult;
        if ((localDataExtra & 1) == 0) {
            if ((localDataAlt & 1) != 0) {
                Memory.release(localDataAux);
                if ((localData & 1) != 0) {
                Memory.release(localDataNext);
                WeakRef.clear((entityWeakRefNext + 8), entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                return workItem;
                }
                WeakRef.clear((entityWeakRefNext + 8), entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                return workItem;
            }
            if ((localData & 1) != 0) {
                Memory.release(localDataNext);
            }
            WeakRef.clear((entityWeakRefNext + 8), entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            return workItem;
        }
        Memory.release(localDataFifth);
        if ((localDataAlt & 1) == 0) {
            if ((localData & 1) != 0) {
            Memory.release(localDataNext);
            }
            WeakRef.clear((entityWeakRefNext + 8), entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            return workItem;
        }
        Memory.release(localDataAux);
        if ((localData & 1) != 0) {
            Memory.release(localDataNext);
            WeakRef.clear((entityWeakRefNext + 8), entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            return workItem;
        }
        WeakRef.clear((entityWeakRefNext + 8), entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        return workItem;
    }

    static playUiMenuBuyCoinsSound(zombie, target, context) {
        let queryResultNext = 0, computedMetric = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, skipSectionFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false;
        let workItem = 0, workItemNext = 0, entityWeakRef = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefNext = 0, localDataExtra = 0, entityWeakRefAlt = 0, localDataFifth = 0, entityWeakRefAux = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0;
        Engine.executeHelperVariant14(entityWeakRefAux);
        RtObjectIdMgr.getInstance(DangerRoomLevelIntro.staticDescriptorPrimary, entityWeakRefAlt);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.assign(entityWeakRefAux, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        RtObjectIdMgr.getInstance(DangerRoomLevelIntro.staticDescriptorSecondary, entityWeakRefAlt);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.assign((entityWeakRefAux + 8), entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        StringUtils.assign((entityWeakRefAux + 16), "Play_UI_Menu_Buy_Coins_Press", 28);
        StringUtils.assign((entityWeakRefAux + 40), "Play_UI_Menu_Buy_Coins_Release", 30, entityWeakRefAux);
        Engine.executeHelperVariant700("[", entityWeakRefNext);
        NativeRuntime.std_to_wstring(zombie, computedMetric);
        localDataAux = 0;
        localDataAlt = 0;
        let queryResult = StringUtils.wideLength(((localData & 1) == 0) ? (computedMetric | 4) : localDataNext);
        Engine.executeHelperVariant19(localDataAlt, (((localData & 1) == 0) ? (computedMetric | 4) : localDataNext), queryResult);
        Engine.executeHelperVariant703(entityWeakRefNext, "{", localDataAlt, entityWeakRefAlt);
        workItem = context;
        workItemNext = target;
        entityWeakRef = entityWeakRefAux + 8;
        workItemAlt = entityWeakRefAux + 72;
        if ((localDataTenth & 1) == 0) {
            localDataTenth = 0;
        } else {
            Memory.writeInt32(localDataSlot11, 0);
        }
        Engine.executeHelperVariant21(workItemAlt, 0);
        entityWeakRefAlt = 0;
        Memory.writeInt64(workItemAlt, 16, localDataFifth);
        Memory.writeBlock128(workItemAlt, Memory.readBlock128(entityWeakRefAlt));
        localDataFifth = 0;
        stepGuard: {
            shouldJumpFirst = false;
            enterBranchSecond = false;
            while (true) {
                enterBranchFifth = false;
                while (true) {
                    enterBranchStep10 = false;
                    while (true) {
                        if (enterBranchStep10 || (enterBranchFifth || (enterBranchSecond || ((localDataAlt & 1) == 0)))) {
                            enterBranchStep11 = Boolean(enterBranchStep10);
                            if (!enterBranchStep11) {
                                enterBranchSixth = Boolean(enterBranchFifth);
                                if (!enterBranchSixth) {
                                    enterBranchThird = Boolean(enterBranchSecond);
                                    if (!enterBranchThird) {
                                        if ((localData & 1) != 0) {
                                            shouldJumpFirst = true;
                                        }
                                    }
                                }
                            }
                            if (enterBranchStep11 || (enterBranchSixth || (enterBranchThird || (!shouldJumpFirst)))) {
                                if (!enterBranchStep11) {
                                    enterBranchSeventh = Boolean(enterBranchSixth);
                                    if (!enterBranchSeventh) {
                                        skipSectionFourth = Boolean(enterBranchThird);
                                    }
                                }
                                enterBranchStep10 = false;
                                if (enterBranchSeventh || (!skipSectionFourth)) {
                                    enterBranchEighth = Boolean(enterBranchSeventh);
                                    if (enterBranchEighth || ((entityWeakRefNext & 1) != 0)) {
                                        enterBranchFifth = false;
                                        Memory.release(localDataExtra);
                                    }
                                }
                                skipSectionFourth = false;
                                enterBranchSecond = false;
                                RtObjectIdMgr.getInstance(DangerRoomLevelIntro.staticDescriptorTertiary, entityWeakRefAlt);
                                WeakRef.initEmpty(entityWeakRefNext);
                                WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
                                WeakRef.clear(entityWeakRefAlt);
                                WeakRef.assign((entityWeakRefAux + 96), entityWeakRefNext, entityWeakRefAux);
                                WeakRef.clear(entityWeakRefNext);
                                queryResultNext = Engine.executeHelperVariant17(entityWeakRefAux, (workItemNext), context);
                                WeakRef.clear(entityWeakRefAux + 96);
                                workItem = queryResultNext;
                                if ((localDataTenth & 1) != 0) break stepGuard;
                                if ((localDataEighth & 1) != 0) {
                                    Memory.release(localDataNinth);
                                    if ((localDataSixth & 1) != 0) {
                                        Memory.release(localDataSeventh);
                                        WeakRef.clear(entityWeakRef);
                                        WeakRef.clear(entityWeakRefAux);
                                        return workItem;
                                    }
                                    WeakRef.clear(entityWeakRef);
                                    WeakRef.clear(entityWeakRefAux);
                                    return workItem;
                                }
                                if ((localDataSixth & 1) != 0) {
                                    Memory.release(localDataSeventh);
                                }
                                WeakRef.clear(entityWeakRef);
                                WeakRef.clear(entityWeakRefAux);
                                return workItem;
                            }
                        }
                        shouldJumpStep9 = false;
                        if (!shouldJumpFirst) {
                            Memory.release(localDataAux);
                            if ((localData & 1) == 0) {
                                shouldJumpStep9 = true;
                            }
                        }
                        if (shouldJumpStep9) {
                            enterBranchStep10 = true;
                            continue;
                        }
                        break;
                    }
                    Memory.release(localDataNext);
                    if ((entityWeakRefNext & 1) != 0) {
                        enterBranchFifth = true;
                        continue;
                    }
                    break;
                }
                enterBranchSecond = true; continue;
                break;
            }
        }
        Memory.release(localDataSlot11);
        if ((localDataEighth & 1) == 0) {
            if ((localDataSixth & 1) != 0) {
                Memory.release(localDataSeventh);
            }
            WeakRef.clear(entityWeakRef);
            WeakRef.clear(entityWeakRefAux);
            return workItem;
        }
        Memory.release(localDataNinth);
        if ((localDataSixth & 1) != 0) {
            Memory.release(localDataSeventh);
            WeakRef.clear(entityWeakRef);
            WeakRef.clear(entityWeakRefAux);
            return workItem;
        }
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefAux);
        return workItem;
    }

    static processBoardStepSecondary() {
        let queryResult = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.assign(DangerRoomLevelIntro.staticDescriptorPrimary, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        resolvedEntity = Memory.readInt64(DangerRoomLevelIntro.staticDescriptorSecondary);
        if (resolvedEntity == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt32(allocatedBuffer, 8, 100);
            Memory.writeInt64(workItem, 216, allocatedBuffer);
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
        Engine.executeHelperVariant526(resolvedEntity, 62, entityWeakRefNext);
        do {
            queryResult = Engine.executeHelperVariant743(entityWeakRefNext);
            shouldJumpFirst = false;
            if ((queryResult & 1) != 0) {
                RtObjectIdMgr.getInstance(entityWeakRefNext, entityWeakRef);
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
                if (resolvedEntity != 0) {
                    Board.attachEffectToEntity(resolvedEntity);
                }
                WeakRef.clear(entityWeakRefAlt);
                Engine.executeHelperVariant742(entityWeakRefNext);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        Engine.executeHelperVariant741(entityWeakRefNext);
        resolvedEntity = Memory.readInt64(workItem, 216);
        if (resolvedEntity == 0) {
            allocatedBufferNext = Memory.allocate(176);
            Memory.writeInt64(workItem, 216, allocatedBufferNext);
            Memory.writeInt32(allocatedBufferNext, 8, 100);
            Memory.writeInt64(allocatedBufferNext, 136, 0);
            Memory.writeInt64(allocatedBufferNext, PVZDB.ClassDescriptor);
            Memory.writeInt64(allocatedBufferNext, 16, Sexy_Event0.ClassDescriptor);
            Memory.writeInt64((allocatedBufferNext + 128), 0);
            Memory.fill((allocatedBufferNext + 24), 0, 96);
            Memory.writeInt64(allocatedBufferNext, 120, (allocatedBufferNext + 128));
            Memory.writeInt64((allocatedBufferNext + 152), 0);
            Memory.writeInt64(allocatedBufferNext, 160, 0);
            Memory.writeUint16(allocatedBufferNext, 172, 0);
            Memory.writeInt64(allocatedBufferNext, 144, (allocatedBufferNext + 152));
            Memory.writeInt32(allocatedBufferNext, 168, 141);
            resolvedEntity = allocatedBufferNext;
        }
        let queryResultNext = DangerRoomLevelIntro.processBoardStepVariant117(resolvedEntity);
        return queryResultNext;
    }

    static processBoardStepVariant15(zombie) {
        let queryResult = Board.processBoardStepVariant17(zombie);
        Board.processDraperSaveData();
        if ((queryResult & 1) != 0) {
            return Board.processBoardStepVariant115();
        }
        return Board.processBoardStepVariant114();
    }

    static processBoardStepVariant18(zombie) {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0;
        result = zombie;
        workItem = Memory.readInt64(DangerRoomLevelIntro.staticDescriptorPrimary);
        if (workItem == 0) {
            allocatedBuffer = Memory.allocate(48);
            Memory.writeInt64(allocatedBuffer, 24, 0);
            Memory.writeInt64(allocatedBuffer, 32, 0);
            Memory.writeInt64(allocatedBuffer, RiftStatus.ClassDescriptor);
            Memory.writeInt64((allocatedBuffer + 16), 0);
            Memory.writeInt64(DangerRoomLevelIntro.staticDescriptorPrimary, allocatedBuffer);
            Memory.writeInt32(allocatedBuffer, 8, 0);
            Memory.writeInt32(allocatedBuffer, 40, 0);
            queryResult = StringUtils.assign((allocatedBuffer + 16), DangerRoomLevelIntro.staticDescriptorSecondary, 0);
            result = queryResult;
            workItem = Memory.readInt64(DangerRoomLevelIntro.staticDescriptorPrimary);
        }
        Memory.writeInt32(workItem, 40, 0);
        return result;
    }

    static processFlyingFireballStepTertiary(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchNext = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        RtObjectIdMgr.getInstance(zombie, entityWeakRefNext);
        ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRef);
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
                if (workItem != 0) {
                queryResultExtra = Engine.executeHelperVariant765();
                isMatchNext = workItem.isInstanceOf(queryResultExtra);
                workItem = ((isMatchNext & 1) != 0) ? workItem : 0;
                }
                WeakRef.clear(entityWeakRefNext);
                return workItem;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        if (workItem != 0) {
            queryResultExtra = Engine.executeHelperVariant765();
            isMatchNext = workItem.isInstanceOf(queryResultExtra);
            workItem = ((isMatchNext & 1) != 0) ? workItem : 0;
        }
        WeakRef.clear(entityWeakRefNext);
        return workItem;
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
        let queryResult = StringUtils.assign(zombie, DangerRoomLevelIntro.staticDescriptorPrimary, 0);
        Memory.writeUint8(zombie, 32, 0);
        Memory.writeInt64(zombie, 64, 0);
        Memory.writeInt32(zombie, 72, 0);
        Memory.writeFloat64(zombie, 24, simd_splat_imm(4294967297));
        Memory.writeUint16(zombie, 34, 255);
        Memory.writeInt64(zombie, 48, zombie.gridCol);
        Memory.writeUint16(zombie, 76, 1);
        return queryResult;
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

    static processDangerRoomLevelIntroStepSecondary() {
        let queryResult = Engine.executeHelperVariant64();
        return queryResult + 176;
    }

    static processDangerRoomLevelIntroStepTertiary(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, isMatch = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let resolvedEntityNext = WeakRef.resolve(zombie);
        workItem = zombie;
        if ((resolvedEntityNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(zombie);
            if (resolvedEntity != 0) {
                resolvedEntity = WeakRef.resolve(zombie);
                queryResult = DangerRoomLevelIntro.processCrazyOlafTestStepEighth(resolvedEntity);
                if ((queryResult & 1) != 0) {
                    if (Memory.readInt64(DangerRoomLevelIntro.staticDescriptorPrimary) == 0) {
                        allocatedBuffer = Memory.allocate(64);
                        Memory.writeInt64(allocatedBuffer, CheatManager.ClassDescriptor);
                        Memory.writeInt64((allocatedBuffer + 16), 0);
                        Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
                        Memory.writeInt64((allocatedBuffer + 40), 0);
                        Memory.writeInt64(resolvedEntity, 208, allocatedBuffer);
                        Memory.writeInt32(allocatedBuffer, 56, 1);
                        Memory.writeInt64(allocatedBuffer, 48, 0);
                        Memory.writeInt64(allocatedBuffer, 24, 0);
                        Memory.writeInt64(allocatedBuffer, 32, (allocatedBuffer + 40));
                        Memory.writeUint8(allocatedBuffer, 60, 0);
                    }
                    queryResultNext = ObjectIdManager.getInstance();
                    ObjectIdManager.lookupHandle(queryResultNext, zombie, entityWeakRef);
                    isMatch = WeakRef.isNull(entityWeakRef);
                    resolvedEntity = queryResultNext;
                    if ((isMatch & 1) != 0) {
                        workItem = 0;
                        WeakRef.clear(entityWeakRef);
                        queryResultAlt = Engine.executeHelperVariant554(target, (workItem + 8));
                        result = queryResultAlt;
                        return (result) & 1;
                    }
                    queryResultAux = WeakRef.getTableId(entityWeakRef);
                    queryResultExtra = ObjectIdManager.getTable(resolvedEntity, queryResultAux);
                    result = queryResultExtra;
                    if (result == 0) {
                        workItem = 0;
                        WeakRef.clear(entityWeakRef);
                        queryResultAlt = Engine.executeHelperVariant554(target, (workItem + 8));
                        result = queryResultAlt;
                        return (result) & 1;
                    }
                    queryResultFifth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItem = queryResultFifth;
                    WeakRef.clear(entityWeakRef);
                    queryResultAlt = Engine.executeHelperVariant554(target, (workItem + 8));
                    result = queryResultAlt;
                    return (result) & 1;
                }
            }
        }
        result = 0;
        return (result) & 1;
    }

    static processDangerRoomLevelIntroStepFourth(zombie) {
        let board = 0, queryResultNext = 0, computedMetric = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let queryResult = DangerRoomModule.processDangerRoomModuleStepVariant11(12);
        workItem = queryResult;
        workItemNext = zombie;
        if (workItemNext != 0) {
            targetX = zombie.positionX;
        } else {
            board = Board.getCurrent();
            if (board != 0) {
                Board.getCurrent();
                queryResultNext = Engine.executeHelperVariant350();
                if (queryResultNext != 0) {
                    result = Memory.readInt64(DangerRoomLevelIntro.staticDescriptorPrimary);
                    if (result == 0) {
                        Memory.allocate(232);
                        Engine.executeHelperVariant309();
                        result = Memory.readInt64(targetX, 4008);
                    }
                    computedMetric = result.destroyAndFree();
                    Board.getCurrent();
                    Engine.executeHelperVariant350();
                    queryResultAlt = DangerRoomLevelIntro.processDangerRoomLevelIntroStepSecondary();
                    queryResultAux = DangerRoomLevelIntro.processEightiesStageStepVariant9(computedMetric, queryResultAlt);
                    targetX = Memory.readInt32(queryResultAux, 24);
                    result = Memory.readInt64(DangerRoomLevelIntro.staticDescriptorPrimary);
                    if (result == 0) {
                    Memory.allocate(232);
                    Engine.executeHelperVariant309();
                    result = Memory.readInt64(workItemAlt, 4008);
                    }
                    result.destroyAndFree();
                    queryResultExtra = Engine.executeHelperVariant669();
                    return ((workItem) + targetX) + queryResultExtra;
                }
            }
            targetX = 0;
        }
        result = Memory.readInt64(DangerRoomLevelIntro.staticDescriptorPrimary);
        if (result == 0) {
            Memory.allocate(232);
            Engine.executeHelperVariant309();
            result = Memory.readInt64(workItemAlt, 4008);
        }
        result.destroyAndFree();
        queryResultExtra = Engine.executeHelperVariant669();
        return ((workItem) + targetX) + queryResultExtra;
    }

    static processZenGarden(zombie, target) {
        let allocatedBufferNext = 0, queryResultFifth = 0, queryResultSixth = 0, computedMetric = 0, queryResult = 0;
        let resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        Engine.executeHelperVariant704(zombie);
        Memory.writeInt64(zombie, PVZ2UISeedChooserPreviewDisplay.ClassDescriptor);
        Memory.writeInt64(zombie, 232, 0);
        Memory.writeInt64(zombie, 240, 0);
        Memory.writeInt64(zombie, 216, 0);
        Memory.writeInt64(zombie, 224, 0);
        Memory.writeInt64(zombie, 192, 0);
        Memory.writeInt64(zombie, 200, 0);
        Memory.writeInt64((zombie + 184), 0);
        Memory.writeInt64((zombie + 208), 0);
        Memory.writeInt32(zombie, 268, 0);
        Memory.writeInt64(zombie, 328, 0);
        Memory.writeInt64(zombie, 336, 0);
        Memory.writeInt64(zombie, 312, 0);
        Memory.writeInt64(zombie, 320, 0);
        Memory.writeInt64(zombie, 296, 0);
        Memory.writeInt64(zombie, 304, 0);
        Memory.writeInt64(zombie, 280, 0);
        Memory.writeInt64(zombie, 288, 0);
        workItem = zombie + 208;
        workItemNext = zombie + 280;
        workItemAlt = zombie + 304;
        workItemAux = queryResult;
        resolvedEntity = WeakRef.resolve(target);
        let allocatedBuffer = Memory.allocate(496);
        Engine.executeHelperVariant226(allocatedBuffer, workItemAux, 1);
        Memory.writeInt64(zombie, 248, allocatedBuffer);
        Memory.writeUint8(allocatedBuffer, 202, 0);
        Memory.writeUint8(allocatedBuffer, 206, 0);
        Memory.writeUint8(allocatedBuffer, 216, 1);
        let queryResultNext = Engine.executeHelperVariant698(workItemAux + 8);
        Memory.writeUint8(allocatedBuffer, 208, (queryResultNext & 1));
        workItemExtra = allocatedBuffer;
        if ((queryResultNext & 1) != 0) {
            Engine.executeHelperVariant228(workItemExtra);
        }
        Memory.writeInt64((Memory.readInt64(zombie, 248)) + 220, Memory.readInt64(workItemAux, 204));
        zombie.handleVirtualGameObjectStepFourth(Memory.readInt64(zombie, 248));
        let queryResultAlt = Engine.executeHelperVariant59(DangerRoomLevelIntro.staticDescriptorPrimary);
        Memory.writeInt64(zombie, 256, queryResultAlt);
        DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant34(workItemAux, localDataNext);
        if (((Memory.readUint8(zombie)) & 1) == 0) {
            Memory.writeInt32(zombie, 4, 0);
            Memory.writeUint8(zombie, 0);
        } else {
            Memory.writeInt32(Memory.readInt64(zombie, 200), 0);
            Memory.writeInt64(zombie, 192, 0);
        }
        Engine.executeHelperVariant21(zombie, 0);
        Memory.writeInt64(zombie, 16, localDataAux);
        Memory.writeBlock128(zombie, Memory.readBlock128(localDataNext));
        Engine.executeHelperVariant406(workItemAux, localDataNext);
        if (((Memory.readUint8(zombie)) & 1) == 0) {
            Memory.writeInt32(zombie, 4, 0);
            Memory.writeUint8(zombie, 0);
        } else {
            Memory.writeInt32(Memory.readInt64(zombie, 224), 0);
            Memory.writeInt64(zombie, 216, 0);
        }
        Engine.executeHelperVariant21(zombie, 0);
        Memory.writeInt64(zombie, 16, localDataAux);
        Memory.writeBlock128(zombie, Memory.readBlock128(localDataNext));
        Memory.writeUint8(zombie, 272, 0);
        Memory.writeInt32(zombie, 264, -1);
        let queryResultAux = Engine.executeHelperVariant143();
        let queryResultExtra = Engine.executeHelperVariant144(queryResultAux, "ZenGarden");
        workItemAux = queryResultExtra;
        if (((workItemAux) & 1) != 0) {
            workItemAux = Memory.readInt64(DangerRoomLevelIntro.staticDescriptorSecondary);
            if (workItemAux == 0) {
                allocatedBufferNext = Memory.allocate(72);
                Engine.executeHelperVariant482(allocatedBufferNext);
                workItemAux = Memory.readInt64(workItemExtra, 80);
            }
            queryResultFifth = Engine.executeHelperVariant513();
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, target);
            queryResultSixth = Engine.executeHelperVariant514(queryResultFifth, entityWeakRef);
            Memory.writeInt32(zombie, 264, queryResultSixth);
            WeakRef.clear(entityWeakRef);
            computedMetric = Engine.executeHelperVariant483(workItemAux, zombie.gridCellX);
            Memory.writeUint8(zombie, 272, (computedMetric & 1));
            if ((computedMetric & 1) != 0) {
                Engine.executeHelperVariant486(workItemAux, zombie.gridCellX, localDataExtra);
                Engine.executeHelperVariant718(localDataExtra, localData);
                Engine.executeHelperVariant699(localData, localDataNext);
                if (((Memory.readUint8(workItemNext)) & 1) == 0) {
                    Memory.writeInt32(workItemNext, 4, 0);
                    Memory.writeUint8(workItemNext, 0);
                } else {
                    Memory.writeInt32(zombie.gridItemPropsRef, 0);
                    Memory.writeInt64(zombie, 288, 0);
                }
                Engine.executeHelperVariant21(workItemNext, 0);
                Memory.writeInt64(workItemNext, 16, localDataAux);
                Memory.writeBlock128(workItemNext, Memory.readBlock128(localDataNext));
                localDataNext = 0;
                localDataAlt = 0;
                localDataAux = 0;
                Engine.executeHelperVariant227(Memory.readInt64(zombie, 248));
                Engine.executeHelperVariant485(workItemAux, zombie.gridCellX, localDataExtra);
                Engine.executeHelperVariant718(localDataExtra, localData);
                Engine.executeHelperVariant699(localData, localDataNext);
                if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                    Memory.writeInt32(workItemAlt, 4, 0);
                    Memory.writeUint8(workItemAlt, 0);
                } else {
                    Memory.writeInt32(Memory.readInt64(zombie, 320), 0);
                    Memory.writeInt64(zombie, 312, 0);
                }
                Engine.executeHelperVariant21(workItemAlt, 0);
                Memory.writeInt64(workItemAlt, 16, localDataAux);
                Memory.writeBlock128(workItemAlt, Memory.readBlock128(localDataNext));
                localDataNext = 0;
                localDataAlt = 0;
                localDataAux = 0;
            }
        }
        let queryResultSeventh = Engine.executeHelperVariant229(zombie);
        return queryResultSeventh;
    }

    static processDangerRoomLevelIntroStepFifth(zombie, target) {
        let workItemNext = 0, queryResult = 0;
        let result = 0, workItem = 0;
        result = zombie + 208;
        workItem = target;
        if (result != workItem) {
            workItemNext = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            queryResult = Engine.executeHelperVariant27(result, ((((Memory.readUint8(workItem)) & 1) == 0) ? (workItem + 4) : Memory.readInt64(workItem, 16)), workItemNext);
            result = queryResult;
        }
        return result;
    }

    static processDangerRoomLevelIntroStepSixth(zombie, target) {
        Memory.writeInt32(zombie, 268, target);
        return zombie.setupCustomArmor(Memory.readInt32(zombie, 68), zombie.maxBaseHealth, Memory.readInt32(zombie, 76), Memory.readInt32(zombie, 80));
    }

    static processDangerRoomLevelIntroStepSeventh(zombie, outResult) {
        let workItem = (Memory.readInt32((Memory.readInt64(zombie, 248)) + 76)) + (Memory.readInt32((Memory.readInt64(zombie, 248)) + 68));
        let queryResult = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 10);
        let queryResultNext = Engine.executeHelperVariant128(Memory.readInt64(EngineGlobals.sexyAppInstance), 52.0);
        let workItemNext = (Memory.readInt32(zombie, 76)) - (workItem + queryResult);
        let queryResultAlt = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 10);
        let queryResultAux = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 10);
        let workItemAlt = ((Memory.readInt32(zombie, 80)) - queryResultNext) - queryResultAux;
        Memory.writeInt32(outResult, (workItem + queryResult));
        Memory.writeInt32(outResult, 4, queryResultNext);
        Memory.writeInt32(outResult, 8, (workItemNext - queryResultAlt));
        Memory.writeInt32(outResult, 12, workItemAlt);
        return queryResultAux;
    }

    static processBoardStepVariant53(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemFifth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItemAlt = 0, entityWeakRefAlt = 0, workItemAux = 0, workItemExtra = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemNext = Memory.readInt64(zombie);
        entityWeakRefNext = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        workItemAlt = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemExtra = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemExtra == 0) {
                            entityWeakRef = 0;
                            break stepGuard;
                        }
                        if ((workItemExtra >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemExtra = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemExtra << 3);
                entityWeakRef = allocatedBuffer;
            }
            WeakRef.initEmpty(entityWeakRef + (entityWeakRefNext << 3));
            queryResultNext = WeakRef.copyAssign((entityWeakRef + (entityWeakRefNext << 3)), target);
            result = queryResultNext;
            workItemFifth = entityWeakRefNext;
            entityWeakRefNext = entityWeakRef + (entityWeakRefNext << 3);
            workItemAlt = (entityWeakRef + (workItemFifth << 3)) + 8;
            entityWeakRefAlt = Memory.readInt64(zombie);
            workItemAux = Memory.readInt64(zombie, 8);
            if (workItemAux != entityWeakRefAlt) {
                do {
                    WeakRef.initEmpty(entityWeakRefNext - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRefNext - 8), (workItemAux - 8));
                    result = queryResultAlt;
                    entityWeakRefNext = entityWeakRefNext - 8;
                    workItemAux = workItemAux - 8;
                } while (entityWeakRefAlt != workItemAux);
                entityWeakRefAlt = Memory.readInt64(zombie, 8);
                workItemAux = Memory.readInt64(zombie);
            } else {
                workItemAux = entityWeakRefAlt;
            }
            Memory.writeInt64(zombie, entityWeakRefNext);
            Memory.writeInt64(zombie, 8, workItemAlt);
            Memory.writeInt64(zombie, 16, (entityWeakRef + (workItemExtra << 3)));
            if (entityWeakRefAlt != workItemAux) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefAlt - 8);
                    result = queryResultAux;
                    entityWeakRefAlt = entityWeakRefAlt - 8;
                } while (workItemAux != entityWeakRefAlt);
            }
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processDangerRoomLevelIntroStepEighth(zombie, target) {
        let workItemNinth = 0, workItemTenth = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, entityWeakRef = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemSeventh = 0, workItemEighth = 0;
        let entityWeakRefNext = 0;
        entityWeakRef = Memory.readInt64(zombie);
        workItemSeventh = Memory.readInt64(zombie, 8);
        if (entityWeakRef != workItemSeventh) {
            workItemEighth = 0;
            do {
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                resolvedEntityNext = WeakRef.resolve(target);
                workItemNinth = (((Memory.readUint8(resolvedEntity, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntity, 8)) >> 1) : Memory.readInt64((resolvedEntity + 8) + 8);
                workItemTenth = (((Memory.readUint8(resolvedEntityNext, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntityNext, 8)) >> 1) : Memory.readInt64((resolvedEntityNext + 8) + 8);
                workItemNext = workItemNinth;
                workItemAlt = resolvedEntity + 8;
                workItemAux = (Memory.readUint8(resolvedEntity, 8)) >> 1;
                workItemExtra = Memory.readUint8(resolvedEntity, 8);
                workItemFifth = resolvedEntityNext + 8;
                workItemSixth = Memory.readUint8(resolvedEntityNext, 8);
                stepGuardSecond: {
                    if (workItemNext == workItemTenth) {
                        workItem = (((workItemSixth) & 1) != 0) ? resolvedEntityNext.positionX : (workItemFifth + 1);
                        stepGuard: {
                            if (((workItemExtra) & 1) == 0) {
                                if (workItemNext == 0) break stepGuard;
                                workItemAlt = workItemAlt + 1;
                                workItemAux = -workItemAux;
                                do {
                                    if ((Memory.readUint8(workItemAlt)) != (Memory.readUint8(workItem))) break stepGuardSecond;
                                    workItem = workItem + 1;
                                    workItemAlt = workItemAlt + 1;
                                    workItemAux = workItemAux + 1;
                                } while (workItemAux != 0);
                            } else {
                                if (workItemNext != 0) {
                                    queryResult = Memory.compare();
                                    if (queryResult != 0) break stepGuardSecond;
                                }
                            }
                        }
                        workItemEighth = 1;
                    }
                }
                queryResultNext = WeakRef.clear(entityWeakRefNext);
                result = queryResultNext;
                entityWeakRef = entityWeakRef + 8;
            } while (entityWeakRef != workItemSeventh);
            if (((workItemEighth) & 1) != 0) return result;
            entityWeakRef = Memory.readInt64(zombie, 8);
        }
        if (entityWeakRef != Memory.readInt64(zombie, 16)) {
            WeakRef.initEmpty(entityWeakRef);
            queryResultAlt = WeakRef.copyAssign(entityWeakRef, target);
            Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
            result = queryResultAlt;
        } else {
            queryResultAux = DangerRoomLevelIntro.processBoardStepVariant53(zombie, target);
            result = queryResultAux;
        }
        return result;
    }

    static processDangerRoomLevelIntroStepVariant9(zombie) {
        let isMatch = 0, queryResult = 0, queryResultNext = 0, isMatchNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = zombie;
        workItemNext = Memory.readInt64(zombie, 520);
        workItemAlt = Memory.readInt64(zombie, 528);
        if (Memory.readInt64(result, 520) != Memory.readInt64(result, 528)) {
            do {
                isMatch = WeakRef.isValid(workItemNext + 40);
                result = isMatch;
                workItem = workItemNext + 40;
                if ((result & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(workItem);
                    queryResult = Board.attachEffectToEntity(resolvedEntity);
                    result = queryResult;
                }
                workItemNext = workItemNext + 64;
            } while (workItemAlt != workItemNext);
            resolvedEntity = Memory.readInt64(zombie, 528);
            workItemNext = Memory.readInt64(zombie, 520);
            if (resolvedEntity != workItemNext) {
                do {
                    WeakRef.clear(resolvedEntity - 8);
                    queryResultNext = WeakRef.clear(resolvedEntity - 24);
                    result = queryResultNext;
                    resolvedEntity = resolvedEntity - 64;
                } while (workItemNext != resolvedEntity);
            }
        }
        Memory.writeInt64(zombie, 528, workItemNext);
        workItemAlt = Memory.readInt64(zombie, 544);
        workItemAux = Memory.readInt64(zombie, 552);
        if (workItemAlt != workItemAux) {
            do {
                isMatchNext = WeakRef.isValid(workItemAlt + 40);
                result = isMatchNext;
                workItem = workItemAlt + 40;
                if ((result & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(workItem);
                    queryResultAlt = Board.attachEffectToEntity(resolvedEntity);
                    result = queryResultAlt;
                }
                workItemAlt = workItemAlt + 64;
            } while (workItemAux != workItemAlt);
            resolvedEntity = Memory.readInt64(zombie, 552);
            workItemAlt = Memory.readInt64(zombie, 544);
            if (resolvedEntity != workItemAlt) {
                do {
                    WeakRef.clear(resolvedEntity - 8);
                    queryResultAux = WeakRef.clear(resolvedEntity - 24);
                    result = queryResultAux;
                    resolvedEntity = resolvedEntity - 64;
                } while (workItemAlt != resolvedEntity);
            }
        }
        Memory.writeInt64(zombie, 552, workItemAlt);
        return result;
    }

    static processSeedChooserFavorites(zombie, target, context) {
        let isMatchFifth = 0, queryResultSlot25 = 0, queryResultSlot26 = 0, workItemSlot11 = 0, queryResultSlot27 = 0, queryResultSlot28 = 0, queryResultSlot29 = 0, queryResultSlot31 = 0, queryResultSlot32 = 0, queryResultSlot33 = 0;
        let queryResultSlot35 = 0, queryResultSlot37 = 0, queryResultSlot38 = 0, queryResultSlot39 = 0, queryResultSlot40 = 0, queryResultSlot41 = 0, queryResultSlot43 = 0, queryResultSlot44 = 0, queryResultSlot45 = 0, queryResultSlot46 = 0;
        let queryResultSlot47 = 0, queryResultSlot48 = 0, queryResultSlot49 = 0, queryResultSlot50 = 0, queryResultSlot51 = 0, computedMetricAlt = 0, queryResultSlot53 = 0, queryResultSlot54 = 0, queryResultSlot55 = 0, queryResultSlot57 = 0;
        let queryResultSlot58 = 0, computedMetricAux = 0, queryResultSlot59 = 0, queryResultSlot60 = 0, queryResultSlot62 = 0, queryResultSlot63 = 0, queryResultSlot64 = 0, queryResultSlot65 = 0, queryResultSlot66 = 0, queryResultSlot67 = 0;
        let queryResultSlot69 = 0, queryResultSlot70 = 0, queryResultSlot30 = 0, queryResultSlot34 = 0, queryResultSlot36 = 0, queryResultSlot42 = 0, queryResultSlot52 = 0, queryResultSlot56 = 0, queryResultSlot61 = 0, queryResultSlot68 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, skipSectionStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, skipSectionStep18 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, skipSectionStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, skipSectionStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, skipSectionStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, skipSectionStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, skipSectionStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, shouldJumpStep62 = false, shouldJumpStep63 = false, shouldJumpStep64 = false, shouldJumpStep65 = false, shouldJumpStep66 = false, shouldJumpStep67 = false, shouldJumpStep68 = false, shouldJumpStep69 = false, shouldJumpStep70 = false, shouldJumpStep71 = false, shouldJumpStep72 = false, shouldJumpStep73 = false, shouldJumpStep74 = false, shouldJumpStep75 = false, shouldJumpStep76 = false, shouldJumpStep77 = false, shouldJumpStep78 = false, shouldJumpStep79 = false, shouldJumpStep80 = false, shouldJumpStep81 = false, shouldJumpStep82 = false, shouldJumpStep83 = false, shouldJumpStep84 = false, shouldJumpStep85 = false, shouldJumpStep86 = false, shouldJumpStep87 = false, shouldJumpStep88 = false, skipSectionStep89 = false, shouldJumpStep90 = false, shouldJumpStep91 = false, shouldJumpStep92 = false, skipSectionStep93 = false, shouldJumpStep94 = false, shouldJumpStep95 = false, shouldJumpStep96 = false, enterBranchStep97 = false, enterBranchStep98 = false, enterBranchStep99 = false, enterBranchStep100 = false, enterBranchStep101 = false, enterBranchStep102 = false, enterBranchStep103 = false, enterBranchStep104 = false, enterBranchStep105 = false, enterBranchStep106 = false, enterBranchStep107 = false, enterBranchStep108 = false, shouldJumpStep109 = false, shouldJumpStep110 = false, shouldJumpStep111 = false, shouldJumpStep112 = false, shouldJumpStep113 = false, shouldJumpStep114 = false, shouldJumpStep115 = false, shouldJumpStep116 = false, shouldJumpStep117 = false, shouldJumpStep118 = false, shouldJumpStep119 = false, shouldJumpStep120 = false, shouldJumpStep121 = false, shouldJumpStep122 = false, shouldJumpStep123 = false, shouldJumpStep124 = false, shouldJumpStep125 = false, shouldJumpStep126 = false, shouldJumpStep127 = false, shouldJumpStep128 = false, shouldJumpStep129 = false, shouldJumpStep130 = false, shouldJumpStep131 = false, shouldJumpStep132 = false, shouldJumpStep133 = false, shouldJumpStep134 = false, shouldJumpStep135 = false, shouldJumpStep136 = false, enterBranchStep137 = false, enterBranchStep138 = false, enterBranchStep139 = false, enterBranchStep140 = false, enterBranchStep141 = false, enterBranchStep142 = false, enterBranchStep143 = false, enterBranchStep144 = false, enterBranchStep145 = false, enterBranchStep146 = false, enterBranchStep147 = false, skipSectionStep148 = false, shouldJumpStep149 = false, shouldJumpStep150 = false, shouldJumpStep151 = false, shouldJumpStep152 = false, shouldJumpStep153 = false, shouldJumpStep154 = false, enterBranchStep155 = false, enterBranchStep156 = false, enterBranchStep157 = false, enterBranchStep158 = false, enterBranchStep159 = false, enterBranchStep160 = false, enterBranchStep161 = false, enterBranchStep162 = false, enterBranchStep163 = false, enterBranchStep164 = false, enterBranchStep165 = false, shouldJumpStep166 = false, shouldJumpStep167 = false, shouldJumpStep168 = false, shouldJumpStep169 = false, shouldJumpStep170 = false, shouldJumpStep171 = false, shouldJumpStep172 = false, shouldJumpStep173 = false, shouldJumpStep174 = false, shouldJumpStep175 = false, shouldJumpStep176 = false, shouldJumpStep177 = false, shouldJumpStep178 = false, shouldJumpStep179 = false, enterBranchStep180 = false, enterBranchStep181 = false, enterBranchStep182 = false, skipSectionStep183 = false, skipSectionStep184 = false, shouldJumpStep185 = false, shouldJumpStep186 = false, shouldJumpStep187 = false, shouldJumpStep188 = false, shouldJumpStep189 = false, shouldJumpStep190 = false, shouldJumpStep191 = false, shouldJumpStep192 = false, shouldJumpStep193 = false, shouldJumpStep194 = false, shouldJumpStep195 = false, shouldJumpStep196 = false, shouldJumpStep197 = false, enterBranchStep198 = false, enterBranchStep199 = false, enterBranchStep200 = false, enterBranchStep201 = false, enterBranchStep202 = false, enterBranchStep203 = false, skipSectionStep204 = false, shouldJumpStep205 = false, shouldJumpStep206 = false, shouldJumpStep207 = false, shouldJumpStep208 = false, enterBranchStep209 = false, enterBranchStep210 = false, enterBranchStep211 = false, shouldJumpStep212 = false, shouldJumpStep213 = false, enterBranchStep214 = false, shouldJumpStep215 = false, shouldJumpStep216 = false, enterBranchStep217 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, workItem = 0, computedMetric = 0, allocatedBuffer = 0, computedMetricNext = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, isMatch = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, isMatchNext = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, allocatedBufferNext = 0, board = 0, isMatchAlt = 0, queryResultSlot13 = 0, isMatchAux = 0, queryResultSlot14 = 0, workItemNext = 0, allocatedBufferAlt = 0, allocatedBufferAux = 0, workItemAlt = 0, allocatedBufferExtra = 0, allocatedBufferFifth = 0, rtClass = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, allocatedBufferSixth = 0, queryResultSlot18 = 0, workItemAux = 0, allocatedBufferSeventh = 0, queryResultSlot19 = 0;
        let result = 0, workItemExtra = 0, workItemFifth = 0, resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, resolvedEntityAux = 0, resolvedEntityExtra = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, entityWeakRefSeventh = 0, entityWeakRefEighth = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, localDataSlot19 = 0, entityWeakRefNinth = 0, localDataSlot20 = 0, entityWeakRefTenth = 0, localDataSlot21 = 0, local_m38 = 0, local_m3b = 0, local_m40 = 0, local_m48 = 0, local_m4c = 0, local_m50 = 0, local_m58 = 0, local_m60 = 0, local_m68 = 0, local_m70 = 0, local_m74 = 0, local_m78 = 0, local_m80 = 0, local_m88 = 0, local_m90 = 0;
        WeakRef.copyAssign((zombie + 680), (target + 56));
        resolvedEntity = target + 40;
        resolvedEntityNext = target;
        resolvedEntityAux = target + 56;
        resolvedEntityExtra = context;
        workItemSixth = ThreadRuntime.getThreadLocalStorage();
        resolvedEntityAlt = WeakRef.resolve(target + 40);
        Engine.executeHelperVariant533(resolvedEntityAlt, local_m58);
        let isMatchExtra = WeakRef.isValid(zombie + 824);
        resolvedEntityAlt = zombie + 824;
        if ((isMatchExtra & 1) != 0) {
            if (((resolvedEntityExtra) & 1) == 0) {
                resolvedEntityExtra = WeakRef.resolve(resolvedEntity);
                DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant62(resolvedEntityExtra, local_m60);
                resolvedEntityExtra = WeakRef.resolve(resolvedEntityAlt);
                DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant62(resolvedEntityExtra, local_m90);
                isMatchFifth = WeakRef.areEqual(local_m60, local_m90);
                WeakRef.clear(local_m90);
                WeakRef.clear(local_m60);
                if ((isMatchFifth & 1) != 0) {
                    queryResult = WeakRef.clear(local_m58);
                    return queryResult;
                }
            }
            resolvedEntityExtra = WeakRef.resolve(resolvedEntityAlt);
            Memory.writeInt32(resolvedEntityExtra, 448, ((Memory.readInt32(resolvedEntityExtra, 448)) & 4294967167));
        }
        WeakRef.copyAssign(resolvedEntityAlt, resolvedEntity);
        resolvedEntityExtra = WeakRef.resolve(resolvedEntityAlt);
        Memory.writeInt32(resolvedEntityAlt, 448, ((Memory.readInt32(resolvedEntityAlt, 448)) | 128));
        result = Memory.readInt64(zombie, 760);
        if (result != 0) {
            result.destroyAndFree();
            Memory.writeInt64(zombie, 760, 0);
        }
        let allocatedBufferEighth = Memory.allocate(344);
        WeakRef.initEmpty(local_m68);
        WeakRef.copyAssign(local_m68, local_m58);
        DangerRoomLevelIntro.processZenGarden(allocatedBufferEighth, local_m68);
        Memory.writeInt64(zombie, 776, allocatedBufferEighth);
        WeakRef.clear(local_m68);
        Memory.writeInt64(zombie, 760, zombie.conditionTracker);
        local_m78 = Memory.readInt32(zombie, 808);
        local_m74 = Memory.readInt32(zombie, 812);
        Memory.writeBlock128(localDataEighth, Memory.readFloat64(zombie, 816));
        Memory.writeFloat64(local_m70, Memory.readFloat64(zombie, 816));
        let queryResultSlot20 = Engine.executeHelperVariant128(Memory.readInt64(EngineGlobals.sexyAppInstance), 18.0);
        local_m78 = queryResultSlot20 + (Memory.readInt32(zombie, 808));
        let queryResultSlot21 = Engine.executeHelperVariant128(Memory.readInt64(EngineGlobals.sexyAppInstance), 15.0, (Memory.readInt32(zombie, 808)));
        local_m74 = queryResultSlot21 + (Memory.readInt32(zombie, 812));
        let queryResultSlot22 = Engine.executeHelperVariant128(Memory.readInt64(EngineGlobals.sexyAppInstance), 36.0, (Memory.readInt32(zombie, 812)));
        let workItemTenth = (BitUtils.toUint32Bits(Memory.readBlock128(localDataEighth))) - queryResultSlot22;
        local_m70 = workItemTenth;
        let queryResultSlot23 = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 188, ((BitUtils.toUint32Bits(Memory.readBlock128(localDataEighth))) - queryResultSlot22), (BitUtils.toUint32Bits(Memory.readBlock128(localDataEighth))));
        (Memory.readInt64(zombie, 760)).getActiveHelmHealthFraction(local_m78);
        Memory.writeInt32(zombie, 768, 2);
        workItemSeventh = EngineGlobals.sexyAppInstance;
        resolvedEntityAlt = WeakRef.resolve(local_m58);
        let queryResultSlot24 = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant10(zombie, (resolvedEntityAlt + 8));
        resolvedEntityAlt = entityWeakRefTenth;
        shouldJumpStep88 = false;
        shouldJumpStep92 = false;
        enterBranchStep180 = false;
        while (true) {
            enterBranchStep198 = false;
            while (true) {
                if (enterBranchStep198 || (enterBranchStep180 || ((queryResultSlot24 & 1) != 0))) {
                    enterBranchStep199 = Boolean(enterBranchStep198);
                    if (!enterBranchStep199) {
                        enterBranchStep181 = Boolean(enterBranchStep180);
                    }
                    if (!enterBranchStep199) {
                        if (!enterBranchStep181) {
                            local_m50 = 0;
                        }
                    }
                    if (!enterBranchStep199) {
                        if (!enterBranchStep181) {
                            local_m48 = 0;
                        }
                    }
                    if (!enterBranchStep199) {
                        if (!enterBranchStep181) {
                            local_m40 = 0;
                        }
                    }
                    if (!enterBranchStep199) {
                        if (!enterBranchStep181) {
                            workItemExtra = Memory.readInt64(zombie, 784);
                        }
                    }
                    if (!enterBranchStep199) {
                        if (!enterBranchStep181) {
                            workItemFifth = Memory.readUint8((Memory.readInt64(zombie, 784)) + 280);
                        }
                    }
                    if (!enterBranchStep199) {
                        if (!enterBranchStep181) {
                            shouldJumpStep87 = false;
                        }
                    }
                    if (!enterBranchStep199) {
                        if (!enterBranchStep181) {
                            shouldJumpStep91 = false;
                        }
                    }
                    if (!enterBranchStep199) {
                        if (!enterBranchStep181) {
                            stepGuard: {
                                shouldJumpStep86 = false;
                                shouldJumpStep90 = false;
                                enterBranchStep217 = false;
                                while (true) {
                                    if (enterBranchStep217 || (((workItemExtra.currentHealth) & 1) == 0)) {
                                        if (!enterBranchStep217) {
                                            if ((workItemFifth >> 1) == 0) break stepGuard;
                                        }
                                        enterBranchStep217 = false;
                                        Engine.executeHelperVariant700("[", entityWeakRefTenth);
                                        localDataAux = 0;
                                        localDataExtra = 0;
                                        localDataAlt = 0;
                                        queryResultNext = StringUtils.wideLength(((entityWeakRefTenth & 1) == 0) ? (entityWeakRefTenth | 4) : localDataNext);
                                        Engine.executeHelperVariant19(localDataAlt, (((entityWeakRefTenth & 1) == 0) ? (entityWeakRefTenth | 4) : localDataNext), queryResultNext);
                                        Engine.executeHelperVariant716((Memory.readInt64(zombie, 784) + 280), entityWeakRefNinth);
                                        Engine.executeHelperVariant703(localDataAlt, "{", entityWeakRefNinth, local_m90);
                                        if ((local_m50 & 1) != 0) {
                                            shouldJumpStep90 = true;
                                        }
                                        if (!shouldJumpStep90) {
                                            local_m4c = 0;
                                            local_m50 = 0;
                                            shouldJumpStep86 = true;
                                        }
                                    }
                                    if (shouldJumpStep90) {
                                        shouldJumpStep91 = true;
                                    }
                                    shouldJumpStep216 = false;
                                    if (!shouldJumpStep91) {
                                        if (shouldJumpStep86) {
                                            shouldJumpStep87 = true;
                                        }
                                        shouldJumpStep215 = false;
                                        if (!shouldJumpStep87) {
                                            if (workItemExtra.pushStepCount != 0) {
                                                shouldJumpStep215 = true;
                                            }
                                        }
                                        if (shouldJumpStep215) {
                                            shouldJumpStep216 = true;
                                        }
                                    }
                                    if (shouldJumpStep216) {
                                        enterBranchStep217 = true;
                                        continue;
                                    }
                                    break;
                                }
                            }
                        }
                    }
                    if (!enterBranchStep199) {
                        if (!enterBranchStep181) {
                            if (shouldJumpStep91) {
                                shouldJumpStep92 = true;
                            }
                        }
                    }
                    if (enterBranchStep199 || (enterBranchStep181 || (!shouldJumpStep92))) {
                        enterBranchStep200 = Boolean(enterBranchStep199);
                        if (!enterBranchStep200) {
                            enterBranchStep182 = Boolean(enterBranchStep181);
                            if (!enterBranchStep182) {
                                if (shouldJumpStep87) {
                                    shouldJumpStep88 = true;
                                }
                            }
                        }
                        if (enterBranchStep200 || (enterBranchStep182 || (!shouldJumpStep88))) {
                            enterBranchStep201 = Boolean(enterBranchStep200);
                            if (!enterBranchStep201) {
                                skipSectionStep184 = Boolean(enterBranchStep182);
                            }
                            if (!enterBranchStep201) {
                                if (!skipSectionStep184) {
                                    Engine.executeHelperVariant700("[", entityWeakRefTenth);
                                }
                            }
                            if (!enterBranchStep201) {
                                if (!skipSectionStep184) {
                                    localDataAux = 0;
                                }
                            }
                            if (!enterBranchStep201) {
                                if (!skipSectionStep184) {
                                    localDataExtra = 0;
                                }
                            }
                            if (!enterBranchStep201) {
                                if (!skipSectionStep184) {
                                    localDataAlt = 0;
                                }
                            }
                            if (!enterBranchStep201) {
                                if (!skipSectionStep184) {
                                    queryResultAlt = StringUtils.wideLength(((entityWeakRefTenth & 1) == 0) ? (entityWeakRefTenth | 4) : localDataNext);
                                }
                            }
                            if (!enterBranchStep201) {
                                if (!skipSectionStep184) {
                                    Engine.executeHelperVariant19(localDataAlt, (((entityWeakRefTenth & 1) == 0) ? (entityWeakRefTenth | 4) : localDataNext), queryResultAlt);
                                }
                            }
                            if (!enterBranchStep201) {
                                if (!skipSectionStep184) {
                                    resolvedEntityAlt = WeakRef.resolve(local_m58);
                                }
                            }
                            if (!enterBranchStep201) {
                                if (!skipSectionStep184) {
                                    DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant34(resolvedEntityAlt, entityWeakRefNinth);
                                }
                            }
                            if (!enterBranchStep201) {
                                if (!skipSectionStep184) {
                                    Engine.executeHelperVariant703(localDataAlt, "{", entityWeakRefNinth, local_m90);
                                }
                            }
                            if (!enterBranchStep201) {
                                if (!skipSectionStep184) {
                                    if ((local_m50 & 1) == 0) {
                                        local_m4c = 0;
                                        local_m50 = 0;
                                    } else {
                                        Memory.writeInt32(local_m40, 0);
                                        local_m48 = 0;
                                    }
                                }
                            }
                            if (!enterBranchStep201) {
                                if (!skipSectionStep184) {
                                    Engine.executeHelperVariant21(local_m50, 0);
                                }
                            }
                            if (!enterBranchStep201) {
                                if (!skipSectionStep184) {
                                    local_m90 = 0;
                                }
                            }
                            if (!enterBranchStep201) {
                                if (!skipSectionStep184) {
                                    local_m88 = 0;
                                }
                            }
                            if (!enterBranchStep201) {
                                if (!skipSectionStep184) {
                                    local_m40 = local_m80;
                                }
                            }
                            if (!enterBranchStep201) {
                                if (!skipSectionStep184) {
                                    Memory.writeBlock128(entityWeakRefTenth + 112, Memory.readBlock128(entityWeakRefTenth + 48));
                                }
                            }
                            if (!enterBranchStep201) {
                                if (!skipSectionStep184) {
                                    local_m80 = 0;
                                }
                            }
                            if (!enterBranchStep201) {
                                if (!skipSectionStep184) {
                                    resolvedEntityAlt = entityWeakRefTenth;
                                }
                            }
                            if (!enterBranchStep201) {
                                if (!skipSectionStep184) {
                                    shouldJumpStep167 = false;
                                }
                            }
                            shouldJumpStep208 = false;
                            if (!enterBranchStep201) {
                                shouldJumpStep207 = false;
                                if (!skipSectionStep184) {
                                    shouldJumpStep206 = false;
                                    stepGuardSecond: {
                                        shouldJumpStep166 = false;
                                        shouldJumpStep205 = false;
                                        enterBranchStep214 = false;
                                        while (true) {
                                            if (enterBranchStep214 || ((entityWeakRefNinth & 1) == 0)) {
                                                if (!enterBranchStep214) {
                                                    if ((localDataAlt & 1) != 0) break stepGuardSecond;
                                                }
                                                enterBranchStep214 = false;
                                                if ((entityWeakRefTenth & 1) != 0) {
                                                    shouldJumpStep205 = true;
                                                }
                                                if (!shouldJumpStep205) {
                                                    shouldJumpStep166 = true;
                                                }
                                            }
                                            if (shouldJumpStep205) {
                                                shouldJumpStep206 = true;
                                            }
                                            shouldJumpStep213 = false;
                                            if (!shouldJumpStep206) {
                                                if (shouldJumpStep166) {
                                                    shouldJumpStep167 = true;
                                                }
                                                shouldJumpStep212 = false;
                                                if (!shouldJumpStep167) {
                                                    Memory.release(localDataSlot20);
                                                    if ((localDataAlt & 1) == 0) {
                                                        shouldJumpStep212 = true;
                                                    }
                                                }
                                                if (shouldJumpStep212) {
                                                    shouldJumpStep213 = true;
                                                }
                                            }
                                            if (shouldJumpStep213) {
                                                enterBranchStep214 = true;
                                                continue;
                                            }
                                            break;
                                        }
                                    }
                                    if (shouldJumpStep206) {
                                        shouldJumpStep207 = true;
                                    }
                                }
                                if (shouldJumpStep207) {
                                    shouldJumpStep208 = true;
                                }
                            }
                            enterBranchStep209 = Boolean(shouldJumpStep208);
                            if (!enterBranchStep209) {
                                if (!enterBranchStep201) {
                                    if (!skipSectionStep184) {
                                        skipSectionStep183 = Boolean(shouldJumpStep167);
                                    }
                                }
                                if (!enterBranchStep201) {
                                    if (!skipSectionStep184) {
                                        if (!skipSectionStep183) {
                                            Memory.release(localDataExtra);
                                        }
                                    }
                                }
                            }
                            if (enterBranchStep209 || (enterBranchStep201 || (!skipSectionStep184))) {
                                enterBranchStep210 = Boolean(enterBranchStep209);
                                if (!enterBranchStep210) {
                                    enterBranchStep202 = Boolean(enterBranchStep201);
                                }
                                if (enterBranchStep210 || (enterBranchStep202 || (!skipSectionStep183))) {
                                    enterBranchStep211 = Boolean(enterBranchStep210);
                                    if (!enterBranchStep211) {
                                        enterBranchStep203 = Boolean(enterBranchStep202);
                                    }
                                    if (enterBranchStep211 || (enterBranchStep203 || ((entityWeakRefTenth & 1) != 0))) {
                                        if (!enterBranchStep211) {
                                            skipSectionStep204 = Boolean(enterBranchStep203);
                                        }
                                        if (!skipSectionStep204) {
                                            result = localDataNext;
                                        }
                                        skipSectionStep204 = false;
                                        enterBranchStep198 = false;
                                        Memory.release(result);
                                    }
                                }
                            }
                            if (!skipSectionStep184) {
                                skipSectionStep183 = false;
                            }
                            skipSectionStep184 = false;
                            enterBranchStep180 = false;
                            DangerRoomLevelIntro.processDangerRoomLevelIntroStepFifth(zombie.conditionTracker, local_m50);
                            if ((local_m50 & 1) != 0) {
                                Memory.release(local_m40);
                            }
                        }
                    }
                }
                skipSectionStep93 = Boolean(shouldJumpStep92);
                if (!skipSectionStep93) {
                    skipSectionStep89 = Boolean(shouldJumpStep88);
                }
                if (!skipSectionStep93) {
                    if (!skipSectionStep89) {
                        result = Memory.readInt64(zombie, 600);
                    }
                }
                if (!skipSectionStep93) {
                    if (!skipSectionStep89) {
                        if (result != 0) {
                            result.destroyAndFree();
                            Memory.writeInt64(zombie, 600, 0);
                        }
                    }
                }
                if (!skipSectionStep93) {
                    if (!skipSectionStep89) {
                        result = Memory.readInt64(zombie, 608);
                    }
                }
                if (!skipSectionStep93) {
                    if (!skipSectionStep89) {
                        if (result != 0) {
                            result.destroyAndFree();
                            Memory.writeInt64(zombie, 608, 0);
                        }
                    }
                }
                if (!skipSectionStep93) {
                    if (!skipSectionStep89) {
                        result = Memory.readInt64(zombie, 752);
                    }
                }
                if (!skipSectionStep93) {
                    if (!skipSectionStep89) {
                        if (result != 0) {
                            result.destroyAndFree();
                            Memory.writeInt64(zombie, 752, 0);
                        }
                    }
                }
                if (!skipSectionStep93) {
                    if (!skipSectionStep89) {
                        result = Memory.readInt64(zombie, 632);
                    }
                }
                if (!skipSectionStep93) {
                    if (!skipSectionStep89) {
                        if (result != 0) {
                            result.destroyAndFree();
                            Memory.writeInt64(zombie, 632, 0);
                        }
                    }
                }
                if (!skipSectionStep93) {
                    if (!skipSectionStep89) {
                        result = Memory.readInt64(zombie, 640);
                    }
                }
                if (!skipSectionStep93) {
                    if (!skipSectionStep89) {
                        if (result != 0) {
                            result.destroyAndFree();
                            Memory.writeInt64(zombie, 640, 0);
                        }
                    }
                }
                if (!skipSectionStep93) {
                    if (!skipSectionStep89) {
                        result = Memory.readInt64(zombie, 712);
                    }
                }
                if (!skipSectionStep93) {
                    if (!skipSectionStep89) {
                        if (result != 0) {
                            result.destroyAndFree();
                            Memory.writeInt64(zombie, 712, 0);
                        }
                    }
                }
                if (!skipSectionStep93) {
                    if (!skipSectionStep89) {
                        result = Memory.readInt64(zombie, 696);
                    }
                }
                if (!skipSectionStep93) {
                    if (!skipSectionStep89) {
                        if (result != 0) {
                            result.destroyAndFree();
                            Memory.writeInt64(zombie, 696, 0);
                        }
                    }
                }
                if (!skipSectionStep93) {
                    if (!skipSectionStep89) {
                        result = Memory.readInt64(zombie, 720);
                    }
                }
                if (!skipSectionStep93) {
                    if (!skipSectionStep89) {
                        if (result != 0) {
                            result.destroyAndFree();
                            Memory.writeInt64(zombie, 720, 0);
                        }
                    }
                }
                if (!skipSectionStep93) {
                    if (!skipSectionStep89) {
                        result = Memory.readInt64(zombie, 648);
                    }
                }
                if (!skipSectionStep93) {
                    if (!skipSectionStep89) {
                        if (result != 0) {
                            result.destroyAndFree();
                            Memory.writeInt64(zombie, 648, 0);
                        }
                    }
                }
                if (!skipSectionStep93) {
                    if (!skipSectionStep89) {
                        result = Memory.readInt64(zombie, 656);
                    }
                }
                if (!skipSectionStep93) {
                    if (!skipSectionStep89) {
                        if (result != 0) {
                            result.destroyAndFree();
                            Memory.writeInt64(zombie, 656, 0);
                        }
                    }
                }
                if (!skipSectionStep93) {
                    if (!skipSectionStep89) {
                        DangerRoomLevelIntro.processDangerRoomLevelIntroStepSeventh(zombie.conditionTracker, localDataSlot16);
                    }
                }
                if (!skipSectionStep93) {
                    if (!skipSectionStep89) {
                        queryResultSlot25 = Engine.executeHelperVariant127(Memory.readInt64(workItemSeventh), 132);
                    }
                }
                if (!skipSectionStep93) {
                    if (!skipSectionStep89) {
                        queryResultSlot26 = Engine.executeHelperVariant127(Memory.readInt64(workItemSeventh), 38);
                    }
                }
                if (!skipSectionStep93) {
                    if (!skipSectionStep89) {
                        workItemSlot11 = ((localDataSlot16 + local_m78) - queryResultSlot25) + localDataSlot18;
                    }
                }
                if (!skipSectionStep93) {
                    if (!skipSectionStep89) {
                        localDataSeventh = workItemSlot11;
                    }
                }
                if (!skipSectionStep93) {
                    if (!skipSectionStep89) {
                        workItemExtra = target.prevPositionX;
                    }
                }
                if (!skipSectionStep93) {
                    if (!skipSectionStep89) {
                        resolvedEntityExtra = queryResultSlot26;
                    }
                }
                if (!skipSectionStep93) {
                    if (!skipSectionStep89) {
                        workItemSixth = localDataSlot16 + local_m78;
                    }
                }
                if (!skipSectionStep93) {
                    if (!skipSectionStep89) {
                        workItemEighth = queryResultSlot25;
                    }
                }
                if (!skipSectionStep93) {
                    if (!skipSectionStep89) {
                        workItemNinth = localDataSlot18;
                    }
                }
                if (!skipSectionStep93) {
                    if (!skipSectionStep89) {
                        shouldJumpFifth = false;
                    }
                }
                if (!skipSectionStep93) {
                    if (!skipSectionStep89) {
                        shouldJumpStep11 = false;
                    }
                }
                if (!skipSectionStep93) {
                    if (!skipSectionStep89) {
                        shouldJumpStep23 = false;
                    }
                }
                if (!skipSectionStep93) {
                    if (!skipSectionStep89) {
                        shouldJumpStep28 = false;
                    }
                }
                if (!skipSectionStep93) {
                    if (!skipSectionStep89) {
                        shouldJumpStep31 = false;
                    }
                }
                if (!skipSectionStep93) {
                    if (!skipSectionStep89) {
                        shouldJumpStep35 = false;
                    }
                }
                if (!skipSectionStep93) {
                    if (!skipSectionStep89) {
                        shouldJumpStep39 = false;
                    }
                }
                shouldJumpStep115 = false;
                enterBranchStep137 = false;
                shouldJumpStep179 = false;
                shouldJumpStep197 = false;
                while (true) {
                    enterBranchStep155 = false;
                    shouldJumpStep178 = false;
                    shouldJumpStep196 = false;
                    while (true) {
                        if (enterBranchStep155 || (enterBranchStep137 || (!skipSectionStep93))) {
                            enterBranchStep156 = Boolean(enterBranchStep155);
                            if (!enterBranchStep156) {
                                enterBranchStep138 = Boolean(enterBranchStep137);
                                if (!enterBranchStep138) {
                                    shouldJumpStep114 = false;
                                }
                            }
                            if (enterBranchStep156 || (enterBranchStep138 || (!skipSectionStep89))) {
                                enterBranchStep157 = Boolean(enterBranchStep156);
                                if (!enterBranchStep157) {
                                    enterBranchStep139 = Boolean(enterBranchStep138);
                                    if (!enterBranchStep139) {
                                        shouldJumpStep113 = false;
                                    }
                                }
                                if (enterBranchStep157 || (enterBranchStep139 || (workItemExtra <= 8))) {
                                    enterBranchStep158 = Boolean(enterBranchStep157);
                                    if (!enterBranchStep158) {
                                        enterBranchStep140 = Boolean(enterBranchStep139);
                                        if (!enterBranchStep140) {
                                            workItem = ((local_m74 - (resolvedEntityExtra)) + localDataSlot17) + localDataSlot19;
                                            localDataSixth = workItem;
                                            computedMetric = Memory.readInt32(DangerRoomLevelIntro.staticDescriptorPrimary + (workItemExtra << 2)) + DangerRoomLevelIntro.staticDescriptorPrimary;
                                            shouldJumpStep30 = false;
                                            shouldJumpStep34 = false;
                                            shouldJumpStep38 = false;
                                            shouldJumpStep112 = false;
                                            if (!((computedMetric == 0) || (computedMetric == 3) || (computedMetric == 4) || (computedMetric == 8))) {
                                                if ((computedMetric == 1) || (computedMetric == 2)) {
                                                    shouldJumpStep112 = true;
                                                }
                                                if (!shouldJumpStep112) {
                                                    if (computedMetric == 5) {
                                                        shouldJumpStep30 = true;
                                                    }
                                                    shouldJumpStep33 = false;
                                                    shouldJumpStep37 = false;
                                                    shouldJumpStep111 = false;
                                                    if (!shouldJumpStep30) {
                                                        if (computedMetric == 6) {
                                                            shouldJumpStep37 = true;
                                                        }
                                                        shouldJumpStep110 = false;
                                                        if (!shouldJumpStep37) {
                                                            if (computedMetric == 7) {
                                                                shouldJumpStep33 = true;
                                                            }
                                                            shouldJumpStep109 = false;
                                                            if (!shouldJumpStep33) {
                                                                shouldJumpStep109 = true;
                                                            }
                                                            if (shouldJumpStep109) {
                                                                shouldJumpStep110 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep110) {
                                                            shouldJumpStep111 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep111) {
                                                        shouldJumpStep112 = true;
                                                    }
                                                    if (!shouldJumpStep112) {
                                                        if (shouldJumpStep37) {
                                                            shouldJumpStep38 = true;
                                                        }
                                                        if (!shouldJumpStep38) {
                                                            if (shouldJumpStep33) {
                                                                shouldJumpStep34 = true;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep112) {
                                                shouldJumpStep113 = true;
                                            }
                                        }
                                    }
                                    if (enterBranchStep158 || (enterBranchStep140 || (!shouldJumpStep113))) {
                                        enterBranchStep159 = Boolean(enterBranchStep158);
                                        if (!enterBranchStep159) {
                                            enterBranchStep141 = Boolean(enterBranchStep140);
                                            if (!enterBranchStep141) {
                                                if (shouldJumpStep38) {
                                                    shouldJumpStep39 = true;
                                                }
                                            }
                                        }
                                        if (enterBranchStep159 || (enterBranchStep141 || (!shouldJumpStep39))) {
                                            enterBranchStep160 = Boolean(enterBranchStep159);
                                            if (!enterBranchStep160) {
                                                enterBranchStep142 = Boolean(enterBranchStep141);
                                                if (!enterBranchStep142) {
                                                    if (shouldJumpStep34) {
                                                        shouldJumpStep35 = true;
                                                    }
                                                }
                                            }
                                            if (enterBranchStep160 || (enterBranchStep142 || (!shouldJumpStep35))) {
                                                enterBranchStep161 = Boolean(enterBranchStep160);
                                                if (!enterBranchStep161) {
                                                    enterBranchStep143 = Boolean(enterBranchStep142);
                                                    if (!enterBranchStep143) {
                                                        if (shouldJumpStep30) {
                                                            shouldJumpStep31 = true;
                                                        }
                                                    }
                                                }
                                                if (enterBranchStep161 || (enterBranchStep143 || (!shouldJumpStep31))) {
                                                    enterBranchStep162 = Boolean(enterBranchStep161);
                                                    if (!enterBranchStep162) {
                                                        enterBranchStep144 = Boolean(enterBranchStep143);
                                                        if (!enterBranchStep144) {
                                                            resolvedEntityAux = WeakRef.resolve(resolvedEntity);
                                                            Engine.executeHelperVariant533(resolvedEntityAux, localDataAlt);
                                                            WeakRef.initEmpty(entityWeakRefFifth);
                                                            WeakRef.copyAssign(entityWeakRefFifth, localDataAlt);
                                                            result = Memory.readInt64(DangerRoomLevelIntro.staticDescriptorSecondary);
                                                            if (result == 0) {
                                                                allocatedBuffer = Memory.allocate(232);
                                                                Engine.executeHelperVariant309(allocatedBuffer);
                                                                result = Memory.readInt64(workItemEighth, 4008);
                                                            }
                                                            computedMetricNext = result.destroyAndFree();
                                                            queryResultSlot27 = DangerRoomLevelIntro.processDangerRoomLevelIntroStepTertiary(entityWeakRefFifth, computedMetricNext);
                                                            WeakRef.clear(entityWeakRefFifth);
                                                            queryResultAux = Engine.executeHelperVariant143();
                                                            local_m50 = 0;
                                                            local_m48 = 0;
                                                            local_m50 = 40;
                                                            local_m40 = 0;
                                                            Memory.writeInt32(entityWeakRefTenth, 129, StringUtils.packAscii("ites"));
                                                            Memory.writeBlock128(entityWeakRefTenth + 113, Memory.readBlock128("SeedChooserFavorites"));
                                                            local_m3b = 0;
                                                            queryResultSlot28 = Engine.executeHelperVariant144(queryResultAux, local_m50, entityWeakRefTenth);
                                                            resolvedEntityAux = queryResultSlot27;
                                                            workItemEighth = queryResultSlot28;
                                                            if ((local_m50 & 1) != 0) {
                                                                Memory.release(local_m40);
                                                            }
                                                            if (((workItemEighth) & 1) != 0) {
                                                                if (((resolvedEntityAux) & 1) != 0) {
                                                                    DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant12(zombie);
                                                                } else {
                                                                    result = Memory.readInt64(zombie, 632);
                                                                    if (result != 0) {
                                                                        result.destroyAndFree();
                                                                        Memory.writeInt64(zombie, 632, 0);
                                                                    }
                                                                }
                                                            }
                                                            queryResultExtra = Engine.executeHelperVariant143();
                                                            local_m50 = 0;
                                                            local_m48 = 0;
                                                            local_m50 = 38;
                                                            local_m40 = 0;
                                                            Memory.writeBlock128(entityWeakRefTenth + 113, Memory.readBlock128("GroupPlantsByFamily"));
                                                            Memory.writeInt32(entityWeakRefTenth, 129, StringUtils.packAscii("ily"));
                                                            queryResultSlot29 = Engine.executeHelperVariant144(queryResultExtra, local_m50, entityWeakRefTenth);
                                                            workItemEighth = queryResultSlot29;
                                                            if ((local_m50 & 1) != 0) {
                                                                Memory.release(local_m40);
                                                            }
                                                            if (((workItemEighth) & 1) != 0) {
                                                                DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant13(zombie);
                                                            }
                                                            shouldJumpFourth = false;
                                                            shouldJumpStep10 = false;
                                                            shouldJumpStep22 = false;
                                                            shouldJumpStep27 = false;
                                                            if (((resolvedEntityAux) & 1) != 0) {
                                                                queryResultFifth = Engine.executeHelperVariant683();
                                                                shouldJumpThird = false;
                                                                shouldJumpStep9 = false;
                                                                shouldJumpStep21 = false;
                                                                shouldJumpStep26 = false;
                                                                if ((queryResultFifth & 1) != 0) {
                                                                    Engine.executeHelperVariant682();
                                                                    workItemEighth = queryResultSlot30;
                                                                    resolvedEntityAux = WeakRef.resolve(localDataAlt);
                                                                    queryResultSlot31 = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant78(resolvedEntityAux, (workItemEighth + 8));
                                                                    shouldJumpStep20 = false;
                                                                    shouldJumpStep25 = false;
                                                                    if ((queryResultSlot31 & 1) != 0) {
                                                                        queryResultSixth = Engine.executeHelperVariant682();
                                                                        queryResultSeventh = ObjectIdManager.getInstance();
                                                                        ObjectIdManager.lookupHandle(queryResultSeventh, localDataAlt, local_m90);
                                                                        isMatch = WeakRef.isNull(local_m90);
                                                                        resolvedEntityAux = queryResultSixth;
                                                                        workItemEighth = queryResultSeventh;
                                                                        if ((isMatch & 1) != 0) {
                                                                            shouldJumpStep25 = true;
                                                                        }
                                                                        if (!shouldJumpStep25) {
                                                                            queryResultEighth = WeakRef.getTableId(local_m90);
                                                                            queryResultSlot32 = ObjectIdManager.getTable(workItemEighth, queryResultEighth);
                                                                            result = queryResultSlot32;
                                                                            if (result == 0) {
                                                                                shouldJumpStep25 = true;
                                                                            }
                                                                            if (!shouldJumpStep25) {
                                                                                queryResultSlot33 = ObjectIdTable.resolveWeakRef(result, local_m90);
                                                                                workItemEighth = queryResultSlot33;
                                                                                shouldJumpStep20 = true;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep25) {
                                                                        shouldJumpStep26 = true;
                                                                    }
                                                                    if (!shouldJumpStep26) {
                                                                        if (shouldJumpStep20) {
                                                                            shouldJumpStep21 = true;
                                                                        }
                                                                        if (!shouldJumpStep21) {
                                                                            Engine.executeHelperVariant682();
                                                                            workItemEighth = queryResultSlot34;
                                                                            resolvedEntityAux = WeakRef.resolve(localDataAlt);
                                                                            queryResultSlot35 = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant77(resolvedEntityAux, (workItemEighth + 8));
                                                                            shouldJumpSecond = false;
                                                                            shouldJumpEighth = false;
                                                                            if ((queryResultSlot35 & 1) != 0) {
                                                                                Engine.executeHelperVariant682();
                                                                                workItemEighth = queryResultSlot36;
                                                                                resolvedEntityAux = WeakRef.resolve(localDataAlt);
                                                                                queryResultSlot37 = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant79(resolvedEntityAux, (workItemEighth + 8));
                                                                                shouldJumpFirst = false;
                                                                                shouldJumpSeventh = false;
                                                                                if ((queryResultSlot37 & 1) != 0) {
                                                                                    queryResultNinth = Engine.executeHelperVariant682();
                                                                                    queryResultTenth = ObjectIdManager.getInstance();
                                                                                    ObjectIdManager.lookupHandle(queryResultTenth, localDataAlt, local_m90);
                                                                                    isMatchNext = WeakRef.isNull(local_m90);
                                                                                    resolvedEntityAux = queryResultNinth;
                                                                                    workItemEighth = queryResultTenth;
                                                                                    if ((isMatchNext & 1) != 0) {
                                                                                        shouldJumpSeventh = true;
                                                                                    }
                                                                                    if (!shouldJumpSeventh) {
                                                                                        queryResultSlot11 = WeakRef.getTableId(local_m90);
                                                                                        queryResultSlot38 = ObjectIdManager.getTable(workItemEighth, queryResultSlot11);
                                                                                        result = queryResultSlot38;
                                                                                        if (result == 0) {
                                                                                            shouldJumpSeventh = true;
                                                                                        }
                                                                                        if (!shouldJumpSeventh) {
                                                                                            queryResultSlot39 = ObjectIdTable.resolveWeakRef(result, local_m90);
                                                                                            workItemEighth = queryResultSlot39;
                                                                                            shouldJumpFirst = true;
                                                                                        }
                                                                                    }
                                                                                }
                                                                                if (shouldJumpSeventh) {
                                                                                    shouldJumpEighth = true;
                                                                                }
                                                                                if (!shouldJumpEighth) {
                                                                                    if (shouldJumpFirst) {
                                                                                        shouldJumpSecond = true;
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (shouldJumpEighth) {
                                                                                shouldJumpStep9 = true;
                                                                            }
                                                                            if (!shouldJumpStep9) {
                                                                                if (shouldJumpSecond) {
                                                                                    shouldJumpThird = true;
                                                                                }
                                                                            }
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
                                                                        if (shouldJumpStep9) {
                                                                            shouldJumpStep10 = true;
                                                                        }
                                                                        if (!shouldJumpStep10) {
                                                                            if (shouldJumpThird) {
                                                                                shouldJumpFourth = true;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (shouldJumpStep27) {
                                                                shouldJumpStep28 = true;
                                                            }
                                                        }
                                                    }
                                                    if (enterBranchStep162 || (enterBranchStep144 || (!shouldJumpStep28))) {
                                                        enterBranchStep163 = Boolean(enterBranchStep162);
                                                        if (!enterBranchStep163) {
                                                            enterBranchStep145 = Boolean(enterBranchStep144);
                                                            if (!enterBranchStep145) {
                                                                if (shouldJumpStep22) {
                                                                    shouldJumpStep23 = true;
                                                                }
                                                            }
                                                        }
                                                        if (enterBranchStep163 || (enterBranchStep145 || (!shouldJumpStep23))) {
                                                            enterBranchStep164 = Boolean(enterBranchStep163);
                                                            if (!enterBranchStep164) {
                                                                enterBranchStep146 = Boolean(enterBranchStep145);
                                                                if (!enterBranchStep146) {
                                                                    if (shouldJumpStep10) {
                                                                        shouldJumpStep11 = true;
                                                                    }
                                                                }
                                                            }
                                                            if (enterBranchStep164 || (enterBranchStep146 || (!shouldJumpStep11))) {
                                                                enterBranchStep165 = Boolean(enterBranchStep164);
                                                                if (!enterBranchStep165) {
                                                                    enterBranchStep147 = Boolean(enterBranchStep146);
                                                                    if (!enterBranchStep147) {
                                                                        if (shouldJumpFourth) {
                                                                            shouldJumpFifth = true;
                                                                        }
                                                                    }
                                                                }
                                                                if (enterBranchStep165 || (enterBranchStep147 || (!shouldJumpFifth))) {
                                                                    if (!enterBranchStep165) {
                                                                        skipSectionStep148 = Boolean(enterBranchStep147);
                                                                    }
                                                                    enterBranchStep155 = false;
                                                                    skipSectionStep148 = false;
                                                                    enterBranchStep137 = false;
                                                                    WeakRef.clear();
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep113) {
                                    shouldJumpStep114 = true;
                                }
                            }
                            if (shouldJumpStep114) {
                                shouldJumpStep115 = true;
                            }
                        }
                        if (!shouldJumpStep115) {
                            if (!skipSectionStep93) {
                                if (!skipSectionStep89) {
                                    skipSectionStep40 = Boolean(shouldJumpStep39);
                                }
                            }
                            if (!skipSectionStep93) {
                                if (!skipSectionStep89) {
                                    if (!skipSectionStep40) {
                                        skipSectionStep36 = Boolean(shouldJumpStep35);
                                    }
                                }
                            }
                            if (!skipSectionStep93) {
                                if (!skipSectionStep89) {
                                    if (!skipSectionStep40) {
                                        if (!skipSectionStep36) {
                                            skipSectionStep32 = Boolean(shouldJumpStep31);
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep93) {
                                if (!skipSectionStep89) {
                                    if (!skipSectionStep40) {
                                        if (!skipSectionStep36) {
                                            if (!skipSectionStep32) {
                                                skipSectionStep29 = Boolean(shouldJumpStep28);
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep93) {
                                if (!skipSectionStep89) {
                                    if (!skipSectionStep40) {
                                        if (!skipSectionStep36) {
                                            if (!skipSectionStep32) {
                                                if (!skipSectionStep29) {
                                                    skipSectionStep24 = Boolean(shouldJumpStep23);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep93) {
                                if (!skipSectionStep89) {
                                    if (!skipSectionStep40) {
                                        if (!skipSectionStep36) {
                                            if (!skipSectionStep32) {
                                                if (!skipSectionStep29) {
                                                    if (!skipSectionStep24) {
                                                        skipSectionStep12 = Boolean(shouldJumpStep11);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep93) {
                                if (!skipSectionStep89) {
                                    if (!skipSectionStep40) {
                                        if (!skipSectionStep36) {
                                            if (!skipSectionStep32) {
                                                if (!skipSectionStep29) {
                                                    if (!skipSectionStep24) {
                                                        if (!skipSectionStep12) {
                                                            skipSectionSixth = Boolean(shouldJumpFifth);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        shouldJumpStep136 = false;
                        shouldJumpStep154 = false;
                        shouldJumpStep177 = false;
                        shouldJumpStep195 = false;
                        do {
                            if (!skipSectionStep93) {
                                if (!skipSectionStep89) {
                                    if (!skipSectionStep40) {
                                        if (!skipSectionStep36) {
                                            if (!skipSectionStep32) {
                                                if (!skipSectionStep29) {
                                                    if (!skipSectionStep24) {
                                                        if (!skipSectionStep12) {
                                                            if (!skipSectionSixth) {
                                                                queryResultSlot40 = Engine.executeHelperVariant143();
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep93) {
                                if (!skipSectionStep89) {
                                    if (!skipSectionStep40) {
                                        if (!skipSectionStep36) {
                                            if (!skipSectionStep32) {
                                                if (!skipSectionStep29) {
                                                    if (!skipSectionStep24) {
                                                        if (!skipSectionStep12) {
                                                            if (!skipSectionSixth) {
                                                                local_m50 = 0;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep93) {
                                if (!skipSectionStep89) {
                                    if (!skipSectionStep40) {
                                        if (!skipSectionStep36) {
                                            if (!skipSectionStep32) {
                                                if (!skipSectionStep29) {
                                                    if (!skipSectionStep24) {
                                                        if (!skipSectionStep12) {
                                                            if (!skipSectionSixth) {
                                                                local_m48 = 0;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep93) {
                                if (!skipSectionStep89) {
                                    if (!skipSectionStep40) {
                                        if (!skipSectionStep36) {
                                            if (!skipSectionStep32) {
                                                if (!skipSectionStep29) {
                                                    if (!skipSectionStep24) {
                                                        if (!skipSectionStep12) {
                                                            if (!skipSectionSixth) {
                                                                local_m50 = 18;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep93) {
                                if (!skipSectionStep89) {
                                    if (!skipSectionStep40) {
                                        if (!skipSectionStep36) {
                                            if (!skipSectionStep32) {
                                                if (!skipSectionStep29) {
                                                    if (!skipSectionStep24) {
                                                        if (!skipSectionStep12) {
                                                            if (!skipSectionSixth) {
                                                                local_m40 = 0;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep93) {
                                if (!skipSectionStep89) {
                                    if (!skipSectionStep40) {
                                        if (!skipSectionStep36) {
                                            if (!skipSectionStep32) {
                                                if (!skipSectionStep29) {
                                                    if (!skipSectionStep24) {
                                                        if (!skipSectionStep12) {
                                                            if (!skipSectionSixth) {
                                                                Memory.writeUint16(entityWeakRefTenth, 121, 110);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep93) {
                                if (!skipSectionStep89) {
                                    if (!skipSectionStep40) {
                                        if (!skipSectionStep36) {
                                            if (!skipSectionStep32) {
                                                if (!skipSectionStep29) {
                                                    if (!skipSectionStep24) {
                                                        if (!skipSectionStep12) {
                                                            if (!skipSectionSixth) {
                                                                Memory.writeInt64(entityWeakRefTenth, 113, Memory.readInt64("ZenGarden"));
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep93) {
                                if (!skipSectionStep89) {
                                    if (!skipSectionStep40) {
                                        if (!skipSectionStep36) {
                                            if (!skipSectionStep32) {
                                                if (!skipSectionStep29) {
                                                    if (!skipSectionStep24) {
                                                        if (!skipSectionStep12) {
                                                            if (!skipSectionSixth) {
                                                                queryResultSlot41 = Engine.executeHelperVariant144(queryResultSlot40, local_m50);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep93) {
                                if (!skipSectionStep89) {
                                    if (!skipSectionStep40) {
                                        if (!skipSectionStep36) {
                                            if (!skipSectionStep32) {
                                                if (!skipSectionStep29) {
                                                    if (!skipSectionStep24) {
                                                        if (!skipSectionStep12) {
                                                            if (!skipSectionSixth) {
                                                                resolvedEntityAux = queryResultSlot41;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep93) {
                                if (!skipSectionStep89) {
                                    if (!skipSectionStep40) {
                                        if (!skipSectionStep36) {
                                            if (!skipSectionStep32) {
                                                if (!skipSectionStep29) {
                                                    if (!skipSectionStep24) {
                                                        if (!skipSectionStep12) {
                                                            if (!skipSectionSixth) {
                                                                workItemNinth = entityWeakRefTenth;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep93) {
                                if (!skipSectionStep89) {
                                    if (!skipSectionStep40) {
                                        if (!skipSectionStep36) {
                                            if (!skipSectionStep32) {
                                                if (!skipSectionStep29) {
                                                    if (!skipSectionStep24) {
                                                        if (!skipSectionStep12) {
                                                            if (!skipSectionSixth) {
                                                                if ((local_m50 & 1) != 0) {
                                                                    Memory.release(local_m40);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep93) {
                                if (!skipSectionStep89) {
                                    if (!skipSectionStep40) {
                                        if (!skipSectionStep36) {
                                            if (!skipSectionStep32) {
                                                if (!skipSectionStep29) {
                                                    if (!skipSectionStep24) {
                                                        shouldJumpStep17 = false;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            enterBranchStep97 = false;
                            shouldJumpStep128 = false;
                            shouldJumpStep135 = false;
                            shouldJumpStep153 = false;
                            shouldJumpStep176 = false;
                            shouldJumpStep194 = false;
                            while (true) {
                                if (enterBranchStep97 || (!skipSectionStep93)) {
                                    enterBranchStep98 = Boolean(enterBranchStep97);
                                    if (enterBranchStep98 || (!skipSectionStep89)) {
                                        enterBranchStep99 = Boolean(enterBranchStep98);
                                        if (enterBranchStep99 || (!skipSectionStep40)) {
                                            enterBranchStep100 = Boolean(enterBranchStep99);
                                            if (enterBranchStep100 || (!skipSectionStep36)) {
                                                enterBranchStep101 = Boolean(enterBranchStep100);
                                                if (enterBranchStep101 || (!skipSectionStep32)) {
                                                    enterBranchStep102 = Boolean(enterBranchStep101);
                                                    if (enterBranchStep102 || (!skipSectionStep29)) {
                                                        enterBranchStep103 = Boolean(enterBranchStep102);
                                                        if (enterBranchStep103 || (!skipSectionStep24)) {
                                                            enterBranchStep104 = Boolean(enterBranchStep103);
                                                            if (enterBranchStep104 || (!skipSectionStep12)) {
                                                                enterBranchStep105 = Boolean(enterBranchStep104);
                                                                if (!enterBranchStep105) {
                                                                    shouldJumpStep16 = false;
                                                                }
                                                                if (enterBranchStep105 || (!skipSectionSixth)) {
                                                                    enterBranchStep106 = Boolean(enterBranchStep105);
                                                                    if (!enterBranchStep106) {
                                                                        shouldJumpStep15 = false;
                                                                    }
                                                                    if (enterBranchStep106 || (((resolvedEntityAux) & 1) != 0)) {
                                                                        enterBranchStep107 = Boolean(enterBranchStep106);
                                                                        if (!enterBranchStep107) {
                                                                            result = Memory.readInt64(zombie, 672);
                                                                            if (result != 0) {
                                                                                result.destroyAndFree();
                                                                                Memory.writeInt64(zombie, 672, 0);
                                                                            }
                                                                            queryResultSlot12 = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant68();
                                                                            shouldJumpStep14 = false;
                                                                        }
                                                                        if (enterBranchStep107 || ((queryResultSlot12 & 1) != 0)) {
                                                                            enterBranchStep108 = Boolean(enterBranchStep107);
                                                                            if (!enterBranchStep108) {
                                                                                resolvedEntityAux = WeakRef.resolve(resolvedEntity);
                                                                                Engine.executeHelperVariant533(resolvedEntityAux, local_m90);
                                                                                resolvedEntityAlt = target.prevPositionX;
                                                                                resolvedEntityNext = WeakRef.resolve(local_m58);
                                                                                DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant10(zombie, (resolvedEntityNext + 8));
                                                                                resolvedEntityAux = queryResultSlot42;
                                                                                resolvedEntityNext = WeakRef.resolve(local_m90);
                                                                                queryResultSlot43 = Engine.executeHelperVariant403(resolvedEntityAux, -1, -1, 0);
                                                                                resolvedEntityAux = Memory.readInt64(DangerRoomLevelIntro.staticDescriptorTertiary);
                                                                                workItemSixth = Memory.readInt64(queryResultSlot43, 288);
                                                                                workItemEighth = Memory.readInt64(queryResultSlot43, 296);
                                                                                if (resolvedEntityAux == 0) {
                                                                                    allocatedBufferNext = Memory.allocate(72);
                                                                                    Engine.executeHelperVariant482(allocatedBufferNext);
                                                                                    resolvedEntityAux = Memory.readInt64(resolvedEntityExtra, 80);
                                                                                }
                                                                                WeakRef.initEmpty(entityWeakRefExtra);
                                                                                WeakRef.copyAssign(entityWeakRefExtra, local_m90);
                                                                                queryResultSlot44 = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant54(resolvedEntityAux, entityWeakRefExtra);
                                                                                WeakRef.clear(entityWeakRefExtra);
                                                                                board = Board.getCurrent();
                                                                                WeakRef.initEmpty(entityWeakRefAux);
                                                                                WeakRef.copyAssign(entityWeakRefAux, (board + 984));
                                                                                isMatchAlt = WeakRef.isValid(entityWeakRefAux);
                                                                                resolvedEntityAux = queryResultSlot44;
                                                                                resolvedEntityExtra = board + 984;
                                                                                shouldJumpStep13 = false;
                                                                                if ((isMatchAlt & 1) != 0) {
                                                                                    WeakRef.initEmpty(entityWeakRefAlt);
                                                                                    WeakRef.copyAssign(entityWeakRefAlt, resolvedEntityExtra);
                                                                                    queryResultSlot13 = ObjectIdManager.getInstance();
                                                                                    ObjectIdManager.lookupHandle(queryResultSlot13, entityWeakRefAlt, local_m50);
                                                                                    isMatchAux = WeakRef.isNull(local_m50);
                                                                                    resolvedEntityExtra = queryResultSlot13;
                                                                                    if ((isMatchAux & 1) != 0) {
                                                                                        shouldJumpStep13 = true;
                                                                                    }
                                                                                    if (!shouldJumpStep13) {
                                                                                        queryResultSlot14 = WeakRef.getTableId(local_m50);
                                                                                        queryResultSlot45 = ObjectIdManager.getTable(resolvedEntityExtra, queryResultSlot14);
                                                                                        result = queryResultSlot45;
                                                                                        if (result == 0) {
                                                                                            shouldJumpStep13 = true;
                                                                                        }
                                                                                        if (!shouldJumpStep13) {
                                                                                            queryResultSlot46 = ObjectIdTable.resolveWeakRef(result, local_m50);
                                                                                            resolvedEntityExtra = queryResultSlot46;
                                                                                            WeakRef.clear(local_m50);
                                                                                            WeakRef.clear(entityWeakRefAlt);
                                                                                            resolvedEntityExtra = (Memory.readUint8(resolvedEntityExtra, 706)) != 0;
                                                                                        }
                                                                                    }
                                                                                } else {
                                                                                    resolvedEntityExtra = 0;
                                                                                }
                                                                                if (shouldJumpStep13) {
                                                                                    shouldJumpStep14 = true;
                                                                                }
                                                                            }
                                                                            if (enterBranchStep108 || (!shouldJumpStep14)) {
                                                                                enterBranchStep97 = false;
                                                                                WeakRef.clear(entityWeakRefAux);
                                                                                workItemNext = ((((resolvedEntityAlt) - 5) < 3) | (resolvedEntityNext)) | (workItemSixth == workItemEighth);
                                                                                workItemSixth = ((resolvedEntityAlt) - 5) < 3;
                                                                                if (((workItemNext | (resolvedEntityAux)) & 1) == 0) {
                                                                                    if (((resolvedEntityExtra) & 1) == 0) {
                                                                                        Engine.executeHelperVariant700("[", local_m50);
                                                                                        resolvedEntityNext = Memory.readInt64(DangerRoomLevelIntro.staticDescriptorFourth);
                                                                                        if (resolvedEntityNext == 0) {
                                                                                            allocatedBufferAlt = Memory.allocate(88);
                                                                                            Engine.executeHelperVariant519(allocatedBufferAlt);
                                                                                            resolvedEntityNext = Memory.readInt64(resolvedEntityAlt, 3480);
                                                                                        }
                                                                                        WeakRef.initEmpty(entityWeakRefNext);
                                                                                        WeakRef.copyAssign(entityWeakRefNext, local_m90);
                                                                                        queryResultSlot47 = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant60(resolvedEntityNext, entityWeakRefNext);
                                                                                        WeakRef.clear(entityWeakRefNext);
                                                                                        allocatedBufferAux = Memory.allocate(512);
                                                                                        DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant41(allocatedBufferAux, 102, (zombie + 504), local_m50, queryResultSlot47);
                                                                                        Memory.writeInt64(zombie, 672, allocatedBufferAux);
                                                                                        workItemAlt = (local_m74 - (Memory.readInt32(allocatedBufferAux, 80))) + localDataSlot17;
                                                                                        allocatedBufferAux.setupCustomArmor(localDataSeventh, (workItemAlt + localDataSlot19), Memory.readInt32(allocatedBufferAux, 76), Memory.readInt32(allocatedBufferAux, 80));
                                                                                        DangerRoomLevelIntro.processDangerRoomLevelIntroStepSixth(zombie.conditionTracker, Memory.readInt32((Memory.readInt64(zombie, 672)) + 80));
                                                                                        if ((local_m50 & 1) != 0) {
                                                                                            Memory.release(local_m40);
                                                                                        }
                                                                                    }
                                                                                }
                                                                                WeakRef.clear(local_m90);
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep14) {
                                                                            shouldJumpStep15 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep15) {
                                                                        shouldJumpStep16 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep16) {
                                                                    shouldJumpStep17 = true;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep93) {
                                    if (!skipSectionStep89) {
                                        if (!skipSectionStep40) {
                                            if (!skipSectionStep36) {
                                                if (!skipSectionStep32) {
                                                    if (!skipSectionStep29) {
                                                        if (!skipSectionStep24) {
                                                            skipSectionStep18 = Boolean(shouldJumpStep17);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep93) {
                                    if (!skipSectionStep89) {
                                        if (!skipSectionStep40) {
                                            if (!skipSectionStep36) {
                                                if (!skipSectionStep32) {
                                                    if (!skipSectionStep29) {
                                                        if (!skipSectionStep24) {
                                                            if (!skipSectionStep18) {
                                                                if (!skipSectionStep12) {
                                                                    if (!skipSectionSixth) {
                                                                        queryResultSlot48 = Engine.executeHelperVariant683();
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep93) {
                                    if (!skipSectionStep89) {
                                        if (!skipSectionStep40) {
                                            if (!skipSectionStep36) {
                                                if (!skipSectionStep32) {
                                                    if (!skipSectionStep29) {
                                                        if (!skipSectionStep24) {
                                                            if (!skipSectionStep18) {
                                                                if (!skipSectionStep12) {
                                                                    if (!skipSectionSixth) {
                                                                        if ((queryResultSlot48 & 1) != 0) {
                                                                            resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                                                                            Engine.executeHelperVariant533(resolvedEntity, entityWeakRefTenth);
                                                                            allocatedBufferExtra = Memory.allocate(216);
                                                                            DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant25(allocatedBufferExtra);
                                                                            Memory.writeInt64(zombie, 712, allocatedBufferExtra);
                                                                            WeakRef.initEmpty(entityWeakRef);
                                                                            WeakRef.copyAssign(entityWeakRef, entityWeakRefTenth);
                                                                            DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant26(allocatedBufferExtra, entityWeakRef);
                                                                            WeakRef.clear(entityWeakRef);
                                                                            queryResultSlot49 = Engine.executeHelperVariant128(Memory.readInt64(workItemSeventh), 127.0);
                                                                            queryResultSlot50 = Engine.executeHelperVariant128(Memory.readInt64(workItemSeventh), 232.0);
                                                                            queryResultSlot51 = Engine.executeHelperVariant128(Memory.readInt64(workItemSeventh), 151.5);
                                                                            computedMetricAlt = Engine.executeHelperVariant128(Memory.readInt64(workItemSeventh), 20.0);
                                                                            (Memory.readInt64(zombie, 712)).setupCustomArmor(queryResultSlot49, queryResultSlot50, queryResultSlot51, computedMetricAlt);
                                                                            Memory.allocate(240);
                                                                            local_m90 = 0;
                                                                            local_m88 = 0;
                                                                            local_m50 = 0;
                                                                            local_m48 = 0;
                                                                            local_m40 = 0;
                                                                            allocatedBufferFifth = Memory.allocate(48);
                                                                            local_m40 = allocatedBufferFifth;
                                                                            Memory.writeUint8(allocatedBufferFifth, 32, 69);
                                                                            Memory.writeBlock128(workItemNinth + 112, Memory.readBlock128("1"));
                                                                            Engine.executeHelperVariant468(local_m50, entityWeakRefNinth);
                                                                            resolvedEntityNext = queryResultSlot52;
                                                                            resolvedEntity = WeakRef.resolve(entityWeakRefNinth);
                                                                            rtClass = PopAnimRig.getStaticClass();
                                                                            queryResultSlot53 = Engine.executeHelperVariant289(resolvedEntityNext, rtClass);
                                                                            DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant23(resolvedEntity, local_m90, queryResultSlot53);
                                                                            Memory.writeInt64(zombie, 720, resolvedEntity);
                                                                            WeakRef.clear(entityWeakRefNinth);
                                                                            if ((local_m50 & 1) != 0) {
                                                                                Memory.release(local_m40);
                                                                            }
                                                                            queryResultSlot54 = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant24(Memory.readInt64(zombie, 720), 0);
                                                                            local_m50 = 0;
                                                                            local_m48 = 0;
                                                                            local_m50 = 8;
                                                                            local_m40 = 0;
                                                                            Memory.writeInt32(workItemNinth, 113, StringUtils.packAscii("idle"));
                                                                            local_m38 = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                                                                            PopAnimRig.playClipWithCallback(queryResultSlot54, local_m50, 0, local_m38);
                                                                            if ((local_m50 & 1) != 0) {
                                                                                Memory.release(local_m40);
                                                                            }
                                                                            WeakRef.clear(entityWeakRefTenth);
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep93) {
                                    if (!skipSectionStep89) {
                                        if (!skipSectionStep40) {
                                            if (!skipSectionStep36) {
                                                if (!skipSectionStep32) {
                                                    if (!skipSectionStep29) {
                                                        if (!skipSectionStep24) {
                                                            if (!skipSectionStep18) {
                                                                if (!skipSectionStep12) {
                                                                    if (!skipSectionSixth) {
                                                                        queryResult = WeakRef.clear(local_m58);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep93) {
                                    if (!skipSectionStep89) {
                                        if (!skipSectionStep40) {
                                            if (!skipSectionStep36) {
                                                if (!skipSectionStep32) {
                                                    if (!skipSectionStep29) {
                                                        if (!skipSectionStep24) {
                                                            if (!skipSectionStep18) {
                                                                if (!skipSectionStep12) {
                                                                    if (!skipSectionSixth) {
                                                                        result = queryResult;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep93) {
                                    if (!skipSectionStep89) {
                                        if (!skipSectionStep40) {
                                            if (!skipSectionStep36) {
                                                if (!skipSectionStep32) {
                                                    if (!skipSectionStep29) {
                                                        if (!skipSectionStep24) {
                                                            if (!skipSectionStep18) {
                                                                if (!skipSectionStep12) {
                                                                    if (!skipSectionSixth) {
                                                                        return result;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                skipSectionStep93 = false;
                                if (!skipSectionStep89) {
                                    if (!skipSectionStep40) {
                                        if (!skipSectionStep36) {
                                            if (!skipSectionStep32) {
                                                if (!skipSectionStep29) {
                                                    if (!skipSectionStep24) {
                                                        if (!skipSectionStep18) {
                                                            if (!skipSectionStep12) {
                                                                if (!skipSectionSixth) {
                                                                    Memory.writeInt32(local_m40, 0);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep89) {
                                    if (!skipSectionStep40) {
                                        if (!skipSectionStep36) {
                                            if (!skipSectionStep32) {
                                                if (!skipSectionStep29) {
                                                    if (!skipSectionStep24) {
                                                        if (!skipSectionStep18) {
                                                            if (!skipSectionStep12) {
                                                                if (!skipSectionSixth) {
                                                                    local_m48 = 0;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                skipSectionStep89 = false;
                                if (!skipSectionStep40) {
                                    if (!skipSectionStep36) {
                                        if (!skipSectionStep32) {
                                            if (!skipSectionStep29) {
                                                if (!skipSectionStep24) {
                                                    if (!skipSectionStep18) {
                                                        if (!skipSectionStep12) {
                                                            if (!skipSectionSixth) {
                                                                Engine.executeHelperVariant21(local_m50, 0);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep40) {
                                    if (!skipSectionStep36) {
                                        if (!skipSectionStep32) {
                                            if (!skipSectionStep29) {
                                                if (!skipSectionStep24) {
                                                    if (!skipSectionStep18) {
                                                        if (!skipSectionStep12) {
                                                            if (!skipSectionSixth) {
                                                                local_m90 = 0;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep40) {
                                    if (!skipSectionStep36) {
                                        if (!skipSectionStep32) {
                                            if (!skipSectionStep29) {
                                                if (!skipSectionStep24) {
                                                    if (!skipSectionStep18) {
                                                        if (!skipSectionStep12) {
                                                            if (!skipSectionSixth) {
                                                                local_m88 = 0;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep40) {
                                    if (!skipSectionStep36) {
                                        if (!skipSectionStep32) {
                                            if (!skipSectionStep29) {
                                                if (!skipSectionStep24) {
                                                    if (!skipSectionStep18) {
                                                        if (!skipSectionStep12) {
                                                            if (!skipSectionSixth) {
                                                                local_m40 = local_m80;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep40) {
                                    if (!skipSectionStep36) {
                                        if (!skipSectionStep32) {
                                            if (!skipSectionStep29) {
                                                if (!skipSectionStep24) {
                                                    if (!skipSectionStep18) {
                                                        if (!skipSectionStep12) {
                                                            if (!skipSectionSixth) {
                                                                Memory.writeBlock128(entityWeakRefTenth + 112, Memory.readBlock128(entityWeakRefTenth + 48));
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep40) {
                                    if (!skipSectionStep36) {
                                        if (!skipSectionStep32) {
                                            if (!skipSectionStep29) {
                                                if (!skipSectionStep24) {
                                                    if (!skipSectionStep18) {
                                                        if (!skipSectionStep12) {
                                                            if (!skipSectionSixth) {
                                                                local_m80 = 0;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                shouldJumpStep49 = false;
                                shouldJumpStep58 = false;
                                shouldJumpStep67 = false;
                                shouldJumpStep76 = false;
                                shouldJumpStep85 = false;
                                if (!skipSectionStep40) {
                                    shouldJumpStep48 = false;
                                    shouldJumpStep57 = false;
                                    shouldJumpStep66 = false;
                                    shouldJumpStep75 = false;
                                    shouldJumpStep84 = false;
                                    if (!skipSectionStep36) {
                                        shouldJumpStep47 = false;
                                        shouldJumpStep56 = false;
                                        shouldJumpStep65 = false;
                                        shouldJumpStep74 = false;
                                        shouldJumpStep83 = false;
                                        if (!skipSectionStep32) {
                                            shouldJumpStep46 = false;
                                            shouldJumpStep55 = false;
                                            shouldJumpStep64 = false;
                                            shouldJumpStep73 = false;
                                            shouldJumpStep82 = false;
                                            if (!skipSectionStep29) {
                                                shouldJumpStep45 = false;
                                                shouldJumpStep54 = false;
                                                shouldJumpStep63 = false;
                                                shouldJumpStep72 = false;
                                                shouldJumpStep81 = false;
                                                if (!skipSectionStep24) {
                                                    shouldJumpStep44 = false;
                                                    shouldJumpStep53 = false;
                                                    shouldJumpStep62 = false;
                                                    shouldJumpStep71 = false;
                                                    shouldJumpStep80 = false;
                                                    if (!skipSectionStep18) {
                                                        shouldJumpStep43 = false;
                                                        shouldJumpStep52 = false;
                                                        shouldJumpStep61 = false;
                                                        shouldJumpStep70 = false;
                                                        shouldJumpStep79 = false;
                                                        if (!skipSectionStep12) {
                                                            shouldJumpStep42 = false;
                                                            shouldJumpStep51 = false;
                                                            shouldJumpStep60 = false;
                                                            shouldJumpStep69 = false;
                                                            shouldJumpStep78 = false;
                                                            if (!skipSectionSixth) {
                                                                shouldJumpStep41 = false;
                                                                shouldJumpStep50 = false;
                                                                shouldJumpStep59 = false;
                                                                shouldJumpStep68 = false;
                                                                shouldJumpStep77 = false;
                                                                if ((entityWeakRefNinth & 1) == 0) {
                                                                    if ((localDataAlt & 1) != 0) {
                                                                        shouldJumpStep50 = true;
                                                                    }
                                                                    if (!shouldJumpStep50) {
                                                                        if ((entityWeakRefTenth & 1) != 0) {
                                                                            Memory.release(localDataNext);
                                                                        }
                                                                        localDataAux = 0;
                                                                        localDataExtra = 0;
                                                                        localDataAlt = 0;
                                                                        queryResultSlot15 = StringUtils.wideLength(((local_m50 & 1) == 0) ? (local_m50 | 4) : local_m40);
                                                                        Engine.executeHelperVariant19(localDataAlt, (((local_m50 & 1) == 0) ? (local_m50 | 4) : local_m40), queryResultSlot15);
                                                                        resolvedEntityAlt = WeakRef.resolve(local_m58);
                                                                        DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant34(resolvedEntityAlt, entityWeakRefTenth);
                                                                        Engine.executeHelperVariant703(localDataAlt, "{", entityWeakRefTenth, local_m90);
                                                                        if ((local_m50 & 1) != 0) {
                                                                            shouldJumpStep41 = true;
                                                                        }
                                                                        if (!shouldJumpStep41) {
                                                                            local_m4c = 0;
                                                                            local_m50 = 0;
                                                                        }
                                                                    }
                                                                } else {
                                                                    Memory.release(localDataSlot20);
                                                                    if ((localDataAlt & 1) == 0) {
                                                                        shouldJumpStep77 = true;
                                                                    }
                                                                    if (!shouldJumpStep77) {
                                                                        Memory.release(localDataExtra);
                                                                        if ((entityWeakRefTenth & 1) != 0) {
                                                                            shouldJumpStep68 = true;
                                                                        }
                                                                        if (!shouldJumpStep68) {
                                                                            shouldJumpStep59 = true;
                                                                        }
                                                                    }
                                                                }
                                                                if (shouldJumpStep77) {
                                                                    shouldJumpStep78 = true;
                                                                }
                                                                if (!shouldJumpStep78) {
                                                                    if (shouldJumpStep68) {
                                                                        shouldJumpStep69 = true;
                                                                    }
                                                                    if (!shouldJumpStep69) {
                                                                        if (shouldJumpStep59) {
                                                                            shouldJumpStep60 = true;
                                                                        }
                                                                        if (!shouldJumpStep60) {
                                                                            if (shouldJumpStep50) {
                                                                                shouldJumpStep51 = true;
                                                                            }
                                                                            if (!shouldJumpStep51) {
                                                                                if (shouldJumpStep41) {
                                                                                    shouldJumpStep42 = true;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (shouldJumpStep78) {
                                                                shouldJumpStep79 = true;
                                                            }
                                                            if (!shouldJumpStep79) {
                                                                if (shouldJumpStep69) {
                                                                    shouldJumpStep70 = true;
                                                                }
                                                                if (!shouldJumpStep70) {
                                                                    if (shouldJumpStep60) {
                                                                        shouldJumpStep61 = true;
                                                                    }
                                                                    if (!shouldJumpStep61) {
                                                                        if (shouldJumpStep51) {
                                                                            shouldJumpStep52 = true;
                                                                        }
                                                                        if (!shouldJumpStep52) {
                                                                            if (shouldJumpStep42) {
                                                                                shouldJumpStep43 = true;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (shouldJumpStep79) {
                                                            shouldJumpStep80 = true;
                                                        }
                                                        if (!shouldJumpStep80) {
                                                            if (shouldJumpStep70) {
                                                                shouldJumpStep71 = true;
                                                            }
                                                            if (!shouldJumpStep71) {
                                                                if (shouldJumpStep61) {
                                                                    shouldJumpStep62 = true;
                                                                }
                                                                if (!shouldJumpStep62) {
                                                                    if (shouldJumpStep52) {
                                                                        shouldJumpStep53 = true;
                                                                    }
                                                                    if (!shouldJumpStep53) {
                                                                        if (shouldJumpStep43) {
                                                                            shouldJumpStep44 = true;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (shouldJumpStep80) {
                                                        shouldJumpStep81 = true;
                                                    }
                                                    if (!shouldJumpStep81) {
                                                        if (shouldJumpStep71) {
                                                            shouldJumpStep72 = true;
                                                        }
                                                        if (!shouldJumpStep72) {
                                                            if (shouldJumpStep62) {
                                                                shouldJumpStep63 = true;
                                                            }
                                                            if (!shouldJumpStep63) {
                                                                if (shouldJumpStep53) {
                                                                    shouldJumpStep54 = true;
                                                                }
                                                                if (!shouldJumpStep54) {
                                                                    if (shouldJumpStep44) {
                                                                        shouldJumpStep45 = true;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep81) {
                                                    shouldJumpStep82 = true;
                                                }
                                                if (!shouldJumpStep82) {
                                                    if (shouldJumpStep72) {
                                                        shouldJumpStep73 = true;
                                                    }
                                                    if (!shouldJumpStep73) {
                                                        if (shouldJumpStep63) {
                                                            shouldJumpStep64 = true;
                                                        }
                                                        if (!shouldJumpStep64) {
                                                            if (shouldJumpStep54) {
                                                                shouldJumpStep55 = true;
                                                            }
                                                            if (!shouldJumpStep55) {
                                                                if (shouldJumpStep45) {
                                                                    shouldJumpStep46 = true;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep82) {
                                                shouldJumpStep83 = true;
                                            }
                                            if (!shouldJumpStep83) {
                                                if (shouldJumpStep73) {
                                                    shouldJumpStep74 = true;
                                                }
                                                if (!shouldJumpStep74) {
                                                    if (shouldJumpStep64) {
                                                        shouldJumpStep65 = true;
                                                    }
                                                    if (!shouldJumpStep65) {
                                                        if (shouldJumpStep55) {
                                                            shouldJumpStep56 = true;
                                                        }
                                                        if (!shouldJumpStep56) {
                                                            if (shouldJumpStep46) {
                                                                shouldJumpStep47 = true;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (shouldJumpStep83) {
                                            shouldJumpStep84 = true;
                                        }
                                        if (!shouldJumpStep84) {
                                            if (shouldJumpStep74) {
                                                shouldJumpStep75 = true;
                                            }
                                            if (!shouldJumpStep75) {
                                                if (shouldJumpStep65) {
                                                    shouldJumpStep66 = true;
                                                }
                                                if (!shouldJumpStep66) {
                                                    if (shouldJumpStep56) {
                                                        shouldJumpStep57 = true;
                                                    }
                                                    if (!shouldJumpStep57) {
                                                        if (shouldJumpStep47) {
                                                            shouldJumpStep48 = true;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (shouldJumpStep84) {
                                        shouldJumpStep85 = true;
                                    }
                                    if (!shouldJumpStep85) {
                                        if (shouldJumpStep75) {
                                            shouldJumpStep76 = true;
                                        }
                                        if (!shouldJumpStep76) {
                                            if (shouldJumpStep66) {
                                                shouldJumpStep67 = true;
                                            }
                                            if (!shouldJumpStep67) {
                                                if (shouldJumpStep57) {
                                                    shouldJumpStep58 = true;
                                                }
                                                if (!shouldJumpStep58) {
                                                    if (shouldJumpStep48) {
                                                        shouldJumpStep49 = true;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep40) {
                                    if (!skipSectionStep36) {
                                        if (!skipSectionStep32) {
                                            if (!skipSectionStep29) {
                                                if (!skipSectionStep24) {
                                                    if (!skipSectionStep18) {
                                                        if (!skipSectionStep12) {
                                                            if (!skipSectionSixth) {
                                                                Engine.executeHelperVariant21(local_m50, 0);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep40) {
                                    if (!skipSectionStep36) {
                                        if (!skipSectionStep32) {
                                            if (!skipSectionStep29) {
                                                if (!skipSectionStep24) {
                                                    if (!skipSectionStep18) {
                                                        if (!skipSectionStep12) {
                                                            if (!skipSectionSixth) {
                                                                local_m90 = 0;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep40) {
                                    if (!skipSectionStep36) {
                                        if (!skipSectionStep32) {
                                            if (!skipSectionStep29) {
                                                if (!skipSectionStep24) {
                                                    if (!skipSectionStep18) {
                                                        if (!skipSectionStep12) {
                                                            if (!skipSectionSixth) {
                                                                local_m88 = 0;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep40) {
                                    if (!skipSectionStep36) {
                                        if (!skipSectionStep32) {
                                            if (!skipSectionStep29) {
                                                if (!skipSectionStep24) {
                                                    if (!skipSectionStep18) {
                                                        if (!skipSectionStep12) {
                                                            if (!skipSectionSixth) {
                                                                local_m40 = local_m80;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep40) {
                                    if (!skipSectionStep36) {
                                        if (!skipSectionStep32) {
                                            if (!skipSectionStep29) {
                                                if (!skipSectionStep24) {
                                                    if (!skipSectionStep18) {
                                                        if (!skipSectionStep12) {
                                                            if (!skipSectionSixth) {
                                                                Memory.writeBlock128(entityWeakRefTenth + 112, Memory.readBlock128(entityWeakRefTenth + 48));
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep40) {
                                    if (!skipSectionStep36) {
                                        if (!skipSectionStep32) {
                                            if (!skipSectionStep29) {
                                                if (!skipSectionStep24) {
                                                    if (!skipSectionStep18) {
                                                        if (!skipSectionStep12) {
                                                            if (!skipSectionSixth) {
                                                                local_m80 = 0;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep40) {
                                    if (!skipSectionStep36) {
                                        if (!skipSectionStep32) {
                                            if (!skipSectionStep29) {
                                                if (!skipSectionStep24) {
                                                    if (!skipSectionStep18) {
                                                        if (!skipSectionStep12) {
                                                            if (!skipSectionSixth) {
                                                                resolvedEntityAlt = entityWeakRefTenth;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                shouldJumpStep193 = false;
                                if (!skipSectionStep40) {
                                    shouldJumpStep192 = false;
                                    if (!skipSectionStep36) {
                                        shouldJumpStep191 = false;
                                        if (!skipSectionStep32) {
                                            shouldJumpStep190 = false;
                                            if (!skipSectionStep29) {
                                                shouldJumpStep189 = false;
                                                if (!skipSectionStep24) {
                                                    shouldJumpStep188 = false;
                                                    if (!skipSectionStep18) {
                                                        shouldJumpStep187 = false;
                                                        if (!skipSectionStep12) {
                                                            shouldJumpStep186 = false;
                                                            if (!skipSectionSixth) {
                                                                shouldJumpStep185 = false;
                                                                if ((localDataAlt & 1) != 0) {
                                                                    result = localDataExtra;
                                                                    shouldJumpStep185 = true;
                                                                }
                                                                if (shouldJumpStep185) {
                                                                    shouldJumpStep186 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep186) {
                                                                shouldJumpStep187 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep187) {
                                                            shouldJumpStep188 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep188) {
                                                        shouldJumpStep189 = true;
                                                    }
                                                }
                                                if (shouldJumpStep189) {
                                                    shouldJumpStep190 = true;
                                                }
                                            }
                                            if (shouldJumpStep190) {
                                                shouldJumpStep191 = true;
                                            }
                                        }
                                        if (shouldJumpStep191) {
                                            shouldJumpStep192 = true;
                                        }
                                    }
                                    if (shouldJumpStep192) {
                                        shouldJumpStep193 = true;
                                    }
                                }
                                if (shouldJumpStep193) {
                                    shouldJumpStep194 = true;
                                    break;
                                }
                                shouldJumpStep175 = false;
                                if (!skipSectionStep40) {
                                    shouldJumpStep174 = false;
                                    if (!skipSectionStep36) {
                                        shouldJumpStep173 = false;
                                        if (!skipSectionStep32) {
                                            shouldJumpStep172 = false;
                                            if (!skipSectionStep29) {
                                                shouldJumpStep171 = false;
                                                if (!skipSectionStep24) {
                                                    shouldJumpStep170 = false;
                                                    if (!skipSectionStep18) {
                                                        shouldJumpStep169 = false;
                                                        if (!skipSectionStep12) {
                                                            shouldJumpStep168 = false;
                                                            if (!skipSectionSixth) {
                                                                shouldJumpStep168 = true;
                                                            }
                                                            if (shouldJumpStep168) {
                                                                shouldJumpStep169 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep169) {
                                                            shouldJumpStep170 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep170) {
                                                        shouldJumpStep171 = true;
                                                    }
                                                }
                                                if (shouldJumpStep171) {
                                                    shouldJumpStep172 = true;
                                                }
                                            }
                                            if (shouldJumpStep172) {
                                                shouldJumpStep173 = true;
                                            }
                                        }
                                        if (shouldJumpStep173) {
                                            shouldJumpStep174 = true;
                                        }
                                    }
                                    if (shouldJumpStep174) {
                                        shouldJumpStep175 = true;
                                    }
                                }
                                if (shouldJumpStep175) {
                                    shouldJumpStep176 = true;
                                    break;
                                }
                                skipSectionStep40 = false;
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep32) {
                                        if (!skipSectionStep29) {
                                            if (!skipSectionStep24) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep12) {
                                                        if (!skipSectionSixth) {
                                                            Engine.executeHelperVariant127(Memory.readInt64(workItemSeventh), 30);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep32) {
                                        if (!skipSectionStep29) {
                                            if (!skipSectionStep24) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep12) {
                                                        if (!skipSectionSixth) {
                                                            localData = local_m78;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep32) {
                                        if (!skipSectionStep29) {
                                            if (!skipSectionStep24) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep12) {
                                                        if (!skipSectionSixth) {
                                                            localDataSlot14 = localDataSlot16;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep32) {
                                        if (!skipSectionStep29) {
                                            if (!skipSectionStep24) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep12) {
                                                        if (!skipSectionSixth) {
                                                            localDataSixth = localDataSlot17;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep32) {
                                        if (!skipSectionStep29) {
                                            if (!skipSectionStep24) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep12) {
                                                        if (!skipSectionSixth) {
                                                            localDataFifth = localDataSlot19;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep32) {
                                        if (!skipSectionStep29) {
                                            if (!skipSectionStep24) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep12) {
                                                        if (!skipSectionSixth) {
                                                            queryResultSlot55 = Engine.executeHelperVariant656();
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep32) {
                                        if (!skipSectionStep29) {
                                            if (!skipSectionStep24) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep12) {
                                                        if (!skipSectionSixth) {
                                                            resolvedEntityExtra = queryResultSlot55;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep32) {
                                        if (!skipSectionStep29) {
                                            if (!skipSectionStep24) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep12) {
                                                        if (!skipSectionSixth) {
                                                            workItemSixth = queryResultSlot56;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep32) {
                                        if (!skipSectionStep29) {
                                            if (!skipSectionStep24) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep12) {
                                                        if (!skipSectionSixth) {
                                                            workItemEighth = local_m74;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep32) {
                                        if (!skipSectionStep29) {
                                            if (!skipSectionStep24) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep12) {
                                                        if (!skipSectionSixth) {
                                                            resolvedEntityAux = WeakRef.resolve(local_m58);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep32) {
                                        if (!skipSectionStep29) {
                                            if (!skipSectionStep24) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep12) {
                                                        if (!skipSectionSixth) {
                                                            queryResultSlot57 = Engine.executeHelperVariant439(resolvedEntityExtra, (workItemSixth + 8));
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep32) {
                                        if (!skipSectionStep29) {
                                            if (!skipSectionStep24) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep12) {
                                                        if (!skipSectionSixth) {
                                                            result = queryResultSlot57;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep32) {
                                        if (!skipSectionStep29) {
                                            if (!skipSectionStep24) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep12) {
                                                        if (!skipSectionSixth) {
                                                            if (result != 0) {
                                                                DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant45(Memory.readInt64(result, 360), local_m50);
                                                                entityWeakRefTenth = 0;
                                                                localDataSlot21 = 0;
                                                                localDataNext = 0;
                                                                Engine.executeHelperVariant716(entityWeakRefTenth, localDataAlt);
                                                                Engine.executeHelperVariant699(localDataAlt, local_m90);
                                                                localDataSlot21 = 0;
                                                                localDataNext = 0;
                                                                entityWeakRefTenth = 0;
                                                                queryResultSlot16 = StringUtils.wideLength(((local_m90 & 1) == 0) ? (local_m90 | 4) : local_m80);
                                                                Engine.executeHelperVariant19(entityWeakRefTenth, (((local_m90 & 1) == 0) ? (local_m90 | 4) : local_m80), queryResultSlot16);
                                                                localDataSlot20 = 0;
                                                                entityWeakRefNinth = 0;
                                                                queryResultSlot17 = StringUtils.wideLength(((local_m50 & 1) == 0) ? (local_m50 | 4) : local_m40);
                                                                Engine.executeHelperVariant19(entityWeakRefNinth, (((local_m50 & 1) == 0) ? (local_m50 | 4) : local_m40), queryResultSlot17);
                                                                Engine.executeHelperVariant703(entityWeakRefTenth, "{", entityWeakRefNinth, localDataAlt);
                                                                if ((local_m90 & 1) == 0) {
                                                                    local_m90 = 0;
                                                                } else {
                                                                    Memory.writeInt32(local_m80, 0);
                                                                    local_m88 = 0;
                                                                }
                                                                Engine.executeHelperVariant21(local_m90, 0);
                                                                localDataAlt = 0;
                                                                localDataAux = 0;
                                                                local_m80 = localDataExtra;
                                                                Memory.writeBlock128(resolvedEntityAlt + 48, Memory.readBlock128(localDataSlot11 + 255));
                                                                localDataExtra = 0;
                                                                allocatedBufferSixth = Memory.allocate(208);
                                                                queryResultSlot18 = Engine.executeHelperVariant159(Memory.readInt64(EngineGlobals.staticSlot112));
                                                                localDataSlot12 = 0;
                                                                localDataSlot13 = localDataSlot14 + localData;
                                                                workItemAux = (((workItemEighth) - (resolvedEntityAux)) + localDataSixth) + localDataFifth;
                                                                localDataTenth = 0;
                                                                resolvedEntityExtra = allocatedBufferSixth;
                                                                workItemSixth = queryResultSlot18;
                                                                if ((local_m90 & 1) == 0) {
                                                                    localDataSlot12 = local_m80;
                                                                    Memory.writeBlock128(localDataTenth, Memory.readBlock128(resolvedEntityAlt + 48));
                                                                } else {
                                                                    Engine.executeHelperVariant19(localDataTenth, local_m80, local_m88);
                                                                }
                                                                StringUtils.copy(localDataNinth, EngineGlobals.staticSlot113);
                                                                queryResultSlot58 = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant86(workItemSixth, localDataSlot13, localDataTenth, 0, 1, localDataNinth);
                                                                Engine.executeHelperVariant834(resolvedEntityExtra, queryResultSlot58);
                                                                Memory.writeInt64(zombie, 752, resolvedEntityExtra);
                                                                if ((local_m90 & 1) != 0) {
                                                                    Memory.release(local_m80);
                                                                }
                                                                if ((local_m50 & 1) != 0) {
                                                                    Memory.release(local_m40);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                shouldJumpStep122 = false;
                                if (!skipSectionStep36) {
                                    shouldJumpStep121 = false;
                                    if (!skipSectionStep32) {
                                        shouldJumpStep120 = false;
                                        if (!skipSectionStep29) {
                                            shouldJumpStep119 = false;
                                            if (!skipSectionStep24) {
                                                shouldJumpStep118 = false;
                                                if (!skipSectionStep18) {
                                                    shouldJumpStep117 = false;
                                                    if (!skipSectionStep12) {
                                                        shouldJumpStep116 = false;
                                                        if (!skipSectionSixth) {
                                                            shouldJumpStep116 = true;
                                                        }
                                                        if (shouldJumpStep116) {
                                                            shouldJumpStep117 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep117) {
                                                        shouldJumpStep118 = true;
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
                                        }
                                    }
                                    if (shouldJumpStep121) {
                                        shouldJumpStep122 = true;
                                    }
                                }
                                if (shouldJumpStep122) {
                                    shouldJumpStep128 = true;
                                    break;
                                }
                                skipSectionStep36 = false;
                                if (!skipSectionStep32) {
                                    if (!skipSectionStep29) {
                                        if (!skipSectionStep24) {
                                            if (!skipSectionStep18) {
                                                if (!skipSectionStep12) {
                                                    if (!skipSectionSixth) {
                                                        resolvedEntityAux = WeakRef.resolve(resolvedEntity);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep32) {
                                    if (!skipSectionStep29) {
                                        if (!skipSectionStep24) {
                                            if (!skipSectionStep18) {
                                                if (!skipSectionStep12) {
                                                    if (!skipSectionSixth) {
                                                        Engine.executeHelperVariant533(resolvedEntityAux, local_m90);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep32) {
                                    if (!skipSectionStep29) {
                                        if (!skipSectionStep24) {
                                            if (!skipSectionStep18) {
                                                if (!skipSectionStep12) {
                                                    if (!skipSectionSixth) {
                                                        WeakRef.initEmpty(entityWeakRefSixth);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep32) {
                                    if (!skipSectionStep29) {
                                        if (!skipSectionStep24) {
                                            if (!skipSectionStep18) {
                                                if (!skipSectionStep12) {
                                                    if (!skipSectionSixth) {
                                                        WeakRef.copyAssign(entityWeakRefSixth, local_m90);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep32) {
                                    if (!skipSectionStep29) {
                                        if (!skipSectionStep24) {
                                            if (!skipSectionStep18) {
                                                if (!skipSectionStep12) {
                                                    if (!skipSectionSixth) {
                                                        result = Memory.readInt64(DangerRoomLevelIntro.staticDescriptorSecondary);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep32) {
                                    if (!skipSectionStep29) {
                                        if (!skipSectionStep24) {
                                            if (!skipSectionStep18) {
                                                if (!skipSectionStep12) {
                                                    if (!skipSectionSixth) {
                                                        if (result == 0) {
                                                            allocatedBufferSeventh = Memory.allocate(232);
                                                            Engine.executeHelperVariant309(allocatedBufferSeventh);
                                                            result = Memory.readInt64(workItemEighth, 4008);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep32) {
                                    if (!skipSectionStep29) {
                                        if (!skipSectionStep24) {
                                            if (!skipSectionStep18) {
                                                if (!skipSectionStep12) {
                                                    if (!skipSectionSixth) {
                                                        computedMetricAux = result.destroyAndFree();
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep32) {
                                    if (!skipSectionStep29) {
                                        if (!skipSectionStep24) {
                                            if (!skipSectionStep18) {
                                                if (!skipSectionStep12) {
                                                    if (!skipSectionSixth) {
                                                        queryResultSlot59 = DangerRoomLevelIntro.processDangerRoomLevelIntroStepTertiary(entityWeakRefSixth, computedMetricAux);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep32) {
                                    if (!skipSectionStep29) {
                                        if (!skipSectionStep24) {
                                            if (!skipSectionStep18) {
                                                if (!skipSectionStep12) {
                                                    if (!skipSectionSixth) {
                                                        if ((queryResultSlot59 & 1) != 0) {
                                                            WeakRef.clear(entityWeakRefSixth);
                                                        } else {
                                                            queryResultSlot19 = Engine.executeHelperVariant683();
                                                            WeakRef.clear(entityWeakRefSixth);
                                                            if ((queryResultSlot19 & 1) != 0) {
                                                                queryResultSlot60 = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant11(zombie, (workItemSixth), localDataSixth, (resolvedEntityExtra));
                                                                Memory.writeInt64(zombie, 656, queryResultSlot60);
                                                                Engine.executeHelperVariant682();
                                                                resolvedEntityExtra = queryResultSlot61;
                                                                resolvedEntityAux = WeakRef.resolve(local_m90);
                                                                queryResultSlot62 = DangerRoomLevelIntro.processUnlockPlantsForSeedPackets(resolvedEntityAux, (resolvedEntityExtra + 8));
                                                                if ((queryResultSlot62 & 1) == 0) {
                                                                    (Memory.readInt64(zombie, 656)).calculateScaledMaxHealth(1);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                shouldJumpStep134 = false;
                                if (!skipSectionStep32) {
                                    shouldJumpStep133 = false;
                                    if (!skipSectionStep29) {
                                        shouldJumpStep132 = false;
                                        if (!skipSectionStep24) {
                                            shouldJumpStep131 = false;
                                            if (!skipSectionStep18) {
                                                shouldJumpStep130 = false;
                                                if (!skipSectionStep12) {
                                                    shouldJumpStep129 = false;
                                                    if (!skipSectionSixth) {
                                                        shouldJumpStep129 = true;
                                                    }
                                                    if (shouldJumpStep129) {
                                                        shouldJumpStep130 = true;
                                                    }
                                                }
                                                if (shouldJumpStep130) {
                                                    shouldJumpStep131 = true;
                                                }
                                            }
                                            if (shouldJumpStep131) {
                                                shouldJumpStep132 = true;
                                            }
                                        }
                                        if (shouldJumpStep132) {
                                            shouldJumpStep133 = true;
                                        }
                                    }
                                    if (shouldJumpStep133) {
                                        shouldJumpStep134 = true;
                                    }
                                }
                                if (shouldJumpStep134) {
                                    shouldJumpStep135 = true;
                                    break;
                                }
                                skipSectionStep32 = false;
                                if (!skipSectionStep29) {
                                    if (!skipSectionStep24) {
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep12) {
                                                if (!skipSectionSixth) {
                                                    WeakRef.initEmpty(entityWeakRefSeventh);
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep29) {
                                    if (!skipSectionStep24) {
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep12) {
                                                if (!skipSectionSixth) {
                                                    WeakRef.copyAssign(entityWeakRefSeventh, resolvedEntityAux);
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep29) {
                                    if (!skipSectionStep24) {
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep12) {
                                                if (!skipSectionSixth) {
                                                    WeakRef.initEmpty(entityWeakRefEighth);
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep29) {
                                    if (!skipSectionStep24) {
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep12) {
                                                if (!skipSectionSixth) {
                                                    Memory.writeFloat64(localDataSlot15, simd_splat_imm(18446744069414584320));
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep29) {
                                    if (!skipSectionStep24) {
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep12) {
                                                if (!skipSectionSixth) {
                                                    WeakRef.copyAssign(entityWeakRefEighth, entityWeakRefSeventh);
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep29) {
                                    if (!skipSectionStep24) {
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep12) {
                                                if (!skipSectionSixth) {
                                                    queryResultSlot63 = DangerRoomLevelIntro.processDangerRoomLevelIntroStep(entityWeakRefEighth, 101, (zombie + 504), 0);
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep29) {
                                    if (!skipSectionStep24) {
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep12) {
                                                if (!skipSectionSixth) {
                                                    Memory.writeInt64(zombie, 600, queryResultSlot63);
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep29) {
                                    if (!skipSectionStep24) {
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep12) {
                                                if (!skipSectionSixth) {
                                                    WeakRef.clear(entityWeakRefEighth);
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep29) {
                                    if (!skipSectionStep24) {
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep12) {
                                                if (!skipSectionSixth) {
                                                    WeakRef.clear(entityWeakRefSeventh);
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep29) {
                                    if (!skipSectionStep24) {
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep12) {
                                                if (!skipSectionSixth) {
                                                    (Memory.readInt64(zombie, 600)).setupCustomArmor(localDataSeventh, localDataSixth, (workItemEighth), (resolvedEntityExtra));
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep29) {
                                    if (!skipSectionStep24) {
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep12) {
                                                if (!skipSectionSixth) {
                                                    DangerRoomLevelIntro.processDangerRoomLevelIntroStepSixth(zombie.conditionTracker, Memory.readInt32((Memory.readInt64(zombie, 600)) + 80));
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep29) {
                                    if (!skipSectionStep24) {
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep12) {
                                                if (!skipSectionSixth) {
                                                    queryResultSlot64 = Engine.executeHelperVariant143();
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep29) {
                                    if (!skipSectionStep24) {
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep12) {
                                                if (!skipSectionSixth) {
                                                    local_m50 = 0;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep29) {
                                    if (!skipSectionStep24) {
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep12) {
                                                if (!skipSectionSixth) {
                                                    local_m48 = 0;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep29) {
                                    if (!skipSectionStep24) {
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep12) {
                                                if (!skipSectionSixth) {
                                                    local_m50 = 40;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep29) {
                                    if (!skipSectionStep24) {
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep12) {
                                                if (!skipSectionSixth) {
                                                    local_m40 = 0;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep29) {
                                    if (!skipSectionStep24) {
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep12) {
                                                if (!skipSectionSixth) {
                                                    Memory.writeInt32(entityWeakRefTenth, 129, StringUtils.packAscii("lant"));
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep29) {
                                    if (!skipSectionStep24) {
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep12) {
                                                if (!skipSectionSixth) {
                                                    Memory.writeBlock128(entityWeakRefTenth + 113, Memory.readBlock128("SeedChooserRentPlant"));
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep29) {
                                    if (!skipSectionStep24) {
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep12) {
                                                if (!skipSectionSixth) {
                                                    local_m3b = 0;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep29) {
                                    if (!skipSectionStep24) {
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep12) {
                                                if (!skipSectionSixth) {
                                                    queryResultSlot65 = Engine.executeHelperVariant144(queryResultSlot64, local_m50, entityWeakRefTenth);
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep29) {
                                    if (!skipSectionStep24) {
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep12) {
                                                if (!skipSectionSixth) {
                                                    resolvedEntityAux = zombie + 504;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep29) {
                                    if (!skipSectionStep24) {
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep12) {
                                                if (!skipSectionSixth) {
                                                    workItemNinth = queryResultSlot65;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep29) {
                                    if (!skipSectionStep24) {
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep12) {
                                                if (!skipSectionSixth) {
                                                    if ((local_m50 & 1) != 0) {
                                                        Memory.release(local_m40);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep29) {
                                    if (!skipSectionStep24) {
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep12) {
                                                if (!skipSectionSixth) {
                                                    if (((workItemNinth) & 1) != 0) {
                                                        queryResultSlot66 = DangerRoomLevelIntro.playUiMenuBuyCoinsSound(Memory.readInt32(zombie, 832), 103, resolvedEntityAux);
                                                        Memory.writeInt64(zombie, 608, queryResultSlot66);
                                                        queryResultSlot66.setupCustomArmor((workItemSixth), localDataSixth, (workItemEighth), (resolvedEntityExtra));
                                                        DangerRoomLevelIntro.processDangerRoomLevelIntroStepSixth(zombie.conditionTracker, Memory.readInt32((Memory.readInt64(zombie, 608)) + 80));
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                shouldJumpStep127 = false;
                                if (!skipSectionStep29) {
                                    shouldJumpStep126 = false;
                                    if (!skipSectionStep24) {
                                        shouldJumpStep125 = false;
                                        if (!skipSectionStep18) {
                                            shouldJumpStep124 = false;
                                            if (!skipSectionStep12) {
                                                shouldJumpStep123 = false;
                                                if (!skipSectionSixth) {
                                                    shouldJumpStep123 = true;
                                                }
                                                if (shouldJumpStep123) {
                                                    shouldJumpStep124 = true;
                                                }
                                            }
                                            if (shouldJumpStep124) {
                                                shouldJumpStep125 = true;
                                            }
                                        }
                                        if (shouldJumpStep125) {
                                            shouldJumpStep126 = true;
                                        }
                                    }
                                    if (shouldJumpStep126) {
                                        shouldJumpStep127 = true;
                                    }
                                }
                                if (shouldJumpStep127) {
                                    shouldJumpStep128 = true;
                                    break;
                                }
                                skipSectionStep29 = false;
                                if (!skipSectionStep24) {
                                    if (!skipSectionStep18) {
                                        if (!skipSectionStep12) {
                                            if (!skipSectionSixth) {
                                                workItemEighth = 0;
                                            }
                                        }
                                    }
                                }
                                skipSectionStep24 = false;
                                if (!skipSectionStep18) {
                                    if (!skipSectionStep12) {
                                        if (!skipSectionSixth) {
                                            WeakRef.clear(local_m90);
                                        }
                                    }
                                }
                                if (!skipSectionStep18) {
                                    if (!skipSectionStep12) {
                                        if (!skipSectionSixth) {
                                            DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant81(resolvedEntityAux, (workItemEighth + 8), local_m50);
                                        }
                                    }
                                }
                                if (!skipSectionStep18) {
                                    if (!skipSectionStep12) {
                                        if (!skipSectionSixth) {
                                            queryResultSlot67 = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant14(zombie, local_m50, 0, (workItemSixth), localDataSixth, (resolvedEntityExtra));
                                        }
                                    }
                                }
                                if (!skipSectionStep18) {
                                    if (!skipSectionStep12) {
                                        if (!skipSectionSixth) {
                                            Memory.writeInt64(zombie, 648, queryResultSlot67);
                                        }
                                    }
                                }
                                if (!skipSectionStep18) {
                                    if (!skipSectionStep12) {
                                        if (!skipSectionSixth) {
                                            DangerRoomLevelIntro.processDangerRoomLevelIntroStepSixth(zombie.conditionTracker, Memory.readInt32(queryResultSlot67, 80));
                                        }
                                    }
                                }
                                shouldJumpStep96 = false;
                                shouldJumpStep152 = false;
                                repeatStep19: while (true) {
                                    if (!skipSectionStep18) {
                                        if (!skipSectionStep12) {
                                            if (!skipSectionSixth) {
                                                result = local_m50;
                                            }
                                        }
                                    }
                                    if (!skipSectionStep18) {
                                        if (!skipSectionStep12) {
                                            if (!skipSectionSixth) {
                                                if (result != 0) {
                                                    local_m48 = result;
                                                    Memory.release(result);
                                                }
                                            }
                                        }
                                    }
                                    shouldJumpStep151 = false;
                                    if (!skipSectionStep18) {
                                        shouldJumpStep150 = false;
                                        if (!skipSectionStep12) {
                                            shouldJumpStep149 = false;
                                            if (!skipSectionSixth) {
                                                shouldJumpStep149 = true;
                                            }
                                            if (shouldJumpStep149) {
                                                shouldJumpStep150 = true;
                                            }
                                        }
                                        if (shouldJumpStep150) {
                                            shouldJumpStep151 = true;
                                        }
                                    }
                                    if (shouldJumpStep151) {
                                        shouldJumpStep152 = true;
                                        break;
                                    }
                                    skipSectionStep18 = false;
                                    if (!skipSectionStep12) {
                                        if (!skipSectionSixth) {
                                            resolvedEntityExtra = 0;
                                        }
                                    }
                                    if (!skipSectionStep12) {
                                        if (!skipSectionSixth) {
                                            WeakRef.clear(local_m50);
                                        }
                                    }
                                    if (!skipSectionStep12) {
                                        if (!skipSectionSixth) {
                                            WeakRef.clear(entityWeakRefAlt);
                                        }
                                    }
                                    if (!skipSectionStep12) {
                                        if (!skipSectionSixth) {
                                            resolvedEntityExtra = (Memory.readUint8(resolvedEntityExtra, 706)) != 0;
                                        }
                                    }
                                    shouldJumpStep95 = false;
                                    if (!skipSectionStep12) {
                                        shouldJumpStep94 = false;
                                        if (!skipSectionSixth) {
                                            shouldJumpStep94 = true;
                                        }
                                        if (shouldJumpStep94) {
                                            shouldJumpStep95 = true;
                                        }
                                    }
                                    if (shouldJumpStep95) {
                                        shouldJumpStep96 = true;
                                        break;
                                    }
                                    skipSectionStep12 = false;
                                    if (!skipSectionSixth) {
                                        workItemEighth = 0;
                                    }
                                    skipSectionSixth = false;
                                    WeakRef.clear(local_m90);
                                    DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant80(resolvedEntityAux, (workItemEighth + 8), local_m50);
                                    Engine.executeHelperVariant682();
                                    workItemEighth = queryResultSlot68;
                                    resolvedEntityAux = WeakRef.resolve(localDataAlt);
                                    queryResultSlot69 = Engine.executeHelperVariant691(resolvedEntityAux, (workItemEighth + 8));
                                    queryResultSlot70 = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant14(zombie, local_m50, (queryResultSlot69 == 0), (workItemSixth), localDataSixth, (resolvedEntityExtra));
                                    Memory.writeInt64(zombie, 648, queryResultSlot70);
                                    DangerRoomLevelIntro.processDangerRoomLevelIntroStepSixth(zombie.conditionTracker, Memory.readInt32(queryResultSlot70, 80));
                                    continue repeatStep19;
                                    break;
                                }
                                if (shouldJumpStep152) {
                                    shouldJumpStep153 = true;
                                    break;
                                }
                                if (shouldJumpStep96) {
                                    enterBranchStep97 = true;
                                    continue;
                                }
                                break;
                            }
                            if (shouldJumpStep194) {
                                shouldJumpStep195 = true;
                                break;
                            }
                            if (shouldJumpStep176) {
                                shouldJumpStep177 = true;
                                break;
                            }
                            if (shouldJumpStep153) {
                                shouldJumpStep154 = true;
                                break;
                            }
                            if (shouldJumpStep135) {
                                shouldJumpStep136 = true;
                                break;
                            }
                        } while (shouldJumpStep128);
                        if (shouldJumpStep195) {
                            shouldJumpStep196 = true;
                            break;
                        }
                        if (shouldJumpStep177) {
                            shouldJumpStep178 = true;
                            break;
                        }
                        if (shouldJumpStep154) {
                            enterBranchStep155 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep196) {
                        shouldJumpStep197 = true;
                        break;
                    }
                    if (shouldJumpStep178) {
                        shouldJumpStep179 = true;
                        break;
                    }
                    if (shouldJumpStep136) {
                        enterBranchStep137 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep197) {
                    enterBranchStep198 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep179) {
                enterBranchStep180 = true;
                continue;
            }
            break;
        }
    }

    static processDangerRoomLevelIntroStepVariant10(zombie, target) {
        let isMatch = 0, queryResultFifth = 0, queryResultSixth = 0, workItemSlot14 = 0, queryResultSeventh = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false;
        let allocatedBuffer = 0, workItem = 0, workItemNext = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItemAlt = 0, computedMetric = 0;
        let workItemAux = 0, workItemExtra = 0, computedMetricNext = 0, computedMetricAlt = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, typeDirectory = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, computedMetricAux = 0, workItemSlot13 = 0;
        let localData = 0, entityWeakRef = 0;
        workItemSeventh = target;
        workItemEighth = zombie;
        if (Memory.readInt64(DangerRoomLevelIntro.staticDescriptorPrimary) == 0) {
            allocatedBuffer = Memory.allocate(64);
            Memory.writeInt64(allocatedBuffer, CheatManager.ClassDescriptor);
            Memory.writeInt64((allocatedBuffer + 16), 0);
            Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
            Memory.writeInt64((allocatedBuffer + 40), 0);
            Memory.writeInt64(typeDirectory, 208, allocatedBuffer);
            Memory.writeInt32(allocatedBuffer, 56, 1);
            Memory.writeInt64(allocatedBuffer, 48, 0);
            Memory.writeInt64(allocatedBuffer, 24, 0);
            Memory.writeInt64(allocatedBuffer, 32, (allocatedBuffer + 40));
            Memory.writeUint8(allocatedBuffer, 60, 0);
        }
        typeDirectory = Memory.readInt64(DangerRoomLevelIntro.staticDescriptorSecondary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
        let queryResultExtra = Engine.executeHelperVariant28((typeDirectory + 8), target);
        workItemNinth = queryResultExtra;
        if ((typeDirectory + 16) != workItemNinth) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRef, (workItemNinth + 56));
        } else {
            WeakRef.initEmpty();
        }
        workItemNinth = Memory.readInt64((Memory.readInt64(zombie, 784)) + 136);
        workItemTenth = Memory.readInt64((Memory.readInt64(zombie, 784)) + 144);
        shouldJumpFifth = false;
        if (workItemNinth != workItemTenth) {
            shouldJumpFourth = false;
            do {
                typeDirectory = WeakRef.resolve(entityWeakRef);
                workItem = (((Memory.readUint8(workItemNinth)) & 1) == 0) ? ((Memory.readUint8(workItemNinth)) >> 1) : Memory.readInt64(workItemNinth, 8);
                workItemNext = (((Memory.readUint8(typeDirectory, 8)) & 1) == 0) ? ((Memory.readUint8(typeDirectory, 8)) >> 1) : Memory.readInt64((typeDirectory + 8) + 8);
                workItemExtra = workItem;
                computedMetricNext = (Memory.readUint8(workItemNinth)) >> 1;
                computedMetricAlt = Memory.readUint8(workItemNinth);
                workItemFifth = typeDirectory + 8;
                workItemSixth = Memory.readUint8(typeDirectory, 8);
                shouldJumpThird = false;
                stepGuard: {
                    shouldJumpSecond = false;
                    if (workItemExtra == workItemNext) {
                        workItemAux = (((workItemSixth) & 1) != 0) ? typeDirectory.positionX : (workItemFifth + 1);
                        shouldJumpFirst = false;
                        if (((computedMetricAlt) & 1) == 0) {
                            if (workItemExtra == 0) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                computedMetricAlt = 0;
                                do {
                                    if ((Memory.readUint8((workItemNinth + computedMetricAlt) + 1)) != (Memory.readUint8(workItemAux + computedMetricAlt))) break stepGuard;
                                    computedMetricAlt = computedMetricAlt + 1;
                                } while (computedMetricNext != computedMetricAlt);
                                shouldJumpFirst = true;
                            }
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            if (workItemExtra == 0) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                queryResult = Memory.compare();
                                if (queryResult == 0) {
                                    shouldJumpSecond = true;
                                }
                            }
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                }
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                    break;
                }
                workItemNinth = workItemNinth + 32;
            } while (workItemNinth != workItemTenth);
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
        }
        enterBranchSeventh = Boolean(shouldJumpFifth);
        if (!enterBranchSeventh) {
            isMatch = WeakRef.isValid(entityWeakRef);
        }
        if (!enterBranchSeventh) {
            if ((isMatch & 1) != 0) {
                typeDirectory = WeakRef.resolve(entityWeakRef);
                Board.getCurrent();
                Engine.executeHelperVariant350();
                queryResultNext = DangerRoomLevelIntro.processDangerRoomLevelIntroStepSecondary();
                queryResultFifth = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant30(typeDirectory, queryResultNext);
                if ((queryResultFifth & 1) == 0) {
                    typeDirectory = 1;
                    WeakRef.clear(entityWeakRef);
                    return typeDirectory;
                }
            }
        }
        if (!enterBranchSeventh) {
            computedMetricNext = Memory.readInt64(zombie, 784);
        }
        if (!enterBranchSeventh) {
            computedMetricAlt = Memory.readUint8((Memory.readInt64(zombie, 784)) + 280);
        }
        if (!enterBranchSeventh) {
            shouldJumpSixth = false;
        }
        shouldJumpStep11 = false;
        shouldJumpStep13 = false;
        shouldJumpStep15 = false;
        if (!enterBranchSeventh) {
            shouldJumpStep10 = false;
            shouldJumpStep12 = false;
            shouldJumpStep14 = false;
            if (((computedMetricNext.currentHealth) & 1) == 0) {
                if ((computedMetricAlt >> 1) == 0) {
                    shouldJumpStep12 = true;
                }
                if (!shouldJumpStep12) {
                    queryResultAlt = Engine.executeHelperVariant212();
                    queryResultSixth = Engine.executeHelperVariant549(queryResultAlt, (Memory.readInt64(zombie, 784) + 280));
                    if ((queryResultSixth & 1) != 0) {
                        shouldJumpSixth = true;
                    }
                    shouldJumpStep9 = false;
                    if (!shouldJumpSixth) {
                        computedMetricNext = Memory.readInt64(zombie, 784);
                        if ((computedMetricNext.hasCustomAnimRig) != 0) {
                            shouldJumpStep9 = true;
                        }
                    }
                    if (shouldJumpStep9) {
                        shouldJumpStep10 = true;
                    }
                }
            } else {
                if (computedMetricNext.pushStepCount != 0) {
                    shouldJumpStep14 = true;
                }
                if (!shouldJumpStep14) {
                    if ((computedMetricNext.hasCustomAnimRig) != 0) {
                        typeDirectory = WeakRef.resolve(entityWeakRef);
                        queryResultAux = PlantShineVine.processSunbean(typeDirectory);
                        if ((queryResultAux & 1) != 0) {
                            typeDirectory = 1;
                            WeakRef.clear(entityWeakRef);
                            return typeDirectory;
                        }
                        computedMetricNext = Memory.readInt64(zombie, 784);
                    }
                }
            }
            if (shouldJumpStep14) {
                shouldJumpStep15 = true;
            }
            if (!shouldJumpStep15) {
                if (shouldJumpStep12) {
                    shouldJumpStep13 = true;
                }
                if (!shouldJumpStep13) {
                    if (shouldJumpStep10) {
                        shouldJumpStep11 = true;
                    }
                }
            }
        }
        shouldJumpEighth = false;
        if (!enterBranchSeventh) {
            if (shouldJumpSixth) {
                shouldJumpEighth = true;
            }
        }
        if (!enterBranchSeventh) {
            workItemSlot14 = computedMetricNext;
        }
        if (!enterBranchSeventh) {
            computedMetricNext = computedMetricNext.gridCellX - Memory.readInt64(computedMetricNext, 256);
        }
        if (!enterBranchSeventh) {
            workItemNinth = Memory.readInt64(workItemSlot14, 256);
        }
        if (enterBranchSeventh || (computedMetricNext == 0)) {
            typeDirectory = 0;
        } else {
            localData = target + 1;
            workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            workItemSeventh = (((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
            workItemEighth = workItemAlt;
            workItemTenth = 0;
            workItemSlot11 = Memory.readUint8(target);
            workItemSlot12 = 24;
            computedMetricAux = (computedMetricNext >> 3) * 12297829382473034411;
            workItemSlot13 = -((Memory.readUint8(target)) >> 1);
            do {
                computedMetric = (((Memory.readUint8(workItemNinth + (workItemTenth * workItemSlot12))) & 1) == 0) ? ((Memory.readUint8(workItemNinth + (workItemTenth * workItemSlot12))) >> 1) : Memory.readInt64((workItemNinth + (workItemTenth * workItemSlot12)) + 8);
                computedMetricNext = workItemNinth + (workItemTenth * workItemSlot12);
                computedMetricAlt = Memory.readUint8(workItemNinth + (workItemTenth * workItemSlot12));
                stepGuardSecond: {
                    if (workItemEighth == computedMetric) {
                        workItemAux = (((computedMetricAlt) & 1) != 0) ? Memory.readInt64((workItemNinth + (workItemTenth * workItemSlot12)) + 16) : (computedMetricNext + 1);
                        if (((workItemSlot11) & 1) == 0) {
                            if (workItemEighth == 0) {
                                typeDirectory = 1;
                                WeakRef.clear(entityWeakRef);
                                return typeDirectory;
                            }
                            computedMetricNext = workItemSlot13;
                            computedMetricAlt = localData;
                            do {
                                if ((Memory.readUint8(computedMetricAlt)) != (Memory.readUint8(workItemAux))) break stepGuardSecond;
                                workItemAux = workItemAux + 1;
                                computedMetricNext = computedMetricNext + 1;
                                computedMetricAlt = computedMetricAlt + 1;
                            } while (computedMetricNext != 0);
                            typeDirectory = 1;
                            WeakRef.clear(entityWeakRef);
                            return typeDirectory;
                        }
                        if (workItemEighth == 0) {
                            typeDirectory = 1;
                            WeakRef.clear(entityWeakRef);
                            return typeDirectory;
                        }
                        queryResultSeventh = Memory.compare(workItemSeventh, workItemAux, workItemEighth);
                        if (queryResultSeventh == 0) {
                            typeDirectory = 1;
                            WeakRef.clear(entityWeakRef);
                            return typeDirectory;
                        }
                    }
                }
                typeDirectory = 0;
                workItemTenth = workItemTenth + 1;
            } while (computedMetricAux > workItemTenth);
        }
        WeakRef.clear(entityWeakRef);
        return typeDirectory;
    }

    static processDangerRoomLevelIntroStepVariant11(zombie, target, context, options) {
        let computedMetric = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 165);
        localData = 0;
        localDataNext = 0;
        Engine.executeHelperVariant19(computedMetric, DangerRoomLevelIntro.staticDescriptorPrimary, 0);
        let queryResultNext = Engine.executeHelperVariant16(110, (zombie + 504), computedMetric);
        workItem = options;
        workItemNext = context;
        workItemAlt = target;
        workItemAux = queryResultNext;
        workItemExtra = queryResult;
        Engine.executeHelperVariant700("[", computedMetric);
        workItemAux.isHypnotizedOrFriendly(computedMetric);
        workItemAux.setupCustomArmor((workItemAlt), (workItemNext), (workItemExtra), (workItem));
        return workItemAux;
    }

    static processDangerRoomLevelIntroStepVariant12(zombie) {
        let result = 0;
        let computedMetric = 0.0;
        result = Memory.readInt64(zombie, 632);
        if (result != 0) {
            result.destroyAndFree();
            Memory.writeInt64(zombie, 632, 0);
        }
        let queryResult = Engine.executeHelperVariant128(Memory.readInt64(EngineGlobals.sexyAppInstance), 18.0);
        computedMetric = simd_scvtf(Memory.readFloat32(zombie, 808));
        let queryResultNext = Engine.executeHelperVariant128(Memory.readInt64(EngineGlobals.sexyAppInstance), 15.0, computedMetric);
        computedMetric = simd_scvtf(Memory.readFloat32(zombie, 812));
        Engine.executeHelperVariant128(Memory.readInt64(EngineGlobals.sexyAppInstance), 36.0, computedMetric);
        Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 188);
        let queryResultAlt = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 10);
        let queryResultAux = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 11);
        let queryResultExtra = Engine.executeHelperVariant59(DangerRoomLevelIntro.staticDescriptorPrimary);
        let queryResultFifth = Engine.executeHelperVariant59(DangerRoomLevelIntro.staticDescriptorSecondary);
        let queryResultSixth = Engine.executeHelperVariant18((queryResultAlt + (queryResult + computedMetric)), (queryResultAux + (queryResultNext + computedMetric)), 107, (zombie + 504), queryResultExtra, queryResultFifth);
        Memory.writeInt64(zombie, 632, queryResultSixth);
        return Engine.executeHelperVariant264(zombie);
    }

    static processDangerRoomLevelIntroStepVariant13(zombie) {
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0;
        let queryResult = Engine.executeHelperVariant128(Memory.readInt64(EngineGlobals.sexyAppInstance), 18.0);
        computedMetric = simd_scvtf(Memory.readFloat32(zombie, 808));
        let queryResultNext = Engine.executeHelperVariant128(Memory.readInt64(EngineGlobals.sexyAppInstance), 15.0, computedMetric);
        computedMetric = simd_scvtf(Memory.readFloat32(zombie, 812));
        let queryResultAlt = Engine.executeHelperVariant128(Memory.readInt64(EngineGlobals.sexyAppInstance), 36.0, computedMetric);
        computedMetric = simd_scvtf(Memory.readFloat32(zombie, 816));
        Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 188, (computedMetric - queryResultAlt), computedMetric);
        Engine.executeHelperVariant54(DangerRoomLevelIntro.staticDescriptorPrimary);
        let queryResultAux = Engine.executeHelperVariant766();
        let queryResultExtra = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 10);
        let queryResultFifth = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 12);
        let workItem = ((computedMetric - queryResultAlt) + (queryResult + computedMetric)) - queryResultAux;
        let queryResultSixth = Engine.executeHelperVariant59(DangerRoomLevelIntro.staticDescriptorPrimary);
        let queryResultSeventh = Engine.executeHelperVariant59(DangerRoomLevelIntro.staticDescriptorSecondary);
        let queryResultEighth = Engine.executeHelperVariant18((workItem - queryResultExtra), (queryResultFifth + (queryResultNext + computedMetric)), 109, (zombie + 504), queryResultSixth, queryResultSeventh);
        Memory.writeInt64(zombie, 640, queryResultEighth);
        Engine.executeHelperVariant83(localData, DangerRoomLevelIntro.staticDescriptorPrimary, 1);
        Engine.executeHelperVariant83(localDataNext, DangerRoomLevelIntro.staticDescriptorSecondary, 1);
        let queryResultNinth = Engine.executeHelperVariant590(queryResultEighth, localData, localDataNext, 0, 1);
        return queryResultNinth;
    }

    static processDangerRoomLevelIntroStepVariant14(zombie, target, context, options) {
        let queryResultAux = 0, queryResultSixth = 0, queryResultTenth = 0, workItemNinth = 0, workItemTenth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0;
        let queryResult = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 165);
        localDataNext = 0;
        localDataAlt = 0;
        Engine.executeHelperVariant19(localDataNext, DangerRoomLevelIntro.staticDescriptorPrimary, 0);
        let queryResultNext = Engine.executeHelperVariant16(108, (zombie + 504), localDataNext);
        workItem = workItemNinth;
        workItemNext = workItemTenth;
        workItemAlt = options;
        workItemAux = queryResultNext;
        workItemExtra = queryResult;
        workItemFifth = target;
        workItemSixth = context;
        workItemSeventh = EngineGlobals.sexyAppInstance;
        workItemEighth = ThreadRuntime.getThreadLocalStorage();
        localDataSlot14 = 0;
        localDataSlot15 = 0;
        Engine.executeHelperVariant19(localDataSlot14, DangerRoomLevelIntro.staticDescriptorPrimary, 0);
        Engine.executeHelperVariant700(((((workItemSixth) & 1) != 0) ? "[" : "["), localDataSlot11);
        let queryResultAlt = Engine.executeHelperVariant543(target, 11);
        result = queryResultAlt;
        stepGuardSecond: {
            stepGuard: {
                if (result != 0) {
                    if ((Memory.readInt32(result, 4)) >= 1) {
                        Engine.executeHelperVariant725("%d", localDataNext);
                        Engine.executeHelperVariant716(localDataNext, localDataEighth);
                        queryResultAux = Engine.executeHelperVariant159(Memory.readInt64(EngineGlobals.staticSlot50));
                        localDataSixth = 0;
                        localDataSeventh = 0;
                        workItemFifth = queryResultAux;
                        workItemSixth = EngineGlobals.staticSlot50;
                        if ((localDataSlot11 & 1) != 0) break stepGuard;
                        localDataSeventh = localDataSlot13;
                        Memory.writeBlock128(localDataSixth, Memory.readBlock128(localDataSlot11));
                        break stepGuardSecond;
                    }
                }
                Engine.executeHelperVariant27(localDataSlot14, (((localDataSlot11 & 1) == 0) ? (localDataSlot11 | 4) : localDataSlot13), (((localDataSlot11 & 1) == 0) ? (localDataSlot11 >> 1) : localDataSlot12));
                workItemAux.isHypnotizedOrFriendly(localDataSlot14);
                workItemAux.setupCustomArmor((workItemAlt), (workItemNext), (workItemExtra), (workItem));
                return workItemAux;
            }
            Engine.executeHelperVariant19(localDataSixth, localDataSlot13, localDataSlot12);
        }
        let queryResultExtra = Engine.executeHelperVariant856(workItemFifth, localDataSixth);
        workItemFifth = queryResultExtra;
        let queryResultFifth = Engine.executeHelperVariant127(Memory.readInt64(workItemSeventh), 73);
        if ((workItemFifth) > queryResultFifth) {
            queryResultSixth = Engine.executeHelperVariant127(Memory.readInt64(workItemSeventh), 73);
            workItemFifth = queryResultSixth;
        }
        let queryResultSeventh = Engine.executeHelperVariant159(Memory.readInt64(workItemSixth));
        localDataExtra = 0;
        localDataFifth = 0;
        workItemSixth = queryResultSeventh;
        if ((localDataEighth & 1) == 0) {
            localDataFifth = localDataTenth;
            Memory.writeBlock128(localDataExtra, Memory.readBlock128(localDataEighth));
        } else {
            Engine.executeHelperVariant19(localDataExtra, localDataTenth, localDataNinth);
        }
        let queryResultEighth = Engine.executeHelperVariant856(workItemSixth, localDataExtra);
        workItemSixth = queryResultEighth;
        let queryResultNinth = Engine.executeHelperVariant127(Memory.readInt64(workItemSeventh), 50);
        if ((workItemSixth) > queryResultNinth) {
            queryResultTenth = Engine.executeHelperVariant127(Memory.readInt64(workItemSeventh), 50);
            workItemSixth = queryResultTenth;
        }
        let queryResultSlot11 = Engine.executeHelperVariant127(Memory.readInt64(workItemSeventh), 2);
        let queryResultSlot12 = Engine.executeHelperVariant54(DangerRoomLevelIntro.staticDescriptorSecondary);
        let workItemSlot11 = (((workItemExtra) - (workItemFifth)) - (workItemSixth)) - (queryResultSlot11 << 1);
        let workItemSlot12 = ((workItemSlot11 - (Memory.readInt32(queryResultSlot12, 72))) >= 0) ? (workItemSlot11 - (Memory.readInt32(queryResultSlot12, 72))) : ((workItemSlot11 - (Memory.readInt32(queryResultSlot12, 72))) + 1);
        localDataAux = workItemSlot12 >> 1;
        Engine.executeHelperVariant591(workItemAux, localDataSlot11, localDataAux, 0);
        Engine.executeHelperVariant83(localDataNext, DangerRoomLevelIntro.staticDescriptorSecondary, 1);
        let workItemSlot13 = (queryResultSlot11 + (workItemFifth)) + (workItemSlot12 >> 1);
        let workItemSlot14 = (queryResultSlot11 + (workItemSixth)) + (Memory.readInt32(queryResultSlot12, 72));
        localData = workItemSlot13;
        Engine.executeHelperVariant592(workItemAux, localDataEighth, localDataNext, queryResultSlot11, localData, 0, 1.0);
        let workItemSlot15 = workItemAlt;
        workItemAlt = workItemNext;
        workItemEighth = workItemSlot15;
        workItemNext = workItemAlt;
        workItemAlt = workItemEighth;
        workItemAux.isHypnotizedOrFriendly(localDataSlot14);
        workItemAux.setupCustomArmor((workItemAlt), (workItemNext), (workItemExtra), (workItem));
        return workItemAux;
    }

    static processDangerRoomLevelIntroStepVariant15(zombie) {
        let queryResultExtra = 0, queryResultFifth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultSixth = 0;
        let shouldJumpFirst = false;
        let workItem = 0, workItemNext = 0, queryResult = 0, isMatch = 0, queryResultNext = 0, workItemAlt = 0, queryResultAlt = 0, isMatchNext = 0, queryResultAux = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, resolvedEntity = 0, entityWeakRef = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        let entityWeakRefNext = 0, localData = 0;
        result = zombie;
        workItemExtra = Memory.readInt64(zombie, 528) - Memory.readInt64(zombie, 520);
        resolvedEntity = zombie;
        entityWeakRef = Memory.readInt64(zombie, 520);
        stepGuardThird: {
            stepGuardSecond: {
                if (((Memory.readInt64(result, 528) - Memory.readInt64(result, 520)) >> 6) >= 1) {
                    workItemAux = 0;
                    workItemExtra = (workItemExtra << 26) >> 32;
                    workItemSlot12 = 0;
                    do {
                        shouldJumpFirst = false;
                        if ((Memory.readUint8((entityWeakRef + workItemSlot12) + 52)) == 0) {
                            workItemAux = workItemAux + 1;
                            workItemSlot12 = workItemSlot12 + 64;
                            if (workItemAux < workItemExtra) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                return result;
                            }
                        }
                    } while (shouldJumpFirst);
                    if (((workItemAux) & BitUtils.bitMask(31)) == 0) {
                        workItemAux = (entityWeakRef + workItemSlot12) + 48;
                        if (((Memory.readInt32(workItemAux)) & 4294967294) != 4) {
                            workItemExtra = Memory.readInt32(zombie, 568);
                            if (workItemExtra >= 1) {
                                workItemFifth = Memory.readInt64(zombie, 544);
                                stepGuard: {
                                    if ((workItemExtra) == 1) {
                                        workItemSixth = 0;
                                        workItemSeventh = 1;
                                    } else {
                                        workItemSixth = workItemExtra & 4294967294;
                                        workItemSeventh = 1;
                                        workItemEighth = workItemFifth + 116;
                                        workItemNinth = 1;
                                        workItemTenth = workItemExtra & 4294967294;
                                        do {
                                            workItemSeventh = (workItemSeventh) & ((Memory.readUint8(workItemEighth - 64)) == 0);
                                            workItem = workItemEighth;
                                            workItemEighth = workItemEighth + 128;
                                            workItemNinth = (workItemNinth) & ((Memory.readUint8(workItem)) == 0);
                                            workItemTenth = workItemTenth - 2;
                                        } while (workItemTenth != 0);
                                        workItemSeventh = (workItemNinth) & (workItemSeventh);
                                        if (workItemSixth == workItemExtra) break stepGuard;
                                    }
                                    workItemFifth = (workItemFifth + (workItemSixth << 6)) + 52;
                                    workItemSixth = workItemExtra - workItemSixth;
                                    do {
                                        workItemNext = workItemFifth;
                                        workItemFifth = workItemFifth + 64;
                                        workItemSixth = workItemSixth - 1;
                                        workItemSeventh = (workItemSeventh) & ((Memory.readUint8(workItemNext)) == 0);
                                    } while (workItemSixth != 0);
                                }
                                if (((workItemSeventh) & 1) != 0) {
                                    queryResult = ObjectIdManager.getInstance();
                                    ObjectIdManager.lookupHandle(queryResult, ((Memory.readInt64(zombie, 544) + (workItemExtra << 6)) - 24), entityWeakRefNext);
                                    isMatch = WeakRef.isNull(entityWeakRefNext);
                                    entityWeakRef = queryResult;
                                    if ((isMatch & 1) != 0) break stepGuardSecond;
                                    queryResultNext = WeakRef.getTableId(entityWeakRefNext);
                                    queryResultExtra = ObjectIdManager.getTable(entityWeakRef, queryResultNext);
                                    result = queryResultExtra;
                                    if (result == 0) break stepGuardSecond;
                                    queryResultFifth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                                    entityWeakRef = queryResultFifth;
                                    break stepGuardThird;
                                }
                            }
                            workItemExtra = 8;
                            workItemSlot11 = 0;
                            Memory.writeInt32(workItemAux, (workItemExtra));
                            resolvedEntity = WeakRef.resolve((entityWeakRef + workItemSlot12) + 40);
                            workItemAlt = ((workItemSlot11) != 0) ? ((Memory.readInt32(resolvedEntity, 448)) & 4294967293) : ((Memory.readInt32(resolvedEntity, 448)) | 2);
                            Memory.writeInt32(resolvedEntity, 448, workItemAlt);
                            result = queryResultSixth;
                        }
                    }
                }
                return result;
            }
            entityWeakRef = 0;
        }
        WeakRef.clear(entityWeakRefNext);
        Engine.executeHelperVariant533(entityWeakRef, localData);
        let isMatchAlt = WeakRef.isValid(localData);
        stepGuardFourth: {
            if ((isMatchAlt & 1) != 0) {
                queryResultAlt = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResultAlt, localData, entityWeakRefNext);
                isMatchNext = WeakRef.isNull(entityWeakRefNext);
                entityWeakRef = queryResultAlt;
                if ((isMatchNext & 1) != 0) break stepGuardFourth;
                queryResultAux = WeakRef.getTableId(entityWeakRefNext);
                queryResultSeventh = ObjectIdManager.getTable(entityWeakRef, queryResultAux);
                result = queryResultSeventh;
                if (result == 0) break stepGuardFourth;
                queryResultEighth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                workItemSlot11 = queryResultEighth;
                WeakRef.clear(entityWeakRefNext);
                entityWeakRef = localData;
                workItemSlot11 = (Memory.readUint8(workItemSlot11, 226)) == 0;
                WeakRef.clear(entityWeakRef);
                workItemAux = (Memory.readInt64(zombie, 520) + workItemSlot12) + 48;
                workItemExtra = ((workItemSlot11) != 0) ? 0 : 8;
                entityWeakRef = Memory.readInt64(zombie, 520);
                Memory.writeInt32(workItemAux, (workItemExtra));
                resolvedEntity = WeakRef.resolve((entityWeakRef + workItemSlot12) + 40);
                workItemAlt = ((workItemSlot11) != 0) ? ((Memory.readInt32(resolvedEntity, 448)) & 4294967293) : ((Memory.readInt32(resolvedEntity, 448)) | 2);
                Memory.writeInt32(resolvedEntity, 448, workItemAlt);
                return queryResultSixth;
            }
            entityWeakRef = localData;
            workItemSlot11 = 1;
            WeakRef.clear(entityWeakRef);
            workItemAux = (Memory.readInt64(zombie, 520) + workItemSlot12) + 48;
            workItemExtra = ((workItemSlot11) != 0) ? 0 : 8;
            entityWeakRef = Memory.readInt64(zombie, 520);
            Memory.writeInt32(workItemAux, (workItemExtra));
            resolvedEntity = WeakRef.resolve((entityWeakRef + workItemSlot12) + 40);
            workItemAlt = ((workItemSlot11) != 0) ? ((Memory.readInt32(resolvedEntity, 448)) & 4294967293) : ((Memory.readInt32(resolvedEntity, 448)) | 2);
            Memory.writeInt32(resolvedEntity, 448, workItemAlt);
            return queryResultSixth;
        }
        workItemSlot11 = 0;
        WeakRef.clear(entityWeakRefNext);
        entityWeakRef = localData;
        workItemSlot11 = (Memory.readUint8(workItemSlot11, 226)) == 0;
        WeakRef.clear(entityWeakRef);
        workItemAux = (Memory.readInt64(zombie, 520) + workItemSlot12) + 48;
        workItemExtra = ((workItemSlot11) != 0) ? 0 : 8;
        entityWeakRef = Memory.readInt64(zombie, 520);
        Memory.writeInt32(workItemAux, (workItemExtra));
        resolvedEntity = WeakRef.resolve((entityWeakRef + workItemSlot12) + 40);
        workItemAlt = ((workItemSlot11) != 0) ? ((Memory.readInt32(resolvedEntity, 448)) & 4294967293) : ((Memory.readInt32(resolvedEntity, 448)) | 2);
        Memory.writeInt32(resolvedEntity, 448, workItemAlt);
        return queryResultSixth;
    }

    static processDangerRoomLevelIntroStepVariant16(target) {
        let workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        result = Memory.readInt64(DangerRoomLevelIntro.staticDescriptorPrimary);
        workItemAux = target;
        if (result == 0) {
            Memory.allocate(232);
            Engine.executeHelperVariant309();
            result = Memory.readInt64(workItemFifth, 4008);
        }
        result.destroyAndFree();
        let queryResult = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant75();
        workItemFifth = Memory.readInt64(queryResult);
        workItemSixth = Memory.readInt64(queryResult, 8);
        if (workItemSixth != workItemFifth) {
            workItemSeventh = (((Memory.readUint8(target, 8)) & 1) == 0) ? ((Memory.readUint8(target, 8)) >> 1) : Memory.readInt64(target, 16);
            workItemEighth = (((Memory.readUint8(target, 8)) & 1) != 0) ? target.positionX : ((target + 8) + 1);
            workItemAux = workItemSeventh;
            workItemExtra = workItemEighth;
            do {
                workItemNinth = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                workItem = Memory.readUint8(workItemFifth);
                workItemNext = (Memory.readUint8(workItemFifth)) >> 1;
                stepGuard: {
                    if (workItemNinth == workItemAux) {
                        result = (((workItem) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                        if (((workItem) & 1) == 0) {
                            if (workItemAux == 0) {
                                return workItemSixth != workItemFifth;
                            }
                            workItem = workItemFifth + 1;
                            workItemNext = -workItemNext;
                            workItemAlt = workItemExtra;
                            do {
                                if ((Memory.readUint8(workItem)) != (Memory.readUint8(workItemAlt))) break stepGuard;
                                workItem = workItem + 1;
                                workItemNext = workItemNext + 1;
                                workItemAlt = workItemAlt + 1;
                            } while (workItemNext != 0);
                            return workItemSixth != workItemFifth;
                        }
                        if (workItemAux == 0) return (workItemSixth != workItemFifth);
                        queryResultNext = Memory.compare(result, workItemExtra, workItemAux);
                        if (queryResultNext == 0) return (workItemSixth != workItemFifth);
                    }
                }
                workItemFifth = workItemFifth + 24;
            } while (workItemFifth != workItemSixth);
        }
        return workItemSixth != workItemFifth;
    }

    static processSeedChooserSellsSlots(zombie) {
        let queryResultSixth = 0, queryResultSeventh = 0, workItemSlot13 = 0, queryResultNinth = 0, workItemSlot14 = 0, queryResultTenth = 0, workItemSlot12 = 0, queryResultEighth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false;
        let workItem = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetric = 0, workItemExtra = 0;
        let result = 0, workItemFifth = 0, workItemSixth = 0, resolvedEntity = 0, entityWeakRef = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let entityWeakRefNext = 0, localData = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0;
        Board.getCurrent(zombie);
        DangerRoomLevelIntro.processChilibeanStepVariant11();
        let queryResultFifth = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant58();
        workItemFifth = Memory.readInt64(zombie, 544);
        workItemSixth = (Memory.readInt64(zombie, 552) - Memory.readInt64(zombie, 544)) >> 6;
        resolvedEntity = zombie + 544;
        entityWeakRef = Memory.readInt64(zombie, 552);
        workItemSeventh = queryResultFifth;
        if (((entityWeakRef - workItemFifth) >> 6) < workItemSeventh) {
            DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant21(resolvedEntity, (workItemSeventh - workItemSixth));
            entityWeakRef = Memory.readInt64(zombie, 552);
        } else if ((workItemSlot12 & 6) == 2) {
            workItemEighth = workItemFifth + (workItemSeventh << 6);
            if (workItemEighth != entityWeakRef) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    WeakRef.clear(entityWeakRef - 24);
                    entityWeakRef = entityWeakRef - 64;
                } while (workItemEighth != entityWeakRef);
            }
            Memory.writeInt64(zombie, 552, workItemEighth);
            entityWeakRef = workItemEighth;
        }
        Memory.writeInt32(zombie, 568, 0);
        workItemSlot11 = Memory.readInt64(zombie, 544);
        shouldJumpThird = false;
        shouldJumpSeventh = false;
        stepGuardSecond: {
            shouldJumpSecond = false;
            shouldJumpSixth = false;
            stepGuard: {
                shouldJumpFirst = false;
                shouldJumpFifth = false;
                enterBranchStep12 = false;
                while (true) {
                    if (enterBranchStep12 || (entityWeakRef == workItemSlot11)) {
                        enterBranchStep12 = false;
                        workItem = ((workItemSeventh) < (Memory.readInt32(zombie, 572))) ? (workItemSeventh) : (Memory.readInt32(zombie, 572));
                        Memory.writeInt32(zombie, 572, workItem);
                        DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant15(zombie);
                        queryResult = Engine.executeHelperVariant143();
                        queryResultSixth = Engine.executeHelperVariant144(queryResult, "SeedChooserSellsSlots");
                        result = queryResultSixth;
                        if ((((workItemSeventh) < 8) & result) != 1) break stepGuard;
                        Board.getCurrent();
                        DangerRoomLevelIntro.processChilibeanStepVariant11();
                        queryResultNext = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant59();
                        result = queryResultNext;
                        entityWeakRef = queryResultNext;
                        if (((entityWeakRef) & 1) == 0) break stepGuardSecond;
                        DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant35();
                        queryResultAlt = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant27();
                        result = queryResultAlt;
                        if (((Memory.readInt64(zombie, 528) - Memory.readInt64(zombie, 520)) >> 6) <= (Memory.readInt32(zombie, 572))) break stepGuardSecond;
                        if (((result) & 1) != 0) break stepGuardSecond;
                        entityWeakRefNext = 12;
                        queryResultAux = DangerRoomLevelIntro.getLevelModuleManager(entityWeakRefNext);
                        result = queryResultAux;
                        if ((result & 1) != 0) break stepGuardSecond;
                        entityWeakRef = Memory.readInt64(zombie, 552);
                        workItemSeventh = Memory.readInt64(zombie, 544);
                        if ((entityWeakRef - workItemSeventh) != -64) {
                            shouldJumpFifth = true;
                        }
                        if (!shouldJumpFifth) {
                            if (workItemSeventh != entityWeakRef) {
                                do {
                                    WeakRef.clear(entityWeakRef - 8);
                                    WeakRef.clear(entityWeakRef - 24);
                                    entityWeakRef = entityWeakRef - 64;
                                } while (workItemSeventh != entityWeakRef);
                            }
                            Memory.writeInt64(zombie, 552, workItemSeventh);
                            shouldJumpFirst = true;
                        }
                    }
                    if (shouldJumpFifth) {
                        shouldJumpSixth = true;
                    }
                    shouldJumpStep11 = false;
                    if (!shouldJumpSixth) {
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        shouldJumpStep10 = false;
                        if (!shouldJumpSecond) {
                            workItemEighth = 0;
                            workItemNinth = 0;
                            workItemTenth = 8;
                            do {
                                DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant19(workItemSlot11 + workItemEighth);
                                WeakRef.initEmpty(entityWeakRefAux);
                                queryResultSeventh = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant18(zombie, entityWeakRefAux, -1, -1, 0);
                                WeakRef.clear(entityWeakRefAux);
                                WeakRef.initEmpty(entityWeakRefAlt);
                                WeakRef.copyAssign(entityWeakRefAlt, (queryResultSeventh + 8));
                                WeakRef.copy(entityWeakRefNext, entityWeakRefAlt);
                                WeakRef.assign(((workItemSlot11 + workItemEighth) + 40), entityWeakRefNext);
                                WeakRef.clear(entityWeakRefNext);
                                WeakRef.clear(entityWeakRefAlt);
                                Memory.writeInt32((workItemSlot11 + workItemEighth) + 48, (workItemTenth));
                                Memory.writeInt32((workItemSlot11 + workItemEighth) + 36, 0);
                                workItemEighth = workItemEighth + 64;
                                workItemNinth = workItemNinth + 1;
                                workItemSlot11 = Memory.readInt64(zombie, 544);
                            } while (((Memory.readInt64(zombie, 552) - workItemSlot11) >> 6) > workItemNinth);
                            shouldJumpStep10 = true;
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
            if (shouldJumpSixth) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    if ((entityWeakRefNext & 1) != 0) {
                        queryResultExtra = Memory.release(localData);
                        result = queryResultExtra;
                    }
                }
            }
        }
        skipSectionEighth = Boolean(shouldJumpSeventh);
        if (!skipSectionEighth) {
            skipSectionFourth = Boolean(shouldJumpThird);
        }
        repeatStep9: while (true) {
            if (!skipSectionEighth) {
                if (!skipSectionFourth) {
                    entityWeakRef = Memory.readInt64(zombie, 520);
                }
            }
            if (!skipSectionEighth) {
                if (!skipSectionFourth) {
                    if (entityWeakRef != Memory.readInt64(zombie, 528)) {
                        resolvedEntity = WeakRef.resolve(entityWeakRef + 40);
                        workItemNext = resolvedEntity;
                        entityWeakRef = Memory.readInt32(workItemNext, 96);
                        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 520) + 40);
                        workItemAlt = (Memory.readInt32(zombie, 800)) - ((((Memory.readUint8(DangerRoomLevelIntro.staticDescriptorPrimary)) == 0) ? 4 : (4 + 1)) * (entityWeakRef));
                        computedMetricNext = simd_scvtf(resolvedEntity.teamFlags);
                        workItemAux = workItemAlt / ((((Memory.readUint8(DangerRoomLevelIntro.staticDescriptorPrimary)) == 0) ? 4 : (4 + 1)) + 1);
                        computedMetric = (Memory.readFloat32((Memory.readInt64(zombie, 528)) - 60) + computedMetricNext) + workItemAux;
                        computedMetricAlt = simd_scvtf(Memory.readFloat32(zombie, 804));
                        workItemExtra = (computedMetric - computedMetricAlt) & (~((computedMetric - computedMetricAlt) >> 31));
                        Memory.writeInt32(zombie, 580, workItemExtra);
                        result = queryResultEighth;
                        Memory.writeInt32(zombie, 576, 0);
                        return result;
                    }
                }
            }
            if (!skipSectionEighth) {
                if (!skipSectionFourth) {
                    Memory.writeInt32(zombie, 580, 0);
                }
            }
            if (!skipSectionEighth) {
                if (!skipSectionFourth) {
                    Memory.writeInt32(zombie, 576, 0);
                }
            }
            if (!skipSectionEighth) {
                if (!skipSectionFourth) {
                    return result;
                }
            }
            skipSectionEighth = false;
            if (!skipSectionFourth) {
                DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant21(resolvedEntity, 1);
            }
            if (!skipSectionFourth) {
                workItemSeventh = Memory.readInt64(zombie, 552);
            }
            skipSectionFourth = false;
            workItemSlot13 = Memory.readInt64(zombie, 544) + ((((workItemSeventh - Memory.readInt64(zombie, 544)) >> 6) - 1) << 6);
            DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant19(workItemSlot13);
            WeakRef.initEmpty(entityWeakRefExtra);
            queryResultNinth = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant18(zombie, entityWeakRefExtra, -1, -1, 0);
            WeakRef.clear(entityWeakRefExtra);
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, (queryResultNinth + 8));
            WeakRef.copy(entityWeakRefNext, entityWeakRefAlt);
            workItemSlot14 = Memory.readInt64(zombie, 544) + ((((workItemSeventh - Memory.readInt64(zombie, 544)) >> 6) - 1) << 6);
            WeakRef.assign((workItemSlot14 + 40), entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            queryResultTenth = WeakRef.clear(entityWeakRefAlt);
            Memory.writeInt32(workItemSlot14, 48, 5);
            Memory.writeInt32(workItemSlot14, 36, 0);
            result = queryResultTenth;
            continue repeatStep9;
            break;
        }
    }

    static processDangerRoomLevelIntroStepVariant17(zombie, target, options) {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, workItemTenth = 0, workItemSixth = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false;
        let queryResult = 0, isMatch = 0, allocatedBuffer = 0, workItem = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, entityWeakRefNext = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemAux = 0;
        let entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefSeventh = 0;
        entityWeakRefSixth = 0;
        localDataNext = 0;
        localDataAlt = 0;
        entityWeakRefAlt = entityWeakRefSixth + 40;
        WeakRef.initEmpty(entityWeakRefSixth + 40);
        entityWeakRefAux = entityWeakRefSixth + 56;
        WeakRef.initEmpty(entityWeakRefSixth + 56);
        DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant19(entityWeakRefSixth);
        WeakRef.initEmpty(entityWeakRefFifth);
        WeakRef.copyAssign(entityWeakRefFifth, target);
        let queryResultNext = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant18(zombie, entityWeakRefFifth, workItemExtra, workItemFifth, (workItemSixth & 1));
        WeakRef.clear(entityWeakRefFifth);
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, (queryResultNext + 8));
        WeakRef.copy(entityWeakRefSeventh, entityWeakRefExtra);
        WeakRef.assign(entityWeakRefAlt, entityWeakRefSeventh);
        WeakRef.clear(entityWeakRefSeventh);
        WeakRef.clear(entityWeakRefExtra);
        let workItemSeventh = (Memory.readInt32(zombie, 800)) - ((((Memory.readUint8(DangerRoomLevelIntro.staticDescriptorPrimary)) == 0) ? 4 : (4 + 1)) * (Memory.readInt32(queryResultNext, 96)));
        let workItemEighth = workItemSeventh / ((((Memory.readUint8(DangerRoomLevelIntro.staticDescriptorPrimary)) == 0) ? 4 : (4 + 1)) + 1);
        let workItemNinth = ((Memory.readInt64(zombie, 528) - Memory.readInt64(zombie, 520)) >> 6) / (((Memory.readUint8(DangerRoomLevelIntro.staticDescriptorPrimary)) == 0) ? 4 : (4 + 1));
        let computedMetric = ((Memory.readInt64(zombie, 528) - Memory.readInt64(zombie, 520)) >> 6) - (workItemNinth * (((Memory.readUint8(DangerRoomLevelIntro.staticDescriptorPrimary)) == 0) ? 4 : (4 + 1)));
        let computedMetricNext = workItemEighth + (computedMetric * (workItemEighth + (Memory.readInt32(queryResultNext, 96))));
        let computedMetricAlt = workItemEighth + (workItemNinth * (workItemEighth + (Memory.readInt32(queryResultNext, 100))));
        let computedMetricAux = computedMetricNext + (((Memory.readUint8(DangerRoomLevelIntro.staticDescriptorSecondary)) != 0) ? 2 : 0);
        Memory.writeFloat32(entityWeakRefSixth, computedMetricAux);
        Memory.writeFloat32(localData, computedMetricAlt);
        localDataAux = (Memory.readInt64(zombie, 528) - Memory.readInt64(zombie, 520)) >> 6;
        localDataNext = entityWeakRefSixth;
        localDataAlt = entityWeakRefSixth;
        WeakRef.copyAssign(entityWeakRefAux, options);
        let isMatchNext = WeakRef.isValid(target);
        entityWeakRef = (Memory.readInt64(zombie, 528) - Memory.readInt64(zombie, 520)) >> 6;
        resolvedEntity = target;
        shouldJumpFirst = false;
        shouldJumpThird = false;
        if ((isMatchNext & 1) != 0) {
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, target, entityWeakRefSeventh);
            isMatch = WeakRef.isNull(entityWeakRefSeventh);
            resolvedEntityNext = queryResult;
            if ((isMatch & 1) == 0) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                shouldJumpFirst = true;
            }
        }
        skipSectionFourth = Boolean(shouldJumpThird);
        if (!skipSectionFourth) {
            enterBranchSecond = Boolean(shouldJumpFirst);
        }
        repeatStep6: while (true) {
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    workItemNext = 0;
                }
            }
            do {
                if (!skipSectionFourth) {
                    if (!enterBranchSecond) {
                        result = Memory.readInt64(DangerRoomLevelIntro.staticDescriptorTertiary);
                    }
                }
                if (!skipSectionFourth) {
                    if (!enterBranchSecond) {
                        if (result == 0) {
                            allocatedBuffer = Memory.allocate(232);
                            Engine.executeHelperVariant309(allocatedBuffer);
                            result = Memory.readInt64(entityWeakRefNext, 4008);
                        }
                    }
                }
                if (!skipSectionFourth) {
                    if (!enterBranchSecond) {
                        result.destroyAndFree();
                    }
                }
                if (!skipSectionFourth) {
                    if (!enterBranchSecond) {
                        workItemAux = queryResultAlt;
                    }
                }
                if (!skipSectionFourth) {
                    if (!enterBranchSecond) {
                        resolvedEntityNext = WeakRef.resolve(target);
                    }
                }
                if (!skipSectionFourth) {
                    if (!enterBranchSecond) {
                        queryResultAux = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant76(resolvedEntityNext, (resolvedEntity + 8));
                    }
                }
                if (!skipSectionFourth) {
                    if (!enterBranchSecond) {
                        if ((queryResultAux & 1) != 0) {
                            resolvedEntity = WeakRef.resolve(entityWeakRef);
                            Memory.writeInt32(resolvedEntity, 448, ((Memory.readInt32(resolvedEntity, 448)) | 16384));
                        }
                    }
                }
                if (!skipSectionFourth) {
                    if (!enterBranchSecond) {
                        entityWeakRefNext = Memory.readInt64(zombie, 528);
                    }
                }
                if (!skipSectionFourth) {
                    if (!enterBranchSecond) {
                        if (entityWeakRefNext != Memory.readInt64(zombie, 536)) {
                            Memory.writeInt64(entityWeakRefNext, 32, localDataAux);
                            Memory.writeBlock128(entityWeakRefNext + 16, Memory.readBlock128(localDataNext));
                            Memory.writeBlock128(entityWeakRefNext, Memory.readBlock128(entityWeakRefSixth));
                            WeakRef.initEmpty(entityWeakRefNext + 40);
                            WeakRef.copyAssign((entityWeakRefNext + 40), entityWeakRef);
                            Memory.writeUint8(entityWeakRefNext, 52, (Memory.readUint8((entityWeakRefSixth + 48) + 4)));
                            Memory.writeInt32(entityWeakRefNext, 48, (Memory.readInt32(entityWeakRefSixth, 48)));
                            WeakRef.initEmpty(entityWeakRefNext + 56);
                            WeakRef.copyAssign((entityWeakRefNext + 56), entityWeakRefAux);
                            Memory.writeInt64(zombie, 528, (Memory.readInt64(zombie, 528) + 64));
                            entityWeakRefNext = Memory.readInt64(zombie, 528) + 64;
                        } else {
                            DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant20((zombie + 520), entityWeakRefSixth);
                            entityWeakRefNext = Memory.readInt64(zombie, 528);
                        }
                    }
                }
                if (!skipSectionFourth) {
                    if (!enterBranchSecond) {
                        WeakRef.clear(entityWeakRefAux);
                    }
                }
                if (!skipSectionFourth) {
                    if (!enterBranchSecond) {
                        WeakRef.clear(entityWeakRef);
                    }
                }
                if (!skipSectionFourth) {
                    if (!enterBranchSecond) {
                        return entityWeakRefNext - 64;
                    }
                }
                skipSectionFourth = false;
                if (!enterBranchSecond) {
                    queryResultExtra = WeakRef.getTableId(entityWeakRefSeventh);
                }
                if (!enterBranchSecond) {
                    queryResultFifth = ObjectIdManager.getTable(resolvedEntityNext, queryResultExtra);
                }
                if (!enterBranchSecond) {
                    result = queryResultFifth;
                }
                if (!enterBranchSecond && (result != 0)) {
                    queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefSeventh);
                    resolvedEntityNext = queryResultSixth;
                } else {
                    resolvedEntityNext = 0;
                }
                WeakRef.clear(entityWeakRefSeventh);
                workItemTenth = (((Memory.readUint8(resolvedEntityNext, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntityNext, 8)) >> 1) : Memory.readInt64((resolvedEntityNext + 8) + 8);
                workItemNext = resolvedEntityNext + 8;
                workItemAlt = Memory.readUint8(resolvedEntityNext, 8);
                shouldJumpFifth = false;
                if (workItemTenth == 8) {
                    workItem = Memory.readInt64((((workItemAlt) & 1) != 0) ? resolvedEntityNext.positionX : (workItemNext + 1)) == StringUtils.packAscii("imitater");
                    workItemNext = workItem;
                    shouldJumpFifth = true;
                }
            } while (shouldJumpFifth);
            continue repeatStep6;
            break;
        }
    }

    static processSeedChooserFavoritesSecondary(zombie, target) {
        let queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, enterBranchStep14 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, allocatedBufferAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let targetX = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, typeDirectory = 0, resolvedEntity = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, typeDirectoryNext = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefSeventh = 0;
        DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant9(zombie);
        Memory.writeInt32(zombie, 572, 0);
        let queryResultFifth = Engine.executeHelperVariant143();
        let queryResultSixth = Engine.executeHelperVariant144(queryResultFifth, "SeedChooserFavorites");
        localData = queryResultSixth;
        entityWeakRef = zombie;
        workItemAux = target;
        localDataAux = 0;
        localDataAlt = 0;
        targetX = Memory.readInt64(DangerRoomLevelIntro.staticDescriptorPrimary);
        typeDirectory = ObjectTypeDirectory_PlantType.ClassDescriptor;
        workItemExtra = CheatManager.ClassDescriptor;
        workItemFifth = 0;
        typeDirectoryNext = ObjectTypeDirectory_PlantType.ClassDescriptor;
        workItemSeventh = -1;
        enterBranchStep14 = false;
        while (true) {
            if (enterBranchStep14 || (targetX == 0)) {
                enterBranchStep14 = false;
                allocatedBuffer = Memory.allocate(64);
                Memory.writeInt64(allocatedBuffer, 24, 0);
                Memory.writeInt64(allocatedBuffer, 32, 0);
                Memory.writeInt64((allocatedBuffer + 16), 0);
                Memory.writeInt64(workItemSixth, 24, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, 40, 0);
                Memory.writeInt64(allocatedBuffer, 48, 0);
                Memory.writeUint8(allocatedBuffer, 56, 0);
                Memory.writeInt64(allocatedBuffer, typeDirectory);
                Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
                Memory.writeInt32(allocatedBuffer, 60, (workItemSeventh));
                targetX = allocatedBuffer;
            }
            shouldJumpStep13 = false;
            do {
                shouldJumpFourth = false;
                stepGuard: {
                    shouldJumpThird = false;
                    if (workItemFifth < ((targetX.gridCol - targetX.positionZ) >> 3)) {
                        if (targetX == 0) {
                            allocatedBufferNext = Memory.allocate(64);
                            Memory.writeInt64(allocatedBufferNext, 24, 0);
                            Memory.writeInt64(allocatedBufferNext, 32, 0);
                            Memory.writeInt64((allocatedBufferNext + 16), 0);
                            Memory.writeInt64(workItemSixth, 24, allocatedBufferNext);
                            Memory.writeInt64(allocatedBufferNext, 40, 0);
                            Memory.writeInt64(allocatedBufferNext, 48, 0);
                            Memory.writeUint8(allocatedBufferNext, 56, 0);
                            Memory.writeInt64(allocatedBufferNext, (typeDirectoryNext + 16));
                            Memory.writeInt64(allocatedBufferNext, 8, (allocatedBufferNext + 16));
                            Memory.writeInt32(allocatedBufferNext, 60, (workItemSeventh));
                            targetX = allocatedBufferNext;
                        }
                        resolvedEntity = WeakRef.resolve(targetX.positionZ + (workItemFifth << 3));
                        if (resolvedEntity == 0) break stepGuard;
                        queryResult = DangerRoomLevelIntro.processCrazyOlafTestStepEighth(resolvedEntity);
                        shouldJumpSecond = false;
                        if ((queryResult & 1) != 0) {
                            queryResultNext = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant31(resolvedEntity);
                            if ((queryResultNext & 1) != 0) break stepGuard;
                            queryResultAlt = Engine.executeHelperVariant513();
                            queryResultSeventh = Engine.executeHelperVariant512(queryResultAlt, (resolvedEntity + 8));
                            targetX = queryResultSeventh;
                            workItem = Memory.readInt64(workItemAux);
                            workItemAlt = Memory.readInt64(workItemAux, 8) - Memory.readInt64(workItemAux);
                            if ((Memory.readInt64(workItemAux, 8) - workItem) == 0) break stepGuard;
                            workItemNext = 0;
                            workItemAlt = workItemAlt >> 2;
                            shouldJumpFirst = false;
                            do {
                                if ((Memory.readInt32(workItem + (workItemNext << 2))) == (targetX)) {
                                    shouldJumpFirst = true;
                                    break;
                                }
                                workItemNext = workItemNext + 1;
                            } while (workItemNext < workItemAlt);
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                break stepGuard;
                            }
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            if (Memory.readInt64(workItemEighth, 208) != 0) break stepGuard;
                            allocatedBufferAlt = Memory.allocate(64);
                            Memory.writeInt64((allocatedBufferAlt + 16), 0);
                            Memory.writeInt64(allocatedBufferAlt, workItemExtra);
                            Memory.writeInt64(allocatedBufferAlt, 8, (allocatedBufferAlt + 16));
                            Memory.writeInt64((allocatedBufferAlt + 40), 0);
                            Memory.writeInt64(workItemEighth, 208, allocatedBufferAlt);
                            Memory.writeInt64(allocatedBufferAlt, 48, 0);
                            Memory.writeInt32(allocatedBufferAlt, 56, 1);
                            Memory.writeInt64(allocatedBufferAlt, 24, 0);
                            Memory.writeInt64(allocatedBufferAlt, 32, (allocatedBufferAlt + 40));
                            Memory.writeUint8(allocatedBufferAlt, 60, 0);
                        }
                    } else {
                        if (workItemAux != typeDirectory) {
                            do {
                                WeakRef.initEmpty(entityWeakRefSeventh);
                                WeakRef.copyAssign(entityWeakRefSeventh, workItemAux);
                                WeakRef.initEmpty(entityWeakRefExtra);
                                WeakRef.copyAssign(entityWeakRefExtra, entityWeakRefSeventh);
                                WeakRef.initEmpty(entityWeakRefAux);
                                DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant17(entityWeakRef, entityWeakRefExtra, 0, entityWeakRefAux, -1, -1, 0);
                                WeakRef.clear(entityWeakRefAux);
                                WeakRef.clear(entityWeakRefExtra);
                                WeakRef.clear(entityWeakRefSeventh);
                                workItemAux = workItemAux + 8;
                            } while (typeDirectory != workItemAux);
                        }
                        if (workItemAux != typeDirectory) {
                            do {
                                WeakRef.initEmpty(entityWeakRefSeventh);
                                WeakRef.copyAssign(entityWeakRefSeventh, workItemAux);
                                WeakRef.initEmpty(entityWeakRefAlt);
                                WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefSeventh);
                                WeakRef.initEmpty(entityWeakRefNext);
                                DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant17(entityWeakRef, entityWeakRefAlt, 0, entityWeakRefNext, -1, -1, 0);
                                WeakRef.clear(entityWeakRefNext);
                                WeakRef.clear(entityWeakRefAlt);
                                WeakRef.clear(entityWeakRefSeventh);
                                workItemAux = workItemAux + 8;
                            } while (typeDirectory != workItemAux);
                        }
                        DangerRoomLevelIntro.processSeedChooserSellsSlots(entityWeakRef);
                        queryResultEighth = DangerRoomLevelIntro.processSeedChooserFavorites(entityWeakRef, Memory.readInt64(entityWeakRef, 520), 0);
                        targetX = queryResultEighth;
                        if (workItemAux != 0) {
                            if (entityWeakRef != workItemAux) {
                                do {
                                    WeakRef.clear(entityWeakRef - 8);
                                    entityWeakRef = entityWeakRef - 8;
                                } while (workItemAux != entityWeakRef);
                                targetX = localDataAlt;
                            } else {
                                targetX = workItemAux;
                            }
                            queryResultAux = Memory.release(targetX);
                            targetX = queryResultAux;
                        }
                        if (workItemAux != 0) {
                            if (entityWeakRef != workItemAux) {
                                do {
                                    WeakRef.clear(entityWeakRef - 8);
                                    entityWeakRef = entityWeakRef - 8;
                                } while (workItemAux != entityWeakRef);
                                targetX = localDataAux;
                                queryResultExtra = Memory.release(targetX);
                                return queryResultExtra;
                            }
                            targetX = workItemAux;
                            queryResultExtra = Memory.release(targetX);
                            targetX = queryResultExtra;
                        }
                        return targetX;
                    }
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                }
                skipSectionFifth = Boolean(shouldJumpFourth);
                shouldJumpStep10 = false;
                shouldJumpStep12 = false;
                repeatStep8: while (true) {
                    if (!skipSectionFifth) {
                        targetX = workItemSixth.positionX;
                    }
                    if (!skipSectionFifth) {
                        workItemFifth = workItemFifth + 1;
                    }
                    shouldJumpStep11 = false;
                    if (!skipSectionFifth) {
                        if (targetX == 0) {
                            shouldJumpStep11 = true;
                        }
                    }
                    if (shouldJumpStep11) {
                        shouldJumpStep12 = true;
                        break;
                    }
                    shouldJumpStep9 = false;
                    if (!skipSectionFifth) {
                        shouldJumpStep9 = true;
                    }
                    if (shouldJumpStep9) {
                        shouldJumpStep10 = true;
                        break;
                    }
                    skipSectionFifth = false;
                    shouldJumpSeventh = false;
                    if ((localData & 1) != 0) {
                        queryResultNinth = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant16(targetX, resolvedEntity);
                        shouldJumpSixth = false;
                        if ((queryResultNinth & 1) != 0) {
                            WeakRef.initEmpty(entityWeakRefSixth);
                            WeakRef.copyAssign(entityWeakRefSixth, localDataNext);
                            DangerRoomLevelIntro.processDangerRoomLevelIntroStepEighth(localDataAux, entityWeakRefSixth);
                            WeakRef.clear();
                            Memory.writeInt32(entityWeakRef, 572, ((Memory.readInt32(entityWeakRef, 572)) + 1));
                            shouldJumpSixth = true;
                        }
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                    }
                    if (shouldJumpSeventh) {
                        continue repeatStep8;
                    }
                    WeakRef.initEmpty(entityWeakRefFifth);
                    WeakRef.copyAssign(entityWeakRefFifth, localDataNext);
                    DangerRoomLevelIntro.processDangerRoomLevelIntroStepEighth(localDataAlt, entityWeakRefFifth);
                    WeakRef.clear();
                    Memory.writeInt32(entityWeakRef, 572, ((Memory.readInt32(entityWeakRef, 572)) + 1));
                    continue repeatStep8;
                    break;
                }
                if (shouldJumpStep12) {
                    shouldJumpStep13 = true;
                    break;
                }
            } while (shouldJumpStep10);
            if (shouldJumpStep13) {
                enterBranchStep14 = true;
                continue;
            }
            break;
        }
    }

    static processDangerRoomLevelIntroStepVariant18(zombie, target, context, options) {
        let workItem = 0;
        let entityWeakRef = {};
        let localData = 0, localDataNext = 0;
        let queryResult = WeakRef.fromObject(zombie);
        let queryResultNext = Engine.executeHelperVariant730(queryResult, "U");
        localDataNext = queryResultNext;
        let queryResultAlt = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAlt, queryResultNext);
        let queryResultAux = WeakRef.fromObject();
        let queryResultExtra = WeakRef.equals(queryResultAux, queryResultNext);
        localData = queryResultExtra;
        let queryResultFifth = Engine.executeHelperVariant37(localDataNext, 1);
        let queryResultSixth = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultSixth, localDataNext);
        localData = DangerRoomLevelIntro.staticDescriptorPrimary;
        Board.processBoardStep(queryResultFifth, zombie);
        Memory.writeUint16(queryResultFifth, 169, 511);
        Memory.writeInt32(queryResultFifth, 448, ((Memory.readInt32(queryResultFifth, 448)) | 16));
        Memory.writeInt32(queryResultFifth, 144, ((Memory.readInt32(queryResultFifth, 144)) | 2));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        queryResultFifth.onTileInteraction(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        Memory.writeUint16((queryResultFifth + 469), 257);
        Memory.writeInt32(queryResultFifth, 448, ((Memory.readInt32(queryResultFifth, 448)) | 65536));
        Engine.executeHelperVariant534(queryResultFifth, context);
        Engine.executeHelperVariant535(queryResultFifth, options);
        Memory.writeUint8(queryResultFifth, 500, (workItem & 1));
        Engine.executeHelperVariant536(queryResultFifth, 1);
        return queryResultFifth;
    }

    static processDangerRoomLevelIntroStepVariant19(zombie) {
        let entityWeakRef = 0;
        Memory.writeInt64(zombie, 0);
        Memory.writeFloat64(zombie, 8, simd_splat_gpr(Number.MAX_VALUE));
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 24, 0);
        Memory.writeFloat64(zombie, 32, simd_splat_imm(18446744073709551615));
        WeakRef.initFromObject(entityWeakRef, 0);
        WeakRef.assign((zombie + 40), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        Memory.writeInt32(zombie, 48, -1);
        Memory.writeUint8(zombie, 52, 0);
        WeakRef.initFromObject(entityWeakRef, 0);
        WeakRef.assign((zombie + 56), entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static processDangerRoomLevelIntroStepVariant20(zombie, target) {
        let computedMetric = {};
        let shouldJumpFirst = false;
        let workItem = 0, workItemNext = 0, queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, entityWeakRef = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        workItemAlt = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 6) + 1;
        workItemAux = Memory.readInt64(zombie);
        entityWeakRef = target;
        workItemSeventh = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 6;
        if ((workItemAlt >> 58) == 0) {
            workItem = ((Memory.readInt64(zombie, 16) - workItemAux) >> 6) >= (144115188075855871);
            workItemNext = workItemAux;
            workItemAux = zombie + 16;
            workItemExtra = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if (!workItem) {
                        localDataAlt = 0;
                        localDataAux = workItemAux;
                        workItemFifth = ((workItemExtra >> 5) < workItemAlt) ? workItemAlt : (workItemExtra >> 5);
                        if (workItemFifth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                        if ((workItemFifth >> 58) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    localDataAlt = 0;
                    localDataAux = workItemAux;
                    workItemFifth = 288230376151711743;
                }
                allocatedBuffer = Memory.allocate(workItemFifth << 6);
                workItemSixth = allocatedBuffer;
            }
            localDataNext = workItemSixth + (workItemSeventh << 6);
            localDataAlt = workItemSixth + (workItemFifth << 6);
            Memory.writeInt64((workItemSixth + (workItemSeventh << 6)) + 32, target.positionZ);
            Memory.writeBlock128((workItemSixth + (workItemSeventh << 6)) + 16, Memory.readBlock128(target + 16));
            Memory.writeBlock128((workItemSixth + (workItemSeventh << 6)), Memory.readBlock128(target));
            WeakRef.initEmpty((workItemSixth + (workItemSeventh << 6)) + 40);
            WeakRef.copyAssign(((workItemSixth + (workItemSeventh << 6)) + 40), (target + 40));
            Memory.writeUint8((workItemSixth + (workItemSeventh << 6)) + 52, (target.prevPositionY));
            Memory.writeInt32((workItemSixth + (workItemSeventh << 6)) + 48, (target.prevPositionX));
            WeakRef.initEmpty((workItemSixth + (workItemSeventh << 6)) + 56);
            WeakRef.copyAssign(((workItemSixth + (workItemSeventh << 6)) + 56), (target + 56));
            localDataNext = localDataNext + 64;
            Engine.executeHelperVariant265(zombie, computedMetric);
            do {
                shouldJumpFirst = false;
                if (entityWeakRef != zombie) {
                    localDataNext = entityWeakRef - 64;
                    WeakRef.clear(entityWeakRef - 8);
                    WeakRef.clear(entityWeakRef - 24);
                    shouldJumpFirst = true;
                }
            } while (shouldJumpFirst);
            result = localData;
            if (result != 0) {
                queryResultNext = Memory.release(result);
                result = queryResultNext;
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processDangerRoomLevelIntroStepVariant21(zombie, target) {
        let computedMetric = {};
        let shouldJumpFirst = false;
        let queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, entityWeakRef = 0, workItemExtra = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        workItemNext = Memory.readInt64(zombie, 16);
        entityWeakRef = target;
        entityWeakRefNext = Memory.readInt64(zombie, 8);
        stepGuard: {
            stepGuardThird: {
                stepGuardFourth: {
                    stepGuardSecond: {
                        if (((workItemNext - entityWeakRefNext) >> 6) < entityWeakRef) {
                            workItem = zombie + 16;
                            workItemAlt = ((entityWeakRefNext - Memory.readInt64(zombie)) >> 6) + target;
                            workItemAux = Memory.readInt64(zombie);
                            workItemExtra = (entityWeakRefNext - Memory.readInt64(zombie)) >> 6;
                            if ((workItemAlt >> 58) != 0) break stepGuard;
                            workItemNext = workItemNext - workItemAux;
                            if ((workItemNext >> 6) >= (144115188075855871)) break stepGuardSecond;
                            localDataAlt = 0;
                            localDataAux = workItem;
                            entityWeakRefNext = ((workItemNext >> 5) < workItemAlt) ? workItemAlt : (workItemNext >> 5);
                            if (entityWeakRefNext == 0) {
                                result = 0;
                                break stepGuardThird;
                            }
                            if ((entityWeakRefNext >> 58) == 0) break stepGuardFourth;
                            queryResult = RuntimeError.allocate(16);
                            RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                            Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                            RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                        }
                        do {
                            Memory.writeInt64(entityWeakRefNext, 0);
                            Memory.writeInt64(entityWeakRefNext, 16, 0);
                            Memory.writeInt64(entityWeakRefNext, 24, 0);
                            WeakRef.initEmpty(entityWeakRefNext + 40);
                            queryResultNext = WeakRef.initEmpty(entityWeakRefNext + 56);
                            Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 64));
                            result = queryResultNext;
                            entityWeakRef = entityWeakRef - 1;
                            entityWeakRefNext = Memory.readInt64(zombie, 8) + 64;
                        } while (entityWeakRef != 0);
                        return result;
                    }
                    localDataAlt = 0;
                    localDataAux = workItem;
                    entityWeakRefNext = 288230376151711743;
                }
                allocatedBuffer = Memory.allocate(entityWeakRefNext << 6);
                result = allocatedBuffer;
            }
            localData = result;
            entityWeakRefAlt = result + (workItemExtra << 6);
            do {
                Memory.writeInt64(entityWeakRefAlt, 0);
                Memory.writeInt64(entityWeakRefAlt, 16, 0);
                Memory.writeInt64(entityWeakRefAlt, 24, 0);
                WeakRef.initEmpty(entityWeakRefAlt + 40);
                WeakRef.initEmpty(entityWeakRefAlt + 56);
                entityWeakRef = entityWeakRef - 1;
                entityWeakRefAlt = localDataNext + 64;
            } while (entityWeakRef != 0);
            Engine.executeHelperVariant265(zombie, computedMetric);
            do {
                shouldJumpFirst = false;
                if (entityWeakRef != zombie) {
                    localDataNext = entityWeakRef - 64;
                    WeakRef.clear(entityWeakRef - 8);
                    WeakRef.clear(entityWeakRef - 24);
                    shouldJumpFirst = true;
                }
            } while (shouldJumpFirst);
            result = localData;
            if (result != 0) {
                queryResultAlt = Memory.release(result);
                result = queryResultAlt;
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

    static processDangerRoomLevelIntroStepVariant23(zombie, target, context) {
        let computedMetric = 0, queryResult = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        Engine.executeHelperVariant704(zombie);
        Memory.writeInt64(zombie, 216, 0);
        Memory.writeInt64(zombie, 224, 0);
        Memory.writeInt64(zombie, 192, 0);
        Memory.writeInt64(zombie, 200, 0);
        Memory.writeInt64(zombie, PopAnimRigWidget.ClassDescriptor);
        Memory.writeInt64((zombie + 184), 0);
        Memory.writeInt64((zombie + 208), 0);
        Memory.writeFloat32(zombie, 232, 1.0);
        Memory.writeFloat32(zombie, 236, 1.0);
        Sexy_WidgetContainer.prototype.onWaveStarted.call(zombie, 1);
        let healthThreshold = zombie.getActiveHelmHealthFraction(target);
        result = healthThreshold;
        workItemNext = zombie + 184;
        workItemAlt = zombie + 208;
        if (context != 0) {
            workItem = Memory.readInt64(zombie, 192);
            if (workItem != Memory.readInt64(zombie, 200)) {
                Memory.writeInt64(workItem, context);
                Memory.writeInt64(zombie, 192, (Memory.readInt64(zombie, 192) + 8));
            } else {
                Engine.executeHelperVariant163(zombie, localDataNext);
            }
            localData = 0;
            computedMetric = localDataNext.getModuleProps(computedMetricNext);
            result = computedMetric;
            workItem = Memory.readInt64(zombie, 216);
            if (workItem != Memory.readInt64(zombie, 224)) {
                Memory.writeBlock128(workItem, Memory.readBlock128(localData));
                Memory.writeInt64(zombie, 216, (workItem + 16));
            } else {
                queryResult = Engine.executeHelperVariant4(zombie, computedMetricNext);
                result = queryResult;
            }
        }
        return result;
    }

    static processDangerRoomLevelIntroStepVariant24(zombie, target) {
        return Memory.readInt64((Memory.readInt64(zombie, 184)) + (target << 3));
    }

    static processDangerRoomLevelIntroStepVariant25(zombie) {
        Engine.executeHelperVariant704(zombie);
        Memory.writeInt64(zombie, PlantLevelProgressBar.ClassDescriptor);
        let queryResult = WeakRef.initEmpty(zombie + 184);
        Memory.writeInt64(zombie, 192, 0);
        Memory.writeInt32(zombie, 208, 0);
        Memory.writeFloat32(zombie, 200, -1.0);
        Memory.writeFloat32(zombie, 204, -1.0);
        Memory.writeUint16(zombie, 212, 0);
        return queryResult;
    }

    static processDangerRoomLevelIntroStepVariant26(zombie) {
        WeakRef.copyAssign(zombie + 184);
        return Engine.executeHelperVariant317(zombie);
    }

    static processBoardStepVariant59(zombie) {
        let targetX = Board.processBoardStepVariant12(((zombie + 24) - 8), zombie.positionX);
        Memory.writeInt64((zombie + 24) - 8, (zombie + 24));
        Memory.writeInt64((zombie + 24), 0);
        Memory.writeInt64((zombie + 24) + 8, 0);
        return targetX;
    }

    static processDangerRoomLevelIntroStepVariant27() {
        let queryResult = 0;
        let resolvedEntity = 0;
        resolvedEntity = engine.app;
        if (Memory.readInt64((Memory.readInt64(resolvedEntity)) + 2472) != 0) {
            queryResult = Board.processBoardStepVariant38();
            if ((queryResult & 1) == 0) {
                resolvedEntity = WeakRef.resolve(Memory.readInt64((Memory.readInt64(resolvedEntity)) + 2472) + 984);
                resolvedEntity = (Memory.readUint8(resolvedEntity, 705)) != 0;
                return resolvedEntity;
            }
            return 1;
        }
        return 0;
    }

    static processBoardStepVariant70(zombie) {
        let queryResultNext = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0;
        let queryResult = Engine.executeHelperVariant251(Memory.readInt64(engine.app), (zombie + 32));
        result = queryResult;
        computedMetric = zombie.gridCol;
        computedMetricNext = zombie.positionZ;
        if (computedMetric != computedMetricNext) {
            workItem = computedMetric;
            do {
                workItem = workItem - 24;
                if (((Memory.readUint8(workItem)) & 1) != 0) {
                    queryResultNext = Memory.release(Memory.readInt64(computedMetric - 8));
                    result = queryResultNext;
                }
                computedMetric = workItem;
            } while (computedMetricNext != computedMetric);
        }
        Memory.writeInt64(zombie, 40, computedMetricNext);
        return result;
    }

    static processChilibeanStepVariant11(zombie) {
        let rtClass = SeedBankModule.getStaticClass(zombie);
        return Engine.executeHelperVariant334(Memory.readInt64(zombie, 992), rtClass);
    }

    static getSeedBankModule(zombie) {
        let resolvedEntity = 0;
        let rtClass = SeedBankModule.getStaticClass(zombie);
        let queryResult = Engine.executeHelperVariant334(Memory.readInt64(zombie, 992), rtClass);
        resolvedEntity = queryResult;
        if (resolvedEntity != 0) {
            resolvedEntity = WeakRef.resolve(resolvedEntity + 32);
        }
        return resolvedEntity;
    }

    static processBoardStepVariant86(zombie) {
        let queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false;
        let queryResult = 0, queryResultNext = 0, rtClass = 0, isMatch = 0, queryResultAlt = 0, isMatchNext = 0, rtClassNext = 0, isMatchAlt = 0, allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0;
        let targetX = 0, audioMgr = 0, timeMgr = 0, resolvedEntity = 0, targetXNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let entityWeakRef = 0;
        targetX = zombie;
        audioMgr = Memory.readInt32(zombie, 224);
        if ((Memory.readInt32(targetX, 224)) == 13) {
            return targetX;
        }
        shouldJumpEighth = false;
        if (((Memory.readInt32(zombie, 944)) - 3) <= 1) {
            shouldJumpSeventh = false;
            if ((audioMgr) == 5) {
                timeMgr = TimeManager.getInstance();
                if ((timeMgr.curTime - zombie.pushStepCount) < 60.0) {
                    shouldJumpSeventh = true;
                }
            }
            if (shouldJumpSeventh) {
                shouldJumpEighth = true;
            }
            if (!shouldJumpEighth) {
                Engine.executeHelperVariant258();
            }
        }
        if ((Memory.readInt32(zombie, 1800)) != -1) {
            queryResult = Engine.executeHelperVariant212();
            queryResultAux = DangerRoomLevelIntro.processBoardStepVariant121(queryResult, Memory.readInt32(zombie, 1800));
            queryResultNext = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot24);
            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
            audioMgr = (Memory.readInt32(engine.messageRouter + 80)) + 1;
            timeMgr = engine.messageRouter;
            resolvedEntity = Memory.readInt64(queryResultNext);
            targetXNext = queryResultAux;
            workItem = Memory.readInt64(queryResultNext, 8);
            if (resolvedEntity != workItem) {
                computedMetric = targetXNext;
                do {
                    resolvedEntity.registerOrSerializeFields(computedMetricNext);
                    resolvedEntity = resolvedEntity + 48;
                } while (workItem != resolvedEntity);
                audioMgr = Memory.readInt32(timeMgr, 80);
            }
            Memory.writeInt32(timeMgr, 80, ((audioMgr) - 1));
            if (((audioMgr) - 1) == 0) {
                MessageRouter.flushDeferred(timeMgr);
            }
        }
        Engine.executeHelperVariant344(zombie, 13);
        let workItemAux = Memory.readInt64((Memory.readInt64(zombie, 992)) + 456) - Memory.readInt64((Memory.readInt64(zombie, 992)) + 448);
        targetX = Memory.readInt64((Memory.readInt64(zombie, 992)) + 448);
        audioMgr = (workItemAux >> 4) * 12297829382473034411;
        timeMgr = Memory.readInt64(zombie, 992);
        if (audioMgr >= 1) {
            targetX.registerOrSerializeFields();
            resolvedEntity = (audioMgr & 4294967295) - 1;
            if (resolvedEntity != 0) {
                targetXNext = 88;
                do {
                    ((Memory.readInt64(timeMgr, 448) + targetXNext) - 40).onHealthChanged();
                    resolvedEntity = resolvedEntity - 1;
                    targetXNext = targetXNext + 48;
                } while (resolvedEntity != 0);
            }
        }
        Engine.executeHelperVariant258(engine.messageRouter, EngineGlobals.staticSlot25);
        timeMgr = zombie + 984;
        targetXNext = engine.messageRouter;
        workItem = 0;
        do {
            resolvedEntity = WeakRef.resolve(timeMgr);
            shouldJumpSixth = false;
            if (((Memory.readInt64(resolvedEntity, 168) - Memory.readInt64(resolvedEntity, 160)) >> 3) > workItem) {
                resolvedEntity = WeakRef.resolve(timeMgr);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(resolvedEntity, 160) + (workItem << 3)));
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                shouldJumpFirst = false;
                if (resolvedEntity == 0) {
                    WeakRef.clear(entityWeakRef);
                    workItem = workItem + 1;
                    shouldJumpFirst = true;
                }
                if (shouldJumpFirst) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    rtClass = DangerRoomLevelIntro.getStaticClass();
                    isMatch = resolvedEntity.isInstanceOf(rtClass);
                    shouldJumpSecond = false;
                    if ((isMatch & 1) == 0) {
                        WeakRef.clear(entityWeakRef);
                        workItem = workItem + 1;
                        shouldJumpSecond = true;
                    }
                    if (shouldJumpSecond) {
                        shouldJumpSixth = true;
                    }
                    if (!shouldJumpSixth) {
                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                        shouldJumpFourth = false;
                        if (resolvedEntity != 0) {
                            queryResultAlt = DangerRoomLevelIntro.getStaticClassVariant2();
                            isMatchNext = resolvedEntity.isInstanceOf(queryResultAlt);
                            shouldJumpThird = false;
                            if ((isMatchNext & 1) != 0) {
                                WeakRef.clear(entityWeakRef);
                                workItem = workItem + 1;
                                shouldJumpThird = true;
                            }
                            if (shouldJumpThird) {
                                shouldJumpFourth = true;
                            }
                        }
                        if (shouldJumpFourth) {
                            shouldJumpSixth = true;
                        }
                        if (!shouldJumpSixth) {
                            resolvedEntity = WeakRef.resolve(entityWeakRef);
                            rtClassNext = DangerRoomLevelIntro.getStaticClass();
                            isMatchAlt = resolvedEntity.isInstanceOf(rtClassNext);
                            audioMgr = Memory.readInt64((((isMatchAlt & 1) != 0) ? resolvedEntity : 0) + 160);
                            resolvedEntity = ((isMatchAlt & 1) != 0) ? resolvedEntity : 0;
                            shouldJumpFifth = false;
                            if (Memory.readInt64(resolvedEntity, 168) == audioMgr) {
                                WeakRef.clear(entityWeakRef);
                                workItem = workItem + 1;
                                shouldJumpFifth = true;
                            }
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                            if (!shouldJumpSixth) {
                                workItemNext = 0;
                                workItemAlt = 24;
                                do {
                                    DangerRoomLevelIntro.processBoardStepVariant143(Memory.readInt32(audioMgr + workItemAlt));
                                    audioMgr = Memory.readInt64(resolvedEntity, 160);
                                    workItemNext = workItemNext + 1;
                                    workItemAlt = workItemAlt + 32;
                                } while (((Memory.readInt64(resolvedEntity, 168) - audioMgr) >> 5) > workItemNext);
                                WeakRef.clear(entityWeakRef);
                                workItem = workItem + 1;
                                shouldJumpSixth = true;
                            }
                        }
                    }
                }
            }
        } while (shouldJumpSixth);
        let queryResultExtra = Engine.executeHelperVariant76();
        if ((queryResultExtra & 1) != 0) {
            Engine.executeHelperVariant258(Memory.readInt64(targetXNext), EngineGlobals.staticSlot26);
            DangerRoomLevelIntro.processBoardStepVariant15((Memory.readInt32(zombie, 944)) == 1);
            DangerRoomLevelIntro.processBoardStepVariant18();
        }
        Engine.executeHelperVariant259(Memory.readInt64(targetXNext), zombie);
        timeMgr = Memory.readInt64(DangerRoomLevelIntro.staticDescriptorPrimary);
        if (timeMgr == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt32(allocatedBuffer, 8, 100);
            Memory.writeInt64(resolvedEntity, 216, allocatedBuffer);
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
            timeMgr = allocatedBuffer;
        }
        DangerRoomLevelIntro.processBoardStepVariant116(timeMgr);
        timeMgr = Memory.readInt64(resolvedEntity, 216);
        if (timeMgr == 0) {
            allocatedBufferNext = Memory.allocate(176);
            Memory.writeInt32(allocatedBufferNext, 8, 100);
            Memory.writeInt64(resolvedEntity, 216, allocatedBufferNext);
            Memory.writeInt64(allocatedBufferNext, 136, 0);
            Memory.writeInt64(allocatedBufferNext, PVZDB.ClassDescriptor);
            Memory.writeInt64(allocatedBufferNext, 16, Sexy_Event0.ClassDescriptor);
            Memory.writeInt64((allocatedBufferNext + 128), 0);
            Memory.fill((allocatedBufferNext + 24), 0, 96);
            Memory.writeInt64(allocatedBufferNext, 120, (allocatedBufferNext + 128));
            Memory.writeInt64((allocatedBufferNext + 152), 0);
            Memory.writeInt64(allocatedBufferNext, 160, 0);
            Memory.writeUint16(allocatedBufferNext, 172, 0);
            Memory.writeInt64(allocatedBufferNext, 144, (allocatedBufferNext + 152));
            Memory.writeInt32(allocatedBufferNext, 168, 141);
            timeMgr = allocatedBufferNext;
        }
        DangerRoomLevelIntro.processBoardStepVariant117(timeMgr);
        timeMgr = Memory.readInt64(resolvedEntity, 216);
        if (timeMgr == 0) {
            allocatedBufferAlt = Memory.allocate(176);
            Memory.writeInt64(resolvedEntity, 216, allocatedBufferAlt);
            Memory.writeInt32(allocatedBufferAlt, 8, 100);
            Memory.writeInt64(allocatedBufferAlt, 136, 0);
            Memory.writeInt64(allocatedBufferAlt, PVZDB.ClassDescriptor);
            Memory.writeInt64(allocatedBufferAlt, 16, Sexy_Event0.ClassDescriptor);
            Memory.writeInt64((allocatedBufferAlt + 128), 0);
            Memory.fill((allocatedBufferAlt + 24), 0, 96);
            Memory.writeInt64(allocatedBufferAlt, 120, (allocatedBufferAlt + 128));
            Memory.writeInt64((allocatedBufferAlt + 152), 0);
            Memory.writeInt64(allocatedBufferAlt, 160, 0);
            Memory.writeUint16(allocatedBufferAlt, 172, 0);
            Memory.writeInt64(allocatedBufferAlt, 144, (allocatedBufferAlt + 152));
            Memory.writeInt32(allocatedBufferAlt, 168, 141);
            timeMgr = allocatedBufferAlt;
        }
        DangerRoomLevelIntro.processBoardStepVariant118(timeMgr);
        Engine.executeHelperVariant355(zombie);
        DangerRoomLevelIntro.processBoardStepSecondary();
        timeMgr = Memory.readInt64(zombie, 1000);
        if (timeMgr != 0) {
            targetXNext = timeMgr.positionX;
            if (targetXNext != 0) {
                resolvedEntity = timeMgr.positionZ;
                if (resolvedEntity != targetXNext) {
                    do {
                        (resolvedEntity - 48).destroy();
                        resolvedEntity = resolvedEntity - 48;
                    } while (targetXNext != resolvedEntity);
                    targetX = timeMgr.positionX;
                } else {
                    targetX = targetXNext;
                }
                Memory.writeInt64(timeMgr, 32, targetXNext);
                Memory.release(targetX);
            }
            targetX = Memory.readInt64(timeMgr);
            if (targetX != 0) {
                Memory.writeInt64(timeMgr, 8, targetX);
                Memory.release(targetX);
            }
            Memory.release(timeMgr);
            Memory.writeInt64(zombie, 1000, 0);
        }
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        DangerRoomLevelIntro.processBoardStepVariant59(audioMgr);
        DangerRoomLevelIntro.processBoardStepVariant70(Memory.readInt64(zombie, 992));
        Engine.executeHelperVariant251(Memory.readInt64(engine.app), (zombie + 296));
        audioMgr = zombie.hasCustomAnimRig;
        timeMgr = zombie.gridItemPropsRef;
        if (audioMgr != timeMgr) {
            resolvedEntity = audioMgr;
            do {
                resolvedEntity = resolvedEntity - 24;
                if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                    Memory.release(Memory.readInt64(audioMgr - 8));
                }
                audioMgr = resolvedEntity;
            } while (timeMgr != audioMgr);
        }
        Memory.writeInt64(zombie, 304, timeMgr);
        targetX = Memory.readInt64(DangerRoomLevelIntro.staticDescriptorSecondary);
        if (targetX == 0) {
            Memory.allocate(232);
            Engine.executeHelperVariant309();
            targetX = Memory.readInt64(resolvedEntity, 4008);
        }
        let computedMetricAlt = targetX.destroyAndFree();
        let queryResultFifth = DangerRoomLevelIntro.processBoardStepVariant137(computedMetricAlt, (zombie + 232));
        return queryResultFifth;
    }

    static processDangerRoomLevelIntroStepVariant28(zombie, outResult) {
        let queryResultNext = 0, queryResult = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, enterBranchSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false;
        let allocatedBuffer = 0, workItem = 0, workItemNext = 0;
        let workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0;
        workItemAux = queryResult;
        resolvedEntity = WeakRef.resolve(zombie + 984);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        shouldJumpFifth = false;
        stepGuard: {
            shouldJumpFourth = false;
            if (((Memory.readUint8(workItemExtra, 536)) & 1) == 0) {
                Memory.writeInt64(outResult, 16, Memory.readInt64((workItemExtra + 536) + 16));
                Memory.writeBlock128(outResult, Memory.readBlock128(workItemExtra + 536));
            } else {
                workItemAux = Memory.readInt64(workItemExtra, 544);
                if (workItemAux >= -16) break stepGuard;
                workItemExtra = Memory.readInt64(workItemExtra, 552);
                shouldJumpThird = false;
                if (workItemAux < 23) {
                    Memory.writeUint8(outResult, (workItemAux << 1));
                    workItemFifth = outResult + 1;
                    if (workItemAux != 0) {
                        shouldJumpThird = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                    Memory.writeInt64(outResult, 8, workItemAux);
                    Memory.writeInt64(outResult, 16, allocatedBuffer);
                    Memory.writeInt64(outResult, (((workItemAux + 16) & 18446744073709551600) | 1));
                    workItemFifth = allocatedBuffer;
                    Memory.copy(workItemFifth, workItemExtra, workItemAux);
                }
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    Memory.writeUint8(workItemFifth + workItemAux, 0);
                }
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
            if (!shouldJumpFifth) {
                workItemAlt = Memory.readUint8(outResult);
                stepGuardSecond: {
                    shouldJumpFirst = false;
                    if ((workItemAlt & 1) == 0) {
                        if ((workItemAlt >> 1) != 0) break stepGuardSecond;
                        shouldJumpFirst = true;
                    }
                    enterBranchSecond = Boolean(shouldJumpFirst);
                    if (enterBranchSecond || (Memory.readInt64(outResult, 8) == 0)) {
                        resolvedEntity = WeakRef.resolve(resolvedEntity);
                        resolvedEntity = WeakRef.resolve(workItemAux + 128);
                        workItemAlt = resolvedEntity + 512;
                        if (workItemAlt != outResult) {
                            workItem = (((Memory.readUint8(resolvedEntity, 512)) & 1) != 0) ? Memory.readInt64(resolvedEntity, 528) : (workItemAlt + 1);
                            workItemNext = (((Memory.readUint8(resolvedEntity, 512)) & 1) == 0) ? ((Memory.readUint8(resolvedEntity, 512)) >> 1) : Memory.readInt64(resolvedEntity, 520);
                            StringUtils.assign(outResult, workItem, workItemNext);
                        }
                    }
                }
                Engine.executeHelperVariant651(outResult, computedMetric);
                if (((Memory.readUint8(outResult)) & 1) == 0) {
                    Memory.writeUint16(outResult, 0);
                } else {
                    Memory.writeUint8(Memory.readInt64(outResult, 16), 0);
                    Memory.writeInt64(outResult, 8, 0);
                }
                queryResultNext = Engine.executeHelperVariant46(outResult, 0);
                Memory.writeInt64(outResult, 16, localDataNext);
                Memory.writeBlock128(outResult, Memory.readBlock128(localData));
                return queryResultNext;
            }
        }
        RuntimeError.throwLengthError(outResult);
    }

    static processDangerRoomLevelIntroStepVariant29(zombie) {
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        Memory.writeFloat64(zombie, 944, 2.121995793e-314);
        Engine.executeHelperVariant258(engine.messageRouter, EngineGlobals.staticSlot18);
        let workItemAux = Memory.readInt64((Memory.readInt64(zombie, 992)) + 296) - Memory.readInt64((Memory.readInt64(zombie, 992)) + 288);
        result = Memory.readInt64((Memory.readInt64(zombie, 992)) + 288);
        computedMetric = (workItemAux >> 4) * 12297829382473034411;
        workItem = Memory.readInt64(zombie, 992);
        if (computedMetric >= 1) {
            result.registerOrSerializeFields();
            workItemNext = (computedMetric & 4294967295) - 1;
            if (workItemNext != 0) {
                workItemAlt = 88;
                do {
                    ((workItem.pushStepCount + workItemAlt) - 40).takeSplashDamage();
                    workItemNext = workItemNext - 1;
                    workItemAlt = workItemAlt + 48;
                } while (workItemNext != 0);
            }
        }
        return DangerRoomLevelIntro.processBoardStepVariant86(zombie);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DangerRoomLevelIntro", 104);
        }
    }

    static processDangerRoomLevelIntroStepVariant30(zombie, target) {
        let queryResultNext = 0;
        let result = 0;
        let queryResult = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant31(zombie);
        if ((queryResult & 1) != 0) {
            result = 0;
        } else {
            queryResultNext = Engine.executeHelperVariant403(zombie, -1, -1, 0);
            if (Memory.readInt64(queryResultNext, 360) != Memory.readInt64(queryResultNext, 352)) return zombie.drawModuleForeground(target);
            result = 1;
        }
        return result;
    }

    static processDangerRoomLevelIntroStepVariant31(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 104), entityWeakRef);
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
                return (workItem.gridItemTypeRef) != 0;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        return (workItem.gridItemTypeRef) != 0;
    }

    static processCrazyOlafTestStepEighth(zombie) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        result = zombie;
        if ((Memory.readUint8(result, 112)) != 0) {
            workItem = Memory.readUint8(result, 152);
            workItemNext = result + 152;
            if ((workItem & 1) != 0) {
                if (Memory.readInt64(result, 160) != 0) {
                queryResult = Engine.executeHelperVariant655();
                return Engine.executeHelperVariant436(queryResult, workItemNext);
                }
                return 1;
            }
            if ((workItem >> 1) == 0) {
                return 1;
            }
            queryResult = Engine.executeHelperVariant655();
            return Engine.executeHelperVariant436(queryResult, workItemNext);
        }
        return 0;
        if (Memory.readInt64(result, 160) != 0) {
            queryResult = Engine.executeHelperVariant655();
            return Engine.executeHelperVariant436(queryResult, workItemNext);
        }
        return 1;
    }

    static processDangerRoomLevelIntroStepVariant32(zombie) {
        let queryResultAlt = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        if ((Memory.readUint8(zombie, 112)) != 0) {
            workItem = Memory.readUint8(zombie, 152);
            workItemNext = zombie + 152;
            shouldJumpFirst = false;
            if ((workItem & 1) == 0) {
                if ((workItem >> 1) != 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResult = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant31(zombie);
                    if ((queryResult & 1) == 0) {
                        result = (Memory.readUint8(zombie, 224)) == 0;
                        return result;
                    }
                    return 0;
                }
            }
            enterBranchSecond = Boolean(shouldJumpFirst);
            if (enterBranchSecond || (Memory.readInt64(zombie, 160) != 0)) {
                queryResultNext = Engine.executeHelperVariant655();
                queryResultAlt = Engine.executeHelperVariant436(queryResultNext, workItemNext);
                if ((queryResultAlt & 1) == 0) {
                    return 0;
                }
            }
            queryResult = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant31(zombie);
            if ((queryResult & 1) == 0) {
                result = (Memory.readUint8(zombie, 224)) == 0;
                return result;
            }
        }
        return 0;
    }

    static processDangerRoomLevelIntroStepVariant33(zombie, target, context) {
        let queryResultAux = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0;
        workItemNext = context;
        stepGuard: {
            if ((target & 1) != 0) {
                queryResult = PlantEscapeRoot.processEscapeRootStepVariant21(zombie + 8);
                queryResultNext = PlantType.processTypeStepVariant9(((workItemNext) == -1) ? queryResult : (workItemNext));
                result = queryResultNext;
                workItemAux = zombie + 8;
                if (result != 0) {
                    workItem = Memory.readInt32(result, 136);
                    if (workItem == 1) break stepGuard;
                    if ((workItem) != 2) {
                        queryResultAux = PlantType.processTypeStepFourth(zombie, 1, (workItemNext));
                        return queryResultAux;
                    }
                    Engine.executeHelperVariant248(Memory.readInt64(engine.app), (result + 112));
                    queryResultAux = PlantType.processTypeStepFourth(zombie, 1, (workItemNext));
                    return queryResultAux;
                }
                queryResultAlt = PlantType.processTypeStepVariant11(workItemAux);
                result = queryResultAlt;
                workItemAlt = Memory.readInt64(engine.app);
                shouldJumpFifth = false;
                if (result != 0) {
                    shouldJumpFourth = false;
                    if ((Memory.readInt32(result, 136)) == 2) {
                        shouldJumpFourth = true;
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                }
                enterBranchSixth = Boolean(shouldJumpFifth);
                if (!enterBranchSixth && (zombie.gridCellX == Memory.readInt64(zombie, 256))) {
                    Engine.executeHelperVariant405(zombie, computedMetric);
                } else {
                    Engine.executeHelperVariant66(computedMetric);
                }
                Engine.executeHelperVariant248(workItemAlt, computedMetric);
                if (workItemAlt != 0) {
                    workItem = localDataNext;
                    if (workItem != workItemAlt) {
                        workItemAux = workItem;
                        do {
                            workItemAux = workItemAux - 24;
                            if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 8));
                            }
                            workItem = workItemAux;
                        } while (workItemAlt != workItem);
                        result = localData;
                        Memory.release(result);
                        queryResultAux = PlantType.processTypeStepFourth(zombie, 1, (workItemNext));
                        return queryResultAux;
                    }
                    result = workItemAlt;
                    Memory.release(result);
                }
            }
            queryResultAux = PlantType.processTypeStepFourth(zombie, 1, (workItemNext));
            return queryResultAux;
        }
        let queryResultExtra = PlantType.processTypeStepVariant11(workItemAux);
        result = queryResultExtra;
        workItemAlt = Memory.readInt64(engine.app);
        shouldJumpSecond = false;
        if (result != 0) {
            shouldJumpFirst = false;
            if ((Memory.readInt32(result, 136)) == 2) {
                shouldJumpFirst = true;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
        }
        enterBranchThird = Boolean(shouldJumpSecond);
        if (!enterBranchThird && (zombie.gridCellX == Memory.readInt64(zombie, 256))) {
            Engine.executeHelperVariant405(zombie, computedMetric);
        } else {
            Engine.executeHelperVariant66(computedMetric);
        }
        Engine.executeHelperVariant248(workItemAlt, computedMetric);
        if (workItemAlt != 0) {
            workItem = localDataNext;
            if (workItem != workItemAlt) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 24;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = localData;
                Memory.release(result);
                queryResultAux = PlantType.processTypeStepFourth(zombie, 1, (workItemNext));
                return queryResultAux;
            }
            result = workItemAlt;
            Memory.release(result);
            queryResultAux = PlantType.processTypeStepFourth(zombie, 1, (workItemNext));
            return queryResultAux;
        }
        queryResultAux = PlantType.processTypeStepFourth(zombie, 1, (workItemNext));
        return queryResultAux;
    }

    static processDangerRoomLevelIntroStepVariant34(zombie, outResult) {
        let queryResultNext = 0, queryResultAlt = 0;
        let computedMetric = {};
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        Engine.executeHelperVariant709((zombie + 8), localDataExtra);
        Engine.executeHelperVariant725("[%s]", (((localDataExtra & 1) == 0) ? (localDataExtra | 1) : localDataFifth), computedMetric);
        Engine.executeHelperVariant711(computedMetric, localDataAlt);
        let queryResult = Engine.executeHelperVariant699(localDataAlt, outResult);
        result = queryResult;
        if ((localDataAlt & 1) != 0) {
            queryResultNext = Memory.release(localDataAux);
            result = queryResultNext;
        }
        if ((localData & 1) != 0) {
            queryResultAlt = Memory.release(localDataNext);
            result = queryResultAlt;
        }
        return result;
    }

    static getLevelModuleManager(zombie) {
        return Engine.executeHelperVariant241(Memory.readInt64(engine.app), Memory.readInt32(zombie));
    }

    static processDangerRoomLevelIntroStepVariant35() {
        return Memory.readInt64((Memory.readInt64(engine.app)) + 2992);
    }

    static processDangerRoomLevelIntroStepVariant36(zombie, target, context) {
        Engine.executeHelperVariant704(zombie);
        Memory.writeInt64(zombie, DangerRoomDialogContents.ClassDescriptor);
        Memory.writeInt64((zombie + 184), 0);
        Memory.writeBlock128((zombie + 216), 0.0);
        Memory.writeBlock128(zombie + 192, 0.0);
        Memory.writeBlock128(zombie + 248, 0.0);
        Memory.writeBlock128(zombie + 232, 0.0);
        Memory.writeBlock128(zombie + 288, 0.0);
        Memory.writeBlock128(zombie + 304, 0.0);
        Memory.writeBlock128(zombie + 272, 0.0);
        Memory.writeBlock128((zombie + 360), 0.0);
        Memory.writeBlock128((zombie + 344), 0.0);
        Memory.writeBlock128((zombie + 328), 0.0);
        Memory.writeInt32(zombie, 208, -1);
        Engine.executeHelperVariant27((zombie + 216), DangerRoomLevelIntro.staticDescriptorPrimary, 0);
        Engine.executeHelperVariant27((zombie + 240), DangerRoomLevelIntro.staticDescriptorPrimary, 0);
        Memory.writeInt32(zombie, 264, -1);
        Memory.writeUint8(zombie, 268, 0);
        Engine.executeHelperVariant27((zombie + 272), DangerRoomLevelIntro.staticDescriptorPrimary, 0);
        Engine.executeHelperVariant27((zombie + 296), DangerRoomLevelIntro.staticDescriptorPrimary, 0);
        Memory.writeInt32(zombie, 320, -1);
        Memory.writeInt32(zombie, 376, 0);
        Engine.executeHelperVariant27((zombie + 328), DangerRoomLevelIntro.staticDescriptorPrimary, 0);
        let queryResult = Engine.executeHelperVariant27((zombie + 352), DangerRoomLevelIntro.staticDescriptorPrimary, 0);
        Memory.writeInt64(zombie, 384, target);
        Memory.writeInt64(zombie, 392, context);
        return queryResult;
    }

    static processDangerRoomLevelIntroStepVariant37(zombie, target, context, options) {
        let workItemExtra = 0, workItemFifth = 0, queryResultNext = 0, queryResultAlt = 0, workItemAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        result = zombie + 216;
        workItem = target;
        workItemAlt = workItemAux;
        if (result != workItem) {
            workItemExtra = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            Engine.executeHelperVariant27(result, ((((Memory.readUint8(workItem)) & 1) == 0) ? (workItem + 4) : Memory.readInt64(workItem, 16)), workItemExtra);
        }
        workItemNext = zombie + 240;
        if (workItemNext != context) {
            workItemFifth = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
            Engine.executeHelperVariant27(workItemNext, ((((Memory.readUint8(context)) & 1) == 0) ? (context + 4) : Memory.readInt64(context, 16)), workItemFifth);
        }
        let queryResult = LevelOfTheDayIntro.processLevelOfTheDayIntroStepTertiary((zombie + 184), options);
        Memory.writeInt32(zombie, 208, (workItemAlt));
        result = queryResult;
        if ((workItemAlt) != -1) {
            Engine.executeHelperVariant726("%", (workItemAlt), localDataAux);
            Engine.executeHelperVariant703(workItemNext, "{", localDataAux, localDataNext);
            if (((Memory.readUint8(workItemNext)) & 1) == 0) {
                Memory.writeInt32(workItemNext, 4, 0);
                Memory.writeUint8(workItemNext, 0);
            } else {
                Memory.writeInt32(Memory.readInt64(zombie, 256), 0);
                Memory.writeInt64(zombie, 248, 0);
            }
            queryResultNext = Engine.executeHelperVariant21(workItemNext, 0);
            Memory.writeInt64(workItemNext, 16, localDataAlt);
            Memory.writeBlock128(workItemNext, Memory.readBlock128(localDataNext));
            localDataNext = 0;
            localDataAlt = 0;
            result = queryResultNext;
            if ((localDataAux & 1) != 0) {
                queryResultAlt = Memory.release(localData);
                result = queryResultAlt;
            }
        }
        return result;
    }

    static processDangerRoomLevelIntroStepVariant38(zombie, target, context, options) {
        let workItemFifth = 0, workItemSixth = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, workItemExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        result = zombie + 272;
        workItem = target;
        workItemAlt = options;
        workItemAux = workItemExtra & 1;
        if (result != workItem) {
            workItemFifth = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            Engine.executeHelperVariant27(result, ((((Memory.readUint8(workItem)) & 1) == 0) ? (workItem + 4) : Memory.readInt64(workItem, 16)), workItemFifth);
        }
        workItemNext = zombie + 296;
        if (workItemNext != context) {
            workItemSixth = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
            Engine.executeHelperVariant27(workItemNext, ((((Memory.readUint8(context)) & 1) == 0) ? (context + 4) : Memory.readInt64(context, 16)), workItemSixth);
        }
        Memory.writeInt32(zombie, 264, (workItemAlt));
        Memory.writeUint8(zombie, 268, (workItemAux));
        stepGuard: {
            if ((workItemAlt) >= 1) {
                Engine.executeHelperVariant726("%", (workItemAlt), localDataAux);
                Engine.executeHelperVariant703(workItemNext, "{", localDataAux, localDataNext);
                if (((Memory.readUint8(workItemNext)) & 1) != 0) break stepGuard;
                Memory.writeInt32(workItemNext, 4, 0);
                Memory.writeUint8(workItemNext, 0);
                queryResult = Engine.executeHelperVariant21(workItemNext, 0);
                result = queryResult;
                Memory.writeInt64(workItemNext, 16, localDataAlt);
                Memory.writeBlock128(workItemNext, Memory.readBlock128(localDataNext));
                localDataNext = 0;
                localDataAlt = 0;
                if ((localDataAux & 1) != 0) {
                queryResultNext = Memory.release(localData);
                result = queryResultNext;
                }
                return result;
            }
            localDataAux = 0;
            localData = 0;
            Engine.executeHelperVariant19(localDataAux, "-", 3);
            Engine.executeHelperVariant703(workItemNext, "{", localDataAux, localDataNext);
            if (((Memory.readUint8(workItemNext)) & 1) == 0) {
                Memory.writeInt32(workItemNext, 4, 0);
                Memory.writeUint8(workItemNext, 0);
            } else {
                Memory.writeInt32(zombie.animRigRef, 0);
                Memory.writeInt64(zombie, 304, 0);
            }
            queryResultAlt = Engine.executeHelperVariant21(workItemNext, 0);
            result = queryResultAlt;
            Memory.writeInt64(workItemNext, 16, localDataAlt);
            Memory.writeBlock128(workItemNext, Memory.readBlock128(localDataNext));
            localDataNext = 0;
            localDataAlt = 0;
            if ((localDataAux & 1) != 0) {
                queryResultNext = Memory.release(localData);
                result = queryResultNext;
            }
            return result;
        }
        Memory.writeInt32(zombie.animRigRef, 0);
        Memory.writeInt64(zombie, 304, 0);
        queryResult = Engine.executeHelperVariant21(workItemNext, 0);
        result = queryResult;
        Memory.writeInt64(workItemNext, 16, localDataAlt);
        Memory.writeBlock128(workItemNext, Memory.readBlock128(localDataNext));
        localDataNext = 0;
        localDataAlt = 0;
        if ((localDataAux & 1) != 0) {
        queryResultNext = Memory.release(localData);
        result = queryResultNext;
        }
        return result;
    }

    static processDangerRoomLevelIntroStepVariant39(zombie, target) {
        let computedMetric = 0;
        let workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Memory.writeInt32(zombie, 320, target);
        Engine.executeHelperVariant700("[", localDataAlt);
        workItem = zombie + 328;
        workItemNext = target;
        if (((zombie.zombieRuntimeFlags) & 1) == 0) {
            Memory.writeInt32(workItem, 4, 0);
            Memory.writeUint8(workItem, 0);
        } else {
            Memory.writeInt32(zombie.stateElapsedTime, 0);
            Memory.writeInt64(zombie, 336, 0);
        }
        Engine.executeHelperVariant21(workItem, 0);
        Memory.writeInt64(workItem, 16, localDataAux);
        Memory.writeBlock128(workItem, Memory.readBlock128(localDataAlt));
        Engine.executeHelperVariant726("%", (workItemNext), localDataAlt);
        workItemNext = zombie + 352;
        if (((zombie.animRigWeakRef) & 1) == 0) {
            Memory.writeInt32(workItemNext, 4, 0);
            Memory.writeUint8(workItemNext, 0);
        } else {
            Memory.writeInt32(Memory.readInt64(zombie, 368), 0);
            Memory.writeInt64(zombie, 360, 0);
        }
        Engine.executeHelperVariant21(workItemNext, 0);
        Memory.writeInt64(workItemNext, 16, localDataAux);
        Memory.writeBlock128(workItemNext, Memory.readBlock128(localDataAlt));
        let queryResult = Engine.executeHelperVariant159(Memory.readInt64(EngineGlobals.staticSlot114));
        localDataNext = 0;
        localData = 0;
        workItemNext = queryResult;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
            localDataNext = Memory.readInt64(workItem, 16);
            Memory.writeBlock128(localData, Memory.readBlock128(workItem));
        } else {
            Engine.executeHelperVariant19(computedMetric, zombie.stateElapsedTime, zombie.activeStateId);
        }
        let queryResultNext = Engine.executeHelperVariant856(workItemNext, computedMetric);
        workItem = queryResultNext;
        let queryResultAlt = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 10);
        Memory.writeInt32(zombie, 376, (-(queryResultAlt + (workItem))));
        return queryResultAlt;
    }

    static processDangerRoomLevelIntroStepVariant40(zombie) {
        let queryResult = 0;
        let result = 0;
        let computedMetric = (zombie.speedModifier).getZombieTypeProps();
        result = computedMetric;
        if ((Memory.readInt32(zombie, 320)) != -1) {
            queryResult = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 34);
            result = queryResult;
            if (result >= 1) {
                (zombie.speedModifier).setupCustomArmor(Memory.readInt32((zombie.speedModifier) + 68), Memory.readInt32((zombie.speedModifier) + 72), Memory.readInt32((zombie.speedModifier) + 76), ((Memory.readInt32((zombie.speedModifier) + 80)) + (result)));
                return (zombie.speedModifier).getZombieTypeProps();
            }
        }
        return result;
    }

    static processDangerRoomLevelIntroStepVariant41(zombie, target, context, options) {
        let queryResultSlot27 = 0, queryResultSlot28 = 0, workItemSeventh = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRef = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, entityWeakRefNext = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0;
        Engine.executeHelperVariant178(zombie, 0, target, context);
        Memory.writeInt64(zombie, PurchaseBoostButton.ClassDescriptor);
        let queryResult = Engine.executeHelperVariant59(DangerRoomLevelIntro.staticDescriptorPrimary);
        let queryResultNext = Engine.executeHelperVariant59(DangerRoomLevelIntro.staticDescriptorSecondary);
        let queryResultAlt = Engine.executeHelperVariant59(DangerRoomLevelIntro.staticDescriptorTertiary);
        localDataAlt = queryResultAlt;
        Engine.executeHelperVariant725("%d", workItemSeventh, entityWeakRefNext);
        Engine.executeHelperVariant716(entityWeakRefNext, localDataTenth);
        workItem = queryResult;
        workItemExtra = options;
        workItemFifth = queryResultNext;
        let queryResultAux = Engine.executeHelperVariant159(Memory.readInt64(EngineGlobals.staticSlot50));
        localDataNinth = 0;
        localDataEighth = 0;
        workItemNext = EngineGlobals.staticSlot50;
        workItemAlt = queryResultAux;
        if (((Memory.readUint8(options)) & 1) == 0) {
            localDataNinth = Memory.readInt64(options, 16);
            Memory.writeBlock128(localDataEighth, Memory.readBlock128(options));
        } else {
            Engine.executeHelperVariant19(localDataEighth, Memory.readInt64(options, 16), Memory.readInt64(options, 8));
        }
        let queryResultExtra = Engine.executeHelperVariant856(workItemAlt, localDataEighth);
        localDataNext = queryResultExtra;
        let queryResultFifth = Engine.executeHelperVariant159(Memory.readInt64(workItemNext));
        localDataSixth = 0;
        localDataSeventh = 0;
        workItemAlt = queryResultFifth;
        if ((localDataTenth & 1) == 0) {
            localDataSeventh = localDataSlot12;
            Memory.writeBlock128(localDataSixth, Memory.readBlock128(localDataTenth));
        } else {
            Engine.executeHelperVariant19(localDataSixth, localDataSlot12, localDataSlot11);
        }
        let queryResultSixth = Engine.executeHelperVariant856(workItemAlt, localDataSixth);
        localData = queryResultSixth;
        let queryResultSeventh = Engine.executeHelperVariant766(localDataAlt);
        let queryResultEighth = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 2);
        let queryResultNinth = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 10);
        let workItemEighth = (queryResultSeventh >= 0) ? queryResultSeventh : (queryResultSeventh + 1);
        let queryResultTenth = Engine.executeHelperVariant159(Memory.readInt64(EngineGlobals.staticSlot50));
        zombie.canTriggerLawnMowerOrWin(queryResultTenth);
        Engine.executeHelperVariant177(zombie, options);
        let queryResultSlot11 = Projectile.processProjectileStepVariant18(workItem);
        Memory.writeInt32(zombie, 76, queryResultSlot11);
        let queryResultSlot12 = Projectile.processProjectileStepVariant17(workItem);
        Memory.writeInt32(zombie, 80, queryResultSlot12);
        Memory.writeInt64(zombie, 192, workItem);
        Memory.writeInt64(zombie, 208, 0);
        Memory.writeInt64(zombie, 216, workItemFifth);
        Memory.writeUint8(zombie, 100, 1);
        Memory.writeUint8(zombie, 117, 1);
        let queryResultSlot13 = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 10);
        Memory.writeInt32(zombie, 400, queryResultSlot13);
        let queryResultSlot14 = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), -1);
        Memory.writeInt32(zombie, 404, queryResultSlot14);
        Memory.writeInt32(zombie, 188, -1);
        Memory.writeInt32(zombie, 480, localDataNext);
        let queryResultSlot15 = Engine.executeHelperVariant766(workItem);
        let computedMetric = (queryResultSlot15 * (1431655766)) / 4294967296;
        Memory.writeInt32(zombie, 488, computedMetric);
        Memory.writeInt32(zombie, 484, computedMetric);
        let computedMetricNext = zombie.getDefaultPropertySheet(0);
        zombie.onTileInteraction(1, computedMetricNext);
        let queryResultSlot16 = Engine.executeHelperVariant767(workItem);
        let workItemNinth = ((localData + localDataNext) + (workItemEighth >> 1)) + ((queryResultNinth + queryResultEighth) << 1);
        zombie.setupCustomArmor(0, 0, workItemNinth, queryResultSlot16);
        let queryResultSlot17 = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 10);
        let queryResultSlot18 = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 2);
        let queryResultSlot19 = Engine.executeHelperVariant767(workItem);
        let queryResultSlot20 = Engine.executeHelperVariant767(localDataAlt);
        let workItemTenth = (queryResultSlot19 >= 0) ? queryResultSlot19 : (queryResultSlot19 + 1);
        let allocatedBuffer = Memory.allocate(192);
        Engine.executeHelperVariant380(allocatedBuffer);
        Memory.writeInt64(zombie, 496, allocatedBuffer);
        RtObjectIdMgr.getInstance(DangerRoomLevelIntro.staticDescriptorTertiary, entityWeakRefNext);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        Engine.executeHelperVariant381(allocatedBuffer, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultSlot21 = Engine.executeHelperVariant766(localDataAlt);
        let queryResultSlot22 = Engine.executeHelperVariant767(localDataAlt);
        let workItemSlot11 = (workItemTenth >> 1) - (((queryResultSlot20 < 0) ? (queryResultSlot20 + 3) : queryResultSlot20) >> 2);
        let workItemSlot12 = (queryResultSlot17 + localDataNext) + queryResultSlot18;
        let workItemSlot13 = (queryResultSlot21 >= 0) ? queryResultSlot21 : (queryResultSlot21 + 1);
        let workItemSlot14 = ((queryResultSlot22 >= 0) ? queryResultSlot22 : (queryResultSlot22 + 1)) >> 1;
        (Memory.readInt64(zombie, 496)).setupCustomArmor(workItemSlot12, workItemSlot11, (workItemSlot13 >> 1), workItemSlot14);
        let queryResultSlot23 = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 2);
        let allocatedBufferNext = Memory.allocate(208);
        let queryResultSlot24 = Engine.executeHelperVariant159(Memory.readInt64(EngineGlobals.staticSlot50));
        let queryResultSlot25 = Engine.executeHelperVariant767(workItem);
        localDataExtra = 0;
        localDataFifth = 0;
        workItem = queryResultSlot25;
        workItemNext = allocatedBufferNext;
        workItemAux = queryResultSlot23;
        workItemExtra = queryResultSlot24;
        workItemFifth = Memory.readInt32((Memory.readInt64(zombie, 496)) + 68);
        workItemSixth = Memory.readInt32((Memory.readInt64(zombie, 496)) + 76);
        if ((localDataTenth & 1) == 0) {
            localDataFifth = localDataSlot12;
            Memory.writeBlock128(localDataExtra, Memory.readBlock128(localDataTenth));
        } else {
            Engine.executeHelperVariant19(localDataExtra, localDataSlot12, localDataSlot11);
        }
        Engine.executeHelperVariant776(localDataAux, 1);
        let computedMetricAlt = Engine.executeHelperVariant871(workItemExtra, localDataExtra, 2, 1, localDataAux, (((workItemSixth) + (workItemFifth)) + (workItemAux)), 0.0, localData, workItem);
        let queryResultSlot26 = Engine.executeHelperVariant834(workItemNext, computedMetricAlt);
        Memory.writeInt64(zombie, 504, workItemNext);
        result = queryResultSlot26;
        if ((localDataExtra & 1) != 0) {
            queryResultSlot27 = Memory.release(localDataFifth);
            result = queryResultSlot27;
        }
        if ((localDataTenth & 1) != 0) {
            queryResultSlot28 = Memory.release(localDataSlot12);
            result = queryResultSlot28;
        }
        return result;
    }

    static processDangerRoomLevelIntroStepVariant42(zombie) {
        return ((Memory.readUint8(zombie, 34)) & 1) == 0;
    }

    static processDangerRoomLevelIntroStepVariant43(zombie, target) {
        let workItem = ((1 << ((target + 1) & 31)) & (Memory.readUint16(zombie, 34))) != 0;
        return workItem;
    }

    static processDangerRoomLevelIntroStepVariant44(zombie) {
        let workItem = (((Memory.readUint16(zombie, 34)) >> 1) & 1) + (((Memory.readUint16(zombie, 34)) >> 2) & 1);
        let workItemNext = workItem + (((Memory.readUint16(zombie, 34)) >> 3) & 1);
        let workItemAlt = workItemNext + (((Memory.readUint16(zombie, 34)) >> 4) & 1);
        let workItemAux = workItemAlt + (((Memory.readUint16(zombie, 34)) >> 5) & 1);
        return workItemAux;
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
        if (Memory.readInt64(DangerRoomLevelIntro.staticDescriptorPrimary) == 0) {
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
        DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant70(zombie, entityWeakRef);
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

    static processDangerRoomLevelIntroStepVariant45(zombie) {
        return Engine.executeHelperVariant658(zombie + 56);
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

    static processPurchasableDangerRoomCard() {
        let workItem = 0;
        let queryResult = Engine.executeHelperVariant143();
        let queryResultNext = Engine.executeHelperVariant144(queryResult, "PurchasableDangerRoomCard");
        workItem = queryResultNext;
        return (((workItem) & 1) == 0) ? 3 : (3 + 1);
    }

    static processDangerRoom(zombie) {
        let computedMetricNext = 0;
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        Engine.executeHelperVariant704(zombie);
        let computedMetric = simd_insert_u64(BitUtils.toFloat64(DangerRoomStatScreen.ClassDescriptor + 800), 1, (DangerRoomStatScreen.ClassDescriptor + 888));
        Memory.writeInt64(zombie, DangerRoomStatScreen.ClassDescriptor);
        Memory.writeBlock128(zombie + 184, computedMetric);
        DangerRoomLevelIntro.processEightiesStageStep(zombie + 248);
        Memory.writeInt32(zombie, 384, 0);
        Memory.writeInt64(zombie, 376, 0);
        Memory.writeBlock128((zombie + 360), 0.0);
        Memory.writeBlock128(zombie + 416, 0.0);
        Memory.writeInt32(zombie, 432, 0);
        Memory.writeBlock128(zombie + 464, 0.0);
        Memory.writeBlock128(zombie + 480, 0.0);
        Memory.writeBlock128(zombie + 448, 0.0);
        Memory.writeBlock128(zombie + 592, 0.0);
        Memory.writeBlock128(zombie + 608, 0.0);
        Memory.writeInt64(zombie, 352, Sexy_Delegate0.ClassDescriptor);
        Memory.writeInt64(zombie, 400, Sexy_Delegate0.ClassDescriptor);
        Memory.writeInt64(zombie, 408, 0);
        Memory.writeBlock128(zombie + 576, 0.0);
        let queryResult = Engine.executeHelperVariant513();
        Memory.writeFloat64(zombie, 632, 0.0);
        Memory.writeFloat64(zombie, 216, simd_splat_gpr(Number.MAX_VALUE));
        Memory.writeInt64(zombie, 624, queryResult);
        Memory.writeInt64(zombie, 208, 0);
        Memory.writeInt32(zombie, 232, 0);
        Memory.writeFloat64(zombie, 236, 2e-323);
        Memory.writeUint8(zombie, 228, 0);
        Memory.writeInt32(zombie, 224, 0);
        Memory.writeInt32(zombie, 200, Number.MAX_VALUE);
        Memory.writeBlock128((zombie + 360), 0.0);
        Memory.writeInt32((zombie + 360) + 24, 0);
        Memory.writeInt64((zombie + 360) + 16, 0);
        Memory.writeInt32(zombie, 496, 0);
        Memory.writeInt64(zombie, 568, 0);
        Memory.writeInt64(zombie, 560, 0);
        Memory.writeInt64(zombie, 552, 0);
        Memory.writeInt64(zombie, 544, 0);
        Memory.writeBlock128(zombie + 528, 0.0);
        DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant69(entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        Memory.writeInt64(zombie, 504, resolvedEntity);
        WeakRef.clear(entityWeakRef);
        zombie.setupCustomArmor(0, 0, Memory.readInt32((Memory.readInt64(engine.app)) + 1820), Memory.readInt32((Memory.readInt64(engine.app)) + 1824));
        Engine.executeHelperVariant243(Memory.readInt64(engine.app), "DangerRoom");
        resolvedEntity = engine.app;
        computedMetricNext = "Grass_Transition";
        Engine.executeHelperVariant243(Memory.readInt64(resolvedEntity), computedMetricNext);
        computedMetricNext = "UI_DangerRoom";
        Engine.executeHelperVariant243(Memory.readInt64(resolvedEntity), computedMetricNext);
        computedMetricNext = "UI_GameCenter";
        Engine.executeHelperVariant243(Memory.readInt64(resolvedEntity), computedMetricNext);
        computedMetricNext = "DangerRoomAudio";
        let queryResultNext = Engine.executeHelperVariant243(Memory.readInt64(resolvedEntity), computedMetricNext);
        return queryResultNext;
    }

    static processDangerRoomLevelIntroStepVariant46(zombie) {
        let queryResultExtra = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, computedMetricNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, computedMetricAlt = 0, localDataAux = 0;
        zombie.getModuleProps(0, 0);
        (Memory.readInt64(engine.app)).getPlacementPriority(Memory.readInt64(zombie, 544));
        (Memory.readInt64(engine.app)).getPlacementPriority(Memory.readInt64(zombie, 552));
        (Memory.readInt64(engine.app)).getPlacementPriority(zombie.typeDefinitionRef);
        (Memory.readInt64(engine.app)).getPlacementPriority(Memory.readInt64(zombie, 536));
        workItemNext = engine.app;
        if (Memory.readInt64(zombie, 568) != 0) {
            (Memory.readInt64(workItemNext)).getPlacementPriority();
            Memory.writeInt64(zombie, 568, 0);
        }
        let computedMetricAux = ((zombie.gridItemTypeRef) - 1) / (Memory.readUint8((Memory.readInt64(zombie, 504)) + 89));
        let computedMetricExtra = (Memory.readUint8((Memory.readInt64(zombie, 504)) + 89)) + ((computedMetricAux & (~(computedMetricAux >> 31))) * (Memory.readUint8((Memory.readInt64(zombie, 504)) + 89)));
        Memory.writeInt32(zombie, 232, (computedMetricAux & (~(computedMetricAux >> 31))));
        Memory.writeInt32(zombie, 236, computedMetricExtra);
        let queryResultAux = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant42(zombie + 248);
        workItem = zombie + 248;
        if ((queryResultAux & 1) != 0) {
            if ((Memory.readUint8(zombie, 227)) == 0) {
                Memory.writeUint16(zombie, 226, 256);
                queryResult = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant47(zombie);
                return queryResult;
            }
        }
        shouldJumpThird = false;
        if ((Memory.readUint8(zombie, 228)) != 0) {
            queryResultNext = DangerRoomLevelIntro.processPurchasableDangerRoomCardTertiary(zombie);
            result = queryResultNext;
        } else {
            shouldJumpSecond = false;
            if ((zombie.gridItemTypeRef) == 1) {
                shouldJumpFirst = false;
                if ((Memory.readUint8(zombie, 324)) != 0) {
                    if (((Memory.readUint8(workItem)) & 1) == 0) {
                    }
                    Engine.executeHelperVariant725("nar_dgr_%s", localDataAlt);
                    result = Memory.readInt64(DangerRoomLevelIntro.staticDescriptorPrimary);
                    if (result == 0) {
                        allocatedBuffer = Memory.allocate(232);
                        Engine.executeHelperVariant309(allocatedBuffer);
                        result = Memory.readInt64(workItemAlt, 4008);
                    }
                    computedMetricNext = result.destroyAndFree();
                    queryResultExtra = Engine.executeHelperVariant565(computedMetricNext, localDataAlt);
                    if ((queryResultExtra & 1) == 0) {
                        Engine.executeHelperVariant709(workItem, localData);
                        Engine.executeHelperVariant725("DANGER_ROOM_INTRO_%s", (((localData & 1) == 0) ? (localData | 1) : localDataNext), computedMetric);
                        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, DangerRoomLevelIntro.staticDescriptorSecondary));
                        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
                        Engine.executeHelperVariant531(Memory.readInt64((Memory.readInt64(workItemNext)) + 2800), computedMetric, computedMetricAlt);
                        Memory.writeInt32(zombie, 212, 8);
                        Memory.writeUint16(zombie, 227, 256);
                        DangerRoomLevelIntro.processPurchasableDangerRoomCardSecondary(zombie);
                    }
                    if ((Memory.readUint8(zombie, 228)) != 0) {
                        shouldJumpFirst = true;
                    }
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                queryResultAlt = DangerRoomLevelIntro.processDANGERROOMSUCCESS(zombie);
                result = queryResultAlt;
            }
        }
        return result;
    }

    static processDangerRoomLevelIntroStepVariant47(zombie) {
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let computedMetric = {};
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        Memory.writeInt32(zombie, 520, (zombie.gridItemTypeRef));
        DangerRoomLevelIntro.processEightiesStageStepFourth(computedMetric, (zombie + 248));
        DangerRoomLevelIntro.processEightiesStageStepSeventh(computedMetric);
        result = Memory.readInt64(DangerRoomLevelIntro.staticDescriptorPrimary);
        workItem = zombie + 248;
        if (result == 0) {
            allocatedBuffer = Memory.allocate(232);
            Engine.executeHelperVariant309(allocatedBuffer);
            result = Memory.readInt64(DangerRoomLevelIntro.staticDescriptorPrimary);
        }
        let computedMetricNext = result.destroyAndFree();
        DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant63(computedMetricNext, computedMetric, computedMetric);
        workItemNext = zombie + 272;
        if (workItem != computedMetric) {
            StringUtils.assign(workItem, (((localData & 1) == 0) ? (computedMetric | 1) : localDataNext), (((localData & 1) == 0) ? (localData >> 1) : localDataTenth));
            Memory.writeInt32(workItemNext, 8, localDataAux);
            Memory.writeInt64(workItemNext, localDataAlt);
            Engine.executeHelperVariant168((zombie + 288), localDataExtra, localDataFifth);
            Memory.writeInt64(zombie, 312, localDataSixth);
            Memory.writeInt64((zombie + 318), localDataSeventh);
            DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant22((zombie + 328), localDataEighth, localDataNinth);
        } else {
            Memory.writeInt32(workItemNext, 8, localDataAux);
            Memory.writeInt64(workItemNext, localDataAlt);
            Memory.writeInt64((zombie + 318), localDataSeventh);
            Memory.writeInt64(zombie, 312, localDataSixth);
        }
        DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant46(zombie);
        if (zombie != 0) {
            entityWeakRef = localDataNinth;
            if (entityWeakRef != zombie) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 16;
                } while (zombie != entityWeakRef);
                result = localDataEighth;
            } else {
                result = zombie;
            }
            Memory.release(result);
        }
        result = localDataExtra;
        if (result != 0) {
            localDataFifth = result;
            queryResult = Memory.release(result);
            result = queryResult;
        }
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    static processPurchasableDangerRoomCardSecondary(zombie) {
        let queryResultSlot18 = 0, queryResultSlot19 = 0, queryResultSlot20 = 0, queryResultSlot21 = 0, queryResultSlot22 = 0, queryResultSlot24 = 0, queryResultSlot25 = 0, workItemSlot15 = 0, queryResultSlot26 = 0, allocatedBufferSlot12 = 0;
        let queryResultSlot27 = 0, allocatedBufferSlot13 = 0, queryResultSlot28 = 0, queryResultSlot29 = 0, queryResultSlot30 = 0, queryResultSlot31 = 0, queryResultSlot32 = 0, queryResultSlot33 = 0, queryResultSlot34 = 0, randomRoll = 0;
        let randomRollNext = 0, queryResultSlot35 = 0, workItemSlot16 = 0, queryResultSlot36 = 0, queryResultSlot37 = 0, queryResultSlot38 = 0, queryResultSlot39 = 0, queryResultSlot40 = 0, queryResultSlot41 = 0, workItemSlot17 = 0;
        let workItemSlot18 = 0, queryResultSlot42 = 0, queryResultSlot43 = 0, queryResultSlot44 = 0, workItemSlot19 = 0, queryResultSlot45 = 0, queryResultSlot46 = 0, queryResultSlot47 = 0, workItemSlot20 = 0, queryResultSlot48 = 0;
        let queryResultSlot49 = 0, queryResultSlot50 = 0, queryResultSlot51 = 0, workItemSlot21 = 0, queryResultSlot52 = 0, queryResultSlot53 = 0, workItemSlot22 = 0, queryResultSlot54 = 0, queryResultSlot55 = 0, workItemSlot23 = 0;
        let workItemSlot24 = 0, queryResultSlot56 = 0, workItemSlot25 = 0, randomRollAlt = 0, queryResultSlot57 = 0, queryResultSlot58 = 0, randomRollAux = 0, computedMetricFifth = 0, queryResultSlot59 = 0, queryResultSlot23 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, skipSectionStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, skipSectionStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, skipSectionStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, skipSectionStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, skipSectionStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, skipSectionStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, enterBranchStep59 = false, enterBranchStep60 = false, enterBranchStep61 = false, enterBranchStep62 = false, enterBranchStep63 = false, enterBranchStep64 = false, skipSectionStep65 = false, shouldJumpStep66 = false, shouldJumpStep67 = false, enterBranchStep68 = false, enterBranchStep69 = false, enterBranchStep70 = false, enterBranchStep71 = false, enterBranchStep72 = false, enterBranchStep73 = false, enterBranchStep74 = false, enterBranchStep75 = false, enterBranchStep76 = false, shouldJumpStep77 = false, shouldJumpStep78 = false, shouldJumpStep79 = false, shouldJumpStep80 = false, shouldJumpStep81 = false, shouldJumpStep82 = false, shouldJumpStep83 = false, shouldJumpStep84 = false, shouldJumpStep85 = false, shouldJumpStep86 = false, shouldJumpStep87 = false, shouldJumpStep88 = false, shouldJumpStep89 = false, shouldJumpStep90 = false, shouldJumpStep91 = false, shouldJumpStep92 = false, shouldJumpStep93 = false, shouldJumpStep94 = false, shouldJumpStep95 = false, shouldJumpStep96 = false, shouldJumpStep97 = false, shouldJumpStep98 = false, shouldJumpStep99 = false, shouldJumpStep100 = false, shouldJumpStep101 = false, shouldJumpStep102 = false, shouldJumpStep103 = false, shouldJumpStep104 = false, shouldJumpStep105 = false, shouldJumpStep106 = false, shouldJumpStep107 = false, shouldJumpStep108 = false, shouldJumpStep109 = false, shouldJumpStep110 = false, shouldJumpStep111 = false, shouldJumpStep112 = false, shouldJumpStep113 = false, shouldJumpStep114 = false, shouldJumpStep115 = false, shouldJumpStep116 = false, shouldJumpStep117 = false, shouldJumpStep118 = false, shouldJumpStep119 = false, shouldJumpStep120 = false, shouldJumpStep121 = false, shouldJumpStep122 = false, shouldJumpStep123 = false, shouldJumpStep124 = false, shouldJumpStep125 = false, shouldJumpStep126 = false, shouldJumpStep127 = false, shouldJumpStep128 = false, shouldJumpStep129 = false, shouldJumpStep130 = false, enterBranchStep131 = false, enterBranchStep132 = false, enterBranchStep133 = false, enterBranchStep134 = false, enterBranchStep135 = false, enterBranchStep136 = false, shouldJumpStep137 = false, shouldJumpStep138 = false, shouldJumpStep139 = false, shouldJumpStep140 = false, shouldJumpStep141 = false, shouldJumpStep142 = false, shouldJumpStep143 = false, shouldJumpStep144 = false, shouldJumpStep145 = false, shouldJumpStep146 = false, shouldJumpStep147 = false, shouldJumpStep148 = false, shouldJumpStep149 = false, shouldJumpStep150 = false, shouldJumpStep151 = false, shouldJumpStep152 = false, shouldJumpStep153 = false, enterBranchStep154 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0, allocatedBufferAlt = 0, computedMetric = 0, board = 0, queryResultAlt = 0, queryResultAux = 0, isMatch = 0, queryResultExtra = 0, allocatedBufferAux = 0, allocatedBufferExtra = 0, allocatedBufferFifth = 0, allocatedBufferSixth = 0, allocatedBufferSeventh = 0, allocatedBufferEighth = 0, allocatedBufferNinth = 0, queryResultFifth = 0, queryResultSixth = 0, workItem = 0, queryResultSeventh = 0, queryResultEighth = 0, workItemNext = 0, queryResultNinth = 0, queryResultTenth = 0, workItemAlt = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, workItemAux = 0, queryResultSlot15 = 0, allocatedBufferTenth = 0, queryResultSlot16 = 0, workItemExtra = 0, computedMetricNext = 0;
        let targetX = 0, workItemFifth = 0, healthThreshold = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, resolvedEntity = 0, typeDirectory = 0, workItemSlot11 = 0, computedMetricExtra = 0, workItemSlot12 = 0, typeDirectoryNext = 0, workItemSlot13 = 0, workItemSlot14 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, entityWeakRef = 0, localDataSlot14 = 0, localDataSlot15 = 0, entityWeakRefNext = 0, localDataSlot16 = 0, entityWeakRefAlt = 0, localDataSlot17 = 0, localDataSlot18 = 0, localDataSlot19 = 0, localDataSlot20 = 0, localDataSlot21 = 0, localDataSlot22 = 0, localDataSlot23 = 0, localDataSlot24 = 0, local_m30 = 0, local_m38 = 0, local_m70 = 0, local_m78 = 0, local_m80 = 0;
        let queryResultSlot17 = DangerRoomLevelIntro.processDangerRoomLevelIntroStepFourth(zombie + 248);
        localDataSlot24 = 0;
        localData = 0;
        localDataNext = 0;
        localDataSlot23 = 0;
        let allocatedBufferSlot11 = Memory.allocate(5016);
        DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant84(allocatedBufferSlot11, queryResultSlot17);
        localDataSeventh = CheatManager.ClassDescriptor;
        localDataAux = 1;
        localDataSixth = DangerRoomRewardCard.ClassDescriptor;
        targetX = Memory.readInt64(DangerRoomLevelIntro.staticDescriptorPrimary);
        typeDirectory = ObjectTypeDirectory_PlantType.ClassDescriptor;
        workItemSlot11 = engine.app;
        computedMetricExtra = zombie;
        workItemSlot12 = 0;
        typeDirectoryNext = ObjectTypeDirectory_PlantType.ClassDescriptor;
        workItemSlot14 = zombie + 248;
        enterBranchStep154 = false;
        while (true) {
            if (enterBranchStep154 || (targetX == 0)) {
                enterBranchStep154 = false;
                allocatedBuffer = Memory.allocate(64);
                Memory.writeInt64(allocatedBuffer, 24, 0);
                Memory.writeInt64(allocatedBuffer, 32, 0);
                Memory.writeInt64((allocatedBuffer + 16), 0);
                Memory.writeInt64(allocatedBuffer, typeDirectoryNext);
                Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
                Memory.writeInt64(workItemSlot13, 24, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, 40, 0);
                Memory.writeInt64(allocatedBuffer, 48, 0);
                Memory.writeUint8(allocatedBuffer, 56, 0);
                Memory.writeInt32(allocatedBuffer, 60, -1);
                targetX = allocatedBuffer;
            }
            shouldJumpStep153 = false;
            do {
                shouldJumpStep26 = false;
                shouldJumpStep29 = false;
                shouldJumpStep35 = false;
                shouldJumpStep46 = false;
                enterBranchStep131 = false;
                shouldJumpStep144 = false;
                shouldJumpStep152 = false;
                while (true) {
                    if (enterBranchStep131 || (workItemSlot12 < ((targetX.gridCol - targetX.positionZ) >> 3))) {
                        enterBranchStep132 = Boolean(enterBranchStep131);
                        if (!enterBranchStep132) {
                            if (targetX == 0) {
                                allocatedBufferNext = Memory.allocate(64);
                                Memory.writeInt64(allocatedBufferNext, 24, 0);
                                Memory.writeInt64(allocatedBufferNext, 32, 0);
                                Memory.writeInt64((allocatedBufferNext + 16), 0);
                                Memory.writeInt64(allocatedBufferNext, (typeDirectory + 16));
                                Memory.writeInt64(allocatedBufferNext, 8, (allocatedBufferNext + 16));
                                Memory.writeInt64(workItemSlot13, 24, allocatedBufferNext);
                                Memory.writeInt64(allocatedBufferNext, 40, 0);
                                Memory.writeInt64(allocatedBufferNext, 48, 0);
                                Memory.writeUint8(allocatedBufferNext, 56, 0);
                                Memory.writeInt32(allocatedBufferNext, 60, -1);
                                targetX = allocatedBufferNext;
                            }
                            resolvedEntity = WeakRef.resolve(targetX.positionZ + (workItemSlot12 << 3));
                            if (resolvedEntity == 0) {
                                shouldJumpStep35 = true;
                            }
                            shouldJumpStep45 = false;
                        }
                        if (enterBranchStep132 || (!shouldJumpStep35)) {
                            enterBranchStep133 = Boolean(enterBranchStep132);
                            if (!enterBranchStep133) {
                                queryResult = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant32(resolvedEntity);
                                if ((queryResult & 1) == 0) {
                                    shouldJumpStep35 = true;
                                }
                                shouldJumpStep44 = false;
                            }
                            if (enterBranchStep133 || (!shouldJumpStep35)) {
                                enterBranchStep134 = Boolean(enterBranchStep133);
                                if (!enterBranchStep134) {
                                    Engine.executeHelperVariant350(Memory.readInt64((Memory.readInt64(workItemSlot11)) + 2472));
                                    queryResultNext = DangerRoomLevelIntro.processDangerRoomLevelIntroStepSecondary();
                                    queryResultSlot18 = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant30(resolvedEntity, queryResultNext);
                                    if ((queryResultSlot18 & 1) == 0) {
                                        shouldJumpStep35 = true;
                                    }
                                    shouldJumpStep43 = false;
                                }
                                if (enterBranchStep134 || (!shouldJumpStep35)) {
                                    enterBranchStep135 = Boolean(enterBranchStep134);
                                    if (!enterBranchStep135) {
                                        WeakRef.initEmpty(entityWeakRefAlt);
                                        WeakRef.copyAssign(entityWeakRefAlt, localDataSlot17);
                                        targetX = Memory.readInt64(DangerRoomLevelIntro.staticDescriptorSecondary);
                                        if (targetX == 0) {
                                            allocatedBufferAlt = Memory.allocate(232);
                                            Engine.executeHelperVariant309(allocatedBufferAlt);
                                            targetX = Memory.readInt64(DangerRoomLevelIntro.staticDescriptorSecondary);
                                        }
                                        computedMetric = targetX.destroyAndFree();
                                        queryResultSlot19 = DangerRoomLevelIntro.processDangerRoomLevelIntroStepTertiary(entityWeakRefAlt, computedMetric);
                                        localDataFifth = resolvedEntity + 8;
                                        WeakRef.clear(entityWeakRefAlt);
                                        typeDirectory = ObjectTypeDirectory_PlantType.ClassDescriptor;
                                        shouldJumpStep25 = false;
                                        shouldJumpStep28 = false;
                                        if ((queryResultSlot19 & 1) != 0) {
                                            board = Board.getCurrent();
                                            queryResultAlt = DangerRoomLevelIntro.getStaticClassVariant3();
                                            Engine.executeHelperVariant334(Memory.readInt64(board, 992), queryResultAlt);
                                            DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant71(local_m38);
                                            queryResultAux = ObjectIdManager.getInstance();
                                            ObjectIdManager.lookupHandle(queryResultAux, local_m38, local_m80);
                                            isMatch = WeakRef.isNull(local_m80);
                                            workItemSlot11 = queryResultAux;
                                            if ((isMatch & 1) != 0) {
                                                shouldJumpStep28 = true;
                                            }
                                            if (!shouldJumpStep28) {
                                                queryResultExtra = WeakRef.getTableId(local_m80);
                                                queryResultSlot20 = ObjectIdManager.getTable(workItemSlot11, queryResultExtra);
                                                targetX = queryResultSlot20;
                                                if (targetX == 0) {
                                                    shouldJumpStep28 = true;
                                                }
                                                if (!shouldJumpStep28) {
                                                    queryResultSlot21 = ObjectIdTable.resolveWeakRef(targetX, local_m80);
                                                    workItemSlot11 = queryResultSlot21;
                                                    shouldJumpStep25 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep28) {
                                            shouldJumpStep29 = true;
                                        }
                                        shouldJumpStep34 = false;
                                        shouldJumpStep42 = false;
                                    }
                                    if (enterBranchStep135 || (!shouldJumpStep29)) {
                                        enterBranchStep136 = Boolean(enterBranchStep135);
                                        if (!enterBranchStep136) {
                                            if (shouldJumpStep25) {
                                                shouldJumpStep26 = true;
                                            }
                                            shouldJumpStep33 = false;
                                            shouldJumpStep41 = false;
                                        }
                                        if (enterBranchStep136 || (!shouldJumpStep26)) {
                                            if (!enterBranchStep136) {
                                                workItemNinth = 0;
                                            }
                                            enterBranchStep131 = false;
                                            workItemSlot11 = engine.app;
                                            if (Memory.readInt64(DangerRoomLevelIntro.staticDescriptorTertiary) == 0) {
                                                allocatedBufferAux = Memory.allocate(64);
                                                Memory.writeInt64(DangerRoomLevelIntro.staticDescriptorTertiary, allocatedBufferAux);
                                                Memory.writeInt64(allocatedBufferAux, localDataSeventh);
                                                Memory.writeInt64((allocatedBufferAux + 16), 0);
                                                Memory.writeInt64(allocatedBufferAux, 8, (allocatedBufferAux + 16));
                                                Memory.writeInt64((allocatedBufferAux + 40), 0);
                                                Memory.writeInt64(allocatedBufferAux, 48, 0);
                                                Memory.writeInt32(allocatedBufferAux, 56, 1);
                                                Memory.writeInt64(allocatedBufferAux, 24, 0);
                                                Memory.writeInt64(allocatedBufferAux, 32, (allocatedBufferAux + 40));
                                                Memory.writeUint8(allocatedBufferAux, 60, 0);
                                            }
                                            if ((workItemNinth) == 0) {
                                                shouldJumpStep33 = true;
                                            }
                                            shouldJumpStep40 = false;
                                            if (!shouldJumpStep33) {
                                                queryResultSlot22 = Engine.executeHelperVariant512(Memory.readInt64(computedMetricExtra, 624), localDataFifth);
                                                targetX = queryResultSlot22;
                                                healthThreshold = computedMetricExtra.pushStepCount;
                                                computedMetricAux = computedMetricExtra.gridItemPropsRef - computedMetricExtra.pushStepCount;
                                                shouldJumpStep32 = false;
                                                if ((computedMetricExtra.gridItemPropsRef - healthThreshold) != 0) {
                                                    computedMetricAlt = 0;
                                                    computedMetricAux = computedMetricAux >> 2;
                                                    shouldJumpStep31 = false;
                                                    do {
                                                        if ((Memory.readInt32(healthThreshold + (computedMetricAlt << 2))) == (targetX)) {
                                                            shouldJumpStep31 = true;
                                                            break;
                                                        }
                                                        computedMetricAlt = computedMetricAlt + 1;
                                                    } while (computedMetricAlt < computedMetricAux);
                                                    if (shouldJumpStep31) {
                                                        shouldJumpStep32 = true;
                                                    }
                                                }
                                                if (shouldJumpStep32) {
                                                    shouldJumpStep33 = true;
                                                }
                                                shouldJumpStep39 = false;
                                                if (!shouldJumpStep33) {
                                                    allocatedBufferExtra = Memory.allocate(64);
                                                    Memory.writeInt64(allocatedBufferExtra, localDataSixth);
                                                    DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant51(allocatedBufferExtra + 8);
                                                    Memory.writeUint16(allocatedBufferExtra, 52, 0);
                                                    Memory.writeInt64(allocatedBufferExtra, 32, 0);
                                                    Memory.writeInt64(allocatedBufferExtra, 40, 0);
                                                    Memory.writeInt64(allocatedBufferExtra, 24, 0);
                                                    Memory.writeInt32(allocatedBufferExtra, 48, 1.0);
                                                    Memory.writeUint8(allocatedBufferExtra, 54, 0);
                                                    Memory.writeInt32(allocatedBufferExtra, 56, 0);
                                                    WeakRef.copyAssign((allocatedBufferExtra + 16), localDataSlot17);
                                                    Memory.writeInt32((allocatedBufferExtra + 8), 1);
                                                    typeDirectory = queryResultSlot23;
                                                    resolvedEntity = WeakRef.resolve(localDataSlot17);
                                                    queryResultSlot24 = Engine.executeHelperVariant403(typeDirectory, -1, -1, 0);
                                                    healthThreshold = localDataSlot24;
                                                    computedMetricAlt = localDataSlot23;
                                                    workItemSixth = localDataSlot24 - localDataSlot23;
                                                    workItemNinth = Memory.readInt32(queryResultSlot24, 268);
                                                    typeDirectory = ObjectTypeDirectory_PlantType.ClassDescriptor;
                                                    shouldJumpStep38 = false;
                                                    if ((healthThreshold - computedMetricAlt) != 0) {
                                                        computedMetricAlt = computedMetricAlt + 8;
                                                        computedMetricAux = 0;
                                                        workItemSixth = workItemSixth >> 4;
                                                        shouldJumpStep37 = false;
                                                        do {
                                                            if (Memory.readInt64(computedMetricAlt - 8) == resolvedEntity) {
                                                                shouldJumpStep37 = true;
                                                                break;
                                                            }
                                                            computedMetricAlt = computedMetricAlt + 16;
                                                            computedMetricAux = computedMetricAux + 1;
                                                        } while (computedMetricAux < workItemSixth);
                                                        if (shouldJumpStep37) {
                                                            shouldJumpStep38 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep38) {
                                                        shouldJumpStep39 = true;
                                                    }
                                                    if (!shouldJumpStep39) {
                                                        local_m80 = resolvedEntity;
                                                        local_m78 = workItemNinth;
                                                        if (localData > healthThreshold) {
                                                            Memory.writeBlock128(healthThreshold, Memory.readBlock128(local_m80));
                                                            localDataSlot24 = localDataSlot24 + 16;
                                                        } else {
                                                            DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant52(localDataSlot23, local_m80);
                                                        }
                                                        localDataNext = localDataNext + (workItemNinth);
                                                        typeDirectory = ObjectTypeDirectory_PlantType.ClassDescriptor;
                                                        shouldJumpStep33 = true;
                                                    }
                                                }
                                                if (shouldJumpStep39) {
                                                    shouldJumpStep40 = true;
                                                }
                                            }
                                            if (shouldJumpStep40) {
                                                shouldJumpStep41 = true;
                                            }
                                        }
                                        if (shouldJumpStep41) {
                                            shouldJumpStep42 = true;
                                        }
                                        if (!shouldJumpStep42) {
                                            if (shouldJumpStep33) {
                                                shouldJumpStep34 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep42) {
                                        shouldJumpStep43 = true;
                                    }
                                    if (!shouldJumpStep43) {
                                        if (shouldJumpStep34) {
                                            shouldJumpStep35 = true;
                                        }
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
                    skipSectionStep47 = Boolean(shouldJumpStep46);
                    if (!skipSectionStep47) {
                        skipSectionStep36 = Boolean(shouldJumpStep35);
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            skipSectionStep30 = Boolean(shouldJumpStep29);
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                skipSectionStep27 = Boolean(shouldJumpStep26);
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    queryResultSlot25 = DangerRoomLevelIntro.processPurchasableDangerRoomCard();
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    workItemSlot15 = ((queryResultSlot25 - ((localDataSlot24 - localDataSlot23) >> 4)) > 1) ? (queryResultSlot25 - ((localDataSlot24 - localDataSlot23) >> 4)) : (0 + 1);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    queryResultSlot26 = DangerRoomLevelIntro.processDangerRoomLevelIntroStepFourth(workItemSlot14);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    localDataSlot17 = 0;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    localDataSlot18 = 0;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    localDataSlot20 = 0;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    localDataSlot19 = 0;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    allocatedBufferSlot12 = Memory.allocate(5016);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant84(allocatedBufferSlot12, queryResultSlot26);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    localDataSlot22 = 1;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    queryResultSlot27 = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant44(workItemSlot14);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    workItemSlot12 = workItemSlot15;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    typeDirectoryNext = DangerRoomRewardCard.ClassDescriptor;
                                }
                            }
                        }
                    }
                    shouldJumpStep125 = false;
                    if (!skipSectionStep47) {
                        shouldJumpStep124 = false;
                        if (!skipSectionStep36) {
                            shouldJumpStep123 = false;
                            if (!skipSectionStep30) {
                                shouldJumpStep122 = false;
                                if (!skipSectionStep27) {
                                    shouldJumpStep121 = false;
                                    if (queryResultSlot27 <= 4) {
                                        allocatedBufferFifth = Memory.allocate(64);
                                        Memory.writeInt64(allocatedBufferFifth, (typeDirectoryNext + 16));
                                        DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant51(allocatedBufferFifth + 8);
                                        Memory.writeUint16(allocatedBufferFifth, 52, 0);
                                        Memory.writeInt64(allocatedBufferFifth, 32, 0);
                                        Memory.writeInt64(allocatedBufferFifth, 40, 0);
                                        Memory.writeInt64(allocatedBufferFifth, 24, 0);
                                        Memory.writeUint8(allocatedBufferFifth, 54, 0);
                                        Memory.writeInt32(allocatedBufferFifth, 48, 1.0);
                                        Memory.writeInt32(allocatedBufferFifth, 8, 8);
                                        Memory.writeInt32(allocatedBufferFifth, 56, (Memory.readInt32((Memory.readInt64(computedMetricExtra, 504)) + 96)));
                                        healthThreshold = localDataSlot18;
                                        computedMetricAlt = localDataSlot17;
                                        workItemSixth = localDataSlot18 - localDataSlot17;
                                        workItemNinth = Memory.readInt32((Memory.readInt64(computedMetricExtra, 504)) + 96);
                                        resolvedEntity = allocatedBufferFifth;
                                        shouldJumpStep120 = false;
                                        if ((healthThreshold - computedMetricAlt) != 0) {
                                            computedMetricAlt = computedMetricAlt + 8;
                                            computedMetricAux = 0;
                                            workItemSixth = workItemSixth >> 4;
                                            shouldJumpStep119 = false;
                                            do {
                                                shouldJumpStep118 = false;
                                                if (Memory.readInt64(computedMetricAlt - 8) == resolvedEntity) {
                                                    localDataSlot20 = ((workItemNinth) - (Memory.readInt32(computedMetricAlt))) + localDataSlot20;
                                                    Memory.writeInt32(computedMetricAlt, (workItemNinth));
                                                    shouldJumpStep118 = true;
                                                }
                                                if (shouldJumpStep118) {
                                                    shouldJumpStep119 = true;
                                                    break;
                                                }
                                                computedMetricAlt = computedMetricAlt + 16;
                                                computedMetricAux = computedMetricAux + 1;
                                            } while (computedMetricAux < workItemSixth);
                                            if (shouldJumpStep119) {
                                                shouldJumpStep120 = true;
                                            }
                                        }
                                        if (shouldJumpStep120) {
                                            shouldJumpStep121 = true;
                                        }
                                        if (!shouldJumpStep121) {
                                            local_m80 = resolvedEntity;
                                            local_m78 = workItemNinth;
                                            if (localDataSlot19 > healthThreshold) {
                                                Memory.writeBlock128(healthThreshold, Memory.readBlock128(local_m80));
                                                localDataSlot18 = localDataSlot18 + 16;
                                            } else {
                                                DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant52(localDataSlot17, local_m80);
                                            }
                                            localDataSlot20 = localDataSlot20 + (workItemNinth);
                                        }
                                    }
                                    if (shouldJumpStep121) {
                                        shouldJumpStep122 = true;
                                    }
                                }
                                if (shouldJumpStep122) {
                                    shouldJumpStep123 = true;
                                }
                            }
                            if (shouldJumpStep123) {
                                shouldJumpStep124 = true;
                            }
                        }
                        if (shouldJumpStep124) {
                            shouldJumpStep125 = true;
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    allocatedBufferSlot13 = Memory.allocate(64);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    Memory.writeInt64(allocatedBufferSlot13, (typeDirectoryNext + 16));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant51(allocatedBufferSlot13 + 8);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    Memory.writeUint16(allocatedBufferSlot13, 52, 0);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    Memory.writeInt64(allocatedBufferSlot13, 32, 0);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    Memory.writeInt64(allocatedBufferSlot13, 40, 0);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    Memory.writeInt64(allocatedBufferSlot13, 24, 0);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    Memory.writeUint8(allocatedBufferSlot13, 54, 0);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    Memory.writeInt32(allocatedBufferSlot13, 48, 1.0);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    Memory.writeInt32(allocatedBufferSlot13, 8, 2);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    Memory.writeInt32(allocatedBufferSlot13, 56, (Memory.readInt32((Memory.readInt64(computedMetricExtra, 504)) + 100)));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    healthThreshold = localDataSlot18;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    computedMetricAlt = localDataSlot17;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    workItemSixth = localDataSlot18 - localDataSlot17;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    workItemNinth = Memory.readInt32((Memory.readInt64(computedMetricExtra, 504)) + 100);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    resolvedEntity = allocatedBufferSlot13;
                                }
                            }
                        }
                    }
                    shouldJumpStep117 = false;
                    if (!skipSectionStep47) {
                        shouldJumpStep116 = false;
                        if (!skipSectionStep36) {
                            shouldJumpStep115 = false;
                            if (!skipSectionStep30) {
                                shouldJumpStep114 = false;
                                if (!skipSectionStep27) {
                                    shouldJumpStep113 = false;
                                    if ((healthThreshold - computedMetricAlt) != 0) {
                                        computedMetricAlt = computedMetricAlt + 8;
                                        computedMetricAux = 0;
                                        workItemSixth = workItemSixth >> 4;
                                        shouldJumpStep112 = false;
                                        do {
                                            shouldJumpStep111 = false;
                                            if (Memory.readInt64(computedMetricAlt - 8) == resolvedEntity) {
                                                localDataSlot20 = ((workItemNinth) - (Memory.readInt32(computedMetricAlt))) + localDataSlot20;
                                                Memory.writeInt32(computedMetricAlt, (workItemNinth));
                                                shouldJumpStep111 = true;
                                            }
                                            if (shouldJumpStep111) {
                                                shouldJumpStep112 = true;
                                                break;
                                            }
                                            computedMetricAlt = computedMetricAlt + 16;
                                            computedMetricAux = computedMetricAux + 1;
                                        } while (computedMetricAux < workItemSixth);
                                        if (shouldJumpStep112) {
                                            shouldJumpStep113 = true;
                                        }
                                    }
                                    if (shouldJumpStep113) {
                                        shouldJumpStep114 = true;
                                    }
                                }
                                if (shouldJumpStep114) {
                                    shouldJumpStep115 = true;
                                }
                            }
                            if (shouldJumpStep115) {
                                shouldJumpStep116 = true;
                            }
                        }
                        if (shouldJumpStep116) {
                            shouldJumpStep117 = true;
                        }
                    }
                    if (!shouldJumpStep117) {
                        if (!skipSectionStep47) {
                            if (!skipSectionStep36) {
                                if (!skipSectionStep30) {
                                    if (!skipSectionStep27) {
                                        local_m80 = resolvedEntity;
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep47) {
                            if (!skipSectionStep36) {
                                if (!skipSectionStep30) {
                                    if (!skipSectionStep27) {
                                        local_m78 = workItemNinth;
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep47) {
                            if (!skipSectionStep36) {
                                if (!skipSectionStep30) {
                                    if (!skipSectionStep27) {
                                        if (localDataSlot19 > healthThreshold) {
                                            Memory.writeBlock128(healthThreshold, Memory.readBlock128(local_m80));
                                            localDataSlot18 = localDataSlot18 + 16;
                                        } else {
                                            DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant52(localDataSlot17, local_m80);
                                        }
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep47) {
                            if (!skipSectionStep36) {
                                if (!skipSectionStep30) {
                                    if (!skipSectionStep27) {
                                        localDataSlot20 = localDataSlot20 + (workItemNinth);
                                    }
                                }
                            }
                        }
                    }
                    shouldJumpStep110 = false;
                    if (!skipSectionStep47) {
                        shouldJumpStep109 = false;
                        if (!skipSectionStep36) {
                            shouldJumpStep108 = false;
                            if (!skipSectionStep30) {
                                shouldJumpStep107 = false;
                                if (!skipSectionStep27) {
                                    shouldJumpStep106 = false;
                                    if ((computedMetricExtra.currentHealth) < (Memory.readUint8((Memory.readInt64((Memory.readInt64(workItemSlot11)) + 2472)) + 742))) {
                                        allocatedBufferSixth = Memory.allocate(64);
                                        Memory.writeInt64(allocatedBufferSixth, (typeDirectoryNext + 16));
                                        DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant51(allocatedBufferSixth + 8);
                                        Memory.writeUint16(allocatedBufferSixth, 52, 0);
                                        Memory.writeInt64(allocatedBufferSixth, 32, 0);
                                        Memory.writeInt64(allocatedBufferSixth, 40, 0);
                                        Memory.writeInt64(allocatedBufferSixth, 24, 0);
                                        Memory.writeUint8(allocatedBufferSixth, 54, 0);
                                        Memory.writeInt32(allocatedBufferSixth, 48, 1.0);
                                        Memory.writeInt32(allocatedBufferSixth, 8, 5);
                                        Memory.writeInt32(allocatedBufferSixth, 56, (Memory.readInt32((Memory.readInt64(computedMetricExtra, 504)) + 104)));
                                        healthThreshold = localDataSlot18;
                                        computedMetricAlt = localDataSlot17;
                                        workItemSixth = localDataSlot18 - localDataSlot17;
                                        workItemNinth = Memory.readInt32((Memory.readInt64(computedMetricExtra, 504)) + 104);
                                        resolvedEntity = allocatedBufferSixth;
                                        shouldJumpStep105 = false;
                                        if ((healthThreshold - computedMetricAlt) != 0) {
                                            computedMetricAlt = computedMetricAlt + 8;
                                            computedMetricAux = 0;
                                            workItemSixth = workItemSixth >> 4;
                                            shouldJumpStep104 = false;
                                            do {
                                                shouldJumpStep103 = false;
                                                if (Memory.readInt64(computedMetricAlt - 8) == resolvedEntity) {
                                                    localDataSlot20 = ((workItemNinth) - (Memory.readInt32(computedMetricAlt))) + localDataSlot20;
                                                    Memory.writeInt32(computedMetricAlt, (workItemNinth));
                                                    shouldJumpStep103 = true;
                                                }
                                                if (shouldJumpStep103) {
                                                    shouldJumpStep104 = true;
                                                    break;
                                                }
                                                computedMetricAlt = computedMetricAlt + 16;
                                                computedMetricAux = computedMetricAux + 1;
                                            } while (computedMetricAux < workItemSixth);
                                            if (shouldJumpStep104) {
                                                shouldJumpStep105 = true;
                                            }
                                        }
                                        if (shouldJumpStep105) {
                                            shouldJumpStep106 = true;
                                        }
                                        if (!shouldJumpStep106) {
                                            local_m80 = resolvedEntity;
                                            local_m78 = workItemNinth;
                                            if (localDataSlot19 > healthThreshold) {
                                                Memory.writeBlock128(healthThreshold, Memory.readBlock128(local_m80));
                                                localDataSlot18 = localDataSlot18 + 16;
                                            } else {
                                                DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant52(localDataSlot17, local_m80);
                                            }
                                            localDataSlot20 = localDataSlot20 + (workItemNinth);
                                        }
                                    }
                                    if (shouldJumpStep106) {
                                        shouldJumpStep107 = true;
                                    }
                                }
                                if (shouldJumpStep107) {
                                    shouldJumpStep108 = true;
                                }
                            }
                            if (shouldJumpStep108) {
                                shouldJumpStep109 = true;
                            }
                        }
                        if (shouldJumpStep109) {
                            shouldJumpStep110 = true;
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant28(Memory.readInt64((Memory.readInt64(workItemSlot11)) + 2472), localDataSlot16);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    resolvedEntity = Memory.readInt64(DangerRoomLevelIntro.staticDescriptorFourth);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    if (resolvedEntity == 0) {
                                        allocatedBufferSeventh = Memory.allocate(176);
                                        Memory.writeInt64(workItemNinth, 216, allocatedBufferSeventh);
                                        Memory.writeInt32(allocatedBufferSeventh, 8, 100);
                                        Memory.writeInt64(allocatedBufferSeventh, 136, 0);
                                        Memory.writeInt64(allocatedBufferSeventh, PVZDB.ClassDescriptor);
                                        Memory.writeInt64(allocatedBufferSeventh, 16, Sexy_Event0.ClassDescriptor);
                                        Memory.writeInt64((allocatedBufferSeventh + 128), 0);
                                        Memory.fill((allocatedBufferSeventh + 24), 0, 96);
                                        Memory.writeInt64(allocatedBufferSeventh, 120, (allocatedBufferSeventh + 128));
                                        Memory.writeInt64((allocatedBufferSeventh + 152), 0);
                                        Memory.writeInt64(allocatedBufferSeventh, 160, 0);
                                        Memory.writeUint16(allocatedBufferSeventh, 172, 0);
                                        Memory.writeInt64(allocatedBufferSeventh, 144, (allocatedBufferSeventh + 152));
                                        Memory.writeInt32(allocatedBufferSeventh, 168, 141);
                                        resolvedEntity = allocatedBufferSeventh;
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    Engine.executeHelperVariant716(localDataSlot16, local_m80);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    queryResultSlot28 = WeakRef.fromObject();
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    queryResultSlot29 = Engine.executeHelperVariant730(queryResultSlot28, (((local_m80 & 1) == 0) ? (local_m80 | 4) : local_m70));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    localDataSlot14 = queryResultSlot29;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    queryResultSlot30 = WeakRef.fromObject();
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    WeakRef.notEquals(queryResultSlot30, localDataSlot14);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    queryResultSlot31 = WeakRef.fromObject();
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    queryResultSlot32 = WeakRef.equals(queryResultSlot31, localDataSlot14);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    localDataSlot15 = queryResultSlot32;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    Engine.executeHelperVariant525(resolvedEntity, 10, localDataSlot14, entityWeakRefNext);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    queryResultSlot33 = WeakRef.fromObject();
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    WeakRef.releaseHandle(queryResultSlot33, localDataSlot14);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    localDataSlot15 = DangerRoomLevelIntro.staticDescriptorFifth;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    if ((local_m80 & 1) != 0) {
                                        Memory.release(local_m70);
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    WeakRef.initEmpty(entityWeakRef);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    localDataSeventh = workItemSlot12;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    workItemSlot12 = computedMetricExtra;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    workItemSlot12 = computedMetricExtra;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    workItemNinth = local_m80;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    workItemTenth = resolvedEntity.prevPositionX;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    typeDirectoryNext = resolvedEntity.velocityX;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    shouldJumpThird = false;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    shouldJumpSeventh = false;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep47) {
                        if (!skipSectionStep36) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    shouldJumpStep12 = false;
                                }
                            }
                        }
                    }
                    enterBranchStep59 = false;
                    enterBranchStep68 = false;
                    shouldJumpStep89 = false;
                    shouldJumpStep102 = false;
                    shouldJumpStep130 = false;
                    shouldJumpStep143 = false;
                    shouldJumpStep151 = false;
                    while (true) {
                        shouldJumpStep88 = false;
                        shouldJumpStep101 = false;
                        shouldJumpStep129 = false;
                        shouldJumpStep142 = false;
                        shouldJumpStep150 = false;
                        while (enterBranchStep68 || true) {
                            enterBranchStep69 = Boolean(enterBranchStep68);
                            shouldJumpStep87 = false;
                            shouldJumpStep100 = false;
                            if (enterBranchStep69 || (enterBranchStep59 || (!skipSectionStep47))) {
                                enterBranchStep70 = Boolean(enterBranchStep69);
                                if (!enterBranchStep70) {
                                    enterBranchStep60 = Boolean(enterBranchStep59);
                                }
                                shouldJumpStep86 = false;
                                shouldJumpStep99 = false;
                                if (enterBranchStep70 || (enterBranchStep60 || (!skipSectionStep36))) {
                                    enterBranchStep71 = Boolean(enterBranchStep70);
                                    if (!enterBranchStep71) {
                                        enterBranchStep61 = Boolean(enterBranchStep60);
                                    }
                                    shouldJumpStep85 = false;
                                    shouldJumpStep98 = false;
                                    if (enterBranchStep71 || (enterBranchStep61 || (!skipSectionStep30))) {
                                        enterBranchStep72 = Boolean(enterBranchStep71);
                                        if (!enterBranchStep72) {
                                            enterBranchStep62 = Boolean(enterBranchStep61);
                                        }
                                        shouldJumpStep84 = false;
                                        shouldJumpStep97 = false;
                                        if (enterBranchStep72 || (enterBranchStep62 || (!skipSectionStep27))) {
                                            enterBranchStep73 = Boolean(enterBranchStep72);
                                            if (!enterBranchStep73) {
                                                enterBranchStep63 = Boolean(enterBranchStep62);
                                            }
                                            shouldJumpStep83 = false;
                                            shouldJumpStep96 = false;
                                            if (enterBranchStep73 || (enterBranchStep63 || (workItemTenth != typeDirectoryNext))) {
                                                enterBranchStep74 = Boolean(enterBranchStep73);
                                                if (!enterBranchStep74) {
                                                    enterBranchStep64 = Boolean(enterBranchStep63);
                                                    if (!enterBranchStep64) {
                                                        workItemSlot13 = workItemNinth | 1;
                                                        workItemSlot14 = localDataSlot12 | 1;
                                                        shouldJumpSecond = false;
                                                        shouldJumpSixth = false;
                                                        shouldJumpStep11 = false;
                                                    }
                                                }
                                                shouldJumpStep82 = false;
                                                shouldJumpStep95 = false;
                                                do {
                                                    enterBranchStep75 = Boolean(enterBranchStep74);
                                                    if (!enterBranchStep75) {
                                                        skipSectionStep65 = Boolean(enterBranchStep64);
                                                    }
                                                    if (!enterBranchStep75) {
                                                        if (!skipSectionStep65) {
                                                            local_m78 = 0;
                                                        }
                                                    }
                                                    if (!enterBranchStep75) {
                                                        if (!skipSectionStep65) {
                                                            local_m70 = 0;
                                                        }
                                                    }
                                                    if (!enterBranchStep75) {
                                                        if (!skipSectionStep65) {
                                                            local_m80 = 0;
                                                        }
                                                    }
                                                    if (!enterBranchStep75) {
                                                        if (!skipSectionStep65) {
                                                            shouldJumpFifth = false;
                                                        }
                                                    }
                                                    shouldJumpStep94 = false;
                                                    if (!enterBranchStep75) {
                                                        shouldJumpStep93 = false;
                                                        if (!skipSectionStep65) {
                                                            shouldJumpStep92 = false;
                                                            if (((Memory.readUint8(workItemTenth)) & 1) == 0) {
                                                                local_m70 = Memory.readInt64(workItemTenth, 16);
                                                                Memory.writeBlock128(local_m80, Memory.readBlock128(workItemTenth));
                                                            } else {
                                                                resolvedEntity = Memory.readInt64(workItemTenth, 8);
                                                                if (resolvedEntity >= -16) {
                                                                    shouldJumpFifth = true;
                                                                }
                                                                shouldJumpStep91 = false;
                                                                if (!shouldJumpFifth) {
                                                                    typeDirectory = Memory.readInt64(workItemTenth, 16);
                                                                    shouldJumpStep90 = false;
                                                                    if (resolvedEntity < 23) {
                                                                        local_m80 = resolvedEntity << 1;
                                                                        workItemSlot11 = workItemSlot13;
                                                                        if (resolvedEntity != 0) {
                                                                            shouldJumpStep90 = true;
                                                                        }
                                                                    } else {
                                                                        allocatedBufferEighth = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                                                                        local_m78 = resolvedEntity;
                                                                        local_m70 = allocatedBufferEighth;
                                                                        local_m80 = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                                                                        workItemSlot11 = allocatedBufferEighth;
                                                                        Memory.copy(workItemSlot11, typeDirectory, resolvedEntity);
                                                                    }
                                                                    if (shouldJumpStep90) {
                                                                        shouldJumpStep91 = true;
                                                                    }
                                                                    if (!shouldJumpStep91) {
                                                                        Memory.writeUint8(workItemSlot11 + resolvedEntity, 0);
                                                                    }
                                                                }
                                                                if (shouldJumpStep91) {
                                                                    shouldJumpStep92 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep92) {
                                                                shouldJumpStep93 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep93) {
                                                            shouldJumpStep94 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep94) {
                                                        shouldJumpStep95 = true;
                                                        break;
                                                    }
                                                    if (!enterBranchStep75) {
                                                        if (!skipSectionStep65) {
                                                            if (shouldJumpFifth) {
                                                                shouldJumpSixth = true;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep75) {
                                                        if (!skipSectionStep65) {
                                                            localDataSlot12 = 0;
                                                        }
                                                    }
                                                    if (!enterBranchStep75) {
                                                        if (!skipSectionStep65) {
                                                            localDataSlot13 = 0;
                                                        }
                                                    }
                                                    if (!enterBranchStep75) {
                                                        if (!skipSectionStep65) {
                                                            shouldJumpFirst = false;
                                                        }
                                                    }
                                                    shouldJumpStep81 = false;
                                                    if (!enterBranchStep75) {
                                                        shouldJumpStep80 = false;
                                                        if (!skipSectionStep65) {
                                                            shouldJumpStep79 = false;
                                                            if ((local_m80 & 1) == 0) {
                                                                localDataSlot13 = local_m70;
                                                                Memory.writeBlock128(localDataSlot12, Memory.readBlock128(local_m80));
                                                            } else {
                                                                resolvedEntity = local_m78;
                                                                if (resolvedEntity >= -16) {
                                                                    shouldJumpFirst = true;
                                                                }
                                                                shouldJumpStep78 = false;
                                                                if (!shouldJumpFirst) {
                                                                    typeDirectory = local_m70;
                                                                    shouldJumpStep77 = false;
                                                                    if (resolvedEntity < 23) {
                                                                        localDataSlot12 = resolvedEntity << 1;
                                                                        workItemSlot11 = workItemSlot14;
                                                                        if (resolvedEntity != 0) {
                                                                            shouldJumpStep77 = true;
                                                                        }
                                                                    } else {
                                                                        allocatedBufferNinth = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                                                                        localDataSlot12 = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                                                                        workItemSlot11 = allocatedBufferNinth;
                                                                        Memory.copy(workItemSlot11, typeDirectory, resolvedEntity);
                                                                    }
                                                                    if (shouldJumpStep77) {
                                                                        shouldJumpStep78 = true;
                                                                    }
                                                                    if (!shouldJumpStep78) {
                                                                        Memory.writeUint8(workItemSlot11 + resolvedEntity, 0);
                                                                    }
                                                                }
                                                                if (shouldJumpStep78) {
                                                                    shouldJumpStep79 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep79) {
                                                                shouldJumpStep80 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep80) {
                                                            shouldJumpStep81 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep81) {
                                                        shouldJumpStep82 = true;
                                                        break;
                                                    }
                                                    if (!enterBranchStep75) {
                                                        if (!skipSectionStep65) {
                                                            if (shouldJumpFirst) {
                                                                shouldJumpSecond = true;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep75) {
                                                        if (!skipSectionStep65) {
                                                            queryResultSlot34 = DangerRoomLevelIntro.processPowerupwizardfinger(workItemSlot12, localDataSlot12);
                                                        }
                                                    }
                                                    if (!enterBranchStep75) {
                                                        if (!skipSectionStep65) {
                                                            resolvedEntity = queryResultSlot34;
                                                        }
                                                    }
                                                    if (!enterBranchStep75) {
                                                        if (!skipSectionStep65) {
                                                            healthThreshold = localDataSlot18;
                                                        }
                                                    }
                                                    if (!enterBranchStep75) {
                                                        if (!skipSectionStep65) {
                                                            computedMetricAlt = localDataSlot17;
                                                        }
                                                    }
                                                    if (!enterBranchStep75) {
                                                        if (!skipSectionStep65) {
                                                            workItemSixth = localDataSlot18 - localDataSlot17;
                                                        }
                                                    }
                                                    if (!enterBranchStep75) {
                                                        if (!skipSectionStep65) {
                                                            workItemNinth = resolvedEntity.velocityX;
                                                        }
                                                    }
                                                    if (!enterBranchStep75) {
                                                        if (!skipSectionStep65) {
                                                            shouldJumpStep10 = false;
                                                        }
                                                    }
                                                    if (!enterBranchStep75) {
                                                        if (!skipSectionStep65) {
                                                            if ((healthThreshold - computedMetricAlt) != 0) {
                                                                computedMetricAlt = computedMetricAlt + 8;
                                                                computedMetricAux = 0;
                                                                workItemSixth = workItemSixth >> 4;
                                                                shouldJumpStep9 = false;
                                                                do {
                                                                    if (Memory.readInt64(computedMetricAlt - 8) == resolvedEntity) {
                                                                        shouldJumpStep9 = true;
                                                                        break;
                                                                    }
                                                                    computedMetricAlt = computedMetricAlt + 16;
                                                                    computedMetricAux = computedMetricAux + 1;
                                                                } while (computedMetricAux < workItemSixth);
                                                                if (shouldJumpStep9) {
                                                                    shouldJumpStep10 = true;
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep75) {
                                                        if (!skipSectionStep65) {
                                                            if (shouldJumpStep10) {
                                                                shouldJumpStep11 = true;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep75) {
                                                        if (!skipSectionStep65) {
                                                            local_m38 = resolvedEntity;
                                                        }
                                                    }
                                                    if (!enterBranchStep75) {
                                                        if (!skipSectionStep65) {
                                                            local_m30 = workItemNinth;
                                                        }
                                                    }
                                                    if (!enterBranchStep75) {
                                                        if (!skipSectionStep65) {
                                                            if (localDataSlot19 > healthThreshold) {
                                                                Memory.writeBlock128(healthThreshold, Memory.readBlock128(local_m38));
                                                                localDataSlot18 = localDataSlot18 + 16;
                                                            } else {
                                                                DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant52(localDataSlot17, local_m38);
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep75) {
                                                        if (!skipSectionStep65) {
                                                            localDataSlot20 = localDataSlot20 + (workItemNinth);
                                                        }
                                                    }
                                                    if (enterBranchStep75 || (!skipSectionStep65)) {
                                                        enterBranchStep76 = Boolean(enterBranchStep75);
                                                        if (enterBranchStep76 || ((local_m80 & 1) != 0)) {
                                                            enterBranchStep68 = false;
                                                            Memory.release(local_m70);
                                                        }
                                                    }
                                                    skipSectionStep65 = false;
                                                    enterBranchStep59 = false;
                                                    workItemTenth = workItemTenth + 24;
                                                } while (workItemTenth != typeDirectoryNext);
                                                if (shouldJumpStep95) {
                                                    shouldJumpStep96 = true;
                                                }
                                                if (!shouldJumpStep96) {
                                                    if (shouldJumpStep82) {
                                                        shouldJumpStep83 = true;
                                                    }
                                                    if (!shouldJumpStep83) {
                                                        if (shouldJumpStep11) {
                                                            shouldJumpStep12 = true;
                                                        }
                                                        if (!shouldJumpStep12) {
                                                            if (shouldJumpSixth) {
                                                                shouldJumpSeventh = true;
                                                            }
                                                            if (!shouldJumpSeventh) {
                                                                if (shouldJumpSecond) {
                                                                    shouldJumpThird = true;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep96) {
                                                shouldJumpStep97 = true;
                                            }
                                            if (!shouldJumpStep97) {
                                                if (shouldJumpStep83) {
                                                    shouldJumpStep84 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep97) {
                                            shouldJumpStep98 = true;
                                        }
                                        if (!shouldJumpStep98) {
                                            if (shouldJumpStep84) {
                                                shouldJumpStep85 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep98) {
                                        shouldJumpStep99 = true;
                                    }
                                    if (!shouldJumpStep99) {
                                        if (shouldJumpStep85) {
                                            shouldJumpStep86 = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep99) {
                                    shouldJumpStep100 = true;
                                }
                                if (!shouldJumpStep100) {
                                    if (shouldJumpStep86) {
                                        shouldJumpStep87 = true;
                                    }
                                }
                            }
                            if (shouldJumpStep100) {
                                shouldJumpStep101 = true;
                                break;
                            }
                            if (shouldJumpStep87) {
                                shouldJumpStep88 = true;
                                break;
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            skipSectionStep13 = Boolean(shouldJumpStep12);
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                skipSectionEighth = Boolean(shouldJumpSeventh);
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    skipSectionFourth = Boolean(shouldJumpThird);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        typeDirectoryNext = localDataSeventh;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        workItemSlot14 = workItemSlot12;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        if (typeDirectoryNext >= 1) {
                                                            workItemTenth = 0;
                                                            do {
                                                                shouldJumpStep55 = false;
                                                                if (localDataSlot18 != localDataSlot17) {
                                                                    workItemFifth = localDataSlot20;
                                                                    if (localDataSlot21 != 0) {
                                                                        queryResultFifth = Engine.executeHelperVariant814();
                                                                        targetX = queryResultFifth;
                                                                    } else {
                                                                        local_m80 = 0;
                                                                        local_m78 = workItemFifth - 1;
                                                                        queryResultSixth = RandomGenerator.getGlobal();
                                                                        randomRoll = RandomGenerator.nextInt(local_m80, queryResultSixth, local_m80);
                                                                        targetX = randomRoll;
                                                                    }
                                                                    healthThreshold = localDataSlot17;
                                                                    computedMetricAlt = localDataSlot18;
                                                                    workItemSeventh = localDataSlot18 - localDataSlot17;
                                                                    if ((computedMetricAlt - healthThreshold) == 0) {
                                                                        typeDirectory = 0;
                                                                    } else {
                                                                        computedMetricAux = 0;
                                                                        workItemSixth = 0;
                                                                        workItem = workItemSeventh;
                                                                        workItemSeventh = healthThreshold + 8;
                                                                        workItemEighth = workItem >> 4;
                                                                        do {
                                                                            workItemSixth = (Memory.readInt32(workItemSeventh)) + (workItemSixth);
                                                                            shouldJumpStep54 = false;
                                                                            if ((targetX) >= workItemSixth) {
                                                                                computedMetricAux = computedMetricAux + 1;
                                                                                workItemSeventh = workItemSeventh + 16;
                                                                                if (computedMetricAux < workItemEighth) {
                                                                                    shouldJumpStep54 = true;
                                                                                }
                                                                                if (!shouldJumpStep54) {
                                                                                    typeDirectory = 0;
                                                                                }
                                                                            } else {
                                                                                typeDirectory = Memory.readInt64(workItemSeventh - 8);
                                                                            }
                                                                        } while (shouldJumpStep54);
                                                                        workItemNinth = 0;
                                                                        workItemSlot11 = 0;
                                                                        do {
                                                                            if (Memory.readInt64(healthThreshold + workItemNinth) == typeDirectory) {
                                                                                localDataSlot20 = localDataSlot20 - (Memory.readInt32((healthThreshold + workItemNinth) + 8));
                                                                                resolvedEntity = healthThreshold + workItemNinth;
                                                                                computedMetricExtra = (computedMetricAlt - ((healthThreshold + workItemNinth) + 16)) >> 4;
                                                                                if ((computedMetricAlt - (resolvedEntity + 16)) != 0) {
                                                                                    Memory.move(resolvedEntity);
                                                                                    healthThreshold = localDataSlot17;
                                                                                }
                                                                                localDataSlot18 = resolvedEntity + (computedMetricExtra << 4);
                                                                                computedMetricAlt = resolvedEntity + (computedMetricExtra << 4);
                                                                            }
                                                                            workItemNinth = workItemNinth + 16;
                                                                            workItemSlot11 = workItemSlot11 + 1;
                                                                        } while (workItemSlot11 < ((computedMetricAlt - healthThreshold) >> 4));
                                                                    }
                                                                    healthThreshold = localDataSlot24;
                                                                    computedMetricAlt = localDataSlot23;
                                                                    workItemSixth = localDataSlot24 - localDataSlot23;
                                                                    workItemNinth = typeDirectory.velocityX;
                                                                    shouldJumpStep53 = false;
                                                                    if ((healthThreshold - computedMetricAlt) != 0) {
                                                                        computedMetricAlt = computedMetricAlt + 8;
                                                                        computedMetricAux = 0;
                                                                        workItemSixth = workItemSixth >> 4;
                                                                        shouldJumpStep52 = false;
                                                                        do {
                                                                            shouldJumpStep51 = false;
                                                                            if (Memory.readInt64(computedMetricAlt - 8) == typeDirectory) {
                                                                                localDataNext = ((workItemNinth) - (Memory.readInt32(computedMetricAlt))) + localDataNext;
                                                                                Memory.writeInt32(computedMetricAlt, (workItemNinth));
                                                                                shouldJumpStep51 = true;
                                                                            }
                                                                            if (shouldJumpStep51) {
                                                                                shouldJumpStep52 = true;
                                                                                break;
                                                                            }
                                                                            computedMetricAlt = computedMetricAlt + 16;
                                                                            computedMetricAux = computedMetricAux + 1;
                                                                        } while (computedMetricAux < workItemSixth);
                                                                        if (shouldJumpStep52) {
                                                                            shouldJumpStep53 = true;
                                                                        }
                                                                    }
                                                                    if (!shouldJumpStep53) {
                                                                        local_m80 = typeDirectory;
                                                                        local_m78 = workItemNinth;
                                                                        if (localData > healthThreshold) {
                                                                            Memory.writeBlock128(healthThreshold, Memory.readBlock128(local_m80));
                                                                            localDataSlot24 = localDataSlot24 + 16;
                                                                        } else {
                                                                            DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant52(localDataSlot23, local_m80);
                                                                        }
                                                                        localDataNext = localDataNext + (workItemNinth);
                                                                    }
                                                                    workItemTenth = (workItemTenth) + 1;
                                                                    if (workItemTenth < typeDirectoryNext) {
                                                                        shouldJumpStep55 = true;
                                                                    }
                                                                }
                                                            } while (shouldJumpStep55);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        healthThreshold = localDataSlot18 - localDataSlot17;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        if (healthThreshold != 0) {
                                                            workItemTenth = 0;
                                                            workItemSlot11 = healthThreshold >> 4;
                                                            do {
                                                                workItemFifth = localDataSlot20;
                                                                if (localDataSlot21 != 0) {
                                                                    queryResultSeventh = Engine.executeHelperVariant814();
                                                                    targetX = queryResultSeventh;
                                                                } else {
                                                                    local_m80 = 0;
                                                                    local_m78 = workItemFifth - 1;
                                                                    queryResultEighth = RandomGenerator.getGlobal();
                                                                    randomRollNext = RandomGenerator.nextInt(local_m80, queryResultEighth, local_m80);
                                                                    targetX = randomRollNext;
                                                                }
                                                                healthThreshold = localDataSlot17;
                                                                computedMetricAlt = localDataSlot18;
                                                                workItemSeventh = localDataSlot18 - localDataSlot17;
                                                                if ((computedMetricAlt - healthThreshold) != 0) {
                                                                    computedMetricAux = 0;
                                                                    workItemSixth = 0;
                                                                    workItemNext = workItemSeventh;
                                                                    workItemSeventh = healthThreshold + 8;
                                                                    workItemEighth = workItemNext >> 4;
                                                                    do {
                                                                        workItemSixth = (Memory.readInt32(workItemSeventh)) + (workItemSixth);
                                                                        shouldJumpStep50 = false;
                                                                        if ((targetX) >= workItemSixth) {
                                                                            computedMetricAux = computedMetricAux + 1;
                                                                            workItemSeventh = workItemSeventh + 16;
                                                                            if (computedMetricAux < workItemEighth) {
                                                                                shouldJumpStep50 = true;
                                                                            }
                                                                            if (!shouldJumpStep50) {
                                                                                resolvedEntity = 0;
                                                                            }
                                                                        } else {
                                                                            resolvedEntity = Memory.readInt64(workItemSeventh - 8);
                                                                        }
                                                                    } while (shouldJumpStep50);
                                                                    workItemNinth = 0;
                                                                    computedMetricExtra = 0;
                                                                    do {
                                                                        if (Memory.readInt64(healthThreshold + workItemNinth) == resolvedEntity) {
                                                                            localDataSlot20 = localDataSlot20 - (Memory.readInt32((healthThreshold + workItemNinth) + 8));
                                                                            typeDirectory = healthThreshold + workItemNinth;
                                                                            workItemSlot12 = (computedMetricAlt - ((healthThreshold + workItemNinth) + 16)) >> 4;
                                                                            if ((computedMetricAlt - (typeDirectory + 16)) != 0) {
                                                                                Memory.move(typeDirectory);
                                                                                healthThreshold = localDataSlot17;
                                                                            }
                                                                            localDataSlot18 = typeDirectory + (workItemSlot12 << 4);
                                                                            computedMetricAlt = typeDirectory + (workItemSlot12 << 4);
                                                                        }
                                                                        workItemNinth = workItemNinth + 16;
                                                                        computedMetricExtra = computedMetricExtra + 1;
                                                                    } while (computedMetricExtra < ((computedMetricAlt - healthThreshold) >> 4));
                                                                    if (resolvedEntity != 0) {
                                                                        resolvedEntity.getObjectFlags();
                                                                    }
                                                                }
                                                                workItemTenth = workItemTenth + 1;
                                                            } while (workItemSlot11 > workItemTenth);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        localDataSeventh = localDataSlot24;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        localDataSixth = localDataSlot23;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        healthThreshold = Memory.readInt64(workItemSlot14, 448);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        computedMetricAlt = Memory.readInt64(workItemSlot14, 456);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        if (computedMetricAlt == healthThreshold) {
                                                            healthThreshold = computedMetricAlt;
                                                        } else {
                                                            workItemNinth = 0;
                                                            do {
                                                                targetX = Memory.readInt64(healthThreshold + (workItemNinth << 3));
                                                                if (targetX != 0) {
                                                                    targetX.getObjectFlags();
                                                                    healthThreshold = Memory.readInt64(workItemSlot14, 448);
                                                                    computedMetricAlt = Memory.readInt64(workItemSlot14, 456);
                                                                }
                                                                workItemNinth = workItemNinth + 1;
                                                            } while (workItemNinth < ((computedMetricAlt - healthThreshold) >> 3));
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        Memory.writeInt64(workItemSlot14, 456, healthThreshold);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        queryResultSlot35 = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 272);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        workItemSlot16 = ((Memory.readInt32(workItemSlot14, 76)) >= 0) ? (Memory.readInt32(workItemSlot14, 76)) : ((Memory.readInt32(workItemSlot14, 76)) + 1);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        queryResultSlot36 = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), -180);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        DangerRoomLevelIntro.processFlyingFireballStepTertiary(DangerRoomLevelIntro.staticDescriptorEntry6);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        queryResultSlot37 = Engine.executeHelperVariant767();
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        queryResultSlot38 = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 544);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        queryResultSlot39 = DangerRoomLevelIntro.processPurchasableDangerRoomCard();
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        DangerRoomLevelIntro.processFlyingFireballStepTertiary(DangerRoomLevelIntro.staticDescriptorEntry6);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        queryResultSlot40 = Engine.executeHelperVariant766();
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        DangerRoomLevelIntro.processFlyingFireballStepTertiary(DangerRoomLevelIntro.staticDescriptorEntry6);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        queryResultSlot41 = Engine.executeHelperVariant767();
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        workItemSlot17 = (queryResultSlot36 + (Memory.readInt32(workItemSlot14, 80))) - queryResultSlot37;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        local_m38 = (workItemSlot16 >> 1) - queryResultSlot35;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        local_m30 = queryResultSlot40;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        workItemSlot18 = ((Memory.readInt32(workItemSlot14, 76)) >= 0) ? (Memory.readInt32(workItemSlot14, 76)) : ((Memory.readInt32(workItemSlot14, 76)) + 1);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        DangerRoomLevelIntro.processFlyingFireballStepTertiary(DangerRoomLevelIntro.staticDescriptorEntry6);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        queryResultSlot42 = Engine.executeHelperVariant766();
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        DangerRoomLevelIntro.processFlyingFireballStepTertiary(DangerRoomLevelIntro.staticDescriptorEntry6);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        queryResultSlot43 = Engine.executeHelperVariant766();
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        DangerRoomLevelIntro.processFlyingFireballStepTertiary(DangerRoomLevelIntro.staticDescriptorEntry6);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        queryResultSlot44 = Engine.executeHelperVariant767();
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        workItemSlot19 = (workItemSlot18 >> 1) - (((queryResultSlot42 >= 0) ? queryResultSlot42 : (queryResultSlot42 + 1)) >> 1);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        DangerRoomLevelIntro.processFlyingFireballStepTertiary(DangerRoomLevelIntro.staticDescriptorEntry6);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        queryResultSlot45 = Engine.executeHelperVariant766();
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        DangerRoomLevelIntro.processFlyingFireballStepTertiary(DangerRoomLevelIntro.staticDescriptorEntry6);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        queryResultSlot46 = Engine.executeHelperVariant766();
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        DangerRoomLevelIntro.processFlyingFireballStepTertiary(DangerRoomLevelIntro.staticDescriptorEntry6);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        queryResultSlot47 = Engine.executeHelperVariant767();
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        workItemSlot20 = queryResultSlot38 + ((workItemSlot16 >> 1) - queryResultSlot35);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        DangerRoomLevelIntro.processFlyingFireballStepTertiary(DangerRoomLevelIntro.staticDescriptorEntry6);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        queryResultSlot48 = Engine.executeHelperVariant766();
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        DangerRoomLevelIntro.processFlyingFireballStepTertiary(DangerRoomLevelIntro.staticDescriptorEntry6);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        queryResultSlot49 = Engine.executeHelperVariant767();
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        local_m80 = (workItemSlot16 >> 1) - queryResultSlot35;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        local_m78 = queryResultSlot48;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        DangerRoomLevelIntro.processFlyingFireballStepTertiary(DangerRoomLevelIntro.staticDescriptorEntry6);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        queryResultSlot50 = Engine.executeHelperVariant766();
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        DangerRoomLevelIntro.processFlyingFireballStepTertiary(DangerRoomLevelIntro.staticDescriptorEntry6);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        queryResultSlot51 = Engine.executeHelperVariant767();
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        workItemSlot21 = (queryResultSlot38 / queryResultSlot39) + ((workItemSlot16 >> 1) - queryResultSlot35);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        local_m70 = workItemSlot21;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        DangerRoomLevelIntro.processFlyingFireballStepTertiary(DangerRoomLevelIntro.staticDescriptorEntry6);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        queryResultSlot52 = Engine.executeHelperVariant766();
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        DangerRoomLevelIntro.processFlyingFireballStepTertiary(DangerRoomLevelIntro.staticDescriptorEntry6);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        queryResultSlot53 = Engine.executeHelperVariant767();
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        workItemSlot22 = ((workItemSlot16 >> 1) - queryResultSlot35) + ((queryResultSlot38 / queryResultSlot39) << 1);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        DangerRoomLevelIntro.processFlyingFireballStepTertiary(DangerRoomLevelIntro.staticDescriptorEntry6);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        queryResultSlot54 = Engine.executeHelperVariant766();
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        DangerRoomLevelIntro.processFlyingFireballStepTertiary(DangerRoomLevelIntro.staticDescriptorEntry6);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        queryResultSlot55 = Engine.executeHelperVariant767();
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        workItemSlot23 = (queryResultSlot38 / queryResultSlot39) + ((queryResultSlot38 / queryResultSlot39) << 1);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        workItemSlot24 = workItemSlot23 + ((workItemSlot16 >> 1) - queryResultSlot35);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        queryResultSlot56 = DangerRoomLevelIntro.processPurchasableDangerRoomCard();
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        workItemSlot25 = (queryResultSlot56 > ((localDataSlot24 - localDataSlot23) >> 4)) ? ((localDataSlot24 - localDataSlot23) >> 4) : queryResultSlot56;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        healthThreshold = workItemSlot25;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        workItemNinth = workItemSlot18;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        workItemTenth = (workItemSlot25 == 4) ? local_m80 : local_m38;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        if ((localDataSlot24 - localDataSlot23) != 0) {
                                                            if ((healthThreshold) > 0) {
                                                                resolvedEntity = workItemSlot14 + 448;
                                                                workItemSlot11 = 0;
                                                                computedMetricExtra = healthThreshold;
                                                                do {
                                                                    workItemFifth = localDataNext;
                                                                    if (localDataAlt != 0) {
                                                                        queryResultNinth = Engine.executeHelperVariant814();
                                                                        targetX = queryResultNinth;
                                                                    } else {
                                                                        localDataEighth = 0;
                                                                        localDataNinth = workItemFifth - 1;
                                                                        queryResultTenth = RandomGenerator.getGlobal();
                                                                        randomRollAlt = RandomGenerator.nextInt(localDataEighth, queryResultTenth, localDataEighth);
                                                                        targetX = randomRollAlt;
                                                                    }
                                                                    healthThreshold = localDataSlot23;
                                                                    computedMetricAlt = localDataSlot24;
                                                                    workItemSeventh = localDataSlot24 - localDataSlot23;
                                                                    if ((computedMetricAlt - healthThreshold) == 0) {
                                                                        localDataSlot11 = 0;
                                                                        workItemNinth = 0;
                                                                    } else {
                                                                        computedMetricAux = 0;
                                                                        workItemSixth = 0;
                                                                        workItemAlt = workItemSeventh;
                                                                        workItemSeventh = healthThreshold + 8;
                                                                        workItemEighth = workItemAlt >> 4;
                                                                        do {
                                                                            workItemSixth = (Memory.readInt32(workItemSeventh)) + (workItemSixth);
                                                                            shouldJumpStep49 = false;
                                                                            if ((targetX) >= workItemSixth) {
                                                                                computedMetricAux = computedMetricAux + 1;
                                                                                workItemSeventh = workItemSeventh + 16;
                                                                                if (computedMetricAux < workItemEighth) {
                                                                                    shouldJumpStep49 = true;
                                                                                }
                                                                                if (!shouldJumpStep49) {
                                                                                    workItemNinth = 0;
                                                                                }
                                                                            } else {
                                                                                workItemNinth = Memory.readInt64(workItemSeventh - 8);
                                                                            }
                                                                        } while (shouldJumpStep49);
                                                                        workItemSlot12 = 0;
                                                                        typeDirectoryNext = 0;
                                                                        do {
                                                                            if (Memory.readInt64(healthThreshold + workItemSlot12) == workItemNinth) {
                                                                                localDataNext = localDataNext - (Memory.readInt32((healthThreshold + workItemSlot12) + 8));
                                                                                typeDirectory = healthThreshold + workItemSlot12;
                                                                                workItemSlot13 = (computedMetricAlt - ((healthThreshold + workItemSlot12) + 16)) >> 4;
                                                                                if ((computedMetricAlt - (typeDirectory + 16)) != 0) {
                                                                                    Memory.move(typeDirectory);
                                                                                    healthThreshold = localDataSlot23;
                                                                                }
                                                                                localDataSlot24 = typeDirectory + (workItemSlot13 << 4);
                                                                                computedMetricAlt = typeDirectory + (workItemSlot13 << 4);
                                                                            }
                                                                            workItemSlot12 = workItemSlot12 + 16;
                                                                            typeDirectoryNext = typeDirectoryNext + 1;
                                                                        } while (typeDirectoryNext < ((computedMetricAlt - healthThreshold) >> 4));
                                                                    }
                                                                    Memory.writeBlock128(workItemNinth + 32, Memory.readBlock128(workItemTenth + (workItemSlot11 << 4)));
                                                                    if ((Memory.readInt32(workItemNinth, 8)) == 1) {
                                                                        typeDirectory = WeakRef.resolve(workItemNinth + 16);
                                                                        queryResultSlot57 = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant33(typeDirectory, 1, -1);
                                                                        queryResultSlot57.getEntityTypeMask();
                                                                        Memory.writeInt64(workItemNinth, 24, queryResultSlot57);
                                                                    }
                                                                    healthThreshold = Memory.readInt64(workItemSlot14, 456);
                                                                    if (healthThreshold != Memory.readInt64(workItemSlot14, 464)) {
                                                                        Memory.writeInt64(healthThreshold, workItemNinth);
                                                                        Memory.writeInt64(workItemSlot14, 456, (Memory.readInt64(workItemSlot14, 456) + 8));
                                                                    } else {
                                                                        DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant53(resolvedEntity, localDataSlot11);
                                                                    }
                                                                    workItemSlot11 = workItemSlot11 + 1;
                                                                } while (workItemSlot11 < computedMetricExtra);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        if (((Memory.readInt64(workItemSlot14, 456) - Memory.readInt64(workItemSlot14, 448)) >> 3) >= 4) {
                                                            queryResultSlot11 = Engine.executeHelperVariant143();
                                                            localDataEighth = 0;
                                                            localDataNinth = 0;
                                                            localDataTenth = 0;
                                                            queryResultSlot58 = Engine.executeHelperVariant144(queryResultSlot11, localDataEighth);
                                                            resolvedEntity = queryResultSlot58;
                                                            if (((resolvedEntity) & 1) != 0) {
                                                                Engine.executeHelperVariant212();
                                                                queryResultSlot12 = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant74();
                                                                if ((queryResultSlot12 & 1) == 0) {
                                                                    Memory.writeUint8((Memory.readInt64((Memory.readInt64(workItemSlot14, 456)) - 8)) + 54, 1);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        if (localDataSlot24 != localDataSlot23) {
                                                            workItemTenth = 0;
                                                            do {
                                                                workItemFifth = localDataNext;
                                                                if (localDataAlt != 0) {
                                                                    queryResultSlot13 = Engine.executeHelperVariant814();
                                                                    targetX = queryResultSlot13;
                                                                } else {
                                                                    localDataEighth = 0;
                                                                    localDataNinth = workItemFifth - 1;
                                                                    queryResultSlot14 = RandomGenerator.getGlobal();
                                                                    randomRollAux = RandomGenerator.nextInt(localDataEighth, queryResultSlot14, localDataEighth);
                                                                    targetX = randomRollAux;
                                                                }
                                                                healthThreshold = localDataSlot23;
                                                                computedMetricAlt = localDataSlot24;
                                                                workItemSeventh = localDataSlot24 - localDataSlot23;
                                                                if ((computedMetricAlt - healthThreshold) == 0) {
                                                                    healthThreshold = computedMetricAlt;
                                                                } else {
                                                                    computedMetricAux = 0;
                                                                    workItemSixth = 0;
                                                                    workItemAux = workItemSeventh;
                                                                    workItemSeventh = healthThreshold + 8;
                                                                    workItemEighth = workItemAux >> 4;
                                                                    do {
                                                                        workItemSixth = (Memory.readInt32(workItemSeventh)) + (workItemSixth);
                                                                        shouldJumpStep48 = false;
                                                                        if ((targetX) >= workItemSixth) {
                                                                            computedMetricAux = computedMetricAux + 1;
                                                                            workItemSeventh = workItemSeventh + 16;
                                                                            if (computedMetricAux < workItemEighth) {
                                                                                shouldJumpStep48 = true;
                                                                            }
                                                                            if (!shouldJumpStep48) {
                                                                                resolvedEntity = 0;
                                                                            }
                                                                        } else {
                                                                            resolvedEntity = Memory.readInt64(workItemSeventh - 8);
                                                                        }
                                                                    } while (shouldJumpStep48);
                                                                    workItemNinth = 0;
                                                                    workItemSlot11 = 0;
                                                                    do {
                                                                        if (Memory.readInt64(healthThreshold + workItemNinth) == resolvedEntity) {
                                                                            localDataNext = localDataNext - (Memory.readInt32((healthThreshold + workItemNinth) + 8));
                                                                            typeDirectory = healthThreshold + workItemNinth;
                                                                            computedMetricExtra = (computedMetricAlt - ((healthThreshold + workItemNinth) + 16)) >> 4;
                                                                            if ((computedMetricAlt - (typeDirectory + 16)) != 0) {
                                                                                Memory.move(typeDirectory);
                                                                                healthThreshold = localDataSlot23;
                                                                            }
                                                                            localDataSlot24 = typeDirectory + (computedMetricExtra << 4);
                                                                            computedMetricAlt = typeDirectory + (computedMetricExtra << 4);
                                                                        }
                                                                        workItemNinth = workItemNinth + 16;
                                                                        workItemSlot11 = workItemSlot11 + 1;
                                                                    } while (workItemSlot11 < ((computedMetricAlt - healthThreshold) >> 4));
                                                                    if (resolvedEntity != 0) {
                                                                        resolvedEntity.getObjectFlags();
                                                                        healthThreshold = localDataSlot23;
                                                                        computedMetricAlt = localDataSlot24;
                                                                    }
                                                                }
                                                                workItemTenth = workItemTenth + 1;
                                                            } while (((computedMetricAlt - healthThreshold) >> 4) > workItemTenth);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        Engine.executeHelperVariant27((workItemSlot14 + 472), DangerRoomLevelIntro.staticDescriptorFifth, 0);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        healthThreshold = localDataSeventh - localDataSixth;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        if (healthThreshold != 0) {
                                                            DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant50(workItemSlot14, (healthThreshold >> 4));
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        Memory.writeInt32(workItemSlot14, 320, (workItemSlot14.gridItemTypeRef));
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        healthThreshold = workItemSlot14.gridItemTypeRef;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        if ((Memory.readInt32(workItemSlot14, 276)) < healthThreshold) {
                                                            Memory.writeInt32(workItemSlot14, 276, (healthThreshold));
                                                            queryResultSlot15 = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant82();
                                                            DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant83(queryResultSlot15, localDataExtra, workItemSlot14.gridItemTypeRef);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        targetX = Memory.readInt64(DangerRoomLevelIntro.staticDescriptorSecondary);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        if (targetX == 0) {
                                                            allocatedBufferTenth = Memory.allocate(232);
                                                            Engine.executeHelperVariant309(allocatedBufferTenth);
                                                            targetX = Memory.readInt64(workItemTenth, 4008);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        computedMetricFifth = targetX.destroyAndFree();
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant63(computedMetricFifth, localDataExtra, localDataExtra);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant46(workItemSlot14);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        WeakRef.clear(entityWeakRef);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        WeakRef.clear(entityWeakRefNext);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        if (localDataSlot22 != 0) {
                                                            targetX = localDataSlot21;
                                                            if (targetX != 0) {
                                                                Memory.release(targetX);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        localDataSlot21 = 0;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        targetX = localDataSlot17;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        if (targetX != 0) {
                                                            localDataSlot18 = targetX;
                                                            Memory.release(targetX);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        if (localDataAux != 0) {
                                                            targetX = localDataAlt;
                                                            if (targetX != 0) {
                                                                Memory.release(targetX);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        localDataAlt = 0;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        targetX = localDataSlot23;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        if (targetX != 0) {
                                                            localDataSlot24 = targetX;
                                                            queryResultSlot16 = Memory.release(targetX);
                                                            targetX = queryResultSlot16;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep47) {
                                if (!skipSectionStep36) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionFourth) {
                                                        return targetX;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            skipSectionStep47 = false;
                            if (!skipSectionStep36) {
                                if (!skipSectionStep30) {
                                    if (!skipSectionStep27) {
                                        if (!skipSectionStep13) {
                                            if (!skipSectionEighth) {
                                                if (!skipSectionFourth) {
                                                    localDataNext = ((workItemNinth) - (Memory.readInt32(computedMetricAlt))) + localDataNext;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep36) {
                                if (!skipSectionStep30) {
                                    if (!skipSectionStep27) {
                                        if (!skipSectionStep13) {
                                            if (!skipSectionEighth) {
                                                if (!skipSectionFourth) {
                                                    Memory.writeInt32(computedMetricAlt, (workItemNinth));
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            skipSectionStep36 = false;
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    if (!skipSectionStep13) {
                                        if (!skipSectionEighth) {
                                            if (!skipSectionFourth) {
                                                targetX = workItemSlot13.positionX;
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    if (!skipSectionStep13) {
                                        if (!skipSectionEighth) {
                                            if (!skipSectionFourth) {
                                                workItemSlot12 = workItemSlot12 + 1;
                                            }
                                        }
                                    }
                                }
                            }
                            shouldJumpStep149 = false;
                            if (!skipSectionStep30) {
                                shouldJumpStep148 = false;
                                if (!skipSectionStep27) {
                                    shouldJumpStep147 = false;
                                    if (!skipSectionStep13) {
                                        shouldJumpStep146 = false;
                                        if (!skipSectionEighth) {
                                            shouldJumpStep145 = false;
                                            if (!skipSectionFourth) {
                                                if (targetX == 0) {
                                                    shouldJumpStep145 = true;
                                                }
                                            }
                                            if (shouldJumpStep145) {
                                                shouldJumpStep146 = true;
                                            }
                                        }
                                        if (shouldJumpStep146) {
                                            shouldJumpStep147 = true;
                                        }
                                    }
                                    if (shouldJumpStep147) {
                                        shouldJumpStep148 = true;
                                    }
                                }
                                if (shouldJumpStep148) {
                                    shouldJumpStep149 = true;
                                }
                            }
                            if (shouldJumpStep149) {
                                shouldJumpStep150 = true;
                                break;
                            }
                            shouldJumpStep141 = false;
                            if (!skipSectionStep30) {
                                shouldJumpStep140 = false;
                                if (!skipSectionStep27) {
                                    shouldJumpStep139 = false;
                                    if (!skipSectionStep13) {
                                        shouldJumpStep138 = false;
                                        if (!skipSectionEighth) {
                                            shouldJumpStep137 = false;
                                            if (!skipSectionFourth) {
                                                shouldJumpStep137 = true;
                                            }
                                            if (shouldJumpStep137) {
                                                shouldJumpStep138 = true;
                                            }
                                        }
                                        if (shouldJumpStep138) {
                                            shouldJumpStep139 = true;
                                        }
                                    }
                                    if (shouldJumpStep139) {
                                        shouldJumpStep140 = true;
                                    }
                                }
                                if (shouldJumpStep140) {
                                    shouldJumpStep141 = true;
                                }
                            }
                            if (shouldJumpStep141) {
                                shouldJumpStep142 = true;
                                break;
                            }
                            skipSectionStep30 = false;
                            if (!skipSectionStep27) {
                                if (!skipSectionStep13) {
                                    if (!skipSectionEighth) {
                                        if (!skipSectionFourth) {
                                            workItemSlot11 = 0;
                                        }
                                    }
                                }
                            }
                            skipSectionStep27 = false;
                            if (!skipSectionStep13) {
                                if (!skipSectionEighth) {
                                    if (!skipSectionFourth) {
                                        WeakRef.clear(local_m80);
                                    }
                                }
                            }
                            if (!skipSectionStep13) {
                                if (!skipSectionEighth) {
                                    if (!skipSectionFourth) {
                                        WeakRef.clear(local_m38);
                                    }
                                }
                            }
                            if (!skipSectionStep13) {
                                if (!skipSectionEighth) {
                                    if (!skipSectionFourth) {
                                        healthThreshold = workItemSlot11.maxBaseHealth - workItemSlot11.velocityZ;
                                    }
                                }
                            }
                            if (!skipSectionStep13) {
                                if (!skipSectionEighth) {
                                    if (!skipSectionFourth) {
                                        workItemNinth = workItemSlot11.velocityZ;
                                    }
                                }
                            }
                            if (!skipSectionStep13) {
                                if (!skipSectionEighth) {
                                    if (!skipSectionFourth) {
                                        if (healthThreshold == 0) {
                                            workItemNinth = 1;
                                        } else {
                                            workItemExtra = (((Memory.readUint8(resolvedEntity, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntity, 8)) >> 1) : Memory.readInt64(resolvedEntity, 16);
                                            workItemTenth = localDataFifth + 1;
                                            typeDirectory = Memory.readUint8(resolvedEntity, 8);
                                            workItemSlot11 = workItemExtra;
                                            computedMetricExtra = (healthThreshold >> 3) * 12297829382473034411;
                                            workItemSlot14 = 0;
                                            do {
                                                computedMetricNext = (((Memory.readUint8(workItemNinth + (workItemSlot14 * 24))) & 1) == 0) ? ((Memory.readUint8(workItemNinth + (workItemSlot14 * 24))) >> 1) : Memory.readInt64((workItemNinth + (workItemSlot14 * 24)) + 8);
                                                healthThreshold = workItemNinth + (workItemSlot14 * 24);
                                                computedMetricAlt = (Memory.readUint8(workItemNinth + (workItemSlot14 * 24))) >> 1;
                                                computedMetricAux = Memory.readUint8(workItemNinth + (workItemSlot14 * 24));
                                                shouldJumpStep18 = false;
                                                shouldJumpStep22 = false;
                                                if (computedMetricNext == workItemSlot11) {
                                                    targetX = (((computedMetricAux) & 1) != 0) ? Memory.readInt64((workItemNinth + (workItemSlot14 * 24)) + 16) : (healthThreshold + 1);
                                                    workItemFifth = (((typeDirectory) & 1) == 0) ? workItemTenth : resolvedEntity.positionX;
                                                    shouldJumpStep15 = false;
                                                    shouldJumpStep21 = false;
                                                    if (((computedMetricAux) & 1) == 0) {
                                                        shouldJumpStep14 = false;
                                                        if (workItemSlot11 == 0) {
                                                            workItemNinth = 0;
                                                            shouldJumpStep14 = true;
                                                        }
                                                        if (shouldJumpStep14) {
                                                            shouldJumpStep15 = true;
                                                        }
                                                        shouldJumpStep20 = false;
                                                        if (!shouldJumpStep15) {
                                                            healthThreshold = healthThreshold + 1;
                                                            computedMetricAlt = -computedMetricAlt;
                                                            do {
                                                                if ((Memory.readUint8(healthThreshold)) != (Memory.readUint8(workItemFifth))) {
                                                                    shouldJumpStep20 = true;
                                                                }
                                                                shouldJumpStep23 = false;
                                                                if (!shouldJumpStep20) {
                                                                    workItemFifth = workItemFifth + 1;
                                                                    healthThreshold = healthThreshold + 1;
                                                                    computedMetricAlt = computedMetricAlt + 1;
                                                                    if (computedMetricAlt != 0) {
                                                                        shouldJumpStep23 = true;
                                                                    }
                                                                    if (!shouldJumpStep23) {
                                                                        workItemNinth = 0;
                                                                        shouldJumpStep15 = true;
                                                                    }
                                                                }
                                                            } while (shouldJumpStep23);
                                                        }
                                                        if (shouldJumpStep20) {
                                                            shouldJumpStep21 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep21) {
                                                        shouldJumpStep22 = true;
                                                    }
                                                    if (!shouldJumpStep22) {
                                                        if (shouldJumpStep15) {
                                                            shouldJumpStep18 = true;
                                                        }
                                                        if (!shouldJumpStep18) {
                                                            shouldJumpStep16 = false;
                                                            if (workItemSlot11 == 0) {
                                                                workItemNinth = 0;
                                                                shouldJumpStep16 = true;
                                                            }
                                                            if (shouldJumpStep16) {
                                                                shouldJumpStep18 = true;
                                                            }
                                                            if (!shouldJumpStep18) {
                                                                queryResultSlot59 = Memory.compare(targetX, workItemFifth, workItemSlot11);
                                                                shouldJumpStep17 = false;
                                                                if (queryResultSlot59 == 0) {
                                                                    workItemNinth = 0;
                                                                    shouldJumpStep17 = true;
                                                                }
                                                                if (shouldJumpStep17) {
                                                                    shouldJumpStep18 = true;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!shouldJumpStep22) {
                                                    skipSectionStep19 = Boolean(shouldJumpStep18);
                                                }
                                                if (!skipSectionStep19) {
                                                    workItemSlot14 = workItemSlot14 + 1;
                                                }
                                                shouldJumpStep24 = false;
                                                if (!skipSectionStep19) {
                                                    if (workItemSlot14 < computedMetricExtra) {
                                                        shouldJumpStep24 = true;
                                                    }
                                                }
                                            } while (shouldJumpStep24);
                                            if (!skipSectionStep19) {
                                                workItemNinth = 1;
                                            }
                                            skipSectionStep19 = false;
                                            typeDirectory = ObjectTypeDirectory_PlantType.ClassDescriptor;
                                        }
                                    }
                                }
                            }
                            shouldJumpStep128 = false;
                            if (!skipSectionStep13) {
                                shouldJumpStep127 = false;
                                if (!skipSectionEighth) {
                                    shouldJumpStep126 = false;
                                    if (!skipSectionFourth) {
                                        shouldJumpStep126 = true;
                                    }
                                    if (shouldJumpStep126) {
                                        shouldJumpStep127 = true;
                                    }
                                }
                                if (shouldJumpStep127) {
                                    shouldJumpStep128 = true;
                                }
                            }
                            if (shouldJumpStep128) {
                                shouldJumpStep129 = true;
                                break;
                            }
                            skipSectionStep13 = false;
                            if (!skipSectionEighth) {
                                if (!skipSectionFourth) {
                                    localDataSlot20 = ((workItemNinth) - (Memory.readInt32(computedMetricAlt))) + localDataSlot20;
                                }
                            }
                            if (!skipSectionEighth) {
                                if (!skipSectionFourth) {
                                    Memory.writeInt32(computedMetricAlt, (workItemNinth));
                                }
                            }
                            shouldJumpStep58 = false;
                            if (!skipSectionEighth) {
                                shouldJumpStep57 = false;
                                if (!skipSectionFourth) {
                                    shouldJumpStep56 = false;
                                    if ((local_m80 & 1) == 0) {
                                        shouldJumpStep56 = true;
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
                                enterBranchStep59 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep150) {
                            shouldJumpStep151 = true;
                            break;
                        }
                        if (shouldJumpStep142) {
                            shouldJumpStep143 = true;
                            break;
                        }
                        if (shouldJumpStep129) {
                            shouldJumpStep130 = true;
                            break;
                        }
                        if (shouldJumpStep101) {
                            shouldJumpStep102 = true;
                            break;
                        }
                        if (shouldJumpStep88) {
                            shouldJumpStep89 = true;
                            break;
                        }
                        shouldJumpStep67 = false;
                        if (!skipSectionEighth) {
                            shouldJumpStep66 = false;
                            if (!skipSectionFourth) {
                                shouldJumpStep66 = true;
                            }
                            if (shouldJumpStep66) {
                                shouldJumpStep67 = true;
                            }
                        }
                        if (shouldJumpStep67) {
                            enterBranchStep68 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep151) {
                        shouldJumpStep152 = true;
                        break;
                    }
                    if (shouldJumpStep143) {
                        shouldJumpStep144 = true;
                        break;
                    }
                    if (shouldJumpStep130) {
                        enterBranchStep131 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep152) {
                    shouldJumpStep153 = true;
                    break;
                }
            } while (shouldJumpStep144);
            if (shouldJumpStep153) {
                enterBranchStep154 = true;
                continue;
            }
            break;
        }
        skipSectionEighth = false;
        if (!skipSectionFourth) {
            RuntimeError.throwLengthError(local_m80);
        }
        skipSectionFourth = false;
        RuntimeError.throwLengthError(localDataSlot12);
    }

    static processPurchasableDangerRoomCardTertiary(zombie) {
        let queryResultSlot25 = 0, queryResultSlot26 = 0, queryResultSlot27 = 0, queryResultSlot28 = 0, queryResultSlot29 = 0, computedMetricEighth = 0, queryResultSlot30 = 0, computedMetricSeventh = 0;
        let enterBranchFirst = false;
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItem = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0, queryResultExtra = 0, queryResultFifth = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, queryResultSixth = 0, allocatedBufferNext = 0;
        let result = 0, workItemNext = 0, targetX = 0, computedMetricExtra = 0, workItemAlt = 0, workItemAux = 0, typeDirectory = 0, workItemExtra = 0, workItemFifth = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        let queryResultSeventh = Engine.executeHelperVariant143(zombie);
        let queryResultEighth = Engine.executeHelperVariant144(queryResultSeventh, localDataExtra);
        workItemNext = zombie;
        targetX = queryResultEighth;
        if (((targetX) & 1) != 0) {
            queryResult = Engine.executeHelperVariant36("UICoinBank");
            targetX = queryResult;
            if (targetX != 0) {
                Engine.executeHelperVariant40(targetX, 1);
            }
        }
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSeventh = 0;
        localDataExtra = 26;
        localDataSixth = 0;
        let queryResultNinth = Engine.executeHelperVariant36(localDataExtra);
        targetX = queryResultNinth;
        workItemFifth = Memory.readInt64("UIPauseButton");
        if (targetX != 0) {
            Engine.executeHelperVariant40(targetX, 1);
        }
        if ((Memory.readInt32(zombie, 212)) == 0) {
            Memory.writeInt32(zombie, 212, 1);
        }
        Engine.executeHelperVariant700("[", localDataExtra);
        targetX = zombie + 576;
        if (((Memory.readUint8(zombie, 576)) & 1) == 0) {
            Memory.writeInt32(targetX, 4, 0);
            Memory.writeUint8(targetX, 0);
        } else {
            Memory.writeInt32(Memory.readInt64(zombie, 592), 0);
            Memory.writeInt64(zombie, 584, 0);
        }
        Engine.executeHelperVariant21(targetX, 0);
        Memory.writeInt64(targetX, 16, localDataSeventh);
        Memory.writeBlock128(targetX, Memory.readBlock128(localDataExtra));
        let allocatedBufferAlt = Memory.allocate(712);
        Engine.executeHelperVariant700("[", localDataExtra);
        Engine.executeHelperVariant776(localDataAux, 1);
        let queryResultTenth = Engine.executeHelperVariant159(Memory.readInt64(EngineGlobals.staticSlot50));
        Engine.executeHelperVariant584(allocatedBufferAlt, 5, (zombie + 184), localDataExtra, localDataAux, queryResultTenth);
        Memory.writeInt64(zombie, 552, allocatedBufferAlt);
        targetX = zombie + 184;
        computedMetricExtra = allocatedBufferAlt;
        workItemAlt = EngineGlobals.staticSlot50;
        if ((localDataExtra & 1) != 0) {
            Memory.release(localDataSeventh);
            computedMetricExtra = Memory.readInt64(zombie, 552);
        }
        Engine.executeHelperVariant83(localDataExtra, DangerRoomLevelIntro.staticDescriptorPrimary, 3);
        Engine.executeHelperVariant83(localDataAux, DangerRoomLevelIntro.staticDescriptorSecondary, 3);
        Engine.executeHelperVariant587(computedMetricExtra, localDataExtra, localDataAux);
        (Memory.readInt64(zombie, 552)).isTargetableOnBoard(0);
        zombie.handleVirtualGameObjectStepFourth(Memory.readInt64(zombie, 552));
        Engine.executeHelperVariant726("%", Memory.readUint16((Memory.readInt64(zombie, 504)) + 92), localDataNext);
        let allocatedBufferAux = Memory.allocate(712);
        Engine.executeHelperVariant776(localDataExtra, 1);
        let queryResultSlot11 = Engine.executeHelperVariant159(Memory.readInt64(workItemAlt));
        Engine.executeHelperVariant584(allocatedBufferAux, 6, targetX, localDataNext, localDataExtra, queryResultSlot11);
        Memory.writeInt64(zombie, 560, allocatedBufferAux);
        Engine.executeHelperVariant83(localDataExtra, DangerRoomLevelIntro.staticDescriptorPrimary, 3);
        Engine.executeHelperVariant83(localDataAux, DangerRoomLevelIntro.staticDescriptorSecondary, 3);
        Engine.executeHelperVariant587(allocatedBufferAux, localDataExtra, localDataAux);
        Engine.executeHelperVariant54(DangerRoomLevelIntro.staticDescriptorPrimary);
        let queryResultSlot12 = Engine.executeHelperVariant766();
        let queryResultSlot13 = Engine.executeHelperVariant128(Memory.readInt64(EngineGlobals.sexyAppInstance), -12.0);
        Engine.executeHelperVariant54(DangerRoomLevelIntro.staticDescriptorTertiary);
        let queryResultSlot14 = Engine.executeHelperVariant766();
        Engine.executeHelperVariant54(DangerRoomLevelIntro.staticDescriptorPrimary);
        let queryResultSlot15 = Engine.executeHelperVariant767();
        Engine.executeHelperVariant54(DangerRoomLevelIntro.staticDescriptorTertiary);
        let queryResultSlot16 = Engine.executeHelperVariant767();
        let workItemSixth = ((queryResultSlot15 - queryResultSlot16) >= 0) ? (queryResultSlot15 - queryResultSlot16) : ((queryResultSlot15 - queryResultSlot16) + 1);
        Engine.executeHelperVariant54(DangerRoomLevelIntro.staticDescriptorTertiary);
        let queryResultSlot17 = Engine.executeHelperVariant766();
        Engine.executeHelperVariant54(DangerRoomLevelIntro.staticDescriptorTertiary);
        let queryResultSlot18 = Engine.executeHelperVariant767();
        let computedMetricFifth = (queryResultSlot12 - queryResultSlot13) - queryResultSlot14;
        localDataAux = computedMetricFifth;
        Engine.executeHelperVariant83(localDataExtra, DangerRoomLevelIntro.staticDescriptorTertiary, 1, computedMetricFifth, queryResultSlot14);
        DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant65(zombie.typeDefinitionRef, localDataExtra, localDataAux);
        Engine.executeHelperVariant54(DangerRoomLevelIntro.staticDescriptorPrimary);
        let queryResultSlot19 = Engine.executeHelperVariant766();
        Engine.executeHelperVariant54(DangerRoomLevelIntro.staticDescriptorTertiary);
        let queryResultSlot20 = Engine.executeHelperVariant766();
        let queryResultSlot21 = Engine.executeHelperVariant128(Memory.readInt64(EngineGlobals.sexyAppInstance), -12.0);
        let queryResultSlot22 = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 3);
        Engine.executeHelperVariant54(DangerRoomLevelIntro.staticDescriptorPrimary);
        let queryResultSlot23 = Engine.executeHelperVariant767();
        let computedMetricSixth = queryResultSlot19 - queryResultSlot20;
        localData = 0;
        Engine.executeHelperVariant589(zombie.typeDefinitionRef, localData, ((computedMetricSixth - queryResultSlot21) - queryResultSlot22), (computedMetricSixth - queryResultSlot21));
        DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant66(zombie.typeDefinitionRef, 1);
        (zombie.typeDefinitionRef).isTargetableOnBoard(0);
        zombie.handleVirtualGameObjectStepFourth(zombie.typeDefinitionRef);
        let allocatedBufferExtra = Memory.allocate(208);
        Engine.executeHelperVariant704(allocatedBufferExtra);
        Memory.writeInt64(allocatedBufferExtra, 192, 0);
        Memory.writeInt64(allocatedBufferExtra, 200, 0);
        Memory.writeInt64(allocatedBufferExtra, 184, 0);
        Memory.writeInt64(allocatedBufferExtra, DangerRoomSeedBank.ClassDescriptor);
        Memory.writeInt64(zombie, 528, allocatedBufferExtra);
        Engine.executeHelperVariant54(DangerRoomLevelIntro.staticDescriptorFourth);
        let queryResultSlot24 = Engine.executeHelperVariant767();
        Sexy_Widget.prototype.onConditionVisualRemoved.call(allocatedBufferExtra, 0, 0, 0, queryResultSlot24);
        computedMetricExtra = zombie.pushStepCount;
        enterBranchFirst = false;
        while (true) {
            if (enterBranchFirst || (zombie.gridItemPropsRef == computedMetricExtra)) {
                enterBranchFirst = false;
                allocatedBuffer = Memory.allocate(528);
                DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant67(allocatedBuffer, (zombie + 192));
                Memory.writeInt64(zombie, 536, allocatedBuffer);
                queryResultSlot25 = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 12);
                Engine.executeHelperVariant54(DangerRoomLevelIntro.staticDescriptorFourth);
                queryResultNext = Engine.executeHelperVariant767();
                queryResultSlot26 = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 102);
                queryResultSlot27 = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 6);
                queryResultSlot28 = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 14);
                workItem = ((Memory.readInt32(zombie, 80)) - queryResultSlot26) + queryResultSlot28;
                (Memory.readInt64(zombie, 536)).setupCustomArmor(queryResultSlot27, workItem, ((Memory.readInt32(zombie, 76)) - queryResultSlot25), queryResultNext);
                DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant85(Memory.readInt64(zombie, 536), 1);
                zombie.handleVirtualGameObjectStepFourth(Memory.readInt64(zombie, 536));
                (Memory.readInt64(zombie, 536)).handleVirtualGameObjectStepFourth(Memory.readInt64(zombie, 528));
                localDataExtra = 0;
                localDataFifth = 0;
                localDataSeventh = 0;
                localDataExtra = 26;
                localDataSixth = 0;
                queryResultAlt = Engine.executeHelperVariant36(localDataExtra);
                targetX = queryResultAlt;
                computedMetricExtra = engine.app;
                workItemAlt = Memory.readInt32((Memory.readInt64(engine.app)) + 244);
                workItemExtra = Memory.readInt32(zombie, 76);
                if (targetX != 0) {
                    Engine.executeHelperVariant29(targetX, localDataExtra);
                    workItemAlt = localDataExtra - localDataFifth;
                }
                computedMetricSeventh = "UICoinBank";
                queryResultAux = Engine.executeHelperVariant36(computedMetricSeventh);
                result = queryResultAux;
                targetX = queryResultAux;
                if (targetX != 0) {
                    computedMetric = (Memory.readFloat32(zombie, 632) * Memory.readFloat32(zombie, 632)) + (Memory.readFloat32(zombie, 636) * Memory.readFloat32(zombie, 636));
                    if (computedMetric < 0.1) {
                        queryResultExtra = Engine.executeHelperVariant31(targetX);
                        Memory.writeInt64(zombie, 632, Memory.readInt64(queryResultExtra));
                        Engine.executeHelperVariant30(targetX);
                        queryResultSlot29 = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 4294967291);
                        queryResultFifth = (Memory.readInt64(computedMetricExtra)).onConditionRemoved();
                        computedMetricNext = workItemAlt + ((targetX.facingDirection) * -1.5);
                        computedMetricAlt = (computedMetricNext - (targetX.renderScale)) + queryResultSlot29;
                        computedMetricAux = computedMetricAlt - (Memory.readInt32(queryResultFifth, 4));
                        computedMetricEighth = Engine.executeHelperVariant42(targetX, computedMetricAux, 0.0, -1.5, (targetX.renderScale));
                        result = computedMetricEighth;
                    }
                }
                if ((localDataNext & 1) != 0) {
                    queryResultSixth = Memory.release(localDataAlt);
                    result = queryResultSixth;
                }
                return result;
            }
            workItemAlt = 0;
            typeDirectory = ObjectTypeDirectory_PlantType.ClassDescriptor;
            workItemExtra = -1;
            do {
                targetX = workItemAux.positionX;
                if (targetX == 0) {
                    allocatedBufferNext = Memory.allocate(64);
                    Memory.writeInt64(allocatedBufferNext, 24, 0);
                    Memory.writeInt64(allocatedBufferNext, 32, 0);
                    Memory.writeInt64((allocatedBufferNext + 16), 0);
                    Memory.writeInt64(workItemAux, 24, allocatedBufferNext);
                    Memory.writeInt64(allocatedBufferNext, 40, 0);
                    Memory.writeInt64(allocatedBufferNext, 48, 0);
                    Memory.writeUint8(allocatedBufferNext, 56, 0);
                    Memory.writeInt64(allocatedBufferNext, typeDirectory);
                    Memory.writeInt64(allocatedBufferNext, 8, (allocatedBufferNext + 16));
                    Memory.writeInt32(allocatedBufferNext, 60, (workItemExtra));
                    targetX = allocatedBufferNext;
                }
                DangerRoomLevelIntro.processConveyorSeedBankPropertiesStep(Memory.readInt64(zombie, 624), Memory.readInt32(computedMetricExtra + (workItemAlt << 2)), localDataExtra);
                queryResultSlot30 = Engine.executeHelperVariant28((targetX + 8), localDataExtra);
                computedMetricExtra = queryResultSlot30;
                if ((targetX + 16) != computedMetricExtra) {
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, (computedMetricExtra + 56));
                } else {
                    WeakRef.initEmpty(entityWeakRefNext);
                }
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant49(Memory.readInt64(zombie, 528), entityWeakRef);
                WeakRef.clear(entityWeakRef);
                WeakRef.clear(entityWeakRefNext);
                computedMetricExtra = zombie.pushStepCount;
                workItemAlt = workItemAlt + 1;
            } while (workItemAlt < ((zombie.gridItemPropsRef - computedMetricExtra) >> 2));
            enterBranchFirst = true; continue;
            break;
        }
    }

    static processDANGERROOMSUCCESS(zombie) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, skipSectionStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, enterBranchStep32 = false, enterBranchStep33 = false, enterBranchStep34 = false, enterBranchStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, skipSectionStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, skipSectionStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false;
        let workItem = 0, workItemNext = 0, queryResult = 0;
        let result = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, localDataSlot19 = 0, localDataSlot20 = 0, localDataSlot21 = 0, localDataSlot22 = 0, localDataSlot23 = 0, localDataSlot24 = 0, localDataSlot25 = 0, localDataSlot26 = 0, local_m30 = 0, local_m38 = 0, local_m68 = 0, local_m70 = 0, local_m78 = 0, local_m80 = 0, local_m88 = 0, local_m90 = 0, local_m98 = 0, local_ma0 = 0, local_mb0 = 0;
        let allocatedBuffer = Memory.allocate(544);
        DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant55();
        Memory.writeInt64(zombie, 568, allocatedBuffer);
        let allocatedBufferNext = Memory.allocate(400);
        DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant36(allocatedBufferNext, allocatedBuffer, zombie);
        DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant57(Memory.readInt64(zombie, 568), allocatedBufferNext);
        let queryResultNext = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 454);
        let workItemSlot11 = (((Memory.readInt32(zombie, 76)) - queryResultNext) >= 0) ? ((Memory.readInt32(zombie, 76)) - queryResultNext) : (((Memory.readInt32(zombie, 76)) - queryResultNext) + 1);
        let queryResultAlt = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 200);
        let workItemSlot12 = (((Memory.readInt32(zombie, 80)) - queryResultAlt) >= 0) ? ((Memory.readInt32(zombie, 80)) - queryResultAlt) : (((Memory.readInt32(zombie, 80)) - queryResultAlt) + 1);
        let queryResultAux = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 454);
        let queryResultExtra = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 200);
        (Memory.readInt64(zombie, 568)).setupCustomArmor((workItemSlot11 >> 1), (workItemSlot12 >> 1), queryResultAux, queryResultExtra);
        workItemExtra = allocatedBufferNext;
        workItemFifth = Memory.readInt64(zombie, 568);
        if ((Memory.readUint8(zombie, 227)) != 0) {
            local_m80 = 0;
            local_m78 = 0;
            local_m70 = 0;
            Engine.executeHelperVariant19(local_m80, "[", 13);
            DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant56(workItemFifth, 2, local_m80, (zombie + 184), 2);
        } else {
            local_m80 = 0;
            local_m78 = 0;
            local_m70 = 0;
            Engine.executeHelperVariant19(local_m80, "[", 30);
            DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant56(workItemFifth, 2, local_m80, (zombie + 184), 2);
        }
        if ((local_m80 & 1) != 0) {
            Memory.release(local_m70);
        }
        local_m80 = 0;
        local_m78 = 0;
        local_m70 = 0;
        workItemFifth = zombie + 248;
        workItemSeventh = localDataFifth;
        workItemEighth = -1;
        workItemNinth = 4611686018427387902;
        workItemTenth = 1;
        shouldJumpStep56 = false;
        stepGuard: {
            do {
                queryResultFifth = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant43(workItemFifth, ((workItemEighth) + 1));
                computedMetric = local_m78;
                workItemAlt = local_m70;
                workItemSixth = queryResultFifth;
                if (computedMetric == (workItemAlt << 6)) {
                    if (computedMetric < 0) break stepGuard;
                    if (computedMetric <= workItemNinth) {
                        workItem = ((workItemAlt << 7) < ((computedMetric + 64) & 18446744073709551552)) ? ((computedMetric + 64) & 18446744073709551552) : (workItemAlt << 7);
                    }
                    Engine.executeHelperVariant11(local_m80);
                    computedMetric = local_m78;
                }
                local_m78 = computedMetric + 1;
                workItemNext = computedMetric;
                computedMetric = workItemTenth << ((computedMetric & 63) & 63);
                workItemAlt = local_m80;
                workItemAux = workItemNext >> 6;
                if (((workItemSixth) & 1) != 0) {
                    computedMetric = Memory.readInt64(workItemAlt + (workItemAux << 3)) | computedMetric;
                } else {
                    computedMetric = Memory.readInt64(workItemAlt + (workItemAux << 3)) & (~computedMetric);
                }
                Memory.writeInt64(workItemAlt + (workItemAux << 3), computedMetric);
                workItemEighth = (workItemEighth) + 1;
            } while (workItemEighth < 4);
            shouldJumpFourth = false;
            shouldJumpStep9 = false;
            shouldJumpStep39 = false;
            shouldJumpStep44 = false;
            shouldJumpStep55 = false;
            stepGuardSecond: {
                shouldJumpThird = false;
                shouldJumpEighth = false;
                shouldJumpStep38 = false;
                shouldJumpStep43 = false;
                shouldJumpStep54 = false;
                if ((Memory.readUint8(zombie, 227)) != 0) {
                    Engine.executeHelperVariant700("[", local_m98);
                    workItemFifth = zombie + 576;
                    if (((Memory.readUint8(zombie, 576)) & 1) != 0) {
                        shouldJumpStep54 = true;
                    }
                    if (!shouldJumpStep54) {
                        Memory.writeInt32(workItemFifth, 4, 0);
                        Memory.writeUint8(workItemFifth, 0);
                    }
                } else {
                    computedMetric = zombie.gridItemTypeRef;
                    workItemAlt = Memory.readInt32(zombie, 320);
                    shouldJumpStep37 = false;
                    shouldJumpStep42 = false;
                    if (computedMetric == 1) {
                        shouldJumpStep36 = false;
                        shouldJumpStep41 = false;
                        if ((workItemAlt) == 0) {
                            Engine.executeHelperVariant709((zombie + 248), local_m98);
                            Engine.executeHelperVariant118("[DANGER_ROOM_", local_m98, localDataAux);
                            queryResultSixth = Engine.executeHelperVariant69(localDataAux, "_TITLE_WELCOME]", 15);
                            localDataSixth = Memory.readInt64(queryResultSixth, 16);
                            Memory.writeBlock128(workItemSeventh, Memory.readBlock128(queryResultSixth));
                            Memory.writeInt64(queryResultSixth, 0);
                            Memory.writeInt64(queryResultSixth, 8, 0);
                            Memory.writeInt64(queryResultSixth, 16, 0);
                            Engine.executeHelperVariant716(localDataFifth, localDataSeventh);
                            Engine.executeHelperVariant700((((localDataSeventh & 1) == 0) ? (localDataSeventh | 4) : localDataEighth), localDataTenth);
                            workItemFifth = zombie + 576;
                            if (((Memory.readUint8(zombie, 576)) & 1) != 0) {
                                shouldJumpStep41 = true;
                            }
                            if (!shouldJumpStep41) {
                                Memory.writeInt32(workItemFifth, 4, 0);
                                Memory.writeUint8(workItemFifth, 0);
                                shouldJumpStep36 = true;
                            }
                        }
                        if (shouldJumpStep41) {
                            shouldJumpStep42 = true;
                        }
                        if (!shouldJumpStep42) {
                            if (shouldJumpStep36) {
                                shouldJumpStep37 = true;
                            }
                        }
                    }
                    if (shouldJumpStep42) {
                        shouldJumpStep43 = true;
                    }
                    if (!shouldJumpStep43) {
                        if (shouldJumpStep37) {
                            shouldJumpStep38 = true;
                        }
                        if (!shouldJumpStep38) {
                            shouldJumpSecond = false;
                            shouldJumpSeventh = false;
                            if ((workItemAlt) >= 1) {
                                shouldJumpFirst = false;
                                shouldJumpSixth = false;
                                if ((workItemAlt) < (computedMetric)) {
                                    queryResultSeventh = Engine.executeHelperVariant241(Memory.readInt64(engine.app), 9);
                                    workItemFifth = engine.app;
                                    if ((queryResultSeventh & 1) == 0) {
                                        local_m98 = 0;
                                        local_m90 = 0;
                                        local_m88 = 0;
                                        local_m98 = 38;
                                        Memory.writeBlock128(workItemSeventh + 169, Memory.readBlock128("DANGER_ROOM_SUCCESS"));
                                        Memory.writeInt32(workItemSeventh, 185, StringUtils.packAscii("ESS"));
                                        Memory.writeBlock128(local_m30, simd_insert_u64(0.0, 0, DangerRoomLevelIntro.staticDescriptorPrimary));
                                        local_m38 = Sexy_Delegate0.ClassDescriptor;
                                        Engine.executeHelperVariant531(Memory.readInt64((Memory.readInt64(workItemFifth)) + 2800), local_m98, local_m38);
                                        Memory.writeBlock128(workItemSeventh + 224, simd_insert_u64(0.0, 0, DangerRoomLevelIntro.staticDescriptorSecondary));
                                        local_m68 = Sexy_Delegate0.ClassDescriptor;
                                        DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant61(Memory.readInt64((Memory.readInt64(workItemFifth)) + 2800), local_m68);
                                        (Memory.readInt64(zombie, 568)).calculateScaledMaxHealth(1);
                                        if ((local_m98 & 1) != 0) {
                                            Memory.release(local_m88);
                                        }
                                    }
                                    localDataTenth = 0;
                                    localDataSlot11 = 0;
                                    localDataSlot12 = 0;
                                    Engine.executeHelperVariant19(localDataTenth, "[", 34);
                                    Engine.executeHelperVariant726("%", Memory.readInt32(zombie, 320), localDataSeventh);
                                    Engine.executeHelperVariant703(localDataTenth, "{", localDataSeventh, local_m98);
                                    workItemFifth = zombie + 576;
                                    if (((Memory.readUint8(zombie, 576)) & 1) != 0) {
                                        shouldJumpSixth = true;
                                    }
                                    if (!shouldJumpSixth) {
                                        Memory.writeInt32(workItemFifth, 4, 0);
                                        Memory.writeUint8(workItemFifth, 0);
                                        shouldJumpFirst = true;
                                    }
                                }
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                }
                                if (!shouldJumpSeventh) {
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                            if (!shouldJumpEighth) {
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                }
                                if (!shouldJumpThird) {
                                    localDataTenth = 0;
                                    localDataSlot11 = 0;
                                    localDataSlot12 = 0;
                                    Engine.executeHelperVariant19(localDataTenth, "[", 31);
                                    Engine.executeHelperVariant726("%", zombie.gridItemTypeRef, localDataSeventh);
                                    Engine.executeHelperVariant703(localDataTenth, "{", localDataSeventh, local_m98);
                                    workItemFifth = zombie + 576;
                                    if (((Memory.readUint8(zombie, 576)) & 1) == 0) {
                                        Memory.writeInt32(workItemFifth, 4, 0);
                                        Memory.writeUint8(workItemFifth, 0);
                                    } else {
                                        Memory.writeInt32(Memory.readInt64(zombie, 592), 0);
                                        Memory.writeInt64(zombie, 584, 0);
                                    }
                                    Engine.executeHelperVariant21(workItemFifth, 0);
                                    Memory.writeInt64(workItemFifth, 16, local_m88);
                                    Memory.writeBlock128(workItemFifth, Memory.readBlock128(local_m98));
                                    local_m98 = 0;
                                    local_m90 = 0;
                                    local_m88 = 0;
                                    Engine.executeHelperVariant700("[", localDataSlot19);
                                    localDataSlot17 = 0;
                                    localDataSlot18 = 0;
                                    Engine.executeHelperVariant19(localDataSlot17, DangerRoomLevelIntro.staticDescriptorTertiary, 0);
                                    DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant37(workItemExtra, localDataSlot19, localDataSlot17, local_m80, -1);
                                    Engine.executeHelperVariant700("[", localDataSlot16);
                                    Engine.executeHelperVariant700("[", localDataNinth);
                                    DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant38(workItemExtra, localDataSlot16, localDataNinth, Memory.readInt32(zombie, 276), Memory.readUint8(zombie, 225));
                                    DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant39(workItemExtra, zombie.currentHealth);
                                    local_m98 = 0;
                                    local_m90 = 0;
                                    local_m88 = 0;
                                    Engine.executeHelperVariant19(local_m98, "[", 26);
                                    DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant56(Memory.readInt64(zombie, 568), 1, local_m98, (zombie + 184), 1);
                                    break stepGuardSecond;
                                    Memory.writeInt32(Memory.readInt64(zombie, 592), 0);
                                    Memory.writeInt64(zombie, 584, 0);
                                }
                            }
                        }
                    }
                }
                if (shouldJumpStep54) {
                    shouldJumpStep55 = true;
                }
                if (!shouldJumpStep55) {
                    if (shouldJumpStep43) {
                        shouldJumpStep44 = true;
                    }
                    if (!shouldJumpStep44) {
                        if (shouldJumpStep38) {
                            shouldJumpStep39 = true;
                        }
                        if (!shouldJumpStep39) {
                            if (shouldJumpEighth) {
                                shouldJumpStep9 = true;
                            }
                            if (!shouldJumpStep9) {
                                if (shouldJumpThird) {
                                    shouldJumpFourth = true;
                                }
                                if (!shouldJumpFourth) {
                                    Engine.executeHelperVariant21(workItemFifth, 0);
                                    Memory.writeInt64(workItemFifth, 16, local_m88);
                                    Memory.writeBlock128(workItemFifth, Memory.readBlock128(local_m98));
                                    Engine.executeHelperVariant700("[", local_mb0);
                                    Engine.executeHelperVariant700("[", localDataSlot15);
                                    DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant37(workItemExtra, local_mb0, localDataSlot15, local_m80, Memory.readInt32(zombie, 520));
                                    if ((local_mb0 & 1) != 0) {
                                        Memory.release(local_ma0);
                                    }
                                    Engine.executeHelperVariant700("[", localDataSlot14);
                                    Engine.executeHelperVariant700("[", localDataSlot13);
                                    DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant38(workItemExtra, localDataSlot14, localDataSlot13, Memory.readInt32(zombie, 276), Memory.readUint8(zombie, 225));
                                    local_m98 = 0;
                                    local_m90 = 0;
                                    local_m88 = 0;
                                    Engine.executeHelperVariant19(local_m98, "[", 29);
                                    DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant56(Memory.readInt64(zombie, 568), 0, local_m98, (zombie + 184), 0);
                                }
                            }
                        }
                    }
                }
            }
            if (shouldJumpStep55) {
                shouldJumpStep56 = true;
            }
            if (!shouldJumpStep56) {
                skipSectionStep45 = Boolean(shouldJumpStep44);
                if (!skipSectionStep45) {
                    skipSectionStep40 = Boolean(shouldJumpStep39);
                }
                if (!skipSectionStep45) {
                    if (!skipSectionStep40) {
                        skipSectionStep10 = Boolean(shouldJumpStep9);
                    }
                }
                if (!skipSectionStep45) {
                    if (!skipSectionStep40) {
                        if (!skipSectionStep10) {
                            skipSectionFifth = Boolean(shouldJumpFourth);
                        }
                    }
                }
                repeatStep53: while (true) {
                    if (!skipSectionStep45) {
                        if (!skipSectionStep40) {
                            if (!skipSectionStep10) {
                                if (!skipSectionFifth) {
                                    if ((local_m98 & 1) != 0) {
                                        Memory.release(local_m88);
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep45) {
                        if (!skipSectionStep40) {
                            if (!skipSectionStep10) {
                                if (!skipSectionFifth) {
                                    DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant40(workItemExtra);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep45) {
                        if (!skipSectionStep40) {
                            if (!skipSectionStep10) {
                                if (!skipSectionFifth) {
                                    zombie.handleVirtualGameObjectStepFourth(Memory.readInt64(zombie, 568));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep45) {
                        if (!skipSectionStep40) {
                            if (!skipSectionStep10) {
                                if (!skipSectionFifth) {
                                    DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant48(zombie);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep45) {
                        if (!skipSectionStep40) {
                            if (!skipSectionStep10) {
                                if (!skipSectionFifth) {
                                    result = local_m80;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep45) {
                        if (!skipSectionStep40) {
                            if (!skipSectionStep10) {
                                if (!skipSectionFifth) {
                                    if (result != 0) {
                                        queryResult = Memory.release(result);
                                        result = queryResult;
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep45) {
                        if (!skipSectionStep40) {
                            if (!skipSectionStep10) {
                                if (!skipSectionFifth) {
                                    return result;
                                }
                            }
                        }
                    }
                    skipSectionStep45 = false;
                    if (!skipSectionStep40) {
                        if (!skipSectionStep10) {
                            if (!skipSectionFifth) {
                                Memory.writeInt32(Memory.readInt64(zombie, 592), 0);
                            }
                        }
                    }
                    if (!skipSectionStep40) {
                        if (!skipSectionStep10) {
                            if (!skipSectionFifth) {
                                Memory.writeInt64(zombie, 584, 0);
                            }
                        }
                    }
                    skipSectionStep40 = false;
                    if (!skipSectionStep10) {
                        if (!skipSectionFifth) {
                            Engine.executeHelperVariant21(workItemFifth, 0);
                        }
                    }
                    if (!skipSectionStep10) {
                        if (!skipSectionFifth) {
                            Memory.writeInt64(workItemFifth, 16, localDataSlot12);
                        }
                    }
                    if (!skipSectionStep10) {
                        if (!skipSectionFifth) {
                            Memory.writeBlock128(workItemFifth, Memory.readBlock128(workItemSeventh + 48));
                        }
                    }
                    if (!skipSectionStep10) {
                        if (!skipSectionFifth) {
                            localDataTenth = 0;
                        }
                    }
                    if (!skipSectionStep10) {
                        if (!skipSectionFifth) {
                            localDataSlot11 = 0;
                        }
                    }
                    if (!skipSectionStep10) {
                        if (!skipSectionFifth) {
                            localDataSlot12 = 0;
                        }
                    }
                    shouldJumpStep13 = false;
                    enterBranchStep16 = false;
                    shouldJumpStep52 = false;
                    while (true) {
                        enterBranchStep23 = false;
                        shouldJumpStep51 = false;
                        while (true) {
                            enterBranchStep32 = false;
                            shouldJumpStep50 = false;
                            while (true) {
                                shouldJumpStep49 = false;
                                if (enterBranchStep32 || (enterBranchStep23 || (enterBranchStep16 || (!skipSectionStep10)))) {
                                    enterBranchStep33 = Boolean(enterBranchStep32);
                                    if (!enterBranchStep33) {
                                        enterBranchStep24 = Boolean(enterBranchStep23);
                                        if (!enterBranchStep24) {
                                            enterBranchStep17 = Boolean(enterBranchStep16);
                                            if (!enterBranchStep17) {
                                                shouldJumpStep12 = false;
                                            }
                                        }
                                    }
                                    shouldJumpStep48 = false;
                                    if (enterBranchStep33 || (enterBranchStep24 || (enterBranchStep17 || (!skipSectionFifth)))) {
                                        enterBranchStep34 = Boolean(enterBranchStep33);
                                        if (!enterBranchStep34) {
                                            enterBranchStep25 = Boolean(enterBranchStep24);
                                            if (!enterBranchStep25) {
                                                enterBranchStep18 = Boolean(enterBranchStep17);
                                                if (!enterBranchStep18) {
                                                    shouldJumpStep11 = false;
                                                }
                                            }
                                        }
                                        shouldJumpStep47 = false;
                                        if (enterBranchStep34 || (enterBranchStep25 || (enterBranchStep18 || ((localDataSeventh & 1) == 0)))) {
                                            enterBranchStep35 = Boolean(enterBranchStep34);
                                            if (!enterBranchStep35) {
                                                enterBranchStep26 = Boolean(enterBranchStep25);
                                                if (!enterBranchStep26) {
                                                    enterBranchStep19 = Boolean(enterBranchStep18);
                                                    if (!enterBranchStep19) {
                                                        if ((localDataFifth & 1) != 0) {
                                                            shouldJumpStep11 = true;
                                                        }
                                                    }
                                                }
                                            }
                                            shouldJumpStep46 = false;
                                            if (enterBranchStep35 || (enterBranchStep26 || (enterBranchStep19 || (!shouldJumpStep11)))) {
                                                if (!enterBranchStep35) {
                                                    enterBranchStep27 = Boolean(enterBranchStep26);
                                                    if (!enterBranchStep27) {
                                                        skipSectionStep20 = Boolean(enterBranchStep19);
                                                    }
                                                }
                                                enterBranchStep32 = false;
                                                if (enterBranchStep27 || (!skipSectionStep20)) {
                                                    enterBranchStep28 = Boolean(enterBranchStep27);
                                                    if (enterBranchStep28 || ((localDataAux & 1) != 0)) {
                                                        enterBranchStep23 = false;
                                                        Memory.release(localDataExtra);
                                                    }
                                                }
                                                skipSectionStep20 = false;
                                                enterBranchStep16 = false;
                                                Engine.executeHelperVariant700("[", localDataAlt);
                                                localData = 0;
                                                localDataNext = 0;
                                                Engine.executeHelperVariant19(localData, DangerRoomLevelIntro.staticDescriptorTertiary, 0);
                                                DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant37(workItemExtra, localDataAlt, localData, local_m80, -1);
                                                Engine.executeHelperVariant700("[", localDataSlot26);
                                                Engine.executeHelperVariant700("[", localDataSlot25);
                                                DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant38(workItemExtra, localDataSlot26, localDataSlot25, Memory.readInt32(zombie, 276), Memory.readUint8(zombie, 225));
                                                localDataTenth = 0;
                                                localDataSlot11 = 0;
                                                localDataSlot12 = 0;
                                                Engine.executeHelperVariant19(localDataTenth, "[", 26);
                                                DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant56(Memory.readInt64(zombie, 568), 0, localDataTenth, (zombie + 184), 0);
                                                if ((localDataTenth & 1) == 0) {
                                                    shouldJumpStep46 = true;
                                                }
                                                if (!shouldJumpStep46) {
                                                    Memory.release(localDataSlot12);
                                                    if ((local_m98 & 1) != 0) {
                                                        Memory.release(local_m88);
                                                        DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant40(workItemExtra);
                                                        zombie.handleVirtualGameObjectStepFourth(Memory.readInt64(zombie, 568));
                                                        DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant48(zombie);
                                                        result = local_m80;
                                                        if (result != 0) {
                                                            queryResult = Memory.release(result);
                                                            result = queryResult;
                                                        }
                                                        return result;
                                                    }
                                                    DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant40(workItemExtra);
                                                    zombie.handleVirtualGameObjectStepFourth(Memory.readInt64(zombie, 568));
                                                    DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant48(zombie);
                                                    result = local_m80;
                                                    if (result != 0) {
                                                        queryResult = Memory.release(result);
                                                        result = queryResult;
                                                    }
                                                    return result;
                                                }
                                            }
                                            if (shouldJumpStep46) {
                                                shouldJumpStep47 = true;
                                            }
                                        }
                                        if (shouldJumpStep47) {
                                            shouldJumpStep48 = true;
                                        }
                                        if (!shouldJumpStep48) {
                                            if (shouldJumpStep11) {
                                                shouldJumpStep12 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep48) {
                                        shouldJumpStep49 = true;
                                    }
                                    if (!shouldJumpStep49) {
                                        if (shouldJumpStep12) {
                                            shouldJumpStep13 = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep49) {
                                    shouldJumpStep50 = true;
                                    break;
                                }
                                shouldJumpStep31 = false;
                                if (!shouldJumpStep13) {
                                    if (!skipSectionStep10) {
                                        if (!skipSectionFifth) {
                                            Memory.release(localDataEighth);
                                        }
                                    }
                                    shouldJumpStep30 = false;
                                    if (!skipSectionStep10) {
                                        shouldJumpStep29 = false;
                                        if (!skipSectionFifth) {
                                            if ((localDataFifth & 1) == 0) {
                                                shouldJumpStep29 = true;
                                            }
                                        }
                                        if (shouldJumpStep29) {
                                            shouldJumpStep30 = true;
                                        }
                                    }
                                    if (shouldJumpStep30) {
                                        shouldJumpStep31 = true;
                                    }
                                }
                                if (shouldJumpStep31) {
                                    enterBranchStep32 = true;
                                    continue;
                                }
                                break;
                            }
                            if (shouldJumpStep50) {
                                shouldJumpStep51 = true;
                                break;
                            }
                            if (!skipSectionStep10) {
                                if (!skipSectionFifth) {
                                    Memory.release(localDataSixth);
                                }
                            }
                            shouldJumpStep22 = false;
                            if (!skipSectionStep10) {
                                shouldJumpStep21 = false;
                                if (!skipSectionFifth) {
                                    if ((localDataAux & 1) != 0) {
                                        shouldJumpStep21 = true;
                                    }
                                }
                                if (shouldJumpStep21) {
                                    shouldJumpStep22 = true;
                                }
                            }
                            if (shouldJumpStep22) {
                                enterBranchStep23 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep51) {
                            shouldJumpStep52 = true;
                            break;
                        }
                        shouldJumpStep15 = false;
                        if (!skipSectionStep10) {
                            shouldJumpStep14 = false;
                            if (!skipSectionFifth) {
                                shouldJumpStep14 = true;
                            }
                            if (shouldJumpStep14) {
                                shouldJumpStep15 = true;
                            }
                        }
                        if (shouldJumpStep15) {
                            enterBranchStep16 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep52) {
                        continue repeatStep53;
                    }
                    skipSectionStep10 = false;
                    if (!skipSectionFifth) {
                        Memory.writeInt32(Memory.readInt64(zombie, 592), 0);
                    }
                    if (!skipSectionFifth) {
                        Memory.writeInt64(zombie, 584, 0);
                    }
                    skipSectionFifth = false;
                    Engine.executeHelperVariant21(workItemFifth, 0);
                    Memory.writeInt64(workItemFifth, 16, local_m88);
                    Memory.writeBlock128(workItemFifth, Memory.readBlock128(local_m98));
                    local_m98 = 0;
                    local_m90 = 0;
                    local_m88 = 0;
                    Engine.executeHelperVariant700("[", localDataSlot24);
                    localDataSlot22 = 0;
                    localDataSlot23 = 0;
                    Engine.executeHelperVariant19(localDataSlot22, DangerRoomLevelIntro.staticDescriptorTertiary, 0);
                    DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant37(workItemExtra, localDataSlot24, localDataSlot22, local_m80, -1);
                    Engine.executeHelperVariant700("[", localDataSlot21);
                    Engine.executeHelperVariant700("[", localDataSlot20);
                    DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant38(workItemExtra, localDataSlot21, localDataSlot20, Memory.readInt32(zombie, 276), Memory.readUint8(zombie, 225));
                    DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant39(workItemExtra, zombie.currentHealth);
                    local_m98 = 0;
                    local_m90 = 0;
                    local_m88 = 0;
                    Engine.executeHelperVariant19(local_m98, "[", 31);
                    DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant56(Memory.readInt64(zombie, 568), 1, local_m98, (zombie + 184), 1);
                    continue repeatStep53;
                    break;
                }
            }
        }
        RuntimeError.throwLengthError(local_m80);
    }

    static processDangerRoomLevelIntroStepVariant48(zombie) {
        let allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Engine.executeHelperVariant582(zombie);
        let queryResult = Engine.executeHelperVariant583();
        result = queryResult;
        if ((result & 1) != 0) {
            allocatedBuffer = Memory.allocate(712);
            queryResultNext = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 80);
            queryResultAlt = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 20);
            Engine.executeHelperVariant54(DangerRoomLevelIntro.staticDescriptorPrimary);
            queryResultAux = Engine.executeHelperVariant766();
            Engine.executeHelperVariant54(DangerRoomLevelIntro.staticDescriptorPrimary);
            queryResultExtra = Engine.executeHelperVariant767();
            localData = 0;
            localDataAlt = (Memory.readInt32(zombie, 76)) - queryResultNext;
            localDataNext = 0;
            Engine.executeHelperVariant19(localData, DangerRoomLevelIntro.staticDescriptorSecondary, 0);
            queryResultFifth = Engine.executeHelperVariant59(DangerRoomLevelIntro.staticDescriptorPrimary);
            Engine.executeHelperVariant585(allocatedBuffer, localDataAlt, 7, (zombie + 184), 1, localData, queryResultFifth);
            Memory.writeInt64(zombie, 544, allocatedBuffer);
            workItem = allocatedBuffer;
            if ((localData & 1) != 0) {
                Memory.release(localDataNext);
                workItem = Memory.readInt64(zombie, 544);
            }
            Engine.executeHelperVariant83(localData, DangerRoomLevelIntro.staticDescriptorPrimary, 1);
            Engine.executeHelperVariant83(localDataAux, DangerRoomLevelIntro.staticDescriptorTertiary, 1);
            Engine.executeHelperVariant587(workItem, localData, localDataAux);
            computedMetric = zombie.handleVirtualGameObjectStepFourth(Memory.readInt64(zombie, 544));
            result = computedMetric;
        }
        return result;
    }

    static processDangerRoomLevelIntroStepVariant49(zombie, target) {
        let isMatch = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, workItemExtra = 0;
        workItem = Memory.readInt64(zombie, 184);
        workItemNext = target;
        workItemAlt = zombie + 184;
        entityWeakRef = Memory.readInt64((zombie + 184) + 8);
        if (Memory.readInt64(workItemAlt, 8) != workItem) {
            workItemAux = 0;
            workItemExtra = 0;
            do {
                isMatch = WeakRef.areEqual((workItem + workItemAux), target);
                result = isMatch;
                if ((result & 1) != 0) {
                    return result;
                }
                workItem = Memory.readInt64(zombie, 184);
                entityWeakRef = Memory.readInt64(zombie, 192);
                workItemAux = workItemAux + 8;
                workItemExtra = workItemExtra + 1;
            } while (workItemExtra < ((entityWeakRef - workItem) >> 3));
        }
        if (Memory.readInt64(zombie, 200) != entityWeakRef) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, target);
            Memory.writeInt64(zombie, 192, (Memory.readInt64(zombie, 192) + 8));
            workItem = Memory.readInt64(zombie, 192) + 8;
        } else {
            DangerRoomLevelIntro.processBoardStepVariant53(zombie, target);
            workItem = Memory.readInt64(zombie, 192);
        }
        let queryResult = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 4);
        Engine.executeHelperVariant54(DangerRoomLevelIntro.staticDescriptorPrimary);
        let queryResultNext = Engine.executeHelperVariant766();
        Engine.executeHelperVariant54(DangerRoomLevelIntro.staticDescriptorPrimary);
        let queryResultAlt = Engine.executeHelperVariant766();
        let computedMetric = queryResultAlt + ((queryResultNext + queryResult) * ((workItem - Memory.readInt64(zombie, 184)) >> 3));
        return zombie.setupCustomArmor(0, 0, computedMetric, Memory.readInt32(zombie, 80));
    }

    static processPowerupwizardfinger(zombie, target) {
        let workItemSixth = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, typeDirectory = 0, workItemFifth = 0;
        let entityWeakRef = 0;
        let allocatedBuffer = Memory.allocate(64);
        Memory.writeInt64(allocatedBuffer, DangerRoomRewardCard.ClassDescriptor);
        DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant51(allocatedBuffer + 8);
        Memory.writeUint16(allocatedBuffer, 52, 0);
        Memory.writeInt64(allocatedBuffer, 32, 0);
        Memory.writeInt64(allocatedBuffer, 40, 0);
        Memory.writeInt64(allocatedBuffer, 24, 0);
        Memory.writeInt32(allocatedBuffer, 48, 1.0);
        Memory.writeUint8(allocatedBuffer, 54, 0);
        Memory.writeInt32(allocatedBuffer, 56, 0);
        workItemAlt = allocatedBuffer;
        workItemAux = allocatedBuffer + 8;
        workItemExtra = target;
        typeDirectory = Memory.readInt64(DangerRoomLevelIntro.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPowerupTypeDirectory();
        let queryResult = BowlingBulbProjectile.processBowlingBulbProjectileStepSecondary((typeDirectory + 8), target);
        workItemFifth = queryResult;
        if ((typeDirectory + 16) != workItemFifth) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRef, (workItemFifth + 56));
        } else {
            WeakRef.initEmpty();
        }
        typeDirectory = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        if ((Memory.readUint8(typeDirectory, 185)) != 0) {
            workItemSixth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            workItem = Memory.readUint8(target);
            workItemNext = workItemSixth;
            if (workItemNext != 15) {
                if (workItemNext != 18) {
                    if (workItemNext != 19) {
                        Memory.writeInt32(workItemAux, 0);
                        workItem = 0;
                        Memory.writeInt32(workItemAlt, 56, (workItem));
                        return workItemAlt;
                    }
                    queryResultNext = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "powerupwizardfinger", 19);
                    workItemExtra = (((workItem) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
                    if (queryResultNext == 0) {
                        Memory.writeInt32(workItemAux, 11);
                        workItem = Memory.readInt32((Memory.readInt64(zombie, 504)) + 108);
                        Memory.writeInt32(workItemAlt, 56, (workItem));
                        return workItemAlt;
                    }
                    queryResultAlt = Memory.compare(workItemExtra, "powerupflamethrower", 19);
                    if (queryResultAlt != 0) {
                        Memory.writeInt32(workItemAux, 0);
                        workItem = 0;
                        Memory.writeInt32(workItemAlt, 56, (workItem));
                        return workItemAlt;
                    }
                    Memory.writeInt32(workItemAux, 14);
                    workItem = Memory.readInt32((Memory.readInt64(zombie, 504)) + 120);
                    Memory.writeInt32(workItemAlt, 56, (workItem));
                    return workItemAlt;
                }
                queryResultAux = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "powerupflickzombie", 18);
                if (queryResultAux != 0) {
                    Memory.writeInt32(workItemAux, 0);
                    workItem = 0;
                    Memory.writeInt32(workItemAlt, 56, (workItem));
                    return workItemAlt;
                }
                Memory.writeInt32(workItemAux, 12);
                workItem = Memory.readInt32((Memory.readInt64(zombie, 504)) + 112);
                Memory.writeInt32(workItemAlt, 56, (workItem));
                return workItemAlt;
            }
            queryResultExtra = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "powerupsnowball", 15);
            if (queryResultExtra == 0) {
                Memory.writeInt32(workItemAux, 13);
                workItem = Memory.readInt32((Memory.readInt64(zombie, 504)) + 116);
                Memory.writeInt32(workItemAlt, 56, (workItem));
                return workItemAlt;
            }
            Memory.writeInt32(workItemAux, 0);
            workItem = 0;
            Memory.writeInt32(workItemAlt, 56, (workItem));
        }
        return workItemAlt;
    }

    static processDangerRoomLevelIntroStepVariant50(zombie, target) {
        let queryResult = 0, queryResultNext = 0, workItemEighth = 0, computedMetricSeventh = 0, computedMetricEighth = 0, computedMetricNinth = 0, computedMetricTenth = 0, computedMetricSlot11 = 0, computedMetricSlot12 = 0, computedMetricSlot13 = 0;
        let workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, computedMetricSlot14 = 0, computedMetricSlot15 = 0, randomRoll = 0, computedMetricSlot16 = 0, queryResultFifth = 0;
        let computedMetricSlot17 = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        Memory.writeInt64(zombie, 608, Memory.readInt64(zombie, 600));
        workItem = Memory.readInt64(zombie, 448);
        workItemNext = target;
        if (Memory.readInt64(zombie, 456) == workItem) {
            queryResult = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 180);
            DangerRoomLevelIntro.processFlyingFireballStepTertiary(DangerRoomLevelIntro.staticDescriptorPrimary);
            queryResultNext = Engine.executeHelperVariant767();
            workItemEighth = ((Memory.readInt32(zombie, 80)) - queryResult) - queryResultNext;
            workItemAux = workItemEighth;
        } else {
            workItemAux = Memory.readInt32((Memory.readInt64(workItem)) + 36);
        }
        DangerRoomLevelIntro.processFlyingFireballStepTertiary(DangerRoomLevelIntro.staticDescriptorSecondary);
        let queryResultAlt = Engine.executeHelperVariant767();
        let queryResultAux = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 6);
        let queryResultExtra = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), -320);
        result = queryResultExtra;
        computedMetric = Memory.readInt32(zombie, 76);
        workItemAlt = queryResultAlt;
        workItemExtra = ((workItemNext) < 15) ? (workItemNext) : 15;
        workItemSeventh = queryResultAux;
        if ((workItemNext) >= 1) {
            localDataEighth = zombie + 600;
            computedMetricSeventh = (workItemExtra + -1.0) * Math.min((115.0 / (workItemExtra + -1.0)), 30.0);
            computedMetricEighth = (((computedMetric) >= 0) ? (computedMetric) : ((computedMetric) + 1)) >> 1;
            Memory.writeFloat32(localData, ((result) + (workItemAux)));
            computedMetric = workItemAlt * 0.6;
            workItemAlt = 945986875574848801;
            workItemAux = 4022730752;
            workItemFifth = 0;
            workItemSixth = 624;
            workItemSeventh = (((workItemSeventh) >= 0) ? (workItemSeventh) : ((workItemSeventh) + 1)) >> 1;
            computedMetricNext = 2.3283064e-10;
            computedMetricAlt = 3.1415927;
            computedMetricAux = 180.0;
            computedMetricExtra = computedMetricEighth;
            computedMetricFifth = (computedMetricSeventh * -0.5) + 360.0;
            computedMetricSixth = Math.min((115.0 / (workItemExtra + -1.0)), 30.0);
            do {
                computedMetricNinth = RandomGenerator.getGlobal(computedMetricSixth * workItemFifth);
                computedMetricTenth = (((Memory.readInt64(computedMetricNinth, 4992) + 1) >> 4) * workItemAlt) >> 64;
                computedMetricSlot11 = Memory.readInt64(computedMetricNinth + (((Memory.readInt64(computedMetricNinth, 4992) + 1) - ((computedMetricTenth >> 1) * workItemSixth)) << 3));
                computedMetricSlot12 = (((Memory.readInt64(computedMetricNinth, 4992) + 397) >> 4) * workItemAlt) >> 64;
                computedMetricSlot13 = Memory.readInt64(computedMetricNinth + (((Memory.readInt64(computedMetricNinth, 4992) + 397) - ((computedMetricSlot12 >> 1) * workItemSixth)) << 3));
                workItemNinth = (computedMetricSlot11 & 2147483646) | (Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3)) & 18446744071562067968);
                Memory.writeInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3), ((((-(computedMetricSlot11 & 1)) & 2567483615) ^ computedMetricSlot13) ^ (workItemNinth >> 1)));
                Memory.writeInt64(computedMetricNinth, 4992, ((Memory.readInt64(computedMetricNinth, 4992) + 1) - ((computedMetricTenth >> 1) * workItemSixth)));
                localDataNext = 0;
                workItemTenth = ((Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))) >> 11) & 4294967295;
                workItemSlot11 = 2636928640 & ((workItemTenth ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))) << 7);
                workItemSlot12 = workItemAux & ((workItemSlot11 ^ (workItemTenth ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3)))) << 15);
                workItemSlot13 = workItemSlot12 ^ (workItemSlot11 ^ (workItemTenth ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))));
                computedMetricSlot14 = ((((workItemSlot13 ^ (workItemSlot13 >> 18)) * computedMetricNext) * 5.0) + 0.0) + -2.5;
                computedMetricSlot15 = RandomGenerator.getGlobal((computedMetricSlot14 + (computedMetricFifth + (computedMetricSixth * workItemFifth))), computedMetricSlot14, -2.5);
                randomRoll = RandomGenerator.nextInt(localDataNext, computedMetricSlot15, localDataNext);
                computedMetricSlot16 = ((computedMetricSlot14 + (computedMetricFifth + (computedMetricSixth * workItemFifth))) * computedMetricAlt) / computedMetricAux;
                queryResultFifth = Math.sin(computedMetricSlot16);
                computedMetricSlot17 = (randomRoll - (workItemSeventh)) + (computedMetric);
                queryResultSixth = Math.cos(computedMetricSlot16);
                Memory.writeFloat32(localDataFifth, computedMetricSlot16);
                Memory.writeFloat32(localDataSixth, computedMetricSlot16);
                Memory.writeFloat32(localDataAux, ((queryResultFifth * computedMetricSlot17) + computedMetricExtra));
                Memory.writeFloat32(localDataExtra, ((queryResultSixth * computedMetricSlot17) + Memory.readFloat32(localData)));
                Memory.writeFloat32(localDataNext, ((queryResultFifth * computedMetricSlot17) + computedMetricExtra));
                Memory.writeFloat32(localDataAlt, ((queryResultSixth * computedMetricSlot17) + Memory.readFloat32(localData)));
                Memory.writeFloat64(localDataSeventh, simd_splat_imm(18446744069414584320));
                result = queryResultSixth;
                workItem = Memory.readInt64(zombie, 608);
                if (workItem != Memory.readInt64(zombie, 616)) {
                    Memory.writeBlock128(workItem + 16, Memory.readBlock128(localDataFifth));
                    Memory.writeBlock128(workItem, Memory.readBlock128(localDataNext));
                    Memory.writeInt64(zombie, 608, (Memory.readInt64(zombie, 608) + 32));
                } else {
                    queryResultSeventh = Engine.executeHelperVariant476(localDataEighth, localDataNext);
                    result = queryResultSeventh;
                }
                workItemFifth = (workItemFifth) + 1;
            } while (workItemFifth < (workItemExtra));
        }
        return result;
    }

    static processDangerRoomLevelIntroStepVariant51(zombie) {
        let entityWeakRef = 0;
        WeakRef.initEmpty(zombie + 8);
        Memory.writeInt32(zombie, 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.assign((zombie + 8), entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static processDangerRoomLevelIntroStepVariant52(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = zombie;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4) + 1;
        workItemAlt = zombie;
        workItemAux = Memory.readInt64(zombie);
        workItemExtra = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 4) + 1) >> 60) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemAux;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 4) <= (576460752303423486)) {
                        workItemEighth = ((workItemNext >> 3) < workItem) ? workItem : (workItemNext >> 3);
                        if (workItemEighth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                        if ((workItemEighth >> 60) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemEighth = 1152921504606846975;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 4);
                result = allocatedBuffer;
                workItemSixth = allocatedBuffer;
            }
            Memory.writeBlock128((workItemSixth + (workItemSeventh << 4)), Memory.readBlock128(target));
            workItemFifth = workItemSixth + (workItemEighth << 4);
            workItemSeventh = (workItemSixth + (workItemSeventh << 4)) + 16;
            if (workItemExtra >= 1) {
                queryResultNext = Memory.copy(workItemSixth, workItemAux, workItemExtra);
                result = queryResultNext;
            }
            Memory.writeInt64(zombie, workItemSixth);
            Memory.writeInt64(zombie, 8, workItemSeventh);
            Memory.writeInt64(zombie, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processDangerRoomLevelIntroStepVariant53(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = zombie;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemAlt = zombie;
        workItemAux = Memory.readInt64(zombie);
        workItemExtra = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 3) + 1) >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemAux;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemEighth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemEighth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                        if ((workItemEighth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemEighth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 3);
                result = allocatedBuffer;
                workItemSixth = allocatedBuffer;
            }
            Memory.writeInt64((workItemSixth + (workItemSeventh << 3)), Memory.readInt64(target));
            workItemFifth = workItemSixth + (workItemEighth << 3);
            workItemSeventh = (workItemSixth + (workItemSeventh << 3)) + 8;
            if (workItemExtra >= 1) {
                queryResultNext = Memory.copy(workItemSixth, workItemAux, workItemExtra);
                result = queryResultNext;
            }
            Memory.writeInt64(zombie, workItemSixth);
            Memory.writeInt64(zombie, 8, workItemSeventh);
            Memory.writeInt64(zombie, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processDangerRoomLevelIntroStepVariant54(zombie, target) {
        let entityWeakRef = 0;
        let result = 0;
        WeakRef.initEmpty(entityWeakRef);
        let queryResult = WeakRef.copyAssign(entityWeakRef, target);
        let queryResultNext = Engine.executeHelperVariant484(queryResult, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultAlt = Engine.executeHelperVariant483(zombie, queryResultNext);
        result = queryResultAlt;
        return (result) & 1;
    }

    static processDangerRoomLevelIntroStepVariant55(zombie) {
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0;
        Engine.executeHelperVariant704(zombie);
        Memory.writeInt64(zombie, PVZ2UIDialog.ClassDescriptor);
        Memory.writeInt64(zombie, 184, (PVZ2UIDialog.ClassDescriptor + 808));
        Engine.executeHelperVariant772(zombie + 196);
        Engine.executeHelperVariant772(zombie + 212);
        Memory.writeInt64(zombie, 288, 0);
        Memory.writeInt64(zombie, 456, 0);
        Memory.writeInt64(zombie, 464, 0);
        Memory.writeInt64(zombie, 344, 0);
        Memory.writeInt64(zombie, 352, 0);
        Memory.writeInt64(zombie, 328, 0);
        Memory.writeInt64(zombie, 336, 0);
        Memory.writeInt64(zombie, 312, 0);
        Memory.writeInt64(zombie, 320, 0);
        Memory.writeInt64((zombie + 428), 0);
        Memory.writeInt64((zombie + 420), 0);
        Memory.writeInt64((zombie + 412), 0);
        Memory.writeInt64((zombie + 404), 0);
        Memory.writeInt64((zombie + 396), 0);
        Memory.writeInt64((zombie + 388), 0);
        Engine.executeHelperVariant772(zombie + 472);
        let queryResult = StandardLevelIntro.processStandardLevelIntroStepVariant35();
        Memory.writeBlock128((zombie + 488), Memory.readBlock128(((queryResult & 1) != 0) ? DangerRoomLevelIntro.staticDescriptorPrimary : DangerRoomLevelIntro.staticDescriptorSecondary));
        let computedMetricAlt = Memory.readBlock128((((queryResult & 1) != 0) ? DangerRoomLevelIntro.staticDescriptorPrimary : DangerRoomLevelIntro.staticDescriptorSecondary) + 32);
        Memory.writeBlock128((zombie + 488) + 32, computedMetricAlt);
        let computedMetricAux = Memory.readBlock128((((queryResult & 1) != 0) ? DangerRoomLevelIntro.staticDescriptorPrimary : DangerRoomLevelIntro.staticDescriptorSecondary) + 16);
        Memory.writeBlock128((zombie + 488) + 16, computedMetricAux);
        let queryResultNext = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readInt32(zombie, 488));
        Memory.writeInt32(zombie, 488, queryResultNext);
        let queryResultAlt = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readInt32(zombie, 492));
        Memory.writeInt32(zombie, 492, queryResultAlt);
        let queryResultAux = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readInt32(zombie, 496));
        Memory.writeInt32(zombie, 496, queryResultAux);
        let queryResultExtra = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readInt32(zombie, 504));
        Memory.writeInt32(zombie, 504, queryResultExtra);
        let queryResultFifth = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readInt32(zombie, 508));
        Memory.writeInt32(zombie, 508, queryResultFifth);
        let queryResultSixth = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readInt32(zombie, 512));
        Memory.writeInt32(zombie, 512, queryResultSixth);
        let queryResultSeventh = Engine.executeHelperVariant159(Memory.readInt64(EngineGlobals.staticSlot59));
        Engine.executeHelperVariant776(localData, 1);
        Memory.writeInt64(zombie, 520, queryResultSeventh);
        Memory.writeBlock128((zombie + 212), Memory.readBlock128(localData));
        let queryResultEighth = Engine.executeHelperVariant159(Memory.readInt64(EngineGlobals.staticSlot93));
        Memory.writeInt64(zombie, 528, queryResultEighth);
        Memory.writeBlock128((zombie + 196), Memory.readBlock128(EngineGlobals.staticSlot115));
        Memory.writeUint8(zombie, 228, 1);
        Memory.writeInt64(zombie, 304, 0);
        Memory.writeInt32(zombie, 360, 0);
        Memory.writeInt64(zombie, 240, 0);
        Memory.writeInt64(zombie, 248, 0);
        Memory.writeInt32(zombie, 368, 1000);
        Memory.writeUint16(zombie, 384, 0);
        let queryResultNinth = Engine.executeHelperVariant54(DangerRoomLevelIntro.staticDescriptorTertiary);
        Memory.writeInt32(zombie, 376, 0);
        Memory.writeUint8(zombie, 440, 0);
        Memory.writeInt64(zombie, 448, 0);
        Memory.writeInt32(zombie, 380, (Memory.readInt32(queryResultNinth, 76)));
        let queryResultTenth = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 10);
        Memory.writeInt32(zombie, 436, (queryResultTenth + (Memory.readInt32(zombie, 504))));
        computedMetric = simd_scvtf(Memory.readFloat32(zombie, 508));
        computedMetricNext = simd_scvtf(Memory.readFloat32(zombie, 512));
        Memory.writeFloat32(zombie, 364, computedMetric);
        Memory.writeFloat32(zombie, 360, computedMetricNext);
        Memory.writeInt32(zombie, 372, 0);
        let allocatedBuffer = Memory.allocate(216);
        StandardLevelIntro.processStandardLevelIntroStepFourth(allocatedBuffer);
        Memory.writeInt64(zombie, 232, allocatedBuffer);
        Memory.writeInt32(allocatedBuffer, 96, 2);
        let computedMetricExtra = zombie.handleVirtualGameObjectStepFourth(allocatedBuffer);
        return computedMetricExtra;
    }

    static processDangerRoomLevelIntroStepVariant56(zombie, target, options) {
        let workItemAux = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0;
        let queryResult = StandardLevelIntro.processStandardLevelIntroStepVariant20(zombie, workItemAux);
        Engine.executeHelperVariant171(Memory.readInt64(zombie, 232), target);
        localData = 0;
        StandardLevelIntro.processStandardLevelIntroStepSixth(Memory.readInt64(zombie, 232), queryResult, computedMetric, options);
        result = localData;
        workItemNext = workItemAux;
        workItemAlt = queryResult;
        if (computedMetric != result) {
            if (result == 0) {
                if (((workItemNext) & 1) != 0) {
                Memory.writeInt64(zombie, 240, workItemAlt);
                }
                Memory.writeUint8(zombie, 228, 1);
                return workItemAlt;
            }
            workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            FunctionPointer.invoke(workItem)(result);
            if (((workItemNext) & 1) != 0) {
            Memory.writeInt64(zombie, 240, workItemAlt);
            }
            Memory.writeUint8(zombie, 228, 1);
            return workItemAlt;
        }
        workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
        FunctionPointer.invoke(workItem)(result);
        if (((workItemNext) & 1) != 0) {
            Memory.writeInt64(zombie, 240, workItemAlt);
        }
        Memory.writeUint8(zombie, 228, 1);
        return workItemAlt;
    }

    static processDangerRoomLevelIntroStepVariant57(zombie, target) {
        let computedMetric = zombie.handleVirtualGameObjectStepFourth();
        Memory.writeInt64(zombie, 304, target);
        Memory.writeUint8(zombie, 228, 1);
        return computedMetric;
    }

    static getStaticClass() {
        if (!SeedBankProperties._cachedRtClass) {
            SeedBankProperties._cachedRtClass = RtClass.create("SeedBankProperties", StandardLevelIntro.getStaticClass());
            SeedBankProperties.registerReflection();
        }
        return SeedBankProperties._cachedRtClass;
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(DangerRoomLevelIntro.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(DangerRoomLevelIntro.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(DangerRoomLevelIntro.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3104, rtClassNext);
                rtClassAlt = LevelModuleProperties.getStaticClass();
                rtClassNext.initializeRtClass("SeedBankProperties", rtClassAlt, SeedBankProperties.createInstance);
                PresetPlantCostumeEntry.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3104);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ConveyorSeedBankProperties", workItem, ConveyorSeedBankProperties.createInstance);
            ConveyorDropDelayCondition.registerReflection();
            result = Memory.readInt64(DangerRoomLevelIntro.staticDescriptorPrimary);
        }
        return result;
    }

    static processDangerRoomLevelIntroStepVariant58() {
        let queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let queryResult = Engine.executeHelperVariant64();
        let queryResultNext = SeedBankModule.processSeedBankModuleStepVariant11(Memory.readInt32(queryResult, 308));
        workItem = queryResultNext;
        if (workItem != 0) {
            result = Memory.readInt64(DangerRoomLevelIntro.staticDescriptorPrimary);
            if (result == 0) {
                Memory.allocate(232);
                Engine.executeHelperVariant309();
                result = Memory.readInt64(workItemNext, 4008);
            }
            result.destroyAndFree();
            queryResultAlt = SeedBankModule.processSeedBankModuleStepVariant9();
            return (queryResultAlt < (workItem)) ? queryResultAlt : (workItem);
        }
        return SeedBankModule.processSeedBankModuleStepTertiary(Memory.readInt64((Memory.readInt64(engine.app)) + 2992));
    }

    static processDangerRoomLevelIntroStepVariant59() {
        let queryResult = Engine.executeHelperVariant64();
        let queryResultNext = SeedBankModule.processSeedBankModuleStepVariant11(Memory.readInt32(queryResult, 308));
        return queryResultNext == 0;
    }

    static processConveyorSeedBankPropertiesStep(zombie, target, outResult) {
        let queryResult = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, shouldJumpThird = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, allocatedBuffer = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, computedMetric = 0, computedMetricNext = 0;
        result = zombie;
        workItemAux = target;
        workItemFifth = zombie + 16;
        workItemSixth = Memory.readInt64(zombie, 8);
        workItemEighth = outResult;
        stepGuardThird: {
            stepGuard: {
                stepGuardSecond: {
                    if (Memory.readInt64(result, 8) != (result + 16)) {
                        repeatStep4: while (true) {
                            if ((workItemSixth.velocityX) == (workItemAux)) break stepGuard;
                            workItemExtra = Memory.readInt64(workItemSixth, 8);
                            shouldJumpFirst = false;
                            if (workItemExtra != 0) {
                                do {
                                    workItem = workItemExtra;
                                    workItemExtra = Memory.readInt64(workItemExtra);
                                    workItemSixth = workItem;
                                } while (workItemSixth != 0);
                                shouldJumpFirst = true;
                            }
                            enterBranchSecond = Boolean(shouldJumpFirst);
                            if (!enterBranchSecond) {
                                workItemExtra = workItemSixth + 16;
                                workItemSeventh = Memory.readInt64(workItemSixth, 16);
                            }
                            shouldJumpThird = false;
                            if (enterBranchSecond || (Memory.readInt64(Memory.readInt64(workItemExtra)) != workItemSixth)) {
                                if (!enterBranchSecond) {
                                    do {
                                        workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemExtra) + 16)) != Memory.readInt64(workItemExtra);
                                        workItemAlt = workItemExtra;
                                        workItemExtra = Memory.readInt64(workItemExtra) + 16;
                                        workItemSixth = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                                    } while (workItemNext);
                                }
                                if (workItemSixth != workItemFifth) {
                                    shouldJumpThird = true;
                                }
                                if (!shouldJumpThird) {
                                    break stepGuardSecond;
                                }
                            }
                            if (shouldJumpThird) {
                                continue repeatStep4;
                            }
                            workItemSixth = workItemSeventh;
                            if (workItemSixth != workItemFifth) {
                                continue repeatStep4;
                            }
                            break;
                        }
                    }
                }
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeInt64(outResult, 16, 0);
                Memory.writeInt64(outResult, 0);
                if (((Memory.readUint8(DangerRoomLevelIntro.staticDescriptorPrimary)) & 1) == 0) {
                    Memory.writeInt64(outResult, 16, Memory.readInt64(DangerRoomLevelIntro.staticDescriptorPrimary + 16));
                    Memory.writeBlock128(outResult, Memory.readBlock128(DangerRoomLevelIntro.staticDescriptorPrimary));
                } else {
                    workItemExtra = DangerRoomLevelIntro.staticDescriptorPrimary;
                    computedMetric = Memory.readInt64(DangerRoomLevelIntro.staticDescriptorPrimary + 8);
                    if ((Memory.readInt64(workItemExtra, 8)) >= -16) break stepGuardThird;
                    computedMetricNext = Memory.readInt64(workItemExtra, 16);
                    if (computedMetric < 23) {
                        Memory.writeUint8(outResult, (computedMetric << 1));
                        workItemEighth = outResult + 1;
                        if (computedMetric != 0) {
                            queryResult = Memory.copy(workItemEighth, computedMetricNext, computedMetric);
                            result = queryResult;
                            Memory.writeUint8(workItemEighth + computedMetric, 0);
                            return result;
                        }
                        Memory.writeUint8(workItemEighth + computedMetric, 0);
                        return result;
                    }
                    allocatedBuffer = Memory.allocate((computedMetric + 16) & 18446744073709551600);
                    Memory.writeInt64(outResult, 8, computedMetric);
                    Memory.writeInt64(outResult, 16, allocatedBuffer);
                    Memory.writeInt64(outResult, (((computedMetric + 16) & 18446744073709551600) | 1));
                    workItemEighth = allocatedBuffer;
                    queryResult = Memory.copy(workItemEighth, computedMetricNext, computedMetric);
                    result = queryResult;
                    Memory.writeUint8(workItemEighth + computedMetric, 0);
                }
                return result;
            }
            Memory.writeInt64(outResult, 8, 0);
            Memory.writeInt64(outResult, 16, 0);
            Memory.writeInt64(outResult, 0);
            workItemExtra = workItemSixth + 32;
            if (((Memory.readUint8(workItemExtra)) & 1) == 0) {
                Memory.writeInt64(outResult, 16, Memory.readInt64(workItemExtra, 16));
                Memory.writeBlock128(outResult, Memory.readBlock128(workItemExtra));
            } else {
                computedMetric = workItemSixth.gridCol;
                if (computedMetric >= -16) break stepGuardThird;
                computedMetricNext = workItemSixth.prevPositionX;
                if (computedMetric < 23) {
                    Memory.writeUint8(outResult, (computedMetric << 1));
                    workItemEighth = outResult + 1;
                    if (computedMetric != 0) {
                        queryResult = Memory.copy(workItemEighth, computedMetricNext, computedMetric);
                        result = queryResult;
                        Memory.writeUint8(workItemEighth + computedMetric, 0);
                        return result;
                    }
                    Memory.writeUint8(workItemEighth + computedMetric, 0);
                    return result;
                }
                allocatedBuffer = Memory.allocate((computedMetric + 16) & 18446744073709551600);
                Memory.writeInt64(outResult, 8, computedMetric);
                Memory.writeInt64(outResult, 16, allocatedBuffer);
                Memory.writeInt64(outResult, (((computedMetric + 16) & 18446744073709551600) | 1));
                workItemEighth = allocatedBuffer;
                queryResult = Memory.copy(workItemEighth, computedMetricNext, computedMetric);
                result = queryResult;
                Memory.writeUint8(workItemEighth + computedMetric, 0);
                return result;
            }
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    static processDangerRoomLevelIntroStepVariant60(target) {
        let result = 0, resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(target);
        let queryResult = Engine.executeHelperVariant403(resolvedEntity, -1, -1, 0);
        result = Memory.readInt32(queryResult, 280);
        return result;
    }

    static processBoardStepVariant116(zombie) {
        let queryResultAux = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0;
        result = zombie;
        computedMetric = zombie.prevPositionX;
        computedMetricNext = zombie.velocityX;
        if (result.velocityX == result.prevPositionX) {
            return result;
        }
        workItem = 0;
        do {
            if ((Memory.readUint8((computedMetric + (workItem << 7)) + 49)) != 0) {
                queryResult = ObjectIdManager.getInstance();
                queryResultAux = ObjectIdManager.getTable(queryResult, (Memory.readInt32(computedMetric + (workItem << 7))));
                Engine.executeHelperVariant740(localData, queryResultAux, (queryResultAux + 248));
                do {
                    queryResultNext = Engine.executeHelperVariant743(localData);
                    shouldJumpFirst = false;
                    if ((queryResultNext & 1) != 0) {
                        RtObjectIdMgr.getInstance(localData, entityWeakRef);
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                        WeakRef.clear(entityWeakRef);
                        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                        if (resolvedEntity != 0) {
                            Board.attachEffectToEntity(resolvedEntity);
                        }
                        WeakRef.clear(entityWeakRefNext);
                        Engine.executeHelperVariant742(localData);
                        shouldJumpFirst = true;
                    }
                } while (shouldJumpFirst);
                queryResultAlt = Engine.executeHelperVariant741(localData);
                result = queryResultAlt;
                computedMetric = zombie.prevPositionX;
                computedMetricNext = zombie.velocityX;
            }
            workItem = workItem + 1;
        } while (((computedMetricNext - computedMetric) >> 7) > workItem);
        return result;
    }

    static processBoardStepVariant117(zombie) {
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false;
        let queryResult = 0, queryResultNext = 0, workItem = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, computedMetric = 0, workItemNext = 0, computedMetricNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        result = zombie;
        computedMetric = zombie.prevPositionX;
        if (result.velocityX != result.prevPositionX) {
            workItemAux = 0;
            workItemExtra = 0;
            do {
                queryResult = ObjectIdManager.getInstance();
                ObjectIdManager.getTable(queryResult, (Memory.readInt32(computedMetric + workItemAux)));
                queryResultNext = Board.processBoardStepVariant147();
                result = queryResultNext;
                computedMetric = zombie.prevPositionX;
                workItemAux = workItemAux + 128;
                workItemExtra = workItemExtra + 1;
            } while (((zombie.velocityX - computedMetric) >> 7) > workItemExtra);
        }
        computedMetric = Memory.readInt32(zombie, 168);
        shouldJumpSecond = false;
        shouldJumpFifth = false;
        enterBranchSixth = false;
        while (true) {
            if (enterBranchSixth || (computedMetric >= 142)) {
                enterBranchSeventh = Boolean(enterBranchSixth);
                if (!enterBranchSeventh) {
                    workItemAlt = 142;
                    shouldJumpFirst = false;
                    shouldJumpFourth = false;
                }
                do {
                    skipSectionEighth = Boolean(enterBranchSeventh);
                    if (!skipSectionEighth) {
                        workItemNext = Memory.readInt64(zombie, 104);
                    }
                    if (!skipSectionEighth) {
                        computedMetricNext = zombie.facingDirection;
                    }
                    if (!skipSectionEighth) {
                        if (workItemNext == computedMetricNext) {
                            shouldJumpFourth = true;
                            break;
                        }
                    }
                    do {
                        shouldJumpStep10 = false;
                        if (!skipSectionEighth) {
                            shouldJumpStep9 = false;
                            if ((Memory.readInt32(computedMetricNext)) != (workItemAlt)) {
                                computedMetricNext = computedMetricNext + 4;
                                if (workItemNext != computedMetricNext) {
                                    shouldJumpStep9 = true;
                                }
                            }
                            if (shouldJumpStep9) {
                                shouldJumpStep10 = true;
                            }
                        }
                    } while (shouldJumpStep10);
                    if (!skipSectionEighth) {
                        if (workItemNext == computedMetricNext) {
                            shouldJumpFirst = true;
                            break;
                        }
                    }
                    skipSectionEighth = false;
                    enterBranchSixth = false;
                    workItem = (workItemAlt) < (computedMetric);
                    workItemAlt = (workItemAlt) + 1;
                } while (workItem);
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                }
            }
            if (!shouldJumpFifth) {
                enterBranchThird = Boolean(shouldJumpSecond);
                if (!enterBranchThird) {
                    return result;
                }
            }
            if (enterBranchThird || (workItemNext == workItemNext)) {
                queryResultAlt = ObjectIdManager.getInstance();
                ObjectIdManager.getTable(queryResultAlt, (workItemAlt));
                queryResultAux = Board.processBoardStepVariant147();
                result = queryResultAux;
                computedMetric = Memory.readInt32(zombie, 168);
            }
            enterBranchSixth = true; continue;
            break;
        }
    }

    static processBoardStepVariant118(zombie) {
        let queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, isMatch = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, allocatedBuffer = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, computedMetric = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, entityWeakRefNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        result = zombie;
        computedMetric = zombie.prevPositionX;
        if (result.velocityX == result.prevPositionX) {
            return result;
        }
        workItemAux = entityWeakRef | 1;
        workItemSeventh = 0;
        shouldJumpSixth = false;
        stepGuardSecond: {
            shouldJumpFifth = false;
            do {
                workItemAlt = computedMetric + (workItemSeventh << 7);
                shouldJumpFourth = false;
                if ((Memory.readUint8(workItemAlt, 49)) != 0) {
                    queryResult = ObjectIdManager.getInstance();
                    queryResultSlot11 = ObjectIdManager.getTable(queryResult, (Memory.readInt32(workItemAlt)));
                    result = queryResultSlot11;
                    shouldJumpThird = false;
                    if ((Memory.readInt32(result, 128)) != 0) {
                        localDataAlt = 0;
                        localDataAux = 0;
                        localDataExtra = 0;
                        queryResultNext = ObjectIdManager.getInstance();
                        queryResultSlot12 = ObjectIdManager.getTable(queryResultNext, (Memory.readInt32(workItemAlt)));
                        Engine.executeHelperVariant740(localDataFifth, queryResultSlot12, (queryResultSlot12 + 248));
                        do {
                            queryResultAlt = Engine.executeHelperVariant743(localDataFifth);
                            shouldJumpSecond = false;
                            shouldJumpEighth = false;
                            if ((queryResultAlt & 1) != 0) {
                                queryResultAux = ObjectIdManager.getInstance();
                                RtObjectIdMgr.getInstance(localDataFifth, entityWeakRefNext);
                                ObjectIdManager.lookupHandle(queryResultAux, entityWeakRefNext, entityWeakRef);
                                isMatch = WeakRef.isNull(entityWeakRef);
                                workItemExtra = queryResultAux;
                                stepGuard: {
                                    if ((isMatch & 1) == 0) {
                                        queryResultExtra = WeakRef.getTableId(entityWeakRef);
                                        queryResultSlot13 = ObjectIdManager.getTable(workItemExtra, queryResultExtra);
                                        result = queryResultSlot13;
                                        if (result != 0) {
                                            queryResultSlot14 = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                                            workItemExtra = queryResultSlot14;
                                            break stepGuard;
                                        }
                                    }
                                    workItemExtra = 0;
                                }
                                WeakRef.clear(entityWeakRef);
                                WeakRef.clear(entityWeakRefNext);
                                if (workItemExtra != 0) {
                                    queryResultFifth = workItemExtra.getRtClass();
                                    workItemFifth = Memory.readInt64(queryResultFifth, 8);
                                } else {
                                    workItemFifth = "##NULLPTR##";
                                }
                                entityWeakRef = 0;
                                localData = 0;
                                localDataNext = 0;
                                queryResultSixth = StringUtils.byteLength(workItemFifth);
                                workItemExtra = queryResultSixth;
                                if (workItemExtra >= -16) break stepGuardSecond;
                                shouldJumpFirst = false;
                                if (workItemExtra < 23) {
                                    entityWeakRef = workItemExtra << 1;
                                    workItemSixth = workItemAux;
                                    if (workItemExtra != 0) {
                                        shouldJumpFirst = true;
                                    }
                                } else {
                                    allocatedBuffer = Memory.allocate((workItemExtra + 16) & 18446744073709551600);
                                    entityWeakRef = ((workItemExtra + 16) & 18446744073709551600) | 1;
                                    workItemSixth = allocatedBuffer;
                                    Memory.copy(workItemSixth, workItemFifth, workItemExtra);
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                                shouldJumpSeventh = false;
                                if (!shouldJumpSecond) {
                                    Memory.writeUint8(workItemSixth + workItemExtra, 0);
                                    if ((((localDataAlt & 1) == 0) ? (localDataAlt >> 1) : localDataAux) != 0) {
                                        Engine.executeHelperVariant69(localDataAlt, ", ", 2);
                                    }
                                    Engine.executeHelperVariant69(localDataAlt, (((entityWeakRef & 1) == 0) ? workItemAux : localDataNext), (((entityWeakRef & 1) == 0) ? (entityWeakRef >> 1) : localData));
                                    Engine.executeHelperVariant742(localDataFifth);
                                    shouldJumpSeventh = true;
                                }
                                if (shouldJumpSeventh) {
                                    shouldJumpEighth = true;
                                }
                            }
                        } while (shouldJumpEighth);
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            Engine.executeHelperVariant741(localDataFifth);
                            queryResultSeventh = ObjectIdManager.getInstance();
                            ObjectIdManager.getTable(queryResultSeventh, (Memory.readInt32(workItemAlt)));
                            workItem = computedMetric + (workItemSeventh << 7);
                            workItemNext = (computedMetric + (workItemSeventh << 7)) + 24;
                            if (((workItem.positionX) & 1) == 0) {
                            }
                            Engine.executeHelperVariant725("PVZDB::VerifyGameObjectTablesAreEmpty failed! There are %d object(s) (%s) remaining in table %d (%s)!", localDataFifth);
                            queryResultEighth = Engine.executeHelperVariant848(localDataFifth);
                            result = queryResultEighth;
                            if ((localDataFifth & 1) != 0) {
                                queryResultNinth = Memory.release(localDataSixth);
                                result = queryResultNinth;
                            }
                            if ((localDataAlt & 1) != 0) {
                                queryResultTenth = Memory.release(localDataExtra);
                                result = queryResultTenth;
                            }
                        }
                    }
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                    break;
                }
                workItemSeventh = workItemSeventh + 1;
                computedMetric = zombie.prevPositionX;
            } while (((zombie.velocityX - computedMetric) >> 7) > workItemSeventh);
            if (shouldJumpFifth) {
                shouldJumpSixth = true;
            }
            if (!shouldJumpSixth) {
                return result;
            }
        }
        RuntimeError.throwLengthError(entityWeakRef);
    }

    static processDangerRoomLevelIntroStepVariant61(zombie, target) {
        Memory.writeBlock128((zombie + 388), Memory.readBlock128(target + 20));
        Memory.writeBlock128((zombie + 376), Memory.readBlock128(target + 8));
        Memory.writeInt64(zombie, 408, target.gridCol);
        return;
    }

    static processDangerRoomLevelIntroStepVariant62(zombie, outResult) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, computedMetric = 0;
        let result = 0, typeDirectory = 0, workItem = 0;
        let localData = 0, localDataNext = 0;
        typeDirectory = zombie;
        if (((Memory.readUint8(typeDirectory, 449)) & 1) == 0) {
            WeakRef.initEmpty(outResult);
            queryResult = WeakRef.copyAssign(outResult, (zombie + 416));
            result = queryResult;
        } else {
            typeDirectory = Memory.readInt64(DangerRoomLevelIntro.staticDescriptorPrimary);
            if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
            localData = 0;
            localDataNext = 0;
            localData = 16;
            queryResultNext = Engine.executeHelperVariant28((typeDirectory + 8), computedMetric);
            workItem = queryResultNext;
            if ((typeDirectory + 16) != workItem) {
                WeakRef.initEmpty(outResult);
                queryResultAlt = WeakRef.copyAssign(outResult, (workItem + 56));
                result = queryResultAlt;
            } else {
                queryResultAux = WeakRef.initEmpty(outResult);
                result = queryResultAux;
            }
            if ((localData & 1) != 0) {
                queryResultExtra = Memory.release(localDataNext);
                result = queryResultExtra;
            }
        }
        return result;
    }

    static processBoardStepVariant121(zombie, target) {
        let workItem = 0, workItemNext = 0;
        let computedMetric = ((Memory.readInt64(zombie, 368) - Memory.readInt64(zombie, 360)) >> 3) * 12297829382473034411;
        workItem = Memory.readInt64(zombie, 360);
        workItemNext = target;
        if (computedMetric > workItemNext) {
            return Memory.readInt32((workItem + (workItemNext * 24)) + 4);
        }
        return 0;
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
                DangerRoomLevelIntro.processEightiesStageStep(localDataNext);
            }
            if (!skipSectionFifth) {
                if (localDataNext != target) {
                    workItemNext = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                    StringUtils.assign(localDataNext, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemNext);
                }
            }
            if (!skipSectionFifth) {
                DangerRoomLevelIntro.processEightiesStageStepSeventh(localDataNext);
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
                    DangerRoomLevelIntro.processEightiesStageStepFourth(result, localDataNext);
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
                    DangerRoomLevelIntro.processEightiesStageStepVariant10((zombie + 568), localDataNext);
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

    static processDangerRoomLevelIntroStepVariant63(zombie, target, context) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false;
        let workItem = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetric = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        workItemNext = Memory.readInt64(zombie, 568);
        workItemAlt = Memory.readInt64(zombie, 576) - Memory.readInt64(zombie, 568);
        shouldJumpThird = false;
        if ((Memory.readInt64(zombie, 576) - workItemNext) != 0) {
            workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            workItemAux = 0;
            workItemExtra = (((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
            computedMetric = (workItemAlt >> 3) * 5675921253449092805;
            workItemFifth = workItem;
            workItemSixth = workItemNext + 16;
            shouldJumpSecond = false;
            do {
                workItemNext = Memory.readUint8(workItemSixth - 16);
                if ((workItemNext & 1) == 0) {
                    result = workItemSixth - 15;
                    workItemSeventh = workItemNext >> 1;
                } else {
                    result = Memory.readInt64(workItemSixth);
                    workItemSeventh = Memory.readInt64(workItemSixth - 8);
                }
                shouldJumpFirst = false;
                stepGuard: {
                    if (((workItemFifth < workItemSeventh) ? workItemFifth : workItemSeventh) != 0) {
                        queryResult = Memory.compare(result, workItemExtra);
                        if (queryResult != 0) break stepGuard;
                    }
                    if (workItemSeventh == workItemFifth) {
                        shouldJumpFirst = true;
                    }
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                    break;
                }
                workItemAux = workItemAux + 1;
                workItemSixth = workItemSixth + 104;
            } while (computedMetric > workItemAux);
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
        }
        enterBranchFourth = Boolean(shouldJumpThird);
        do {
            if (!enterBranchFourth) {
                return Engine.executeHelperVariant557(zombie, target, context);
            }
        } while (((workItemAux) & BitUtils.bitMask(31)) != 0);
        return Engine.executeHelperVariant556(zombie, (workItemAux), context);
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
                DangerRoomLevelIntro.processEightiesStageStepFourth((result + (computedMetricExtra * 104)), target);
                computedMetricFifth = computedMetricFifth + 104;
                workItemNext = computedMetricFifth + 104;
                workItemAlt = Memory.readInt64(zombie, 8);
                computedMetricExtra = Memory.readInt64(zombie);
                if (workItemAlt != computedMetricExtra) {
                    computedMetricAlt = computedMetricSeventh;
                    do {
                        DangerRoomLevelIntro.processEightiesStageStepFourth((computedMetricAlt - 104), (workItemAlt - 104));
                        computedMetricSeventh = computedMetricSeventh - 104;
                        computedMetricAlt = computedMetricSeventh - 104;
                        workItemAlt = workItemAlt - 104;
                    } while (computedMetricExtra != workItemAlt);
                    workItemNext = computedMetricFifth;
                    Memory.writeInt64(zombie, computedMetricAlt);
                    Memory.writeInt64(zombie, 8, workItemNext);
                    Memory.writeInt64(zombie, 16, Memory.readInt64(workItemAux));
                    Memory.writeInt64(workItemAux, Memory.readInt64(zombie, 16));
                    queryResult = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant64(computedMetric);
                    return queryResult;
                }
                computedMetricAlt = computedMetricSeventh;
                Memory.writeInt64(zombie, computedMetricAlt);
                Memory.writeInt64(zombie, 8, workItemNext);
                Memory.writeInt64(zombie, 16, Memory.readInt64(workItemAux));
                Memory.writeInt64(workItemAux, Memory.readInt64(zombie, 16));
                queryResult = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant64(computedMetric);
                return queryResult;
            }
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processDangerRoomLevelIntroStepVariant65(zombie, target, context) {
        let queryResultAlt = 0, queryResultAux = 0, computedMetric = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, queryResultNext = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        localDataAlt = 0;
        localDataNext = 0;
        localData = 0;
        Engine.executeHelperVariant82(computedMetric + 56);
        localDataSixth = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        localDataAux = 0;
        Memory.writeBlock128((computedMetric + 56), Memory.readBlock128(target));
        Memory.writeBlock128((computedMetric + 56) + 16, Memory.readBlock128(target + 16));
        Memory.writeInt64((computedMetric + 56) + 32, target.positionZ);
        Memory.writeBlock128(localDataAlt, Memory.readBlock128(context));
        result = Memory.readInt64(zombie, 624);
        shouldJumpFirst = false;
        if (result != Memory.readInt64(zombie, 632)) {
            queryResultAlt = Engine.executeHelperVariant594(result, computedMetric);
            Memory.writeInt64(zombie, 624, (Memory.readInt64(zombie, 624) + 168));
            result = queryResultAlt;
            if ((localDataFifth & 1) == 0) {
                shouldJumpFirst = true;
            }
        } else {
            queryResultAux = Engine.executeHelperVariant598((zombie + 616), computedMetric);
            result = queryResultAux;
            if ((localDataFifth & 1) == 0) {
                if ((localDataAux & 1) != 0) {
                    queryResult = Memory.release(localDataExtra);
                    result = queryResult;
                    if ((localData & 1) != 0) {
                        queryResultNext = Memory.release(localDataNext);
                        return queryResultNext;
                    }
                    return result;
                }
                if ((localData & 1) != 0) {
                    queryResultNext = Memory.release(localDataNext);
                    result = queryResultNext;
                }
                return result;
            }
        }
        let queryResultExtra = Memory.release(localDataSixth);
        result = queryResultExtra;
        if ((localDataAux & 1) == 0) {
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
            }
            return result;
        }
        queryResult = Memory.release(localDataExtra);
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            return queryResultNext;
        }
        return result;
    }

    static processDangerRoomLevelIntroStepVariant66(zombie, target) {
        let result = 0, workItem = 0;
        Memory.writeInt32(zombie, 596, target);
        result = Memory.readInt64(zombie, 584);
        workItem = target;
        if (result != 0) {
            return Engine.executeHelperVariant837(result, ((((workItem) + 1) >= 3) ? 1 : ((workItem) + 1)));
        }
        return result;
    }

    static processDangerRoomLevelIntroStepVariant67(zombie) {
        Engine.executeHelperVariant853(zombie);
        Memory.writeInt64(zombie, PVZ2UIScrollingWidget.ClassDescriptor);
        Memory.writeInt64(zombie, 184, (PVZ2UIScrollingWidget.ClassDescriptor + 776));
        return Engine.executeHelperVariant82(zombie + 488);
    }

    static processDangerRoomLevelIntroStepVariant68() {
        let queryResult = Engine.executeHelperVariant212();
        return Engine.executeHelperVariant565(queryResult, DangerRoomLevelIntro.staticDescriptorPrimary);
    }

    static getStaticClassVariant3() {
        if (!DangerRoomModule._cachedRtClass) {
            DangerRoomModule._cachedRtClass = RtClass.create("DangerRoomModule", StandardLevelIntro.getStaticClass());
            DangerRoomModule.registerReflection();
        }
        return DangerRoomModule._cachedRtClass;
    }

    static processDangerRoomLevelIntroStepVariant69(outResult) {
        let allocatedBuffer = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        workItem = Memory.readInt64(DangerRoomLevelIntro.staticDescriptorPrimary);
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
        let queryResult = WeakRef.fromObject();
        let queryResultNext = Engine.executeHelperVariant730(queryResult, "D");
        localData = queryResultNext;
        let queryResultAlt = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAlt, queryResultNext);
        let queryResultAux = WeakRef.fromObject();
        let queryResultExtra = WeakRef.equals(queryResultAux, queryResultNext);
        localDataNext = queryResultExtra;
        Engine.executeHelperVariant525(workItem, 10, computedMetric, entityWeakRef);
        let queryResultFifth = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultFifth, localData);
        localDataNext = DangerRoomLevelIntro.staticDescriptorSecondary;
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResultSixth = WeakRef.clear(entityWeakRef);
        return queryResultSixth;
    }

    static processDangerRoomLevelIntroStepVariant70(outResult) {
        let allocatedBuffer = 0, queryResultEighth = 0, queryResultNinth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        Engine.executeHelperVariant710(localDataExtra);
        let queryResult = NativeRuntime.toupper(Memory.readUint8(((localDataExtra & 1) == 0) ? (localDataExtra | 1) : localDataFifth));
        Memory.writeUint8((((localDataExtra & 1) == 0) ? (localDataExtra | 1) : localDataFifth), queryResult);
        Engine.executeHelperVariant725("%sDangerRoomProps", (((localDataExtra & 1) == 0) ? (localDataExtra | 1) : localDataFifth), localDataAlt);
        workItem = Memory.readInt64(DangerRoomLevelIntro.staticDescriptorPrimary);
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
        localDataNext = DangerRoomLevelIntro.staticDescriptorSecondary;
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

    static processDangerRoomLevelIntroStepVariant71(outResult) {
        let queryResult = Engine.executeHelperVariant64();
        WeakRef.initEmpty(outResult);
        let queryResultNext = WeakRef.copyAssign(outResult, (queryResult + 128));
        return queryResultNext;
    }

    static processDangerRoomLevelIntroStepVariant72(zombie) {
        Sexy.rtObjectInitVtable(zombie);
        Memory.writeInt64(zombie, 136, 0);
        Memory.writeInt64(zombie, 144, 0);
        Memory.writeInt64(zombie, PlayerInfoLocalSaveData.ClassDescriptor);
        Memory.writeInt64((zombie + 128), 0);
        Memory.writeInt64((zombie + 160), 0);
        Memory.writeInt64(zombie, 168, 0);
        Memory.writeInt64(zombie, 176, 0);
        Memory.writeInt64((zombie + 192), 0);
        Memory.writeInt64(zombie, 200, 0);
        Memory.writeInt64(zombie, 208, 0);
        Memory.fill((zombie + 24), 0, 96);
        Memory.fill((zombie + 224), 0, 72);
        Memory.writeInt64(zombie, 336, 0);
        Memory.writeInt64(zombie, 344, 0);
        Memory.writeInt64(zombie, 320, 0);
        Memory.writeInt64(zombie, 328, 0);
        Memory.writeInt64(zombie, 304, 0);
        Memory.writeInt64(zombie, 312, 0);
        Sexy.rtObjectInitVtable(zombie + 352);
        Memory.writeInt64(zombie, 368, 0);
        Memory.writeInt64(zombie, 376, 0);
        Memory.writeInt64(zombie, 352, MarketMultiPurchaseTracker.ClassDescriptor);
        Memory.writeInt64(zombie, 360, 0);
        Engine.executeHelperVariant210(zombie + 456);
        Memory.writeInt64(zombie, 488, 0);
        Memory.writeInt64(zombie, 496, 0);
        Memory.writeInt64(zombie, 472, 0);
        Memory.writeInt64(zombie, 480, 0);
        Memory.writeInt64(zombie, 504, 0);
        Memory.writeInt64(zombie, 512, 0);
        Memory.writeInt64(zombie, 456, MarketScheduleEventCacheData.ClassDescriptor);
        Memory.fill((zombie + 568), 0, 72);
        Sexy.rtObjectInitVtable(zombie + 640);
        Memory.writeInt64(zombie, 640, LastStandSavedLoadout.ClassDescriptor);
        let queryResult = Memory.fill((zombie + 648), 0, 72);
        Memory.writeInt32(zombie, 120, 0);
        Memory.writeInt32(zombie, 152, 0);
        Memory.writeInt64(zombie, 216, 0);
        Memory.writeUint16(zombie, 300, 0);
        Memory.writeInt32(zombie, 296, 0);
        Memory.writeBlock128(zombie + 8, 0.0);
        Memory.writeBlock128((zombie + 408), 0.0);
        Memory.writeBlock128((zombie + 392), 0.0);
        Memory.writeInt32(zombie, 424, 0);
        Memory.writeInt64(zombie, 384, 0);
        Memory.writeBlock128((zombie + 440), 0.0);
        Memory.writeInt64(zombie, 432, 0);
        Memory.writeBlock128((zombie + 536), 0.0);
        Memory.writeUint8(zombie, 560, 0);
        Memory.writeInt64(zombie, 552, 0);
        Memory.writeBlock128((zombie + 520), 0.0);
        Memory.writeInt32(zombie, 720, -1);
        Memory.writeInt64(zombie, 728, 0);
        return queryResult;
    }

    static processDangerRoomLevelIntroStepVariant73(target) {
        let queryResult = Engine.executeHelperVariant666();
        Memory.writeInt32(queryResult, 20, target);
        return queryResult;
    }

    static processDangerRoomLevelIntroStepVariant74() {
        let queryResult = Engine.executeHelperVariant666();
        return Memory.readUint8(queryResult, 301);
    }

    static processBoardStepVariant137(target) {
        let workItem = 0;
        let result = 0;
        let queryResult = Engine.executeHelperVariant666();
        result = queryResult + 24;
        if (result != target) {
            workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            StringUtils.assign(result, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItem);
        }
        return Engine.executeHelperVariant665();
    }

    static processDangerRoomLevelIntroStepVariant75() {
        let queryResult = Engine.executeHelperVariant666();
        return queryResult + 616;
    }

    static processDangerRoomLevelIntroStepVariant76(target) {
        let workItemSeventh = 0, workItemEighth = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let queryResult = Engine.executeHelperVariant666();
        workItemExtra = target;
        workItemFifth = Memory.readInt64(queryResult, 616);
        workItemSixth = Memory.readInt64(queryResult, 624);
        if (workItemSixth != workItemFifth) {
            workItemSeventh = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            workItemAux = workItemSeventh;
            workItemExtra = (((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
            do {
                workItemEighth = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                workItem = Memory.readUint8(workItemFifth);
                workItemNext = (Memory.readUint8(workItemFifth)) >> 1;
                stepGuard: {
                    if (workItemEighth == workItemAux) {
                        result = (((workItem) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                        if (((workItem) & 1) == 0) {
                            if (workItemAux == 0) {
                                return workItemSixth != workItemFifth;
                            }
                            workItem = workItemFifth + 1;
                            workItemNext = -workItemNext;
                            workItemAlt = workItemExtra;
                            do {
                                if ((Memory.readUint8(workItem)) != (Memory.readUint8(workItemAlt))) break stepGuard;
                                workItem = workItem + 1;
                                workItemNext = workItemNext + 1;
                                workItemAlt = workItemAlt + 1;
                            } while (workItemNext != 0);
                            return workItemSixth != workItemFifth;
                        }
                        if (workItemAux == 0) return (workItemSixth != workItemFifth);
                        queryResultNext = Memory.compare(result, workItemExtra, workItemAux);
                        if (queryResultNext == 0) return (workItemSixth != workItemFifth);
                    }
                }
                workItemFifth = workItemFifth + 24;
            } while (workItemFifth != workItemSixth);
        }
        return workItemSixth != workItemFifth;
    }

    static processDangerRoomLevelIntroStepVariant77(target) {
        let queryResult = Engine.executeHelperVariant688();
        let queryResultNext = Engine.executeHelperVariant689(queryResult, target);
        return queryResult >= (queryResultNext - 1);
    }

    static processUnlockPlantsForSeedPackets(zombie, target) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let queryResult = Engine.executeHelperVariant143(zombie);
        let queryResultNext = Engine.executeHelperVariant144(queryResult, "UnlockPlantsForSeedPackets");
        workItem = zombie;
        workItemNext = queryResultNext;
        if (((workItemNext) & 1) != 0) {
            queryResultAlt = Engine.executeHelperVariant513();
            queryResultAux = Engine.executeHelperVariant512(queryResultAlt, target);
            queryResultExtra = Engine.executeHelperVariant686(zombie, queryResultAux);
            queryResultFifth = Engine.executeHelperVariant687(queryResultExtra, target);
            result = queryResultFifth;
            workItem = queryResultExtra;
            if (result >= 1) {
                if ((Memory.readInt32(workItem, 8)) >= (result)) {
                    return 1;
                }
            }
        }
        return 0;
    }

    static processDangerRoomLevelIntroStepVariant78(zombie, target) {
        let queryResultFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let queryResult = Engine.executeHelperVariant513(zombie);
        let queryResultNext = Engine.executeHelperVariant512(queryResult, target);
        let queryResultAlt = Engine.executeHelperVariant686(zombie, queryResultNext);
        let queryResultAux = Engine.executeHelperVariant688(zombie, target);
        let queryResultExtra = Engine.executeHelperVariant689(queryResultAux, target);
        result = queryResultExtra;
        workItem = queryResultAlt;
        workItemNext = queryResultAux;
        if (workItemNext < (result - 1)) {
            queryResultFifth = Engine.executeHelperVariant690(result, target, (workItemNext));
            if ((Memory.readInt32(workItem, 8)) >= queryResultFifth) {
                return 1;
            }
        }
        return 0;
    }

    static processDangerRoomLevelIntroStepVariant79(zombie, target) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, allocatedBuffer = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let queryResult = Engine.executeHelperVariant688(zombie);
        let queryResultNext = Engine.executeHelperVariant689(queryResult, target);
        workItemNext = target;
        if (queryResult < (queryResultNext - 1)) {
            workItemNext = 0;
        } else {
            queryResultAlt = Engine.executeHelperVariant513();
            queryResultAux = Engine.executeHelperVariant512(queryResultAlt, target);
            queryResultExtra = Engine.executeHelperVariant686(zombie, queryResultAux);
            workItemAlt = queryResultExtra;
            workItemAux = Memory.readInt64(DangerRoomLevelIntro.staticDescriptorPrimary);
            if (workItemAux == 0) {
                allocatedBuffer = Memory.allocate(176);
                Memory.writeInt64(workItemExtra, 216, allocatedBuffer);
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
                workItemAux = allocatedBuffer;
            }
            Engine.executeHelperVariant694(workItemAux, 15, entityWeakRef);
            queryResultFifth = Engine.executeHelperVariant691(zombie, target);
            queryResultSixth = PlantChilibean.processChilibeanStepVariant25(zombie, target);
            result = queryResultSixth;
            workItemAux = queryResultFifth;
            if (workItemAux < result) {
                queryResultSeventh = Engine.executeHelperVariant692(result, workItem, (workItemAux));
                if ((Memory.readInt32(workItemAlt, 8)) >= queryResultSeventh) {
                    workItemNext = 1;
                    WeakRef.clear(entityWeakRef);
                    return workItemNext;
                }
            }
            workItemNext = 0;
            WeakRef.clear(entityWeakRef);
        }
        return workItemNext;
    }

    static processDangerRoomLevelIntroStepVariant80(outResult) {
        let allocatedBuffer = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRef = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let queryResult = Engine.executeHelperVariant691();
        workItem = queryResult;
        resolvedEntity = Memory.readInt64(DangerRoomLevelIntro.staticDescriptorPrimary);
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
        Engine.executeHelperVariant694(resolvedEntity, 15, entityWeakRef);
        let isMatch = WeakRef.isValid(entityWeakRef);
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            if (((resolvedEntity.velocityZ - resolvedEntity.velocityX) >> 2) >= ((workItem) + 1)) {
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                Engine.executeHelperVariant542(outResult, 11, Memory.readInt32((resolvedEntity.velocityX) + (workItem << 2)), 0);
            }
        }
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    static processDangerRoomLevelIntroStepVariant81(target, outResult) {
        let workItem = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let queryResult = Engine.executeHelperVariant688();
        Engine.executeHelperVariant684(queryResult, target, entityWeakRef);
        let isMatch = WeakRef.isValid(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            if (((resolvedEntity.renderScale - Memory.readInt64(resolvedEntity, 80)) >> 2) >= ((workItem) + 1)) {
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                Engine.executeHelperVariant542(outResult, 11, Memory.readInt32((Memory.readInt64(resolvedEntity, 80)) + (workItem << 2)), 0);
            }
        }
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    static processBoardStepVariant143(zombie) {
        let queryResultAlt = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let queryResult = Engine.executeHelperVariant212(zombie);
        let queryResultNext = Engine.executeHelperVariant697();
        result = queryResultNext;
        workItem = Memory.readInt64(queryResultNext, 48);
        workItemNext = zombie;
        workItemAlt = queryResult;
        workItemAux = queryResultNext;
        workItemExtra = Memory.readInt64(queryResultNext, 40);
        shouldJumpFirst = false;
        enterBranchThird = false;
        while (true) {
            if (!enterBranchThird && (result.gridCol == result.prevPositionX)) {
            } else {
                enterBranchThird = false;
                if ((workItemExtra.positionZ) != (workItemNext)) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    Board.processBoardStepVariant126(workItemAlt, (workItemNext));
                    queryResultAlt = Board.processBoardStepVariant139(workItemAlt, (workItemNext));
                    result = queryResultAlt;
                    workItem = workItemAux.prevPositionX;
                    shouldJumpFirst = true;
                }
            }
            enterBranchSecond = Boolean(shouldJumpFirst);
            do {
                if (!enterBranchSecond) {
                    return result;
                }
                workItemExtra = workItemExtra + 144;
            } while (workItemExtra == workItem);
            enterBranchThird = true; continue;
            break;
        }
    }

    static processDangerRoomLevelIntroStepVariant82() {
        return DangerRoomLevelIntro.staticDescriptorPrimary;
    }

    static processDangerRoomLevelIntroStepVariant83(context) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, allocatedBuffer = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = PlantChardGuard.processChardGuardStepSixth();
        result = queryResult;
        workItem = context;
        workItemAlt = queryResult;
        stepGuard: {
            if (result != 0) {
                localData = 0;
                localDataNext = 0;
                queryResultNext = StringUtils.byteLength(workItemAlt);
                workItemNext = Memory.readInt64(DangerRoomLevelIntro.staticDescriptorPrimary);
                workItemAux = queryResultNext;
                if (workItemAux >= -16) break stepGuard;
                if (workItemAux < 23) {
                    localData = workItemAux << 1;
                    workItemExtra = computedMetric | 1;
                    if (workItemAux != 0) {
                        Memory.copy(workItemExtra, workItemAlt, workItemAux);
                        Memory.writeUint8(workItemExtra + workItemAux, 0);
                        queryResultAlt = Engine.executeHelperVariant624(workItemNext, (workItem), computedMetric);
                        result = queryResultAlt;
                        if ((localData & 1) != 0) {
                        queryResultAux = Memory.release(localDataNext);
                        result = queryResultAux;
                        }
                        return result;
                    }
                    Memory.writeUint8(workItemExtra + workItemAux, 0);
                    queryResultAlt = Engine.executeHelperVariant624(workItemNext, (workItem), computedMetric);
                    result = queryResultAlt;
                    if ((localData & 1) != 0) {
                    queryResultAux = Memory.release(localDataNext);
                    result = queryResultAux;
                    }
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                localData = ((workItemAux + 16) & 18446744073709551600) | 1;
                workItemExtra = allocatedBuffer;
                Memory.copy(workItemExtra, workItemAlt, workItemAux);
                Memory.writeUint8(workItemExtra + workItemAux, 0);
                queryResultAlt = Engine.executeHelperVariant624(workItemNext, (workItem), computedMetric);
                result = queryResultAlt;
                if ((localData & 1) != 0) {
                    queryResultAux = Memory.release(localDataNext);
                    result = queryResultAux;
                }
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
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

    static processDangerRoomLevelIntroStepVariant85(zombie, target) {
        Memory.writeInt32(zombie, 308, target);
        return Engine.executeHelperVariant854(zombie);
    }

    static processDangerRoomLevelIntroStepVariant86(zombie, target, context, options) {
        let workItemSixth = 0, workItemFifth = 0, workItemSeventh = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let allocatedBuffer = Memory.allocate(96);
        Memory.writeInt64(allocatedBuffer, 24, 0);
        Memory.writeInt64(allocatedBuffer, 32, 0);
        Memory.writeInt64(allocatedBuffer, Sexy_PrimeText_PotentialText.ClassDescriptor);
        Memory.writeInt64((allocatedBuffer + 16), 0);
        Engine.executeHelperVariant772(allocatedBuffer + 64);
        Memory.writeInt32(allocatedBuffer, 92, 0);
        Memory.writeFloat32(allocatedBuffer, 84, 1.0);
        Memory.writeFloat32(allocatedBuffer, 88, 1.0);
        Memory.writeInt64(allocatedBuffer, 8, zombie);
        Memory.writeBlock128(allocatedBuffer + 40, Memory.readBlock128(target));
        workItem = allocatedBuffer;
        workItemNext = workItemFifth;
        workItemAlt = options;
        workItemAux = allocatedBuffer + 64;
        workItemExtra = allocatedBuffer + 16;
        if ((workItem + 16) != context) {
            workItemSixth = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
            Engine.executeHelperVariant27(workItemExtra, ((((Memory.readUint8(context)) & 1) == 0) ? (context + 4) : Memory.readInt64(context, 16)), workItemSixth);
        }
        Memory.writeInt32(workItem, 56, (workItemAlt));
        Memory.writeInt32(workItem, 60, (workItemNext));
        Memory.writeBlock128(workItemAux, Memory.readBlock128(workItemSeventh));
        Memory.writeInt32(workItem, 92, 3);
        return workItem;
    }

}
