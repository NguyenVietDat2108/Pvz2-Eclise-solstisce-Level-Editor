/**
 * LevelOfTheDayIntro extends StandardLevelIntro
 * Hierarchy: LevelOfTheDayIntro -> StandardLevelIntro -> IntroModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class LevelOfTheDayIntro extends StandardLevelIntro {
    constructor() {
        super();
    }

    getRtClass() {
        if (!LevelOfTheDayIntro._cachedRtClass) {
            LevelOfTheDayIntro._cachedRtClass = RtClass.create("LevelOfTheDayIntro", StandardLevelIntro.getStaticClass());
            LevelOfTheDayIntro.registerReflection();
        }
        return LevelOfTheDayIntro._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = StandardLevelIntro.ClassDescriptor;
        WeakRef.clear(this.bouncingArrowEffect);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    configureStageEnvironment() {
        return 1;
    }

    handleVirtualLoDNarratives() {
        let computedMetricNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, computedMetricAlt = 0, computedMetricAux = 0;
        let result = 0, healthThreshold = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0, localData = 0;
        super.handleVirtualStandardLevelIntroStepSixth();
        let queryResult = Engine.executeHelperVariant143();
        let queryResultNext = Engine.executeHelperVariant144(queryResult, "LoDNarratives");
        workItem = queryResultNext;
        if (((workItem) & 1) != 0) {
            result = Memory.readInt64(LevelOfTheDayIntro.staticDescriptorPrimary);
            if (result == 0) {
                Memory.allocate(232);
                Engine.executeHelperVariant309();
                result = Memory.readInt64(workItemNext, 4008);
            }
            computedMetricNext = result.destroyAndFree();
            computedMetricAlt = "nar_lod_intro";
            queryResultAlt = Engine.executeHelperVariant565(computedMetricNext, computedMetricAux);
            workItem = queryResultAlt;
            queryResultAux = LevelOfTheDayIntro.processLevelOfTheDayIntroStepVariant11();
            result = queryResultAux;
            healthThreshold = Memory.readUint8(queryResultAux, 64);
            if (((result.velocityZ) & 1) == 0) {
                healthThreshold = healthThreshold >> 1;
            } else {
                healthThreshold = result.maxBaseHealth;
            }
            if ((((workItem) | (healthThreshold == 0)) & 1) == 0) {
                queryResultExtra = LevelOfTheDayIntro.processLevelOfTheDayIntroStepVariant10();
                queryResultFifth = LevelOfTheDayIntro.processLevelOfTheDayIntroStepVariant11();
                Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, LevelOfTheDayIntro.staticDescriptorSecondary));
                computedMetric = Sexy_Delegate0.ClassDescriptor;
                queryResultSixth = Engine.executeHelperVariant531(queryResultExtra, (queryResultFifth + 64), computedMetric);
                return queryResultSixth;
            }
        }
        let queryResultSeventh = this.processLastStandMinigameModuleStepVariant15(0);
        return queryResultSeventh;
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
                                queryResultSeventh = LevelOfTheDayIntro.processLevelOfTheDayIntroStepFifth(result, workItemSixth);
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
        let queryResult = LevelOfTheDayIntro.processBananaTutorialModuleStepFifth(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), computedMetric);
        result = queryResult;
        workItem = localData;
        workItemNext = target;
        if ((workItem & 1) == 0) {
            if ((workItem >> 1) == 0) {
                queryResultNext = LevelOfTheDayIntro.playUiStarObjectiveChallengeSound(zombie, (workItemNext));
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
        queryResultNext = LevelOfTheDayIntro.playUiStarObjectiveChallengeSound(zombie, (workItemNext));
        return queryResultNext;
    }

    static playUiStarObjectiveChallengeSound(zombie, target) {
        let queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, skipSectionStep11 = false, shouldJumpStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, healthThreshold = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, computedMetricNext = 0, localDataSixth = 0;
        let queryResultSixth = LevelOfTheDayIntro.processCowboyMinigameModuleStepVariant13(zombie);
        workItemNext = target;
        workItemExtra = engine.app;
        workItemFifth = Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 772);
        shouldJumpSecond = false;
        shouldJumpSixth = false;
        shouldJumpStep10 = false;
        stepGuard: {
            shouldJumpStep13 = false;
            if ((queryResultSixth & 1) == 0) {
                queryResult = LevelOfTheDayIntro.processLevelOfTheDayIntroStepSecondary();
                if ((queryResult & 1) == 0) {
                    shouldJumpStep13 = true;
                }
            }
            enterBranchStep14 = Boolean(shouldJumpStep13);
            if (!enterBranchStep14) {
                LevelOfTheDayIntro.processLevelOfTheDayIntroStepVariant23();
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
                            LevelOfTheDayIntro.processLevelOfTheDayIntroStepVariant16(Memory.readInt64(workItem, 952));
                            localData = 0;
                            LevelOfTheDayIntro.processLevelOfTheDayIntroStepFourth(localData, computedMetric);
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
                                    LevelOfTheDayIntro.processLevelOfTheDayIntroStepFifth(localDataNext, Memory.readInt64(workItemAux), Memory.readInt64(workItemAux, 8));
                                    LevelOfTheDayIntro.processLevelOfTheDayIntroStepTertiary((localDataNext + 24), (workItemAux + 24));
                                    LevelOfTheDayIntro.processLevelOfTheDayIntroStepSeventh((localDataNext + 48), workItemAux.prevPositionX, workItemAux.velocityX, localDataNext);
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
                                        LevelOfTheDayIntro.processLevelOfTheDayIntroStepVariant17();
                                    }
                                    queryResultNext = Engine.executeHelperVariant64(zombie);
                                    if ((Memory.readInt32(queryResultNext, 152)) != 0) {
                                        queryResultAlt = LevelOfTheDayIntro.processLevelOfTheDayIntroStepSixth(zombie);
                                        result = queryResultAlt;
                                    } else {
                                        healthThreshold = zombie.handleVirtualStandardLevelIntroStepFifth(zombie.maxBaseHealth);
                                        result = healthThreshold;
                                    }
                                    return result;
                                }
                                queryResultAux = LevelOfTheDayIntro.processLevelOfTheDayIntroStepEighth(Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472));
                                queryResultExtra = LevelOfTheDayIntro.processLevelOfTheDayIntroStepVariant23();
                                Memory.writeInt32(zombie, 72, (workItemNext));
                                workItemAlt = queryResultExtra;
                                workItemAux = queryResultAux;
                                if ((workItemAux & 1) != 0) {
                                    shouldJumpStep22 = true;
                                }
                                if (!shouldJumpStep22) {
                                    queryResultFifth = LevelOfTheDayIntro.processLevelOfTheDayIntroStepVariant9(Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472));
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
                    queryResultSeventh = LevelOfTheDayIntro.processLevelOfTheDayIntroStepVariant20(workItemNext, localData, 0);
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
                            LevelOfTheDayIntro.processGrassTransition(workItemNext, 1);
                            LevelOfTheDayIntro.processLevelOfTheDayIntroStepVariant18(workItemNext, 1);
                        }
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeBlock128(localDataSixth, simd_insert_u64(0.0, 0, LevelOfTheDayIntro.staticDescriptorPrimary));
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
                        LevelOfTheDayIntro.processLevelOfTheDayIntroStepVariant21(workItemNext, computedMetricNext);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        LevelOfTheDayIntro.processLevelOfTheDayIntroStepVariant22(workItemNext);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        LevelOfTheDayIntro.processLevelOfTheDayIntroStep(computedMetric);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        queryResultNinth = LevelOfTheDayIntro.processLevelOfTheDayIntroStep(localData);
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
                    LevelOfTheDayIntro.processLevelOfTheDayIntroStepTertiary((localDataNext + 24), (localDataNext + 24), localDataNext);
                }
            }
            skipSectionSeventh = false;
            if (!skipSectionThird) {
                LevelOfTheDayIntro.processLevelOfTheDayIntroStepTertiary((localDataNext + 72), (workItemAux + 72), localDataNext);
            }
            skipSectionThird = false;
            queryResultTenth = LevelOfTheDayIntro.processLevelOfTheDayIntroStepVariant19(workItemNext, localDataNext, workItemAlt, 0);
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

    static processLevelOfTheDayIntroStepVariant10() {
        return Memory.readInt64((Memory.readInt64(engine.app)) + 2800);
    }

    static processCowboyMinigameModuleStepVariant13() {
        return 0;
    }

    static processLevelOfTheDayIntroStepVariant11() {
        let allocatedBuffer = 0;
        let entityWeakRef = {};
        let resolvedEntity = 0, workItem = 0;
        let localData = 0, entityWeakRefNext = 0, localDataNext = 0;
        resolvedEntity = Memory.readInt64(LevelOfTheDayIntro.staticDescriptorPrimary);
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
        let queryResultNext = Engine.executeHelperVariant730(queryResult, "L");
        localDataNext = queryResultNext;
        let queryResultAlt = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAlt, queryResultNext);
        let queryResultAux = WeakRef.fromObject();
        let queryResultExtra = WeakRef.equals(queryResultAux, queryResultNext);
        localData = queryResultExtra;
        Engine.executeHelperVariant525(resolvedEntity, 98, localDataNext, entityWeakRefNext);
        let queryResultFifth = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultFifth, localDataNext);
        localData = LevelOfTheDayIntro.staticDescriptorSecondary;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        return resolvedEntity;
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

    static processNarPirateWorldmap(zombie) {
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, allocatedBufferAux = 0, allocatedBufferExtra = 0, allocatedBufferFifth = 0, allocatedBufferSixth = 0, allocatedBufferSeventh = 0, allocatedBufferEighth = 0, allocatedBufferNinth = 0;
        let allocatedBufferTenth = 0, allocatedBufferSlot11 = 0, allocatedBufferSlot12 = 0, allocatedBufferSlot13 = 0, allocatedBufferSlot14 = 0, allocatedBufferSlot15 = 0, allocatedBufferSlot16 = 0, allocatedBufferSlot17 = 0, allocatedBufferSlot18 = 0, allocatedBufferSlot19 = 0;
        let allocatedBufferSlot20 = 0, allocatedBufferSlot21 = 0, allocatedBufferSlot22 = 0, allocatedBufferSlot23 = 0, allocatedBufferSlot24 = 0, allocatedBufferSlot26 = 0, allocatedBufferSlot27 = 0, allocatedBufferSlot28 = 0, allocatedBufferSlot29 = 0, allocatedBufferSlot31 = 0;
        let allocatedBufferSlot32 = 0, allocatedBufferSlot34 = 0, allocatedBufferSlot36 = 0, allocatedBufferSlot37 = 0, allocatedBufferSlot39 = 0, allocatedBufferSlot40 = 0, allocatedBufferSlot42 = 0, allocatedBufferSlot44 = 0, allocatedBufferSlot45 = 0, allocatedBufferSlot46 = 0;
        let allocatedBufferSlot47 = 0, allocatedBufferSlot48 = 0, allocatedBufferSlot49 = 0, allocatedBufferSlot50 = 0, allocatedBufferSlot51 = 0, allocatedBufferSlot53 = 0, allocatedBufferSlot54 = 0, allocatedBufferSlot55 = 0, allocatedBufferSlot56 = 0, allocatedBufferSlot57 = 0;
        let allocatedBufferSlot58 = 0, allocatedBufferSlot59 = 0, allocatedBufferSlot60 = 0, allocatedBufferSlot61 = 0, allocatedBufferSlot62 = 0, allocatedBufferSlot63 = 0, allocatedBufferSlot64 = 0, allocatedBufferSlot65 = 0, allocatedBufferSlot66 = 0, allocatedBufferSlot67 = 0;
        let allocatedBufferSlot68 = 0, allocatedBufferSlot69 = 0, allocatedBufferSlot70 = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        Memory.writeInt64((zombie + 16), 0);
        Memory.writeInt64(zombie, NarrationEventNameMapper.ClassDescriptor);
        Memory.writeInt64(zombie, 8, (zombie + 16));
        Memory.writeInt64(zombie, 24, 0);
        localDataEighth = 0;
        localDataNinth = 0;
        localDataSixth = 0;
        localDataSeventh = localDataSeventh + 8;
        localDataExtra = 0;
        localDataFifth = 0;
        let queryResult = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemNext = localDataSeventh + 8;
        workItemAlt = Memory.readInt64(queryResult);
        workItemAux = queryResult;
        if (workItemAlt == 0) {
            allocatedBuffer = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBuffer, 56, 0);
            Memory.writeInt64(allocatedBuffer, 0);
            Memory.writeInt64(allocatedBuffer, 8, 0);
            Memory.writeInt64(allocatedBuffer, 48, localDataSixth);
            Memory.writeBlock128(allocatedBuffer + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBuffer, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBuffer);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBuffer;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 1);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        let queryResultNext = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultNext);
        workItemAux = queryResultNext;
        if (workItemAlt == 0) {
            allocatedBufferNext = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferNext, 56, 0);
            Memory.writeInt64(allocatedBufferNext, 0);
            Memory.writeInt64(allocatedBufferNext, 8, 0);
            Memory.writeInt64(allocatedBufferNext, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferNext + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferNext, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferNext);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferNext;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 2);
        let queryResultAlt = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, "nar_almanac_intro");
        workItemAlt = Memory.readInt64(queryResultAlt);
        workItemAux = queryResultAlt;
        if (workItemAlt == 0) {
            allocatedBufferAlt = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferAlt, 56, 0);
            Memory.writeInt64(allocatedBufferAlt, 0);
            Memory.writeInt64(allocatedBufferAlt, 8, 0);
            Memory.writeInt64(allocatedBufferAlt, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferAlt + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferAlt, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferAlt);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferAlt;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 3);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        let queryResultAux = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultAux);
        workItemAux = queryResultAux;
        if (workItemAlt == 0) {
            allocatedBufferAux = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferAux, 56, 0);
            Memory.writeInt64(allocatedBufferAux, 0);
            Memory.writeInt64(allocatedBufferAux, 8, 0);
            Memory.writeInt64(allocatedBufferAux, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferAux + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferAux, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferAux);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferAux;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 4);
        computedMetric = "nar_store_intro";
        let queryResultExtra = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultExtra);
        workItemAux = queryResultExtra;
        if (workItemAlt == 0) {
            allocatedBufferExtra = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferExtra, 56, 0);
            Memory.writeInt64(allocatedBufferExtra, 0);
            Memory.writeInt64(allocatedBufferExtra, 8, 0);
            Memory.writeInt64(allocatedBufferExtra, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferExtra + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferExtra, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferExtra);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferExtra;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 5);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        Memory.writeBlock128(localDataExtra, Memory.readBlock128(localDataAux));
        let queryResultFifth = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultFifth);
        workItemAux = queryResultFifth;
        if (workItemAlt == 0) {
            allocatedBufferFifth = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferFifth, 56, 0);
            Memory.writeInt64(allocatedBufferFifth, 0);
            Memory.writeInt64(allocatedBufferFifth, 8, 0);
            Memory.writeInt64(allocatedBufferFifth, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferFifth + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferFifth, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferFifth);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferFifth;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 6);
        computedMetric = "nar_yeti_intro";
        let queryResultSixth = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSixth);
        workItemAux = queryResultSixth;
        if (workItemAlt == 0) {
            allocatedBufferSixth = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSixth, 56, 0);
            Memory.writeInt64(allocatedBufferSixth, 0);
            Memory.writeInt64(allocatedBufferSixth, 8, 0);
            Memory.writeInt64(allocatedBufferSixth, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSixth + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSixth, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSixth);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSixth;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 7);
        computedMetric = "nar_stargate_intro";
        let queryResultSeventh = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSeventh);
        workItemAux = queryResultSeventh;
        if (workItemAlt == 0) {
            allocatedBufferSeventh = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSeventh, 56, 0);
            Memory.writeInt64(allocatedBufferSeventh, 0);
            Memory.writeInt64(allocatedBufferSeventh, 8, 0);
            Memory.writeInt64(allocatedBufferSeventh, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSeventh + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSeventh, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSeventh);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSeventh;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 8);
        computedMetric = "nar_dgr_egypt";
        let queryResultEighth = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultEighth);
        workItemAux = queryResultEighth;
        if (workItemAlt == 0) {
            allocatedBufferEighth = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferEighth, 56, 0);
            Memory.writeInt64(allocatedBufferEighth, 0);
            Memory.writeInt64(allocatedBufferEighth, 8, 0);
            Memory.writeInt64(allocatedBufferEighth, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferEighth + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferEighth, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferEighth);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferEighth;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 9);
        computedMetric = "nar_dgr_cowboy";
        let queryResultNinth = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultNinth);
        workItemAux = queryResultNinth;
        if (workItemAlt == 0) {
            allocatedBufferNinth = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferNinth, 56, 0);
            Memory.writeInt64(allocatedBufferNinth, 0);
            Memory.writeInt64(allocatedBufferNinth, 8, 0);
            Memory.writeInt64(allocatedBufferNinth, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferNinth + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferNinth, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferNinth);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferNinth;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 10);
        computedMetric = "nar_dgr_pirate";
        let queryResultTenth = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultTenth);
        workItemAux = queryResultTenth;
        if (workItemAlt == 0) {
            allocatedBufferTenth = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferTenth, 56, 0);
            Memory.writeInt64(allocatedBufferTenth, 0);
            Memory.writeInt64(allocatedBufferTenth, 8, 0);
            Memory.writeInt64(allocatedBufferTenth, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferTenth + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferTenth, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferTenth);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferTenth;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 11);
        computedMetric = "nar_egypt_star_intro";
        let queryResultSlot11 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot11);
        workItemAux = queryResultSlot11;
        if (workItemAlt == 0) {
            allocatedBufferSlot11 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot11, 56, 0);
            Memory.writeInt64(allocatedBufferSlot11, 0);
            Memory.writeInt64(allocatedBufferSlot11, 8, 0);
            Memory.writeInt64(allocatedBufferSlot11, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot11 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot11, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot11);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot11;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 12);
        computedMetric = "nar_dgr_powerups";
        let queryResultSlot12 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot12);
        workItemAux = queryResultSlot12;
        if (workItemAlt == 0) {
            allocatedBufferSlot12 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot12, 56, 0);
            Memory.writeInt64(allocatedBufferSlot12, 0);
            Memory.writeInt64(allocatedBufferSlot12, 8, 0);
            Memory.writeInt64(allocatedBufferSlot12, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot12 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot12, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot12);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot12;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 13);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        let queryResultSlot13 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot13);
        workItemAux = queryResultSlot13;
        if (workItemAlt == 0) {
            allocatedBufferSlot13 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot13, 56, 0);
            Memory.writeInt64(allocatedBufferSlot13, 0);
            Memory.writeInt64(allocatedBufferSlot13, 8, 0);
            Memory.writeInt64(allocatedBufferSlot13, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot13 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot13, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot13);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot13;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 14);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        Memory.writeBlock128(localDataExtra, Memory.readBlock128(localDataAux));
        let queryResultSlot14 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot14);
        workItemAux = queryResultSlot14;
        if (workItemAlt == 0) {
            allocatedBufferSlot14 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot14, 56, 0);
            Memory.writeInt64(allocatedBufferSlot14, 0);
            Memory.writeInt64(allocatedBufferSlot14, 8, 0);
            Memory.writeInt64(allocatedBufferSlot14, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot14 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot14, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot14);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot14;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 15);
        computedMetric = "nar_dgr_future";
        let queryResultSlot15 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot15);
        workItemAux = queryResultSlot15;
        if (workItemAlt == 0) {
            allocatedBufferSlot15 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot15, 56, 0);
            Memory.writeInt64(allocatedBufferSlot15, 0);
            Memory.writeInt64(allocatedBufferSlot15, 8, 0);
            Memory.writeInt64(allocatedBufferSlot15, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot15 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot15, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot15);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot15;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 16);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        let queryResultSlot16 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot16);
        workItemAux = queryResultSlot16;
        if (workItemAlt == 0) {
            allocatedBufferSlot16 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot16, 56, 0);
            Memory.writeInt64(allocatedBufferSlot16, 0);
            Memory.writeInt64(allocatedBufferSlot16, 8, 0);
            Memory.writeInt64(allocatedBufferSlot16, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot16 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot16, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot16);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot16;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 17);
        computedMetric = "nar_lod_intro";
        let queryResultSlot17 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot17);
        workItemAux = queryResultSlot17;
        if (workItemAlt == 0) {
            allocatedBufferSlot17 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot17, 56, 0);
            Memory.writeInt64(allocatedBufferSlot17, 0);
            Memory.writeInt64(allocatedBufferSlot17, 8, 0);
            Memory.writeInt64(allocatedBufferSlot17, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot17 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot17, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot17);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot17;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 18);
        computedMetric = "nar_lod_map_intro";
        let queryResultSlot18 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot18);
        workItemAux = queryResultSlot18;
        if (workItemAlt == 0) {
            allocatedBufferSlot18 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot18, 56, 0);
            Memory.writeInt64(allocatedBufferSlot18, 0);
            Memory.writeInt64(allocatedBufferSlot18, 8, 0);
            Memory.writeInt64(allocatedBufferSlot18, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot18 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot18, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot18);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot18;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 19);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        Memory.writeBlock128(localDataExtra, Memory.readBlock128(localDataAlt));
        let queryResultSlot19 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot19);
        workItemAux = queryResultSlot19;
        if (workItemAlt == 0) {
            allocatedBufferSlot19 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot19, 56, 0);
            Memory.writeInt64(allocatedBufferSlot19, 0);
            Memory.writeInt64(allocatedBufferSlot19, 8, 0);
            Memory.writeInt64(allocatedBufferSlot19, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot19 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot19, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot19);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot19;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 20);
        computedMetric = "nar_lod_map_outro";
        let queryResultSlot20 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot20);
        workItemAux = queryResultSlot20;
        if (workItemAlt == 0) {
            allocatedBufferSlot20 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot20, 56, 0);
            Memory.writeInt64(allocatedBufferSlot20, 0);
            Memory.writeInt64(allocatedBufferSlot20, 8, 0);
            Memory.writeInt64(allocatedBufferSlot20, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot20 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot20, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot20);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot20;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 21);
        computedMetric = "nar_lod_reward_intro";
        let queryResultSlot21 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot21);
        workItemAux = queryResultSlot21;
        if (workItemAlt == 0) {
            allocatedBufferSlot21 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot21, 56, 0);
            Memory.writeInt64(allocatedBufferSlot21, 0);
            Memory.writeInt64(allocatedBufferSlot21, 8, 0);
            Memory.writeInt64(allocatedBufferSlot21, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot21 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot21, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot21);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot21;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 22);
        computedMetric = "nar_lod_reset_intro";
        let queryResultSlot22 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot22);
        workItemAux = queryResultSlot22;
        if (workItemAlt == 0) {
            allocatedBufferSlot22 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot22, 56, 0);
            Memory.writeInt64(allocatedBufferSlot22, 0);
            Memory.writeInt64(allocatedBufferSlot22, 8, 0);
            Memory.writeInt64(allocatedBufferSlot22, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot22 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot22, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot22);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot22;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 23);
        computedMetric = "nar_fast_forward_fue";
        let queryResultSlot23 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot23);
        workItemAux = queryResultSlot23;
        if (workItemAlt == 0) {
            allocatedBufferSlot23 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot23, 56, 0);
            Memory.writeInt64(allocatedBufferSlot23, 0);
            Memory.writeInt64(allocatedBufferSlot23, 8, 0);
            Memory.writeInt64(allocatedBufferSlot23, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot23 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot23, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot23);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot23;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 24);
        computedMetric = "nar_more_levels_event";
        let queryResultSlot24 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot24);
        workItemAux = queryResultSlot24;
        if (workItemAlt == 0) {
            allocatedBufferSlot24 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot24, 56, 0);
            Memory.writeInt64(allocatedBufferSlot24, 0);
            Memory.writeInt64(allocatedBufferSlot24, 8, 0);
            Memory.writeInt64(allocatedBufferSlot24, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot24 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot24, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot24);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot24;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 25);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        let allocatedBufferSlot25 = Memory.allocate(48);
        localDataSixth = allocatedBufferSlot25;
        Memory.writeBlock128(localDataExtra, Memory.readBlock128("1"));
        let queryResultSlot25 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot25);
        workItemAux = queryResultSlot25;
        if (workItemAlt == 0) {
            allocatedBufferSlot26 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot26, 56, 0);
            Memory.writeInt64(allocatedBufferSlot26, 0);
            Memory.writeInt64(allocatedBufferSlot26, 8, 0);
            Memory.writeInt64(allocatedBufferSlot26, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot26 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot26, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot26);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot26;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 26);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        Memory.writeBlock128(localDataExtra, Memory.readBlock128(localDataAux));
        let queryResultSlot26 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot26);
        workItemAux = queryResultSlot26;
        if (workItemAlt == 0) {
            allocatedBufferSlot27 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot27, 56, 0);
            Memory.writeInt64(allocatedBufferSlot27, 0);
            Memory.writeInt64(allocatedBufferSlot27, 8, 0);
            Memory.writeInt64(allocatedBufferSlot27, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot27 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot27, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot27);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot27;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 27);
        computedMetric = "nar_sprout_tutorial";
        let queryResultSlot27 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot27);
        workItemAux = queryResultSlot27;
        if (workItemAlt == 0) {
            allocatedBufferSlot28 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot28, 56, 0);
            Memory.writeInt64(allocatedBufferSlot28, 0);
            Memory.writeInt64(allocatedBufferSlot28, 8, 0);
            Memory.writeInt64(allocatedBufferSlot28, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot28 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot28, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot28);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot28;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 28);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        let queryResultSlot28 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot28);
        workItemAux = queryResultSlot28;
        if (workItemAlt == 0) {
            allocatedBufferSlot29 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot29, 56, 0);
            Memory.writeInt64(allocatedBufferSlot29, 0);
            Memory.writeInt64(allocatedBufferSlot29, 8, 0);
            Memory.writeInt64(allocatedBufferSlot29, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot29 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot29, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot29);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot29;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 29);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        let allocatedBufferSlot30 = Memory.allocate(48);
        localDataSixth = allocatedBufferSlot30;
        Memory.writeUint8(allocatedBufferSlot30, 32, 0);
        Memory.writeBlock128(localDataExtra, Memory.readBlock128("1"));
        let queryResultSlot29 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot29);
        workItemAux = queryResultSlot29;
        if (workItemAlt == 0) {
            allocatedBufferSlot31 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot31, 56, 0);
            Memory.writeInt64(allocatedBufferSlot31, 0);
            Memory.writeInt64(allocatedBufferSlot31, 8, 0);
            Memory.writeInt64(allocatedBufferSlot31, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot31 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot31, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot31);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot31;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 30);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        Memory.writeBlock128(localDataExtra, Memory.readBlock128(localDataAux));
        let queryResultSlot30 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot30);
        workItemAux = queryResultSlot30;
        if (workItemAlt == 0) {
            allocatedBufferSlot32 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot32, 56, 0);
            Memory.writeInt64(allocatedBufferSlot32, 0);
            Memory.writeInt64(allocatedBufferSlot32, 8, 0);
            Memory.writeInt64(allocatedBufferSlot32, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot32 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot32, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot32);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot32;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 31);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        let allocatedBufferSlot33 = Memory.allocate(48);
        localDataSixth = allocatedBufferSlot33;
        Memory.writeBlock128(localDataNext, Memory.readBlock128("1"));
        Memory.writeBlock128(localDataExtra, Memory.readBlock128("1"));
        let queryResultSlot31 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot31);
        workItemAux = queryResultSlot31;
        if (workItemAlt == 0) {
            allocatedBufferSlot34 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot34, 56, 0);
            Memory.writeInt64(allocatedBufferSlot34, 0);
            Memory.writeInt64(allocatedBufferSlot34, 8, 0);
            Memory.writeInt64(allocatedBufferSlot34, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot34 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot34, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot34);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot34;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 32);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        let allocatedBufferSlot35 = Memory.allocate(48);
        localDataSixth = allocatedBufferSlot35;
        Memory.writeBlock128(localDataAux, Memory.readBlock128("1"));
        Memory.writeBlock128(localDataExtra, Memory.readBlock128("1"));
        let queryResultSlot32 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot32);
        workItemAux = queryResultSlot32;
        if (workItemAlt == 0) {
            allocatedBufferSlot36 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot36, 56, 0);
            Memory.writeInt64(allocatedBufferSlot36, 0);
            Memory.writeInt64(allocatedBufferSlot36, 8, 0);
            Memory.writeInt64(allocatedBufferSlot36, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot36 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot36, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot36);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot36;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 33);
        computedMetric = "nar_sunbomb_tutorial";
        let queryResultSlot33 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot33);
        workItemAux = queryResultSlot33;
        if (workItemAlt == 0) {
            allocatedBufferSlot37 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot37, 56, 0);
            Memory.writeInt64(allocatedBufferSlot37, 0);
            Memory.writeInt64(allocatedBufferSlot37, 8, 0);
            Memory.writeInt64(allocatedBufferSlot37, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot37 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot37, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot37);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot37;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 34);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        let allocatedBufferSlot38 = Memory.allocate(48);
        localDataSixth = allocatedBufferSlot38;
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        Memory.writeBlock128(localDataExtra, Memory.readBlock128("1"));
        let queryResultSlot34 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot34);
        workItemAux = queryResultSlot34;
        if (workItemAlt == 0) {
            allocatedBufferSlot39 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot39, 56, 0);
            Memory.writeInt64(allocatedBufferSlot39, 0);
            Memory.writeInt64(allocatedBufferSlot39, 8, 0);
            Memory.writeInt64(allocatedBufferSlot39, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot39 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot39, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot39);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot39;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 35);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        Memory.writeBlock128(localDataExtra, Memory.readBlock128(localDataAlt));
        let queryResultSlot35 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot35);
        workItemAux = queryResultSlot35;
        if (workItemAlt == 0) {
            allocatedBufferSlot40 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot40, 56, 0);
            Memory.writeInt64(allocatedBufferSlot40, 0);
            Memory.writeInt64(allocatedBufferSlot40, 8, 0);
            Memory.writeInt64(allocatedBufferSlot40, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot40 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot40, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot40);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot40;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 36);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        let allocatedBufferSlot41 = Memory.allocate(48);
        localDataSixth = allocatedBufferSlot41;
        Memory.writeBlock128(localDataExtra, Memory.readBlock128("1"));
        let queryResultSlot36 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot36);
        workItemAux = queryResultSlot36;
        if (workItemAlt == 0) {
            allocatedBufferSlot42 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot42, 56, 0);
            Memory.writeInt64(allocatedBufferSlot42, 0);
            Memory.writeInt64(allocatedBufferSlot42, 8, 0);
            Memory.writeInt64(allocatedBufferSlot42, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot42 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot42, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot42);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot42;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 37);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        let allocatedBufferSlot43 = Memory.allocate(64);
        localDataSixth = allocatedBufferSlot43;
        Memory.writeBlock128(localDataExtra, Memory.readBlock128("A"));
        let queryResultSlot37 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot37);
        workItemAux = queryResultSlot37;
        if (workItemAlt == 0) {
            allocatedBufferSlot44 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot44, 56, 0);
            Memory.writeInt64(allocatedBufferSlot44, 0);
            Memory.writeInt64(allocatedBufferSlot44, 8, 0);
            Memory.writeInt64(allocatedBufferSlot44, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot44 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot44, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot44);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot44;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 38);
        computedMetric = "nar_dgr_dark";
        let queryResultSlot38 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot38);
        workItemAux = queryResultSlot38;
        if (workItemAlt == 0) {
            allocatedBufferSlot45 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot45, 56, 0);
            Memory.writeInt64(allocatedBufferSlot45, 0);
            Memory.writeInt64(allocatedBufferSlot45, 8, 0);
            Memory.writeInt64(allocatedBufferSlot45, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot45 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot45, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot45);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot45;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 39);
        computedMetric = "nar_dgr_beach";
        let queryResultSlot39 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot39);
        workItemAux = queryResultSlot39;
        if (workItemAlt == 0) {
            allocatedBufferSlot46 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot46, 56, 0);
            Memory.writeInt64(allocatedBufferSlot46, 0);
            Memory.writeInt64(allocatedBufferSlot46, 8, 0);
            Memory.writeInt64(allocatedBufferSlot46, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot46 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot46, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot46);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot46;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 40);
        computedMetric = "nar_minigame_intro";
        let queryResultSlot40 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot40);
        workItemAux = queryResultSlot40;
        if (workItemAlt == 0) {
            allocatedBufferSlot47 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot47, 56, 0);
            Memory.writeInt64(allocatedBufferSlot47, 0);
            Memory.writeInt64(allocatedBufferSlot47, 8, 0);
            Memory.writeInt64(allocatedBufferSlot47, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot47 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot47, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot47);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot47;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 41);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        Memory.writeBlock128(localDataExtra, Memory.readBlock128(localDataAux));
        let queryResultSlot41 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot41);
        workItemAux = queryResultSlot41;
        if (workItemAlt == 0) {
            allocatedBufferSlot48 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot48, 56, 0);
            Memory.writeInt64(allocatedBufferSlot48, 0);
            Memory.writeInt64(allocatedBufferSlot48, 8, 0);
            Memory.writeInt64(allocatedBufferSlot48, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot48 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot48, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot48);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot48;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 42);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        Memory.writeBlock128(localDataExtra, Memory.readBlock128(localDataNext));
        let queryResultSlot42 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot42);
        workItemAux = queryResultSlot42;
        if (workItemAlt == 0) {
            allocatedBufferSlot49 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot49, 56, 0);
            Memory.writeInt64(allocatedBufferSlot49, 0);
            Memory.writeInt64(allocatedBufferSlot49, 8, 0);
            Memory.writeInt64(allocatedBufferSlot49, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot49 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot49, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot49);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot49;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 43);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        Memory.writeBlock128(localDataExtra, Memory.readBlock128(localData));
        let queryResultSlot43 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot43);
        workItemAux = queryResultSlot43;
        if (workItemAlt == 0) {
            allocatedBufferSlot50 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot50, 56, 0);
            Memory.writeInt64(allocatedBufferSlot50, 0);
            Memory.writeInt64(allocatedBufferSlot50, 8, 0);
            Memory.writeInt64(allocatedBufferSlot50, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot50 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot50, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot50);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot50;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 44);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        Memory.writeBlock128(localDataExtra, Memory.readBlock128(localDataAux));
        let queryResultSlot44 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot44);
        workItemAux = queryResultSlot44;
        if (workItemAlt == 0) {
            allocatedBufferSlot51 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot51, 56, 0);
            Memory.writeInt64(allocatedBufferSlot51, 0);
            Memory.writeInt64(allocatedBufferSlot51, 8, 0);
            Memory.writeInt64(allocatedBufferSlot51, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot51 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot51, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot51);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot51;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 45);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        let allocatedBufferSlot52 = Memory.allocate(48);
        localDataSixth = allocatedBufferSlot52;
        Memory.writeUint8(allocatedBufferSlot52, 34, 108);
        Memory.writeUint16(allocatedBufferSlot52, 32, 24937);
        Memory.writeBlock128(localDataExtra, Memory.readBlock128("1"));
        let queryResultSlot45 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot45);
        workItemAux = queryResultSlot45;
        if (workItemAlt == 0) {
            allocatedBufferSlot53 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot53, 56, 0);
            Memory.writeInt64(allocatedBufferSlot53, 0);
            Memory.writeInt64(allocatedBufferSlot53, 8, 0);
            Memory.writeInt64(allocatedBufferSlot53, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot53 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot53, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot53);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot53;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 46);
        computedMetric = "nar_dgr_iceage";
        let queryResultSlot46 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot46);
        workItemAux = queryResultSlot46;
        if (workItemAlt == 0) {
            allocatedBufferSlot54 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot54, 56, 0);
            Memory.writeInt64(allocatedBufferSlot54, 0);
            Memory.writeInt64(allocatedBufferSlot54, 8, 0);
            Memory.writeInt64(allocatedBufferSlot54, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot54 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot54, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot54);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot54;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 47);
        computedMetric = "nar_quest_intro";
        let queryResultSlot47 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot47);
        workItemAux = queryResultSlot47;
        if (workItemAlt == 0) {
            allocatedBufferSlot55 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot55, 56, 0);
            Memory.writeInt64(allocatedBufferSlot55, 0);
            Memory.writeInt64(allocatedBufferSlot55, 8, 0);
            Memory.writeInt64(allocatedBufferSlot55, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot55 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot55, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot55);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot55;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 48);
        computedMetric = "nar_dgr_lostcity";
        let queryResultSlot48 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot48);
        workItemAux = queryResultSlot48;
        if (workItemAlt == 0) {
            allocatedBufferSlot56 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot56, 56, 0);
            Memory.writeInt64(allocatedBufferSlot56, 0);
            Memory.writeInt64(allocatedBufferSlot56, 8, 0);
            Memory.writeInt64(allocatedBufferSlot56, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot56 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot56, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot56);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot56;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 49);
        computedMetric = "nar_dgr_eighties";
        let queryResultSlot49 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot49);
        workItemAux = queryResultSlot49;
        if (workItemAlt == 0) {
            allocatedBufferSlot57 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot57, 56, 0);
            Memory.writeInt64(allocatedBufferSlot57, 0);
            Memory.writeInt64(allocatedBufferSlot57, 8, 0);
            Memory.writeInt64(allocatedBufferSlot57, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot57 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot57, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot57);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot57;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 50);
        computedMetric = "nar_dgr_dino";
        let queryResultSlot50 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot50);
        workItemAux = queryResultSlot50;
        if (workItemAlt == 0) {
            allocatedBufferSlot58 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot58, 56, 0);
            Memory.writeInt64(allocatedBufferSlot58, 0);
            Memory.writeInt64(allocatedBufferSlot58, 8, 0);
            Memory.writeInt64(allocatedBufferSlot58, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot58 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot58, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot58);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot58;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 51);
        computedMetric = "nar_dgr_modern";
        let queryResultSlot51 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot51);
        workItemAux = queryResultSlot51;
        if (workItemAlt == 0) {
            allocatedBufferSlot59 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot59, 56, 0);
            Memory.writeInt64(allocatedBufferSlot59, 0);
            Memory.writeInt64(allocatedBufferSlot59, 8, 0);
            Memory.writeInt64(allocatedBufferSlot59, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot59 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot59, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot59);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot59;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 52);
        computedMetric = "nar_suggest_plant";
        let queryResultSlot52 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot52);
        workItemAux = queryResultSlot52;
        if (workItemAlt == 0) {
            allocatedBufferSlot60 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot60, 56, 0);
            Memory.writeInt64(allocatedBufferSlot60, 0);
            Memory.writeInt64(allocatedBufferSlot60, 8, 0);
            Memory.writeInt64(allocatedBufferSlot60, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot60 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot60, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot60);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot60;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 53);
        computedMetric = "nar_elder_quest_intro";
        let queryResultSlot53 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot53);
        workItemAux = queryResultSlot53;
        if (workItemAlt == 0) {
            allocatedBufferSlot61 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot61, 56, 0);
            Memory.writeInt64(allocatedBufferSlot61, 0);
            Memory.writeInt64(allocatedBufferSlot61, 8, 0);
            Memory.writeInt64(allocatedBufferSlot61, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot61 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot61, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot61);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot61;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 54);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        let queryResultSlot54 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot54);
        workItemAux = queryResultSlot54;
        if (workItemAlt == 0) {
            allocatedBufferSlot62 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot62, 56, 0);
            Memory.writeInt64(allocatedBufferSlot62, 0);
            Memory.writeInt64(allocatedBufferSlot62, 8, 0);
            Memory.writeInt64(allocatedBufferSlot62, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot62 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot62, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot62);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot62;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 55);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        Memory.writeBlock128(localDataExtra, Memory.readBlock128(localDataAux));
        let queryResultSlot55 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot55);
        workItemAux = queryResultSlot55;
        if (workItemAlt == 0) {
            allocatedBufferSlot63 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot63, 56, 0);
            Memory.writeInt64(allocatedBufferSlot63, 0);
            Memory.writeInt64(allocatedBufferSlot63, 8, 0);
            Memory.writeInt64(allocatedBufferSlot63, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot63 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot63, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot63);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot63;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 56);
        computedMetric = "nar_elder_store_intro";
        let queryResultSlot56 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot56);
        workItemAux = queryResultSlot56;
        if (workItemAlt == 0) {
            allocatedBufferSlot64 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot64, 56, 0);
            Memory.writeInt64(allocatedBufferSlot64, 0);
            Memory.writeInt64(allocatedBufferSlot64, 8, 0);
            Memory.writeInt64(allocatedBufferSlot64, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot64 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot64, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot64);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot64;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 57);
        computedMetric = "nar_elder_store_outro";
        let queryResultSlot57 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot57);
        workItemAux = queryResultSlot57;
        if (workItemAlt == 0) {
            allocatedBufferSlot65 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot65, 56, 0);
            Memory.writeInt64(allocatedBufferSlot65, 0);
            Memory.writeInt64(allocatedBufferSlot65, 8, 0);
            Memory.writeInt64(allocatedBufferSlot65, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot65 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot65, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot65);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot65;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 58);
        computedMetric = "nar_joust_unlock";
        let queryResultSlot58 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot58);
        workItemAux = queryResultSlot58;
        if (workItemAlt == 0) {
            allocatedBufferSlot66 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot66, 56, 0);
            Memory.writeInt64(allocatedBufferSlot66, 0);
            Memory.writeInt64(allocatedBufferSlot66, 8, 0);
            Memory.writeInt64(allocatedBufferSlot66, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot66 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot66, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot66);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot66;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 59);
        computedMetric = "nar_joust_unlock_anim";
        let queryResultSlot59 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot59);
        workItemAux = queryResultSlot59;
        if (workItemAlt == 0) {
            allocatedBufferSlot67 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot67, 56, 0);
            Memory.writeInt64(allocatedBufferSlot67, 0);
            Memory.writeInt64(allocatedBufferSlot67, 8, 0);
            Memory.writeInt64(allocatedBufferSlot67, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot67 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot67, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot67);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot67;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 60);
        computedMetric = "nar_rift_unlock";
        let queryResultSlot60 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot60);
        workItemAux = queryResultSlot60;
        if (workItemAlt == 0) {
            allocatedBufferSlot68 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot68, 56, 0);
            Memory.writeInt64(allocatedBufferSlot68, 0);
            Memory.writeInt64(allocatedBufferSlot68, 8, 0);
            Memory.writeInt64(allocatedBufferSlot68, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot68 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot68, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot68);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot68;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 61);
        computedMetric = "nar_rift_unlock_anim";
        let queryResultSlot61 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot61);
        workItemAux = queryResultSlot61;
        if (workItemAlt == 0) {
            allocatedBufferSlot69 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot69, 56, 0);
            Memory.writeInt64(allocatedBufferSlot69, 0);
            Memory.writeInt64(allocatedBufferSlot69, 8, 0);
            Memory.writeInt64(allocatedBufferSlot69, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot69 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot69, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot69);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot69;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 62);
        computedMetric = "calendar_unlock";
        let queryResultSlot62 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot62);
        workItemAux = queryResultSlot62;
        if (workItemAlt == 0) {
            allocatedBufferSlot70 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot70, 56, 0);
            Memory.writeInt64(allocatedBufferSlot70, 0);
            Memory.writeInt64(allocatedBufferSlot70, 8, 0);
            Memory.writeInt64(allocatedBufferSlot70, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot70 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot70, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot70);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot70;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 63);
        result = zombie + 8;
        if (result != localDataSeventh) {
            PlantPeapod.processPeapodStepSecondary(result, localDataSeventh, workItemNext);
        }
        let queryResultSlot63 = Engine.executeHelperVariant2(localDataSeventh, localDataEighth);
        return queryResultSlot63;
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
        result = Memory.readInt64(LevelOfTheDayIntro.staticDescriptorPrimary);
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
                LevelOfTheDayIntro.processLevelOfTheDayIntroStepVariant12(Memory.readInt64(computedMetricNext + (timeMgr << 3)));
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LevelOfTheDayIntro", 96);
        }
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
                            Engine.executeHelperVariant27((localDataSeventh + 56), LevelOfTheDayIntro.staticDescriptorPrimary, 0);
                        }
                    }
                }
            }
            if (!skipSectionStep12) {
                if (!skipSectionStep10) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            Engine.executeHelperVariant27((localDataSeventh + 80), LevelOfTheDayIntro.staticDescriptorPrimary, 0);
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
                                    LevelOfTheDayIntro.processLevelOfTheDayIntroStepFifth();
                                }
                                LevelOfTheDayIntro.processLevelOfTheDayIntroStepTertiary((workItemNext + 240), (target + 24));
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
                                    LevelOfTheDayIntro.processLevelOfTheDayIntroStepFifth();
                                }
                                LevelOfTheDayIntro.processLevelOfTheDayIntroStepTertiary((workItem + 288), (context + 24));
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
                    Engine.executeHelperVariant27((localDataSeventh + 32), LevelOfTheDayIntro.staticDescriptorPrimary, 0, localDataSeventh);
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
        let queryResult = LevelOfTheDayIntro.processLevelOfTheDayIntroStepVariant19(zombie, target, computedMetric, context);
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

}
