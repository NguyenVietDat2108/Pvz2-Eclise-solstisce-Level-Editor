/**
 * ZombossBattleIntro extends StandardLevelIntro
 * Hierarchy: ZombossBattleIntro -> StandardLevelIntro -> IntroModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class ZombossBattleIntro extends StandardLevelIntro {
    constructor() {
        super();
        this.isStateFlagActive = false;
        this.isStateFlagActiveSecondary = false;
        this.cachedHandle = null;
        this.effectTimer = 0.0;
    }

    getRtClass() {
        if (!ZombossBattleIntro._cachedRtClass) {
            ZombossBattleIntro._cachedRtClass = RtClass.create("ZombossBattleIntro", StandardLevelIntro.getStaticClass());
            ZombossBattleIntro.registerReflection();
        }
        return ZombossBattleIntro._cachedRtClass;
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
        let result = 0, workItem = 0, computedMetric = 0, computedMetricNext = 0;
        let localData = 0, computedMetricAlt = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        super.handleVirtualGameObjectStep();
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataNext, simd_insert_u64(0.0, 0, ZombossBattleIntro.staticDescriptorPrimary));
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
            Memory.writeInt64(workItem, 40, localDataAlt);
            Memory.writeInt64(result, 488, (Memory.readInt64(result, 488) + 48));
        } else {
            Engine.executeHelperVariant45((result + 480), computedMetricAlt);
        }
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, ZombossBattleIntro.staticDescriptorSecondary));
        localDataAux = computedMetricNext + 16;
        let queryResultNext = MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot131, localDataAux);
        return queryResultNext;
    }

    drawModuleForeground() {
        let queryResult = super.drawModuleForeground();
        this.effectTimer = simd_splat_gpr(Number.MAX_VALUE);
        return queryResult;
    }

    onFlagWaveTriggered(target, context, options) {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        let rtClass = ZombossBattleIntro.getStaticClass();
        let queryResult = Board.createBoardEffect(rtClass, 65, 1);
        WeakRef.copy(entityWeakRefAlt, entityWeakRefNext);
        ZombossBattleIntro.processBananaTutorialModuleStep(queryResult, entityWeakRefAlt, "showZomboss");
        WeakRef.clear(entityWeakRefAlt);
        ZombossBattleIntro.processMarigoldStepSecondary(target, queryResult, context, Memory.readFloat32(context));
        WeakRef.clear(entityWeakRefNext);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        this.isStateFlagActiveSecondary = Memory.readBlock128(options + 20);
        this.isStateFlagActive = Memory.readBlock128(options + 8);
        this.cachedHandle = options.gridCol;
        return queryResultNext;
    }

    handleVirtualStandardLevelIntroStepSixth() {
        let result = 0;
        (Memory.readInt64((Memory.readInt64(engine.app)) + 2472)).getCombinedHealthAndArmor((-(Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1132))), 0);
        let queryResult = this.configureStageEnvironment();
        result = queryResult;
        if ((result & 1) != 0) {
            return result;
        }
        let queryResultNext = Engine.executeHelperVariant64(this);
        if ((Memory.readUint8(queryResultNext, 160)) != 0) {
        } else {
        }
        return ZombossBattleIntro.processLastStandMinigameModuleStepVariant15();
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
                                queryResultSeventh = ZombossBattleIntro.processLevelOfTheDayIntroStepFifth(result, workItemSixth);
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

    static processLastStandMinigameModuleStepVariant15(zombie, target) {
        let queryResultNext = 0, computedMetricNext = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0;
        let queryResult = ZombossBattleIntro.processBananaTutorialModuleStepFifth(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), computedMetric);
        result = queryResult;
        workItem = localData;
        workItemNext = target;
        if ((workItem & 1) == 0) {
            if ((workItem >> 1) == 0) {
                queryResultNext = ZombossBattleIntro.playUiStarObjectiveChallengeSound(zombie, (workItemNext));
                return queryResultNext;
            }
            computedMetricNext = zombie.handleVirtualStandardLevelIntroStepFourth(workItemNext);
            return computedMetricNext;
        }
        Memory.release(result);
        if (workItemAlt != 0) {
            computedMetricNext = zombie.handleVirtualStandardLevelIntroStepFourth(workItemNext);
            return computedMetricNext;
        }
        queryResultNext = ZombossBattleIntro.playUiStarObjectiveChallengeSound(zombie, (workItemNext));
        return queryResultNext;
    }

    static playUiStarObjectiveChallengeSound(zombie, target) {
        let queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, skipSectionStep11 = false, shouldJumpStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, healthThreshold = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, computedMetricNext = 0, localDataSixth = 0;
        let queryResultSixth = ZombossBattleIntro.processCowboyMinigameModuleStepVariant13(zombie);
        workItemNext = target;
        workItemExtra = engine.app;
        workItemFifth = Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 772);
        shouldJumpSecond = false;
        shouldJumpSixth = false;
        shouldJumpStep10 = false;
        stepGuard: {
            shouldJumpStep13 = false;
            if ((queryResultSixth & 1) == 0) {
                queryResult = ZombossBattleIntro.processLevelOfTheDayIntroStepSecondary();
                if ((queryResult & 1) == 0) {
                    shouldJumpStep13 = true;
                }
            }
            enterBranchStep14 = Boolean(shouldJumpStep13);
            if (!enterBranchStep14) {
                ZombossBattleIntro.processLevelOfTheDayIntroStepVariant23();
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
                            ZombossBattleIntro.processLevelOfTheDayIntroStepVariant16(Memory.readInt64(workItem, 952));
                            localData = 0;
                            ZombossBattleIntro.processLevelOfTheDayIntroStepFourth(localData, computedMetric);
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
                                    ZombossBattleIntro.processLevelOfTheDayIntroStepFifth(localDataNext, Memory.readInt64(workItemAux), Memory.readInt64(workItemAux, 8));
                                    ZombossBattleIntro.processLevelOfTheDayIntroStepTertiary((localDataNext + 24), (workItemAux + 24));
                                    ZombossBattleIntro.processLevelOfTheDayIntroStepSeventh((localDataNext + 48), workItemAux.prevPositionX, workItemAux.velocityX, localDataNext);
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
                                        ZombossBattleIntro.processLevelOfTheDayIntroStepVariant17();
                                    }
                                    queryResultNext = Engine.executeHelperVariant64(zombie);
                                    if ((Memory.readInt32(queryResultNext, 152)) != 0) {
                                        queryResultAlt = ZombossBattleIntro.processLevelOfTheDayIntroStepSixth(zombie);
                                        result = queryResultAlt;
                                    } else {
                                        healthThreshold = zombie.handleVirtualStandardLevelIntroStepFifth(zombie.maxBaseHealth);
                                        result = healthThreshold;
                                    }
                                    return result;
                                }
                                queryResultAux = ZombossBattleIntro.processLevelOfTheDayIntroStepEighth(Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472));
                                queryResultExtra = ZombossBattleIntro.processLevelOfTheDayIntroStepVariant23();
                                Memory.writeInt32(zombie, 72, (workItemNext));
                                workItemAlt = queryResultExtra;
                                workItemAux = queryResultAux;
                                if ((workItemAux & 1) != 0) {
                                    shouldJumpStep22 = true;
                                }
                                if (!shouldJumpStep22) {
                                    queryResultFifth = ZombossBattleIntro.processLevelOfTheDayIntroStepVariant9(Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472));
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
                    queryResultSeventh = ZombossBattleIntro.processLevelOfTheDayIntroStepVariant20(workItemNext, localData, 0);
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
                            ZombossBattleIntro.processGrassTransition(workItemNext, 1);
                            ZombossBattleIntro.processLevelOfTheDayIntroStepVariant18(workItemNext, 1);
                        }
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeBlock128(localDataSixth, simd_insert_u64(0.0, 0, ZombossBattleIntro.staticDescriptorPrimary));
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
                        ZombossBattleIntro.processLevelOfTheDayIntroStepVariant21(workItemNext, computedMetricNext);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        ZombossBattleIntro.processLevelOfTheDayIntroStepVariant22(workItemNext);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        ZombossBattleIntro.processLevelOfTheDayIntroStep(computedMetric);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        queryResultNinth = ZombossBattleIntro.processLevelOfTheDayIntroStep(localData);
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
                    ZombossBattleIntro.processLevelOfTheDayIntroStepTertiary((localDataNext + 24), (localDataNext + 24), localDataNext);
                }
            }
            skipSectionSeventh = false;
            if (!skipSectionThird) {
                ZombossBattleIntro.processLevelOfTheDayIntroStepTertiary((localDataNext + 72), (workItemAux + 72), localDataNext);
            }
            skipSectionThird = false;
            queryResultTenth = ZombossBattleIntro.processLevelOfTheDayIntroStepVariant19(workItemNext, localDataNext, workItemAlt, 0);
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

    static processLevelOfTheDayIntroStepEighth() {
        let board = Board.getCurrent();
        let rtClass = JoustGameModule.getStaticClass();
        let queryResult = Engine.executeHelperVariant334(Memory.readInt64(board, 992), rtClass);
        return queryResult != 0;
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

    static processCowboyMinigameModuleStepVariant13() {
        return 0;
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

    static processLevelOfTheDayIntroStepVariant18(zombie, target) {
        Memory.writeUint8(zombie, 300, (target & 1));
        return;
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
                            Engine.executeHelperVariant27((localDataSeventh + 56), ZombossBattleIntro.staticDescriptorPrimary, 0);
                        }
                    }
                }
            }
            if (!skipSectionStep12) {
                if (!skipSectionStep10) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            Engine.executeHelperVariant27((localDataSeventh + 80), ZombossBattleIntro.staticDescriptorPrimary, 0);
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
                                    ZombossBattleIntro.processLevelOfTheDayIntroStepFifth();
                                }
                                ZombossBattleIntro.processLevelOfTheDayIntroStepTertiary((workItemNext + 240), (target + 24));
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
                                    ZombossBattleIntro.processLevelOfTheDayIntroStepFifth();
                                }
                                ZombossBattleIntro.processLevelOfTheDayIntroStepTertiary((workItem + 288), (context + 24));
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
                    Engine.executeHelperVariant27((localDataSeventh + 32), ZombossBattleIntro.staticDescriptorPrimary, 0, localDataSeventh);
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
        let queryResult = ZombossBattleIntro.processLevelOfTheDayIntroStepVariant19(zombie, target, computedMetric, context);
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

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombossBattleIntro.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombossBattleIntro.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombossBattleIntro.staticDescriptorSecondary);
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
            ZombossBattleIntro.registerReflection();
            result = Memory.readInt64(ZombossBattleIntro.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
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

    static processMarigoldStepTertiary(zombie, target) {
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

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossBattleIntro", 160);
        }
    }

}
