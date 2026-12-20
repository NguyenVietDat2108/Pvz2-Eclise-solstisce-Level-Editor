/**
 * StandardLevelIntro extends IntroModule
 * Hierarchy: StandardLevelIntro -> IntroModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class StandardLevelIntro extends IntroModule {
    constructor() {
        super();
        this.bouncingArrowEffect = null;
        this.fastForwardTutorialActive = false;
        this.gameplayEnded = false;
        this.stateCounter = 0;
    }

    getRtClass() {
        if (!StandardLevelIntro._cachedRtClass) {
            StandardLevelIntro._cachedRtClass = RtClass.create("StandardLevelIntro", IntroModule.getStaticClass());
            StandardLevelIntro.registerReflection();
        }
        return StandardLevelIntro._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = StandardLevelIntro.ClassDescriptor;
        WeakRef.clear(this.bouncingArrowEffect);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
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
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, computedMetricAlt = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        super.handleVirtualGameObjectStep();
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataExtra, Memory.readBlock128(StandardLevelIntro.staticDescriptorPrimary));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 168);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        if (Memory.readInt64(result, 168) != Memory.readInt64(result, 176)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricAlt + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricAlt + 8));
            Memory.writeInt64(workItem, 40, localDataSixth);
            Memory.writeInt64(result, 168, (Memory.readInt64(result, 168) + 48));
        } else {
            Engine.executeHelperVariant45((result + 160), computedMetricAlt);
        }
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, StandardLevelIntro.staticDescriptorSecondary));
        localDataAlt = computedMetricNext + 16;
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot18, localDataAlt);
        let queryResultNext = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, StandardLevelIntro.staticDescriptorTertiary));
        localDataFifth = Sexy_Delegate0wRet_bool.ClassDescriptor;
        localDataNext = StandardLevelIntro.staticDescriptorFourth;
        result = queryResultNext;
        workItem = Memory.readInt64(queryResultNext, 616);
        computedMetric = Sexy_Delegate0wRet_bool.ClassDescriptor;
        if (Memory.readInt64(result, 616) != Memory.readInt64(result, 624)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((localDataFifth + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(localDataFifth + 8));
            Memory.writeInt64(workItem, 40, localDataNext);
            Memory.writeInt64(result, 616, (Memory.readInt64(result, 616) + 48));
        } else {
            queryResultAlt = Engine.executeHelperVariant63((result + 608), localDataFifth);
            result = queryResultAlt;
        }
        return result;
    }

    drawModuleForeground() {
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        this.stateCounter = 6;
        this.fastForwardTutorialActive = 0;
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, StandardLevelIntro.staticDescriptorPrimary));
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot171, localDataAlt);
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, StandardLevelIntro.staticDescriptorSecondary));
        let queryResult = MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot172, localDataAlt);
        return queryResult;
    }

    configureStageEnvironment() {
        return 0;
    }

    canSpawnWaveEntity() {
        return 0;
    }

    handleVirtualUIPauseButton() {
        let queryResultAux = 0, queryResultFifth = 0, queryResult = 0, computedMetric = 0, computedMetricNext = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0;
        StandardLevelIntro.getSeedBankModule(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        workItem = queryResult;
        workItemNext = engine.app;
        resolvedEntity = WeakRef.resolve(Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 800);
        Memory.writeUint8(workItem, 20, 1);
        Engine.executeHelperVariant40(resolvedEntity, 1);
        let queryResultNext = Engine.executeHelperVariant36("UIPauseButton");
        resolvedEntity = queryResultNext;
        if (resolvedEntity != 0) {
            Engine.executeHelperVariant40(resolvedEntity, 1);
        }
        computedMetric = "UICoinBank";
        let queryResultAlt = Engine.executeHelperVariant36(computedMetricNext);
        resolvedEntity = queryResultAlt;
        if (resolvedEntity != 0) {
            queryResultAux = Engine.executeHelperVariant241(Memory.readInt64(workItemNext), 2);
            if ((queryResultAux & 1) != 0) {
                Engine.executeHelperVariant40(resolvedEntity, 1);
            }
        }
        computedMetric = "UIGemBank";
        let queryResultExtra = Engine.executeHelperVariant36(computedMetricNext);
        result = queryResultExtra;
        resolvedEntity = queryResultExtra;
        if (resolvedEntity != 0) {
            queryResultFifth = Engine.executeHelperVariant40(resolvedEntity, 1);
            result = queryResultFifth;
        }
        return result;
    }

    handleVirtualStandardLevelIntroStep() {
        Engine.executeHelperVariant258(engine.messageRouter, EngineGlobals.staticSlot151);
        return this.handleVirtualStandardLevelIntroStepFifth(this.stateCounter);
    }

    handleVirtualStandardLevelIntroStepSecondary() {
        return;
    }

    handleVirtualStandardLevelIntroStepTertiary() {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatch = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0;
        let queryResultNinth = 0, isMatchNext = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, isMatchAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, computedMetric = 0, localDataAlt = 0, entityWeakRefNext = 0;
        result = this;
        stepGuardSecond: {
            stepGuard: {
                if (result.gameplayEnded == 0) {
                    queryResult = StandardLevelIntro.processFastForwardTutorial();
                    workItem = Memory.readInt64(engine.app);
                    if ((queryResult & 1) != 0) {
                        queryResultNext = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 520);
                        queryResultAlt = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 230);
                        queryResultAux = Engine.executeHelperVariant239(workItem, 0, queryResultNext, queryResultAlt);
                        entityWeakRefNext = 0;
                        localData = 0;
                        localDataNext = 0;
                        Engine.executeHelperVariant19(entityWeakRefNext, "[", 26);
                        Engine.executeHelperVariant491(queryResultAux, entityWeakRefNext);
                        workItem = queryResultAux;
                        workItemAux = EngineGlobals.sexyAppInstance;
                        entityWeakRefNext = 0;
                        localData = 0;
                        localDataNext = 0;
                        Engine.executeHelperVariant19(entityWeakRefNext, "[", 17);
                        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, StandardLevelIntro.staticDescriptorPrimary));
                        computedMetric = Sexy_Delegate0.ClassDescriptor;
                        Engine.executeHelperVariant489(workItem, entityWeakRefNext, computedMetric, 1);
                        queryResultExtra = ObjectIdManager.getInstance();
                        RtObjectIdMgr.getInstance(StandardLevelIntro.staticDescriptorSecondary, entityWeakRef);
                        ObjectIdManager.lookupHandle(queryResultExtra, entityWeakRef, entityWeakRefNext);
                        isMatch = WeakRef.isNull(entityWeakRefNext);
                        workItemNext = queryResultExtra;
                        if ((isMatch & 1) != 0) break stepGuard;
                        queryResultFifth = WeakRef.getTableId(entityWeakRefNext);
                        queryResultSixth = ObjectIdManager.getTable(workItemNext, queryResultFifth);
                        result = queryResultSixth;
                        if (result == 0) break stepGuard;
                        queryResultSeventh = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                        workItemNext = queryResultSeventh;
                        break stepGuardSecond;
                    }
                    queryResultEighth = StandardLevelIntro.processBoardStepVariant87(Memory.readInt64(workItem, 2472));
                    result = queryResultEighth;
                }
                return result;
            }
            workItemNext = 0;
        }
        WeakRef.clear(entityWeakRefNext);
        if (workItemNext != 0) {
            queryResultNinth = Engine.executeHelperVariant765();
            isMatchNext = workItemNext.isInstanceOf(queryResultNinth);
            workItemNext = ((isMatchNext & 1) != 0) ? workItemNext : 0;
        }
        WeakRef.clear(entityWeakRef);
        let queryResultTenth = ObjectIdManager.getInstance();
        RtObjectIdMgr.getInstance(StandardLevelIntro.staticDescriptorSecondary, entityWeakRef);
        ObjectIdManager.lookupHandle(queryResultTenth, entityWeakRef, entityWeakRefNext);
        let isMatchAlt = WeakRef.isNull(entityWeakRefNext);
        workItemAlt = queryResultTenth;
        workItemExtra = Memory.readInt32(workItem, 76);
        stepGuardThird: {
            if ((isMatchAlt & 1) == 0) {
                queryResultSlot11 = WeakRef.getTableId(entityWeakRefNext);
                queryResultSlot12 = ObjectIdManager.getTable(workItemAlt, queryResultSlot11);
                result = queryResultSlot12;
                if (result != 0) {
                    queryResultSlot13 = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                    workItemAlt = queryResultSlot13;
                    break stepGuardThird;
                }
            }
            workItemAlt = 0;
        }
        WeakRef.clear(entityWeakRefNext);
        if (workItemAlt != 0) {
            queryResultSlot14 = Engine.executeHelperVariant765();
            isMatchAux = workItemAlt.isInstanceOf(queryResultSlot14);
            workItemAlt = ((isMatchAux & 1) != 0) ? workItemAlt : 0;
        }
        WeakRef.clear(entityWeakRef);
        let queryResultSlot15 = Engine.executeHelperVariant766(workItemAlt);
        let workItemFifth = (((workItemExtra) - queryResultSlot15) >= 0) ? ((workItemExtra) - queryResultSlot15) : (((workItemExtra) - queryResultSlot15) + 1);
        let queryResultSlot16 = Engine.executeHelperVariant127(Memory.readInt64(workItemAux), 92);
        entityWeakRefNext = workItemFifth >> 1;
        let queryResultSlot17 = StandardLevelIntro.processStandardLevelIntroStepVariant22(workItem, workItemNext, entityWeakRefNext);
        this.fastForwardTutorialActive = 1;
        return queryResultSlot17;
    }

    handleVirtualStandardLevelIntroStepFourth(target) {
        let queryResultAlt = 0, queryResultAux = 0, computedMetricNext = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, computedMetric = 0, localDataAlt = 0;
        this.stateCounter = target;
        let queryResultNext = StandardLevelIntro.processBananaTutorialModuleStepFifth(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), computedMetricNext);
        result = queryResultNext;
        workItem = localData;
        workItemNext = engine.app;
        shouldJumpFirst = false;
        if ((workItem & 1) == 0) {
            if ((workItem >> 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                return result;
            }
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        if (!enterBranchSecond) {
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        if (enterBranchSecond || (workItemAlt != 0)) {
            StandardLevelIntro.processBananaTutorialModuleStepFifth(Memory.readInt64((Memory.readInt64(workItemNext)) + 2472), computedMetricNext);
            computedMetric = Sexy_Delegate0.ClassDescriptor;
            Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, StandardLevelIntro.staticDescriptorPrimary));
            Engine.executeHelperVariant531(Memory.readInt64((Memory.readInt64(workItemNext)) + 2800), computedMetricNext, computedMetric);
            queryResultAux = Engine.executeHelperVariant258(engine.messageRouter, StandardLevelIntro.staticDescriptorSecondary);
            result = queryResultAux;
            if ((localData & 1) != 0) {
                queryResult = Memory.release(localDataNext);
                result = queryResult;
            }
        }
        return result;
    }

    handleVirtualStandardLevelIntroStepFifth() {
        return this.playUiGameIntroCamSound();
    }

    handleVirtualStandardLevelIntroStepSixth() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0;
        (Memory.readInt64((Memory.readInt64(engine.app)) + 2472)).getCombinedHealthAndArmor((-(Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1132))), 0);
        let queryResult = this.configureStageEnvironment();
        result = queryResult;
        workItemNext = engine.app;
        if ((result & 1) == 0) {
            queryResultNext = StandardLevelIntro.processBananaTutorialModuleStepFifth(Memory.readInt64((Memory.readInt64(workItemNext)) + 2472), computedMetric);
            result = queryResultNext;
            workItem = localData;
            if ((workItem & 1) == 0) {
                if ((workItem >> 1) == 0) {
                    queryResultAlt = this.playUiStarObjectiveChallengeSound(0);
                    return queryResultAlt;
                }
                queryResultAux = this.handleVirtualStandardLevelIntroStepFourth(0);
                return queryResultAux;
            }
            Memory.release(result);
            if (workItemNext != 0) {
                queryResultAux = this.handleVirtualStandardLevelIntroStepFourth(0);
                return queryResultAux;
            }
            queryResultAlt = this.playUiStarObjectiveChallengeSound(0);
            result = queryResultAlt;
        }
        return result;
    }

    static processLevelOfTheDayIntroStep(zombie) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        result = zombie;
        workItemNext = Memory.readInt64(zombie);
        if (Memory.readInt64(result) != 0) {
            workItemAlt = Memory.readInt64(zombie, 8);
            if (workItemAlt == workItemNext) {
                result = workItemNext;
                Memory.writeInt64(zombie, 8, workItemNext);
                return Memory.release(result);
            }
            do {
                result = Memory.readInt64(workItemAlt - 32);
                if (result != 0) {
                    Memory.release(result);
                }
                result = Memory.readInt64(workItemAlt - 56);
                workItemAux = workItemAlt - 104;
                if (result != 0) {
                    Memory.writeInt64(workItemAlt - 48, result);
                    Memory.release(result);
                }
                result = Memory.readInt64(workItemAlt - 80);
                if (result != 0) {
                    Memory.release(result);
                }
                workItemExtra = Memory.readInt64(workItemAux);
                if (workItemExtra != 0) {
                    workItem = Memory.readInt64(workItemAlt - 96);
                    if (workItem != workItemExtra) {
                        workItemFifth = workItem;
                        do {
                            workItemFifth = workItemFifth - 24;
                            if (((Memory.readUint8(workItemFifth)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 8));
                            }
                            workItem = workItemFifth;
                        } while (workItemExtra != workItem);
                        result = Memory.readInt64(workItemAux);
                    } else {
                        result = workItemExtra;
                    }
                    Memory.writeInt64(workItemAlt - 96, workItemExtra);
                    Memory.release(result);
                }
                workItemAlt = workItemAux;
            } while (workItemAlt != workItemNext);
            result = Memory.readInt64(zombie);
            Memory.writeInt64(zombie, 8, workItemNext);
            return Memory.release(result);
        }
        return result;
    }

    static processStandardLevelIntroStep(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = zombie;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 2) + 1;
        workItemAlt = zombie;
        workItemAux = Memory.readInt64(zombie);
        workItemExtra = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 2;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 2) + 1) >> 62) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemAux;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 2) <= (2305843009213693950)) {
                        workItemEighth = ((workItemNext >> 1) < workItem) ? workItem : (workItemNext >> 1);
                        if (workItemEighth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                        if ((workItemEighth >> 62) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemEighth = 4611686018427387903;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 2);
                result = allocatedBuffer;
                workItemSixth = allocatedBuffer;
            }
            Memory.writeInt32((workItemSixth + (workItemSeventh << 2)), (Memory.readInt32(target)));
            workItemFifth = workItemSixth + (workItemEighth << 2);
            workItemSeventh = (workItemSixth + (workItemSeventh << 2)) + 4;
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

    static processAnimationController(zombie, target, context, options, duration) {
        let workItemSeventh = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let queryResult = StandardLevelIntro.getStaticClassVariant3(zombie);
        let queryResultNext = Board.createBoardEffect(queryResult, 65, 1);
        Memory.writeInt32(queryResultNext, 16, 0);
        Memory.writeUint8(queryResultNext, 28, 1);
        Memory.writeFloat32(queryResultNext, 20, (duration + 0.0));
        Memory.writeFloat32(queryResultNext, 24, duration);
        result = queryResultNext + 32;
        workItem = "AnimationController";
        workItemNext = options;
        workItemAlt = context;
        workItemAux = target;
        workItemExtra = workItemSeventh;
        workItemFifth = zombie;
        workItemSixth = queryResultNext;
        if (workItem != result) {
            StringUtils.assign(result, (workItem | 1), 19);
        }
        Memory.writeInt32(workItemSixth, 68, (workItemNext));
        Memory.writeInt32(workItemSixth, 72, (workItemExtra));
        Memory.writeInt32(workItemSixth, 56, (workItemFifth));
        Memory.writeInt32(workItemSixth, 60, (workItemAux));
        Memory.writeInt32(workItemSixth, 64, (workItemAlt));
        return workItemSixth;
    }

    static processBananaTutorialModuleStep(zombie, context) {
        let workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefNext = 0;
        WeakRef.copy(entityWeakRefNext);
        Engine.executeHelperVariant115(entityWeakRef, entityWeakRefNext, context);
        WeakRef.assign((zombie + 56), entityWeakRef);
        workItem = zombie + 64;
        workItemNext = entityWeakRef;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
            Memory.writeUint16(zombie, 0);
        } else {
            Memory.writeUint8(Memory.readInt64(zombie, 80), 0);
            Memory.writeInt64(zombie, 72, 0);
        }
        Engine.executeHelperVariant46(zombie, 0);
        Memory.writeInt64(zombie, 16, Memory.readInt64((workItemNext + 8) + 16));
        Memory.writeBlock128(zombie, Memory.readBlock128(workItemNext + 8));
        Memory.writeInt64((workItemNext + 8) + 8, 0);
        Memory.writeInt64((workItemNext + 8) + 16, 0);
        Memory.writeInt64((workItemNext + 8), 0);
        Memory.writeBlock128(zombie + 108, Memory.readBlock128(localDataNext));
        Memory.writeBlock128(zombie + 96, Memory.readBlock128(localData));
        Memory.writeInt64(zombie, 128, localDataAlt);
        Memory.writeUint8(zombie, 136, localDataAux);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        return zombie;
    }

    static processLevelOfTheDayIntroStepSecondary() {
        return 0;
    }

    static processAnimationControllerSecondary(zombie, target) {
        let workItemAux = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeUint8(zombie, 28, 1);
        Memory.writeInt32(zombie, 24, 0);
        Memory.writeInt64(zombie, 16, 0);
        workItem = "AnimationController";
        workItemNext = zombie + 32;
        if (workItemNext != workItem) {
            StringUtils.assign(workItemNext, (workItem | 1), 19);
        }
        result = zombie + 56;
        if (result != target) {
            workItemAux = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            StringUtils.assign(result, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemAux);
        }
        Engine.executeHelperVariant118("AnimMgrSendAudioEvent: ", target, computedMetric);
        workItemAlt = computedMetric;
        if (workItemNext != workItemAlt) {
            StringUtils.assign(workItemNext, (((localData & 1) == 0) ? (workItemAlt | 1) : localDataNext), (((localData & 1) == 0) ? (localData >> 1) : localDataAlt));
        }
        return zombie;
    }

    static processEnableGridItems(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, allocatedBufferNext = 0, queryResultAlt = 0, allocatedBufferAlt = 0, queryResultAux = 0, allocatedBufferAux = 0, queryResultExtra = 0, allocatedBufferExtra = 0;
        let workItemFifth = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        if (Memory.readInt64((EngineGlobals.staticSlot173) + 16) == 0) {
            queryResult = StandardLevelIntro.processStandardLevelIntroStepSecondary(EngineGlobals.staticSlot173, localDataAux, "EnableGridItems");
            workItemAlt = EngineGlobals.staticSlot173;
            workItemAux = Memory.readInt64(queryResult);
            workItemExtra = queryResult;
            if (workItemAux == 0) {
                allocatedBuffer = Memory.allocate(72);
                localData = 0;
                Memory.writeInt64(allocatedBuffer, 56, 0);
                Memory.writeInt64(allocatedBuffer, 64, 0);
                Memory.writeInt64(allocatedBuffer, 0);
                Memory.writeInt64(allocatedBuffer, 8, 0);
                Memory.writeBlock128(allocatedBuffer + 32, Memory.readBlock128(localData));
                Memory.writeInt64(allocatedBuffer, 48, localDataAlt);
                Memory.writeInt64(allocatedBuffer, 16, localDataAux);
                Memory.writeInt64(workItemExtra, allocatedBuffer);
                workItem = Memory.readInt64(Memory.readInt64(workItemAlt));
                workItemAux = allocatedBuffer;
                if (workItem != 0) {
                    Memory.writeInt64(workItemAlt, workItem);
                } else {
                }
                Engine.executeHelperVariant5(Memory.readInt64(workItemAlt, 8));
                Memory.writeInt64(workItemAlt, 16, (Memory.readInt64(workItemAlt, 16) + 1));
            }
            Memory.writeBlock128(workItemAux + 56, simd_insert_u64(0.0, 0, EngineGlobals.staticSlot174));
            computedMetric = "PlaceStreetZombies";
            queryResultNext = StandardLevelIntro.processStandardLevelIntroStepSecondary(EngineGlobals.staticSlot173, localDataAux, computedMetric);
            workItemAlt = EngineGlobals.staticSlot173;
            workItemAux = Memory.readInt64(queryResultNext);
            workItemExtra = queryResultNext;
            if (workItemAux == 0) {
                allocatedBufferNext = Memory.allocate(72);
                localData = 0;
                Memory.writeInt64(allocatedBufferNext, 56, 0);
                Memory.writeInt64(allocatedBufferNext, 64, 0);
                Memory.writeInt64(allocatedBufferNext, 0);
                Memory.writeInt64(allocatedBufferNext, 8, 0);
                Memory.writeBlock128(allocatedBufferNext + 32, Memory.readBlock128(localData));
                Memory.writeInt64(allocatedBufferNext, 48, localDataAlt);
                Memory.writeInt64(allocatedBufferNext, 16, localDataAux);
                Memory.writeInt64(workItemExtra, allocatedBufferNext);
                workItem = Memory.readInt64(Memory.readInt64(workItemAlt));
                workItemAux = allocatedBufferNext;
                if (workItem != 0) {
                    Memory.writeInt64(workItemAlt, workItem);
                } else {
                }
                Engine.executeHelperVariant5(Memory.readInt64(workItemAlt, 8));
                Memory.writeInt64(workItemAlt, 16, (Memory.readInt64(workItemAlt, 16) + 1));
            }
            Memory.writeBlock128(workItemAux + 56, simd_insert_u64(0.0, 0, StandardLevelIntro.staticDescriptorPrimary));
            computedMetric = "SpawnStreetDinos";
            queryResultAlt = StandardLevelIntro.processStandardLevelIntroStepSecondary(EngineGlobals.staticSlot173, localDataAux, computedMetric);
            workItemAlt = EngineGlobals.staticSlot173;
            workItemAux = Memory.readInt64(queryResultAlt);
            workItemExtra = queryResultAlt;
            if (workItemAux == 0) {
                allocatedBufferAlt = Memory.allocate(72);
                localData = 0;
                Memory.writeInt64(allocatedBufferAlt, 56, 0);
                Memory.writeInt64(allocatedBufferAlt, 64, 0);
                Memory.writeInt64(allocatedBufferAlt, 0);
                Memory.writeInt64(allocatedBufferAlt, 8, 0);
                Memory.writeBlock128(allocatedBufferAlt + 32, Memory.readBlock128(localData));
                Memory.writeInt64(allocatedBufferAlt, 48, localDataAlt);
                Memory.writeInt64(allocatedBufferAlt, 16, localDataAux);
                Memory.writeInt64(workItemExtra, allocatedBufferAlt);
                workItem = Memory.readInt64(Memory.readInt64(workItemAlt));
                workItemAux = allocatedBufferAlt;
                if (workItem != 0) {
                    Memory.writeInt64(workItemAlt, workItem);
                } else {
                }
                Engine.executeHelperVariant5(Memory.readInt64(workItemAlt, 8));
                Memory.writeInt64(workItemAlt, 16, (Memory.readInt64(workItemAlt, 16) + 1));
            }
            Memory.writeBlock128(workItemAux + 56, simd_insert_u64(0.0, 0, StandardLevelIntro.staticDescriptorSecondary));
            computedMetric = "PlaceStreetDinos";
            queryResultAux = StandardLevelIntro.processStandardLevelIntroStepSecondary(EngineGlobals.staticSlot173, localDataAux, computedMetric);
            workItemAlt = EngineGlobals.staticSlot173;
            workItemAux = Memory.readInt64(queryResultAux);
            workItemExtra = queryResultAux;
            if (workItemAux == 0) {
                allocatedBufferAux = Memory.allocate(72);
                localData = 0;
                Memory.writeInt64(allocatedBufferAux, 56, 0);
                Memory.writeInt64(allocatedBufferAux, 64, 0);
                Memory.writeInt64(allocatedBufferAux, 0);
                Memory.writeInt64(allocatedBufferAux, 8, 0);
                Memory.writeBlock128(allocatedBufferAux + 32, Memory.readBlock128(localData));
                Memory.writeInt64(allocatedBufferAux, 48, localDataAlt);
                Memory.writeInt64(allocatedBufferAux, 16, localDataAux);
                Memory.writeInt64(workItemExtra, allocatedBufferAux);
                workItem = Memory.readInt64(Memory.readInt64(workItemAlt));
                workItemAux = allocatedBufferAux;
                if (workItem != 0) {
                    Memory.writeInt64(workItemAlt, workItem);
                } else {
                }
                Engine.executeHelperVariant5(Memory.readInt64(workItemAlt, 8));
                Memory.writeInt64(workItemAlt, 16, (Memory.readInt64(workItemAlt, 16) + 1));
            }
            Memory.writeBlock128(workItemAux + 56, simd_insert_u64(0.0, 0, StandardLevelIntro.staticDescriptorTertiary));
            computedMetric = "ShowLawnMowers";
            queryResultExtra = StandardLevelIntro.processStandardLevelIntroStepSecondary(EngineGlobals.staticSlot173, localDataAux, computedMetric);
            workItemAlt = EngineGlobals.staticSlot173;
            workItemAux = Memory.readInt64(queryResultExtra);
            workItemExtra = queryResultExtra;
            if (workItemAux == 0) {
                allocatedBufferExtra = Memory.allocate(72);
                localData = 0;
                Memory.writeInt64(allocatedBufferExtra, 56, 0);
                Memory.writeInt64(allocatedBufferExtra, 64, 0);
                Memory.writeInt64(allocatedBufferExtra, 0);
                Memory.writeInt64(allocatedBufferExtra, 8, 0);
                Memory.writeBlock128(allocatedBufferExtra + 32, Memory.readBlock128(localData));
                Memory.writeInt64(allocatedBufferExtra, 48, localDataAlt);
                Memory.writeInt64(allocatedBufferExtra, 16, localDataAux);
                Memory.writeInt64(workItemExtra, allocatedBufferExtra);
                workItem = Memory.readInt64(Memory.readInt64(workItemAlt));
                workItemAux = allocatedBufferExtra;
                if (workItem != 0) {
                    Memory.writeInt64(workItemAlt, workItem);
                } else {
                }
                Engine.executeHelperVariant5(Memory.readInt64(workItemAlt, 8));
                Memory.writeInt64(workItemAlt, 16, (Memory.readInt64(workItemAlt, 16) + 1));
            }
            Memory.writeBlock128(workItemAux + 56, simd_insert_u64(0.0, 0, EngineGlobals.staticSlot175));
        }
        workItemAlt = zombie + 56;
        if (workItemAlt != target) {
            workItemFifth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            StringUtils.assign(workItemAlt, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemFifth);
        }
        let computedMetricNext = (((zombie.velocityX) & 1) != 0) ? zombie.maxBaseHealth : (workItemAlt + 1);
        let computedMetricAlt = (((zombie.velocityX) & 1) == 0) ? ((zombie.velocityX) >> 1) : zombie.velocityZ;
        let queryResultFifth = Engine.executeHelperVariant69("IntroBoardDispatch ", computedMetricNext, computedMetricAlt);
        localDataAlt = Memory.readInt64(queryResultFifth, 16);
        Memory.writeBlock128(localData, Memory.readBlock128(queryResultFifth));
        Memory.writeInt64(queryResultFifth, 0);
        Memory.writeInt64(queryResultFifth, 8, 0);
        Memory.writeInt64(queryResultFifth, 16, 0);
        result = zombie + 32;
        workItemNext = localData;
        if (result != workItemNext) {
            StringUtils.assign(result, (((localData & 1) == 0) ? (workItemNext | 1) : localDataAlt), (((localData & 1) == 0) ? (localData >> 1) : localDataNext));
        }
        return zombie;
    }

    static processStandardLevelIntroStepSecondary(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false;
        let workItem = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        result = zombie;
        workItemAlt = context;
        workItemExtra = zombie + 8;
        workItemSixth = Memory.readInt64(zombie, 8);
        shouldJumpFourth = false;
        shouldJumpStep9 = false;
        enterBranchStep18 = false;
        while (true) {
            if (enterBranchStep18 || (Memory.readInt64(result, 8) != 0)) {
                if (!enterBranchStep18) {
                    workItem = (((Memory.readUint8(workItemAlt)) & 1) == 0) ? ((Memory.readUint8(workItemAlt)) >> 1) : Memory.readInt64(workItemAlt, 8);
                    workItemExtra = result + 8;
                    workItemFifth = (((Memory.readUint8(workItemAlt)) & 1) != 0) ? Memory.readInt64(workItemAlt, 16) : (workItemAlt + 1);
                    workItemSeventh = workItem;
                }
                do {
                    enterBranchStep18 = false;
                    workItemNext = (((workItemSixth.positionZ) & 1) == 0) ? ((workItemSixth.positionZ) >> 1) : Memory.readInt64((workItemSixth + 32) + 8);
                    workItemEighth = workItemNext;
                    workItemNinth = workItemSixth + 32;
                    workItemTenth = workItemSixth.positionZ;
                    shouldJumpThird = false;
                    shouldJumpEighth = false;
                    stepGuard: {
                        shouldJumpSecond = false;
                        shouldJumpSeventh = false;
                        enterBranchStep12 = false;
                        while (true) {
                            if (enterBranchStep12 || (((workItemEighth < workItemSeventh) ? workItemEighth : workItemSeventh) != 0)) {
                                enterBranchStep13 = Boolean(enterBranchStep12);
                                if (!enterBranchStep13) {
                                    queryResult = Memory.compare(workItemFifth, ((((workItemTenth) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNinth + 1)));
                                    result = queryResult;
                                    shouldJumpFirst = false;
                                    shouldJumpSixth = false;
                                }
                                if (enterBranchStep13 || (result != 0)) {
                                    if (!enterBranchStep13) {
                                        if (((result) & BitUtils.bitMask(31)) != 0) break stepGuard;
                                    }
                                    enterBranchStep12 = false;
                                    if (((workItemSeventh < workItemEighth) ? workItemSeventh : workItemEighth) == 0) {
                                        shouldJumpSixth = true;
                                    }
                                    if (!shouldJumpSixth) {
                                        queryResultNext = Memory.compare(((((workItemTenth) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNinth + 1)), workItemFifth);
                                        result = queryResultNext;
                                        if (result == 0) {
                                            shouldJumpSixth = true;
                                        }
                                        if (!shouldJumpSixth) {
                                            if (((result) & BitUtils.bitMask(31)) != 0) {
                                                shouldJumpFirst = true;
                                            }
                                            if (!shouldJumpFirst) {
                                                Memory.writeInt64(target, workItemSixth);
                                                return workItemExtra;
                                            }
                                        }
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
                            shouldJumpStep11 = false;
                            if (!shouldJumpEighth) {
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                }
                                shouldJumpStep10 = false;
                                if (!shouldJumpThird) {
                                    if (workItemSeventh >= workItemEighth) {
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
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                    shouldJumpStep15 = false;
                    if (!shouldJumpStep9) {
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                        shouldJumpStep14 = false;
                        if (!shouldJumpFourth) {
                            workItemAux = Memory.readInt64(workItemSixth);
                            if (workItemAux == 0) {
                                Memory.writeInt64(target, workItemSixth);
                                return workItemSixth;
                            }
                            workItemExtra = workItemSixth;
                            workItemSixth = workItemAux;
                            shouldJumpStep14 = true;
                        }
                        if (shouldJumpStep14) {
                            shouldJumpStep15 = true;
                        }
                    }
                } while (shouldJumpStep15);
            }
            if (!shouldJumpStep9) {
                enterBranchFifth = Boolean(shouldJumpFourth);
                if (!enterBranchFifth) {
                    Memory.writeInt64(target, zombie);
                }
                if (!enterBranchFifth) {
                    return workItemExtra;
                }
            }
            shouldJumpStep17 = false;
            if (enterBranchFifth || (workItemEighth < workItemSeventh)) {
                workItemAux = Memory.readInt64(workItemSixth, 8);
                workItemExtra = workItemSixth + 8;
                shouldJumpStep16 = false;
                if (workItemAux != 0) {
                    workItemSixth = workItemAux;
                    shouldJumpStep16 = true;
                }
                if (shouldJumpStep16) {
                    shouldJumpStep17 = true;
                }
            }
            if (shouldJumpStep17) {
                enterBranchStep18 = true;
                continue;
            }
            break;
        }
        Memory.writeInt64(target, workItemSixth);
        return workItemExtra;
    }

    static processLevelOfTheDayIntroStepTertiary(zombie, target) {
        let allocatedBuffer = 0;
        let result = 0, workItem = 0;
        stepGuard: {
            if (zombie != target) {
                workItem = Memory.readInt64(target, 8);
                if (workItem != 0) {
                    if (workItem > (Memory.readInt64(zombie, 16) << 6)) {
                        result = Memory.readInt64(zombie);
                        if (result != 0) {
                            Memory.release(result);
                            Memory.writeInt64(zombie, 8, 0);
                            Memory.writeInt64(zombie, 16, 0);
                            Memory.writeInt64(zombie, 0);
                            workItem = Memory.readInt64(target, 8);
                        }
                        if ((workItem & BitUtils.bitMask(63)) != 0) break stepGuard;
                        allocatedBuffer = Memory.allocate((((workItem - 1) >> 6) + 1) << 3);
                        Memory.writeInt64(zombie, allocatedBuffer);
                        Memory.writeInt64(zombie, 8, 0);
                        Memory.writeInt64(zombie, 16, (((workItem - 1) >> 6) + 1));
                        result = allocatedBuffer;
                        workItem = Memory.readInt64(target, 8);
                        Memory.move(result, Memory.readInt64(target), ((((workItem - 1) >> 3) & 2305843009213693944) + 8));
                        workItem = Memory.readInt64(target, 8);
                        Memory.writeInt64(zombie, 8, workItem);
                        return zombie;
                    }
                    result = Memory.readInt64(zombie);
                    Memory.move(result, Memory.readInt64(target), ((((workItem - 1) >> 3) & 2305843009213693944) + 8));
                    workItem = Memory.readInt64(target, 8);
                }
                Memory.writeInt64(zombie, 8, workItem);
            }
            return zombie;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processBananaTutorialModuleStepSecondary(zombie, target, context) {
        let queryResultSixth = 0, queryResultSeventh = 0;
        let computedMetric = {};
        let enterBranchFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let board = 0, boardNext = 0, boardAlt = 0, workItem = 0, boardAux = 0, workItemNext = 0, allocatedBuffer = 0, queryResult = 0, allocatedBufferNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        let boardExtra = Board.getCurrent(zombie);
        workItemAux = context;
        workItemExtra = target;
        workItemFifth = zombie + 104;
        if (boardExtra != 0) {
            board = Board.getCurrent();
            if (Memory.readInt64(board, 792) != 0) {
                boardNext = Board.getCurrent();
                boardAlt = Board.getCurrent();
                result = boardAlt + 864;
                workItemFifth = Memory.readInt64(boardNext, 792);
                if (result != target) {
                    workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                    Engine.executeHelperVariant27(result, ((((Memory.readUint8(target)) & 1) == 0) ? (target + 4) : Memory.readInt64(target, 16)), workItem);
                }
                boardAux = Board.getCurrent();
                Memory.writeInt32(boardAux, 888, 0);
            }
        }
        Engine.executeHelperVariant660(workItemFifth, target, (workItemAux));
        Memory.writeFloat32(zombie, 20, (Memory.readFloat32(workItemFifth, 524) + Memory.readFloat32(zombie, 16)));
        Memory.writeFloat32(zombie, 24, Memory.readFloat32(workItemFifth, 524));
        result = zombie + 64;
        if (result != target) {
            workItemNext = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            Engine.executeHelperVariant27(result, ((((Memory.readUint8(target)) & 1) == 0) ? (target + 4) : Memory.readInt64(target, 16)), workItemNext);
        }
        Memory.writeInt32(zombie, 88, (workItemAux));
        Engine.executeHelperVariant717(target, localDataExtra);
        localDataEighth = 0;
        localDataSeventh = 0;
        let queryResultFifth = StringUtils.byteLength(((localDataExtra & 1) == 0) ? (localDataExtra | 1) : localDataSixth);
        workItemExtra = queryResultFifth;
        workItemFifth = ((localDataExtra & 1) == 0) ? (localDataExtra | 1) : localDataSixth;
        shouldJumpFourth = false;
        shouldJumpSeventh = false;
        stepGuard: {
            shouldJumpThird = false;
            shouldJumpSixth = false;
            if (workItemExtra < -16) {
                shouldJumpFifth = false;
                if (workItemExtra < 23) {
                    localDataSeventh = workItemExtra << 1;
                    workItemSixth = localDataSeventh | 1;
                    if (workItemExtra != 0) {
                        shouldJumpFifth = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemExtra + 16) & 18446744073709551600);
                    localDataSeventh = ((workItemExtra + 16) & 18446744073709551600) | 1;
                    workItemSixth = allocatedBuffer;
                    Memory.copy(workItemSixth, workItemFifth, workItemExtra);
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    Memory.writeUint8(workItemSixth + workItemExtra, 0);
                    NativeRuntime.sprintf(localDataNinth, "%s %d", (((localDataSeventh & 1) == 0) ? (localDataSeventh | 1) : localDataEighth), (workItemAux));
                    localDataAlt = 0;
                    localDataAux = 0;
                    localData = 0;
                    localDataTenth = 0;
                    localDataAlt = 14;
                    localDataNext = 0;
                    queryResult = StringUtils.byteLength(localDataNinth);
                    workItemAux = queryResult;
                    if (workItemAux >= -16) break stepGuard;
                    shouldJumpSecond = false;
                    if (workItemAux < 23) {
                        localData = workItemAux << 1;
                        workItemExtra = computedMetric | 1;
                        workItemFifth = computedMetric | 1;
                        if (workItemAux != 0) {
                            shouldJumpSecond = true;
                        }
                    } else {
                        allocatedBufferNext = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                        localData = ((workItemAux + 16) & 18446744073709551600) | 1;
                        workItemExtra = allocatedBufferNext;
                        workItemFifth = computedMetric | 1;
                        Memory.copy(workItemExtra, localDataNinth, workItemAux);
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        Memory.writeUint8(workItemExtra + workItemAux, 0);
                        queryResultSixth = Engine.executeHelperVariant69(localDataAlt, (((localData & 1) == 0) ? workItemFifth : localDataNext), (((localData & 1) == 0) ? (localData >> 1) : localDataTenth));
                        localDataSixth = Memory.readInt64(queryResultSixth, 16);
                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(queryResultSixth));
                        Memory.writeInt64(queryResultSixth, 0);
                        Memory.writeInt64(queryResultSixth, 8, 0);
                        Memory.writeInt64(queryResultSixth, 16, 0);
                        result = zombie + 32;
                        workItemAlt = localDataExtra;
                        if (result != workItemAlt) {
                            queryResultSeventh = StringUtils.assign(result, (((localDataExtra & 1) == 0) ? (workItemAlt | 1) : localDataSixth), (((localDataExtra & 1) == 0) ? (localDataExtra >> 1) : localDataFifth));
                            result = queryResultSeventh;
                        }
                        stepGuardSecond: {
                            enterBranchFirst = false;
                            while (true) {
                                if (enterBranchFirst || ((localDataExtra & 1) == 0)) {
                                    if (!enterBranchFirst) {
                                        if ((localData & 1) != 0) break stepGuardSecond;
                                    }
                                    enterBranchFirst = false;
                                    if ((localDataAlt & 1) != 0) {
                                        queryResultNext = Memory.release(localDataAux);
                                        result = queryResultNext;
                                        if ((localDataSeventh & 1) != 0) {
                                            queryResultAlt = Memory.release(localDataEighth);
                                            return queryResultAlt;
                                        }
                                        return result;
                                    }
                                    if ((localDataSeventh & 1) != 0) {
                                        queryResultAlt = Memory.release(localDataEighth);
                                        result = queryResultAlt;
                                    }
                                    return result;
                                }
                                queryResultAux = Memory.release(localDataSixth);
                                result = queryResultAux;
                                if ((localData & 1) == 0) {
                                    enterBranchFirst = true;
                                    continue;
                                }
                                break;
                            }
                        }
                        queryResultExtra = Memory.release(localDataNext);
                        result = queryResultExtra;
                        if ((localDataAlt & 1) == 0) {
                            if ((localDataSeventh & 1) != 0) {
                                queryResultAlt = Memory.release(localDataEighth);
                                result = queryResultAlt;
                            }
                            return result;
                        }
                        queryResultNext = Memory.release(localDataAux);
                        result = queryResultNext;
                        if ((localDataSeventh & 1) != 0) {
                            queryResultAlt = Memory.release(localDataEighth);
                            return queryResultAlt;
                        }
                        return result;
                    }
                }
            }
            if (shouldJumpSixth) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    RuntimeError.throwLengthError(localDataSeventh);
                }
            }
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processStandardLevelIntroStepTertiary(zombie, target, context, options) {
        let workItemEighth = 0, queryResult = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0;
        Memory.writeInt64(zombie, 40, 0);
        Memory.writeInt64(zombie, 48, 0);
        Memory.writeInt64((zombie + 32), 0);
        Memory.writeInt32(zombie, target);
        Memory.writeInt32(zombie, 4, options);
        Memory.writeInt32(zombie, 8, workItemExtra);
        Memory.writeInt32(zombie, 12, workItemFifth);
        Memory.writeInt32(zombie, 16, workItemSixth);
        Memory.writeInt64(zombie, 24, workItemSeventh);
        result = zombie;
        workItem = localData;
        workItemNext = context;
        workItemAlt = target;
        workItemAux = zombie + 32;
        if ((result + 32) != workItem) {
            workItemEighth = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            queryResult = Engine.executeHelperVariant27(zombie, ((((Memory.readUint8(workItem)) & 1) == 0) ? (workItem + 4) : Memory.readInt64(workItem, 16)), workItemEighth);
            result = queryResult;
        }
        Memory.writeInt32(zombie, 20, (((workItemNext) == 0) ? (workItemAlt) : (workItemNext)));
        return result;
    }

    static processStandardLevelIntroStepFourth(zombie) {
        let queryResult = Engine.executeHelperVariant704(zombie);
        Memory.writeInt64(zombie, 200, 0);
        Memory.writeInt64(zombie, 208, 0);
        Memory.writeInt64(zombie, 192, 0);
        Memory.writeUint16(zombie, 188, 0);
        Memory.writeInt32(zombie, 184, 1000);
        Memory.writeInt64(zombie, Widget_ButtonList.ClassDescriptor);
        Memory.writeUint8(zombie, 101, 0);
        return queryResult;
    }

    static processStandardLevelIntroStepFifth(zombie, target) {
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        zombie.handleVirtualGameObjectStepFourth();
        localDataNext = 0;
        localData = 0;
        let allocatedBuffer = Memory.allocate(56);
        localData = allocatedBuffer;
        Memory.writeInt64(allocatedBuffer, std_function_func_Sexy_Delegate0_std_allocator_Sexy_Delegate0_void.ClassDescriptor);
        Memory.writeInt64(allocatedBuffer, 8, Sexy_Delegate0.ClassDescriptor);
        Memory.writeBlock128(allocatedBuffer + 28, Memory.readBlock128(localDataAlt));
        Memory.writeBlock128(allocatedBuffer + 16, Memory.readBlock128(localDataNext));
        workItem = allocatedBuffer;
        workItemNext = Memory.readInt64(zombie, 200);
        if (workItemNext < (Memory.readInt64(zombie, 208))) {
            Memory.writeInt64(workItemNext, 48, workItem);
            Memory.writeInt64(workItemNext, target);
            localData = 0;
            Memory.writeInt64(zombie, 200, (workItemNext + 64));
            result = 0;
        } else {
            Engine.executeHelperVariant175((zombie + 192), computedMetric);
            result = localData;
        }
        if ((computedMetric + 16) != result) {
            if (result == 0) {
                Memory.writeUint8(zombie, 188, 1);
                return target;
            }
            workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            FunctionPointer.invoke(workItem)(result);
            Memory.writeUint8(zombie, 188, 1);
            return target;
        }
        workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
        FunctionPointer.invoke(workItem)(result);
        Memory.writeUint8(zombie, 188, 1);
        return target;
    }

    static processStandardLevelIntroStepSixth(zombie, context, options) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let queryResult = StandardLevelIntro.processStandardLevelIntroStepFifth(zombie);
        Memory.writeInt64(queryResult, 312, options);
        Memory.writeInt32(queryResult, 184, (Memory.readInt32(zombie, 184)));
        Memory.writeInt32(zombie, 184, ((Memory.readInt32(zombie, 184)) + 1));
        result = queryResult;
        workItem = Memory.readInt64(zombie, 200);
        workItemAlt = Memory.readInt64(zombie, 192);
        stepGuard: {
            if (workItem != workItemAlt) {
                do {
                    if (Memory.readInt64(workItemAlt) == result) break stepGuard;
                    workItemAlt = workItemAlt + 64;
                } while (workItem != workItemAlt);
            }
            workItemAlt = workItem;
        }
        if (workItem != workItemAlt) {
            result = workItemAlt.prevPositionX;
            workItemNext = workItemAlt + 16;
            stepGuardSecond: {
                if (workItemNext != result) {
                    if (result == 0) break stepGuardSecond;
                    workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
                } else {
                    workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
                }
                queryResultNext = FunctionPointer.invoke(workItem)(result);
                result = queryResultNext;
            }
            Memory.writeInt64(workItemAlt, 48, 0);
            workItem = context.positionZ;
            if (workItem != 0) {
                if (context == workItem) {
                    Memory.writeInt64(workItemAlt, 48, workItemNext);
                    queryResultAlt = (context.positionZ).destroyAndFree(workItemNext);
                    return queryResultAlt;
                }
                Memory.writeInt64(workItemAlt, 48, workItem);
                Memory.writeInt64(context, 32, 0);
                return result;
            }
            Memory.writeInt64(workItemAlt, 48, 0);
        }
        return result;
    }

    static processStandardLevelIntroStepSeventh(target, context) {
        let queryResult = Engine.executeHelperVariant174();
        Engine.executeHelperVariant587(queryResult, target, context);
        return queryResult;
    }

    static processStandardLevelIntroStepEighth(zombie, target) {
        let queryResultNext = 0;
        let shouldJumpFirst = false;
        let board = 0, boardNext = 0, workItem = 0, workItemNext = 0, boardAlt = 0, rtClass = 0, queryResult = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0;
        workItemEighth = zombie;
        workItemNinth = Memory.readInt64(target);
        workItemTenth = Memory.readInt64(target, 8);
        if (workItemTenth != workItemNinth) {
            do {
                result = Memory.readInt64(workItemTenth - 32);
                if (result != 0) {
                    Memory.release(result);
                }
                result = Memory.readInt64(workItemTenth - 56);
                workItemSlot11 = workItemTenth - 104;
                if (result != 0) {
                    Memory.writeInt64(workItemTenth - 48, result);
                    Memory.release(result);
                }
                result = Memory.readInt64(workItemTenth - 80);
                if (result != 0) {
                    Memory.release(result);
                }
                workItemSlot12 = Memory.readInt64(workItemSlot11);
                if (workItemSlot12 != 0) {
                    workItemExtra = Memory.readInt64(workItemTenth - 96);
                    if (workItemExtra != workItemSlot12) {
                        workItemSlot13 = workItemExtra;
                        do {
                            workItemSlot13 = workItemSlot13 - 24;
                            if (((Memory.readUint8(workItemSlot13)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItemExtra - 8));
                            }
                            workItemExtra = workItemSlot13;
                        } while (workItemSlot12 != workItemExtra);
                        result = Memory.readInt64(workItemSlot11);
                    } else {
                        result = workItemSlot12;
                    }
                    Memory.writeInt64(workItemTenth - 96, workItemSlot12);
                    Memory.release(result);
                }
                workItemTenth = workItemSlot11;
            } while (workItemTenth != workItemNinth);
        }
        Memory.writeInt64(target, 8, workItemNinth);
        result = Memory.readInt64(StandardLevelIntro.staticDescriptorPrimary);
        if (result == 0) {
            Memory.allocate(232);
            Engine.executeHelperVariant309();
            result = Memory.readInt64(workItemTenth, 4008);
        }
        let computedMetric = result.destroy();
        result = computedMetric;
        stepGuard: {
            if ((result & 1) != 0) {
                board = Board.getCurrent();
                if (board != 0) {
                    boardNext = Board.getCurrent();
                    workItem = (((Memory.readUint8(boardNext, 232)) & 1) == 0) ? ((Memory.readUint8(boardNext, 232)) >> 1) : Memory.readInt64(boardNext, 240);
                    workItemNext = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
                    result = boardNext;
                    workItemAux = workItem;
                    workItemExtra = boardNext + 232;
                    workItemFifth = Memory.readUint8(boardNext, 232);
                    workItemSixth = (Memory.readUint8(boardNext, 232)) >> 1;
                    workItemSeventh = Memory.readUint8(zombie);
                    if (workItemAux == workItemNext) {
                        workItemAlt = (((workItemSeventh) & 1) != 0) ? Memory.readInt64(zombie, 16) : (zombie + 1);
                        if (((workItemFifth) & 1) != 0) break stepGuard;
                        if (workItemAux == 0) {
                            workItemEighth = 1;
                            boardAlt = Board.getCurrent();
                            rtClass = BonusChallengeModule.getStaticClass();
                            queryResultNext = Engine.executeHelperVariant334(Memory.readInt64(boardAlt, 992), rtClass);
                            result = queryResultNext;
                            workItemExtra = queryResultNext;
                            if (result != 0) {
                                return Engine.executeHelperVariant213(target, workItemExtra, (workItemEighth));
                            }
                            return result;
                        }
                        workItemExtra = workItemExtra + 1;
                        workItemFifth = -workItemSixth;
                        do {
                            shouldJumpFirst = false;
                            if ((Memory.readUint8(workItemExtra)) == (Memory.readUint8(workItemAlt))) {
                                workItemAlt = workItemAlt + 1;
                                workItemExtra = workItemExtra + 1;
                                workItemFifth = workItemFifth + 1;
                                if (workItemFifth != 0) {
                                    shouldJumpFirst = true;
                                }
                                if (!shouldJumpFirst) {
                                    workItemEighth = 1;
                                    boardAlt = Board.getCurrent();
                                    rtClass = BonusChallengeModule.getStaticClass();
                                    queryResultNext = Engine.executeHelperVariant334(Memory.readInt64(boardAlt, 992), rtClass);
                                    result = queryResultNext;
                                    workItemExtra = queryResultNext;
                                    if (result != 0) {
                                        return Engine.executeHelperVariant213(target, workItemExtra, (workItemEighth));
                                    }
                                    return result;
                                }
                            }
                        } while (shouldJumpFirst);
                    }
                }
                workItemEighth = 0;
                boardAlt = Board.getCurrent();
                rtClass = BonusChallengeModule.getStaticClass();
                queryResultNext = Engine.executeHelperVariant334(Memory.readInt64(boardAlt, 992), rtClass);
                result = queryResultNext;
                workItemExtra = queryResultNext;
                if (result != 0) {
                    return Engine.executeHelperVariant213(target, workItemExtra, (workItemEighth));
                }
            }
            return result;
        }
        if (workItemAux != 0) {
            queryResult = Memory.compare();
            workItemEighth = queryResult == 0;
            boardAlt = Board.getCurrent();
            rtClass = BonusChallengeModule.getStaticClass();
            queryResultNext = Engine.executeHelperVariant334(Memory.readInt64(boardAlt, 992), rtClass);
            result = queryResultNext;
            workItemExtra = queryResultNext;
            if (result != 0) {
                return Engine.executeHelperVariant213(target, workItemExtra, (workItemEighth));
            }
            return result;
        }
        workItemEighth = 1;
        boardAlt = Board.getCurrent();
        rtClass = BonusChallengeModule.getStaticClass();
        queryResultNext = Engine.executeHelperVariant334(Memory.readInt64(boardAlt, 992), rtClass);
        result = queryResultNext;
        workItemExtra = queryResultNext;
        if (result != 0) {
            return Engine.executeHelperVariant213(target, workItemExtra, (workItemEighth));
        }
        return result;
    }

    static processStandardLevelIntroStepVariant9(zombie, target) {
        let queryResultAux = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, skipSectionStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, enterBranchStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false;
        let board = 0, boardNext = 0, workItem = 0, workItemNext = 0, queryResult = 0, boardAlt = 0, rtClass = 0, queryResultNext = 0, rtClassNext = 0, isMatch = 0, queryResultAlt = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, resolvedEntity = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        let entityWeakRef = 0;
        workItemEighth = zombie;
        workItemNinth = Memory.readInt64(target);
        workItemTenth = Memory.readInt64(target, 8);
        if (workItemTenth != workItemNinth) {
            do {
                result = Memory.readInt64(workItemTenth - 32);
                if (result != 0) {
                    Memory.release(result);
                }
                result = Memory.readInt64(workItemTenth - 56);
                resolvedEntity = workItemTenth - 104;
                if (result != 0) {
                    Memory.writeInt64(workItemTenth - 48, result);
                    Memory.release(result);
                }
                result = Memory.readInt64(workItemTenth - 80);
                if (result != 0) {
                    Memory.release(result);
                }
                workItemSlot11 = Memory.readInt64(resolvedEntity);
                if (workItemSlot11 != 0) {
                    workItemExtra = Memory.readInt64(workItemTenth - 96);
                    if (workItemExtra != workItemSlot11) {
                        workItemSlot12 = workItemExtra;
                        do {
                            workItemSlot12 = workItemSlot12 - 24;
                            if (((Memory.readUint8(workItemSlot12)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItemExtra - 8));
                            }
                            workItemExtra = workItemSlot12;
                        } while (workItemSlot11 != workItemExtra);
                        result = Memory.readInt64(resolvedEntity);
                    } else {
                        result = workItemSlot11;
                    }
                    Memory.writeInt64(workItemTenth - 96, workItemSlot11);
                    Memory.release(result);
                }
                workItemTenth = resolvedEntity;
            } while (workItemTenth != workItemNinth);
        }
        Memory.writeInt64(target, 8, workItemNinth);
        result = Memory.readInt64(StandardLevelIntro.staticDescriptorPrimary);
        if (result == 0) {
            Memory.allocate(232);
            Engine.executeHelperVariant309();
            result = Memory.readInt64(workItemTenth, 4008);
        }
        let computedMetric = result.destroy();
        result = computedMetric;
        shouldJumpFourth = false;
        shouldJumpEighth = false;
        enterBranchStep11 = false;
        enterBranchStep12 = false;
        shouldJumpStep20 = false;
        shouldJumpStep37 = false;
        while (true) {
            shouldJumpStep19 = false;
            enterBranchStep24 = false;
            shouldJumpStep36 = false;
            while (true) {
                shouldJumpStep35 = false;
                while (enterBranchStep24 || (enterBranchStep12 || true)) {
                    enterBranchStep25 = Boolean(enterBranchStep24);
                    if (!enterBranchStep25) {
                        enterBranchStep13 = Boolean(enterBranchStep12);
                        shouldJumpStep18 = false;
                    }
                    enterBranchStep26 = false;
                    shouldJumpStep34 = false;
                    while (true) {
                        shouldJumpStep33 = false;
                        if (enterBranchStep26 || (enterBranchStep25 || (enterBranchStep13 || (enterBranchStep11 || ((result & 1) != 0))))) {
                            enterBranchStep27 = Boolean(enterBranchStep26);
                            shouldJumpStep32 = false;
                            if (!enterBranchStep27) {
                                if (enterBranchStep25) {
                                    shouldJumpStep32 = true;
                                }
                                if (!shouldJumpStep32) {
                                    enterBranchStep14 = Boolean(enterBranchStep13);
                                    shouldJumpStep17 = false;
                                    if (!enterBranchStep14) {
                                        if (enterBranchStep11) {
                                            shouldJumpStep17 = true;
                                        }
                                    }
                                    if (shouldJumpStep17) {
                                        shouldJumpStep18 = true;
                                    }
                                }
                            }
                            if (shouldJumpStep32) {
                                shouldJumpStep33 = true;
                            }
                            if (!shouldJumpStep33) {
                                if (enterBranchStep27 || (!shouldJumpStep18)) {
                                    enterBranchStep28 = Boolean(enterBranchStep27);
                                    if (!enterBranchStep28) {
                                        if (!enterBranchStep14) {
                                            board = Board.getCurrent();
                                        }
                                    }
                                    if (!enterBranchStep28) {
                                        if (!enterBranchStep14) {
                                            shouldJumpThird = false;
                                        }
                                    }
                                    if (!enterBranchStep28) {
                                        if (!enterBranchStep14) {
                                            shouldJumpSeventh = false;
                                        }
                                    }
                                    if (!enterBranchStep28) {
                                        if (!enterBranchStep14) {
                                            if (board != 0) {
                                                boardNext = Board.getCurrent();
                                                workItem = (((Memory.readUint8(boardNext, 232)) & 1) == 0) ? ((Memory.readUint8(boardNext, 232)) >> 1) : Memory.readInt64(boardNext, 240);
                                                workItemNext = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
                                                result = boardNext;
                                                workItemAux = workItem;
                                                workItemExtra = boardNext + 232;
                                                workItemFifth = Memory.readUint8(boardNext, 232);
                                                workItemSixth = (Memory.readUint8(boardNext, 232)) >> 1;
                                                workItemSeventh = Memory.readUint8(zombie);
                                                shouldJumpSecond = false;
                                                shouldJumpSixth = false;
                                                if (workItemAux == workItemNext) {
                                                    workItemAlt = (((workItemSeventh) & 1) != 0) ? Memory.readInt64(zombie, 16) : (zombie + 1);
                                                    if (((workItemFifth) & 1) != 0) {
                                                        shouldJumpSixth = true;
                                                    }
                                                    if (!shouldJumpSixth) {
                                                        if (workItemAux == 0) {
                                                            shouldJumpSecond = true;
                                                        }
                                                        if (!shouldJumpSecond) {
                                                            workItemExtra = workItemExtra + 1;
                                                            workItemFifth = -workItemSixth;
                                                            do {
                                                                shouldJumpFirst = false;
                                                                shouldJumpStep38 = false;
                                                                if ((Memory.readUint8(workItemExtra)) == (Memory.readUint8(workItemAlt))) {
                                                                    workItemAlt = workItemAlt + 1;
                                                                    workItemExtra = workItemExtra + 1;
                                                                    workItemFifth = workItemFifth + 1;
                                                                    if (workItemFifth != 0) {
                                                                        shouldJumpStep38 = true;
                                                                    }
                                                                    if (!shouldJumpStep38) {
                                                                        shouldJumpFirst = true;
                                                                    }
                                                                }
                                                            } while (shouldJumpStep38);
                                                            if (shouldJumpFirst) {
                                                                shouldJumpSecond = true;
                                                            }
                                                        }
                                                    }
                                                }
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
                                    if (!enterBranchStep28) {
                                        if (!enterBranchStep14) {
                                            if (shouldJumpSeventh) {
                                                shouldJumpEighth = true;
                                            }
                                        }
                                    }
                                    if (enterBranchStep28 || (enterBranchStep14 || (!shouldJumpEighth))) {
                                        enterBranchStep29 = Boolean(enterBranchStep28);
                                        if (!enterBranchStep29) {
                                            enterBranchStep15 = Boolean(enterBranchStep14);
                                            if (!enterBranchStep15) {
                                                if (shouldJumpThird) {
                                                    shouldJumpFourth = true;
                                                }
                                            }
                                        }
                                        if (enterBranchStep29 || (enterBranchStep15 || (!shouldJumpFourth))) {
                                            enterBranchStep30 = Boolean(enterBranchStep29);
                                            if (!enterBranchStep30) {
                                                skipSectionStep16 = Boolean(enterBranchStep15);
                                                if (!skipSectionStep16) {
                                                    result = Memory.readInt64(workItemTenth, 4008);
                                                }
                                                if (!skipSectionStep16) {
                                                    workItemEighth = 0;
                                                }
                                            }
                                            if (enterBranchStep30 || (!skipSectionStep16)) {
                                                enterBranchStep31 = Boolean(enterBranchStep30);
                                                if (enterBranchStep31 || (result == 0)) {
                                                    enterBranchStep26 = false;
                                                    enterBranchStep24 = false;
                                                    Memory.allocate(232);
                                                    Engine.executeHelperVariant309();
                                                    result = Memory.readInt64(workItemTenth, 4008);
                                                }
                                            }
                                            skipSectionStep16 = false;
                                            enterBranchStep12 = false;
                                            enterBranchStep11 = false;
                                            result.destroyAndFree();
                                            queryResult = BaseChallengeModule.processBaseChallengeModuleStepTertiary();
                                            boardAlt = Board.getCurrent();
                                            rtClass = StarChallengeModule.getStaticClass();
                                            queryResultAux = Engine.executeHelperVariant334(Memory.readInt64(boardAlt, 992), rtClass);
                                            result = queryResultAux;
                                            workItemNinth = queryResult;
                                            workItemTenth = queryResultAux;
                                            if (result != 0) {
                                                resolvedEntity = WeakRef.resolve(workItemTenth + 16);
                                                queryResultNext = WeakRef.clear(entityWeakRef);
                                                result = queryResultNext;
                                                if (resolvedEntity != 0) {
                                                    rtClassNext = StarChallengeModuleProperties.getStaticClass();
                                                    isMatch = resolvedEntity.isInstanceOf(rtClassNext);
                                                    result = isMatch;
                                                    workItemExtra = ((isMatch & 1) != 0) ? resolvedEntity : 0;
                                                    if (((workItemNinth) & 1) != 0) {
                                                        queryResultExtra = Engine.executeHelperVariant213(target, workItemTenth, (workItemEighth));
                                                        return queryResultExtra;
                                                    }
                                                    if ((Memory.readUint8(workItemExtra, 176)) == 0) return result;
                                                    queryResultExtra = Engine.executeHelperVariant213(target, workItemTenth, (workItemEighth));
                                                    return queryResultExtra;
                                                }
                                                workItemExtra = 0;
                                                if (((workItemNinth) & 1) == 0) {
                                                    if ((Memory.readUint8(workItemExtra, 176)) == 0) return result;
                                                }
                                                queryResultExtra = Engine.executeHelperVariant213(target, workItemTenth, (workItemEighth));
                                                result = queryResultExtra;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep33) {
                            shouldJumpStep34 = true;
                            break;
                        }
                        if (shouldJumpStep18) {
                            shouldJumpStep19 = true;
                            break;
                        }
                        if (!shouldJumpEighth) {
                            skipSectionFifth = Boolean(shouldJumpFourth);
                            if (!skipSectionFifth) {
                                return result;
                            }
                        }
                        shouldJumpStep10 = false;
                        shouldJumpStep23 = false;
                        if (!skipSectionFifth) {
                            shouldJumpStep9 = false;
                            shouldJumpStep22 = false;
                            if (workItemAux != 0) {
                                queryResultAlt = Memory.compare();
                                result = Memory.readInt64(workItemTenth, 4008);
                                workItemEighth = queryResultAlt == 0;
                                if (result != 0) {
                                    shouldJumpStep9 = true;
                                }
                                shouldJumpStep21 = false;
                                if (!shouldJumpStep9) {
                                    shouldJumpStep21 = true;
                                }
                                if (shouldJumpStep21) {
                                    shouldJumpStep22 = true;
                                }
                            }
                            if (shouldJumpStep22) {
                                shouldJumpStep23 = true;
                            }
                            if (!shouldJumpStep23) {
                                if (shouldJumpStep9) {
                                    shouldJumpStep10 = true;
                                }
                            }
                        }
                        if (shouldJumpStep23) {
                            enterBranchStep26 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep34) {
                        shouldJumpStep35 = true;
                        break;
                    }
                    if (shouldJumpStep10) {
                        enterBranchStep11 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep35) {
                    shouldJumpStep36 = true;
                    break;
                }
                if (shouldJumpStep19) {
                    shouldJumpStep20 = true;
                    break;
                }
                skipSectionFifth = false;
                result = Memory.readInt64(workItemTenth, 4008);
                workItemEighth = 1;
                if (result == 0) {
                    enterBranchStep24 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep36) {
                shouldJumpStep37 = true;
                break;
            }
            enterBranchStep12 = true; continue;
            break;
        }
    }

    static processStandardLevelIntroStepVariant10(zombie, target) {
        let queryResult = 0, queryResultNext = 0, workItemSixth = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, computedMetricNext = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        result = zombie;
        workItem = target;
        workItemNext = Memory.readInt64(zombie);
        computedMetric = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 5675921253449092805;
        workItemAlt = Memory.readInt64(zombie, 8);
        if ((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 3) * 5675921253449092805) < workItem) {
            return Engine.executeHelperVariant215(zombie, (workItem - computedMetric));
        }
        if ((workItemSixth & 6) == 2) {
            computedMetricNext = workItemNext + (workItem * 104);
            if (computedMetricNext != workItemAlt) {
                do {
                    result = Memory.readInt64(workItemAlt - 32);
                    if (result != 0) {
                        Memory.release(result);
                    }
                    result = Memory.readInt64(workItemAlt - 56);
                    workItemAux = workItemAlt - 104;
                    if (result != 0) {
                        Memory.writeInt64(workItemAlt - 48, result);
                        Memory.release(result);
                    }
                    result = Memory.readInt64(workItemAlt - 80);
                    if (result != 0) {
                        queryResult = Memory.release(result);
                        result = queryResult;
                    }
                    workItemExtra = Memory.readInt64(workItemAux);
                    if (workItemExtra != 0) {
                        workItemNext = Memory.readInt64(workItemAlt - 96);
                        if (workItemNext != workItemExtra) {
                            workItemFifth = workItemNext;
                            do {
                                workItemFifth = workItemFifth - 24;
                                if (((Memory.readUint8(workItemFifth)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItemNext - 8));
                                }
                                workItemNext = workItemFifth;
                            } while (workItemExtra != workItemNext);
                            result = Memory.readInt64(workItemAux);
                        } else {
                            result = workItemExtra;
                        }
                        Memory.writeInt64(workItemAlt - 96, workItemExtra);
                        queryResultNext = Memory.release(result);
                        result = queryResultNext;
                    }
                    workItemAlt = workItemAux;
                } while (workItemAlt != computedMetricNext);
            }
            Memory.writeInt64(zombie, 8, computedMetricNext);
        }
        return result;
    }

    static processLevelOfTheDayIntroStepFourth(zombie, target) {
        let queryResultSixth = 0, computedMetricNext = 0, queryResultSeventh = 0, queryResultEighth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false;
        let board = 0, boardNext = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, workItem = 0, queryResultAux = 0, targetX = 0, workItemNext = 0, queryResultExtra = 0, healthThreshold = 0, queryResultFifth = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, computedMetric = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let boardAlt = Board.getCurrent(zombie);
        result = boardAlt;
        workItemFifth = zombie;
        workItemSixth = target;
        shouldJumpSecond = false;
        enterBranchSixth = false;
        enterBranchSeventh = false;
        shouldJumpStep13 = false;
        while (true) {
            shouldJumpStep12 = false;
            while (enterBranchSeventh || true) {
                enterBranchEighth = Boolean(enterBranchSeventh);
                shouldJumpStep11 = false;
                if (enterBranchEighth || (enterBranchSixth || (result != 0))) {
                    enterBranchStep9 = Boolean(enterBranchEighth);
                    shouldJumpStep10 = false;
                    if (!enterBranchStep9) {
                        if (enterBranchSixth) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            board = Board.getCurrent();
                            StandardLevelIntro.processStandardLevelIntroStepVariant9((board + 232), zombie);
                            boardNext = Board.getCurrent();
                            queryResultSixth = StandardLevelIntro.processStandardLevelIntroStepEighth((boardNext + 232), target);
                            result = queryResultSixth;
                            shouldJumpFirst = false;
                            if (Memory.readInt64(target) == Memory.readInt64(target, 8)) {
                                if (Memory.readInt64(zombie) == Memory.readInt64(zombie, 8)) {
                                    shouldJumpFirst = true;
                                }
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                        }
                    }
                    if (shouldJumpStep10) {
                        shouldJumpStep11 = true;
                    }
                    if (!shouldJumpStep11) {
                        if (enterBranchStep9 || (!shouldJumpSecond)) {
                            enterBranchSeventh = false;
                            enterBranchSixth = false;
                            workItemSixth = Memory.readInt64(zombie);
                            workItemNinth = Memory.readInt64(zombie, 8);
                            if (workItemSixth != workItemNinth) {
                                workItemFifth = EngineGlobals.staticSlot145;
                                workItemTenth = engine.messageRouter;
                                do {
                                    queryResult = (Memory.readInt64(workItemTenth)).destroyAndFree(workItemFifth);
                                    Memory.writeInt32((Memory.readInt64(workItemTenth)) + 80, ((Memory.readInt32((Memory.readInt64(workItemTenth)) + 80)) + 1));
                                    result = queryResult;
                                    workItemAux = (Memory.readInt32((Memory.readInt64(workItemTenth)) + 80)) + 1;
                                    workItemSeventh = Memory.readInt64(workItemTenth);
                                    workItemEighth = Memory.readInt64(queryResult);
                                    workItemSlot11 = Memory.readInt64(queryResult, 8);
                                    if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
                                        do {
                                            queryResultNext = workItemEighth.registerOrSerializeFields(workItemSixth);
                                            result = queryResultNext;
                                            workItemEighth = workItemEighth + 48;
                                        } while (workItemSlot11 != workItemEighth);
                                        workItemAux = Memory.readInt32(workItemSeventh, 80);
                                    }
                                    Memory.writeInt32(workItemSeventh, 80, ((workItemAux) - 1));
                                    if (((workItemAux) - 1) == 0) {
                                        queryResultAlt = MessageRouter.flushDeferred(workItemSeventh);
                                        result = queryResultAlt;
                                    }
                                    workItemSixth = workItemSixth + 104;
                                } while (workItemSixth != workItemNinth);
                            }
                        }
                    }
                }
                if (shouldJumpStep11) {
                    shouldJumpStep12 = true;
                    break;
                }
                if (!shouldJumpSecond) {
                    return result;
                }
                result = Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1800);
                if (result == -1) {
                    enterBranchSixth = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep12) {
                shouldJumpStep13 = true;
                break;
            }
            StandardLevelIntro.processStandardLevelIntroStepVariant34(localData);
            computedMetricNext = StandardLevelIntro.processStandardLevelIntroStepVariant10(zombie, (((localDataNext - localData) >> 3) * 12297829382473034411));
            result = computedMetricNext;
            shouldJumpFifth = false;
            stepGuardSecond: {
                shouldJumpFourth = false;
                stepGuard: {
                    if (workItemAlt != target) {
                        workItemAux = Memory.readInt64(zombie);
                        workItemSeventh = 0;
                        workItemEighth = 0;
                        workItemNinth = 1;
                        workItemTenth = localData;
                        workItemSlot11 = 4611686018427387902;
                        workItemSlot12 = Number.MAX_VALUE;
                        workItemSlot13 = 12297829382473034411;
                        do {
                            Memory.writeUint8((workItemAux + workItemSeventh) + 97, (workItemNinth));
                            result = workItemAux + workItemSeventh;
                            if ((workItemTenth - workItemAux) != workItemSeventh) {
                                queryResultSeventh = StandardLevelIntro.processLevelOfTheDayIntroStepFifth(result, workItemSixth);
                                result = queryResultSeventh;
                                workItemAux = Memory.readInt64(zombie);
                            }
                            computedMetric = Memory.readInt64((workItemAux + workItemSeventh) + 32);
                            workItemExtra = Memory.readInt64((workItemAux + workItemSeventh) + 40);
                            workItemSixth = workItemAux + workItemSeventh;
                            if (computedMetric == (workItemExtra << 6)) {
                                if (computedMetric < 0) break stepGuard;
                                if (computedMetric <= workItemSlot11) {
                                    workItem = ((workItemExtra << 7) < ((computedMetric + 64) & 18446744073709551552)) ? ((computedMetric + 64) & 18446744073709551552) : (workItemExtra << 7);
                                }
                                queryResultAux = Engine.executeHelperVariant11();
                                result = queryResultAux;
                                workItemAux = Memory.readInt64(zombie);
                                computedMetric = workItemSixth.positionZ;
                            }
                            Memory.writeInt64(workItemSixth, 32, (computedMetric + 1));
                            targetX = Memory.readInt64((workItemSixth.positionX) + ((computedMetric >> 3) & 2305843009213693944)) & (~(workItemNinth << ((computedMetric & 63) & 63)));
                            Memory.writeInt64((workItemSixth.positionX) + ((computedMetric >> 3) & 2305843009213693944), targetX);
                            computedMetric = Memory.readInt64((workItemAux + workItemSeventh) + 80);
                            workItemExtra = Memory.readInt64((workItemAux + workItemSeventh) + 88);
                            workItemSixth = workItemAux + workItemSeventh;
                            if (computedMetric == (workItemExtra << 6)) {
                                if (computedMetric < 0) break stepGuardSecond;
                                if (computedMetric <= workItemSlot11) {
                                    workItemNext = ((workItemExtra << 7) < ((computedMetric + 64) & 18446744073709551552)) ? ((computedMetric + 64) & 18446744073709551552) : (workItemExtra << 7);
                                }
                                queryResultExtra = Engine.executeHelperVariant11();
                                result = queryResultExtra;
                                workItemAux = Memory.readInt64(zombie);
                                computedMetric = Memory.readInt64(workItemSixth, 80);
                            }
                            Memory.writeInt64(workItemSixth, 80, (computedMetric + 1));
                            healthThreshold = Memory.readInt64((workItemSixth.maxBaseHealth) + ((computedMetric >> 3) & 2305843009213693944)) & (~(workItemNinth << ((computedMetric & 63) & 63)));
                            Memory.writeInt64((workItemSixth.maxBaseHealth) + ((computedMetric >> 3) & 2305843009213693944), healthThreshold);
                            localDataAlt = workItemSlot12;
                            computedMetric = workItemAux + workItemSeventh;
                            workItemExtra = Memory.readInt64((workItemAux + workItemSeventh) + 56);
                            if ((computedMetric.velocityX) < (computedMetric.velocityZ)) {
                                Memory.writeInt32(workItemExtra, (workItemSlot12));
                                Memory.writeInt64(computedMetric, 56, (workItemExtra + 4));
                            } else {
                                queryResultEighth = StandardLevelIntro.processStandardLevelIntroStep((computedMetric + 48), localDataAlt);
                                result = queryResultEighth;
                                workItemAux = Memory.readInt64(zombie);
                            }
                            Memory.writeUint8((workItemAux + workItemSeventh) + 98, 0);
                            workItemSeventh = workItemSeventh + 104;
                            workItemEighth = workItemEighth + 1;
                        } while ((((workItemAlt - workItemSixth) >> 3) * workItemSlot13) > workItemEighth);
                    }
                    if (workItemSixth == 0) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        shouldJumpThird = false;
                        if (workItemAlt != workItemSixth) {
                            workItemSeventh = workItemAlt;
                            do {
                                workItemSeventh = workItemSeventh - 24;
                                if (((Memory.readUint8(workItemSeventh)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItemAlt - 8));
                                }
                                workItemAlt = workItemSeventh;
                            } while (workItemSixth != workItemAlt);
                            result = localData;
                            queryResultFifth = Memory.release(result);
                            result = queryResultFifth;
                            shouldJumpThird = true;
                        }
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                        if (!shouldJumpFourth) {
                            result = workItemSixth;
                            queryResultFifth = Memory.release(result);
                            result = queryResultFifth;
                            shouldJumpFourth = true;
                        }
                    }
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    RuntimeError.throwLengthError((workItemAux + workItemSeventh) + 24);
                }
            }
            if (shouldJumpFifth) {
                enterBranchSeventh = true;
                continue;
            }
            break;
        }
        RuntimeError.throwLengthError((workItemAux + workItemSeventh) + 72);
    }

    static processLevelOfTheDayIntroStepFifth(zombie, target, context) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let computedMetric = 0, workItem = 0, queryResult = 0, allocatedBuffer = 0;
        let result = 0, computedMetricNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricAlt = 0, workItemFifth = 0, workItemSixth = 0, computedMetricAux = 0;
        result = zombie;
        computedMetricNext = Memory.readInt64(zombie, 16);
        workItemNext = 12297829382473034411;
        workItemAlt = context;
        workItemAux = target;
        workItemExtra = Memory.readInt64(zombie);
        computedMetricAlt = ((context - target) >> 3) * 12297829382473034411;
        shouldJumpSecond = false;
        stepGuard: {
            shouldJumpFirst = false;
            if ((((workItemAlt - workItemAux) >> 3) * workItemNext) > (((Memory.readInt64(result, 16) - Memory.readInt64(result)) >> 3) * workItemNext)) {
                if (workItemExtra == 0) break stepGuard;
                computedMetricNext = Memory.readInt64(zombie, 8);
                if (computedMetricNext == workItemExtra) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    workItemFifth = computedMetricNext;
                    do {
                        workItemFifth = workItemFifth - 24;
                        if (((Memory.readUint8(workItemFifth)) & 1) != 0) {
                            Memory.release(Memory.readInt64(computedMetricNext - 8));
                        }
                        computedMetricNext = workItemFifth;
                    } while (workItemExtra != computedMetricNext);
                    result = Memory.readInt64(zombie);
                }
            } else {
                computedMetric = (computedMetricAlt > (((Memory.readInt64(zombie, 8) - workItemExtra) >> 3) * workItemNext)) ? (target + (Memory.readInt64(zombie, 8) - workItemExtra)) : context;
                workItemFifth = target + (Memory.readInt64(zombie, 8) - workItemExtra);
                workItemSixth = computedMetric;
                computedMetricAux = ((Memory.readInt64(zombie, 8) - workItemExtra) >> 3) * workItemNext;
                if (workItemSixth != target) {
                    do {
                        if (workItemAux != workItemExtra) {
                            workItem = (((Memory.readUint8(workItemAux)) & 1) == 0) ? ((Memory.readUint8(workItemAux)) >> 1) : Memory.readInt64(workItemAux, 8);
                            queryResultNext = Engine.executeHelperVariant27(workItemExtra, ((((Memory.readUint8(workItemAux)) & 1) == 0) ? (workItemAux + 4) : Memory.readInt64(workItemAux, 16)), workItem);
                            result = queryResultNext;
                        }
                        workItemAux = workItemAux + 24;
                        workItemExtra = workItemExtra + 24;
                    } while (workItemSixth != workItemAux);
                }
                if (computedMetricAlt > computedMetricAux) {
                    if (workItemSixth == context) {
                        return result;
                    }
                    result = Memory.readInt64(zombie, 8);
                    do {
                        Memory.writeInt64(result, 8, 0);
                        Memory.writeInt64(result, 16, 0);
                        Memory.writeInt64(result, 0);
                        if (((Memory.readUint8(workItemFifth)) & 1) == 0) {
                            Memory.writeInt64(result, 16, Memory.readInt64(workItemFifth, 16));
                            Memory.writeBlock128(result, Memory.readBlock128(workItemFifth));
                        } else {
                            Engine.executeHelperVariant19(result, Memory.readInt64(workItemFifth, 16), Memory.readInt64(workItemFifth, 8));
                        }
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 24));
                        result = Memory.readInt64(zombie, 8) + 24;
                        workItemFifth = workItemFifth + 24;
                    } while (context != workItemFifth);
                    return result;
                }
                computedMetricNext = Memory.readInt64(zombie, 8);
                if (computedMetricNext != workItemExtra) {
                    workItemAlt = computedMetricNext;
                    do {
                        workItemAlt = workItemAlt - 24;
                        if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                            queryResult = Memory.release(Memory.readInt64(computedMetricNext - 8));
                            result = queryResult;
                        }
                        computedMetricNext = workItemAlt;
                    } while (workItemExtra != computedMetricNext);
                }
                Memory.writeInt64(zombie, 8, workItemExtra);
                return result;
                result = workItemExtra;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                Memory.writeInt64(zombie, 8, workItemExtra);
                Memory.release(result);
                Memory.writeInt64(zombie, 0);
                Memory.writeInt64(zombie, 8, 0);
                Memory.writeInt64(zombie, 16, 0);
                computedMetricNext = 0;
            }
        }
        workItemNext = 768614336404564650;
        if (computedMetricAlt <= workItemNext) {
            computedMetricNext = (computedMetricNext >> 3) * 12297829382473034411;
            if (computedMetricNext <= (384307168202282324)) {
                workItemNext = ((computedMetricNext << 1) < computedMetricAlt) ? computedMetricAlt : (computedMetricNext << 1);
            }
            allocatedBuffer = Memory.allocate((workItemNext + (workItemNext << 1)) << 3);
            Memory.writeInt64(zombie, allocatedBuffer);
            Memory.writeInt64(zombie, 8, allocatedBuffer);
            Memory.writeInt64(zombie, 16, (allocatedBuffer + ((workItemNext + (workItemNext << 1)) << 3)));
            result = allocatedBuffer;
            if (target != context) {
                do {
                    Memory.writeInt64(result, 8, 0);
                    Memory.writeInt64(result, 16, 0);
                    Memory.writeInt64(result, 0);
                    if (((Memory.readUint8(workItemAux)) & 1) == 0) {
                        Memory.writeInt64(result, 16, Memory.readInt64(workItemAux, 16));
                        Memory.writeBlock128(result, Memory.readBlock128(workItemAux));
                    } else {
                        Engine.executeHelperVariant19(result, Memory.readInt64(workItemAux, 16), Memory.readInt64(workItemAux, 8));
                    }
                    Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 24));
                    result = Memory.readInt64(zombie, 8) + 24;
                    workItemAux = workItemAux + 24;
                } while (context != workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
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

    static processStandardLevelIntroStepVariant11(zombie) {
        return (Memory.readInt64(zombie, 896)).handleVirtualGameObjectStepFourth(Memory.readInt64(zombie, 2936));
    }

    static processStandardLevelIntroStepVariant12(zombie) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, skipSectionStep22 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, enterBranchStep27 = false;
        let workItem = 0, workItemNext = 0, allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, allocatedBufferAlt = 0, allocatedBufferAux = 0, queryResultNext = 0, queryResultAlt = 0, allocatedBufferExtra = 0, workItemAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, targetX = 0, targetXNext = 0, targetXAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        result = zombie;
        targetX = zombie.positionZ - 512;
        shouldJumpFifth = false;
        stepGuardSecond: {
            shouldJumpFourth = false;
            stepGuardThird: {
                shouldJumpSeventh = false;
                shouldJumpStep10 = false;
                stepGuard: {
                    enterBranchStep27 = false;
                    while (true) {
                        if (enterBranchStep27 || true) {
                            if (!enterBranchStep27) {
                                Memory.writeInt64(zombie, 32, targetX);
                                Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
                                targetX = zombie.positionX;
                                workItemTenth = Memory.readInt64(zombie, 8) + 8;
                                workItemSlot12 = Memory.readInt64(Memory.readInt64(zombie, 8));
                                workItemSlot13 = Memory.readInt64(zombie, 16);
                                workItemSlot14 = Memory.readInt64(zombie, 8);
                                if (workItemSlot13 != targetX) {
                                    Memory.writeInt64(workItemSlot13, workItemSlot12);
                                    Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
                                    return result;
                                }
                                targetXNext = workItemTenth - Memory.readInt64(zombie);
                                workItemSlot11 = Memory.readInt64(zombie);
                                if (targetXNext <= 0) break stepGuard;
                            }
                            enterBranchStep27 = false;
                            workItem = ((((targetXNext >> 3) + 1) < 0) ? ((targetXNext >> 3) + 2) : ((targetXNext >> 3) + 1)) >> 1;
                            workItemNext = (workItemSlot13 - workItemTenth) == 0;
                            targetX = workItem;
                            workItemSlot11 = workItemTenth - (workItem << 3);
                            workItemSlot13 = (workItemSlot13 - workItemTenth) >> 3;
                            if (workItemNext) {
                                targetX = workItemSlot11;
                                Memory.writeInt64(zombie, 8, targetX);
                                Memory.writeInt64(zombie, 16, (workItemSlot11 + (workItemSlot13 << 3)));
                                workItemSlot13 = workItemSlot11 + (workItemSlot13 << 3);
                                Memory.writeInt64(workItemSlot13, workItemSlot12);
                                Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
                                return result;
                            }
                            queryResultFifth = Memory.move(workItemSlot11, workItemTenth);
                            result = queryResultFifth;
                            targetX = Memory.readInt64(zombie, 8) + ((-targetX) << 3);
                            Memory.writeInt64(zombie, 8, targetX);
                            Memory.writeInt64(zombie, 16, (workItemSlot11 + (workItemSlot13 << 3)));
                            workItemSlot13 = workItemSlot11 + (workItemSlot13 << 3);
                            Memory.writeInt64(workItemSlot13, workItemSlot12);
                            Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
                            return result;
                        }
                        targetX = Memory.readInt64(zombie, 16);
                        targetXNext = zombie.positionX;
                        targetXAlt = zombie.positionX - Memory.readInt64(zombie);
                        workItemTenth = (Memory.readInt64(zombie, 16) - Memory.readInt64(zombie, 8)) >> 3;
                        shouldJumpSixth = false;
                        shouldJumpStep9 = false;
                        shouldJumpStep26 = false;
                        if (((targetX - Memory.readInt64(zombie, 8)) >> 3) < ((targetXNext - Memory.readInt64(zombie)) >> 3)) {
                            result = 4096;
                            if (targetXNext != targetX) {
                                allocatedBuffer = Memory.allocate(result);
                                localData = allocatedBuffer;
                                queryResultSixth = StandardLevelIntro.processStandardLevelIntroStepVariant13(zombie, localData);
                                return queryResultSixth;
                            }
                            allocatedBufferNext = Memory.allocate(result);
                            localData = allocatedBufferNext;
                            queryResultSeventh = StandardLevelIntro.processStandardLevelIntroStepVariant14(zombie, localData);
                            Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
                            result = queryResultSeventh;
                            targetX = zombie.positionX;
                            workItemTenth = Memory.readInt64(zombie, 8) + 8;
                            workItemSlot12 = Memory.readInt64(Memory.readInt64(zombie, 8));
                            workItemSlot13 = Memory.readInt64(zombie, 16);
                            workItemSlot14 = Memory.readInt64(zombie, 8);
                            if (workItemSlot13 != targetX) {
                                Memory.writeInt64(workItemSlot13, workItemSlot12);
                                Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
                                return result;
                            }
                            targetXNext = workItemTenth - Memory.readInt64(zombie);
                            workItemSlot11 = Memory.readInt64(zombie);
                            if (targetXNext > 0) {
                                shouldJumpStep26 = true;
                            }
                            if (!shouldJumpStep26) {
                                workItemSlot15 = ((targetX - workItemSlot11) != 0) ? ((targetX - workItemSlot11) >> 2) : (0 + 1);
                                if (workItemSlot15 == 0) {
                                    shouldJumpStep9 = true;
                                }
                                if (!shouldJumpStep9) {
                                    if ((workItemSlot15 >> 61) != 0) {
                                        queryResult = RuntimeError.allocate(16);
                                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                                        workItemTenth = queryResult;
                                        break stepGuardSecond;
                                    }
                                    allocatedBufferAlt = Memory.allocate(workItemSlot15 << 3);
                                    result = allocatedBufferAlt;
                                    shouldJumpSixth = true;
                                }
                            }
                        }
                        if (shouldJumpStep26) {
                            enterBranchStep27 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep9) {
                        shouldJumpStep10 = true;
                    }
                    if (!shouldJumpStep10) {
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                        if (!shouldJumpSeventh) {
                            localDataAux = 0;
                            workItemSlot11 = (targetXAlt != 0) ? (targetXAlt >> 2) : (0 + 1);
                            if (workItemSlot11 != 0) {
                                if ((workItemSlot11 >> 61) != 0) break stepGuardThird;
                                allocatedBufferAux = Memory.allocate(workItemSlot11 << 3);
                                result = allocatedBufferAux;
                            } else {
                                result = 0;
                            }
                            localDataAlt = result + (workItemTenth << 3);
                            localDataAux = result + (workItemSlot11 << 3);
                            localData = result;
                            localDataNext = result + (workItemTenth << 3);
                            Memory.allocate(4096);
                            StandardLevelIntro.processStandardLevelIntroStepVariant15(localData, localDataExtra);
                            targetX = Memory.readInt64(zombie, 8);
                            workItemTenth = Memory.readInt64(zombie, 16);
                            if (workItemTenth != targetX) {
                                do {
                                    StandardLevelIntro.processStandardLevelIntroStepVariant16(localData, (workItemTenth - 8));
                                    targetX = Memory.readInt64(zombie, 8);
                                    workItemTenth = workItemTenth - 8;
                                } while (workItemTenth != targetX);
                                workItemTenth = Memory.readInt64(zombie, 16);
                            }
                            localData = Memory.readInt64(zombie);
                            localDataNext = targetX;
                            Memory.writeBlock128(zombie, Memory.readBlock128(localData));
                            Memory.writeBlock128(zombie + 16, Memory.readBlock128(localDataAlt));
                            result = Memory.readInt64(zombie);
                            if (targetX != workItemTenth) {
                                localDataAlt = workItemTenth + ((~((workItemTenth - 8) - targetX)) & 18446744073709551608);
                            }
                            if (result != 0) {
                                queryResultNext = Memory.release(result);
                                result = queryResultNext;
                            }
                            return result;
                        }
                    }
                }
                skipSectionStep11 = Boolean(shouldJumpStep10);
                if (!skipSectionStep11) {
                    skipSectionEighth = Boolean(shouldJumpSeventh);
                }
                if (!skipSectionStep11) {
                    if (!skipSectionEighth) {
                        workItemSlot15 = ((targetX - workItemSlot11) != 0) ? ((targetX - workItemSlot11) >> 2) : (0 + 1);
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionEighth) {
                        if (workItemSlot15 != 0) {
                            if ((workItemSlot15 >> 61) != 0) {
                                queryResultAlt = RuntimeError.allocate(16);
                                RuntimeError.initLogicError(queryResultAlt, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                                workItemTenth = queryResultAlt;
                                break stepGuardSecond;
                            }
                            allocatedBufferExtra = Memory.allocate(workItemSlot15 << 3);
                            result = allocatedBufferExtra;
                        } else {
                            result = 0;
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionEighth) {
                        targetX = result + (workItemSlot15 << 3);
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionEighth) {
                        targetXNext = result + ((workItemSlot15 >> 2) << 3);
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionEighth) {
                        targetXAlt = workItemSlot15 >> 2;
                    }
                }
                shouldJumpStep17 = false;
                if (!skipSectionStep11) {
                    shouldJumpStep16 = false;
                    if (!skipSectionEighth) {
                        shouldJumpStep15 = false;
                        if (workItemTenth != workItemSlot13) {
                            workItemAux = (((workItemSlot13 - 8) - workItemTenth) >> 3) + 1;
                            workItemExtra = ((workItemSlot13 - 16) - workItemSlot14) >> 3;
                            workItemFifth = (((workItemSlot13 - 16) - workItemSlot14) >> 3) + 1;
                            shouldJumpStep14 = false;
                            stepGuardFourth: {
                                shouldJumpStep13 = false;
                                if ((workItemExtra + 1) < 4) {
                                    workItemExtra = targetXNext;
                                } else {
                                    if (targetXNext < ((workItemSlot14 + (workItemExtra << 3)) + 16)) {
                                        workItemAlt = workItemTenth < ((result + ((targetXAlt + workItemExtra) << 3)) + 8);
                                        workItemExtra = targetXNext;
                                        if (workItemAlt) break stepGuardFourth;
                                    }
                                    workItemExtra = targetXNext + ((workItemFifth & 4611686018427387900) << 3);
                                    workItemSixth = workItemFifth & 4611686018427387900;
                                    workItemSeventh = workItemSlot14 + 24;
                                    workItemEighth = (result + (targetXAlt << 3)) + 16;
                                    workItemNinth = workItemFifth & 4611686018427387900;
                                    workItemTenth = workItemTenth + ((workItemFifth & 4611686018427387900) << 3);
                                    do {
                                        Memory.writeBlock128(workItemEighth - 16, Memory.readBlock128(workItemSeventh - 16));
                                        Memory.writeBlock128(workItemEighth, Memory.readBlock128(workItemSeventh));
                                        workItemSeventh = workItemSeventh + 32;
                                        workItemEighth = workItemEighth + 32;
                                        workItemNinth = workItemNinth - 4;
                                    } while (workItemNinth != 0);
                                    shouldJumpStep12 = false;
                                    if (workItemFifth == workItemSixth) {
                                        workItemSlot11 = Memory.readInt64(zombie);
                                        workItemSlot13 = result + ((workItemAux + targetXAlt) << 3);
                                        shouldJumpStep12 = true;
                                    }
                                    if (shouldJumpStep12) {
                                        shouldJumpStep13 = true;
                                    }
                                }
                                if (shouldJumpStep13) {
                                    shouldJumpStep14 = true;
                                }
                            }
                            if (shouldJumpStep14) {
                                shouldJumpStep15 = true;
                            }
                            if (!shouldJumpStep15) {
                                do {
                                    Memory.writeInt64(workItemExtra, Memory.readInt64(workItemTenth));
                                    workItemExtra = workItemExtra + 8;
                                    workItemTenth = workItemTenth + 8;
                                } while (workItemSlot13 != workItemTenth);
                                workItemSlot11 = Memory.readInt64(zombie);
                                workItemSlot13 = result + ((workItemAux + targetXAlt) << 3);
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
                skipSectionStep22 = Boolean(shouldJumpStep17);
                do {
                    if (!skipSectionStep22) {
                        if (!skipSectionStep11) {
                            if (!skipSectionEighth) {
                                workItemSlot13 = targetXNext;
                            }
                        }
                    }
                    skipSectionStep22 = false;
                    shouldJumpStep25 = false;
                    repeatStep23: while (true) {
                        if (!skipSectionStep11) {
                            if (!skipSectionEighth) {
                                Memory.writeInt64(zombie, result);
                            }
                        }
                        if (!skipSectionStep11) {
                            if (!skipSectionEighth) {
                                Memory.writeInt64(zombie, 8, targetXNext);
                            }
                        }
                        if (!skipSectionStep11) {
                            if (!skipSectionEighth) {
                                Memory.writeInt64(zombie, 16, workItemSlot13);
                            }
                        }
                        if (!skipSectionStep11) {
                            if (!skipSectionEighth) {
                                Memory.writeInt64(zombie, 24, targetX);
                            }
                        }
                        if (!skipSectionStep11) {
                            if (!skipSectionEighth) {
                                if (workItemSlot11 != 0) {
                                    queryResultAux = Memory.release(workItemSlot11);
                                    result = queryResultAux;
                                    workItemSlot13 = Memory.readInt64(zombie, 16);
                                }
                            }
                        }
                        if (!skipSectionStep11) {
                            if (!skipSectionEighth) {
                                Memory.writeInt64(workItemSlot13, workItemSlot12);
                            }
                        }
                        if (!skipSectionStep11) {
                            if (!skipSectionEighth) {
                                Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
                            }
                        }
                        if (!skipSectionStep11) {
                            if (!skipSectionEighth) {
                                return result;
                            }
                        }
                        skipSectionStep11 = false;
                        if (!skipSectionEighth) {
                            result = 0;
                        }
                        skipSectionEighth = false;
                        targetX = result + (workItemSlot15 << 3);
                        targetXNext = result + ((workItemSlot15 >> 2) << 3);
                        targetXAlt = workItemSlot15 >> 2;
                        shouldJumpSecond = false;
                        shouldJumpThird = false;
                        shouldJumpStep20 = false;
                        shouldJumpStep24 = false;
                        if (workItemTenth != workItemSlot13) {
                            workItemAux = (((workItemSlot13 - 8) - workItemTenth) >> 3) + 1;
                            workItemExtra = ((workItemSlot13 - 16) - workItemSlot14) >> 3;
                            workItemFifth = (((workItemSlot13 - 16) - workItemSlot14) >> 3) + 1;
                            if ((workItemExtra + 1) >= 4) {
                                shouldJumpThird = true;
                            }
                            if (!shouldJumpThird) {
                                workItemExtra = targetXNext;
                            }
                        } else {
                            shouldJumpStep24 = true;
                        }
                        if (shouldJumpStep24) {
                            shouldJumpStep25 = true;
                            break;
                        }
                        if (shouldJumpStep20) {
                            continue repeatStep23;
                        }
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                        shouldJumpStep21 = false;
                        if (!shouldJumpFourth) {
                            do {
                                Memory.writeInt64(workItemExtra, Memory.readInt64(workItemTenth));
                                workItemExtra = workItemExtra + 8;
                                workItemTenth = workItemTenth + 8;
                            } while (workItemSlot13 != workItemTenth);
                            workItemSlot11 = Memory.readInt64(zombie);
                            workItemSlot13 = result + ((workItemAux + targetXAlt) << 3);
                            shouldJumpStep21 = true;
                        }
                        if (shouldJumpStep21) {
                            continue repeatStep23;
                        }
                        break;
                    }
                } while (shouldJumpStep25);
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
            if (!shouldJumpFifth) {
                queryResultExtra = RuntimeError.allocate(16);
                RuntimeError.initLogicError(queryResultExtra, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                workItemTenth = queryResultExtra;
            }
        }
        Memory.writeInt64(workItemTenth, (St12length_error.ClassDescriptor + 16));
        RuntimeError.raise(workItemTenth, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
    }

    static processStandardLevelIntroStepVariant13(zombie, target) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false;
        let workItem = 0, workItemNext = 0, allocatedBuffer = 0, queryResult = 0, workItemAlt = 0;
        let result = 0, targetX = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0;
        result = zombie;
        targetX = zombie.positionX;
        workItemSlot11 = zombie;
        workItemSlot14 = Memory.readInt64(zombie, 16);
        shouldJumpSixth = false;
        stepGuard: {
            shouldJumpSecond = false;
            shouldJumpEighth = false;
            enterBranchStep10 = false;
            while (true) {
                if (enterBranchStep10 || (Memory.readInt64(result, 16) == result.positionX)) {
                    enterBranchStep11 = Boolean(enterBranchStep10);
                    if (!enterBranchStep11) {
                        workItemAux = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
                        workItemSlot12 = Memory.readInt64(zombie, 8);
                        workItemSlot13 = Memory.readInt64(zombie);
                        if (workItemAux > 0) {
                            workItem = ((((workItemAux >> 3) + 1) < 0) ? ((workItemAux >> 3) + 2) : ((workItemAux >> 3) + 1)) >> 1;
                            workItemNext = (workItemSlot14 - workItemSlot12) == 0;
                            targetX = workItem;
                            workItemSlot13 = workItemSlot12 - (workItem << 3);
                            workItemSlot14 = (workItemSlot14 - workItemSlot12) >> 3;
                            if (workItemNext) {
                                targetX = workItemSlot13;
                                Memory.writeInt64(zombie, 8, targetX);
                                Memory.writeInt64(zombie, 16, (workItemSlot13 + (workItemSlot14 << 3)));
                                workItemSlot14 = workItemSlot13 + (workItemSlot14 << 3);
                                Memory.writeInt64(workItemSlot14, Memory.readInt64(target));
                                Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
                                return result;
                            }
                            queryResultNext = Memory.move(workItemSlot13, workItemSlot12);
                            result = queryResultNext;
                            targetX = Memory.readInt64(zombie, 8) + ((-targetX) << 3);
                            Memory.writeInt64(zombie, 8, targetX);
                            Memory.writeInt64(zombie, 16, (workItemSlot13 + (workItemSlot14 << 3)));
                            workItemSlot14 = workItemSlot13 + (workItemSlot14 << 3);
                            Memory.writeInt64(workItemSlot14, Memory.readInt64(target));
                            Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
                            return result;
                        }
                        workItemSlot15 = ((targetX - workItemSlot13) != 0) ? ((targetX - workItemSlot13) >> 2) : (0 + 1);
                        if (workItemSlot15 != 0) {
                            if ((workItemSlot15 >> 61) != 0) break stepGuard;
                            allocatedBuffer = Memory.allocate(workItemSlot15 << 3);
                            result = allocatedBuffer;
                        } else {
                            result = 0;
                        }
                        targetX = result + (workItemSlot15 << 3);
                        workItemAux = result + ((workItemSlot15 >> 2) << 3);
                        workItemSeventh = workItemSlot15 >> 2;
                        shouldJumpFirst = false;
                        shouldJumpSeventh = false;
                        if (workItemSlot12 != workItemSlot14) {
                            workItemExtra = (workItemSeventh + (((workItemSlot14 - 8) - workItemSlot12) >> 3)) + 1;
                            workItemFifth = workItemSeventh + (((workItemSlot14 - 8) - workItemSlot12) >> 3);
                            workItemSixth = (((workItemSlot14 - 8) - workItemSlot12) >> 3) + 1;
                            workItemEighth = ((workItemSlot14 - 8) - workItemSlot12) >> 3;
                            if (workItemSixth >= 4) {
                                shouldJumpSeventh = true;
                            }
                            if (!shouldJumpSeventh) {
                                workItemFifth = workItemAux;
                                shouldJumpFirst = true;
                            }
                        }
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                        }
                    }
                    if (enterBranchStep11 || (!shouldJumpEighth)) {
                        enterBranchStep12 = Boolean(enterBranchStep11);
                        if (!enterBranchStep12) {
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                        }
                        if (enterBranchStep12 || (!shouldJumpSecond)) {
                            if (!enterBranchStep12) {
                                workItemSlot14 = workItemAux;
                            }
                            enterBranchStep10 = false;
                            Memory.writeInt64(zombie, result);
                            Memory.writeInt64(zombie, 8, workItemAux);
                            Memory.writeInt64(zombie, 16, workItemSlot14);
                            Memory.writeInt64(zombie, 24, targetX);
                            if (workItemSlot13 != 0) {
                                queryResult = Memory.release(workItemSlot13);
                                result = queryResult;
                                workItemSlot14 = Memory.readInt64(zombie, 16);
                            }
                        }
                    }
                }
                if (!shouldJumpEighth) {
                    enterBranchFourth = Boolean(shouldJumpSecond);
                    if (!enterBranchFourth) {
                        Memory.writeInt64(workItemSlot14, Memory.readInt64(target));
                    }
                    if (!enterBranchFourth) {
                        Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
                    }
                    if (!enterBranchFourth) {
                        return result;
                    }
                }
                if (!enterBranchFourth) {
                    shouldJumpThird = false;
                }
                if (!enterBranchFourth) {
                    if (workItemAux < ((workItemSlot12 + (workItemEighth << 3)) + 8)) {
                        workItemAlt = workItemSlot12 < ((result + (workItemFifth << 3)) + 8);
                        workItemFifth = workItemAux;
                        if (workItemAlt) {
                            shouldJumpThird = true;
                        }
                    }
                }
                shouldJumpFifth = false;
                if (!enterBranchFourth) {
                    if (shouldJumpThird) {
                        shouldJumpFifth = true;
                    }
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                shouldJumpStep9 = false;
                if (!shouldJumpSixth) {
                    if (!enterBranchFourth) {
                        workItemFifth = workItemAux + ((workItemSixth & 4611686018427387900) << 3);
                    }
                    if (!enterBranchFourth) {
                        workItemSeventh = (result + (workItemSeventh << 3)) + 16;
                    }
                    if (!enterBranchFourth) {
                        workItemEighth = workItemSixth & 4611686018427387900;
                    }
                    if (!enterBranchFourth) {
                        workItemNinth = workItemSlot12 + 16;
                    }
                    if (!enterBranchFourth) {
                        workItemTenth = workItemSixth & 4611686018427387900;
                    }
                    if (!enterBranchFourth) {
                        workItemSlot12 = workItemSlot12 + ((workItemSixth & 4611686018427387900) << 3);
                    }
                    if (!enterBranchFourth) {
                        do {
                            Memory.writeBlock128(workItemSeventh - 16, Memory.readBlock128(workItemNinth - 16));
                            Memory.writeBlock128(workItemSeventh, Memory.readBlock128(workItemNinth));
                            workItemSeventh = workItemSeventh + 32;
                            workItemNinth = workItemNinth + 32;
                            workItemTenth = workItemTenth - 4;
                        } while (workItemTenth != 0);
                    }
                    if (enterBranchFourth || (workItemSixth != workItemEighth)) {
                        do {
                            Memory.writeInt64(workItemFifth, Memory.readInt64(workItemSlot12));
                            workItemFifth = workItemFifth + 8;
                            workItemSlot12 = workItemSlot12 + 8;
                        } while (workItemSlot14 != workItemSlot12);
                    }
                    workItemSlot13 = Memory.readInt64(zombie);
                    workItemSlot14 = result + (workItemExtra << 3);
                    shouldJumpStep9 = true;
                }
                if (shouldJumpStep9) {
                    enterBranchStep10 = true;
                    continue;
                }
                break;
            }
        }
        let queryResultAlt = RuntimeError.allocate(16);
        RuntimeError.initLogicError(queryResultAlt, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        Memory.writeInt64(queryResultAlt, (St12length_error.ClassDescriptor + 16));
        RuntimeError.raise(queryResultAlt, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
    }

    static processStandardLevelIntroStepVariant14(zombie, target) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false;
        let workItem = 0, workItemNext = 0, allocatedBuffer = 0, queryResult = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, targetX = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0;
        result = zombie;
        workItemExtra = Memory.readInt64(zombie);
        workItemSlot11 = zombie;
        workItemSlot12 = Memory.readInt64(zombie, 8);
        workItemSlot15 = Memory.readInt64(zombie, 8);
        shouldJumpSixth = false;
        stepGuard: {
            shouldJumpSecond = false;
            shouldJumpEighth = false;
            enterBranchStep10 = false;
            while (true) {
                if (!enterBranchStep10 && (Memory.readInt64(result, 8) != Memory.readInt64(result))) {
                    workItemSlot13 = workItemSlot12;
                } else {
                    enterBranchStep11 = Boolean(enterBranchStep10);
                    if (!enterBranchStep11) {
                        targetX = zombie.positionX;
                        workItemSlot14 = Memory.readInt64(zombie, 16);
                        if (workItemSlot14 < targetX) {
                            workItem = ((((targetX - workItemSlot14) >> 3) + 1) < 0) ? (((targetX - workItemSlot14) >> 3) + 2) : (((targetX - workItemSlot14) >> 3) + 1);
                            workItemAux = workItemSlot14 - workItemSlot15;
                            workItemExtra = workItemSlot14 + ((workItem >> 1) << 3);
                            workItemSlot16 = workItem >> 1;
                            if (workItemAux == 0) {
                                workItemSlot13 = workItemExtra;
                                Memory.writeInt64(zombie, 8, workItemSlot13);
                                Memory.writeInt64(zombie, 16, workItemExtra);
                                Memory.writeInt64(workItemSlot13 - 8, Memory.readInt64(target));
                                Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) - 8));
                                return result;
                            }
                            queryResultNext = Memory.move((workItemExtra - workItemAux), workItemSlot12);
                            result = queryResultNext;
                            workItemNext = workItemExtra;
                            workItemExtra = Memory.readInt64(zombie, 16) + (workItemSlot16 << 3);
                            workItemSlot13 = workItemNext - workItemAux;
                            Memory.writeInt64(zombie, 8, workItemSlot13);
                            Memory.writeInt64(zombie, 16, workItemExtra);
                            Memory.writeInt64(workItemSlot13 - 8, Memory.readInt64(target));
                            Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) - 8));
                            return result;
                        }
                        workItemSlot16 = ((targetX - workItemExtra) != 0) ? ((targetX - workItemExtra) >> 2) : (0 + 1);
                        if (workItemSlot16 != 0) {
                            if ((workItemSlot16 >> 61) != 0) break stepGuard;
                            allocatedBuffer = Memory.allocate(workItemSlot16 << 3);
                            result = allocatedBuffer;
                        } else {
                            result = 0;
                        }
                        workItemExtra = result + (workItemSlot16 << 3);
                        workItemEighth = (workItemSlot16 + 3) >> 2;
                        workItemSlot13 = result + (((workItemSlot16 + 3) >> 2) << 3);
                        shouldJumpFirst = false;
                        shouldJumpSeventh = false;
                        if (workItemSlot15 != workItemSlot14) {
                            targetX = ((((workItemSlot14 - 8) - workItemSlot15) >> 3) + workItemEighth) + 1;
                            workItemFifth = (((workItemSlot14 - 8) - workItemSlot15) >> 3) + workItemEighth;
                            workItemSixth = (((workItemSlot14 - 8) - workItemSlot15) >> 3) + 1;
                            workItemSeventh = ((workItemSlot14 - 8) - workItemSlot15) >> 3;
                            if (workItemSixth >= 4) {
                                shouldJumpSeventh = true;
                            }
                            if (!shouldJumpSeventh) {
                                workItemFifth = workItemSlot13;
                                shouldJumpFirst = true;
                            }
                        }
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                        }
                    }
                    if (enterBranchStep11 || (!shouldJumpEighth)) {
                        enterBranchStep12 = Boolean(enterBranchStep11);
                        if (!enterBranchStep12) {
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                        }
                        if (enterBranchStep12 || (!shouldJumpSecond)) {
                            if (!enterBranchStep12) {
                                targetX = workItemSlot13;
                            }
                            enterBranchStep10 = false;
                            Memory.writeInt64(zombie, result);
                            Memory.writeInt64(zombie, 8, workItemSlot13);
                            Memory.writeInt64(zombie, 16, targetX);
                            Memory.writeInt64(zombie, 24, workItemExtra);
                            if (workItemSlot12 != 0) {
                                queryResult = Memory.release(workItemSlot12);
                                result = queryResult;
                                workItemSlot13 = Memory.readInt64(zombie, 8);
                            }
                        }
                    }
                }
                if (!shouldJumpEighth) {
                    enterBranchFourth = Boolean(shouldJumpSecond);
                    if (!enterBranchFourth) {
                        Memory.writeInt64(workItemSlot13 - 8, Memory.readInt64(target));
                    }
                    if (!enterBranchFourth) {
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) - 8));
                    }
                    if (!enterBranchFourth) {
                        return result;
                    }
                }
                if (!enterBranchFourth) {
                    shouldJumpThird = false;
                }
                if (!enterBranchFourth) {
                    if (workItemSlot13 < ((workItemSlot15 + (workItemSeventh << 3)) + 8)) {
                        workItemAlt = workItemSlot15 < ((result + (workItemFifth << 3)) + 8);
                        workItemFifth = workItemSlot13;
                        if (workItemAlt) {
                            shouldJumpThird = true;
                        }
                    }
                }
                shouldJumpFifth = false;
                if (!enterBranchFourth) {
                    if (shouldJumpThird) {
                        shouldJumpFifth = true;
                    }
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                shouldJumpStep9 = false;
                if (!shouldJumpSixth) {
                    if (!enterBranchFourth) {
                        workItemFifth = workItemSlot13 + ((workItemSixth & 4611686018427387900) << 3);
                    }
                    if (!enterBranchFourth) {
                        workItemSeventh = workItemSixth & 4611686018427387900;
                    }
                    if (!enterBranchFourth) {
                        workItemEighth = (result + (workItemEighth << 3)) + 16;
                    }
                    if (!enterBranchFourth) {
                        workItemNinth = workItemSlot15 + 16;
                    }
                    if (!enterBranchFourth) {
                        workItemTenth = workItemSixth & 4611686018427387900;
                    }
                    if (!enterBranchFourth) {
                        workItemSlot12 = workItemSlot15 + ((workItemSixth & 4611686018427387900) << 3);
                    }
                    if (!enterBranchFourth) {
                        do {
                            Memory.writeBlock128(workItemEighth - 16, Memory.readBlock128(workItemNinth - 16));
                            Memory.writeBlock128(workItemEighth, Memory.readBlock128(workItemNinth));
                            workItemEighth = workItemEighth + 32;
                            workItemNinth = workItemNinth + 32;
                            workItemTenth = workItemTenth - 4;
                        } while (workItemTenth != 0);
                    }
                    if (enterBranchFourth || (workItemSixth != workItemSeventh)) {
                        do {
                            Memory.writeInt64(workItemFifth, Memory.readInt64(workItemSlot12));
                            workItemFifth = workItemFifth + 8;
                            workItemSlot12 = workItemSlot12 + 8;
                        } while (workItemSlot14 != workItemSlot12);
                    }
                    targetX = result + (targetX << 3);
                    workItemSlot12 = Memory.readInt64(zombie);
                    shouldJumpStep9 = true;
                }
                if (shouldJumpStep9) {
                    enterBranchStep10 = true;
                    continue;
                }
                break;
            }
        }
        let queryResultAlt = RuntimeError.allocate(16);
        RuntimeError.initLogicError(queryResultAlt, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        Memory.writeInt64(queryResultAlt, (St12length_error.ClassDescriptor + 16));
        RuntimeError.raise(queryResultAlt, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
    }

    static processStandardLevelIntroStepVariant15(zombie, target) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false;
        let workItem = 0, workItemNext = 0, allocatedBuffer = 0, queryResult = 0, workItemAlt = 0;
        let result = 0, targetX = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0;
        result = zombie;
        targetX = zombie.positionX;
        workItemSlot11 = zombie;
        workItemSlot14 = Memory.readInt64(zombie, 16);
        shouldJumpSixth = false;
        stepGuard: {
            shouldJumpSecond = false;
            shouldJumpEighth = false;
            enterBranchStep10 = false;
            while (true) {
                if (enterBranchStep10 || (Memory.readInt64(result, 16) == result.positionX)) {
                    enterBranchStep11 = Boolean(enterBranchStep10);
                    if (!enterBranchStep11) {
                        workItemAux = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
                        workItemSlot12 = Memory.readInt64(zombie, 8);
                        workItemSlot13 = Memory.readInt64(zombie);
                        if (workItemAux > 0) {
                            workItem = ((((workItemAux >> 3) + 1) < 0) ? ((workItemAux >> 3) + 2) : ((workItemAux >> 3) + 1)) >> 1;
                            workItemNext = (workItemSlot14 - workItemSlot12) == 0;
                            targetX = workItem;
                            workItemSlot13 = workItemSlot12 - (workItem << 3);
                            workItemSlot14 = (workItemSlot14 - workItemSlot12) >> 3;
                            if (workItemNext) {
                                targetX = workItemSlot13;
                                Memory.writeInt64(zombie, 8, targetX);
                                Memory.writeInt64(zombie, 16, (workItemSlot13 + (workItemSlot14 << 3)));
                                workItemSlot14 = workItemSlot13 + (workItemSlot14 << 3);
                                Memory.writeInt64(workItemSlot14, Memory.readInt64(target));
                                Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
                                return result;
                            }
                            queryResultNext = Memory.move(workItemSlot13, workItemSlot12);
                            result = queryResultNext;
                            targetX = Memory.readInt64(zombie, 8) + ((-targetX) << 3);
                            Memory.writeInt64(zombie, 8, targetX);
                            Memory.writeInt64(zombie, 16, (workItemSlot13 + (workItemSlot14 << 3)));
                            workItemSlot14 = workItemSlot13 + (workItemSlot14 << 3);
                            Memory.writeInt64(workItemSlot14, Memory.readInt64(target));
                            Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
                            return result;
                        }
                        workItemSlot15 = ((targetX - workItemSlot13) != 0) ? ((targetX - workItemSlot13) >> 2) : (0 + 1);
                        if (workItemSlot15 != 0) {
                            if ((workItemSlot15 >> 61) != 0) break stepGuard;
                            allocatedBuffer = Memory.allocate(workItemSlot15 << 3);
                            result = allocatedBuffer;
                        } else {
                            result = 0;
                        }
                        targetX = result + (workItemSlot15 << 3);
                        workItemAux = result + ((workItemSlot15 >> 2) << 3);
                        workItemSeventh = workItemSlot15 >> 2;
                        shouldJumpFirst = false;
                        shouldJumpSeventh = false;
                        if (workItemSlot12 != workItemSlot14) {
                            workItemExtra = (workItemSeventh + (((workItemSlot14 - 8) - workItemSlot12) >> 3)) + 1;
                            workItemFifth = workItemSeventh + (((workItemSlot14 - 8) - workItemSlot12) >> 3);
                            workItemSixth = (((workItemSlot14 - 8) - workItemSlot12) >> 3) + 1;
                            workItemEighth = ((workItemSlot14 - 8) - workItemSlot12) >> 3;
                            if (workItemSixth >= 4) {
                                shouldJumpSeventh = true;
                            }
                            if (!shouldJumpSeventh) {
                                workItemFifth = workItemAux;
                                shouldJumpFirst = true;
                            }
                        }
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                        }
                    }
                    if (enterBranchStep11 || (!shouldJumpEighth)) {
                        enterBranchStep12 = Boolean(enterBranchStep11);
                        if (!enterBranchStep12) {
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                        }
                        if (enterBranchStep12 || (!shouldJumpSecond)) {
                            if (!enterBranchStep12) {
                                workItemSlot14 = workItemAux;
                            }
                            enterBranchStep10 = false;
                            Memory.writeInt64(zombie, result);
                            Memory.writeInt64(zombie, 8, workItemAux);
                            Memory.writeInt64(zombie, 16, workItemSlot14);
                            Memory.writeInt64(zombie, 24, targetX);
                            if (workItemSlot13 != 0) {
                                queryResult = Memory.release(workItemSlot13);
                                result = queryResult;
                                workItemSlot14 = Memory.readInt64(zombie, 16);
                            }
                        }
                    }
                }
                if (!shouldJumpEighth) {
                    enterBranchFourth = Boolean(shouldJumpSecond);
                    if (!enterBranchFourth) {
                        Memory.writeInt64(workItemSlot14, Memory.readInt64(target));
                    }
                    if (!enterBranchFourth) {
                        Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
                    }
                    if (!enterBranchFourth) {
                        return result;
                    }
                }
                if (!enterBranchFourth) {
                    shouldJumpThird = false;
                }
                if (!enterBranchFourth) {
                    if (workItemAux < ((workItemSlot12 + (workItemEighth << 3)) + 8)) {
                        workItemAlt = workItemSlot12 < ((result + (workItemFifth << 3)) + 8);
                        workItemFifth = workItemAux;
                        if (workItemAlt) {
                            shouldJumpThird = true;
                        }
                    }
                }
                shouldJumpFifth = false;
                if (!enterBranchFourth) {
                    if (shouldJumpThird) {
                        shouldJumpFifth = true;
                    }
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                shouldJumpStep9 = false;
                if (!shouldJumpSixth) {
                    if (!enterBranchFourth) {
                        workItemFifth = workItemAux + ((workItemSixth & 4611686018427387900) << 3);
                    }
                    if (!enterBranchFourth) {
                        workItemSeventh = (result + (workItemSeventh << 3)) + 16;
                    }
                    if (!enterBranchFourth) {
                        workItemEighth = workItemSixth & 4611686018427387900;
                    }
                    if (!enterBranchFourth) {
                        workItemNinth = workItemSlot12 + 16;
                    }
                    if (!enterBranchFourth) {
                        workItemTenth = workItemSixth & 4611686018427387900;
                    }
                    if (!enterBranchFourth) {
                        workItemSlot12 = workItemSlot12 + ((workItemSixth & 4611686018427387900) << 3);
                    }
                    if (!enterBranchFourth) {
                        do {
                            Memory.writeBlock128(workItemSeventh - 16, Memory.readBlock128(workItemNinth - 16));
                            Memory.writeBlock128(workItemSeventh, Memory.readBlock128(workItemNinth));
                            workItemSeventh = workItemSeventh + 32;
                            workItemNinth = workItemNinth + 32;
                            workItemTenth = workItemTenth - 4;
                        } while (workItemTenth != 0);
                    }
                    if (enterBranchFourth || (workItemSixth != workItemEighth)) {
                        do {
                            Memory.writeInt64(workItemFifth, Memory.readInt64(workItemSlot12));
                            workItemFifth = workItemFifth + 8;
                            workItemSlot12 = workItemSlot12 + 8;
                        } while (workItemSlot14 != workItemSlot12);
                    }
                    workItemSlot13 = Memory.readInt64(zombie);
                    workItemSlot14 = result + (workItemExtra << 3);
                    shouldJumpStep9 = true;
                }
                if (shouldJumpStep9) {
                    enterBranchStep10 = true;
                    continue;
                }
                break;
            }
        }
        let queryResultAlt = RuntimeError.allocate(16);
        RuntimeError.initLogicError(queryResultAlt, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        Memory.writeInt64(queryResultAlt, (St12length_error.ClassDescriptor + 16));
        RuntimeError.raise(queryResultAlt, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
    }

    static processStandardLevelIntroStepVariant16(zombie, target) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false;
        let workItem = 0, workItemNext = 0, allocatedBuffer = 0, queryResult = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, targetX = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0;
        result = zombie;
        workItemExtra = Memory.readInt64(zombie);
        workItemSlot11 = zombie;
        workItemSlot12 = Memory.readInt64(zombie, 8);
        workItemSlot15 = Memory.readInt64(zombie, 8);
        shouldJumpSixth = false;
        stepGuard: {
            shouldJumpSecond = false;
            shouldJumpEighth = false;
            enterBranchStep10 = false;
            while (true) {
                if (!enterBranchStep10 && (Memory.readInt64(result, 8) != Memory.readInt64(result))) {
                    workItemSlot13 = workItemSlot12;
                } else {
                    enterBranchStep11 = Boolean(enterBranchStep10);
                    if (!enterBranchStep11) {
                        targetX = zombie.positionX;
                        workItemSlot14 = Memory.readInt64(zombie, 16);
                        if (workItemSlot14 < targetX) {
                            workItem = ((((targetX - workItemSlot14) >> 3) + 1) < 0) ? (((targetX - workItemSlot14) >> 3) + 2) : (((targetX - workItemSlot14) >> 3) + 1);
                            workItemAux = workItemSlot14 - workItemSlot15;
                            workItemExtra = workItemSlot14 + ((workItem >> 1) << 3);
                            workItemSlot16 = workItem >> 1;
                            if (workItemAux == 0) {
                                workItemSlot13 = workItemExtra;
                                Memory.writeInt64(zombie, 8, workItemSlot13);
                                Memory.writeInt64(zombie, 16, workItemExtra);
                                Memory.writeInt64(workItemSlot13 - 8, Memory.readInt64(target));
                                Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) - 8));
                                return result;
                            }
                            queryResultNext = Memory.move((workItemExtra - workItemAux), workItemSlot12);
                            result = queryResultNext;
                            workItemNext = workItemExtra;
                            workItemExtra = Memory.readInt64(zombie, 16) + (workItemSlot16 << 3);
                            workItemSlot13 = workItemNext - workItemAux;
                            Memory.writeInt64(zombie, 8, workItemSlot13);
                            Memory.writeInt64(zombie, 16, workItemExtra);
                            Memory.writeInt64(workItemSlot13 - 8, Memory.readInt64(target));
                            Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) - 8));
                            return result;
                        }
                        workItemSlot16 = ((targetX - workItemExtra) != 0) ? ((targetX - workItemExtra) >> 2) : (0 + 1);
                        if (workItemSlot16 != 0) {
                            if ((workItemSlot16 >> 61) != 0) break stepGuard;
                            allocatedBuffer = Memory.allocate(workItemSlot16 << 3);
                            result = allocatedBuffer;
                        } else {
                            result = 0;
                        }
                        workItemExtra = result + (workItemSlot16 << 3);
                        workItemEighth = (workItemSlot16 + 3) >> 2;
                        workItemSlot13 = result + (((workItemSlot16 + 3) >> 2) << 3);
                        shouldJumpFirst = false;
                        shouldJumpSeventh = false;
                        if (workItemSlot15 != workItemSlot14) {
                            targetX = ((((workItemSlot14 - 8) - workItemSlot15) >> 3) + workItemEighth) + 1;
                            workItemFifth = (((workItemSlot14 - 8) - workItemSlot15) >> 3) + workItemEighth;
                            workItemSixth = (((workItemSlot14 - 8) - workItemSlot15) >> 3) + 1;
                            workItemSeventh = ((workItemSlot14 - 8) - workItemSlot15) >> 3;
                            if (workItemSixth >= 4) {
                                shouldJumpSeventh = true;
                            }
                            if (!shouldJumpSeventh) {
                                workItemFifth = workItemSlot13;
                                shouldJumpFirst = true;
                            }
                        }
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                        }
                    }
                    if (enterBranchStep11 || (!shouldJumpEighth)) {
                        enterBranchStep12 = Boolean(enterBranchStep11);
                        if (!enterBranchStep12) {
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                        }
                        if (enterBranchStep12 || (!shouldJumpSecond)) {
                            if (!enterBranchStep12) {
                                targetX = workItemSlot13;
                            }
                            enterBranchStep10 = false;
                            Memory.writeInt64(zombie, result);
                            Memory.writeInt64(zombie, 8, workItemSlot13);
                            Memory.writeInt64(zombie, 16, targetX);
                            Memory.writeInt64(zombie, 24, workItemExtra);
                            if (workItemSlot12 != 0) {
                                queryResult = Memory.release(workItemSlot12);
                                result = queryResult;
                                workItemSlot13 = Memory.readInt64(zombie, 8);
                            }
                        }
                    }
                }
                if (!shouldJumpEighth) {
                    enterBranchFourth = Boolean(shouldJumpSecond);
                    if (!enterBranchFourth) {
                        Memory.writeInt64(workItemSlot13 - 8, Memory.readInt64(target));
                    }
                    if (!enterBranchFourth) {
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) - 8));
                    }
                    if (!enterBranchFourth) {
                        return result;
                    }
                }
                if (!enterBranchFourth) {
                    shouldJumpThird = false;
                }
                if (!enterBranchFourth) {
                    if (workItemSlot13 < ((workItemSlot15 + (workItemSeventh << 3)) + 8)) {
                        workItemAlt = workItemSlot15 < ((result + (workItemFifth << 3)) + 8);
                        workItemFifth = workItemSlot13;
                        if (workItemAlt) {
                            shouldJumpThird = true;
                        }
                    }
                }
                shouldJumpFifth = false;
                if (!enterBranchFourth) {
                    if (shouldJumpThird) {
                        shouldJumpFifth = true;
                    }
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                shouldJumpStep9 = false;
                if (!shouldJumpSixth) {
                    if (!enterBranchFourth) {
                        workItemFifth = workItemSlot13 + ((workItemSixth & 4611686018427387900) << 3);
                    }
                    if (!enterBranchFourth) {
                        workItemSeventh = workItemSixth & 4611686018427387900;
                    }
                    if (!enterBranchFourth) {
                        workItemEighth = (result + (workItemEighth << 3)) + 16;
                    }
                    if (!enterBranchFourth) {
                        workItemNinth = workItemSlot15 + 16;
                    }
                    if (!enterBranchFourth) {
                        workItemTenth = workItemSixth & 4611686018427387900;
                    }
                    if (!enterBranchFourth) {
                        workItemSlot12 = workItemSlot15 + ((workItemSixth & 4611686018427387900) << 3);
                    }
                    if (!enterBranchFourth) {
                        do {
                            Memory.writeBlock128(workItemEighth - 16, Memory.readBlock128(workItemNinth - 16));
                            Memory.writeBlock128(workItemEighth, Memory.readBlock128(workItemNinth));
                            workItemEighth = workItemEighth + 32;
                            workItemNinth = workItemNinth + 32;
                            workItemTenth = workItemTenth - 4;
                        } while (workItemTenth != 0);
                    }
                    if (enterBranchFourth || (workItemSixth != workItemSeventh)) {
                        do {
                            Memory.writeInt64(workItemFifth, Memory.readInt64(workItemSlot12));
                            workItemFifth = workItemFifth + 8;
                            workItemSlot12 = workItemSlot12 + 8;
                        } while (workItemSlot14 != workItemSlot12);
                    }
                    targetX = result + (targetX << 3);
                    workItemSlot12 = Memory.readInt64(zombie);
                    shouldJumpStep9 = true;
                }
                if (shouldJumpStep9) {
                    enterBranchStep10 = true;
                    continue;
                }
                break;
            }
        }
        let queryResultAlt = RuntimeError.allocate(16);
        RuntimeError.initLogicError(queryResultAlt, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        Memory.writeInt64(queryResultAlt, (St12length_error.ClassDescriptor + 16));
        RuntimeError.raise(queryResultAlt, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
    }

    static getStaticClass() {
        if (!LastStandMinigameModule._cachedRtClass) {
            LastStandMinigameModule._cachedRtClass = RtClass.create("LastStandMinigameModule", IntroModule.getStaticClass());
            LastStandMinigameModule.registerReflection();
        }
        return LastStandMinigameModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LastStandMinigameModule", 128);
        }
    }

    static playUiStarObjectiveChallengeSound(zombie, target) {
        let queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, skipSectionStep11 = false, shouldJumpStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, healthThreshold = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, computedMetricNext = 0, localDataSixth = 0;
        let queryResultSixth = StandardLevelIntro.processCowboyMinigameModuleStepVariant13(zombie);
        workItemNext = target;
        workItemExtra = engine.app;
        workItemFifth = Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 772);
        shouldJumpSecond = false;
        shouldJumpSixth = false;
        shouldJumpStep10 = false;
        stepGuard: {
            shouldJumpStep13 = false;
            if ((queryResultSixth & 1) == 0) {
                queryResult = StandardLevelIntro.processLevelOfTheDayIntroStepSecondary();
                if ((queryResult & 1) == 0) {
                    shouldJumpStep13 = true;
                }
            }
            enterBranchStep14 = Boolean(shouldJumpStep13);
            if (!enterBranchStep14) {
                StandardLevelIntro.processLevelOfTheDayIntroStepVariant23();
            }
            if (!enterBranchStep14) {
                Memory.writeInt32(zombie, 72, (workItemNext));
            }
            do {
                if (!enterBranchStep14) {
                    workItem = Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472);
                }
                if (!enterBranchStep14) {
                    shouldJumpFirst = false;
                }
                if (!enterBranchStep14) {
                    shouldJumpFifth = false;
                }
                if (!enterBranchStep14) {
                    shouldJumpStep9 = false;
                }
                enterBranchStep20 = false;
                shouldJumpStep25 = false;
                while (true) {
                    if (enterBranchStep20 || (!enterBranchStep14)) {
                        enterBranchStep21 = Boolean(enterBranchStep20);
                        if (enterBranchStep21 || ((Memory.readInt32(workItem, 1800)) != -1)) {
                            enterBranchStep20 = false;
                            StandardLevelIntro.processLevelOfTheDayIntroStepVariant16(Memory.readInt64(workItem, 952));
                            localData = 0;
                            StandardLevelIntro.processLevelOfTheDayIntroStepFourth(localData, computedMetric);
                            workItemNext = Memory.readInt64(workItem, 952);
                            if (workItemAlt == workItem) break stepGuard;
                            Memory.fill(localDataNext, 0, 100);
                            workItemExtra = localDataNext;
                            if (workItemAux == workItem) {
                                shouldJumpFirst = true;
                            }
                            shouldJumpFourth = false;
                            shouldJumpEighth = false;
                            if (!shouldJumpFirst) {
                                if (workItemExtra == workItemAux) {
                                    shouldJumpEighth = true;
                                }
                                if (!shouldJumpEighth) {
                                    StandardLevelIntro.processLevelOfTheDayIntroStepFifth(localDataNext, Memory.readInt64(workItemAux), Memory.readInt64(workItemAux, 8));
                                    StandardLevelIntro.processLevelOfTheDayIntroStepTertiary((localDataNext + 24), (workItemAux + 24));
                                    StandardLevelIntro.processLevelOfTheDayIntroStepSeventh((localDataNext + 48), workItemAux.prevPositionX, workItemAux.velocityX, localDataNext);
                                    workItemAlt = localDataNext;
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
                    }
                    if (!enterBranchStep14) {
                        if (shouldJumpStep9) {
                            shouldJumpStep10 = true;
                        }
                    }
                    shouldJumpStep19 = false;
                    shouldJumpStep24 = false;
                    if (enterBranchStep14 || (!shouldJumpStep10)) {
                        enterBranchStep15 = Boolean(enterBranchStep14);
                        if (!enterBranchStep15) {
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                        }
                        shouldJumpStep18 = false;
                        shouldJumpStep23 = false;
                        if (enterBranchStep15 || (!shouldJumpSixth)) {
                            enterBranchStep16 = Boolean(enterBranchStep15);
                            if (!enterBranchStep16) {
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                            }
                            shouldJumpStep17 = false;
                            shouldJumpStep22 = false;
                            if (enterBranchStep16 || (!shouldJumpSecond)) {
                                if (!enterBranchStep16) {
                                    if (Memory.readInt64(workItem, 952) != 0) {
                                        StandardLevelIntro.processLevelOfTheDayIntroStepVariant17();
                                    }
                                    queryResultNext = Engine.executeHelperVariant64(zombie);
                                    if ((Memory.readInt32(queryResultNext, 152)) != 0) {
                                        queryResultAlt = StandardLevelIntro.processLevelOfTheDayIntroStepSixth(zombie);
                                        result = queryResultAlt;
                                    } else {
                                        healthThreshold = zombie.handleVirtualStandardLevelIntroStepFifth(zombie.maxBaseHealth);
                                        result = healthThreshold;
                                    }
                                    return result;
                                }
                                queryResultAux = StandardLevelIntro.processLevelOfTheDayIntroStepEighth(Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472));
                                queryResultExtra = StandardLevelIntro.processLevelOfTheDayIntroStepVariant23();
                                Memory.writeInt32(zombie, 72, (workItemNext));
                                workItemAlt = queryResultExtra;
                                workItemAux = queryResultAux;
                                if ((workItemAux & 1) != 0) {
                                    shouldJumpStep22 = true;
                                }
                                if (!shouldJumpStep22) {
                                    queryResultFifth = StandardLevelIntro.processLevelOfTheDayIntroStepVariant9(Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472));
                                    if ((((workItemAlt) | (((workItemFifth) >= 0) & queryResultFifth)) & 1) == 0) {
                                        shouldJumpStep22 = true;
                                    }
                                    if (!shouldJumpStep22) {
                                        workItem = Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472);
                                        shouldJumpStep17 = true;
                                    }
                                }
                            }
                            if (shouldJumpStep22) {
                                shouldJumpStep23 = true;
                            }
                            if (!shouldJumpStep23) {
                                if (shouldJumpStep17) {
                                    shouldJumpStep18 = true;
                                }
                            }
                        }
                        if (shouldJumpStep23) {
                            shouldJumpStep24 = true;
                        }
                        if (!shouldJumpStep24) {
                            if (shouldJumpStep18) {
                                shouldJumpStep19 = true;
                            }
                        }
                    }
                    if (shouldJumpStep24) {
                        shouldJumpStep25 = true;
                        break;
                    }
                    if (shouldJumpStep19) {
                        enterBranchStep20 = true;
                        continue;
                    }
                    break;
                }
            } while (shouldJumpStep25);
        }
        skipSectionStep11 = Boolean(shouldJumpStep10);
        if (!skipSectionStep11) {
            skipSectionSeventh = Boolean(shouldJumpSixth);
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                skipSectionThird = Boolean(shouldJumpSecond);
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    queryResultSeventh = StandardLevelIntro.processLevelOfTheDayIntroStepVariant20(workItemNext, localData, 0);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    workItemAlt = queryResultSeventh;
                }
            }
        }
        repeatStep12: while (true) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        StringUtils.assign((workItemAlt + 104), "Play_UI_StarObjective_Challenge", 31);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        queryResultEighth = Engine.executeHelperVariant64(zombie);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        if ((Memory.readInt32(queryResultEighth, 152)) == 0) {
                            StandardLevelIntro.processGrassTransition(workItemNext, 1);
                            StandardLevelIntro.processLevelOfTheDayIntroStepVariant18(workItemNext, 1);
                        }
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeBlock128(localDataSixth, simd_insert_u64(0.0, 0, StandardLevelIntro.staticDescriptorPrimary));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        StandardLevelIntro.processLevelOfTheDayIntroStepVariant21(workItemNext, computedMetricNext);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        StandardLevelIntro.processLevelOfTheDayIntroStepVariant22(workItemNext);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        StandardLevelIntro.processLevelOfTheDayIntroStep(computedMetric);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        queryResultNinth = StandardLevelIntro.processLevelOfTheDayIntroStep(localData);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        result = queryResultNinth;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        return result;
                    }
                }
            }
            skipSectionStep11 = false;
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    StandardLevelIntro.processLevelOfTheDayIntroStepTertiary((localDataNext + 24), (localDataNext + 24), localDataNext);
                }
            }
            skipSectionSeventh = false;
            if (!skipSectionThird) {
                StandardLevelIntro.processLevelOfTheDayIntroStepTertiary((localDataNext + 72), (workItemAux + 72), localDataNext);
            }
            skipSectionThird = false;
            queryResultTenth = StandardLevelIntro.processLevelOfTheDayIntroStepVariant19(workItemNext, localDataNext, workItemAlt, 0);
            result = localDataFifth;
            workItemAlt = queryResultTenth;
            if (result != 0) {
                Memory.release(result);
            }
            result = localDataExtra;
            if (result != 0) {
                Memory.release(result);
            }
            result = localDataAux;
            if (result != 0) {
                Memory.release(result);
            }
            if (workItemAux != 0) {
                workItem = localDataAlt;
                if (workItem != workItemAux) {
                    workItemExtra = workItem;
                    do {
                        workItemExtra = workItemExtra - 24;
                        if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 8));
                        }
                        workItem = workItemExtra;
                    } while (workItemAux != workItem);
                    result = localDataNext;
                } else {
                    result = workItemAux;
                }
                Memory.release(result);
            }
            continue repeatStep12;
            break;
        }
    }

    static processLevelOfTheDayIntroStepSixth(zombie, target) {
        let allocatedBuffer = 0, workItemFifth = 0, workItemSixth = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        result = zombie;
        workItemAlt = zombie;
        if (target == 1) {
            allocatedBuffer = Memory.allocate(400);
            StandardLevelIntro.processStandardLevelIntroStepVariant26();
            workItemFifth = std_function_func_StandardLevelIntro_startPreSeedchooserIntro_PreSeedchooserFlowType_0_std_allocator_StandardLevelIntro_startPreSeedchooserIntro_PreSeedchooserFlowType_0_void.ClassDescriptor;
            localDataNext = workItemFifth + 16;
            StandardLevelIntro.processStandardLevelIntroStepVariant27(allocatedBuffer, localDataNext);
            result = localDataAlt;
            workItemNext = allocatedBuffer;
            stepGuard: {
                if (localDataNext != result) {
                    if (result == 0) break stepGuard;
                    workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
                } else {
                    workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
                }
                FunctionPointer.invoke(workItem)(result);
            }
            workItemSixth = std_function_func_StandardLevelIntro_startPreSeedchooserIntro_PreSeedchooserFlowType_1_std_allocator_StandardLevelIntro_startPreSeedchooserIntro_PreSeedchooserFlowType_1_void.ClassDescriptor;
            StandardLevelIntro.processStandardLevelIntroStepVariant28(workItemNext, computedMetric);
            result = localData;
            stepGuardSecond: {
                if (computedMetric != result) {
                    if (result == 0) break stepGuardSecond;
                    workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
                } else {
                    workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
                }
                FunctionPointer.invoke(workItem)(result);
            }
            Engine.executeHelperVariant184(workItemNext);
            queryResult = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot146);
            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
            result = queryResult;
            workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
            workItemAlt = engine.messageRouter;
            workItemAux = Memory.readInt64(queryResult);
            workItemExtra = Memory.readInt64(queryResult, 8);
            if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
                do {
                    queryResultNext = workItemAux.registerOrSerializeFields(workItemNext);
                    result = queryResultNext;
                    workItemAux = workItemAux + 48;
                } while (workItemExtra != workItemAux);
                workItem = Memory.readInt32(workItemAlt, 80);
            }
            Memory.writeInt32(workItemAlt, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                queryResultAlt = MessageRouter.flushDeferred(workItemAlt);
                result = queryResultAlt;
            }
        }
        return result;
    }

    static processBananaTutorialModuleStepFourth(zombie, target, context) {
        let computedMetric = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        result = zombie;
        if (result <= 7) {
            workItemNext = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
            computedMetric = result;
            if (computedMetric == 0) {
                queryResult = Coords.unscaleFloatFromScreen();
                Memory.writeInt32(target, queryResult);
                queryResultNext = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance));
                Memory.writeInt32(context, queryResultNext);
                return queryResultNext;
            }
            if (computedMetric == 1) {
                queryResult = Coords.unscaleFloatFromScreen();
                Memory.writeInt32(target, queryResult);
                queryResultNext = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance));
                Memory.writeInt32(context, queryResultNext);
                return queryResultNext;
            }
            if (computedMetric == 2) {
                workItem = Memory.readInt32(workItemNext, 1144);
                queryResultAlt = Coords.unscaleFloatFromScreen();
                Memory.writeInt32(target, queryResultAlt);
                queryResultNext = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance));
                Memory.writeInt32(context, queryResultNext);
                return queryResultNext;
            }
            if (computedMetric == 3) {
                workItem = Memory.readInt32(workItemNext, 1144);
                queryResultAux = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (-(workItem)));
                Memory.writeInt32(target, queryResultAux);
                queryResultNext = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance));
                Memory.writeInt32(context, queryResultNext);
                return queryResultNext;
            }
            if (computedMetric == 4) {
                workItem = Memory.readInt32(workItemNext, 1140);
                queryResultAux = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (-(workItem)));
                Memory.writeInt32(target, queryResultAux);
                queryResultNext = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance));
                Memory.writeInt32(context, queryResultNext);
                return queryResultNext;
            }
            if (computedMetric == 5) {
                queryResultAlt = Coords.unscaleFloatFromScreen();
                Memory.writeInt32(target, queryResultAlt);
                queryResultNext = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance));
                Memory.writeInt32(context, queryResultNext);
                return queryResultNext;
            }
            if (computedMetric == 6) {
                workItem = Memory.readInt32(workItemNext, 1132);
                queryResultAlt = Coords.unscaleFloatFromScreen();
                Memory.writeInt32(target, queryResultAlt);
                queryResultNext = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance));
                Memory.writeInt32(context, queryResultNext);
                return queryResultNext;
            }
            if (computedMetric == 7) {
                workItem = Memory.readInt32(workItemNext, 1132);
                queryResultAux = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (-(workItem)));
                Memory.writeInt32(target, queryResultAux);
                queryResultNext = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance));
                Memory.writeInt32(context, queryResultNext);
                return queryResultNext;
            }
            return result;
        }
        return result;
    }

    static getShowAdvice() {
        let entityWeakRef = {};
        let result = 0, resolvedEntity = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        result = Memory.readInt64(StandardLevelIntro.staticDescriptorPrimary);
        workItem = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        if (result == 0) {
            Memory.allocate(232);
            Engine.executeHelperVariant309();
            result = Memory.readInt64(StandardLevelIntro.staticDescriptorPrimary);
        }
        let computedMetric = result.destroyAndFree();
        if (computedMetric != 0) {
            StandardLevelIntro.processStandardLevelIntroStepVariant25(localDataNext);
        } else {
            localDataNext = 0;
            localDataAlt = 0;
            Engine.executeHelperVariant19(localDataNext, "-", 9);
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (workItem + 984));
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        Engine.executeHelperVariant714((resolvedEntity + 64), localDataAux);
        Engine.executeHelperVariant703(localDataAux, "{", localDataNext, localData);
        WeakRef.clear(entityWeakRef);
        let queryResult = StandardLevelIntro.getStaticClassVariant6();
        let queryResultNext = Board.createBoardEffect(queryResult, 65, 1);
        StandardLevelIntro.processBananaTutorialModuleStepSecondary(queryResultNext, localData, 18);
        Memory.writeInt64(queryResultNext, 92, Memory.readInt64(workItem, 1080));
        return queryResultNext;
    }

    playUiGameIntroCamSound(target) {
        let queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultSlot19 = 0, queryResultSlot29 = 0, queryResultSlot30 = 0, queryResultSlot31 = 0, queryResultSlot38 = 0, queryResultSlot39 = 0;
        let computedMetricSixth = 0, computedMetricExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, board = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0, elapsedDuration = 0.0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, entityWeakRefSeventh = 0, entityWeakRefEighth = 0, entityWeakRefNinth = 0, localDataNext = 0, entityWeakRefTenth = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRefSlot11 = 0, computedMetricAux = 0, localDataSixth = 0;
        let queryResultEighth = Engine.executeHelperVariant64(this);
        let queryResultNinth = ObjectIdManager.getInstance();
        ObjectIdManager.lookupHandle(queryResultNinth, (Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 800), entityWeakRefTenth);
        let isMatch = WeakRef.isNull(entityWeakRefTenth);
        workItemNext = queryResultNinth;
        workItemAlt = this;
        workItemAux = target;
        workItemExtra = queryResultEighth;
        workItemFifth = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        workItemNinth = engine.app;
        workItemTenth = ThreadRuntime.getThreadLocalStorage();
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRefTenth);
                queryResultTenth = ObjectIdManager.getTable(workItemNext, queryResult);
                result = queryResultTenth;
                if (result != 0) {
                    queryResultSlot11 = ObjectIdTable.resolveWeakRef(result, entityWeakRefTenth);
                    workItemNext = queryResultSlot11;
                    break stepGuard;
                }
            }
            workItemNext = 0;
        }
        WeakRef.clear(entityWeakRefTenth);
        StandardLevelIntro.processLastStandMinigameModuleStepVariant16(Memory.readInt64((Memory.readInt64(workItemNinth)) + 2472), Memory.readInt32(workItemExtra, 148));
        StandardLevelIntro.processBananaTutorialModuleStepFourth((workItemAux), localDataFifth, localDataExtra);
        let queryResultSlot12 = StandardLevelIntro.processAnimationController(localDataFifth, localDataExtra, 0, 0, 4, Memory.readFloat32(workItemExtra, 132));
        let queryResultSlot13 = StandardLevelIntro.getStaticClassVariant5();
        let queryResultSlot14 = Board.createBoardEffect(queryResultSlot13, 65, 1);
        let queryResultSlot15 = StandardLevelIntro.processAnimationControllerSecondary(queryResultSlot14, entityWeakRefTenth);
        workItemSixth = queryResultSlot12;
        workItemSeventh = queryResultSlot15;
        computedMetric = Memory.readFloat32(workItemNext, 16);
        let queryResultSlot16 = StandardLevelIntro.processStandardLevelIntroStepVariant17(workItemFifth);
        localData = workItemAux;
        workItem = (workItemAux) - 5;
        shouldJumpSecond = false;
        if ((queryResultSlot16 & 1) != 0) {
            shouldJumpFirst = false;
            if (workItem < 2) {
                workItemEighth = 0;
                workItemNinth = Memory.readInt64((Memory.readInt64(workItemNinth)) + 2472);
                shouldJumpFirst = true;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                queryResultSlot17 = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (-(Memory.readInt32((Memory.readInt64((Memory.readInt64(workItemNinth)) + 2472)) + 1144))));
                queryResultSlot18 = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (-(Memory.readInt32((Memory.readInt64((Memory.readInt64(workItemNinth)) + 2472)) + 1140))));
                queryResultSlot19 = StandardLevelIntro.processAnimationController(queryResultSlot17, queryResultSlot18, 0, 0, 4, 1.5);
                workItemAlt = this;
                workItemEighth = queryResultSlot19;
                workItemNinth = engine.app;
                workItemNinth = Memory.readInt64((Memory.readInt64(workItemNinth)) + 2472);
                shouldJumpSecond = true;
            }
        }
        enterBranchThird = Boolean(shouldJumpSecond);
        if (!enterBranchThird) {
            workItemNinth = Memory.readInt64((Memory.readInt64(workItemNinth)) + 2472);
        }
        if (!enterBranchThird && (workItem >= 2)) {
            workItem = workItemNinth + 1144;
            workItemEighth = 0;
        } else {
            if (!enterBranchThird) {
                workItemEighth = 0;
            }
            workItem = workItemNinth + 1140;
        }
        let queryResultSlot20 = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (-(Memory.readInt32(workItem))));
        let queryResultSlot21 = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readInt32(workItemNinth, 1136));
        let queryResultSlot22 = StandardLevelIntro.processAnimationController(queryResultSlot20, queryResultSlot21, 0, 0, 4, Memory.readFloat32(workItemExtra, 136));
        let queryResultSlot23 = StandardLevelIntro.getStaticClassVariant4();
        let queryResultSlot24 = Board.createBoardEffect(queryResultSlot23, 65, 1);
        Memory.writeInt32(queryResultSlot24, 24, 0);
        Memory.writeFloat32(queryResultSlot24, 20, (Memory.readFloat32(queryResultSlot24, 16) + 0.0));
        StandardLevelIntro.processEnableGridItems(queryResultSlot24, "PlaceStreetZombies", (Memory.readFloat32(queryResultSlot24, 16) + 0.0), 0.0);
        StandardLevelIntro.processMarigoldStepSecondary(workItemNext, queryResultSlot24, entityWeakRefSlot11, computedMetricAlt);
        workItemExtra = queryResultSlot22;
        computedMetricExtra = "EnableGridItems";
        let queryResultSlot25 = StandardLevelIntro.getStaticClassVariant4();
        let queryResultSlot26 = Board.createBoardEffect(queryResultSlot25, 65, 1);
        Memory.writeInt32(queryResultSlot26, 24, 0);
        Memory.writeFloat32(queryResultSlot26, 20, (Memory.readFloat32(queryResultSlot26, 16) + 0.0));
        StandardLevelIntro.processEnableGridItems(queryResultSlot26, computedMetricExtra);
        StandardLevelIntro.processMarigoldStepSecondary(workItemNext, queryResultSlot26, entityWeakRefSlot11, (computedMetric + 0.0));
        computedMetricNext = computedMetric + 0.0;
        let queryResultSlot27 = StandardLevelIntro.getShowAdvice();
        StandardLevelIntro.processMarigoldStepSecondary(workItemNext, queryResultSlot27, entityWeakRefTenth, elapsedDuration);
        StandardLevelIntro.processMarigoldStepSecondary(workItemNext, workItemSixth, localDataNext, elapsedDuration);
        StandardLevelIntro.processMarigoldStepSecondary(workItemNext, workItemSeventh, entityWeakRefTenth, elapsedDuration);
        let queryResultSlot28 = StandardLevelIntro.processStandardLevelIntroStepVariant17(workItemFifth);
        if ((queryResultSlot28 & 1) != 0) {
            if (workItemEighth != 0) {
                StandardLevelIntro.processMarigoldStepSecondary(workItemNext, workItemEighth, entityWeakRefTenth, Memory.readFloat32(localDataNext));
                Memory.writeFloat32(localDataNext, (Memory.readFloat32(localDataNext) + 1.5));
            }
            computedMetricExtra = "SpawnStreetDinos";
            queryResultNext = StandardLevelIntro.getStaticClassVariant4();
            queryResultSlot29 = Board.createBoardEffect(queryResultNext, 65, 1);
            Memory.writeInt32(queryResultSlot29, 24, 0);
            Memory.writeFloat32(queryResultSlot29, 20, (Memory.readFloat32(queryResultSlot29, 16) + 0.0));
            StandardLevelIntro.processEnableGridItems(queryResultSlot29, computedMetricExtra, (Memory.readFloat32(queryResultSlot29, 16) + 0.0), 0.0);
            StandardLevelIntro.processMarigoldStepSecondary(workItemNext, queryResultSlot29, entityWeakRefSlot11, Memory.readFloat32(localDataNext));
            workItemAux = localData;
            WeakRef.initEmpty(entityWeakRefEighth);
            WeakRef.copyAssign(entityWeakRefEighth, (workItemAlt + 8));
            WeakRef.copy(entityWeakRefNinth, entityWeakRefEighth);
            computedMetricExtra = "bringUpSeedChooser";
            queryResultAlt = StandardLevelIntro.getStaticClassVariant9();
            queryResultSlot30 = Board.createBoardEffect(queryResultAlt, 65, 1);
            WeakRef.copy(entityWeakRefSlot11, entityWeakRefNinth);
            StandardLevelIntro.processBananaTutorialModuleStep(queryResultSlot30, entityWeakRefSlot11, computedMetricExtra);
            WeakRef.clear(entityWeakRefSlot11);
            StandardLevelIntro.processMarigoldStepSecondary(workItemNext, queryResultSlot30, localDataNext, Memory.readFloat32(localDataNext));
            workItemFifth = workItemAlt + 8;
            WeakRef.clear(entityWeakRefNinth);
            WeakRef.clear(entityWeakRefEighth);
            Memory.writeFloat32(localDataNext, (Memory.readFloat32(localDataNext) + 0.1));
        } else {
            computedMetricExtra = "PlaceStreetDinos";
            queryResultAux = StandardLevelIntro.getStaticClassVariant4();
            queryResultSlot31 = Board.createBoardEffect(queryResultAux, 65, 1);
            Memory.writeInt32(queryResultSlot31, 24, 0);
            Memory.writeFloat32(queryResultSlot31, 20, (Memory.readFloat32(queryResultSlot31, 16) + 0.0));
            StandardLevelIntro.processEnableGridItems(queryResultSlot31, computedMetricExtra, (Memory.readFloat32(queryResultSlot31, 16) + 0.0), 0.0);
            StandardLevelIntro.processMarigoldStepSecondary(workItemNext, queryResultSlot31, entityWeakRefSlot11, computedMetricAlt);
            workItemAux = localData;
            workItemFifth = workItemAlt + 8;
        }
        WeakRef.initEmpty(entityWeakRefSixth);
        WeakRef.copyAssign(entityWeakRefSixth, workItemFifth);
        WeakRef.copy(entityWeakRefSeventh, entityWeakRefSixth);
        computedMetricExtra = "bringUpPowerupChooser";
        let queryResultSlot32 = StandardLevelIntro.getStaticClassVariant9();
        let queryResultSlot33 = Board.createBoardEffect(queryResultSlot32, 65, 1);
        WeakRef.copy(entityWeakRefSlot11, entityWeakRefSeventh);
        StandardLevelIntro.processBananaTutorialModuleStep(queryResultSlot33, entityWeakRefSlot11, computedMetricExtra);
        WeakRef.clear(entityWeakRefSlot11);
        StandardLevelIntro.processMarigoldStepSecondary(workItemNext, queryResultSlot33, localDataNext, Memory.readFloat32(localDataNext));
        WeakRef.clear(entityWeakRefSeventh);
        WeakRef.clear(entityWeakRefSixth);
        Memory.writeFloat32(localDataNext, (Memory.readFloat32(localDataNext) + 0.1));
        WeakRef.initEmpty(entityWeakRefExtra, (Memory.readFloat32(localDataNext) + 0.1), 0.1);
        WeakRef.copyAssign(entityWeakRefExtra, workItemFifth);
        WeakRef.copy(entityWeakRefFifth, entityWeakRefExtra);
        computedMetricExtra = "onChoosersDismissed";
        let queryResultSlot34 = StandardLevelIntro.getStaticClassVariant9();
        let queryResultSlot35 = Board.createBoardEffect(queryResultSlot34, 65, 1);
        WeakRef.copy(entityWeakRefSlot11, entityWeakRefFifth);
        StandardLevelIntro.processBananaTutorialModuleStep(queryResultSlot35, entityWeakRefSlot11, computedMetricExtra);
        WeakRef.clear(entityWeakRefSlot11);
        StandardLevelIntro.processMarigoldStepSecondary(workItemNext, queryResultSlot35, localDataNext, Memory.readFloat32(localDataNext));
        WeakRef.clear(entityWeakRefFifth);
        WeakRef.clear(entityWeakRefExtra);
        if ((workItemAux) != 7) {
            StandardLevelIntro.processMarigoldStepSecondary(workItemNext, workItemExtra, localDataNext, Memory.readFloat32(localDataNext));
        }
        computedMetricExtra = "ShowLawnMowers";
        let queryResultSlot36 = StandardLevelIntro.getStaticClassVariant4();
        let queryResultSlot37 = Board.createBoardEffect(queryResultSlot36, 65, 1);
        Memory.writeInt32(queryResultSlot37, 24, 0);
        Memory.writeFloat32(queryResultSlot37, 20, (Memory.readFloat32(queryResultSlot37, 16) + 0.0));
        StandardLevelIntro.processEnableGridItems(queryResultSlot37, computedMetricExtra, (Memory.readFloat32(queryResultSlot37, 16) + 0.0), 0.0);
        StandardLevelIntro.processMarigoldStepSecondary(workItemNext, queryResultSlot37, entityWeakRefSlot11, Memory.readFloat32(localDataNext));
        let computedMetricFifth = workItemAlt.canSpawnWaveEntity();
        stepGuardSecond: {
            if ((computedMetricFifth & 1) != 0) {
                board = Board.getCurrent();
                queryResultExtra = StandardLevelIntro.getStaticClassVariant8();
                queryResultSlot38 = Engine.executeHelperVariant334(Memory.readInt64(board, 992), queryResultExtra);
                if (queryResultSlot38 == 0) break stepGuardSecond;
                queryResultFifth = StandardLevelIntro.processStandardLevelIntroStepVariant29();
                if (queryResultFifth < 1) break stepGuardSecond;
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, workItemFifth);
                WeakRef.copy(entityWeakRefAux, entityWeakRefAlt);
                entityWeakRefTenth = 0;
                localDataAlt = 0;
                localDataAux = 0;
                queryResultSixth = StandardLevelIntro.getStaticClassVariant9();
                queryResultSlot39 = Board.createBoardEffect(queryResultSixth, 65, 1);
                WeakRef.copy(entityWeakRefSlot11, entityWeakRefAux);
                StandardLevelIntro.processBananaTutorialModuleStep(queryResultSlot39, entityWeakRefSlot11, entityWeakRefTenth);
                WeakRef.clear(entityWeakRefSlot11);
                StandardLevelIntro.processMarigoldStepSecondary(workItemNext, queryResultSlot39, entityWeakRefSlot11, (Memory.readFloat32(localDataNext) + 2.0), 2.0);
                WeakRef.clear(entityWeakRefAux);
                queryResultSeventh = WeakRef.clear();
                return queryResultSeventh;
            }
            Memory.writeBlock128(localDataSixth, Memory.readBlock128(StandardLevelIntro.staticDescriptorPrimary));
            computedMetricAux = Sexy_Delegate0.ClassDescriptor;
            computedMetricSixth = workItemAlt.onFlagWaveTriggered(workItemNext, localDataNext, computedMetricAux, 0);
            return computedMetricSixth;
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, workItemFifth);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        entityWeakRefTenth = 0;
        localDataAlt = 0;
        localDataAux = 0;
        let queryResultSlot40 = StandardLevelIntro.getStaticClassVariant9();
        let queryResultSlot41 = Board.createBoardEffect(queryResultSlot40, 65, 1);
        WeakRef.copy(entityWeakRefSlot11, entityWeakRefNext);
        StandardLevelIntro.processBananaTutorialModuleStep(queryResultSlot41, entityWeakRefSlot11, entityWeakRefTenth);
        WeakRef.clear(entityWeakRefSlot11);
        StandardLevelIntro.processMarigoldStepSecondary(workItemNext, queryResultSlot41, entityWeakRefSlot11, Memory.readFloat32(localDataNext));
        WeakRef.clear(entityWeakRefNext);
        queryResultSeventh = WeakRef.clear();
        return queryResultSeventh;
    }

    processFastForwardTutorial() {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, computedMetricNext = 0, computedMetricAlt = 0;
        let enterBranchFirst = false;
        let computedMetric = 0, queryResult = 0, board = 0, rtClass = 0, workItem = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0;
        let queryResultNext = Engine.executeHelperVariant143();
        let queryResultAlt = Engine.executeHelperVariant144(queryResultNext, "FastForwardTutorial");
        workItemFifth = queryResultAlt;
        stepGuardSecond: {
            stepGuard: {
                if (((workItemFifth) & 1) != 0) {
                    result = Memory.readInt64(StandardLevelIntro.staticDescriptorPrimary);
                    if (result == 0) {
                        Memory.allocate(232);
                        Engine.executeHelperVariant309();
                        result = Memory.readInt64(workItemFifth, 4008);
                    }
                    computedMetric = result.destroyAndFree();
                    computedMetricNext = "UIFastForwardButton";
                    queryResult = Engine.executeHelperVariant36(computedMetricAlt);
                    workItemFifth = computedMetric;
                    workItemSixth = queryResult;
                    workItemEighth = engine.app;
                    enterBranchFirst = false;
                    while (true) {
                        if (enterBranchFirst || (Memory.readInt64((Memory.readInt64(workItemEighth)) + 2472) != 0)) {
                            if (!enterBranchFirst) {
                                board = Board.getCurrent();
                                rtClass = StandardLevelIntro.getStaticClass();
                                queryResultAux = Engine.executeHelperVariant334(Memory.readInt64(board, 992), rtClass);
                                workItemNinth = queryResultAux == 0;
                                if (workItemFifth == 0) {
                                    return 0;
                                }
                            }
                            enterBranchFirst = false;
                            localDataNext = 0;
                            localData = 12;
                            queryResultExtra = Engine.executeHelperVariant549(workItemFifth, computedMetricAlt);
                            workItemSeventh = queryResultExtra;
                            workItem = (((Memory.readUint8(Memory.readInt64((Memory.readInt64(workItemEighth)) + 2472) + 232)) & 1) == 0) ? ((Memory.readUint8(Memory.readInt64((Memory.readInt64(workItemEighth)) + 2472) + 232)) >> 1) : Memory.readInt64((Memory.readInt64((Memory.readInt64(workItemEighth)) + 2472)) + 240);
                            workItemAlt = Memory.readInt64((Memory.readInt64(workItemEighth)) + 2472) + 232;
                            workItemAux = Memory.readInt64((Memory.readInt64(workItemEighth)) + 2472);
                            workItemExtra = Memory.readUint8(Memory.readInt64((Memory.readInt64(workItemEighth)) + 2472) + 232);
                            if (workItem != 6) break stepGuard;
                            queryResultFifth = Memory.compare(((((workItemExtra) & 1) != 0) ? Memory.readInt64(workItemAux, 248) : (workItemAlt + 1)), "egypt4", 6);
                            workItemAlt = queryResultFifth == 0;
                            break stepGuardSecond;
                        }
                        workItemNinth = 1;
                        if (workItemFifth != 0) {
                            enterBranchFirst = true;
                            continue;
                        }
                        break;
                    }
                }
                return 0;
            }
            workItemAlt = 0;
        }
        workItemSixth = 0;
        if (((workItemSixth != 0) & (workItemNinth)) != 1) return (workItemSixth);
        if ((((workItemSeventh) | (workItemAlt)) & 1) == 0) return (workItemSixth);
        computedMetricNext = "nar_fast_forward_fue";
        let queryResultSixth = Engine.executeHelperVariant565(workItemFifth, computedMetricAlt);
        if ((queryResultSixth & 1) != 0) {
            workItemSixth = 0;
            if ((localData & 1) == 0) return (workItemSixth);
            Memory.release(localDataNext);
            return workItemSixth;
        }
        workItemAlt = Memory.readInt64(workItemEighth);
        workItemAux = Memory.readInt64((Memory.readInt64(workItemEighth)) + 2864);
        if (Memory.readInt64(workItemAlt, 2864) != 0) {
            workItemNext = Memory.readInt64((Memory.readInt64(workItemAlt, 2832)) + ((((workItemAux + Memory.readInt64(workItemAlt, 2856)) - 1) >> 6) & 288230376151711736));
            workItemSixth = Memory.readInt64(workItemNext + ((((workItemAux + Memory.readInt64(workItemAlt, 2856)) - 1) & 511) << 3)) == 0;
            if ((localData & 1) == 0) return (workItemSixth);
            Memory.release(localDataNext);
            return workItemSixth;
        }
        workItemSixth = 1;
        if ((localData & 1) == 0) return (workItemSixth);
        Memory.release(localDataNext);
        return workItemSixth;
    }

    static processLevelOfTheDayIntroStepSeventh(zombie, target, context) {
        let workItemEighth = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie, 16);
        workItemNext = target;
        workItemAlt = context - target;
        workItemAux = Memory.readInt64(zombie);
        workItemExtra = context;
        workItemSixth = (context - target) >> 2;
        stepGuardSecond: {
            stepGuard: {
                if (((workItemExtra - workItemNext) >> 2) > ((Memory.readInt64(result, 16) - Memory.readInt64(result)) >> 2)) {
                    if (workItemAux != 0) {
                        Memory.writeInt64(zombie, 8, workItemAux);
                        Memory.release(workItemAux);
                        Memory.writeInt64(zombie, 0);
                        Memory.writeInt64(zombie, 8, 0);
                        Memory.writeInt64(zombie, 16, 0);
                        workItem = 0;
                    }
                    if ((workItemSixth >> 62) == 0) {
                        if ((workItem >> 2) > (2305843009213693950)) break stepGuard;
                        workItem = workItem >> 1;
                        if (workItem < workItemSixth) break stepGuardSecond;
                        workItemSixth = workItem;
                        if ((workItemSixth >> 62) == 0) break stepGuardSecond;
                    }
                    RuntimeError.throwLengthError(zombie);
                }
                workItemEighth = (workItemSixth > ((Memory.readInt64(zombie, 8) - workItemAux) >> 2)) ? (target + (Memory.readInt64(zombie, 8) - workItemAux)) : context;
                workItemAlt = workItemEighth;
                workItemFifth = workItemEighth - target;
                workItemSeventh = (Memory.readInt64(zombie, 8) - workItemAux) >> 2;
                if ((workItemAlt - target) != 0) {
                    queryResult = Memory.move(workItemAux, target, workItemFifth);
                    result = queryResult;
                }
                if (workItemSixth > workItemSeventh) {
                    workItemNext = context - workItemAlt;
                    if (workItemNext < 1) {
                        return result;
                    }
                    queryResultNext = Memory.copy(Memory.readInt64(zombie, 8), workItemAlt, workItemNext);
                    result = queryResultNext;
                    workItem = Memory.readInt64(zombie, 8) + workItemNext;
                    Memory.writeInt64(zombie, 8, workItem);
                    return result;
                }
                workItem = workItemAux + ((workItemFifth >> 2) << 2);
                Memory.writeInt64(zombie, 8, workItem);
                return result;
            }
            workItemSixth = 4611686018427387903;
        }
        let allocatedBuffer = Memory.allocate(workItemSixth << 2);
        Memory.writeInt64(zombie, allocatedBuffer);
        Memory.writeInt64(zombie, 8, allocatedBuffer);
        Memory.writeInt64(zombie, 16, (allocatedBuffer + (workItemSixth << 2)));
        result = allocatedBuffer;
        workItemAux = allocatedBuffer;
        if (workItemAlt >= 1) {
            queryResultAlt = Memory.copy(workItemAux, target, workItemAlt);
            result = queryResultAlt;
            workItem = workItemAux + workItemAlt;
            Memory.writeInt64(zombie, 8, workItem);
            return result;
        }
        return result;
    }

    static getStaticClassVariant2() {
        if (!JoustGameModule._cachedRtClass) {
            JoustGameModule._cachedRtClass = RtClass.create("JoustGameModule", IntroModule.getStaticClass());
            JoustGameModule.registerReflection();
        }
        return JoustGameModule._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantFamilyResistance", 32);
        }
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
                    queryResult = ((Memory.readInt64(zombie, 224) + workItemAlt) - 40).handleVirtualStandardLevelIntroStepFifth();
                    result = queryResult;
                    workItemNext = workItemNext - 1;
                    workItemAlt = workItemAlt + 48;
                } while (workItemNext != 0);
            }
        }
        return result;
    }

    static getStaticClassVariant3() {
        if (!MoveBoard._cachedRtClass) {
            MoveBoard._cachedRtClass = RtClass.create("MoveBoard", StandardLevelIntro.getStaticClass());
            MoveBoard.registerReflection();
        }
        return MoveBoard._cachedRtClass;
    }

    static getStaticClassVariant4() {
        if (!IntroBoardDispatch._cachedRtClass) {
            IntroBoardDispatch._cachedRtClass = RtClass.create("IntroBoardDispatch", IntroModule.getStaticClass());
            IntroBoardDispatch.registerReflection();
        }
        return IntroBoardDispatch._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("IntroBoardDispatch", 80);
        }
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

    static getCollectableSun() {
        let queryResultAux = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0, rtClass = 0, isMatch = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let workItem = 0, resolvedEntity = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0;
        workItem = Memory.readInt64(StandardLevelIntro.staticDescriptorPrimary);
        if (workItem == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(resolvedEntity, 216, allocatedBuffer);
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
        Engine.executeHelperVariant526(workItem, 72, localData);
        workItem = 0;
        do {
            queryResultAux = Engine.executeHelperVariant743(localData);
            shouldJumpFirst = false;
            if ((queryResultAux & 1) != 0) {
                RtObjectIdMgr.getInstance(localData, entityWeakRef);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                if (resolvedEntity != 0) {
                    rtClass = CollectableSun.getStaticClass();
                    isMatch = resolvedEntity.isInstanceOf(rtClass);
                    if ((isMatch & 1) != 0) {
                        queryResult = CollectableLawnMower.processCollectableLawnMowerStepSecondary(resolvedEntity);
                        if ((queryResult & 1) != 0) {
                            queryResultNext = Engine.executeHelperVariant90(resolvedEntity);
                            if ((queryResultNext & 1) == 0) {
                                queryResultAlt = Engine.executeHelperVariant142(resolvedEntity);
                                workItem = queryResultAlt + (workItem);
                            }
                        }
                    }
                }
                WeakRef.clear(entityWeakRefNext);
                Engine.executeHelperVariant742(localData);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        Engine.executeHelperVariant741(localData);
        return workItem;
    }

    static processLastStandMinigameModuleStepVariant16(zombie, target) {
        let queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let queryResult = StandardLevelIntro.processLastStandMinigameModuleStepVariant23(Memory.readUint16((Memory.readInt64(zombie, 1040)) + 44));
        let workItemFifth = (queryResult < ((Memory.readInt32(zombie, 388)) + target)) ? queryResult : ((Memory.readInt32(zombie, 388)) + target);
        Memory.writeInt32(zombie, 388, workItemFifth);
        let queryResultNext = StandardLevelIntro.getCollectableSun();
        let workItemSixth = (queryResult < (workItemFifth + queryResultNext)) ? queryResult : (workItemFifth + queryResultNext);
        let queryResultAlt = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot140);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResultAlt;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = workItemSixth;
        workItemAux = Memory.readInt64(queryResultAlt);
        workItemExtra = Memory.readInt64(queryResultAlt, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultAux = workItemAux.registerOrSerializeFields(workItemAlt);
                result = queryResultAux;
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

    static processLevelOfTheDayIntroStepEighth() {
        let board = Board.getCurrent();
        let queryResult = StandardLevelIntro.getStaticClassVariant2();
        let queryResultNext = Engine.executeHelperVariant334(Memory.readInt64(board, 992), queryResult);
        return queryResultNext != 0;
    }

    static processStandardLevelIntroStepVariant17(zombie) {
        let result = 0;
        let rtClass = SeedBankModule.getStaticClass(zombie);
        let queryResult = Engine.executeHelperVariant334(Memory.readInt64(zombie, 992), rtClass);
        result = queryResult;
        if (result != 0) {
            return StandardLevelIntro.processStandardLevelIntroStepVariant23();
        }
        return result;
    }

    static processBoardStepVariant87(zombie) {
        let queryResult = 0, queryResultNext = 0, rtClass = 0;
        let result = 0, timeMgr = 0;
        Memory.writeUint8(zombie, 1796, 0);
        result = zombie;
        timeMgr = TimeManager.getInstance();
        Memory.writeInt32(zombie, 288, (BitUtils.toInt32Bits(timeMgr.curTime)));
        if (((Memory.readInt32(zombie, 224)) - 3) <= 1) {
            if ((Memory.readUint8(zombie, 1108)) == 0) {
                StandardLevelIntro.processBoardStepVariant88();
                StandardLevelIntro.processBoardStepVariant89();
            }
            Engine.executeHelperVariant344(zombie, 5);
            queryResult = Engine.executeHelperVariant683();
            if ((queryResult & 1) != 0) {
                queryResultNext = StandardLevelIntro.getStaticClassVariant7();
                Board.spawnGridItemAtCell(zombie, queryResultNext);
            }
            rtClass = FamilyResistanceSubSystem.getStaticClass();
            return Board.spawnGridItemAtCell(zombie, rtClass);
        }
        return result;
    }

    static processBoardStepVariant88() {
        let queryResult = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0;
        let resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0;
        resolvedEntity = Memory.readInt64(StandardLevelIntro.staticDescriptorPrimary);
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
            queryResult = Engine.executeHelperVariant743(localData);
            shouldJumpFirst = false;
            if ((queryResult & 1) != 0) {
                RtObjectIdMgr.getInstance(localData, entityWeakRef);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                if ((Memory.readInt32(resolvedEntity, 420)) == -2) {
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                    Board.attachEffectToEntity(resolvedEntity);
                }
                WeakRef.clear(entityWeakRefNext);
                Engine.executeHelperVariant742(localData);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        let queryResultNext = Engine.executeHelperVariant741(localData);
        return queryResultNext;
    }

    static processBoardStepVariant89() {
        let queryResult = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0;
        let resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0;
        resolvedEntity = Memory.readInt64(StandardLevelIntro.staticDescriptorPrimary);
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
        Engine.executeHelperVariant526(resolvedEntity, 68, localData);
        do {
            queryResult = Engine.executeHelperVariant743(localData);
            shouldJumpFirst = false;
            if ((queryResult & 1) != 0) {
                RtObjectIdMgr.getInstance(localData, entityWeakRef);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                if ((Memory.readUint8(resolvedEntity, 124)) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                    Board.attachEffectToEntity(resolvedEntity);
                }
                WeakRef.clear(entityWeakRefNext);
                Engine.executeHelperVariant742(localData);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        let queryResultNext = Engine.executeHelperVariant741(localData);
        return queryResultNext;
    }

    static processLevelOfTheDayIntroStepVariant9(zombie) {
        return ((Memory.readInt32(zombie, 772)) >> 31) ^ 1;
    }

    static processBananaTutorialModuleStepFifth(zombie, outResult) {
        let queryResultAlt = 0, queryResultAux = 0, allocatedBuffer = 0, queryResultExtra = 0, entityWeakRefNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0;
        result = zombie;
        workItemNext = outResult;
        resolvedEntity = zombie;
        stepGuard: {
            if ((Memory.readInt32((Memory.readInt64(engine.app)) + 2564)) >= 1) {
                Memory.writeInt64(outResult, 0);
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeInt64(outResult, 16, 0);
            } else {
                if ((zombie.conditionTracker) != 0) {
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, (zombie + 984));
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                    result = queryResult;
                    workItem = resolvedEntity + 336;
                    workItemAux = 0;
                    workItemExtra = 1;
                } else {
                    resolvedEntity = WeakRef.resolve(zombie + 984);
                    result = queryResultNext;
                    workItem = resolvedEntity + 312;
                    workItemAux = 1;
                    workItemExtra = 0;
                }
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeInt64(outResult, 16, 0);
                Memory.writeInt64(outResult, 0);
                if (((Memory.readUint8(workItem)) & 1) != 0) break stepGuard;
                Memory.writeInt64(outResult, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(outResult, Memory.readBlock128(workItem));
                if ((workItemExtra) != 0) {
                    queryResultAlt = WeakRef.clear(entityWeakRefNext);
                    result = queryResultAlt;
                }
                if ((workItemAux) != 0) {
                    queryResultAux = WeakRef.clear(entityWeakRef);
                    result = queryResultAux;
                }
            }
            return result;
        }
        resolvedEntity = Memory.readInt64(workItem, 8);
        if (resolvedEntity < -16) {
            workItemAlt = Memory.readInt64(workItem, 16);
            stepGuardSecond: {
                if (resolvedEntity < 23) {
                    Memory.writeUint8(outResult, (resolvedEntity << 1));
                    workItemNext = outResult + 1;
                    if (resolvedEntity != 0) break stepGuardSecond;
                    Memory.writeUint8(workItemNext + resolvedEntity, 0);
                    if ((workItemExtra) != 0) {
                        queryResultAlt = WeakRef.clear(entityWeakRefNext);
                        result = queryResultAlt;
                        if ((workItemAux) != 0) {
                        queryResultAux = WeakRef.clear(entityWeakRef);
                        result = queryResultAux;
                        }
                        return result;
                    }
                    if ((workItemAux) != 0) {
                    queryResultAux = WeakRef.clear(entityWeakRef);
                    result = queryResultAux;
                    }
                    return result;
                }
                allocatedBuffer = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                Memory.writeInt64(outResult, 8, resolvedEntity);
                Memory.writeInt64(outResult, 16, allocatedBuffer);
                Memory.writeInt64(outResult, (((resolvedEntity + 16) & 18446744073709551600) | 1));
                workItemNext = allocatedBuffer;
            }
            queryResultExtra = Memory.copy(workItemNext, workItemAlt, resolvedEntity);
            Memory.writeUint8(workItemNext + resolvedEntity, 0);
            result = queryResultExtra;
            if ((workItemExtra) != 0) {
                queryResultAlt = WeakRef.clear(entityWeakRefNext);
                result = queryResultAlt;
                if ((workItemAux) != 0) {
                queryResultAux = WeakRef.clear(entityWeakRef);
                result = queryResultAux;
                }
                return result;
            }
            if ((workItemAux) != 0) {
            queryResultAux = WeakRef.clear(entityWeakRef);
            result = queryResultAux;
            }
            return result;
        }
        RuntimeError.throwLengthError(outResult);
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
        localDataSlot12 = StandardLevelIntro.staticDescriptorPrimary;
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
        localDataTenth = StandardLevelIntro.staticDescriptorPrimary;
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
        localDataEighth = StandardLevelIntro.staticDescriptorPrimary;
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
        localDataSixth = StandardLevelIntro.staticDescriptorPrimary;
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
        localDataExtra = StandardLevelIntro.staticDescriptorPrimary;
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
        localDataAlt = StandardLevelIntro.staticDescriptorPrimary;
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
        localDataSlot28 = StandardLevelIntro.staticDescriptorPrimary;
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
        localDataSlot26 = StandardLevelIntro.staticDescriptorPrimary;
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
        workItemExtra = StandardLevelIntro.staticDescriptorPrimary;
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
        workItemNext = Memory.readInt64(StandardLevelIntro.staticDescriptorPrimary);
        workItemAlt = Memory.readInt64(StandardLevelIntro.staticDescriptorPrimary + 8);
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

    static processStandardLevelIntroStepVariant18(zombie, outResult) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        workItem = Memory.readUint8(zombie, 1056);
        workItemAlt = zombie;
        shouldJumpSecond = false;
        shouldJumpFourth = false;
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpThird = false;
            if ((workItem & 1) == 0) {
                if ((workItem >> 1) == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    workItemNext = zombie + 1056;
                    if (workItemNext == outResult) break stepGuard;
                    Engine.executeHelperVariant27(outResult, ((((workItem) & 1) == 0) ? (workItemNext + 4) : Memory.readInt64(zombie, 1072)), ((((workItem) & 1) == 0) ? (workItem >> 1) : Memory.readInt64(zombie, 1064)));
                }
            } else {
                if (Memory.readInt64(zombie, 1064) != 0) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    resolvedEntity = WeakRef.resolve(zombie + 984);
                    Engine.executeHelperVariant714((resolvedEntity + 40), localDataAux);
                    if (((Memory.readUint8(outResult)) & 1) == 0) {
                        Memory.writeInt32(outResult, 4, 0);
                        Memory.writeUint8(outResult, 0);
                    } else {
                        Memory.writeInt32(Memory.readInt64(outResult, 16), 0);
                        Memory.writeInt64(outResult, 8, 0);
                    }
                    Engine.executeHelperVariant21(outResult, 0);
                    localDataAux = 0;
                    localDataExtra = 0;
                    Memory.writeInt64(outResult, 16, localDataFifth);
                    Memory.writeBlock128(outResult, Memory.readBlock128(localDataAux));
                    localDataFifth = 0;
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
            }
        }
        localDataAux = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        Engine.executeHelperVariant19(localDataAux, StandardLevelIntro.staticDescriptorPrimary, 0);
        if ((zombie.currentHealth) >= 1) {
            Engine.executeHelperVariant726("%", localDataNext);
            if ((localDataAux & 1) == 0) {
                localDataAux = 0;
            } else {
                Memory.writeInt32(localDataFifth, 0);
                localDataExtra = 0;
            }
            Engine.executeHelperVariant21(localDataAux, 0);
            localDataFifth = localDataAlt;
            Memory.writeBlock128(localDataAux, Memory.readBlock128(localDataNext));
        }
        Engine.executeHelperVariant703(outResult, "{", localDataAux, localDataNext);
        if (((Memory.readUint8(outResult)) & 1) == 0) {
            Memory.writeInt32(outResult, 4, 0);
            Memory.writeUint8(outResult, 0);
        } else {
            Memory.writeInt32(Memory.readInt64(outResult, 16), 0);
            Memory.writeInt64(outResult, 8, 0);
        }
        Engine.executeHelperVariant21(outResult, 0);
        Memory.writeInt64(outResult, 16, localDataAlt);
        Memory.writeBlock128(outResult, Memory.readBlock128(localDataNext));
        result = Memory.readInt64(StandardLevelIntro.staticDescriptorSecondary);
        if (result == 0) {
            allocatedBuffer = Memory.allocate(232);
            Engine.executeHelperVariant309(allocatedBuffer);
            result = Memory.readInt64(workItemAlt, 4008);
        }
        let computedMetric = result.destroyAndFree();
        if (computedMetric != 0) {
            StandardLevelIntro.processStandardLevelIntroStepVariant25(localDataNext);
        } else {
            localDataNext = 0;
            localDataAlt = 0;
            Engine.executeHelperVariant19(localDataNext, "-", 9);
        }
        Engine.executeHelperVariant703(outResult, "{", localDataNext, localDataSixth);
        if (((Memory.readUint8(outResult)) & 1) == 0) {
            Memory.writeInt32(outResult, 4, 0);
            Memory.writeUint8(outResult, 0);
        } else {
            Memory.writeInt32(Memory.readInt64(outResult, 16), 0);
            Memory.writeInt64(outResult, 8, 0);
        }
        let queryResultAlt = Engine.executeHelperVariant21(outResult, 0);
        Memory.writeInt64(outResult, 16, localData);
        Memory.writeBlock128(outResult, Memory.readBlock128(localDataSixth));
        result = queryResultAlt;
        if ((localDataNext & 1) != 0) {
            queryResult = Memory.release(localDataAlt);
            result = queryResult;
        }
        if ((localDataAux & 1) != 0) {
            queryResultNext = Memory.release(localDataFifth);
            result = queryResultNext;
        }
        return result;
    }

    static processCowboyMinigameModuleStepVariant13() {
        return 0;
    }

    static getStaticClassVariant5() {
        if (!AnimMgrSendAudioEvent._cachedRtClass) {
            AnimMgrSendAudioEvent._cachedRtClass = RtClass.create("AnimMgrSendAudioEvent", IntroModule.getStaticClass());
            AnimMgrSendAudioEvent.registerReflection();
        }
        return AnimMgrSendAudioEvent._cachedRtClass;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("AnimMgrSendAudioEvent", 80);
        }
    }

    static getStaticClassVariant6() {
        if (!ShowAdvice._cachedRtClass) {
            ShowAdvice._cachedRtClass = RtClass.create("ShowAdvice", IntroModule.getStaticClass());
            ShowAdvice.registerReflection();
        }
        return ShowAdvice._cachedRtClass;
    }

    static processStandardLevelIntroStepVariant19(zombie, target) {
        let rtClass = 0, isMatch = 0, workItemAux = 0;
        let workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemNext = 0, workItemAlt = 0;
        workItem = Memory.readInt64(zombie, 8);
        resolvedEntity = 0;
        workItemNext = -1;
        workItemAlt = Memory.readInt64(zombie, 16);
        if (workItem != workItemAlt) {
            do {
                resolvedEntityNext = WeakRef.resolve(workItem);
                if (resolvedEntityNext != 0) {
                    rtClass = EpicQuest.getStaticClass();
                    isMatch = resolvedEntityNext.isInstanceOf(rtClass);
                    if ((isMatch & 1) != 0) {
                        resolvedEntityNext = WeakRef.resolve(workItem);
                        if ((Memory.readInt32(resolvedEntityNext, 8)) == 0) {
                            resolvedEntity = 2;
                            workItemNext = 0;
                            Memory.writeInt32(target, (workItemNext));
                            return resolvedEntity;
                        }
                    }
                }
                stepGuard: {
                    if ((resolvedEntity) != 2) {
                        resolvedEntityNext = WeakRef.resolve(workItem);
                        if ((Memory.readInt32(resolvedEntityNext, 8)) != 0) {
                            resolvedEntityNext = WeakRef.resolve(workItem);
                            if ((Memory.readInt32(resolvedEntityNext, 8)) != 2) break stepGuard;
                        }
                        resolvedEntity = WeakRef.resolve(workItem);
                        workItemAux = ((workItemNext) < (Memory.readInt32(resolvedEntity, 8))) ? (Memory.readInt32(resolvedEntity, 8)) : (workItemNext);
                        resolvedEntity = 1;
                        workItemNext = workItemAux;
                    }
                }
                workItem = workItem + 8;
            } while (workItemAlt != workItem);
        }
        Memory.writeInt32(target, (workItemNext));
        return resolvedEntity;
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
        Memory.writeBlock128((zombie + 488), Memory.readBlock128(((queryResult & 1) != 0) ? StandardLevelIntro.staticDescriptorPrimary : StandardLevelIntro.staticDescriptorSecondary));
        let computedMetricAlt = Memory.readBlock128((((queryResult & 1) != 0) ? StandardLevelIntro.staticDescriptorPrimary : StandardLevelIntro.staticDescriptorSecondary) + 32);
        Memory.writeBlock128((zombie + 488) + 32, computedMetricAlt);
        let computedMetricAux = Memory.readBlock128((((queryResult & 1) != 0) ? StandardLevelIntro.staticDescriptorPrimary : StandardLevelIntro.staticDescriptorSecondary) + 16);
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
        let queryResultNinth = Engine.executeHelperVariant54(StandardLevelIntro.staticDescriptorTertiary);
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

    static processStandardLevelIntroStepVariant20(zombie, target, context) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, allocatedBuffer = 0, queryResultEighth = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let queryResult = Engine.executeHelperVariant54(StandardLevelIntro.staticDescriptorPrimary);
        Engine.executeHelperVariant159(Memory.readInt64(EngineGlobals.staticSlot50));
        Engine.executeHelperVariant699(context, localDataAlt);
        StandardLevelIntro.processStandardLevelIntroStepTertiary(localDataAux, (Memory.readInt32(zombie, 488)), (Memory.readInt32(zombie, 492)), (Memory.readInt32(queryResult, 76)), (Memory.readInt32(zombie, 496)), (Memory.readInt32(zombie, 500)), 0);
        workItem = target;
        if (((workItem) & BitUtils.bitMask(6)) != 0) {
            queryResultNext = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 165);
            localDataAux = queryResultNext;
        }
        stepGuardSecond: {
            stepGuard: {
                if (((workItem) & BitUtils.bitMask(1)) == 0) {
                    if (((workItem) & BitUtils.bitMask(3)) != 0) break stepGuard;
                    if (((workItem) & BitUtils.bitMask(4)) != 0) break stepGuardSecond;
                    if (((workItem) & BitUtils.bitMask(5)) != 0) {
                        Engine.executeHelperVariant83(localDataNext, StandardLevelIntro.staticDescriptorSecondary, 3);
                        Engine.executeHelperVariant83(localData, StandardLevelIntro.staticDescriptorSecondary, 3);
                        queryResultAlt = StandardLevelIntro.processStandardLevelIntroStepSeventh(localDataAux, localDataNext, localData);
                        return queryResultAlt;
                    }
                    Engine.executeHelperVariant83(localDataNext, StandardLevelIntro.staticDescriptorTertiary, 3);
                    Engine.executeHelperVariant83(localData, StandardLevelIntro.staticDescriptorFourth, 3);
                    queryResultAux = StandardLevelIntro.processStandardLevelIntroStepSeventh(localDataAux, localDataNext, localData);
                    return queryResultAux;
                }
                Engine.executeHelperVariant83(localDataNext, StandardLevelIntro.staticDescriptorPrimary, 3);
                Engine.executeHelperVariant83(localData, StandardLevelIntro.staticDescriptorFifth, 3);
                queryResultExtra = StandardLevelIntro.processStandardLevelIntroStepSeventh(localDataAux, localDataNext, localData);
                return queryResultExtra;
            }
            queryResultFifth = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 60);
            localDataAux = queryResultFifth;
            localDataFifth = 0;
            Engine.executeHelperVariant54(StandardLevelIntro.staticDescriptorEntry6);
            queryResultSixth = Engine.executeHelperVariant767();
            localDataExtra = queryResultSixth;
            Engine.executeHelperVariant83(localDataNext, StandardLevelIntro.staticDescriptorEntry6, 1);
            Engine.executeHelperVariant83(localData, StandardLevelIntro.staticDescriptorEntry7, 1);
            queryResultSeventh = StandardLevelIntro.processStandardLevelIntroStepSeventh(localDataAux, localDataNext, localData);
            workItem = queryResultSeventh;
            if (Memory.readInt64(StandardLevelIntro.staticDescriptorEntry8) == 0) {
                allocatedBuffer = Memory.allocate(88);
                Engine.executeHelperVariant519(allocatedBuffer);
            }
            queryResultEighth = StandardLevelIntro.processStandardLevelIntroStepVariant24();
            result = queryResultEighth;
            if ((result & 1) == 0) return workItem;
            StandardLevelIntro.processStandardLevelIntroStepVariant21(result, workItem);
            return workItem;
        }
        let queryResultNinth = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 60);
        localDataAux = queryResultNinth;
        localDataFifth = 0;
        Engine.executeHelperVariant54(StandardLevelIntro.staticDescriptorEntry6);
        let queryResultTenth = Engine.executeHelperVariant767();
        localDataExtra = queryResultTenth;
        Engine.executeHelperVariant83(localDataNext, StandardLevelIntro.staticDescriptorEntry9, 1);
        Engine.executeHelperVariant83(localData, StandardLevelIntro.staticDescriptorEntry10, 1);
        let queryResultSlot11 = StandardLevelIntro.processStandardLevelIntroStepSeventh(localDataAux, localDataNext, localData);
        let queryResultSlot12 = Engine.executeHelperVariant424();
        let queryResultSlot13 = StandardLevelIntro.processStandardLevelIntroStepVariant19(queryResultSlot12, localDataNext);
        result = queryResultSlot13;
        workItem = queryResultSlot11;
        if (result == 0) return workItem;
        StandardLevelIntro.processStandardLevelIntroStepVariant21(result, workItem);
        return workItem;
    }

    static processStandardLevelIntroStepVariant21(target) {
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, localDataExtra = 0;
        Engine.executeHelperVariant54(StandardLevelIntro.staticDescriptorPrimary);
        let queryResult = Engine.executeHelperVariant766();
        Engine.executeHelperVariant54(StandardLevelIntro.staticDescriptorPrimary, queryResult);
        let queryResultNext = Engine.executeHelperVariant766();
        Engine.executeHelperVariant54(StandardLevelIntro.staticDescriptorSecondary, queryResultNext);
        let queryResultAlt = Engine.executeHelperVariant766();
        let computedMetricAux = queryResultAlt + ((queryResult * 0.6) * -0.5);
        localDataAux = computedMetricAux;
        computedMetric = (queryResultNext * 0.6) * -0.25;
        computedMetricNext = queryResult * 0.6;
        computedMetricAlt = queryResultNext * 0.6;
        Engine.executeHelperVariant83(localDataAlt, StandardLevelIntro.staticDescriptorPrimary, 2, computedMetricAux, ((queryResult * 0.6) * -0.5), ((queryResultNext * 0.6) * -0.25));
        DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant65(target, localDataAlt, localDataAux);
        let allocatedBuffer = Memory.allocate(208);
        Engine.executeHelperVariant833();
        let queryResultAux = Engine.executeHelperVariant159(Memory.readInt64(EngineGlobals.staticSlot176));
        localDataNext = 0;
        localData = 0;
        Engine.executeHelperVariant19(localData, "!", 1);
        Engine.executeHelperVariant776(localDataExtra, 1);
        let queryResultExtra = Engine.executeHelperVariant872(queryResultAux, localData, 1, 1, localDataExtra, localDataAux, computedMetric, computedMetricNext, computedMetricAlt);
        Engine.executeHelperVariant835(allocatedBuffer, queryResultExtra);
        workItem = allocatedBuffer;
        let queryResultFifth = target.handleVirtualGameObjectStepFourth(workItem);
        Memory.writeUint8(target, 101, 0);
        return queryResultFifth;
    }

    static processStandardLevelIntroStepVariant22(zombie, target, context) {
        let localData = 0;
        Memory.writeUint8(zombie, 440, 1);
        Memory.writeInt64(zombie, 448, target);
        let queryResult = Engine.executeHelperVariant766(target);
        let queryResultNext = Engine.executeHelperVariant767(target);
        Memory.writeInt32(zombie, 468, queryResultNext);
        Memory.writeInt64(zombie, 456, Memory.readInt64(context));
        Memory.writeInt32(zombie, 464, queryResult);
        let queryResultAlt = Engine.executeHelperVariant776(localData, 1);
        Memory.writeBlock128((zombie + 472), Memory.readBlock128(localData));
        return queryResultAlt;
    }

    static processLevelOfTheDayIntroStepVariant12(zombie) {
        let result = 0, workItem = 0;
        result = zombie;
        workItem = Memory.readInt32(zombie, 120);
        if (((Memory.readInt32(result, 120)) | 1) == 9) {
            workItem = Memory.readInt64(zombie);
        } else {
            if ((workItem) != 9) {
                if ((workItem) != 6) {
                    if (((Memory.readUint8(zombie, 16)) & 1) == 0) {
                    Memory.writeInt32(zombie, 20, 0);
                    Memory.writeUint8(zombie, 16, 0);
                    } else {
                    Memory.writeInt32(zombie.positionZ, 0);
                    Memory.writeInt64(zombie, 24, 0);
                    }
                    return result;
                }
            }
            workItem = Memory.readInt64(zombie);
        }
        let computedMetric = zombie.updateModule();
        result = computedMetric;
        if (((Memory.readUint8(zombie, 16)) & 1) == 0) {
            Memory.writeInt32(zombie, 20, 0);
            Memory.writeUint8(zombie, 16, 0);
        } else {
            Memory.writeInt32(zombie.positionZ, 0);
            Memory.writeInt64(zombie, 24, 0);
        }
        return result;
    }

    static processStandardLevelIntroStepVariant23(zombie) {
        return Memory.readUint8(zombie, 41);
    }

    static processStandardLevelIntroStepVariant24(zombie) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let healthThreshold = 0, targetX = 0, workItem = 0, workItemNext = 0;
        targetX = zombie.positionX;
        if (targetX != 0) {
            workItem = Memory.readInt64(targetX);
            workItemNext = Memory.readInt64(targetX, 8);
            if (workItem != workItemNext) {
                do {
                    queryResult = Engine.executeHelperVariant223(workItem);
                    if ((queryResult & 1) != 0) {
                        return 1;
                    }
                    queryResultNext = Engine.executeHelperVariant222(workItem);
                    if ((queryResultNext & 1) != 0) {
                        return 1;
                    }
                    workItem = workItem + 40;
                } while (workItemNext != workItem);
            }
        }
        healthThreshold = zombie.maxBaseHealth;
        if ((healthThreshold & BitUtils.bitMask(31)) != 0) {
            healthThreshold = Memory.readInt64(StandardLevelIntro.staticDescriptorPrimary);
            if (healthThreshold == 0) {
                Memory.allocate(232);
                Engine.executeHelperVariant309();
                healthThreshold = Memory.readInt64(workItemNext, 4008);
            }
            healthThreshold.destroyAndFree();
            queryResultAlt = Engine.executeHelperVariant564();
            healthThreshold = queryResultAlt;
        }
        if ((healthThreshold) != 0) {
            queryResultAux = Engine.executeHelperVariant521(zombie, 1);
            healthThreshold = queryResultAux != -1;
        }
        return healthThreshold;
    }

    static processLevelOfTheDayIntroStepVariant13(zombie, target, outResult) {
        let queryResultNext = 0, queryResultAlt = 0, workItemNinth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = zombie;
        workItem = target;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
            Memory.writeInt64(outResult, 16, Memory.readInt64(workItem, 16));
            Memory.writeBlock128(outResult, Memory.readBlock128(workItem));
        } else {
            queryResultNext = Engine.executeHelperVariant19(outResult, Memory.readInt64(workItem, 16), Memory.readInt64(workItem, 8));
            result = queryResultNext;
        }
        let workItemEighth = (((Memory.readUint8(outResult)) & 1) == 0) ? ((Memory.readUint8(outResult)) >> 1) : Memory.readInt64(outResult, 8);
        workItemAux = workItemEighth;
        workItemExtra = ((Memory.readUint8(outResult)) & 1) == 0;
        shouldJumpThird = false;
        enterBranchFourth = false;
        while (true) {
            if (enterBranchFourth || (workItemAux >= 1)) {
                if (!enterBranchFourth) {
                    workItemSeventh = outResult + 4;
                }
                enterBranchFourth = false;
                workItemNext = -1;
                workItemAlt = 0;
                workItemAux = workItemAux;
                workItemExtra = (((workItemExtra) & 1) != 0) ? workItemSeventh : Memory.readInt64(outResult, 16);
                workItemFifth = 0;
                shouldJumpSecond = false;
                do {
                    workItemSixth = Memory.readInt32(workItemExtra + (workItemAlt << 2));
                    shouldJumpFirst = false;
                    if (((workItemFifth) & 1) != 0) {
                        if ((workItemSixth) == 125) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            workItemFifth = 1;
                        }
                    } else {
                        workItemNext = ((workItemSixth) == 123) ? (workItemAlt) : (workItemNext);
                        workItemFifth = (workItemSixth) == 123;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                        break;
                    }
                    workItemAlt = workItemAlt + 1;
                } while (workItemAlt < workItemAux);
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
            }
            if (!shouldJumpThird) {
                return result;
            }
            localDataNext = 0;
            localDataAlt = 0;
            Engine.executeHelperVariant530(result, outResult, workItemNext, workItemAlt, localDataNext, localDataAux);
            if (((Memory.readUint8(outResult)) & 1) == 0) {
                Memory.writeInt32(outResult, 4, 0);
                Memory.writeUint8(outResult, 0);
            } else {
                Memory.writeInt32(Memory.readInt64(outResult, 16), 0);
                Memory.writeInt64(outResult, 8, 0);
            }
            Engine.executeHelperVariant21(outResult, 0);
            Memory.writeInt64(outResult, 16, localData);
            Memory.writeBlock128(outResult, Memory.readBlock128(localDataAux));
            queryResultAlt = Engine.executeHelperVariant532(zombie, localDataNext);
            result = queryResultAlt;
            if ((localDataNext & 1) != 0) {
                queryResult = Memory.release(localDataAlt);
                result = queryResult;
            }
            workItemNinth = (((Memory.readUint8(outResult)) & 1) == 0) ? ((Memory.readUint8(outResult)) >> 1) : Memory.readInt64(outResult, 8);
            workItemAux = workItemNinth;
            workItemExtra = ((Memory.readUint8(outResult)) & 1) == 0;
            if (workItemAux > 0) {
                enterBranchFourth = true;
                continue;
            }
            break;
        }
        return result;
    }

    static processLevelOfTheDayIntroStepVariant14(zombie, target, outResult) {
        let allocatedBuffer = 0, queryResult = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        Engine.executeHelperVariant529(zombie, (zombie + 232), target, outResult);
        localDataFifth = 0;
        localDataSixth = 0;
        localDataSeventh = 0;
        Engine.executeHelperVariant19(localDataFifth, "i", 7);
        result = Memory.readInt64(StandardLevelIntro.staticDescriptorPrimary);
        if (result == 0) {
            allocatedBuffer = Memory.allocate(232);
            Engine.executeHelperVariant309(allocatedBuffer);
            result = Memory.readInt64(workItemNext, 4008);
        }
        let computedMetric = result.destroyAndFree();
        workItem = computedMetric;
        if (workItem != 0) {
            StandardLevelIntro.processStandardLevelIntroStepVariant25(workItem, localDataAux);
            if ((localDataFifth & 1) == 0) {
                localDataFifth = 0;
            } else {
                Memory.writeInt32(localDataSeventh, 0);
                localDataSixth = 0;
            }
            Engine.executeHelperVariant21(localDataFifth, 0);
            localDataSeventh = localDataExtra;
            Memory.writeBlock128(localDataFifth, Memory.readBlock128(localDataAux));
            queryResult = Engine.executeHelperVariant545(workItem);
            workItem = queryResult;
        }
        Engine.executeHelperVariant703(outResult, "{", localDataFifth, localDataAux);
        if (((Memory.readUint8(outResult)) & 1) == 0) {
            Memory.writeInt32(outResult, 4, 0);
            Memory.writeUint8(outResult, 0);
        } else {
            Memory.writeInt32(Memory.readInt64(outResult, 16), 0);
            Memory.writeInt64(outResult, 8, 0);
        }
        Engine.executeHelperVariant21(outResult, 0);
        Memory.writeInt64(outResult, 16, localDataExtra);
        Memory.writeBlock128(outResult, Memory.readBlock128(localDataAux));
        Engine.executeHelperVariant254(Memory.readInt64(engine.app), (workItem), localDataEighth);
        localDataAlt = 0;
        localDataNext = 0;
        let queryResultNext = StringUtils.wideLength(((localDataEighth & 1) == 0) ? (localDataEighth | 4) : localData);
        Engine.executeHelperVariant19(localDataNext, (((localDataEighth & 1) == 0) ? (localDataEighth | 4) : localData), queryResultNext);
        Engine.executeHelperVariant703(outResult, "{", localDataNext, localDataAux);
        if (((Memory.readUint8(outResult)) & 1) == 0) {
            Memory.writeInt32(outResult, 4, 0);
            Memory.writeUint8(outResult, 0);
        } else {
            Memory.writeInt32(Memory.readInt64(outResult, 16), 0);
            Memory.writeInt64(outResult, 8, 0);
        }
        let queryResultAlt = Engine.executeHelperVariant21(outResult, 0);
        localDataAux = 0;
        Memory.writeInt64(outResult, 16, localDataExtra);
        Memory.writeBlock128(outResult, Memory.readBlock128(localDataAux));
        localDataExtra = 0;
        result = queryResultAlt;
        if ((localDataNext & 1) == 0) {
            if ((localDataEighth & 1) != 0) {
                queryResultAux = Memory.release(localData);
                result = queryResultAux;
                if ((localDataFifth & 1) != 0) {
                queryResultExtra = Memory.release(localDataSeventh);
                return queryResultExtra;
                }
                return result;
            }
            if ((localDataFifth & 1) != 0) {
                queryResultExtra = Memory.release(localDataSeventh);
                result = queryResultExtra;
            }
            return result;
        }
        let queryResultFifth = Memory.release(localDataAlt);
        result = queryResultFifth;
        if ((localDataEighth & 1) == 0) {
            if ((localDataFifth & 1) != 0) {
            queryResultExtra = Memory.release(localDataSeventh);
            result = queryResultExtra;
            }
            return result;
        }
        queryResultAux = Memory.release(localData);
        result = queryResultAux;
        if ((localDataFifth & 1) != 0) {
            queryResultExtra = Memory.release(localDataSeventh);
            return queryResultExtra;
        }
        return result;
    }

    static processLevelOfTheDayIntroStepVariant15(zombie) {
        let queryResult = 0, computedMetricAlt = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetricAux = 0;
        let computedMetric = 0, computedMetricNext = 0, timeMgr = 0;
        computedMetricNext = Memory.readInt64(zombie, 184);
        if (Memory.readInt64(zombie, 192) != computedMetricNext) {
            timeMgr = 0;
            do {
                StandardLevelIntro.processLevelOfTheDayIntroStepVariant12(Memory.readInt64(computedMetricNext + (timeMgr << 3)));
                computedMetricNext = Memory.readInt64(zombie, 184);
                timeMgr = timeMgr + 1;
            } while (timeMgr < ((Memory.readInt64(zombie, 192) - computedMetricNext) >> 3));
        }
        computedMetric = zombie.animRigRef;
        if (computedMetric != 0) {
            queryResult = Engine.executeHelperVariant500();
            computedMetric = queryResult;
            if ((computedMetric & 1) != 0) {
                computedMetricAlt = Engine.executeHelperVariant502(zombie.animRigRef);
                computedMetric = computedMetricAlt;
                timeMgr = zombie.animRigRef;
                if (computedMetric != 3) {
                    queryResultNext = Engine.executeHelperVariant502(timeMgr);
                    computedMetric = queryResultNext;
                    if (computedMetric != 4) {
                        queryResultAlt = Engine.executeHelperVariant502(timeMgr);
                        computedMetric = queryResultAlt;
                        if (computedMetric != 7) {
                            queryResultAux = Engine.executeHelperVariant502(timeMgr);
                            computedMetric = queryResultAux;
                            if (computedMetric != 10) {
                                computedMetricNext = zombie.gridCellX;
                                if ((computedMetricNext & 1) == 0) {
                                    if ((computedMetricNext >> 1) != 0) {
                                        Memory.writeUint8(zombie, 472, 0);
                                        computedMetricAux = Engine.executeHelperVariant501(zombie.animRigRef, (zombie + 264));
                                        computedMetric = computedMetricAux;
                                        timeMgr = TimeManager.getInstance();
                                        Memory.writeFloat32(zombie, 416, (timeMgr.curTime + 0.05));
                                        return computedMetric;
                                    }
                                    return computedMetric;
                                }
                                if (zombie.gridItemTypeRef != 0) {
                                    Memory.writeUint8(zombie, 472, 0);
                                    computedMetricAux = Engine.executeHelperVariant501(zombie.animRigRef, (zombie + 264));
                                    computedMetric = computedMetricAux;
                                    timeMgr = TimeManager.getInstance();
                                    Memory.writeFloat32(zombie, 416, (timeMgr.curTime + 0.05));
                                }
                            }
                        }
                    }
                }
            }
        }
        return computedMetric;
    }

    static processStandardLevelIntroStepVariant25(zombie, outResult) {
        let result = 0, workItem = 0, workItemNext = 0;
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = zombie;
        workItem = outResult;
        workItemNext = zombie + 208;
        if (((Memory.readUint8(result, 208)) & 1) == 0) {
            Memory.writeInt64(workItem, 16, Memory.readInt64(workItemNext, 16));
            Memory.writeBlock128(workItem, Memory.readBlock128(workItemNext));
            return Memory.readBlock128(workItemNext);
        }
        return Engine.executeHelperVariant19(workItem, Memory.readInt64(result, 224), Memory.readInt64(result, 216));
    }

    static processBoardStepVariant127(zombie, target) {
        let allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, allocatedBufferNext = 0, queryResultSixth = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Engine.executeHelperVariant710(target, localData);
        workItem = zombie;
        workItemNext = target;
        if (Memory.readInt64(StandardLevelIntro.staticDescriptorPrimary) == 0) {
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
                if (Memory.readInt64(StandardLevelIntro.staticDescriptorPrimary) != 0) {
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
        if (Memory.readInt64(StandardLevelIntro.staticDescriptorPrimary) == 0) {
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

    static processStandardLevelIntroStepVariant26(zombie) {
        let queryResult = Engine.executeHelperVariant183(zombie);
        let computedMetric = simd_insert_u64(BitUtils.toFloat64(AdaptorPerkSelectionDialog.ClassDescriptor + 840), 1, (AdaptorPerkSelectionDialog.ClassDescriptor + 928));
        Memory.writeInt64(zombie, 304, 0);
        Memory.writeInt64(zombie, 352, 0);
        Memory.writeInt64(zombie, 384, 0);
        Memory.writeInt64(zombie, 392, 0);
        Memory.writeInt64(zombie, AdaptorPerkSelectionDialog.ClassDescriptor);
        Memory.writeBlock128(zombie + 184, computedMetric);
        Memory.writeInt64(zombie, 368, 0);
        Memory.writeInt64(zombie, 376, 0);
        return queryResult;
    }

    static processStandardLevelIntroStepVariant27(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0;
        workItem = target;
        workItemNext = target.positionZ;
        workItemAlt = zombie + 272;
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

    static processStandardLevelIntroStepVariant28(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0;
        workItem = target;
        workItemNext = target.positionZ;
        workItemAlt = zombie + 320;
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

    static getStaticClassVariant7() {
        if (!PlantLevelBoardDisplaySubSystem._cachedRtClass) {
            PlantLevelBoardDisplaySubSystem._cachedRtClass = RtClass.create("PlantLevelBoardDisplaySubSystem", IntroModule.getStaticClass());
            PlantLevelBoardDisplaySubSystem.registerReflection();
        }
        return PlantLevelBoardDisplaySubSystem._cachedRtClass;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantLevelBoardDisplaySubSystem", 16);
        }
    }

    static getStaticClassVariant8() {
        if (!LawnMowerModule._cachedRtClass) {
            LawnMowerModule._cachedRtClass = RtClass.create("LawnMowerModule", IntroModule.getStaticClass());
            LawnMowerModule.registerReflection();
        }
        return LawnMowerModule._cachedRtClass;
    }

    static registerReflectionVariant6() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LawnMowerModule", 72);
        }
    }

    static processStandardLevelIntroStepVariant29(zombie) {
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, skipSectionSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false;
        let workItem = 0, workItemNext = 0, queryResult = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0;
        result = zombie;
        workItemFifth = 0;
        workItemSixth = 0;
        workItemSeventh = engine.app;
        shouldJumpSecond = false;
        enterBranchFourth = false;
        enterBranchEighth = false;
        while (true) {
            while (enterBranchEighth || true) {
                enterBranchStep9 = Boolean(enterBranchEighth);
                do {
                    enterBranchStep10 = Boolean(enterBranchStep9);
                    if (!enterBranchStep10) {
                        enterBranchFifth = Boolean(enterBranchFourth);
                        if (!enterBranchFifth) {
                            shouldJumpFirst = false;
                        }
                    }
                    if (enterBranchStep10 || (enterBranchFifth || ((Memory.readInt32((Memory.readInt64((Memory.readInt64(workItemSeventh)) + 2472) + (workItemSixth << 2)) + 392)) != 0))) {
                        enterBranchStep11 = Boolean(enterBranchStep10);
                        if (!enterBranchStep11) {
                            enterBranchSixth = Boolean(enterBranchFifth);
                            if (!enterBranchSixth) {
                                StandardLevelIntro.getLawnMower(result, (workItemSixth), computedMetric);
                                result = localData;
                                workItemAux = localDataNext;
                                workItemExtra = localData;
                                if (result == workItemAux) {
                                    shouldJumpFirst = true;
                                }
                            }
                        }
                        if (enterBranchStep11 || (enterBranchSixth || (!shouldJumpFirst))) {
                            enterBranchStep12 = Boolean(enterBranchStep11);
                            if (!enterBranchStep12) {
                                skipSectionSeventh = Boolean(enterBranchSixth);
                            }
                            do {
                                if (!enterBranchStep12) {
                                    if (!skipSectionSeventh) {
                                        workItem = (Memory.readInt32((Memory.readInt64(workItemExtra)) + 156)) != 3;
                                    }
                                }
                                if (!enterBranchStep12) {
                                    if (!skipSectionSeventh) {
                                        workItemNext = workItemExtra;
                                    }
                                }
                                if (!enterBranchStep12) {
                                    if (!skipSectionSeventh) {
                                        workItemExtra = workItemExtra + 8;
                                    }
                                }
                                if (!enterBranchStep12) {
                                    if (!skipSectionSeventh) {
                                        workItemEighth = Memory.readInt64(workItemNext);
                                    }
                                }
                                shouldJumpStep16 = false;
                                if (!enterBranchStep12) {
                                    shouldJumpStep15 = false;
                                    if (!skipSectionSeventh) {
                                        shouldJumpStep14 = false;
                                        if (!workItem) {
                                            if (workItemAux != workItemExtra) {
                                                shouldJumpStep14 = true;
                                            }
                                            if (!shouldJumpStep14) {
                                                workItemEighth = 0;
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
                            } while (shouldJumpStep16);
                            if (enterBranchStep12 || (!skipSectionSeventh)) {
                                enterBranchStep13 = Boolean(enterBranchStep12);
                                if (enterBranchStep13 || (result != 0)) {
                                    enterBranchEighth = false;
                                    localDataNext = result;
                                    queryResult = Memory.release(result);
                                    result = queryResult;
                                }
                            }
                            skipSectionSeventh = false;
                            enterBranchFourth = false;
                            if (workItemEighth == 0) {
                                workItemAlt = (workItemFifth) + (Memory.readUint8((Memory.readInt64((Memory.readInt64(workItemSeventh)) + 2472) + workItemSixth) + 737));
                                workItemFifth = workItemAlt;
                            }
                        }
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                        break;
                    }
                    workItemSixth = workItemSixth + 1;
                } while (workItemSixth != 5);
                if (!shouldJumpSecond) {
                    return workItemFifth;
                }
                workItemEighth = 0;
                shouldJumpThird = false;
                if (result == 0) {
                    shouldJumpThird = true;
                }
                if (shouldJumpThird) {
                    enterBranchFourth = true;
                    continue;
                }
                break;
            }
            enterBranchEighth = true; continue;
            break;
        }
    }

    static getLawnMower(target, outResult) {
        let queryResult = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0, rtClass = 0, isMatch = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        resolvedEntity = target;
        workItemNext = Memory.readInt64(StandardLevelIntro.staticDescriptorPrimary);
        if (workItemNext == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItemAlt, 216, allocatedBuffer);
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
            workItemNext = allocatedBuffer;
        }
        Engine.executeHelperVariant526(workItemNext, 66, localDataNext);
        workItemNext = (resolvedEntity) & 255;
        do {
            queryResult = Engine.executeHelperVariant743(localDataNext);
            shouldJumpFirst = false;
            if ((queryResult & 1) != 0) {
                RtObjectIdMgr.getInstance(localDataNext, entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                if (resolvedEntity != 0) {
                    rtClass = LawnMower.getStaticClass();
                    isMatch = resolvedEntity.isInstanceOf(rtClass);
                    resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
                }
                WeakRef.clear(entityWeakRef);
                if (resolvedEntity != 0) {
                    if ((Memory.readInt32(resolvedEntity, 152)) == (workItemNext)) {
                        workItem = Memory.readInt64(outResult, 8);
                        if (workItem != Memory.readInt64(outResult, 16)) {
                            Memory.writeInt64(workItem, resolvedEntity);
                            Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                        } else {
                            Engine.executeHelperVariant638(outResult, localData);
                        }
                    }
                }
                Engine.executeHelperVariant742(localDataNext);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        let queryResultNext = Engine.executeHelperVariant741(localDataNext);
        return queryResultNext;
    }

    static processGrassTransition(zombie, target) {
        let queryResult = 0, queryResultNext = 0, computedMetric = 0, computedMetricNext = 0;
        let result = 0, workItem = 0;
        result = zombie;
        workItem = target;
        if ((result.zombieRuntimeFlags) == 2) {
            queryResult = Engine.executeHelperVariant244(Memory.readInt64(engine.app), "Grass_Transition");
            result = queryResult;
        }
        Memory.writeInt32(zombie, 328, (workItem));
        if ((workItem) == 2) {
            computedMetric = "Grass_Transition";
            queryResultNext = Engine.executeHelperVariant243(Memory.readInt64(engine.app), computedMetricNext);
            result = queryResultNext;
        }
        return result;
    }

    static processLevelOfTheDayIntroStepVariant16(zombie) {
        (Memory.readInt64((Memory.readInt64(engine.app)) + 896)).handleVirtualGameObjectStepFourth(zombie);
        Engine.executeHelperVariant238(Memory.readInt64(engine.app));
        return (Memory.readInt64((Memory.readInt64(engine.app)) + 896)).onFlagWaveTriggered(zombie);
    }

    static processLevelOfTheDayIntroStepVariant17(zombie) {
        (Memory.readInt64((Memory.readInt64(engine.app)) + 896)).handleVirtualGameObjectStepFifth(zombie);
        return StandardLevelIntro.processQUESTLOGAWARD(zombie, 0);
    }

    static processQUESTLOGAWARD(zombie, target) {
        let computedMetricAlt = 0, queryResult = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, computedMetric = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, timeMgr = 0;
        let localData = 0, entityWeakRef = 0, computedMetricNext = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        result = zombie;
        computedMetric = Memory.readInt32(zombie, 192);
        resolvedEntity = zombie;
        workItemNext = target;
        stepGuard: {
            if ((Memory.readInt32(result, 192)) != 3) {
                if ((computedMetric) != 2) break stepGuard;
                result = Memory.readInt64(zombie, 208);
                if (result == 0) break stepGuard;
                computedMetricAlt = result.isTargetableOnBoard(0);
                result = computedMetricAlt;
            } else {
                timeMgr = WeakRef.resolve((zombie.activeStateId + (Memory.readInt32(zombie, 360) * 456)) + 320);
                Engine.executeHelperVariant244(Memory.readInt64(engine.app), (timeMgr + 352));
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
            }
        }
        Memory.writeInt32(zombie, 192, (workItemNext));
        timeMgr = TimeManager.getInstance();
        Memory.writeInt32(zombie, 196, (timeMgr.positionX));
        computedMetric = (workItemNext) - 1;
        stepGuardThird: {
            stepGuardSecond: {
                if (computedMetric <= 8) {
                    computedMetricAux = Memory.readInt32(StandardLevelIntro.staticDescriptorPrimary + (computedMetric << 2)) + StandardLevelIntro.staticDescriptorPrimary;
                    if (computedMetricAux == 0) {
                        Memory.writeInt32(zombie, 200, 0);
                        return result;
                    }
                    if (computedMetricAux == 1) {
                        computedMetricExtra = ((zombie.stateElapsedTime - zombie.activeStateId) >> 3) * 9385185581360999945;
                        Memory.writeInt32(zombie, 360, (Memory.readInt32(zombie, 360) + 1));
                        computedMetric = zombie.activeStateId;
                        workItem = Memory.readInt32(zombie, 360) + 1;
                        if (computedMetricExtra > workItem) {
                        computedMetricFifth = Engine.executeHelperVariant640(zombie, (computedMetric + (workItem * 456)));
                        result = computedMetricFifth;
                        }
                        return result;
                    }
                    if (computedMetricAux == 2) {
                        Memory.writeInt32(zombie, 288, 0);
                        Memory.writeUint8(zombie, 292, 0);
                        resolvedEntity = WeakRef.resolve((zombie.activeStateId + (Memory.readInt32(zombie, 360) * 456)) + 320);
                        Engine.executeHelperVariant243(Memory.readInt64(engine.app), (resolvedEntity + 352));
                        queryResultNext = WeakRef.clear(entityWeakRef);
                        return queryResultNext;
                    }
                    if ((computedMetricAux == 3) || (computedMetricAux == 6)) return result;
                    if (computedMetricAux == 4) break stepGuardSecond;
                    if (computedMetricAux == 5) break stepGuardThird;
                    if (computedMetricAux == 7) {
                        Memory.writeInt32(zombie, 200, 1.0);
                        return result;
                    }
                    if (computedMetricAux == 8) {
                        if (zombie.gridCellX == 0) {
                        if (Memory.readInt64(zombie, 248) == 0) return result;
                        }
                        queryResultAlt = (zombie + 240).takeDamage();
                        return queryResultAlt;
                    }
                    return result;
                }
                return result;
                if (computedMetricExtra > workItem) {
                    computedMetricFifth = Engine.executeHelperVariant640(zombie, (computedMetric + (workItem * 456)));
                    result = computedMetricFifth;
                }
                return result;
                if (zombie.gridCellX == 0) {
                    if (Memory.readInt64(zombie, 248) == 0) return result;
                }
                queryResultAlt = (zombie + 240).takeDamage();
                return queryResultAlt;
            }
            Engine.executeHelperVariant173(Memory.readInt64((Memory.readInt64(zombie, 208)) + 232), 0, 1004);
            (Memory.readInt64(zombie, 208)).isTargetableOnBoard(1);
            computedMetricNext = Sexy_Delegate0.ClassDescriptor;
            localDataAlt = 44;
            Memory.writeBlock128(localDataNext, simd_insert_u64(0.0, 0, StandardLevelIntro.staticDescriptorSecondary));
            queryResultAux = Engine.executeHelperVariant531(Memory.readInt64((Memory.readInt64(engine.app)) + 2800), localDataAlt, computedMetricNext);
            result = queryResultAux;
            if ((localDataAlt & 1) != 0) {
                queryResultExtra = Memory.release(localData);
                result = queryResultExtra;
            }
            return result;
        }
        let workItemAlt = ((Memory.readInt32((Memory.readInt64(engine.app)) + 244)) >= 0) ? (Memory.readInt32((Memory.readInt64(engine.app)) + 244)) : ((Memory.readInt32((Memory.readInt64(engine.app)) + 244)) + 1);
        let queryResultFifth = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 3);
        let workItemAux = ((Memory.readInt32((Memory.readInt64(engine.app)) + 248)) >= 0) ? (Memory.readInt32((Memory.readInt64(engine.app)) + 248)) : ((Memory.readInt32((Memory.readInt64(engine.app)) + 248)) + 1);
        let queryResultSixth = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 145);
        let rtClass = Effect_BouncingArrow.getStaticClass();
        let queryResultSeventh = Board.createBoardEffect(rtClass, 75, 1);
        Memory.writeInt64(zombie, 416, queryResultSeventh);
        Engine.executeHelperVariant464(5.0, 25.0);
        Engine.executeHelperVariant368(Memory.readInt64(zombie, 416), 1);
        Memory.writeFloat32(localDataAlt, (queryResultFifth + (workItemAlt >> 1)));
        Memory.writeFloat32(localDataAux, (queryResultSixth + (workItemAux >> 1)));
        Engine.executeHelperVariant369(Memory.readInt64(zombie, 416), localDataAlt, 1000000);
        let queryResultEighth = Engine.executeHelperVariant370(Memory.readInt64(zombie, 416), 1);
        return queryResultEighth;
    }

    static processLevelOfTheDayIntroStepVariant18(zombie, target) {
        Memory.writeUint8(zombie, 300, (target & 1));
        return;
    }

    static processStandardLevelIntroStepVariant30(zombie) {
        Memory.fill((zombie + 8), 0, 120);
        WeakRef.initEmpty(zombie + 128);
        WeakRef.initEmpty(zombie + 136);
        WeakRef.initEmpty(zombie + 152);
        Memory.writeBlock128((zombie + 160), 0.0);
        Memory.writeBlock128((zombie + 160) + 16, 0.0);
        Memory.writeBlock128((zombie + 160) + 32, 0.0);
        Memory.fill(((zombie + 160) + 56), 0, 96);
        WeakRef.initEmpty((zombie + 160) + 160);
        Memory.writeFloat64(zombie, 328, simd_splat_imm(18446744073709551615));
        Memory.writeInt32(zombie, 336, -1);
        WeakRef.initEmpty(zombie + 344);
        let queryResult = Memory.fill((zombie + 352), 0, 72);
        Memory.writeInt64(zombie, 440, 0);
        Memory.writeInt64(zombie, 448, 0);
        Memory.writeInt64(zombie, 432, 0);
        Memory.writeInt32(zombie, -1);
        Memory.writeInt32(zombie, 208, 0);
        Memory.writeInt32(zombie, 312, 0);
        Memory.writeInt64(zombie, 144, 0);
        return queryResult;
    }

    static processStandardLevelIntroStepVariant31(zombie) {
        let enterBranchFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false;
        let healthThreshold = 0, computedMetric = 0, queryResult = 0;
        let computedMetricNext = 0, computedMetricAlt = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0;
        entityWeakRef = Memory.readInt64(zombie, 432);
        if (entityWeakRef != 0) {
            workItem = Memory.readInt64(zombie, 440);
            if (workItem != entityWeakRef) {
                do {
                    if (((Memory.readUint8(workItem - 40)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 24));
                    }
                    workItemNext = workItem - 72;
                    if (((Memory.readUint8(workItem - 64)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 48));
                    }
                    workItem = workItemNext;
                } while (entityWeakRef != workItem);
                computedMetricNext = Memory.readInt64(zombie, 432);
            } else {
                computedMetricNext = entityWeakRef;
            }
            Memory.writeInt64(zombie, 440, entityWeakRef);
            Memory.release(computedMetricNext);
        }
        shouldJumpThird = false;
        shouldJumpFifth = false;
        shouldJumpSeventh = false;
        shouldJumpStep9 = false;
        shouldJumpStep11 = false;
        stepGuard: {
            shouldJumpSecond = false;
            shouldJumpFourth = false;
            shouldJumpSixth = false;
            shouldJumpEighth = false;
            shouldJumpStep10 = false;
            if (((zombie.freezeTimer) & 1) == 0) {
                if (((zombie.currentHealth) & 1) != 0) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    if (((zombie.animRigWeakRef) & 1) != 0) {
                        Memory.release(Memory.readInt64(zombie, 368));
                    }
                    WeakRef.clear(zombie + 344);
                    WeakRef.clear(zombie + 320);
                    computedMetricNext = zombie.pushStepCount;
                    if (computedMetricNext != 0) {
                        Memory.release(computedMetricNext);
                    }
                    entityWeakRef = zombie.gridCellX;
                    if (entityWeakRef == 0) break stepGuard;
                    computedMetricAlt = zombie.gridItemTypeRef;
                    if (computedMetricAlt == entityWeakRef) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        workItem = computedMetricAlt;
                        do {
                            workItem = workItem - 24;
                            if (((Memory.readUint8(workItem)) & 1) != 0) {
                                Memory.release(Memory.readInt64(computedMetricAlt - 8));
                            }
                            computedMetricAlt = workItem;
                        } while (entityWeakRef != computedMetricAlt);
                        computedMetricNext = zombie.gridCellX;
                    }
                }
            } else {
                Memory.release(Memory.readInt64(zombie, 416));
                if (((zombie.currentHealth) & 1) == 0) {
                    shouldJumpStep10 = true;
                }
                if (!shouldJumpStep10) {
                    Memory.release(zombie.chillTimer);
                    if (((zombie.animRigWeakRef) & 1) != 0) {
                        shouldJumpEighth = true;
                    }
                    if (!shouldJumpEighth) {
                        shouldJumpSixth = true;
                    }
                }
            }
            if (shouldJumpStep10) {
                shouldJumpStep11 = true;
            }
            if (!shouldJumpStep11) {
                if (shouldJumpEighth) {
                    shouldJumpStep9 = true;
                }
                if (!shouldJumpStep9) {
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                    if (!shouldJumpSeventh) {
                        if (shouldJumpFourth) {
                            shouldJumpFifth = true;
                        }
                        if (!shouldJumpFifth) {
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                            if (!shouldJumpThird) {
                                Memory.writeInt64(zombie, 272, entityWeakRef);
                                Memory.release(computedMetricNext);
                            }
                        }
                    }
                }
            }
        }
        computedMetricNext = Memory.readInt64(zombie, 240);
        if (computedMetricNext != 0) {
            Memory.release(computedMetricNext);
        }
        entityWeakRef = Memory.readInt64(zombie, 216);
        if (entityWeakRef != 0) {
            computedMetricAlt = Memory.readInt64(zombie, 224);
            if (computedMetricAlt != entityWeakRef) {
                workItem = computedMetricAlt;
                do {
                    workItem = workItem - 24;
                    if (((Memory.readUint8(workItem)) & 1) != 0) {
                        Memory.release(Memory.readInt64(computedMetricAlt - 8));
                    }
                    computedMetricAlt = workItem;
                } while (entityWeakRef != computedMetricAlt);
                computedMetricNext = Memory.readInt64(zombie, 216);
            } else {
                computedMetricNext = entityWeakRef;
            }
            Memory.writeInt64(zombie, 224, entityWeakRef);
            Memory.release(computedMetricNext);
        }
        workItem = Memory.readInt64(zombie, 184);
        if (workItem != 0) {
            entityWeakRef = Memory.readInt64(zombie, 192);
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                computedMetricNext = Memory.readInt64(zombie, 184);
            } else {
                computedMetricNext = workItem;
            }
            Memory.writeInt64(zombie, 192, workItem);
            Memory.release(computedMetricNext);
        }
        workItem = Memory.readInt64(zombie, 160);
        if (workItem != 0) {
            entityWeakRef = Memory.readInt64(zombie, 168);
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                computedMetricNext = Memory.readInt64(zombie, 160);
            } else {
                computedMetricNext = workItem;
            }
            Memory.writeInt64(zombie, 168, workItem);
            Memory.release(computedMetricNext);
        }
        WeakRef.clear(zombie + 152);
        WeakRef.clear(zombie + 136);
        let queryResultNext = WeakRef.clear(zombie + 128);
        computedMetricNext = queryResultNext;
        stepGuardSecond: {
            enterBranchFirst = false;
            while (true) {
                if (enterBranchFirst || (((Memory.readUint8(zombie, 104)) & 1) == 0)) {
                    if (!enterBranchFirst) {
                        if (((Memory.readUint8(zombie, 80)) & 1) != 0) break stepGuardSecond;
                    }
                    enterBranchFirst = false;
                    if (((zombie.velocityX) & 1) != 0) {
                        healthThreshold = Memory.release(zombie.maxBaseHealth);
                        computedMetricNext = healthThreshold;
                        if (((zombie.positionZ) & 1) == 0) {
                            if (((Memory.readUint8(zombie, 8)) & 1) != 0) return Memory.release(zombie.positionX);
                            return computedMetricNext;
                        }
                        computedMetric = Memory.release(zombie.prevPositionX);
                        computedMetricNext = computedMetric;
                        if (((Memory.readUint8(zombie, 8)) & 1) == 0) return computedMetricNext;
                        return Memory.release(zombie.positionX);
                    }
                    if (((zombie.positionZ) & 1) != 0) {
                        computedMetric = Memory.release(zombie.prevPositionX);
                        computedMetricNext = computedMetric;
                        if (((Memory.readUint8(zombie, 8)) & 1) == 0) return computedMetricNext;
                        return Memory.release(zombie.positionX);
                    }
                    if (((Memory.readUint8(zombie, 8)) & 1) != 0) return Memory.release(zombie.positionX);
                    return computedMetricNext;
                }
                queryResult = Memory.release(Memory.readInt64(zombie, 120));
                computedMetricNext = queryResult;
                if (((Memory.readUint8(zombie, 80)) & 1) == 0) {
                    enterBranchFirst = true;
                    continue;
                }
                break;
            }
        }
        let computedMetricAux = Memory.release(zombie.facingDirection);
        computedMetricNext = computedMetricAux;
        if (((zombie.velocityX) & 1) == 0) {
            if (((zombie.positionZ) & 1) != 0) {
                computedMetric = Memory.release(zombie.prevPositionX);
                computedMetricNext = computedMetric;
                if (((Memory.readUint8(zombie, 8)) & 1) == 0) return computedMetricNext;
                return Memory.release(zombie.positionX);
            }
            if (((Memory.readUint8(zombie, 8)) & 1) != 0) return Memory.release(zombie.positionX);
            return computedMetricNext;
        }
        healthThreshold = Memory.release(zombie.maxBaseHealth);
        computedMetricNext = healthThreshold;
        if (((zombie.positionZ) & 1) == 0) {
            if (((Memory.readUint8(zombie, 8)) & 1) != 0) return Memory.release(zombie.positionX);
            return computedMetricNext;
        }
        computedMetric = Memory.release(zombie.prevPositionX);
        computedMetricNext = computedMetric;
        if (((Memory.readUint8(zombie, 8)) & 1) == 0) return computedMetricNext;
        return Memory.release(zombie.positionX);
    }

    static processLevelOfTheDayIntroStepVariant19(zombie, target, context, options) {
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpEighth = false, shouldJumpStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, skipSectionStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false;
        let computedMetric = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0;
        StandardLevelIntro.processStandardLevelIntroStepVariant30(localDataSeventh);
        localDataSeventh = 6;
        computedMetricNext = context;
        workItem = target;
        workItemNext = options;
        shouldJumpSecond = false;
        shouldJumpFifth = false;
        shouldJumpStep9 = false;
        shouldJumpStep11 = false;
        if ((workItemNext - 1) <= 1) {
            Engine.executeHelperVariant700("[", localDataExtra);
            workItemNext = localDataSeventh + 32;
            if ((localDataEighth & 1) != 0) {
                shouldJumpStep11 = true;
            }
            if (!shouldJumpStep11) {
                localDataNinth = 0;
                localDataEighth = 0;
                Engine.executeHelperVariant21(workItemNext, 0);
                Memory.writeInt64(workItemNext, 16, localDataSixth);
                Memory.writeBlock128(workItemNext, Memory.readBlock128(localDataExtra));
            }
        } else {
            shouldJumpFirst = false;
            shouldJumpFourth = false;
            shouldJumpEighth = false;
            if ((workItemNext) == 0) {
                StandardLevelIntro.processStandardLevelIntroStepVariant18(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), localDataExtra);
                if ((((localDataExtra & 1) == 0) ? (localDataExtra >> 1) : localDataFifth) == 0) {
                    shouldJumpEighth = true;
                }
                if (!shouldJumpEighth) {
                    localDataSlot11 = 0;
                    localData = 0;
                    Engine.executeHelperVariant19(localDataSlot11, "[", 43);
                    Engine.executeHelperVariant703(localDataSlot11, "{", localDataExtra, localDataAlt);
                    workItemNext = localDataSeventh + 32;
                    if ((localDataEighth & 1) != 0) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        localDataNinth = 0;
                        localDataEighth = 0;
                        shouldJumpFirst = true;
                    }
                }
            }
            if (shouldJumpEighth) {
                shouldJumpStep9 = true;
            }
            if (!shouldJumpStep9) {
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                }
            }
        }
        skipSectionStep12 = Boolean(shouldJumpStep11);
        if (!skipSectionStep12) {
            skipSectionStep10 = Boolean(shouldJumpStep9);
        }
        if (!skipSectionStep12) {
            if (!skipSectionStep10) {
                skipSectionSixth = Boolean(shouldJumpFifth);
            }
        }
        if (!skipSectionStep12) {
            if (!skipSectionStep10) {
                if (!skipSectionSixth) {
                    skipSectionThird = Boolean(shouldJumpSecond);
                }
            }
        }
        repeatStep21: while (true) {
            if (!skipSectionStep12) {
                if (!skipSectionStep10) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            Engine.executeHelperVariant27((localDataSeventh + 56), StandardLevelIntro.staticDescriptorPrimary, 0);
                        }
                    }
                }
            }
            if (!skipSectionStep12) {
                if (!skipSectionStep10) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            Engine.executeHelperVariant27((localDataSeventh + 80), StandardLevelIntro.staticDescriptorPrimary, 0);
                        }
                    }
                }
            }
            if (!skipSectionStep12) {
                if (!skipSectionStep10) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            if (Memory.readInt64(target) != Memory.readInt64(target, 8)) {
                                workItemNext = localDataSeventh;
                                if ((workItemNext + 216) != target) {
                                    StandardLevelIntro.processLevelOfTheDayIntroStepFifth();
                                }
                                StandardLevelIntro.processLevelOfTheDayIntroStepTertiary((workItemNext + 240), (target + 24));
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep12) {
                if (!skipSectionStep10) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            if (Memory.readInt64(context) != Memory.readInt64(context, 8)) {
                                workItem = localDataSeventh;
                                if ((workItem + 264) != context) {
                                    StandardLevelIntro.processLevelOfTheDayIntroStepFifth();
                                }
                                StandardLevelIntro.processLevelOfTheDayIntroStepTertiary((workItem + 288), (context + 24));
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep12) {
                if (!skipSectionStep10) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            Memory.writeFloat64(localDataNext, 7.63918485034e-312);
                        }
                    }
                }
            }
            if (!skipSectionStep12) {
                if (!skipSectionStep10) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            computedMetric = zombie.stateElapsedTime;
                        }
                    }
                }
            }
            if (!skipSectionStep12) {
                if (!skipSectionStep10) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            if (computedMetric != zombie.animRigWeakRef) {
                                StandardLevelIntro.processStandardLevelIntroStepVariant33(computedMetric, localDataSeventh);
                                Memory.writeInt64(zombie, 344, (zombie.stateElapsedTime + 456));
                                computedMetricNext = zombie.stateElapsedTime + 456;
                            } else {
                                StandardLevelIntro.processStandardLevelIntroStepVariant32((zombie + 336), localDataSeventh);
                                computedMetricNext = zombie.stateElapsedTime;
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep12) {
                if (!skipSectionStep10) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            StandardLevelIntro.processStandardLevelIntroStepVariant31(localDataSeventh);
                        }
                    }
                }
            }
            if (!skipSectionStep12) {
                if (!skipSectionStep10) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            return computedMetricNext - 456;
                        }
                    }
                }
            }
            skipSectionStep12 = false;
            if (!skipSectionStep10) {
                if (!skipSectionSixth) {
                    if (!skipSectionThird) {
                        Memory.writeInt32(localDataSlot12, 0);
                    }
                }
            }
            if (!skipSectionStep10) {
                if (!skipSectionSixth) {
                    if (!skipSectionThird) {
                        localDataTenth = 0;
                    }
                }
            }
            if (!skipSectionStep10) {
                if (!skipSectionSixth) {
                    if (!skipSectionThird) {
                        Engine.executeHelperVariant21(workItemNext, 0);
                    }
                }
            }
            if (!skipSectionStep10) {
                if (!skipSectionSixth) {
                    if (!skipSectionThird) {
                        Memory.writeInt64(workItemNext, 16, localDataSixth);
                    }
                }
            }
            if (!skipSectionStep10) {
                if (!skipSectionSixth) {
                    if (!skipSectionThird) {
                        Memory.writeBlock128(workItemNext, Memory.readBlock128(localDataExtra));
                    }
                }
            }
            shouldJumpStep15 = false;
            if (!skipSectionStep10) {
                shouldJumpStep14 = false;
                if (!skipSectionSixth) {
                    shouldJumpStep13 = false;
                    if (!skipSectionThird) {
                        shouldJumpStep13 = true;
                    }
                    if (shouldJumpStep13) {
                        shouldJumpStep14 = true;
                    }
                }
                if (shouldJumpStep14) {
                    shouldJumpStep15 = true;
                }
            }
            if (shouldJumpStep15) {
                continue repeatStep21;
            }
            skipSectionStep10 = false;
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    Engine.executeHelperVariant27((localDataSeventh + 32), StandardLevelIntro.staticDescriptorPrimary, 0, localDataSeventh);
                }
            }
            shouldJumpStep20 = false;
            repeatStep7: while (true) {
                shouldJumpStep17 = false;
                if (!skipSectionSixth) {
                    shouldJumpStep16 = false;
                    if (!skipSectionThird) {
                        if ((localDataExtra & 1) == 0) {
                            shouldJumpStep16 = true;
                        }
                    }
                    if (shouldJumpStep16) {
                        shouldJumpStep17 = true;
                    }
                }
                if (shouldJumpStep17) {
                    shouldJumpStep20 = true;
                    break;
                }
                if (!skipSectionSixth) {
                    if (!skipSectionThird) {
                        Memory.release(localDataSixth);
                    }
                }
                shouldJumpStep19 = false;
                if (!skipSectionSixth) {
                    shouldJumpStep18 = false;
                    if (!skipSectionThird) {
                        shouldJumpStep18 = true;
                    }
                    if (shouldJumpStep18) {
                        shouldJumpStep19 = true;
                    }
                }
                if (shouldJumpStep19) {
                    shouldJumpStep20 = true;
                    break;
                }
                skipSectionSixth = false;
                if (!skipSectionThird) {
                    Memory.writeInt32(localDataSlot12, 0);
                }
                if (!skipSectionThird) {
                    localDataTenth = 0;
                }
                skipSectionThird = false;
                Engine.executeHelperVariant21(workItemNext, 0);
                localDataAlt = 0;
                Memory.writeInt64(workItemNext, 16, localDataAux);
                Memory.writeBlock128(workItemNext, Memory.readBlock128(localDataAlt));
                localDataAux = 0;
                continue repeatStep7;
                break;
            }
            if (shouldJumpStep20) {
                continue repeatStep21;
            }
            break;
        }
    }

    static processLevelOfTheDayIntroStepVariant20(zombie, target, context) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        Memory.fill(computedMetric, 0, 100);
        let queryResult = StandardLevelIntro.processLevelOfTheDayIntroStepVariant19(zombie, target, computedMetric, context);
        result = localDataAux;
        workItemNext = queryResult;
        if (result != 0) {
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
        if (target != 0) {
            workItem = localDataExtra;
            if (workItem != target) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (target != workItem);
                result = localData;
                Memory.release(result);
                return workItemNext;
            }
            result = target;
            Memory.release(result);
        }
        return workItemNext;
    }

    static processLevelOfTheDayIntroStepVariant21(zombie, target) {
        Memory.writeBlock128((zombie + 260), Memory.readBlock128(target + 20));
        Memory.writeBlock128(zombie + 248, Memory.readBlock128(target + 8));
        Memory.writeInt64(zombie, 280, target.gridCol);
        return;
    }

    static processLevelOfTheDayIntroStepVariant22(zombie) {
        if ((zombie.zombieRuntimeFlags) == 3) {
            StandardLevelIntro.processStandardLevelIntroStepVariant11(Memory.readInt64(engine.app));
        }
        let computedMetric = ((zombie.stateElapsedTime - zombie.activeStateId) >> 3) * 3089362441;
        if (computedMetric >= 1) {
        } else {
        }
        return StandardLevelIntro.processQUESTLOGAWARD(zombie);
    }

    static processStandardLevelIntroStepVariant32(zombie, target) {
        let allocatedBuffer = 0, computedMetricExtra = 0, workItemSixth = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        computedMetric = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 9385185581360999945) + 1;
        computedMetricNext = Memory.readInt64(zombie);
        workItem = 9385185581360999945;
        computedMetricAlt = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 9385185581360999945;
        computedMetricAux = target;
        workItemExtra = 40453386126556034;
        if (computedMetric <= workItemExtra) {
            computedMetricNext = ((Memory.readInt64(zombie, 16) - computedMetricNext) >> 3) * workItem;
            stepGuard: {
                if (computedMetricNext <= (20226693063278016)) {
                    workItemExtra = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                    if (workItemExtra == 0) {
                        workItemNext = 0;
                        break stepGuard;
                    }
                }
                allocatedBuffer = Memory.allocate(workItemExtra * 456);
                workItemNext = allocatedBuffer;
            }
            computedMetricExtra = StandardLevelIntro.processStandardLevelIntroStepVariant33((workItemNext + (computedMetricAlt * 456)), target);
            result = computedMetricExtra;
            workItemSixth = computedMetricAlt;
            computedMetricAlt = workItemNext + (computedMetricAlt * 456);
            computedMetricAux = (workItemNext + (workItemSixth * 456)) + 456;
            workItemAlt = Memory.readInt64(zombie);
            workItemAux = Memory.readInt64(zombie, 8);
            workItemFifth = 456;
            if (workItemAux != workItemAlt) {
                do {
                    queryResult = StandardLevelIntro.processStandardLevelIntroStepVariant33((computedMetricAlt - 456), (workItemAux - 456));
                    result = queryResult;
                    computedMetricAlt = computedMetricAlt - 456;
                    workItemAux = workItemAux - 456;
                } while (workItemAlt != workItemAux);
                workItemAlt = Memory.readInt64(zombie, 8);
                workItemAux = Memory.readInt64(zombie);
            } else {
                workItemAux = workItemAlt;
            }
            Memory.writeInt64(zombie, computedMetricAlt);
            Memory.writeInt64(zombie, 8, computedMetricAux);
            Memory.writeInt64(zombie, 16, (workItemNext + (workItemExtra * workItemFifth)));
            if (workItemAlt != workItemAux) {
                do {
                    queryResultNext = StandardLevelIntro.processStandardLevelIntroStepVariant31(workItemAlt - 456);
                    result = queryResultNext;
                    workItemAlt = workItemAlt - 456;
                } while (workItemAux != workItemAlt);
            }
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processStandardLevelIntroStepVariant33(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, workItem = 0, allocatedBufferAux = 0, workItemNext = 0;
        let workItemAlt = 0, workItemAux = 0, targetX = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        Memory.writeInt32(zombie, (Memory.readInt32(target)));
        Memory.writeInt64((zombie + 8), 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 24, 0);
        workItemAlt = target + 8;
        workItemEighth = zombie + 8;
        shouldJumpFourth = false;
        shouldJumpEighth = false;
        stepGuardSecond: {
            shouldJumpThird = false;
            shouldJumpSeventh = false;
            stepGuard: {
                shouldJumpSixth = false;
                if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                    Memory.writeInt64(zombie, 16, Memory.readInt64(workItemAlt, 16));
                    Memory.writeBlock128(zombie, Memory.readBlock128(workItemAlt));
                } else {
                    workItemAux = Memory.readInt64(target, 16);
                    if (workItemAux >= -16) break stepGuard;
                    targetX = target.positionX;
                    shouldJumpFifth = false;
                    if (workItemAux < 23) {
                        Memory.writeUint8(zombie, (workItemAux << 1));
                        workItemExtra = zombie + 1;
                        if (workItemAux != 0) {
                            shouldJumpFifth = true;
                        }
                    } else {
                        allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                        Memory.writeInt64(zombie, 16, workItemAux);
                        Memory.writeInt64(zombie, 24, allocatedBuffer);
                        Memory.writeInt64(zombie, 8, (((workItemAux + 16) & 18446744073709551600) | 1));
                        workItemExtra = allocatedBuffer;
                        Memory.copy(workItemExtra, targetX, workItemAux);
                    }
                    if (shouldJumpFifth) {
                        shouldJumpSixth = true;
                    }
                    if (!shouldJumpSixth) {
                        Memory.writeUint8(workItemExtra + workItemAux, 0);
                    }
                }
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                }
                if (!shouldJumpSeventh) {
                    Memory.writeInt64((zombie + 32), 0);
                    Memory.writeInt64((zombie + 32) + 8, 0);
                    Memory.writeInt64((zombie + 32) + 16, 0);
                    workItemAlt = target + 32;
                    workItemAux = zombie + 32;
                    if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                        Memory.writeInt64(workItemAux, 16, Memory.readInt64(workItemAlt, 16));
                        Memory.writeBlock128(workItemAux, Memory.readBlock128(workItemAlt));
                    } else {
                        Engine.executeHelperVariant19(workItemAux, target.prevPositionX, target.gridCol);
                    }
                    Memory.writeInt64((zombie + 56), 0);
                    Memory.writeInt64((zombie + 56) + 8, 0);
                    Memory.writeInt64((zombie + 56) + 16, 0);
                    workItemAlt = target + 56;
                    workItemExtra = zombie + 56;
                    if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                        Memory.writeInt64(workItemExtra, 16, Memory.readInt64(workItemAlt, 16));
                        Memory.writeBlock128(workItemExtra, Memory.readBlock128(workItemAlt));
                    } else {
                        Engine.executeHelperVariant19(workItemExtra, target.maxBaseHealth, target.velocityZ);
                    }
                    Memory.writeInt64((zombie + 80), 0);
                    Memory.writeInt64((zombie + 80) + 8, 0);
                    Memory.writeInt64((zombie + 80) + 16, 0);
                    workItemAlt = target + 80;
                    workItemFifth = zombie + 80;
                    if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                        Memory.writeInt64(workItemFifth, 16, Memory.readInt64(workItemAlt, 16));
                        Memory.writeBlock128(workItemFifth, Memory.readBlock128(workItemAlt));
                    } else {
                        Engine.executeHelperVariant19(workItemFifth, target.facingDirection, target.renderScale);
                    }
                    Memory.writeInt64((zombie + 104), 0);
                    Memory.writeInt64((zombie + 104) + 8, 0);
                    Memory.writeInt64((zombie + 104) + 16, 0);
                    workItemAlt = target + 104;
                    workItemSixth = zombie + 104;
                    shouldJumpSecond = false;
                    if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                        Memory.writeInt64(workItemSixth, 16, Memory.readInt64(workItemAlt, 16));
                        Memory.writeBlock128(workItemSixth, Memory.readBlock128(workItemAlt));
                    } else {
                        workItemAux = Memory.readInt64(target, 112);
                        if (workItemAux >= -16) break stepGuardSecond;
                        targetX = Memory.readInt64(target, 120);
                        shouldJumpFirst = false;
                        if (workItemAux < 23) {
                            Memory.writeUint8(workItemSixth, (workItemAux << 1));
                            workItemSeventh = workItemSixth + 1;
                            if (workItemAux != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            allocatedBufferNext = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                            Memory.writeInt64(zombie, 112, workItemAux);
                            Memory.writeInt64(zombie, 120, allocatedBufferNext);
                            Memory.writeInt64(zombie, 104, (((workItemAux + 16) & 18446744073709551600) | 1));
                            workItemSeventh = allocatedBufferNext;
                            Memory.copy(workItemSeventh, targetX, workItemAux);
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            Memory.writeUint8(workItemSeventh + workItemAux, 0);
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        WeakRef.initEmpty(zombie + 128);
                        WeakRef.copyAssign((zombie + 128), (target + 128));
                        WeakRef.initEmpty(zombie + 136);
                        WeakRef.copyAssign((zombie + 136), (target + 136));
                        Memory.writeInt64(zombie, 144, Memory.readInt64(target, 144));
                        WeakRef.initEmpty(zombie + 152);
                        WeakRef.copyAssign((zombie + 152), (target + 152));
                        Engine.executeHelperVariant641((zombie + 160), (target + 160));
                        Engine.executeHelperVariant642((zombie + 184), (target + 184));
                        Memory.writeInt32(zombie, 208, (Memory.readInt32(target, 208)));
                        Engine.executeHelperVariant606((zombie + 216), (target + 216));
                        Memory.writeInt64((zombie + 240), 0);
                        Memory.writeInt64((zombie + 240) + 8, 0);
                        Memory.writeInt64((zombie + 240) + 16, 0);
                        workItemAlt = Memory.readInt64(target, 248);
                        workItemSeventh = zombie + 240;
                        stepGuardFourth: {
                            stepGuardThird: {
                                if (workItemAlt != 0) {
                                    if ((workItemAlt & BitUtils.bitMask(63)) != 0) break stepGuardThird;
                                    allocatedBufferAlt = Memory.allocate((((workItemAlt - 1) >> 6) + 1) << 3);
                                    Memory.writeInt64(zombie, 240, allocatedBufferAlt);
                                    Memory.writeInt64(zombie, 248, 0);
                                    Memory.writeInt64(zombie, 256, (((workItemAlt - 1) >> 6) + 1));
                                    workItem = Memory.readInt64(target, 240) + (((Memory.readInt64(target, 248)) >> 3) & 2305843009213693944);
                                    Engine.executeHelperVariant644(workItemSeventh, Memory.readInt64(target, 240), 0, workItem, (Memory.readInt64(target, 248) & 63));
                                }
                                Engine.executeHelperVariant606((zombie + 264), (target + 264));
                                Memory.writeInt64(zombie, 296, 0);
                                Memory.writeInt64(zombie, 304, 0);
                                Memory.writeInt64(zombie, 288, 0);
                                workItemAlt = target.gridItemPropsRef;
                                workItemAux = zombie + 288;
                                if (workItemAlt != 0) {
                                    if ((workItemAlt & BitUtils.bitMask(63)) != 0) break stepGuardFourth;
                                    allocatedBufferAux = Memory.allocate((((workItemAlt - 1) >> 6) + 1) << 3);
                                    Memory.writeInt64(zombie, 288, allocatedBufferAux);
                                    Memory.writeInt64(zombie, 296, 0);
                                    Memory.writeInt64(zombie, 304, (((workItemAlt - 1) >> 6) + 1));
                                    workItemNext = target.pushStepCount + (((target.gridItemPropsRef) >> 3) & 2305843009213693944);
                                    Engine.executeHelperVariant644(workItemAux, target.pushStepCount, 0, workItemNext, (target.gridItemPropsRef & 63));
                                }
                                Memory.writeInt32(zombie, 312, (target.animRigRef));
                                WeakRef.initEmpty(zombie + 320);
                                WeakRef.copyAssign((zombie + 320), (target + 320));
                                Memory.writeInt32(zombie, 336, (target.activeStateId));
                                Memory.writeInt64(zombie, 328, target.zombieRuntimeFlags);
                                Engine.executeHelperVariant643((zombie + 344), (target + 344));
                                Memory.writeInt64(zombie, 424, Memory.readInt64(target, 424));
                                queryResult = Engine.executeHelperVariant283((zombie + 432), (target + 432));
                                return queryResult;
                            }
                            RuntimeError.throwLengthError(workItemSeventh);
                        }
                        RuntimeError.throwLengthError(workItemAux);
                    }
                }
            }
            if (shouldJumpSeventh) {
                shouldJumpEighth = true;
            }
            if (!shouldJumpEighth) {
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    RuntimeError.throwLengthError(zombie);
                }
            }
        }
        RuntimeError.throwLengthError(workItemSixth);
    }

    static processStandardLevelIntroStepVariant34(outResult) {
        let queryResultAux = 0, queryResultExtra = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, skipSectionStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        let queryResultAlt = Engine.executeHelperVariant649();
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = queryResultAlt;
        shouldJumpStep30 = false;
        stepGuard: {
            shouldJumpFourth = false;
            shouldJumpStep9 = false;
            enterBranchStep11 = false;
            enterBranchStep15 = false;
            shouldJumpStep29 = false;
            while (true) {
                shouldJumpStep28 = false;
                while (enterBranchStep15 || true) {
                    enterBranchStep16 = Boolean(enterBranchStep15);
                    shouldJumpStep27 = false;
                    if (enterBranchStep16 || (enterBranchStep11 || (result != 0))) {
                        enterBranchStep17 = Boolean(enterBranchStep16);
                        if (!enterBranchStep17) {
                            enterBranchStep12 = Boolean(enterBranchStep11);
                            if (!enterBranchStep12) {
                                localDataFifth = 0;
                                localDataSixth = 0;
                                localDataExtra = 0;
                                workItemAux = Memory.readInt64(result, 168);
                                workItemExtra = Memory.readInt64(result, 176);
                                shouldJumpThird = false;
                                shouldJumpEighth = false;
                            }
                        }
                        shouldJumpStep26 = false;
                        if (enterBranchStep17 || (enterBranchStep12 || (workItemAux != workItemExtra))) {
                            enterBranchStep18 = Boolean(enterBranchStep17);
                            if (!enterBranchStep18) {
                                enterBranchStep13 = Boolean(enterBranchStep12);
                                if (!enterBranchStep13) {
                                    workItemFifth = localDataAlt | 1;
                                    shouldJumpSecond = false;
                                    shouldJumpSeventh = false;
                                }
                            }
                            shouldJumpStep25 = false;
                            do {
                                enterBranchStep19 = Boolean(enterBranchStep18);
                                if (!enterBranchStep19) {
                                    skipSectionStep14 = Boolean(enterBranchStep13);
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionStep14) {
                                        localDataAux = 0;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionStep14) {
                                        localDataAlt = 0;
                                    }
                                }
                                shouldJumpStep24 = false;
                                if (!enterBranchStep19) {
                                    shouldJumpStep23 = false;
                                    if (!skipSectionStep14) {
                                        shouldJumpStep22 = false;
                                        if (((Memory.readUint8(workItemAux)) & 1) == 0) {
                                            localDataAux = Memory.readInt64(workItemAux, 16);
                                            Memory.writeBlock128(localDataAlt, Memory.readBlock128(workItemAux));
                                        } else {
                                            workItem = Memory.readInt64(workItemAux, 8);
                                            if (workItem >= -16) break stepGuard;
                                            workItemNext = Memory.readInt64(workItemAux, 16);
                                            shouldJumpStep21 = false;
                                            if (workItem < 23) {
                                                localDataAlt = workItem << 1;
                                                workItemAlt = workItemFifth;
                                                if (workItem != 0) {
                                                    shouldJumpStep21 = true;
                                                }
                                            } else {
                                                allocatedBuffer = Memory.allocate((workItem + 16) & 18446744073709551600);
                                                localDataAlt = ((workItem + 16) & 18446744073709551600) | 1;
                                                workItemAlt = allocatedBuffer;
                                                Memory.copy(workItemAlt, workItemNext, workItem);
                                            }
                                            if (shouldJumpStep21) {
                                                shouldJumpStep22 = true;
                                            }
                                            if (!shouldJumpStep22) {
                                                Memory.writeUint8(workItemAlt + workItem, 0);
                                            }
                                        }
                                        if (shouldJumpStep22) {
                                            shouldJumpStep23 = true;
                                        }
                                    }
                                    if (shouldJumpStep23) {
                                        shouldJumpStep24 = true;
                                    }
                                }
                                if (shouldJumpStep24) {
                                    shouldJumpStep25 = true;
                                    break;
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionStep14) {
                                        Engine.executeHelperVariant715((((localDataAlt & 1) == 0) ? workItemFifth : localDataAux), computedMetric);
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionStep14) {
                                        Engine.executeHelperVariant699(computedMetric, localData);
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionStep14) {
                                        if ((localDataExtra & 1) == 0) {
                                            localDataExtra = 0;
                                        } else {
                                            Memory.writeInt32(localDataSixth, 0);
                                            localDataFifth = 0;
                                        }
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionStep14) {
                                        Engine.executeHelperVariant21(localDataExtra, 0);
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionStep14) {
                                        localData = 0;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionStep14) {
                                        localDataSixth = localDataNext;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionStep14) {
                                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(localData));
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionStep14) {
                                        localDataNext = 0;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionStep14) {
                                        result = Memory.readInt64(outResult, 8);
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionStep14) {
                                        shouldJumpFirst = false;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionStep14) {
                                        shouldJumpSixth = false;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionStep14) {
                                        if (result != Memory.readInt64(outResult, 16)) {
                                            Memory.writeInt64(result, 8, 0);
                                            Memory.writeInt64(result, 16, 0);
                                            Memory.writeInt64(result, 0);
                                            if ((localDataExtra & 1) != 0) {
                                                shouldJumpSixth = true;
                                            }
                                            if (!shouldJumpSixth) {
                                                Memory.writeInt64(result, 16, localDataSixth);
                                                Memory.writeBlock128(result, Memory.readBlock128(localDataExtra));
                                                shouldJumpFirst = true;
                                            }
                                        }
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionStep14) {
                                        if (shouldJumpSixth) {
                                            shouldJumpSeventh = true;
                                            break;
                                        }
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionStep14) {
                                        if (shouldJumpFirst) {
                                            shouldJumpSecond = true;
                                            break;
                                        }
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionStep14) {
                                        queryResultAux = Engine.executeHelperVariant130(outResult, localDataExtra);
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionStep14) {
                                        result = queryResultAux;
                                    }
                                }
                                if (enterBranchStep19 || (!skipSectionStep14)) {
                                    enterBranchStep20 = Boolean(enterBranchStep19);
                                    if (enterBranchStep20 || ((localDataAlt & 1) != 0)) {
                                        enterBranchStep15 = false;
                                        queryResult = Memory.release(localDataAux);
                                        result = queryResult;
                                    }
                                }
                                skipSectionStep14 = false;
                                enterBranchStep11 = false;
                                workItemAux = workItemAux + 24;
                            } while (workItemExtra != workItemAux);
                            if (shouldJumpStep25) {
                                shouldJumpStep26 = true;
                            }
                            if (!shouldJumpStep26) {
                                if (shouldJumpSeventh) {
                                    shouldJumpEighth = true;
                                }
                                if (!shouldJumpEighth) {
                                    if (shouldJumpSecond) {
                                        shouldJumpThird = true;
                                    }
                                    if (!shouldJumpThird) {
                                        if ((localDataExtra & 1) != 0) {
                                            queryResultNext = Memory.release(localDataSixth);
                                            result = queryResultNext;
                                        }
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep26) {
                            shouldJumpStep27 = true;
                        }
                        if (!shouldJumpStep27) {
                            if (shouldJumpEighth) {
                                shouldJumpStep9 = true;
                            }
                            if (!shouldJumpStep9) {
                                if (shouldJumpThird) {
                                    shouldJumpFourth = true;
                                }
                            }
                        }
                    }
                    if (shouldJumpStep27) {
                        shouldJumpStep28 = true;
                        break;
                    }
                    if (!shouldJumpStep9) {
                        skipSectionFifth = Boolean(shouldJumpFourth);
                        if (!skipSectionFifth) {
                            return result;
                        }
                    }
                    if (!skipSectionFifth) {
                        queryResultExtra = Engine.executeHelperVariant19(result, localDataSixth, localDataFifth);
                    }
                    if (!skipSectionFifth) {
                        result = queryResultExtra;
                    }
                    skipSectionFifth = false;
                    Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 24));
                    shouldJumpStep10 = false;
                    if ((localDataAlt & 1) == 0) {
                        shouldJumpStep10 = true;
                    }
                    if (shouldJumpStep10) {
                        enterBranchStep11 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep28) {
                    shouldJumpStep29 = true;
                    break;
                }
                enterBranchStep15 = true; continue;
                break;
            }
            if (shouldJumpStep29) {
                shouldJumpStep30 = true;
            }
        }
        RuntimeError.throwLengthError(localDataAlt);
    }

    static processLevelOfTheDayIntroStepVariant23() {
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        Memory.fill(computedMetric, 0, 100);
        let queryResult = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot145);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = Memory.readInt64(queryResult);
        workItemAux = Memory.readInt64(queryResult, 8);
        if (workItemAlt != workItemAux) {
            do {
                workItemAlt.registerOrSerializeFields(computedMetric);
                workItemAlt = workItemAlt + 48;
            } while (workItemAux != workItemAlt);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            MessageRouter.flushDeferred(workItemNext);
        }
        result = localDataAux;
        if (result != 0) {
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
        if (workItemAux != 0) {
            workItem = localDataExtra;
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
                return workItemNext != workItemAlt;
            }
            result = workItemAux;
            Memory.release(result);
        }
        return workItemNext != workItemAlt;
    }

    static processLastStandMinigameModuleStepVariant23(zombie) {
        let queryResultNext = 0;
        let workItem = 0, workItemNext = 0;
        let board = Board.getCurrent(zombie);
        let rtClass = LevelMutatorMaxSunModule.getStaticClass();
        let queryResult = Engine.executeHelperVariant334(Memory.readInt64(board, 992), rtClass);
        workItem = zombie;
        workItemNext = queryResult;
        if (workItemNext != 0) {
            queryResultNext = Engine.executeHelperVariant132(workItemNext);
            if (queryResultNext >= 1) {
                return Engine.executeHelperVariant132(workItemNext);
            }
        }
        return workItem;
    }

    static getStaticClassVariant9() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(StandardLevelIntro.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(StandardLevelIntro.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(StandardLevelIntro.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3328, rtClassNext);
                rtClassAlt = GameObject.getStaticClass();
                rtClassNext.initializeRtClass("AnimationController", rtClassAlt, AnimationController.createInstance);
                AnimationController.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3328);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "TimeEvent", workItem, TimeEvent.createInstance);
            StandardLevelIntro.registerReflectionVariant7();
            result = Memory.readInt64(StandardLevelIntro.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant7() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TimeEvent", 144);
        }
    }

    static processMarigoldStepSecondary(zombie, target, context, duration) {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        Engine.executeHelperVariant664(zombie, entityWeakRef, context, duration);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        return zombie;
    }

    static processStandardLevelIntroStepVariant35() {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        workItemNext = EngineGlobals.staticSlot177;
        if (Memory.readInt64(workItemNext) != 0) {
            queryResult = Engine.executeHelperVariant840();
            result = queryResult;
            workItem = queryResult;
            if (result == 0) {
                return result;
            }
            queryResultNext = Engine.executeHelperVariant841(workItem);
            queryResultAlt = Engine.executeHelperVariant844(workItem, queryResultNext, Memory.readInt64((Memory.readInt64(workItemNext)) + 192));
            return (queryResultAlt & 255) != 0;
        }
        return 0;
    }

}
