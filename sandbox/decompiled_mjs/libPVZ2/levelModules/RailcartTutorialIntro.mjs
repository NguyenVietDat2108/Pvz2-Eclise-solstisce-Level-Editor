/**
 * RailcartTutorialIntro extends StandardLevelIntro
 * Hierarchy: RailcartTutorialIntro -> StandardLevelIntro -> IntroModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class RailcartTutorialIntro extends StandardLevelIntro {
    constructor() {
        super();
        this.state = null;
        this.animationMgr = null;
        this.cachedHandle = null;
        this.isStateFlagActive = false;
    }

    getRtClass() {
        if (!RailcartTutorialIntro._cachedRtClass) {
            RailcartTutorialIntro._cachedRtClass = RtClass.create("RailcartTutorialIntro", StandardLevelIntro.getStaticClass());
            RailcartTutorialIntro.registerReflection();
        }
        return RailcartTutorialIntro._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = RailcartTutorialIntro.ClassDescriptor;
        WeakRef.clear(this.cachedHandle);
        WeakRef.clear(this.animationMgr);
        this.classDescriptor = StandardLevelIntro.ClassDescriptor;
        WeakRef.clear(this.bouncingArrowEffect);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = RailcartTutorialIntro.ClassDescriptor;
        WeakRef.clear(this.cachedHandle);
        WeakRef.clear(this.animationMgr);
        this.classDescriptor = StandardLevelIntro.ClassDescriptor;
        WeakRef.clear(this.bouncingArrowEffect);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let queryResultNext = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let result = 0, workItem = 0, computedMetric = 0, workItemNext = 0, computedMetricNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, computedMetricAlt = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0;
        super.handleVirtualGameObjectStep();
        localDataSlot11 = this;
        localDataSlot12 = 1;
        Memory.writeBlock128(computedMetricAlt + 56, simd_insert_u64(0.0, 0, RailcartTutorialIntro.staticDescriptorPrimary));
        localDataTenth = Sexy_Delegate1_GridItemRailcart.ClassDescriptor;
        localDataSlot13 = RailcartTutorialIntro.staticDescriptorSecondary;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot149, localDataTenth);
        localDataSlot11 = this;
        localDataSlot12 = 1;
        Memory.writeBlock128(computedMetricAlt + 56, simd_insert_u64(0.0, 0, RailcartTutorialIntro.staticDescriptorTertiary));
        localDataTenth = Sexy_Delegate1_Plant.ClassDescriptor;
        localDataSlot13 = RailcartTutorialIntro.staticDescriptorFourth;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot95, localDataTenth);
        localDataSlot12 = 1;
        localDataSlot11 = this;
        Memory.writeBlock128(computedMetricAlt + 56, simd_insert_u64(0.0, 0, RailcartTutorialIntro.staticDescriptorFifth));
        localDataTenth = Sexy_Delegate2_Zombie_DamageInfo_const.ClassDescriptor;
        localDataSlot13 = RailcartTutorialIntro.staticDescriptorEntry6;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot92, localDataTenth);
        let queryResult = this.processRailcartTutorialIntroStepTertiary();
        workItemNext = computedMetricAlt;
        if ((queryResult & 1) != 0) {
            queryResultNext = RailcartTutorialIntro.processRailcartTutorialIntroStepFifth(Memory.readInt64(EngineGlobals.staticSlot12), 12);
            workItem = (~queryResultNext) & 1;
        } else {
            workItem = 0;
        }
        this.isStateFlagActive = workItem;
        let queryResultAlt = this.configureStageEnvironment();
        result = queryResultAlt;
        if ((result & 1) != 0) {
            queryResultAux = Engine.executeHelperVariant481(this);
            Memory.writeBlock128(workItemNext + 8, simd_insert_u64(0.0, 0, RailcartTutorialIntro.staticDescriptorEntry7));
            computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
            result = queryResultAux;
            workItem = Memory.readInt64(queryResultAux, 200);
            computedMetric = Sexy_Delegate0.ClassDescriptor;
            computedMetricNext = Sexy_Delegate0.ClassDescriptor;
            if (Memory.readInt64(result, 200) != Memory.readInt64(result, 208)) {
                Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricAlt + 8) + 12));
                Memory.writeInt64(workItem, computedMetric);
                Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricAlt + 8));
                Memory.writeInt64(workItem, 40, localDataNinth);
                Memory.writeInt64(result, 200, (Memory.readInt64(result, 200) + 48));
            } else {
                Engine.executeHelperVariant45((result + 192), computedMetricAlt);
            }
            queryResultExtra = Engine.executeHelperVariant481(this);
            Memory.writeBlock128(localDataSixth, simd_insert_u64(0.0, 0, RailcartTutorialIntro.staticDescriptorEntry8));
            localDataFifth = computedMetricNext + 16;
            result = queryResultExtra;
            workItem = computedMetricNext + 16;
            computedMetric = Memory.readInt64(queryResultExtra, 456);
            if (Memory.readInt64(result, 456) != Memory.readInt64(result, 464)) {
                Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataFifth + 8) + 12));
                Memory.writeInt64(computedMetric, workItem);
                Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataFifth + 8));
                Memory.writeInt64(computedMetric, 40, localDataEighth);
                Memory.writeInt64(result, 456, (Memory.readInt64(result, 456) + 48));
            } else {
                Engine.executeHelperVariant45((result + 448), localDataFifth);
            }
            queryResultFifth = Engine.executeHelperVariant481(this);
            Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, RailcartTutorialIntro.staticDescriptorEntry9));
            localDataAlt = computedMetricNext + 16;
            result = queryResultFifth;
            workItem = computedMetricNext + 16;
            computedMetric = Memory.readInt64(queryResultFifth, 488);
            if (Memory.readInt64(result, 488) != Memory.readInt64(result, 496)) {
                Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataAlt + 8) + 12));
                Memory.writeInt64(computedMetric, workItem);
                Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataAlt + 8));
                Memory.writeInt64(computedMetric, 40, localDataExtra);
                Memory.writeInt64(result, 488, (Memory.readInt64(result, 488) + 48));
            } else {
                Engine.executeHelperVariant45((result + 480), localDataAlt);
            }
            queryResultSixth = Engine.executeHelperVariant481(this);
            Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, RailcartTutorialIntro.staticDescriptorEntry10));
            localDataSeventh = Sexy_Delegate1_RenderQueue.ClassDescriptor;
            localDataNext = RailcartTutorialIntro.staticDescriptorEntry11;
            result = queryResultSixth;
            workItem = Memory.readInt64(queryResultSixth, 648);
            computedMetric = Sexy_Delegate1_RenderQueue.ClassDescriptor;
            if (Memory.readInt64(result, 648) != Memory.readInt64(result, 656)) {
                Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeBlock128(workItem + 20, Memory.readBlock128((localDataSeventh + 8) + 12));
                Memory.writeInt64(workItem, computedMetric);
                Memory.writeBlock128(workItem + 8, Memory.readBlock128(localDataSeventh + 8));
                Memory.writeInt64(workItem, 40, localDataNext);
                Memory.writeInt64(result, 648, (Memory.readInt64(result, 648) + 48));
            } else {
                queryResultSeventh = Engine.executeHelperVariant110((result + 640), localDataSeventh);
                result = queryResultSeventh;
            }
        }
        return result;
    }

    drawModuleForeground() {
        let resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        super.drawModuleForeground();
        this.state = -1;
        let queryResult = RailcartTutorialIntro.getStaticClassVariant3();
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
        WeakRef.assign(this.cachedHandle, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        resolvedEntity = WeakRef.resolve(this.cachedHandle);
        let queryResultAux = Engine.executeHelperVariant370(resolvedEntity, 0);
        return queryResultAux;
    }

    configureStageEnvironment() {
        return this.processRailcartTutorialIntroStepTertiary();
    }

    handleVirtualRailcartTutorialIntroStep() {
        let props = 0, queryResult = 0;
        if (this.isStateFlagActive != 0) {
            props = PropsResolver.getSeedBankModule(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
            queryResult = Engine.executeHelperVariant40(props, 0);
            RailcartTutorialIntro.processUIPlantfood(queryResult, 0);
            RailcartTutorialIntro.processCamelMinigameModuleStepTertiary(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
            return this.processPeashooter(0);
        }
        return super.handleVirtualStandardLevelIntroStepFifth();
    }

    static processMagnifyingGrassStep(outResult) {
        let queryResultNext = 0, queryResultAlt = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = Engine.executeHelperVariant36();
        workItem = queryResult;
        if (workItem != 0) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItem + 8));
            WeakRef.initEmpty(outResult);
            WeakRef.copyAssign(outResult, entityWeakRef);
            queryResultNext = WeakRef.clear(entityWeakRef);
            result = queryResultNext;
        } else {
            queryResultAlt = WeakRef.initEmpty(outResult);
            result = queryResultAlt;
        }
        return result;
    }

    static processRailcartTutorialIntroStep(zombie) {
        return ((Memory.readInt32(zombie, 16)) | 2) == 3;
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

    static processRailcartTutorialIntroStepSecondary(zombie, target, context) {
        let computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        let workItemAlt = (Memory.readInt32(target)) | ((Memory.readInt32(target, 4)) << 32);
        Memory.writeInt64(zombie, 288, workItemAlt);
        result = zombie;
        workItem = Memory.readInt32(target, 4);
        workItemNext = Memory.readInt32(target);
        if ((context & 1) != 0) {
            Memory.writeFloat32(localData, (((workItemNext) << 6) + 232));
            Memory.writeFloat32(localDataNext, (((workItem) * 76) + 222));
            computedMetric = result.updateModule(localData);
            result = computedMetric;
        }
        return result;
    }

    static processStageModuleStepSecondary(zombie, outResult) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, entityWeakRefAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, typeDirectory = 0, workItem = 0;
        WeakRef.initEmpty(entityWeakRefAlt);
        let isMatch = WeakRef.areEqual((zombie + 128), entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        entityWeakRef = zombie + 128;
        entityWeakRefNext = zombie;
        if ((isMatch & 1) != 0) {
            typeDirectory = Memory.readInt64(RailcartTutorialIntro.staticDescriptorPrimary);
            if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
            queryResult = Engine.executeHelperVariant64(zombie);
            queryResultNext = Engine.executeHelperVariant57((typeDirectory + 8), (queryResult + 200));
            entityWeakRefNext = entityWeakRefAlt;
            workItem = queryResultNext;
            if ((typeDirectory + 16) == workItem) {
                WeakRef.initEmpty();
                WeakRef.assign(entityWeakRef, entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                WeakRef.initEmpty(outResult);
                queryResultAlt = WeakRef.copyAssign(outResult, entityWeakRef);
                return queryResultAlt;
            }
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRefAlt, (workItem + 56));
            WeakRef.assign(entityWeakRef, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.initEmpty(outResult);
            queryResultAlt = WeakRef.copyAssign(outResult, entityWeakRef);
            return queryResultAlt;
        }
        WeakRef.initEmpty(outResult);
        let queryResultAux = WeakRef.copyAssign(outResult, entityWeakRef);
        return queryResultAux;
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

    static playWaterSound(target, context, options) {
        let queryResult = 0, queryResultNext = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemAlt = 0;
        let targetX = 0, localData = 0, entityWeakRefNext = 0;
        let board = Board.getCurrent();
        let computedMetric = (board + (target * 20)) + (context << 2);
        resolvedEntity = options;
        workItemAlt = 20;
        if ((Memory.readInt32(computedMetric, 560)) == 3) {
            BoardEntity.playSound(options, "Play_Plant_Water", 0.0);
        }
        computedMetricNext = "Play_Plant";
        BoardEntity.playSound(options, computedMetricNext, 0.0);
        resolvedEntityNext = WeakRef.resolve(options + 272);
        let workItemAux = (((Memory.readUint8(resolvedEntityNext, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntityNext, 8)) >> 1) : Memory.readInt64((resolvedEntityNext + 8) + 8);
        workItem = resolvedEntityNext + 8;
        workItemNext = Memory.readUint8(resolvedEntityNext, 8);
        stepGuard: {
            if (workItemAux == 11) {
                queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? resolvedEntityNext.positionX : (workItem + 1)), "ghostpepper", 11);
                queryResultNext = WeakRef.clear(entityWeakRefNext);
                result = queryResultNext;
                if (queryResult != 0) break stepGuard;
                return result;
            }
            WeakRef.clear(entityWeakRefNext);
        }
        let boardNext = Board.getCurrent();
        let rtClass = Effect_PopAnim.getStaticClass();
        let queryResultAlt = Board.spawnEffectPopAnim(boardNext, rtClass);
        targetX = options.positionX;
        Memory.writeFloat32(localData, (options.positionY + -15.0));
        let targetY = options.isTargetableOnBoard((options.positionY + -15.0), -15.0);
        EffectPopAnim.setPosition3D(queryResultAlt, targetX, (targetY + 1));
        Engine.executeHelperVariant468(targetX, "POPANIM_EFFECTS_PLANT_PLANTED");
        resolvedEntityNext = queryResultAlt;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntityNext, resolvedEntity, 0);
        WeakRef.clear(entityWeakRef);
        EffectPopAnim.setCentered(resolvedEntityNext, 1);
        computedMetricNext = "animation";
        let queryResultAux = EffectPopAnim.playEffectClip(resolvedEntityNext, computedMetricNext, 0);
        return queryResultAux;
    }

    processRailcartTutorialIntroStepTertiary() {
        let queryResult = RailcartTutorialIntro.processfoodPurchaseTutorialIntroStep(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        return (~queryResult) & 1;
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
                    queryResult = ((Memory.readInt64(zombie, 224) + workItemAlt) - 40).handleVirtualRailcartTutorialIntroStep();
                    result = queryResult;
                    workItemNext = workItemNext - 1;
                    workItemAlt = workItemAlt + 48;
                } while (workItemNext != 0);
            }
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

    static processfoodPurchaseTutorialIntroStep(zombie) {
        return zombie.conditionTracker;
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

    static processFlyingFireballStepSeventh(zombie, target, context, options) {
        let workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        let queryResult = Board.spawnZombieByType(zombie, entityWeakRef, options, workItem, workItemNext);
        WeakRef.clear(entityWeakRef);
        let queryResultNext = Engine.executeHelperVariant333(Memory.readInt64(zombie, 992));
        let queryResultAlt = queryResultNext.handleVirtualStandardLevelIntroStepSecondary(context);
        Memory.writeBlock128(localDataAlt, Memory.readBlock128(RailcartTutorialIntro.staticDescriptorPrimary));
        let queryResultAux = RandomGenerator.getGlobal();
        let randomRoll = RandomGenerator.nextInt(localDataAlt, queryResultAux, localDataAlt);
        Memory.writeFloat32(localData, (randomRoll + queryResultAlt));
        Memory.writeFloat32(localDataNext, ((context * 76) + 222));
        BoardEntity.setPosition3D(queryResult, localData);
        return queryResult;
    }

    static processMagnifyingGrassTutorialIntroStepTertiary() {
        let queryResult = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0;
        let resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0;
        resolvedEntity = Memory.readInt64(RailcartTutorialIntro.staticDescriptorPrimary);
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
                Board.attachEffectToEntity(resolvedEntity);
                WeakRef.clear(entityWeakRefNext);
                Engine.executeHelperVariant742(localData);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        let queryResultNext = Engine.executeHelperVariant741(localData);
        return queryResultNext;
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
        localDataSlot12 = RailcartTutorialIntro.staticDescriptorPrimary;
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
        localDataTenth = RailcartTutorialIntro.staticDescriptorPrimary;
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
        localDataEighth = RailcartTutorialIntro.staticDescriptorPrimary;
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
        localDataSixth = RailcartTutorialIntro.staticDescriptorPrimary;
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
        localDataExtra = RailcartTutorialIntro.staticDescriptorPrimary;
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
        localDataAlt = RailcartTutorialIntro.staticDescriptorPrimary;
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
        localDataSlot28 = RailcartTutorialIntro.staticDescriptorPrimary;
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
        localDataSlot26 = RailcartTutorialIntro.staticDescriptorPrimary;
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
        workItemExtra = RailcartTutorialIntro.staticDescriptorPrimary;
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
        workItemNext = Memory.readInt64(RailcartTutorialIntro.staticDescriptorPrimary);
        workItemAlt = Memory.readInt64(RailcartTutorialIntro.staticDescriptorPrimary + 8);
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

    static processRailcartTutorialIntroStepFourth() {
        let queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        localDataNext = 0;
        Engine.executeHelperVariant190(computedMetric, 1);
        result = localData;
        if (localDataNext != result) {
            workItem = 0;
            do {
                Board.attachEffectToEntity(Memory.readInt64(result + (workItem << 3)));
                result = localData;
                workItem = workItem + 1;
            } while (((localDataNext - result) >> 3) > workItem);
        }
        if (result != 0) {
            localDataNext = result;
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    static processRailcartTutorialIntroStepFifth(zombie, target) {
        let result = 0, workItem = 0;
        let queryResult = RailcartTutorialIntro.processRailcartTutorialIntroStep(Memory.readInt64(zombie, 8));
        workItem = target;
        if ((queryResult & 1) != 0) {
            result = (Memory.readInt32(zombie, 4792)) == (workItem);
        } else {
            result = 0;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("RailcartTutorialIntro", 120);
        }
    }

    static processUIPlantfood(target) {
        let computedMetric = 0;
        let workItem = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, localDataNext = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0;
        localData = 0;
        localDataNext = 0;
        localData = 16;
        RailcartTutorialIntro.processMagnifyingGrassStep(localData, entityWeakRefAux);
        workItem = target;
        let queryResult = Engine.executeHelperVariant33(entityWeakRefAux);
        if ((queryResult & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRefAux);
            Engine.executeHelperVariant40(resolvedEntity, ((workItem) & 1));
        }
        RailcartTutorialIntro.processMagnifyingGrassStep("UIPlantfood", entityWeakRefAlt);
        let queryResultNext = Engine.executeHelperVariant33(entityWeakRefAlt);
        if ((queryResultNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
            Engine.executeHelperVariant40(resolvedEntity, ((workItem) & 1));
        }
        computedMetric = "UISunBank";
        RailcartTutorialIntro.processMagnifyingGrassStep(computedMetric, entityWeakRefNext);
        let queryResultAlt = Engine.executeHelperVariant33(entityWeakRefNext);
        if ((queryResultAlt & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            Engine.executeHelperVariant40(resolvedEntity, ((workItem) & 1));
        }
        computedMetric = "UICoinBank";
        RailcartTutorialIntro.processMagnifyingGrassStep(computedMetric, entityWeakRef);
        let queryResultAux = Engine.executeHelperVariant33(entityWeakRef);
        if ((queryResultAux & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            Engine.executeHelperVariant40(resolvedEntity, ((workItem) & 1));
        }
        computedMetric = "UIViewBoardOrZombies";
        RailcartTutorialIntro.processMagnifyingGrassStep(computedMetric, entityWeakRefExtra);
        let queryResultExtra = Engine.executeHelperVariant33(entityWeakRefExtra);
        if ((queryResultExtra & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRefExtra);
            Engine.executeHelperVariant40(resolvedEntity, ((workItem) & 1));
        }
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRefAlt);
        let queryResultFifth = WeakRef.clear(entityWeakRefAux);
        return queryResultFifth;
    }

    processPeashooter(target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, isMatch = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, allocatedBufferNext = 0, queryResultSlot13 = 0;
        let queryResultEighth = 0, queryResultTenth = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, typeDirectory = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, entityWeakRefNext = 0, localDataAlt = 0, gridCoords = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRefAlt = 0;
        result = this;
        workItem = this.state;
        resolvedEntity = this;
        typeDirectory = target;
        stepGuard: {
            if (result.state != typeDirectory) {
                if ((workItem) == 1) {
                    resolvedEntityNext = WeakRef.resolve(this.animationMgr);
                    RailcartTutorialIntro.processCamelMinigameModuleStepVariant10(resolvedEntityNext);
                    resolvedEntityNext = WeakRef.resolve(this.cachedHandle);
                    Engine.executeHelperVariant368(resolvedEntityNext, 0);
                    queryResult = Engine.executeHelperVariant353(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
                    result = queryResult;
                }
                this.state = typeDirectory;
                if ((typeDirectory) != 3) {
                    if ((typeDirectory) != 2) {
                        if ((typeDirectory) != 1) return result;
                        RailcartTutorialIntro.processMagnifyingGrassTutorialIntroStepTertiary(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
                        RailcartTutorialIntro.processRailcartTutorialIntroStepFourth(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
                        typeDirectory = Memory.readInt64(RailcartTutorialIntro.staticDescriptorPrimary);
                        if (typeDirectory == 0) {
                            allocatedBuffer = Memory.allocate(176);
                            Memory.writeInt64(resolvedEntityNext, 216, allocatedBuffer);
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
                            typeDirectory = allocatedBuffer;
                        }
                        Engine.executeHelperVariant526(typeDirectory, 73, localDataAux);
                        do {
                            queryResultNext = Engine.executeHelperVariant743(localDataAux);
                            if ((queryResultNext & 1) == 0) break stepGuard;
                            RtObjectIdMgr.getInstance(localDataAux, gridCoords);
                            WeakRef.initEmpty(entityWeakRefNext);
                            WeakRef.copyAssign(entityWeakRefNext, gridCoords);
                            WeakRef.clear(gridCoords);
                            typeDirectory = WeakRef.resolve(entityWeakRefNext);
                            if (typeDirectory != 0) {
                                queryResultAlt = RailcartTutorialIntro.getStaticClassVariant2();
                                isMatch = typeDirectory.isInstanceOf(queryResultAlt);
                                if ((isMatch & 1) != 0) {
                                    RtObjectIdMgr.getInstance(localDataAux, entityWeakRef);
                                    typeDirectory = WeakRef.resolve(entityWeakRef);
                                    WeakRef.clear(entityWeakRef);
                                    BoardEntity.getGridCoords(typeDirectory, gridCoords);
                                    if (gridCoords == 2) {
                                        RailcartTutorialIntro.processRailcartTutorialIntroStepSecondary(typeDirectory, localData, 1);
                                    }
                                }
                            }
                            WeakRef.clear(entityWeakRefNext);
                            Engine.executeHelperVariant742(localDataAux);
                        } while (true);
                    }
                    Engine.executeHelperVariant350(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
                    RailcartTutorialIntro.processStageModuleStepSecondary(localDataAux);
                    RailcartTutorialIntro.processFlyingFireballStepSeventh(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), localDataAux, 3, 0, 6, -1);
                    queryResultAux = WeakRef.clear();
                    return queryResultAux;
                }
                typeDirectory = WeakRef.resolve(this.animationMgr);
                RailcartTutorialIntro.processCamelMinigameModuleStepVariant10(typeDirectory);
                typeDirectory = WeakRef.resolve(this.cachedHandle);
                Engine.executeHelperVariant368(typeDirectory, 0);
                super.handleVirtualStandardLevelIntroStepFifth(1);
                localDataAux = 0;
                localDataExtra = 0;
                localDataFifth = 0;
                Engine.executeHelperVariant19(localDataAux, "[", 21);
                queryResultExtra = Engine.executeHelperVariant357(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), localDataAux, 11, 0);
                result = queryResultExtra;
                if ((localDataAux & 1) != 0) {
                    queryResultFifth = Memory.release(localDataFifth);
                    result = queryResultFifth;
                }
            }
            return result;
        }
        Engine.executeHelperVariant741(localDataAux);
        typeDirectory = Memory.readInt64(RailcartTutorialIntro.staticDescriptorSecondary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
        let queryResultSixth = Engine.executeHelperVariant28((typeDirectory + 8), "peashooter");
        resolvedEntityNext = queryResultSixth;
        if ((typeDirectory + 16) != resolvedEntityNext) {
            WeakRef.initEmpty(gridCoords);
            WeakRef.copyAssign(gridCoords, (resolvedEntityNext + 56));
        } else {
            WeakRef.initEmpty(gridCoords);
        }
        typeDirectory = Memory.readInt64(RailcartTutorialIntro.staticDescriptorTertiary);
        if (typeDirectory == 0) {
            allocatedBufferNext = Memory.allocate(8);
            BoardEvents.subscribe(allocatedBufferNext);
            typeDirectory = Memory.readInt64(resolvedEntityNext, 3360);
        }
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, gridCoords);
        let queryResultSeventh = Engine.executeHelperVariant280(typeDirectory, 2, 2, entityWeakRefAlt, EngineGlobals.staticSlot82);
        WeakRef.clear(entityWeakRefAlt);
        resolvedEntityNext = queryResultSeventh;
        resolvedEntityAlt = queryResultEighth;
        typeDirectory = WeakRef.resolve(this.animationMgr);
        RailcartTutorialIntro.processCamelMinigameModuleStepVariant10(resolvedEntityAlt);
        resolvedEntityAlt = WeakRef.resolve(typeDirectory);
        Memory.writeInt32(resolvedEntityAlt, 16, 0);
        resolvedEntityAlt = WeakRef.resolve(typeDirectory);
        let queryResultNinth = RailcartTutorialIntro.processRailcartTutorialIntroStepSixth(resolvedEntityNext);
        let workItemNext = ((queryResultNinth >= 0) ? queryResultNinth : (queryResultNinth + 1)) >> 1;
        let targetX = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), ((resolvedEntityNext.positionX + workItemNext) + -23.0), -23.0);
        let targetY = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (resolvedEntityNext.positionY + -70.0), -70.0);
        Memory.writeFloat32(entityWeakRefNext, targetX);
        Memory.writeFloat32(localDataAlt, targetY);
        resolvedEntityNext = queryResultTenth;
        computedMetric = Memory.readFloat32(resolvedEntityAlt, 16);
        resolvedEntity = WeakRef.resolve(this.cachedHandle);
        Engine.executeHelperVariant368(resolvedEntityNext, 1);
        resolvedEntityNext = WeakRef.resolve(resolvedEntity);
        Engine.executeHelperVariant369(resolvedEntity, entityWeakRefNext, 900000);
        resolvedEntity = WeakRef.resolve(typeDirectory);
        localDataAux = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        Engine.executeHelperVariant19(localDataAux, "[", 21);
        let rtClass = RailcartTutorialIntro.getStaticClass();
        let queryResultSlot11 = Board.createBoardEffect(rtClass, 65, 1);
        RailcartTutorialIntro.processBananaTutorialModuleStepSecondary(queryResultSlot11, localDataAux, 10);
        let queryResultSlot12 = RailcartTutorialIntro.processMarigoldStepSecondary(resolvedEntity, queryResultSlot11, localDataNext, computedMetricNext);
        result = queryResultSlot12;
        if ((localDataAux & 1) != 0) {
            queryResultSlot13 = Memory.release(localDataFifth);
            result = queryResultSlot13;
        }
        RailcartTutorialIntro.processUIPlantfood(result, 0);
        queryResultAux = WeakRef.clear();
        return queryResultAux;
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
            ReflectionRegistry.registerClass("ShowAdvice", 1672);
        }
    }

    static getStaticClassVariant2() {
        if (!GridItemRailcart._cachedRtClass) {
            GridItemRailcart._cachedRtClass = RtClass.create("GridItemRailcart", StandardLevelIntro.getStaticClass());
            GridItemRailcart.registerReflection();
        }
        return GridItemRailcart._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemRailcart", 320);
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("Effect_BouncingArrow", 200);
        }
    }

    static processBoardStepVariant127(zombie, target) {
        let allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, allocatedBufferNext = 0, queryResultSixth = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Engine.executeHelperVariant710(target, localData);
        workItem = zombie;
        workItemNext = target;
        if (Memory.readInt64(RailcartTutorialIntro.staticDescriptorPrimary) == 0) {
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
                if (Memory.readInt64(RailcartTutorialIntro.staticDescriptorPrimary) != 0) {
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
        if (Memory.readInt64(RailcartTutorialIntro.staticDescriptorPrimary) == 0) {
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

    static processPOPANIMEFFECTSPLANTFOOD(zombie, target, context, options) {
        let queryResultSlot21 = 0, queryResultSlot22 = 0, queryResultSlot23 = 0, queryResultSlot24 = 0, queryResultSlot25 = 0, workItemSlot13 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot21 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, skipSectionStep12 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItem = 0, queryResultExtra = 0, allocatedBuffer = 0, queryResultFifth = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemNext = 0, queryResultSixth = 0, isMatch = 0, queryResultSeventh = 0, workItemAlt = 0, computedMetricExtra = 0, queryResultEighth = 0, queryResultNinth = 0, workItemAux = 0, queryResultTenth = 0, queryResultSlot11 = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let result = 0, workItemSeventh = 0, audioMgr = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, timeMgr = 0, resolvedEntity = 0, resolvedEntityNext = 0, audioMgrNext = 0, audioMgrAlt = 0, resolvedEntityAlt = 0, workItemSlot12 = 0;
        let computedMetricFifth = 0.0, computedMetricSixth = 0.0;
        let computedMetricSeventh = 0.0, elapsedDuration = 0.0, computedMetricEighth = 0.0, elapsedDurationNext = 0.0, computedMetricNinth = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, computedMetricTenth = 0, localDataNext = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0;
        PlantChilibean.processChilibeanStepVariant19(zombie);
        WeakRef.copyAssign((zombie + 272), options);
        Memory.writeInt32(zombie, 184, context);
        Memory.writeInt32(zombie, 188, target);
        Memory.writeUint8(zombie, 298, (workItemSlot13 & 1));
        let workItemSlot14 = ((context | target) >= 0) & (Memory.readInt64((Memory.readInt64(engine.app)) + 2472) != 0);
        Memory.writeUint8(zombie, 192, workItemSlot14);
        audioMgr = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        workItemSlot11 = workItemSlot13;
        timeMgr = workItemSlot15;
        resolvedEntity = zombie + 272;
        resolvedEntityNext = options;
        audioMgrNext = workItemSlot16;
        audioMgrAlt = workItemSlot17;
        resolvedEntityAlt = context;
        workItemSlot12 = target;
        if (workItemSlot14 == 1) {
            Memory.writeInt32(zombie, 184, (resolvedEntityAlt));
            Memory.writeInt32(zombie, 188, (workItemSlot12));
            if (audioMgr != 0) {
                Memory.writeFloat32(entityWeakRefAlt, (((workItemSlot12) << 6) + 232));
                Memory.writeFloat32(localData, ((((resolvedEntityAlt) * 76) + 222) + -10.0));
                computedMetricTenth = zombie.positionZ;
                zombie.updateModule(entityWeakRefAlt, ((((resolvedEntityAlt) * 76) + 222) + -10.0), (((workItemSlot12) << 6) + 232), (((resolvedEntityAlt) * 76) + 222));
            }
        }
        PropsResolver.getPlantFramework(zombie);
        Memory.writeInt32(zombie, 300, (audioMgrNext));
        Memory.writeInt32(zombie, 304, (audioMgrAlt));
        audioMgrAlt = Memory.readInt64(RailcartTutorialIntro.staticDescriptorPrimary);
        if (audioMgrAlt == 0) {
            Memory.allocate(144);
            Engine.executeHelperVariant685();
            audioMgrAlt = Memory.readInt64(workItemSlot12, 1912);
        }
        resolvedEntityAlt = WeakRef.resolve(options);
        let queryResultSlot12 = PlantChilibean.processChilibeanStepVariant26(audioMgrAlt, (resolvedEntityAlt + 8));
        let workItemSlot18 = ((queryResultSlot12 - 1) > (audioMgrNext)) ? (audioMgrNext) : (queryResultSlot12 - 1);
        Memory.writeInt32(zombie, 300, (((audioMgrNext) > 0) ? workItemSlot18 : 0));
        audioMgrNext = Memory.readInt64(workItemSlot12, 1912);
        resolvedEntityAlt = zombie.hasCustomAnimRig;
        if (audioMgrNext == 0) {
            Memory.allocate(144);
            Engine.executeHelperVariant685();
            audioMgrNext = Memory.readInt64(workItemSlot12, 1912);
        }
        audioMgrAlt = WeakRef.resolve(options);
        let queryResultSlot13 = PlantChilibean.processChilibeanStepVariant25(audioMgrNext, (resolvedEntityNext + 8));
        let workItemSlot19 = ((resolvedEntityAlt) > 0) ? (((resolvedEntityAlt) < queryResultSlot13) ? (resolvedEntityAlt) : queryResultSlot13) : 0;
        Memory.writeInt32(zombie, 304, workItemSlot19);
        PropsResolver.getPlantLevelPropertySheetsSubsystem(zombie);
        PlantChilibean.processChilibeanStepVariant20(zombie);
        PlantChilibean.processChilibeanStepVariant21(zombie, 0);
        PlantChilibean.processTieredExplosions(zombie);
        let queryResultSlot14 = engine.messageRouter.destroyAndFree(RailcartTutorialIntro.staticDescriptorSecondary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        audioMgr = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        resolvedEntityNext = engine.messageRouter;
        audioMgrNext = Memory.readInt64(queryResultSlot14);
        audioMgrAlt = Memory.readInt64(queryResultSlot14, 8);
        if (audioMgrNext != audioMgrAlt) {
            do {
                audioMgrNext.registerOrSerializeFields(zombie);
                audioMgrNext = audioMgrNext + 48;
            } while (audioMgrAlt != audioMgrNext);
            audioMgr = Memory.readInt32(resolvedEntityNext, 80);
        }
        Memory.writeInt32(resolvedEntityNext, 80, ((audioMgr) - 1));
        if (((audioMgr) - 1) == 0) {
            MessageRouter.flushDeferred(resolvedEntityNext);
        }
        (Memory.readInt64(zombie, 128)).handleVirtualGameObjectStep();
        let computedMetricSlot11 = (Memory.readInt64(zombie, 128)).handleVirtualStandardLevelIntroStepSixth(Memory.readInt32(zombie, 300), zombie.hasCustomAnimRig, Memory.readInt32(zombie, 308));
        let workItemSlot20 = (Memory.readFloat32(zombie, 168) > computedMetricSlot11) ? (Memory.readFloat32(zombie, 168)) : computedMetricSlot11;
        Memory.writeFloat32(zombie, 164, workItemSlot20);
        PlantChilibean.processChilibeanStepVariant22(zombie, 1, workItemSlot20, computedMetricSlot11);
        Engine.executeHelperVariant468(entityWeakRefAlt, entityWeakRefAux);
        resolvedEntityNext = WeakRef.resolve(entityWeakRefAux);
        let rtClass = EffectAnimRig_PlantFoodShine.getStaticClass();
        let queryResultSlot15 = Engine.executeHelperVariant289(resolvedEntityNext, rtClass);
        WeakRef.clear(entityWeakRefAux);
        resolvedEntityNext = queryResultSlot15;
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, (resolvedEntityNext + 8));
        WeakRef.copy(entityWeakRefAlt, entityWeakRefExtra);
        WeakRef.assign((zombie + 288), entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefExtra);
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        Engine.executeHelperVariant323(audioMgr, zombie);
        Plant.getAnimRig(zombie);
        PlantChilibean.processChilibeanStep();
        let queryResultSlot16 = Engine.executeHelperVariant86(zombie);
        resolvedEntityNext = queryResultSlot16;
        audioMgrNext = resolvedEntityAlt.speedModifier;
        if (audioMgrNext == 0) audioMgrNext = AudioSystem.getManager();
        Engine.executeHelperVariant725("Plant_Level_0%i", ((resolvedEntityNext) + 1), entityWeakRefAlt);
        Plant.getAnimRig(zombie);
        let queryResultSlot17 = PlantBrambleBush.processBrambleBushStep();
        Engine.executeHelperVariant324(audioMgrNext, "Plant_Level", (((entityWeakRefAlt & 1) == 0) ? (entityWeakRefAlt | 1) : localDataNext), queryResultSlot17);
        resolvedEntityNext = (resolvedEntityNext) + 1;
        audioMgrAlt = resolvedEntityAlt.speedModifier;
        if (audioMgrAlt == 0) audioMgrAlt = AudioSystem.getManager();
        Engine.executeHelperVariant725("Plant_Level_0%i", (resolvedEntityNext), entityWeakRefAlt);
        Engine.executeHelperVariant324(audioMgrAlt, "Plant_Level", (((entityWeakRefAlt & 1) == 0) ? (entityWeakRefAlt | 1) : localDataNext), zombie);
        let board = Board.getCurrent();
        let rtClassNext = LastStandMinigameModule.getStaticClass();
        let queryResultSlot18 = Engine.executeHelperVariant334(Memory.readInt64(board, 992), rtClassNext);
        if (queryResultSlot18 != 0) {
            queryResult = PlantChilibean.processChilibeanStepSixth();
            if ((queryResult & 1) == 0) {
                if (((workItemSlot11) & 1) != 0) {
                    (Memory.readInt64(zombie, 128)).canStealResource(1);
                }
                queryResultNext = (Memory.readInt64(zombie, 128)).initializeRtClass();
                return queryResultNext;
            }
        }
        resolvedEntityNext = Memory.readInt64(RailcartTutorialIntro.staticDescriptorTertiary);
        if (resolvedEntityNext == 0) {
            Memory.allocate(72);
            Engine.executeHelperVariant482();
            resolvedEntityNext = Memory.readInt64(audioMgrNext, 80);
        }
        let queryResultSlot19 = Engine.executeHelperVariant513();
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, resolvedEntity);
        let queryResultSlot20 = Engine.executeHelperVariant514(queryResultSlot19, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        audioMgrNext = queryResultSlot20;
        shouldJumpStep22 = false;
        stepGuardSecond: {
            shouldJumpStep14 = false;
            if ((timeMgr) != 0) {
                audioMgrAlt = WeakRef.resolve(resolvedEntity);
                queryResultAlt = PlantChilibean.processChilibeanStepVariant15(audioMgrAlt);
                if ((queryResultAlt & 1) != 0) {
                    shouldJumpStep14 = true;
                }
            }
            enterBranchStep16 = Boolean(shouldJumpStep14);
            if (!enterBranchStep16) {
                shouldJumpEighth = false;
                shouldJumpStep11 = false;
            }
            enterBranchStep17 = false;
            shouldJumpStep21 = false;
            while (true) {
                shouldJumpStep20 = false;
                if (enterBranchStep17 || (enterBranchStep16 || ((resolvedEntityNext.velocityZ) != 0))) {
                    enterBranchStep18 = Boolean(enterBranchStep17);
                    shouldJumpStep19 = false;
                    if (!enterBranchStep18) {
                        if (enterBranchStep16) {
                            shouldJumpStep19 = true;
                        }
                        if (!shouldJumpStep19) {
                            resolvedEntity = WeakRef.resolve(resolvedEntity);
                            queryResultAux = PlantChilibean.processChilibeanStepVariant15(resolvedEntity);
                            shouldJumpSeventh = false;
                            shouldJumpStep10 = false;
                        }
                    }
                    if (shouldJumpStep19) {
                        shouldJumpStep20 = true;
                    }
                    if (!shouldJumpStep20) {
                        if (enterBranchStep18 || ((queryResultAux & 1) != 0)) {
                            enterBranchStep17 = false;
                            PlantChilibean.processChilibeanStepVariant18(resolvedEntityNext, (audioMgrNext));
                            queryResultSlot21 = PlantChilibean.processChilibeanStepVariant18(resolvedEntityNext, (audioMgrNext));
                            resolvedEntity = queryResultSlot21;
                            if ((timeMgr) == 0) {
                                shouldJumpStep10 = true;
                            }
                            if (!shouldJumpStep10) {
                                workItem = timeMgr;
                                timeMgr = (timeMgr) == 5;
                                audioMgrAlt = ((workItem) == 4) | ((workItemSlot21 & 4) != 0);
                                shouldJumpSeventh = true;
                            }
                        }
                        if (shouldJumpStep10) {
                            shouldJumpStep11 = true;
                        }
                        if (!shouldJumpStep11) {
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                        }
                    }
                }
                if (shouldJumpStep20) {
                    shouldJumpStep21 = true;
                    break;
                }
                skipSectionStep12 = Boolean(shouldJumpStep11);
                if (!skipSectionStep12) {
                    skipSectionStep9 = Boolean(shouldJumpEighth);
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        Board.getCurrent();
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        queryResultExtra = PlantChilibean.processChilibeanStepVariant11();
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        audioMgrAlt = queryResultExtra;
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        shouldJumpSecond = false;
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        shouldJumpFifth = false;
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        stepGuard: {
                            shouldJumpFirst = false;
                            shouldJumpFourth = false;
                            if (audioMgrAlt != 0) {
                                computedMetricTenth = 0;
                                localDataNext = 0;
                                entityWeakRefAlt = 0;
                                result = audioMgrAlt.velocityX - audioMgrAlt.prevPositionX;
                                if (result == 0) break stepGuard;
                                resolvedEntityAlt = result >> 3;
                                if ((resolvedEntityAlt >> 61) != 0) break stepGuardSecond;
                                allocatedBuffer = Memory.allocate(result);
                                localDataNext = allocatedBuffer + (resolvedEntityAlt << 3);
                                workItemSeventh = audioMgrAlt.prevPositionX;
                                resolvedEntity = allocatedBuffer;
                                audioMgrAlt = audioMgrAlt.velocityX - audioMgrAlt.prevPositionX;
                                if ((audioMgrAlt.velocityX - workItemSeventh) <= 0) {
                                    Memory.release(resolvedEntity);
                                    break stepGuard;
                                }
                                Memory.copy(resolvedEntity, workItemSeventh, audioMgrAlt);
                                computedMetricTenth = resolvedEntity + audioMgrAlt;
                                if (audioMgrAlt == 0) {
                                    Memory.release(resolvedEntity);
                                    break stepGuard;
                                }
                                audioMgr = audioMgrAlt >> 3;
                                workItemEighth = ((audioMgrAlt - 8) >> 3) + 1;
                                if (workItemEighth > 8) {
                                    shouldJumpFourth = true;
                                }
                                if (!shouldJumpFourth) {
                                    workItemEighth = resolvedEntity;
                                    audioMgrAlt = 0;
                                    shouldJumpFirst = true;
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
                                    entityWeakRefAlt = 0;
                                    computedMetricTenth = 0;
                                    localDataNext = 0;
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        skipSectionSixth = Boolean(shouldJumpFifth);
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            skipSectionThird = Boolean(shouldJumpSecond);
                        }
                    }
                }
                shouldJumpStep15 = false;
                repeatStep13: while (true) {
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    queryResultFifth = RandomGenerator.getGlobal();
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    computedMetric = (((Memory.readInt64(queryResultFifth, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    computedMetricNext = Memory.readInt64(queryResultFifth + (((Memory.readInt64(queryResultFifth, 4992) + 1) - ((computedMetric >> 1) * 624)) << 3));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    computedMetricAlt = (((Memory.readInt64(queryResultFifth, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    computedMetricAux = Memory.readInt64(queryResultFifth + (((Memory.readInt64(queryResultFifth, 4992) + 397) - ((computedMetricAlt >> 1) * 624)) << 3));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    workItemNext = (computedMetricNext & 2147483646) | (Memory.readInt64(queryResultFifth + (Memory.readInt64(queryResultFifth, 4992) << 3)) & 18446744071562067968);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    Memory.writeInt64(queryResultFifth + (Memory.readInt64(queryResultFifth, 4992) << 3), ((((-(computedMetricNext & 1)) & 2567483615) ^ computedMetricAux) ^ (workItemNext >> 1)));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    Memory.writeInt64(queryResultFifth, 4992, ((Memory.readInt64(queryResultFifth, 4992) + 1) - ((computedMetric >> 1) * 624)));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    WeakRef.initEmpty(entityWeakRef);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    WeakRef.copyAssign(entityWeakRef, (zombie + 312));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    queryResultSixth = ObjectIdManager.getInstance();
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    ObjectIdManager.lookupHandle(queryResultSixth, entityWeakRef, entityWeakRefAlt);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    isMatch = WeakRef.isNull(entityWeakRefAlt);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    timeMgr = queryResultSixth;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    resolvedEntity = Memory.readInt64(queryResultFifth + (Memory.readInt64(queryResultFifth, 4992) << 3));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    stepGuardThird: {
                                        if ((isMatch & 1) == 0) {
                                            queryResultSeventh = WeakRef.getTableId(entityWeakRefAlt);
                                            queryResultSlot22 = ObjectIdManager.getTable(timeMgr, queryResultSeventh);
                                            result = queryResultSlot22;
                                            if (result != 0) {
                                                queryResultSlot23 = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                                                timeMgr = queryResultSlot23;
                                                break stepGuardThird;
                                            }
                                        }
                                        timeMgr = 0;
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    workItemAlt = (2636928640 & ((((resolvedEntity >> 11) & 4294967295) ^ resolvedEntity) << 7)) ^ (((resolvedEntity >> 11) & 4294967295) ^ resolvedEntity);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    computedMetricExtra = ((4022730752 & (workItemAlt << 15)) ^ workItemAlt) ^ (((4022730752 & (workItemAlt << 15)) ^ workItemAlt) >> 18);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    WeakRef.clear(entityWeakRefAlt, (computedMetricExtra * 2.3283064e-10), 0.0);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    WeakRef.clear(entityWeakRef);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    if (((computedMetricExtra * 2.3283064e-10) + 0.0) <= Memory.readFloat32(timeMgr, 444)) {
                                        timeMgr = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                                        if (timeMgr != 0) {
                                            queryResultEighth = PlantChilibean.processChilibeanStepVariant12(timeMgr);
                                            if ((queryResultEighth & 1) == 0) {
                                                queryResultNinth = PlantChilibean.processChilibeanStepVariant13(timeMgr);
                                                if ((queryResultNinth & 1) == 0) {
                                                    if ((Memory.readInt32(timeMgr, 224)) == 5) {
                                                        (Memory.readInt64(zombie, 128)).getPlacementPriority();
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    if (((workItemSlot11) & 1) != 0) {
                                        (Memory.readInt64(zombie, 128)).canStealResource(1);
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    queryResultNext = (Memory.readInt64(zombie, 128)).initializeRtClass();
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    result = queryResultNext;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    return result;
                                }
                            }
                        }
                    }
                    skipSectionStep12 = false;
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                queryResultSlot24 = PlantChilibean.processZenGarden(resolvedEntityNext, (audioMgrNext), 4);
                            }
                        }
                    }
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                workItemAux = (((workItemSlot21 & 4) != 0) | queryResultSlot24) | ((resolvedEntityNext.velocityZ) != 0);
                            }
                        }
                    }
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                queryResultSlot25 = PlantChilibean.processZenGarden(resolvedEntityNext, (audioMgrNext), 5);
                            }
                        }
                    }
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                timeMgr = queryResultSlot25;
                            }
                        }
                    }
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                audioMgrAlt = workItemAux;
                            }
                        }
                    }
                    skipSectionStep9 = false;
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            resolvedEntity = (resolvedEntity) == 5;
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            resolvedEntityNext = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            if (resolvedEntityNext != 0) {
                                queryResultTenth = PlantChilibean.processChilibeanStepVariant12(resolvedEntityNext);
                                if ((queryResultTenth & 1) == 0) {
                                    queryResultSlot11 = PlantChilibean.processChilibeanStepVariant13(resolvedEntityNext);
                                    if ((queryResultSlot11 & 1) == 0) {
                                        timeMgr = (resolvedEntity) | (timeMgr);
                                        if (((audioMgrAlt) & 1) != 0) {
                                            (Memory.readInt64(zombie, 128)).getPlacementPriority();
                                        }
                                        if (((timeMgr) & 1) != 0) {
                                            resolvedEntity = Memory.readInt64(zombie, 432);
                                            if ((Memory.readUint8(Memory.readInt64(zombie, 408))) != 0) {
                                                if (Memory.readFloat32(resolvedEntity, 4) >= Number.MAX_VALUE) {
                                                    if (((workItemSlot11) & 1) != 0) {
                                                        (Memory.readInt64(zombie, 128)).canStealResource(1);
                                                    }
                                                    queryResultNext = (Memory.readInt64(zombie, 128)).initializeRtClass();
                                                    return queryResultNext;
                                                }
                                            }
                                            timeMgr = TimeManager.getInstance();
                                            Memory.writeInt32(resolvedEntity, (BitUtils.toInt32Bits(timeMgr.curTime)));
                                            Memory.writeInt32(resolvedEntity, 4, Number.MAX_VALUE);
                                            Memory.writeUint8(Memory.readInt64(zombie, 480), 1);
                                            Memory.writeUint8(Memory.readInt64(zombie, 408), 1);
                                            Engine.executeHelperVariant578(zombie);
                                            zombie.setupCustomArmor(0);
                                            if (((workItemSlot11) & 1) != 0) {
                                                (Memory.readInt64(zombie, 128)).canStealResource(1);
                                                queryResultNext = (Memory.readInt64(zombie, 128)).initializeRtClass();
                                                return queryResultNext;
                                            }
                                            queryResultNext = (Memory.readInt64(zombie, 128)).initializeRtClass();
                                            return queryResultNext;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            if (((workItemSlot11) & 1) != 0) {
                                (Memory.readInt64(zombie, 128)).canStealResource(1);
                            }
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            queryResultNext = (Memory.readInt64(zombie, 128)).initializeRtClass();
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            result = queryResultNext;
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            return result;
                        }
                    }
                    skipSectionSixth = false;
                    if (!skipSectionThird) {
                        workItemExtra = workItemEighth;
                    }
                    if (!skipSectionThird) {
                        workItemEighth = resolvedEntity + ((workItemEighth - (((workItemEighth & 7) == 0) ? 8 : (workItemEighth & 7))) << 3);
                    }
                    if (!skipSectionThird) {
                        workItemNinth = resolvedEntity + 32;
                    }
                    if (!skipSectionThird) {
                        workItemTenth = workItemExtra - (((workItemExtra & 7) == 0) ? 8 : (workItemExtra & 7));
                    }
                    if (!skipSectionThird) {
                        computedMetricSeventh = simd_splat_gpr(audioMgrNext);
                    }
                    if (!skipSectionThird) {
                        computedMetricFifth = 0.0;
                    }
                    if (!skipSectionThird) {
                        computedMetricSixth = 0.0;
                    }
                    if (!skipSectionThird) {
                        do {
                            elapsedDurationNext = simd_cmeq_4s(simd_ld2_vec(workItemNinth, 0), computedMetricSeventh);
                            computedMetricNinth = simd_cmeq_4s(simd_ld2_vec((workItemNinth - 32), 0), computedMetricSeventh);
                            elapsedDurationNext = simd_xtn_4h(elapsedDurationNext);
                            computedMetricNinth = simd_xtn_4h(computedMetricNinth);
                            computedMetricEighth = simd_orr_8b(computedMetricEighth, elapsedDurationNext);
                            elapsedDuration = simd_orr_8b(elapsedDuration, computedMetricNinth);
                            workItemNinth = workItemNinth + 64;
                            workItemTenth = workItemTenth - 8;
                        } while (workItemTenth != 0);
                    }
                    if (!skipSectionThird) {
                        computedMetricSeventh = simd_orr_8b(computedMetricEighth, elapsedDuration);
                    }
                    if (!skipSectionThird) {
                        elapsedDuration = simd_ext_8b(computedMetricSeventh, computedMetricSeventh, 4);
                    }
                    if (!skipSectionThird) {
                        computedMetricSeventh = simd_orr_8b(computedMetricSeventh, elapsedDuration);
                    }
                    if (!skipSectionThird) {
                        workItemFifth = computedMetricSeventh;
                    }
                    if (!skipSectionThird) {
                        computedMetricSeventh = simd_orr_8b(computedMetricSeventh, simd_splat(simd_lane_elem(computedMetricSeventh, 6)));
                    }
                    if (!skipSectionThird) {
                        audioMgrAlt = simd_lane_u16(computedMetricSeventh, 0);
                    }
                    skipSectionThird = false;
                    audioMgr = resolvedEntity + (audioMgr << 3);
                    do {
                        workItemSixth = workItemEighth;
                        workItemEighth = workItemEighth + 8;
                        audioMgrAlt = (audioMgrAlt) | ((Memory.readInt32(workItemSixth)) == (audioMgrNext));
                    } while (audioMgr != workItemEighth);
                    Memory.release(resolvedEntity);
                    if (((audioMgrAlt) & 1) != 0) {
                        shouldJumpStep15 = true;
                        break;
                    }
                    continue repeatStep13;
                    break;
                }
                if (shouldJumpStep15) {
                    enterBranchStep17 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep21) {
                shouldJumpStep22 = true;
            }
        }
        RuntimeError.throwLengthError(entityWeakRefAlt);
    }

    static processRailcartTutorialIntroStepSixth() {
        return 51;
    }

    static processChilibeanStepVariant24(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(zombie + 312);
        resolvedEntity = (Memory.readUint8(resolvedEntity, 440)) == 0;
        return resolvedEntity;
    }

    static getStaticClassVariant3() {
        if (!AnimationMgr._cachedRtClass) {
            AnimationMgr._cachedRtClass = RtClass.create("AnimationMgr", StandardLevelIntro.getStaticClass());
            AnimationMgr.registerReflection();
        }
        return AnimationMgr._cachedRtClass;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("AnimationMgr", 72);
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
