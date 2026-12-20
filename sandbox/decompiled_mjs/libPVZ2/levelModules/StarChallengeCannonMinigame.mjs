/**
 * StarChallengeCannonMinigame extends Challenge
 * Hierarchy: StarChallengeCannonMinigame -> Challenge -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class StarChallengeCannonMinigame extends Challenge {
    constructor() {
        super();
        this.currentScore = 0.0;
    }

    getRtClass() {
        if (!StarChallengeCannonMinigame._cachedRtClass) {
            StarChallengeCannonMinigame._cachedRtClass = RtClass.create("StarChallengeCannonMinigame", Challenge.getStaticClass());
            StarChallengeCannonMinigame.registerReflection();
        }
        return StarChallengeCannonMinigame._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let localData = 0, localDataNext = 0, localDataAlt = 0, computedMetric = 0;
        super.handleVirtualGameObjectStep();
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, StarChallengeCannonMinigame.staticDescriptorPrimary));
        localDataAlt = StarChallengeCannonMinigame.staticDescriptorSecondary;
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot16, computedMetric);
        computedMetric = Sexy_Delegate2_unsigned_long_float.ClassDescriptor;
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, StarChallengeCannonMinigame.staticDescriptorTertiary));
        localDataAlt = StarChallengeCannonMinigame.staticDescriptorFourth;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot124, computedMetric);
        localDataNext = 1;
        computedMetric = Sexy_Delegate3_unsigned_long_std_string_const_float.ClassDescriptor;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, StarChallengeCannonMinigame.staticDescriptorFifth));
        localDataAlt = StarChallengeCannonMinigame.staticDescriptorEntry6;
        let queryResult = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot178, computedMetric);
        return queryResult;
    }

    canSpawnWaveEntity(outResult) {
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0;
        let queryResultFifth = Engine.executeHelperVariant64(this);
        Engine.executeHelperVariant716((queryResultFifth + 152), localDataEighth);
        Engine.executeHelperVariant699(localDataEighth, localDataSlot12);
        let board = Board.getCurrent();
        let rtClass = StarChallengeCannonMinigame.getStaticClass();
        let queryResultSixth = Engine.executeHelperVariant334(Memory.readInt64(board, 992), rtClass);
        Engine.executeHelperVariant724(this.currentScore, this.currentScore, localDataEighth);
        StarChallengeCannonMinigame.processStarChallengeCannonMinigameStep(queryResultSixth);
        Engine.executeHelperVariant724(localDataFifth);
        localDataNinth = 0;
        localData = 0;
        Engine.executeHelperVariant211(localDataNinth, (((localDataSlot12 & 1) == 0) ? (localDataSlot12 | 4) : localDataSlot14), (((localDataSlot12 & 1) == 0) ? (localDataSlot12 >> 1) : localDataSlot13), ((((localDataSlot12 & 1) == 0) ? (localDataSlot12 >> 1) : localDataSlot13) + 1));
        Engine.executeHelperVariant24(localDataNinth, " ", 1);
        let queryResultSeventh = Engine.executeHelperVariant24(localDataNinth, (((localDataEighth & 1) == 0) ? (localDataEighth | 4) : localDataSlot11), (((localDataEighth & 1) == 0) ? (localDataEighth >> 1) : localDataTenth));
        localDataAlt = Memory.readInt64(queryResultSeventh, 16);
        Memory.writeBlock128(localDataNext, Memory.readBlock128(queryResultSeventh));
        Memory.writeInt64(queryResultSeventh, 0);
        Memory.writeInt64(queryResultSeventh, 8, 0);
        Memory.writeInt64(queryResultSeventh, 16, 0);
        let queryResultEighth = Engine.executeHelperVariant24(localDataNext, "/", 1);
        localDataExtra = Memory.readInt64(queryResultEighth, 16);
        Memory.writeBlock128(localDataAux, Memory.readBlock128(queryResultEighth));
        Memory.writeInt64(queryResultEighth, 8, 0);
        Memory.writeInt64(queryResultEighth, 16, 0);
        Memory.writeInt64(queryResultEighth, 0);
        let queryResultNinth = Engine.executeHelperVariant24(localDataAux, (((localDataFifth & 1) == 0) ? (localDataFifth | 4) : localDataSeventh), (((localDataFifth & 1) == 0) ? (localDataFifth >> 1) : localDataSixth));
        Memory.writeInt64(outResult, 16, Memory.readInt64(queryResultNinth, 16));
        Memory.writeBlock128(outResult, Memory.readBlock128(queryResultNinth));
        Memory.writeInt64(queryResultNinth, 8, 0);
        Memory.writeInt64(queryResultNinth, 16, 0);
        Memory.writeInt64(queryResultNinth, 0);
        result = queryResultNinth;
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpThird = false;
            enterBranchFourth = false;
            while (true) {
                enterBranchStep9 = false;
                while (true) {
                    enterBranchStep14 = false;
                    while (true) {
                        if (enterBranchStep14 || (enterBranchStep9 || (enterBranchFourth || ((localDataAux & 1) == 0)))) {
                            enterBranchStep15 = Boolean(enterBranchStep14);
                            if (!enterBranchStep15) {
                                enterBranchStep10 = Boolean(enterBranchStep9);
                                if (!enterBranchStep10) {
                                    enterBranchFifth = Boolean(enterBranchFourth);
                                    if (!enterBranchFifth) {
                                        if ((localDataNext & 1) != 0) {
                                            shouldJumpThird = true;
                                        }
                                    }
                                }
                            }
                            if (enterBranchStep15 || (enterBranchStep10 || (enterBranchFifth || (!shouldJumpThird)))) {
                                if (!enterBranchStep15) {
                                    enterBranchStep11 = Boolean(enterBranchStep10);
                                    if (!enterBranchStep11) {
                                        enterBranchSixth = Boolean(enterBranchFifth);
                                    }
                                }
                                enterBranchStep14 = false;
                                if (!enterBranchStep11) {
                                    if (!enterBranchSixth) {
                                        if ((localDataNinth & 1) != 0) {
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
                                        if ((localDataFifth & 1) != 0) break stepGuard;
                                    }
                                    skipSectionSeventh = false;
                                    enterBranchFourth = false;
                                    if ((localDataEighth & 1) != 0) {
                                        queryResult = Memory.release(localDataSlot11);
                                        result = queryResult;
                                        if ((localDataSlot12 & 1) != 0) {
                                            queryResultNext = Memory.release(localDataSlot14);
                                            return queryResultNext;
                                        }
                                        return result;
                                    }
                                    if ((localDataSlot12 & 1) != 0) {
                                        queryResultNext = Memory.release(localDataSlot14);
                                        result = queryResultNext;
                                    }
                                    return result;
                                }
                            }
                        }
                        shouldJumpStep13 = false;
                        if (!shouldJumpThird) {
                            skipSectionSecond = Boolean(shouldJumpFirst);
                            if (!skipSectionSecond) {
                                queryResultAlt = Memory.release(localDataExtra);
                            }
                            if (!skipSectionSecond) {
                                result = queryResultAlt;
                            }
                            shouldJumpStep12 = false;
                            if (!skipSectionSecond) {
                                if ((localDataNext & 1) == 0) {
                                    shouldJumpStep12 = true;
                                }
                            }
                            if (shouldJumpStep12) {
                                shouldJumpStep13 = true;
                            }
                        }
                        if (shouldJumpStep13) {
                            enterBranchStep14 = true;
                            continue;
                        }
                        break;
                    }
                    if (!skipSectionSecond) {
                        queryResultAux = Memory.release(localDataAlt);
                    }
                    if (!skipSectionSecond) {
                        result = queryResultAux;
                    }
                    shouldJumpEighth = false;
                    if (!skipSectionSecond) {
                        if ((localDataNinth & 1) == 0) {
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
                queryResultExtra = Memory.release(localData);
                result = queryResultExtra;
                if ((localDataFifth & 1) == 0) {
                    enterBranchFourth = true;
                    continue;
                }
                break;
            }
        }
        let queryResultTenth = Memory.release(localDataSeventh);
        result = queryResultTenth;
        if ((localDataEighth & 1) == 0) {
            if ((localDataSlot12 & 1) != 0) {
                queryResultNext = Memory.release(localDataSlot14);
                result = queryResultNext;
            }
            return result;
        }
        queryResult = Memory.release(localDataSlot11);
        result = queryResult;
        if ((localDataSlot12 & 1) != 0) {
            queryResultNext = Memory.release(localDataSlot14);
            return queryResultNext;
        }
        return result;
    }

    handleVirtualChallengeStep(outResult) {
        let computedMetric = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, skipSectionFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0;
        let queryResultExtra = Engine.executeHelperVariant64(this);
        let board = Board.getCurrent();
        let rtClass = StarChallengeCannonMinigame.getStaticClass();
        Engine.executeHelperVariant334(Memory.readInt64(board, 992), rtClass);
        StarChallengeCannonMinigame.processStarChallengeCannonMinigameStep();
        Engine.executeHelperVariant724(localDataTenth);
        Engine.executeHelperVariant716((queryResultExtra + 128), localDataFifth);
        Engine.executeHelperVariant703(localDataFifth, "{", localDataTenth, localDataSeventh);
        Engine.executeHelperVariant724(this.currentScore, this.currentScore, localDataFifth);
        localData = 0;
        localDataSlot12 = 0;
        localDataNext = 0;
        Engine.executeHelperVariant19(computedMetric, "[", 41);
        Engine.executeHelperVariant703(computedMetric, "{", localDataFifth, localDataAlt);
        localData = 0;
        localDataSlot12 = 0;
        localDataNext = 0;
        if (this.currentScore > 0.0) {
            Engine.executeHelperVariant211(computedMetric, (((localDataAlt & 1) == 0) ? (localDataAlt | 4) : localDataExtra), (((localDataAlt & 1) == 0) ? (localDataAlt >> 1) : localDataAux), ((((localDataAlt & 1) == 0) ? (localDataAlt >> 1) : localDataAux) + 1));
            Engine.executeHelperVariant24(computedMetric, "\n", 1);
        } else {
            Engine.executeHelperVariant19(computedMetric, StarChallengeCannonMinigame.staticDescriptorPrimary, 0);
        }
        let queryResultFifth = Engine.executeHelperVariant24(computedMetric, (((localDataSeventh & 1) == 0) ? (localDataSeventh | 4) : localDataNinth), (((localDataSeventh & 1) == 0) ? (localDataSeventh >> 1) : localDataEighth));
        Memory.writeInt64(outResult, 16, Memory.readInt64(queryResultFifth, 16));
        Memory.writeBlock128(outResult, Memory.readBlock128(queryResultFifth));
        Memory.writeInt64(queryResultFifth, 8, 0);
        Memory.writeInt64(queryResultFifth, 16, 0);
        Memory.writeInt64(queryResultFifth, 0);
        result = queryResultFifth;
        stepGuard: {
            shouldJumpFirst = false;
            enterBranchSecond = false;
            while (true) {
                enterBranchSixth = false;
                while (true) {
                    if (enterBranchSixth || (enterBranchSecond || ((localData & 1) == 0))) {
                        enterBranchSeventh = Boolean(enterBranchSixth);
                        if (!enterBranchSeventh) {
                            enterBranchThird = Boolean(enterBranchSecond);
                            if (!enterBranchThird) {
                                if ((localDataAlt & 1) != 0) {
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
                                if ((localDataFifth & 1) != 0) break stepGuard;
                            }
                            skipSectionFourth = false;
                            enterBranchSecond = false;
                            if ((localDataSeventh & 1) != 0) {
                                queryResult = Memory.release(localDataNinth);
                                result = queryResult;
                                if ((localDataTenth & 1) != 0) {
                                    queryResultNext = Memory.release(localDataSlot11);
                                    return queryResultNext;
                                }
                                return result;
                            }
                            if ((localDataTenth & 1) != 0) {
                                queryResultNext = Memory.release(localDataSlot11);
                                result = queryResultNext;
                            }
                            return result;
                        }
                    }
                    shouldJumpFifth = false;
                    if (!shouldJumpFirst) {
                        queryResultAlt = Memory.release(localDataNext);
                        result = queryResultAlt;
                        if ((localDataAlt & 1) == 0) {
                            shouldJumpFifth = true;
                        }
                    }
                    if (shouldJumpFifth) {
                        enterBranchSixth = true;
                        continue;
                    }
                    break;
                }
                queryResultAux = Memory.release(localDataExtra);
                result = queryResultAux;
                if ((localDataFifth & 1) == 0) {
                    enterBranchSecond = true;
                    continue;
                }
                break;
            }
        }
        let queryResultSixth = Memory.release(localDataSixth);
        result = queryResultSixth;
        if ((localDataSeventh & 1) == 0) {
            if ((localDataTenth & 1) != 0) {
                queryResultNext = Memory.release(localDataSlot11);
                result = queryResultNext;
            }
            return result;
        }
        queryResult = Memory.release(localDataNinth);
        result = queryResult;
        if ((localDataTenth & 1) != 0) {
            queryResultNext = Memory.release(localDataSlot11);
            return queryResultNext;
        }
        return result;
    }

    static getStaticClass() {
        if (!CannonMinigameModule._cachedRtClass) {
            CannonMinigameModule._cachedRtClass = RtClass.create("CannonMinigameModule", Challenge.getStaticClass());
            CannonMinigameModule.registerReflection();
        }
        return CannonMinigameModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TargetListEntry", 16);
        }
    }

    static processStarChallengeCannonMinigameStep() {
        let queryResult = Engine.executeHelperVariant64();
        return Memory.readInt32(queryResult, 228);
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("StarChallengeCannonMinigame", 40);
        }
    }

    static processStarChallengeCannonMinigameStepSecondary(zombie, outResult) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, computedMetric = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        result = zombie;
        if ((result & BitUtils.bitMask(31)) == 0) {
            queryResult = StarChallengeCannonMinigame.processStarChallengeCannonMinigameStepTertiary(outResult);
            result = queryResult;
        } else {
            StarChallengeCannonMinigame.processStarChallengeCannonMinigameStepTertiary((-(result)), computedMetric);
            queryResultNext = Engine.executeHelperVariant162(computedMetric, 0, "-", 1);
            Memory.writeInt64(outResult, 16, Memory.readInt64(queryResultNext, 16));
            Memory.writeBlock128(outResult, Memory.readBlock128(queryResultNext));
            Memory.writeInt64(queryResultNext, 8, 0);
            Memory.writeInt64(queryResultNext, 16, 0);
            Memory.writeInt64(queryResultNext, 0);
            result = queryResultNext;
            if ((localData & 1) != 0) {
                queryResultAlt = Memory.release(localDataNext);
                result = queryResultAlt;
            }
        }
        return result;
    }

    static processStarChallengeCannonMinigameStepTertiary(zombie, outResult) {
        let workItemTenth = 0, computedMetricNext = 0, workItemSlot11 = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemSlot12 = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        workItemEighth = zombie;
        stepGuard: {
            if (workItemEighth != 0) {
                Engine.executeHelperVariant717(StarChallengeCannonMinigame.staticDescriptorPrimary, computedMetric);
                workItemNext = Memory.readUint8(((localData & 1) == 0) ? (computedMetric | 1) : localDataNext);
                workItemNinth = localDataAlt + 256;
                if (workItemNext < 49) break stepGuard;
                workItemNext = (workItemNext) + 208;
                if ((workItemNext & 255) == 0) break stepGuard;
                workItemTenth = (((Memory.readUint8(StarChallengeCannonMinigame.staticDescriptorSecondary)) & 1) == 0) ? (StarChallengeCannonMinigame.staticDescriptorSecondary + 4) : Memory.readInt64(StarChallengeCannonMinigame.staticDescriptorSecondary + 16);
                workItem = workItemNinth;
                workItemAlt = 0;
                workItemAux = 3435973837;
                workItemExtra = ((Memory.readInt32(workItemTenth)) == 0) ? 160 : (Memory.readInt32(workItemTenth));
                workItemFifth = 10;
                workItemSeventh = workItemNinth;
                do {
                    computedMetricNext = (workItemEighth * workItemAux) >> 35;
                    Memory.writeInt32((workItem - 4), (((workItemEighth) - (computedMetricNext * (workItemFifth))) | 48));
                    workItemSlot11 = workItemEighth < 10;
                    workItem = workItem - 4;
                    workItemSixth = workItemEighth;
                    workItemEighth = computedMetricNext;
                    if (!workItemSlot11) {
                        workItemAlt = (workItemAlt) + 1;
                        if ((workItemAlt & 255) == workItemNext) {
                            Memory.writeInt32((workItemSeventh - 8), (workItemExtra));
                            workItem = workItemSeventh - 8;
                            workItemAlt = 0;
                        }
                    }
                    workItemSeventh = workItem;
                } while (x143 >= 10);
                Memory.writeInt64(outResult, 0);
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeInt64(outResult, 16, 0);
                queryResult = Engine.executeHelperVariant19(outResult, workItem, ((workItemNinth - workItem) >> 2));
                result = queryResult;
                if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
                }
                return result;
            }
            Memory.writeInt64(outResult, 0);
            Memory.writeInt64(outResult, 8, 0);
            Memory.writeInt64(outResult, 16, 0);
            queryResultAlt = Engine.executeHelperVariant19(outResult, "0", 1);
            return queryResultAlt;
        }
        workItem = workItemNinth;
        do {
            computedMetricAlt = (workItemEighth) - (((workItemEighth * (3435973837)) >> 35) * 10);
            Memory.writeInt32((workItem - 4), (computedMetricAlt | 48));
            computedMetricAux = (workItemEighth * (3435973837)) >> 35;
            workItemSlot12 = workItemEighth > 9;
            workItem = workItem - 4;
            workItemEighth = computedMetricAux;
        } while (workItemSlot12);
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        queryResult = Engine.executeHelperVariant19(outResult, workItem, ((workItemNinth - workItem) >> 2));
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

}
