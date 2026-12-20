/**
 * CamelMinigameModule extends StandardLevelIntro
 * Hierarchy: CamelMinigameModule -> StandardLevelIntro -> IntroModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class CamelMinigameModule extends StandardLevelIntro {
    constructor() {
        super();
        this.animationMgr = null;
        this.bouncingArrowPos = {"x": 0.0, "y": 0.0};
        this.bouncingArrow = null;
        this.state = null;
        this.cardState = null;
        this.cardStateBeginTime = null;
        this.activeCard = null;
        this.secondCard = null;
        this.colorsUsed = [];
        this.lastWaveCounter = null;
        this.totalCamelsTouched = null;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!CamelMinigameModule._cachedRtClass) {
            CamelMinigameModule._cachedRtClass = RtClass.create("CamelMinigameModule", StandardLevelIntro.getStaticClass());
            CamelMinigameModule.registerReflection();
        }
        return CamelMinigameModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = CamelMinigameModule.ClassDescriptor;
        result = this.colorsUsed;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        WeakRef.clear(this.secondCard);
        WeakRef.clear(this.activeCard);
        WeakRef.clear(this.bouncingArrow);
        WeakRef.clear(this.animationMgr);
        this.classDescriptor = StandardLevelIntro.ClassDescriptor;
        WeakRef.clear(this.bouncingArrowEffect);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0;
        this.classDescriptor = CamelMinigameModule.ClassDescriptor;
        result = this.colorsUsed;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        WeakRef.clear(this.secondCard);
        WeakRef.clear(this.activeCard);
        WeakRef.clear(this.bouncingArrow);
        WeakRef.clear(this.animationMgr);
        this.classDescriptor = StandardLevelIntro.ClassDescriptor;
        WeakRef.clear(this.bouncingArrowEffect);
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
        Memory.writeBlock128(localDataFifth, simd_insert_u64(0.0, 0, CamelMinigameModule.staticDescriptorPrimary));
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
            Memory.writeInt64(workItem, 40, localDataSeventh);
            Memory.writeInt64(result, 488, (Memory.readInt64(result, 488) + 48));
        } else {
            Engine.executeHelperVariant45((result + 480), computedMetricAlt);
        }
        let queryResultNext = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, CamelMinigameModule.staticDescriptorSecondary));
        localDataAlt = computedMetricNext + 16;
        result = queryResultNext;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultNext, 456);
        if (Memory.readInt64(result, 456) != Memory.readInt64(result, 464)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataAlt + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataAlt + 8));
            Memory.writeInt64(computedMetric, 40, localDataExtra);
            Memory.writeInt64(result, 456, (Memory.readInt64(result, 456) + 48));
        } else {
            Engine.executeHelperVariant45((result + 448), localDataAlt);
        }
        let queryResultAlt = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, CamelMinigameModule.staticDescriptorTertiary));
        localDataSixth = Sexy_Delegate1_RenderQueue.ClassDescriptor;
        localDataNext = CamelMinigameModule.staticDescriptorFourth;
        result = queryResultAlt;
        workItem = Memory.readInt64(queryResultAlt, 648);
        computedMetric = Sexy_Delegate1_RenderQueue.ClassDescriptor;
        if (Memory.readInt64(result, 648) != Memory.readInt64(result, 656)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((localDataSixth + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(localDataSixth + 8));
            Memory.writeInt64(workItem, 40, localDataNext);
            Memory.writeInt64(result, 648, (Memory.readInt64(result, 648) + 48));
        } else {
            Engine.executeHelperVariant110((result + 640), localDataSixth);
        }
        localDataEighth = Sexy_Delegate1_Zombie.ClassDescriptor;
        Memory.writeBlock128(localDataNinth, simd_insert_u64(0.0, 0, CamelMinigameModule.staticDescriptorFifth));
        let queryResultAux = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot68, localDataEighth);
        return queryResultAux;
    }

    drawModuleForeground() {
        let queryResultAux = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        Memory.writeInt64(this.colorsUsed - 32, 0);
        workItem = Memory.readInt64(this.colorsUsed);
        workItemNext = Memory.readInt64(this.colorsUsed + 8) - Memory.readInt64(this.colorsUsed);
        workItemAlt = (Memory.readInt64(this.colorsUsed + 8) - Memory.readInt64(this.colorsUsed)) >> 2;
        resolvedEntity = this;
        resolvedEntityNext = this.colorsUsed;
        if (((Memory.readInt64((resolvedEntity + 152) + 8) - workItem) >> 2) <= 4) {
            this.processPirateStageStep(5 - workItemAlt);
            workItem = this.classDescriptor;
        } else {
            if (workItemNext != 20) {
                this.cachedHandle = workItem + 20;
            }
        }
        Memory.writeInt64(workItem, 0);
        Memory.writeInt64(workItem, 8, 0);
        Memory.writeInt32(workItem, 16, 0);
        let queryResult = CamelMinigameModule.getStaticClassVariant3();
        let queryResultNext = Board.createBoardEffect(queryResult, 65, 1);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (queryResultNext + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign(this.animationMgr, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        let rtClass = Effect_BouncingArrow.getStaticClass();
        let queryResultAlt = Board.createBoardEffect(rtClass, 75, 1);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (queryResultAlt + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign(this.bouncingArrow, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        resolvedEntityNext = queryResultAux;
        resolvedEntity = WeakRef.resolve(this.bouncingArrow);
        Engine.executeHelperVariant370(resolvedEntityNext, 0);
        resolvedEntityNext = WeakRef.resolve(resolvedEntity);
        let queryResultExtra = Engine.executeHelperVariant368(resolvedEntity, 0);
        return queryResultExtra;
    }

    canSpawnWaveEntity() {
        return 1;
    }

    handleVirtualCamelMinigameModuleStep() {
        return this.processCamelManyhumpTouch();
    }

    static processPirateStageStep(zombie, target) {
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CamelMinigameModule", 184);
        }
    }

    static playUiGameWaveMatchSound(zombie, target) {
        let queryResultSlot11 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultSlot19 = 0, queryResultSlot20 = 0, queryResultSlot21 = 0, queryResultSlot22 = 0;
        let queryResultSlot24 = 0, queryResultSlot25 = 0, queryResultSlot26 = 0, queryResultSlot27 = 0, queryResultSlot28 = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot12 = 0, queryResultSlot15 = 0, queryResultSlot23 = 0;
        let computedMetricExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let computedMetric = 0, queryResult = 0, rtClass = 0, workItem = 0, rtClassNext = 0, workItemNext = 0, computedMetricNext = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, isMatchNext = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, rtClassAlt = 0, workItemAlt = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0;
        let result = 0, workItemAux = 0, audioMgr = 0, resolvedEntity = 0, typeDirectory = 0, typeDirectoryNext = 0, resolvedEntityNext = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetricAlt = 0.0;
        let computedMetricAux = 0.0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefSeventh = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        result = zombie;
        workItemAux = target;
        resolvedEntity = zombie;
        shouldJumpSecond = false;
        stepGuardFourth: {
            stepGuardSixth: {
                stepGuardThird: {
                    stepGuardSecond: {
                        stepGuardFifth: {
                            stepGuard: {
                                if ((Memory.readInt32(result, 120)) != workItemAux) {
                                    Memory.writeInt32(zombie, 120, (workItemAux));
                                    audioMgr = (workItemAux) - 1;
                                    if (audioMgr <= 8) {
                                        computedMetric = Memory.readInt32(CamelMinigameModule.staticDescriptorPrimary + (audioMgr << 2)) + CamelMinigameModule.staticDescriptorPrimary;
                                        if (computedMetric == 0) {
                                            entityWeakRefSixth = 0;
                                            entityWeakRefSixth = 8;
                                            entityWeakRefSeventh = Sexy_Delegate0.ClassDescriptor;
                                            localDataNext = 0;
                                            Memory.writeBlock128(localDataExtra, simd_insert_u64(0.0, 0, CamelMinigameModule.staticDescriptorSecondary));
                                            Engine.executeHelperVariant531(Memory.readInt64((Memory.readInt64(engine.app)) + 2800), entityWeakRefSixth, entityWeakRefSeventh);
                                            queryResult = CamelMinigameModule.processUIPlantfood();
                                            return queryResult;
                                        }
                                        if ((computedMetric == 1) || (computedMetric == 4)) return result;
                                        if (computedMetric == 2) break stepGuard;
                                        if (computedMetric == 3) break stepGuardSecond;
                                        if (computedMetric == 5) break stepGuardThird;
                                        if (computedMetric == 6) break stepGuardFourth;
                                        if (computedMetric == 7) break stepGuardFifth;
                                        if (computedMetric == 8) break stepGuardSixth;
                                        return result;
                                    }
                                }
                                return result;
                            }
                            typeDirectoryNext = queryResultNinth;
                            typeDirectory = WeakRef.resolve(zombie + 96);
                            CamelMinigameModule.processCamelMinigameModuleStepVariant10(typeDirectoryNext);
                            typeDirectoryNext = WeakRef.resolve(typeDirectory);
                            Memory.writeInt32(typeDirectoryNext, 16, 0);
                            typeDirectoryNext = WeakRef.resolve(typeDirectory);
                            CamelMinigameModule.processUIPlantfood(queryResultTenth, 1);
                            entityWeakRefSeventh = 0;
                            localDataExtra = 0;
                            localDataFifth = 0;
                            Engine.executeHelperVariant19(entityWeakRefSeventh, "[", 27);
                            rtClass = CamelMinigameModule.getStaticClass();
                            queryResultSlot11 = Board.createBoardEffect(rtClass, 65, 1);
                            CamelMinigameModule.processBananaTutorialModuleStepSecondary(queryResultSlot11, entityWeakRefSeventh, 10);
                            workItem = typeDirectoryNext;
                            typeDirectoryNext = queryResultSlot11;
                            computedMetricAlt = Memory.readFloat32(workItem, 16);
                            resolvedEntityNext = WeakRef.resolve(typeDirectory);
                            WeakRef.initEmpty(entityWeakRefSixth);
                            WeakRef.copyAssign(entityWeakRefSixth, (typeDirectoryNext + 8));
                            WeakRef.initEmpty(entityWeakRefFifth);
                            WeakRef.copyAssign(entityWeakRefFifth, entityWeakRefSixth);
                            WeakRef.initEmpty(entityWeakRefSeventh);
                            WeakRef.copyAssign(entityWeakRefSeventh, entityWeakRefFifth);
                            Engine.executeHelperVariant664(typeDirectory, entityWeakRefSeventh, localDataAlt, computedMetricAux);
                            WeakRef.clear(entityWeakRefSeventh);
                            WeakRef.clear(entityWeakRefFifth);
                            WeakRef.clear(entityWeakRefSixth);
                            typeDirectoryNext = queryResultSlot12;
                            typeDirectory = WeakRef.resolve(zombie + 112);
                            Engine.executeHelperVariant369(typeDirectoryNext, (zombie + 104), 900000);
                            resolvedEntity = WeakRef.resolve(typeDirectory);
                            queryResultSlot13 = Engine.executeHelperVariant368(resolvedEntity, 1);
                            return queryResultSlot13;
                        }
                        entityWeakRefSeventh = 0;
                        localDataExtra = 0;
                        localDataFifth = 0;
                        Engine.executeHelperVariant19(entityWeakRefSeventh, "[", 25);
                        Engine.executeHelperVariant357(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefSeventh, 26, 0);
                        audioMgr = Memory.readInt64(engine.audioManager);
                        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                        workItemAux = "Play_UI_Game_Wave_Match";
                        queryResultSlot14 = AudioSystem.playEvent(audioMgr, workItemAux, 0);
                        return queryResultSlot14;
                    }
                    typeDirectoryNext = queryResultSlot15;
                    typeDirectory = WeakRef.resolve(zombie + 96);
                    CamelMinigameModule.processCamelMinigameModuleStepVariant10(typeDirectoryNext);
                    typeDirectoryNext = WeakRef.resolve(typeDirectory);
                    Memory.writeInt32(typeDirectoryNext, 16, 0);
                    typeDirectoryNext = WeakRef.resolve(typeDirectory);
                    entityWeakRefSeventh = 0;
                    localDataExtra = 0;
                    localDataFifth = 0;
                    Engine.executeHelperVariant19(entityWeakRefSeventh, "[", 27);
                    rtClassNext = CamelMinigameModule.getStaticClass();
                    queryResultSlot16 = Board.createBoardEffect(rtClassNext, 65, 1);
                    CamelMinigameModule.processBananaTutorialModuleStepSecondary(queryResultSlot16, entityWeakRefSeventh, 10);
                    workItemNext = typeDirectoryNext;
                    typeDirectoryNext = queryResultSlot16;
                    computedMetricAlt = Memory.readFloat32(workItemNext, 16);
                    resolvedEntityNext = WeakRef.resolve(typeDirectory);
                    WeakRef.initEmpty(entityWeakRefSixth);
                    WeakRef.copyAssign(entityWeakRefSixth, (typeDirectoryNext + 8));
                    WeakRef.initEmpty(entityWeakRefExtra);
                    WeakRef.copyAssign(entityWeakRefExtra, entityWeakRefSixth);
                    WeakRef.initEmpty(entityWeakRefSeventh);
                    WeakRef.copyAssign(entityWeakRefSeventh, entityWeakRefExtra);
                    Engine.executeHelperVariant664(typeDirectory, entityWeakRefSeventh, localDataAlt, computedMetricAux);
                    WeakRef.clear(entityWeakRefSeventh);
                    WeakRef.clear(entityWeakRefExtra);
                    WeakRef.clear(entityWeakRefSixth);
                    queryResultSlot17 = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 50);
                    computedMetricNext = BitUtils.toFloat32(Memory.readInt64(zombie, 104)) + queryResultSlot17;
                    Memory.writeFloat32(entityWeakRefSixth, computedMetricNext);
                    queryResultSlot18 = ObjectIdManager.getInstance(computedMetricNext, BitUtils.toFloat32(Memory.readInt64(zombie, 104)));
                    ObjectIdManager.lookupHandle(queryResultSlot18, (zombie + 112), entityWeakRefSeventh);
                    isMatch = WeakRef.isNull(entityWeakRefSeventh);
                    resolvedEntity = zombie + 112;
                    typeDirectory = queryResultSlot18;
                    stepGuardSeventh: {
                        if ((isMatch & 1) == 0) {
                            queryResultNext = WeakRef.getTableId(entityWeakRefSeventh);
                            queryResultSlot19 = ObjectIdManager.getTable(typeDirectory, queryResultNext);
                            result = queryResultSlot19;
                            if (result != 0) {
                                queryResultSlot20 = ObjectIdTable.resolveWeakRef(result, entityWeakRefSeventh);
                                typeDirectory = queryResultSlot20;
                                break stepGuardSeventh;
                            }
                        }
                        typeDirectory = 0;
                    }
                    WeakRef.clear(entityWeakRefSeventh);
                    Engine.executeHelperVariant369(typeDirectory, entityWeakRefSixth, 900000);
                    queryResultAlt = ObjectIdManager.getInstance();
                    ObjectIdManager.lookupHandle(queryResultAlt, resolvedEntity, entityWeakRefSeventh);
                    isMatchNext = WeakRef.isNull(entityWeakRefSeventh);
                    typeDirectory = queryResultAlt;
                    if ((isMatchNext & 1) == 0) {
                        queryResultAux = WeakRef.getTableId(entityWeakRefSeventh);
                        queryResultSlot21 = ObjectIdManager.getTable(typeDirectory, queryResultAux);
                        result = queryResultSlot21;
                        if (result != 0) {
                            queryResultSlot22 = ObjectIdTable.resolveWeakRef(result, entityWeakRefSeventh);
                            resolvedEntity = queryResultSlot22;
                        }
                    }
                }
                entityWeakRefSeventh = 0;
                localDataExtra = 0;
                localDataFifth = 0;
                Engine.executeHelperVariant19(entityWeakRefSeventh, "[", 25);
                Engine.executeHelperVariant357(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefSeventh, 25, 0);
                audioMgr = Memory.readInt64(engine.audioManager);
                if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                workItemAux = "Play_UI_Game_Wave_Ready_x1";
                queryResultSlot14 = AudioSystem.playEvent(audioMgr, workItemAux, 0);
                return queryResultSlot14;
            }
            typeDirectoryNext = queryResultSlot23;
            typeDirectory = WeakRef.resolve(zombie + 96);
            CamelMinigameModule.processCamelMinigameModuleStepVariant10(typeDirectoryNext);
            typeDirectoryNext = WeakRef.resolve(zombie + 112);
            Engine.executeHelperVariant368(typeDirectoryNext, 0);
            typeDirectoryNext = WeakRef.resolve(typeDirectory);
            Memory.writeInt32(typeDirectoryNext, 16, 0);
            Engine.executeHelperVariant353(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
            queryResultExtra = Engine.executeHelperVariant64(zombie);
            workItemExtra = engine.app;
            if ((Memory.readUint8(queryResultExtra, 156)) != 0) {
                result = Memory.readInt64(CamelMinigameModule.staticDescriptorTertiary);
                if (result == 0) {
                    Memory.allocate(232);
                    Engine.executeHelperVariant309();
                    result = Memory.readInt64(resolvedEntityNext, 4008);
                }
                result.destroyAndFree();
                queryResultFifth = CamelMinigameModule.processCamelMinigameModuleStep();
                if ((queryResultFifth & 1) == 0) {
                    typeDirectoryNext = WeakRef.resolve(typeDirectory);
                    entityWeakRefSeventh = 0;
                    localDataExtra = 0;
                    localDataFifth = 0;
                    Engine.executeHelperVariant19(entityWeakRefSeventh, "[", 27);
                    rtClassAlt = CamelMinigameModule.getStaticClass();
                    queryResultSlot24 = Board.createBoardEffect(rtClassAlt, 65, 1);
                    CamelMinigameModule.processBananaTutorialModuleStepSecondary(queryResultSlot24, entityWeakRefSeventh, 11);
                    workItemAlt = typeDirectoryNext;
                    typeDirectoryNext = queryResultSlot24;
                    computedMetricAlt = Memory.readFloat32(workItemAlt, 16);
                    resolvedEntityNext = WeakRef.resolve(typeDirectory);
                    WeakRef.initEmpty(entityWeakRefSixth);
                    WeakRef.copyAssign(entityWeakRefSixth, (typeDirectoryNext + 8));
                    WeakRef.initEmpty(entityWeakRefAux);
                    WeakRef.copyAssign(entityWeakRefAux, entityWeakRefSixth);
                    WeakRef.initEmpty(entityWeakRefSeventh);
                    WeakRef.copyAssign(entityWeakRefSeventh, entityWeakRefAux);
                    Engine.executeHelperVariant664(typeDirectory, entityWeakRefSeventh, localDataAlt, computedMetricAux);
                    WeakRef.clear(entityWeakRefSeventh);
                    WeakRef.clear(entityWeakRefAux);
                    WeakRef.clear(entityWeakRefSixth);
                    entityWeakRefSeventh = 0;
                    localDataExtra = 0;
                    localDataFifth = 0;
                    Engine.executeHelperVariant190(entityWeakRefSeventh, 2);
                    result = entityWeakRefSeventh;
                    if (localDataExtra != result) {
                        typeDirectory = 0;
                        do {
                            queryResultSixth = Zombie.isDyingOrDead(Memory.readInt64(result + (typeDirectory << 3)));
                            if ((queryResultSixth & 1) == 0) {
                                (Memory.readInt64(entityWeakRefSeventh + (typeDirectory << 3))).requestWalkState();
                            }
                            result = entityWeakRefSeventh;
                            typeDirectory = typeDirectory + 1;
                        } while (((localDataExtra - result) >> 3) > typeDirectory);
                    }
                    if (result != 0) {
                        localDataExtra = result;
                        Memory.release(result);
                    }
                }
            }
            typeDirectory = Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472);
            typeDirectoryNext = Memory.readInt64(CamelMinigameModule.staticDescriptorFourth);
            if (typeDirectoryNext == 0) typeDirectoryNext = TypeDirectory.getZombieTypeDirectory();
            entityWeakRefSeventh = 0;
            localDataExtra = 0;
            localDataFifth = 0;
            entityWeakRefSeventh = 38;
            localDataSixth = StringUtils.packAscii("uch");
            Memory.writeBlock128(localData, Memory.readBlock128("camel_onehump_touch"));
            queryResultSlot25 = Engine.executeHelperVariant57((typeDirectoryNext + 8), "camel_onehump_touch");
            resolvedEntityNext = queryResultSlot25;
            if ((typeDirectoryNext + 16) != resolvedEntityNext) {
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, (resolvedEntityNext + 56));
            } else {
                WeakRef.initEmpty(entityWeakRefAlt);
            }
            queryResultSlot26 = Board.spawnZombieByType(typeDirectory, entityWeakRefAlt, 0, 6, -1);
            WeakRef.clear(entityWeakRefAlt);
            typeDirectory = queryResultSlot26;
            CamelMinigameModule.processCamelMinigameModuleStepFourth(Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472), typeDirectory, 2);
            queryResultSeventh = Engine.executeHelperVariant64(zombie);
            shouldJumpFirst = false;
            if ((Memory.readUint8(queryResultSeventh, 156)) != 0) {
                result = Memory.readInt64(CamelMinigameModule.staticDescriptorTertiary);
                if (result == 0) {
                    Memory.allocate(232);
                    Engine.executeHelperVariant309();
                    result = Memory.readInt64(resolvedEntity, 4008);
                }
                result.destroyAndFree();
                queryResultEighth = CamelMinigameModule.processCamelMinigameModuleStep();
                if ((queryResultEighth & 1) == 0) {
                    shouldJumpFirst = true;
                }
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                resolvedEntity = Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472);
                typeDirectory = Memory.readInt64(workItemFifth, 1568);
                if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
                computedMetricExtra = "camel_twohump_touch";
                queryResultSlot27 = Engine.executeHelperVariant57((typeDirectory + 8), computedMetricExtra);
                typeDirectoryNext = queryResultSlot27;
                if ((typeDirectory + 16) != typeDirectoryNext) {
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (typeDirectoryNext + 56));
                } else {
                    WeakRef.initEmpty(entityWeakRef);
                }
                queryResultSlot28 = Board.spawnZombieByType(resolvedEntity, entityWeakRef, 0, 6, -1);
                resolvedEntity = queryResultSlot28;
                WeakRef.clear();
                CamelMinigameModule.processCamelMinigameModuleStepFourth(Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472), resolvedEntity, 4);
                CamelMinigameModule.processBoardStepVariant87(Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472));
                queryResult = CamelMinigameModule.processUIPlantfood();
                return queryResult;
            }
        }
        if (!shouldJumpSecond) {
            entityWeakRefSeventh = 0;
            localDataExtra = 0;
            localDataFifth = 0;
            Engine.executeHelperVariant19(entityWeakRefSeventh, "[", 25);
            Engine.executeHelperVariant357(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefSeventh, 25, 0);
            audioMgr = Memory.readInt64(engine.audioManager);
            if (audioMgr == 0) audioMgr = AudioSystem.getManager();
            workItemAux = "Play_UI_Game_Wave_Set";
            queryResultSlot14 = AudioSystem.playEvent(audioMgr, workItemAux, 0);
            return queryResultSlot14;
        }
        resolvedEntity = Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472);
        typeDirectory = Memory.readInt64(workItemFifth, 1568);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        entityWeakRefSeventh = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        entityWeakRefSeventh = 38;
        Memory.writeBlock128(localDataAux, Memory.readBlock128(localData));
        localDataSixth = StringUtils.packAscii("uch");
        let queryResultSlot29 = Engine.executeHelperVariant57((typeDirectory + 8), entityWeakRefSeventh);
        typeDirectoryNext = queryResultSlot29;
        if ((typeDirectory + 16) != typeDirectoryNext) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (typeDirectoryNext + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefNext);
        }
        let queryResultSlot30 = Board.spawnZombieByType(resolvedEntity, entityWeakRefNext, 0, 6, -1);
        resolvedEntity = queryResultSlot30;
        WeakRef.clear();
        CamelMinigameModule.processCamelMinigameModuleStepFourth(Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472), resolvedEntity, 4);
        CamelMinigameModule.processBoardStepVariant87(Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472));
        queryResult = CamelMinigameModule.processUIPlantfood();
        return queryResult;
    }

    processCamelManyhumpTouch() {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, isMatch = 0, queryResultSlot14 = 0;
        let computedMetricNext = 0, computedMetricAlt = 0, queryResultNinth = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false;
        let queryResult = 0, queryResultNext = 0, workItem = 0, queryResultAlt = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, resolvedEntity = 0, resolvedEntityNext = 0, typeDirectory = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let computedMetric = 0.0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0;
        let queryResultAux = Engine.executeHelperVariant64(this);
        let queryResultExtra = CamelMinigameModule.processCamelMinigameModuleStepTertiary(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        CamelMinigameModule.processUIPlantfood(queryResultExtra, 0);
        workItemFifth = this;
        resolvedEntity = queryResultAux;
        workItemSeventh = engine.app;
        if ((Memory.readInt32(resolvedEntity, 160)) >= 1) {
            workItemNext = this.colorsUsed;
            workItemAlt = 0;
            do {
                Memory.writeInt32(workItemNext + (workItemAlt << 2), 0);
                workItemAlt = workItemAlt + 1;
            } while (workItemAlt < Memory.readInt32(resolvedEntity, 160));
        }
        this.totalCamelsTouched = 0;
        shouldJumpSecond = false;
        if ((Memory.readUint8(resolvedEntity, 156)) != 0) {
            result = Memory.readInt64(CamelMinigameModule.staticDescriptorPrimary);
            if (result == 0) {
                Memory.allocate(232);
                Engine.executeHelperVariant309();
                result = Memory.readInt64(typeDirectory, 4008);
            }
            result.destroyAndFree();
            queryResult = CamelMinigameModule.processCamelMinigameModuleStep();
            if ((queryResult & 1) == 0) {
                shouldJumpSecond = true;
            }
        }
        skipSectionThird = Boolean(shouldJumpSecond);
        if (!skipSectionThird) {
            if (this.state != 5) {
                this.state = 5;
            }
        }
        repeatStep7: while (true) {
            if (!skipSectionThird) {
                Memory.writeInt32(workItemFifth, 176, 0);
            }
            if (!skipSectionThird) {
                queryResultFifth = CamelMinigameModule.processDinosaurAnkylosaurusStepSecondary(Memory.readInt64((Memory.readInt64(workItemSeventh)) + 2472));
            }
            if (!skipSectionThird) {
                resolvedEntity = queryResultFifth;
            }
            if (!skipSectionThird) {
                if (resolvedEntity != 0) {
                    localData = 0;
                    localDataAlt = 0;
                    queryResultNext = CamelMinigameModule.processCamelMinigameModuleStepSecondary(resolvedEntity);
                    CamelMinigameModule.getZombieSpawnerAction(resolvedEntity, (queryResultNext - 1), localData);
                    if (resolvedEntity != workItemEighth) {
                        resolvedEntityNext = "camel_manyhump_touch";
                        typeDirectory = "camel_onehump_touch";
                        workItemSixth = "camel_twohump_touch";
                        workItemNinth = resolvedEntity;
                        do {
                            workItem = (((Memory.readUint8(Memory.readInt64(workItemNinth) + 8)) & 1) == 0) ? ((Memory.readUint8(Memory.readInt64(workItemNinth) + 8)) >> 1) : Memory.readInt64((Memory.readInt64(workItemNinth)) + 16);
                            workItemNext = Memory.readInt64(workItemNinth) + 8;
                            workItemAlt = Memory.readInt64(workItemNinth);
                            workItemAux = Memory.readUint8(Memory.readInt64(workItemNinth) + 8);
                            workItemExtra = workItem;
                            stepGuard: {
                                shouldJumpFifth = false;
                                if (workItemExtra != 20) {
                                    if (workItemExtra != 19) break stepGuard;
                                    queryResultSixth = Memory.compare(((((workItemAux) & 1) != 0) ? workItemAlt.positionX : (workItemNext + 1)), typeDirectory, 19);
                                    workItemSeventh = (((workItemAux) & 1) != 0) ? workItemAlt.positionX : (workItemNext + 1);
                                    shouldJumpFourth = false;
                                    if (queryResultSixth == 0) {
                                        workItemNext = 3;
                                        shouldJumpFourth = true;
                                    }
                                    if (shouldJumpFourth) {
                                        shouldJumpFifth = true;
                                    }
                                    if (!shouldJumpFifth) {
                                        queryResultSeventh = Memory.compare(workItemSeventh, workItemSixth, 19);
                                        if (queryResultSeventh != 0) break stepGuard;
                                        workItemNext = 4;
                                        shouldJumpFifth = true;
                                    }
                                }
                                enterBranchSixth = Boolean(shouldJumpFifth);
                                if (!enterBranchSixth) {
                                    queryResultEighth = Memory.compare(((((workItemAux) & 1) != 0) ? workItemAlt.positionX : (workItemNext + 1)), resolvedEntityNext, 20);
                                }
                                if (enterBranchSixth || (queryResultEighth == 0)) {
                                    if (!enterBranchSixth) {
                                        workItemNext = 6;
                                    }
                                    Memory.writeInt32(workItemFifth, 176, ((Memory.readInt32(workItemFifth, 176)) + (workItemNext)));
                                }
                            }
                            workItemNinth = workItemNinth + 8;
                        } while (workItemEighth != workItemNinth);
                    }
                    if (resolvedEntity != 0) {
                        Memory.release(resolvedEntity);
                    }
                }
            }
            if (!skipSectionThird) {
                resolvedEntity = WeakRef.resolve(workItemFifth + 96);
            }
            if (!skipSectionThird) {
                Memory.writeInt32(workItemFifth, 16, 0);
            }
            if (!skipSectionThird) {
                result = queryResultNinth;
            }
            if (!skipSectionThird) {
                return result;
            }
            skipSectionThird = false;
            resolvedEntityNext = Memory.readInt64((Memory.readInt64(workItemSeventh)) + 2472);
            typeDirectory = Memory.readInt64(CamelMinigameModule.staticDescriptorSecondary);
            if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
            queryResultTenth = Engine.executeHelperVariant57((typeDirectory + 8), "camel_onehump_touch");
            workItemSixth = queryResultTenth;
            if ((typeDirectory + 16) != workItemSixth) {
                WeakRef.initEmpty(entityWeakRefAux);
                WeakRef.copyAssign(entityWeakRefAux, (workItemSixth + 56));
            } else {
                WeakRef.initEmpty(entityWeakRefAux);
            }
            queryResultSlot11 = Board.spawnZombieByType(resolvedEntityNext, entityWeakRefAux, 0, 6, -1);
            WeakRef.clear(entityWeakRefAux);
            resolvedEntityNext = queryResultSlot11;
            localDataAlt = 0;
            Memory.writeFloat32(localData, 520.0);
            Memory.writeFloat32(localDataNext, 298.0);
            BoardEntity.setPosition3D(resolvedEntityNext, localData);
            CamelMinigameModule.processCamelMinigameModuleStepFifth(resolvedEntityNext, 1);
            resolvedEntityNext.snapToRowPosition(localData, (Memory.readFloat32(resolvedEntity, 176) != 0.0));
            queryResultSlot12 = CamelMinigameModule.getStaticClassVariant2();
            queryResultSlot13 = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(workItemSeventh)) + 2472), queryResultSlot12);
            WeakRef.initEmpty(entityWeakRefExtra);
            WeakRef.copyAssign(entityWeakRefExtra, (resolvedEntityNext + 8));
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, entityWeakRefExtra);
            CamelMinigameModule.processCamelMinigameModuleStepEighth(queryResultSlot13, entityWeakRefNext, entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            computedMetric = Memory.readFloat32(resolvedEntity, 176);
            do {
                WeakRef.clear();
                isMatch = WeakRef.isValid(entityWeakRefAlt);
                shouldJumpFirst = false;
                if ((isMatch & 1) != 0) {
                    resolvedEntityNext = WeakRef.resolve(entityWeakRefAlt);
                    CamelMinigameModule.processCamelMinigameModuleStepFifth(resolvedEntityNext, 1);
                    entityWeakRefExtra = resolvedEntityNext.positionX;
                    CamelMinigameModule.processCamelMinigameModuleStepSixth(resolvedEntityNext, entityWeakRefExtra, (computedMetric + Memory.readFloat32(resolvedEntity, 180)));
                    queryResultAlt = CamelMinigameModule.getStaticClassVariant2();
                    queryResultSlot14 = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(workItemSeventh)) + 2472), queryResultAlt);
                    WeakRef.initEmpty("camel_onehump_touch");
                    WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                    CamelMinigameModule.processCamelMinigameModuleStepEighth(queryResultSlot14, entityWeakRef, entityWeakRefExtra);
                    WeakRef.assign(entityWeakRefAlt, entityWeakRefExtra);
                    computedMetric = computedMetric + Memory.readFloat32(resolvedEntity, 180);
                    WeakRef.clear(entityWeakRefExtra);
                    shouldJumpFirst = true;
                }
            } while (shouldJumpFirst);
            computedMetricNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), ((Memory.readFloat32(localData)) + 20.0), 20.0);
            computedMetricAlt = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), ((Memory.readFloat32(localDataNext)) + -140.0), -140.0);
            Memory.writeFloat32(workItemFifth, 104, computedMetricNext);
            Memory.writeFloat32(workItemFifth, 108, computedMetricAlt);
            CamelMinigameModule.playUiGameWaveMatchSound(workItemFifth, 1);
            WeakRef.clear(entityWeakRefAlt);
            continue repeatStep7;
            break;
        }
    }

    static processUIPlantfood(target) {
        let queryResultSixth = 0, computedMetric = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        localDataNext = 0;
        localData = 16;
        let queryResult = Engine.executeHelperVariant36(computedMetric);
        workItem = target;
        workItemNext = queryResult;
        if (workItemNext != 0) {
            Engine.executeHelperVariant40(workItemNext, 0);
        }
        let queryResultNext = Engine.executeHelperVariant36("UIPlantfood");
        workItemNext = queryResultNext;
        if (workItemNext != 0) {
            Engine.executeHelperVariant40(workItemNext, 0);
        }
        computedMetricNext = "UIProgressBar";
        let queryResultAlt = Engine.executeHelperVariant36(computedMetric);
        workItemNext = queryResultAlt;
        if (workItemNext != 0) {
            Engine.executeHelperVariant40(workItemNext, 0);
        }
        computedMetricNext = "UIPauseButton";
        let queryResultAux = Engine.executeHelperVariant36(computedMetric);
        workItemNext = queryResultAux;
        if (workItemNext != 0) {
            Engine.executeHelperVariant40(workItemNext, ((workItem) & 1));
        }
        computedMetricNext = "UICoinBank";
        let queryResultExtra = Engine.executeHelperVariant36(computedMetric);
        workItemNext = queryResultExtra;
        if (workItemNext != 0) {
            Engine.executeHelperVariant40(workItemNext, ((workItem) & 1));
        }
        computedMetricNext = "UIPowerupHolder";
        let queryResultFifth = Engine.executeHelperVariant36(computedMetric);
        result = queryResultFifth;
        workItem = queryResultFifth;
        if (workItem != 0) {
            queryResultSixth = Engine.executeHelperVariant40(workItem, 0);
            result = queryResultSixth;
        }
        return result;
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

    static processCamelMinigameModuleStep(zombie) {
        let board = Board.getCurrent(zombie);
        return Engine.executeHelperVariant549(zombie, (board + 232));
    }

    static processCamelMinigameModuleStepSecondary(zombie) {
        return (zombie.positionX - Memory.readInt64(zombie, 16)) >> 5;
    }

    static getZombieSpawnerAction(zombie, target, context) {
        let rtClass = 0, isMatch = 0, queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0, workItemExtra = 0;
        result = zombie;
        workItem = target;
        if ((workItem & BitUtils.bitMask(31)) == 0) {
            workItemNext = Memory.readInt64(result, 16);
            workItemAlt = workItem;
            if (((result.positionX - workItemNext) >> 5) > workItemAlt) {
                workItemAux = Memory.readInt64((workItemNext + (workItemAlt << 5)) + 8);
                workItemExtra = Memory.readInt64((workItemNext + (workItemAlt << 5)) + 16);
                if (workItemAux != workItemExtra) {
                    do {
                        resolvedEntity = WeakRef.resolve(workItemAux);
                        result = queryResult;
                        if (resolvedEntity != 0) {
                            rtClass = ZombieSpawnerAction.getStaticClass();
                            isMatch = resolvedEntity.isInstanceOf(rtClass);
                            result = isMatch;
                            if ((result & 1) != 0) {
                                queryResultNext = resolvedEntity.onWaveStarted(context);
                                result = queryResultNext;
                            }
                        }
                        workItemAux = workItemAux + 8;
                    } while (workItemExtra != workItemAux);
                }
            }
        }
        return result;
    }

    static processDinosaurAnkylosaurusStepSecondary(zombie) {
        let rtClass = WaveManagerModule.getStaticClass(zombie);
        let queryResult = Engine.executeHelperVariant334(Memory.readInt64(zombie, 992), rtClass);
        return (queryResult == 0) ? 0 : (queryResult + 24);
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

    static processCamelMinigameModuleStepTertiary(zombie) {
        let result = 0;
        result = zombie;
        if ((Memory.readInt32(result, 224)) == 4) {
            return result;
        }
        return Engine.executeHelperVariant344(result, 4);
    }

    static processCamelMinigameModuleStepFourth(zombie, target, context) {
        let computedMetric = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = Engine.executeHelperVariant333(Memory.readInt64(zombie, 992));
        let queryResultNext = queryResult.handleVirtualStandardLevelIntroStepSecondary(context);
        Memory.writeBlock128(localDataNext, Memory.readBlock128(CamelMinigameModule.staticDescriptorPrimary));
        let queryResultAlt = RandomGenerator.getGlobal();
        let randomRoll = RandomGenerator.nextInt(localDataNext, queryResultAlt, localDataNext);
        Memory.writeFloat32(localData, (randomRoll + queryResultNext));
        Memory.writeFloat32(localDataAlt, ((context * 76) + 222));
        let queryResultAux = BoardEntity.setPosition3D(target, computedMetric);
        return queryResultAux;
    }

    static processCamelMinigameModuleStepFifth(zombie, target) {
        Memory.writeUint8(zombie, 1128, (target & 1));
        return;
    }

    static processCamelMinigameModuleStepSixth(zombie, duration) {
        Memory.writeFloat32(zombie, 1120, duration);
        zombie.updateModule();
        return Zombie.enterState(zombie, 18, 0);
    }

    static getStaticClass() {
        if (!ShowAdvice._cachedRtClass) {
            ShowAdvice._cachedRtClass = RtClass.create("ShowAdvice", StandardLevelIntro.getStaticClass());
            ShowAdvice.registerReflection();
        }
        return ShowAdvice._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("Effect_BouncingArrow", 200);
        }
    }

    static getStaticClassVariant2() {
        if (!ZombieCamelSubSystem._cachedRtClass) {
            ZombieCamelSubSystem._cachedRtClass = RtClass.create("ZombieCamelSubSystem", StandardLevelIntro.getStaticClass());
            ZombieCamelSubSystem.registerReflection();
        }
        return ZombieCamelSubSystem._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieCamelCollection", 40);
        }
    }

    static processCamelMinigameModuleStepSeventh(zombie, target) {
        let queryResult = 0, targetXNext = 0, entityWeakRef = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let targetX = ((zombie.positionX - Memory.readInt64(zombie, 16)) >> 3) * 3435973837;
        workItem = Memory.readInt64(zombie, 16);
        workItemNext = 3435973837;
        if (targetX >= 1) {
            workItemAlt = 0;
            workItemAux = 0;
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, target);
                queryResult = ZombieCamel.processCamelStepVariant27((workItem + workItemAlt), entityWeakRef);
                WeakRef.clear(entityWeakRef);
                if ((queryResult & 1) != 0) {
                    return workItem + workItemAlt;
                }
                targetXNext = ((zombie.positionX - Memory.readInt64(zombie, 16)) >> 3) * (workItemNext);
                workItem = Memory.readInt64(zombie, 16);
                workItemAlt = workItemAlt + 40;
                workItemAux = workItemAux + 1;
            } while (workItemAux < targetXNext);
        }
        return 0;
    }

    static processCamelMinigameModuleStepEighth(zombie, target, outResult) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        let queryResult = CamelMinigameModule.processCamelMinigameModuleStepSeventh(zombie, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        workItem = queryResult;
        if (workItem != 0) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, target);
            CamelMinigameModule.processCamelMinigameModuleStepVariant9(workItem, entityWeakRefNext, outResult);
            queryResultNext = WeakRef.clear(entityWeakRefNext);
            result = queryResultNext;
        } else {
            queryResultAlt = WeakRef.initEmpty(outResult);
            result = queryResultAlt;
        }
        return result;
    }

    static processCamelMinigameModuleStepVariant9(zombie, target, outResult) {
        let isMatch = 0, workItemFifth = 0, queryResult = 0, entityWeakRef = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        workItem = Memory.readInt64(zombie);
        stepGuard: {
            if (((Memory.readInt64(zombie, 8) - workItem) >> 3) >= 1) {
                workItemNext = 4294967296;
                workItemAlt = 1;
                workItemAux = 0;
                workItemExtra = 4294967296;
                do {
                    isMatch = WeakRef.areEqual((workItem + workItemAux), entityWeakRef);
                    if ((isMatch & 1) != 0) break stepGuard;
                    workItemFifth = workItemAlt < ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3);
                    workItem = Memory.readInt64(zombie);
                    workItemNext = workItemNext + workItemExtra;
                    workItemAlt = workItemAlt + 1;
                    workItemAux = workItemAux + 8;
                } while (workItemFifth);
            }
            WeakRef.clear(entityWeakRef);
            queryResult = WeakRef.initEmpty(outResult);
            return queryResult;
        }
        WeakRef.clear(entityWeakRef);
        if ((workItemAlt) == 0) {
            queryResult = WeakRef.initEmpty(outResult);
            return queryResult;
        }
        workItemAux = Memory.readInt64(zombie);
        if (((Memory.readInt64(zombie, 8) - workItemAux) >> 3) == workItemAlt) {
            queryResult = WeakRef.initEmpty(outResult);
            return queryResult;
        }
        WeakRef.initEmpty(outResult);
        let queryResultNext = WeakRef.copyAssign(outResult, (workItemAux + (workItemNext >> 29)));
        return queryResultNext;
    }

    static getStaticClassVariant3() {
        if (!AnimationMgr._cachedRtClass) {
            AnimationMgr._cachedRtClass = RtClass.create("AnimationMgr", StandardLevelIntro.getStaticClass());
            AnimationMgr.registerReflection();
        }
        return AnimationMgr._cachedRtClass;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("AnimationMgr", 72);
        }
    }

    static processCamelMinigameModuleStepVariant10(zombie) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0, computedMetric = 0;
        let entityWeakRef = 0;
        result = zombie;
        resolvedEntity = zombie.positionX;
        computedMetric = zombie.positionZ;
        if (result.positionX != result.positionZ) {
            do {
                resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                if ((resolvedEntityNext.positionY) != 0) {
                    resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                    Board.attachEffectToEntity(resolvedEntityNext);
                }
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
                resolvedEntity = resolvedEntity + 8;
            } while (computedMetric != resolvedEntity);
            resolvedEntity = zombie.positionX;
            resolvedEntityNext = zombie.positionZ;
            if (resolvedEntityNext != resolvedEntity) {
                do {
                    queryResultNext = WeakRef.clear(resolvedEntityNext - 8);
                    result = queryResultNext;
                    resolvedEntityNext = resolvedEntityNext - 8;
                } while (resolvedEntity != resolvedEntityNext);
            }
        }
        Memory.writeInt64(zombie, 32, resolvedEntity);
        resolvedEntityNext = zombie.prevPositionX;
        computedMetric = zombie.velocityX;
        if (resolvedEntityNext != computedMetric) {
            do {
                resolvedEntity = WeakRef.resolve(resolvedEntityNext);
                if ((resolvedEntity.positionY) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    Board.attachEffectToEntity(resolvedEntity);
                }
                queryResultAlt = WeakRef.clear(entityWeakRef);
                result = queryResultAlt;
                resolvedEntityNext = resolvedEntityNext + 8;
            } while (computedMetric != resolvedEntityNext);
            resolvedEntity = zombie.velocityX;
            resolvedEntityNext = zombie.prevPositionX;
            if (resolvedEntity != resolvedEntityNext) {
                do {
                    queryResultAux = WeakRef.clear(resolvedEntity - 8);
                    result = queryResultAux;
                    resolvedEntity = resolvedEntity - 8;
                } while (resolvedEntityNext != resolvedEntity);
            }
        }
        Memory.writeInt64(zombie, 56, resolvedEntityNext);
        return result;
    }

}
