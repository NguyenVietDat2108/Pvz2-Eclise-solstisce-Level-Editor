/**
 * ZombieTeleportActionDefinition extends ZombieActionDefinition
 * Hierarchy: ZombieTeleportActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieTeleportActionDefinition extends ZombieActionDefinition {
    constructor() {
        super();
        this.NumZombies = 3;
        this.TilesToAdvance = 3;
        this.ColumnMin = 0;
        this.WeightLeftmost = 33;
        this.WeightRightmost = 33;
        this.WeightRandom = 33;
        this.TimeBeforeWarpStart = null;
        this.TimeOfWarpOut = null;
        this.TimeZombieIsGone = null;
        this.TimeOfWarpIn = null;
        this.NoRepeatTargets = false;
        this.DelayWarpIn = true;
        this.DoOnlySelfTeleport = false;
        this.IgnoreSelfWhileTeleportingOther = false;
        this.CanShiftLane = false;
        this.MaxRowShift = 0;
        this.TeleportFailureChance = 0.0;
        this.ShouldAshOnTeleportError = false;
        this.ConditionsRemovedByWarping = [];
        this.ZombieTargetExcludeList = {"ListType": "excludelist", "List": []};
        this.RampUpAnimation = "";
        this.LoopingAnimation = "";
        this.RampDownAnimation = "";
        this.AnimationSoundFX = "";
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
        this.cachedHandleSeventh = null;
        this.cachedHandleEighth = null;
        this.cachedHandleNinth = null;
    }

    getRtClass() {
        return this.getStaticClassVariant2();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = ZombieTeleportActionDefinition.ClassDescriptor;
        shouldJumpSecond = false;
        shouldJumpFourth = false;
        shouldJumpSixth = false;
        shouldJumpEighth = false;
        shouldJumpStep10 = false;
        shouldJumpStep12 = false;
        shouldJumpStep14 = false;
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpThird = false;
            shouldJumpFifth = false;
            shouldJumpSeventh = false;
            shouldJumpStep9 = false;
            shouldJumpStep11 = false;
            shouldJumpStep13 = false;
            if ((this.AnimationSoundFX & 1) == 0) {
                if ((this.RampDownAnimation & 1) != 0) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    if ((this.LoopingAnimation & 1) != 0) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        if ((this.RampUpAnimation & 1) != 0) {
                            Memory.release(this.cachedHandleSixth);
                        }
                        Memory.writeInt64(this.ZombieTargetExcludeList, StringRestrictionSet.ClassDescriptor);
                        workItemNext = this.ZombieTargetExcludeList;
                        workItemAlt = Memory.readInt64(this.ZombieTargetExcludeList + 16);
                        if (Memory.readInt64(workItemNext, 16) == 0) break stepGuard;
                        workItem = this.cachedHandleFifth;
                        if (workItem == workItemAlt) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            workItemAux = workItem;
                            do {
                                workItemAux = workItemAux - 24;
                                if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItem - 8));
                                }
                                workItem = workItemAux;
                            } while (workItemAlt != workItem);
                            result = this.cachedHandleFourth;
                        }
                    }
                }
            } else {
                Memory.release(this.cachedHandleNinth);
                if ((this.RampDownAnimation & 1) == 0) {
                    shouldJumpStep13 = true;
                }
                if (!shouldJumpStep13) {
                    Memory.release(this.cachedHandleEighth);
                    if ((this.LoopingAnimation & 1) == 0) {
                        shouldJumpStep11 = true;
                    }
                    if (!shouldJumpStep11) {
                        Memory.release(this.cachedHandleSeventh);
                        if ((this.RampUpAnimation & 1) != 0) {
                            shouldJumpStep9 = true;
                        }
                        if (!shouldJumpStep9) {
                            shouldJumpSeventh = true;
                        }
                    }
                }
            }
            if (shouldJumpStep13) {
                shouldJumpStep14 = true;
            }
            if (!shouldJumpStep14) {
                if (shouldJumpStep11) {
                    shouldJumpStep12 = true;
                }
                if (!shouldJumpStep12) {
                    if (shouldJumpStep9) {
                        shouldJumpStep10 = true;
                    }
                    if (!shouldJumpStep10) {
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                        }
                        if (!shouldJumpEighth) {
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                            if (!shouldJumpSixth) {
                                if (shouldJumpThird) {
                                    shouldJumpFourth = true;
                                }
                                if (!shouldJumpFourth) {
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                    if (!shouldJumpSecond) {
                                        this.cachedHandleFifth = workItemAlt;
                                        Memory.release(result);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        Sexy_RtObject.prototype.destroy.call(workItemNext);
        result = this.ConditionsRemovedByWarping;
        if (result != 0) {
            this.cachedHandleTertiary = result;
            Memory.release(result);
        }
        this.classDescriptor = ZombieActionDefinition.ClassDescriptor;
        if ((this.SoundOnStart & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        this.classDescriptor = PropertySheetBase.ClassDescriptor;
        workItemNext = this.ScaledProps;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 40;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 24));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.ScaledProps;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                return super.destroy();
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    validateActionConfig() {
        let computedMetric = {};
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0;
        let localData = 0;
        ZombieTeleportActionDefinition.processTeleportDefLogicEighth(computedMetric);
        if (workItem != 0) {
            if (workItemNext != workItem) {
                entityWeakRef = workItemNext;
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = localData;
                Memory.release(result);
                return workItemNext != workItem;
            }
            result = workItem;
            Memory.release(result);
        }
        return workItemNext != workItem;
    }

    createActionHandler(target, context) {
        let entityWeakRef = {};
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        ZombieTeleportActionDefinition.processTeleportDefLogicNinth(context, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return 1;
    }

    static processEntityTargetingLogicSecondary(actionHandler, target) {
        let queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, ZombieTeleportActionDefinition.staticDescriptorPrimary));
        localData = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        localDataExtra = 0;
        localDataAlt = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        Memory.writeBlock128(localDataNext, Memory.readBlock128(ZombieTeleportActionDefinition.staticDescriptorSecondary));
        Engine.executeHelperVariant52((computedMetric + 8), localDataAlt);
        let queryResult = Engine.invokeGetCurrentHelper(actionHandler, target, computedMetric);
        localData = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        result = queryResult;
        workItem = target;
        if (actionHandler != 0) {
            if (workItem != actionHandler) {
                do {
                    (workItem - 48).destroy();
                    workItem = workItem - 48;
                } while (actionHandler != workItem);
                result = localDataExtra;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = actionHandler;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static onTeleportActionDefinitionHook(actionHandler, target) {
        Memory.writeInt64(actionHandler, EntityFinder_BoardEntitySorter_ClosestByColumn.ClassDescriptor);
        Memory.writeInt64(actionHandler, 8, Memory.readInt64(target));
        return;
    }

    static processTeleportDefLogic(duration) {
        return ((Math.floor((duration + -200.0) * 0.015625)) <= 8) ? (Math.floor((duration + -200.0) * 0.015625)) : (~0);
    }

    static getStaticClass() {
        if (!ZombieHamsterBall._cachedRtClass) {
            ZombieHamsterBall._cachedRtClass = RtClass.create("ZombieHamsterBall", ZombieActionDefinition.getStaticClass());
            ZombieHamsterBall.registerReflection();
        }
        return ZombieHamsterBall._cachedRtClass;
    }

    static processTeleportDefLogicSecondary(actionHandler, target) {
        let isMatch = 0;
        let shouldJumpFirst = false;
        let workItem = 0, workItemNext = 0;
        workItem = Memory.readInt64(actionHandler, 1040);
        workItemNext = Memory.readInt64(actionHandler, 1048);
        if (workItemNext != workItem) {
            do {
                isMatch = WeakRef.areEqual(workItem, target);
                shouldJumpFirst = false;
                if ((isMatch & 1) == 0) {
                    workItem = workItem + 8;
                    if (workItemNext != workItem) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
            workItemNext = Memory.readInt64(actionHandler, 1048);
        }
        return workItemNext != workItem;
    }

    static processTeleportDefLogicTertiary(actionHandler, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        result = actionHandler;
        workItem = actionHandler;
        workItemNext = target;
        workItemAlt = target - actionHandler;
        if ((workItemNext - result) >= 9) {
            Memory.writeBlock128(localDataNext, Memory.readBlock128(ZombieTeleportActionDefinition.staticDescriptorPrimary));
            NativeRuntime.std_rs_get(localData);
            workItemNext = target - 8;
            if (workItemNext > actionHandler) {
                workItemAlt = (workItemAlt >> 3) - 1;
                do {
                    localDataAlt = 0;
                    queryResult = Engine.executeHelperVariant25(localDataNext, localData, localDataAlt);
                    result = queryResult;
                    if (result != 0) {
                        Memory.writeInt64(workItem, Memory.readInt64(workItem + (result << 3)));
                        Memory.writeInt64(workItem + (result << 3), Memory.readInt64(workItem));
                    }
                    workItem = workItem + 8;
                    workItemAlt = workItemAlt - 1;
                } while (workItemNext > workItem);
            }
            queryResultNext = NativeRuntime.std_rs_default_rs_default_dtor(localData);
            result = queryResultNext;
        }
        return result;
    }

    static processTeleportDefLogicFourth(actionHandler, target, context) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, skipSectionStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, shouldJumpStep21 = false, enterBranchStep22 = false, skipSectionStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false;
        let workItem = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        result = actionHandler;
        workItemExtra = target;
        workItemSeventh = actionHandler;
        workItemNinth = 7993;
        do {
            workItemFifth = workItemSeventh;
            workItemSixth = workItemExtra - 8;
            workItemSlot11 = workItemExtra - 16;
            shouldJumpStep40 = false;
            do {
                workItemAlt = (workItemExtra - workItemFifth) >> 3;
                workItemAux = workItemExtra - workItemFifth;
                shouldJumpStep31 = false;
                shouldJumpStep39 = false;
                stepGuard: {
                    shouldJumpSixth = false;
                    shouldJumpStep30 = false;
                    shouldJumpStep35 = false;
                    stepGuardSecond: {
                        shouldJumpFifth = false;
                        shouldJumpStep12 = false;
                        enterBranchStep22 = false;
                        shouldJumpStep29 = false;
                        shouldJumpStep34 = false;
                        while (true) {
                            shouldJumpStep28 = false;
                            if (enterBranchStep22 || (workItemAlt > 5)) {
                                skipSectionStep23 = Boolean(enterBranchStep22);
                                if (!skipSectionStep23) {
                                    if (workItemAux <= 247) break stepGuard;
                                }
                                if (!skipSectionStep23) {
                                    workItemSeventh = workItemFifth + ((((workItemAlt >= 0) ? workItemAlt : (workItemAlt + 1)) << 2) & 18446744073709551608);
                                }
                                if (!skipSectionStep23) {
                                    if (workItemAux >= workItemNinth) {
                                        queryResult = ZombieTeleportActionDefinition.processTeleportDefLogicSixth(workItemFifth, (workItemFifth + ((((workItemAlt < 0) ? (workItemAlt + 3) : workItemAlt) << 1) & 18446744073709551608)), workItemSeventh, (workItemSeventh + ((((workItemAlt < 0) ? (workItemAlt + 3) : workItemAlt) << 1) & 18446744073709551608)), workItemSixth, context);
                                        result = queryResult;
                                    } else {
                                        queryResultNext = ZombieTeleportActionDefinition.processTeleportDefLogicFifth(workItemFifth, workItemSeventh, workItemSixth, context);
                                        result = queryResultNext;
                                    }
                                }
                                if (!skipSectionStep23) {
                                    queryResultAlt = context.destroy(Memory.readInt64(workItemFifth), Memory.readInt64(workItemSeventh));
                                }
                                if (!skipSectionStep23) {
                                    workItemEighth = result;
                                }
                                if (!skipSectionStep23) {
                                    if ((queryResultAlt & 1) != 0) {
                                        workItemSlot12 = workItemSixth;
                                    } else {
                                        workItemSlot12 = workItemSlot11;
                                        if (workItemFifth == workItemSlot12) break stepGuardSecond;
                                        do {
                                            queryResultAux = context.destroy(Memory.readInt64(workItemSlot12), Memory.readInt64(workItemSeventh));
                                            shouldJumpStep24 = false;
                                            if ((queryResultAux & 1) == 0) {
                                                workItemSlot12 = workItemSlot12 - 8;
                                                if (workItemFifth != workItemSlot12) {
                                                    shouldJumpStep24 = true;
                                                }
                                                if (!shouldJumpStep24) {
                                                    break stepGuardSecond;
                                                }
                                            }
                                        } while (shouldJumpStep24);
                                        Memory.writeInt64(workItemFifth, Memory.readInt64(workItemSlot12));
                                        Memory.writeInt64(workItemSlot12, Memory.readInt64(workItemFifth));
                                        workItemEighth = (workItemEighth) + 1;
                                    }
                                }
                                if (!skipSectionStep23) {
                                    workItemTenth = workItemFifth + 8;
                                }
                                if (!skipSectionStep23) {
                                    shouldJumpStep14 = false;
                                }
                                if (!skipSectionStep23) {
                                    shouldJumpStep17 = false;
                                }
                                if (!skipSectionStep23) {
                                    if (workItemTenth >= workItemSlot12) {
                                        if (workItemTenth != workItemSeventh) {
                                            shouldJumpStep17 = true;
                                        }
                                        if (!shouldJumpStep17) {
                                            shouldJumpStep14 = true;
                                        }
                                    }
                                }
                                if (!skipSectionStep23) {
                                    enterBranchStep18 = Boolean(shouldJumpStep17);
                                }
                                if (!skipSectionStep23) {
                                    if (!enterBranchStep18) {
                                        enterBranchStep15 = Boolean(shouldJumpStep14);
                                    }
                                }
                                skipSectionStep23 = false;
                                enterBranchStep22 = false;
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        workItemNinth = workItemTenth - 8;
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        do {
                                            queryResultExtra = context.destroy(Memory.readInt64(workItemNinth, 8), Memory.readInt64(workItemSeventh));
                                            workItemNinth = workItemNinth + 8;
                                        } while ((queryResultExtra & 1) != 0);
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        workItemTenth = workItemNinth + 8;
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        do {
                                            queryResultFifth = context.destroy(Memory.readInt64(workItemSlot12 - 8), Memory.readInt64(workItemSeventh));
                                            workItemSlot12 = workItemSlot12 - 8;
                                        } while ((queryResultFifth & 1) == 0);
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        if (workItemNinth <= workItemSlot12) {
                                            shouldJumpStep12 = true;
                                        }
                                    }
                                }
                                shouldJumpStep27 = false;
                                if (enterBranchStep18 || (enterBranchStep15 || (!shouldJumpStep12))) {
                                    enterBranchStep19 = Boolean(enterBranchStep18);
                                    if (!enterBranchStep19) {
                                        skipSectionStep16 = Boolean(enterBranchStep15);
                                        if (!skipSectionStep16) {
                                            workItem = workItemNinth == workItemSeventh;
                                        }
                                        if (!skipSectionStep16) {
                                            workItemNext = workItemNinth;
                                        }
                                        if (!skipSectionStep16) {
                                            workItemNinth = 7993;
                                        }
                                        if (!skipSectionStep16) {
                                            workItemTenth = workItemNext;
                                        }
                                    }
                                    if (enterBranchStep19 || (!skipSectionStep16)) {
                                        enterBranchStep20 = Boolean(enterBranchStep19);
                                        if (enterBranchStep20 || (!workItem)) {
                                            queryResultSixth = context.destroy(Memory.readInt64(workItemSeventh), Memory.readInt64(workItemTenth));
                                            if ((queryResultSixth & 1) != 0) {
                                                Memory.writeInt64(workItemTenth, Memory.readInt64(workItemSeventh));
                                                Memory.writeInt64(workItemSeventh, Memory.readInt64(workItemTenth));
                                                workItemEighth = (workItemEighth) + 1;
                                            }
                                        }
                                    }
                                    skipSectionStep16 = false;
                                    shouldJumpFourth = false;
                                    if ((workItemEighth) == 0) {
                                        queryResultSeventh = ZombieTeleportActionDefinition.processTeleportDefLogicSeventh(workItemFifth, workItemTenth, context);
                                        queryResultEighth = ZombieTeleportActionDefinition.processTeleportDefLogicSeventh((workItemTenth + 8), workItemExtra, context);
                                        result = queryResultEighth;
                                        workItemSeventh = workItemTenth + 8;
                                        workItemEighth = queryResultSeventh;
                                        shouldJumpSecond = false;
                                        if ((result & 1) != 0) {
                                            workItemAlt = (((workItemEighth) & 1) != 0) ? 1 : (1 + 1);
                                            workItemExtra = (((workItemEighth) & 1) != 0) ? workItemExtra : workItemTenth;
                                            workItemSeventh = workItemFifth;
                                            shouldJumpSecond = true;
                                        }
                                        if (shouldJumpSecond) {
                                            shouldJumpFourth = true;
                                        }
                                        if (!shouldJumpFourth) {
                                            shouldJumpThird = false;
                                            if (((workItemEighth) & 1) != 0) {
                                                workItemAlt = 2;
                                                shouldJumpThird = true;
                                            }
                                            if (shouldJumpThird) {
                                                shouldJumpFourth = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpFourth) {
                                        shouldJumpFifth = true;
                                    }
                                    shouldJumpStep26 = false;
                                    if (!shouldJumpFifth) {
                                        shouldJumpStep25 = false;
                                        if ((workItemTenth - workItemFifth) < (workItemExtra - workItemTenth)) {
                                            queryResultNinth = ZombieTeleportActionDefinition.processTeleportDefLogicFourth(workItemFifth, workItemTenth, context);
                                            result = queryResultNinth;
                                            workItemFifth = workItemTenth + 8;
                                            shouldJumpStep25 = true;
                                        }
                                        if (shouldJumpStep25) {
                                            shouldJumpStep26 = true;
                                        }
                                    }
                                    if (shouldJumpStep26) {
                                        shouldJumpStep27 = true;
                                    }
                                }
                                if (shouldJumpStep27) {
                                    shouldJumpStep28 = true;
                                }
                            } else {
                                return (Memory.readInt32(ZombieTeleportActionDefinition.staticDescriptorPrimary + (workItemAlt << 2)) + ZombieTeleportActionDefinition.staticDescriptorPrimary)(result);
                            }
                            if (shouldJumpStep28) {
                                shouldJumpStep29 = true;
                                break;
                            }
                            enterBranchStep13 = Boolean(shouldJumpStep12);
                            if (!enterBranchStep13) {
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                }
                            }
                            shouldJumpStep21 = false;
                            shouldJumpStep33 = false;
                            if (enterBranchStep13 || (!shouldJumpSixth)) {
                                shouldJumpStep32 = false;
                                if (!enterBranchStep13) {
                                    queryResultTenth = ZombieTeleportActionDefinition.processTeleportDefLogicFourth((workItemTenth + 8), workItemExtra, context);
                                    result = queryResultTenth;
                                    workItemExtra = workItemTenth;
                                    workItemSeventh = workItemFifth;
                                    shouldJumpStep32 = true;
                                }
                                if (shouldJumpStep32) {
                                    shouldJumpStep33 = true;
                                }
                                if (!shouldJumpStep33) {
                                    Memory.writeInt64(workItemNinth, Memory.readInt64(workItemSlot12));
                                    Memory.writeInt64(workItemSlot12, Memory.readInt64(workItemNinth));
                                    workItemSeventh = (workItemSeventh == workItemNinth) ? workItemSlot12 : workItemSeventh;
                                    workItemEighth = (workItemEighth) + 1;
                                    shouldJumpStep21 = true;
                                }
                            }
                            if (shouldJumpStep33) {
                                shouldJumpStep34 = true;
                                break;
                            }
                            if (shouldJumpStep21) {
                                enterBranchStep22 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep34) {
                            shouldJumpStep35 = true;
                        }
                        if (!shouldJumpStep35) {
                            if (shouldJumpStep29) {
                                shouldJumpStep30 = true;
                            }
                        }
                    }
                    if (shouldJumpStep35) {
                        shouldJumpStep39 = true;
                    }
                    if (!shouldJumpStep39) {
                        if (shouldJumpStep30) {
                            shouldJumpStep31 = true;
                        }
                        shouldJumpStep38 = false;
                        if (!shouldJumpStep31) {
                            enterBranchSeventh = Boolean(shouldJumpSixth);
                            if (!enterBranchSeventh) {
                                queryResultSlot11 = context.destroy(Memory.readInt64(workItemFifth), Memory.readInt64(workItemSixth));
                            }
                            if (!enterBranchSeventh) {
                                result = queryResultSlot11;
                            }
                            if (!enterBranchSeventh) {
                                workItemEighth = workItemFifth + 8;
                            }
                            if (!enterBranchSeventh) {
                                if ((result & 1) == 0) {
                                    if (workItemEighth == workItemSixth) {
                                        return result;
                                    }
                                    workItemEighth = workItemFifth + 16;
                                    do {
                                        queryResultSlot12 = context.destroy(Memory.readInt64(workItemFifth), Memory.readInt64(workItemEighth - 8));
                                        result = queryResultSlot12;
                                        shouldJumpStep11 = false;
                                        if ((result & 1) == 0) {
                                            workItemEighth = workItemEighth + 8;
                                            if (workItemExtra != workItemEighth) {
                                                shouldJumpStep11 = true;
                                            }
                                            if (!shouldJumpStep11) {
                                                return result;
                                            }
                                        }
                                    } while (shouldJumpStep11);
                                    Memory.writeInt64(workItemEighth - 8, Memory.readInt64(workItemSixth));
                                    Memory.writeInt64(workItemSixth, Memory.readInt64(workItemEighth - 8));
                                }
                            }
                            shouldJumpStep37 = false;
                            if (!enterBranchSeventh && (workItemEighth == workItemSixth)) {
                            } else {
                                skipSectionEighth = Boolean(enterBranchSeventh);
                                do {
                                    if (!skipSectionEighth) {
                                        workItemSeventh = workItemEighth - 8;
                                    }
                                    if (!skipSectionEighth) {
                                        do {
                                            queryResultSlot13 = context.destroy(Memory.readInt64(workItemFifth), Memory.readInt64(workItemSeventh, 8));
                                            workItemSeventh = workItemSeventh + 8;
                                        } while ((queryResultSlot13 & 1) == 0);
                                    }
                                    if (!skipSectionEighth) {
                                        workItemEighth = workItemSeventh + 8;
                                    }
                                    if (!skipSectionEighth) {
                                        do {
                                            queryResultSlot14 = context.destroy(Memory.readInt64(workItemFifth), Memory.readInt64(workItemSixth - 8));
                                            result = queryResultSlot14;
                                            workItemSixth = workItemSixth - 8;
                                        } while ((result & 1) != 0);
                                    }
                                    shouldJumpStep10 = false;
                                    if (!skipSectionEighth) {
                                        shouldJumpStep9 = false;
                                        if (workItemSeventh < workItemSixth) {
                                            Memory.writeInt64(workItemSeventh, Memory.readInt64(workItemSixth));
                                            Memory.writeInt64(workItemSixth, Memory.readInt64(workItemSeventh));
                                            shouldJumpStep9 = true;
                                        }
                                        if (shouldJumpStep9) {
                                            shouldJumpStep10 = true;
                                        }
                                    }
                                } while (shouldJumpStep10);
                                if (!skipSectionEighth) {
                                    workItemAlt = 4;
                                }
                                skipSectionEighth = false;
                                workItemAlt = (workItemAlt) & 7;
                                shouldJumpStep36 = false;
                                if (workItemAlt <= 4) {
                                    if (((1 << ((workItemAlt) & 31)) & 21) != 0) {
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
                                return result;
                            }
                        }
                        if (shouldJumpStep38) {
                            shouldJumpStep39 = true;
                        }
                    }
                }
                if (shouldJumpStep39) {
                    shouldJumpStep40 = true;
                    break;
                }
            } while (shouldJumpStep31);
        } while (shouldJumpStep40);
        let queryResultSlot15 = ZombieTeleportActionDefinition.processTeleportDefLogicFifth(workItemFifth, (workItemFifth + 8), (workItemFifth + 16), context);
        result = queryResultSlot15;
        workItemAlt = workItemFifth + 24;
        workItemSixth = workItemFifth + 16;
        if (workItemAlt != workItemExtra) {
            workItemEighth = 0;
            do {
                queryResultSlot16 = context.destroy(Memory.readInt64(workItemAlt), Memory.readInt64(workItemSixth));
                result = queryResultSlot16;
                workItemSixth = workItemAlt;
                if ((result & 1) != 0) {
                    workItemSeventh = Memory.readInt64(workItemSixth);
                    workItemNinth = workItemEighth;
                    do {
                        Memory.writeInt64((workItemFifth + workItemNinth) + 24, Memory.readInt64((workItemFifth + workItemNinth) + 16));
                        workItemTenth = workItemFifth + workItemNinth;
                        shouldJumpFirst = false;
                        if (workItemNinth != -16) {
                            queryResultSlot17 = context.destroy(workItemSeventh, Memory.readInt64(workItemTenth, 8));
                            result = queryResultSlot17;
                            workItemNinth = workItemNinth - 8;
                            if ((result & 1) != 0) {
                                shouldJumpFirst = true;
                            }
                        }
                    } while (shouldJumpFirst);
                    Memory.writeInt64(workItemTenth, 16, workItemSeventh);
                }
                workItemAlt = workItemSixth + 8;
                workItemEighth = workItemEighth + 8;
            } while (workItemAlt != workItemExtra);
        }
        return result;
    }

    static processTeleportDefLogicFifth(actionHandler, target, context, options) {
        let queryResultAlt = 0;
        let result = 0, workItem = 0;
        let queryResult = options.destroy(Memory.readInt64(target), Memory.readInt64(actionHandler));
        let queryResultNext = options.destroy(Memory.readInt64(context), Memory.readInt64(target));
        result = queryResultNext;
        stepGuard: {
            if ((queryResult & 1) != 0) {
                workItem = Memory.readInt64(actionHandler);
                if (((result) & 1) == 0) break stepGuard;
                Memory.writeInt64(actionHandler, Memory.readInt64(context));
                Memory.writeInt64(context, workItem);
                return 1;
            }
            if (((result) & 1) != 0) {
                Memory.writeInt64(target, Memory.readInt64(context));
                Memory.writeInt64(context, Memory.readInt64(target));
                queryResultAlt = options.destroy(Memory.readInt64(target), Memory.readInt64(actionHandler));
                if ((queryResultAlt & 1) != 0) {
                    Memory.writeInt64(actionHandler, Memory.readInt64(target));
                    Memory.writeInt64(target, Memory.readInt64(actionHandler));
                    return 2;
                }
                return 1;
            }
            return 0;
        }
        Memory.writeInt64(actionHandler, Memory.readInt64(target));
        Memory.writeInt64(target, workItem);
        let queryResultAux = options.destroy(Memory.readInt64(context));
        if ((queryResultAux & 1) != 0) {
            Memory.writeInt64(target, Memory.readInt64(context));
            Memory.writeInt64(context, Memory.readInt64(target));
            return 2;
        }
        return 1;
    }

    static processTeleportDefLogicSixth(actionHandler, target, context, options) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, workItemNext = 0, workItemAlt = 0;
        let workItem = 0;
        let queryResult = ZombieTeleportActionDefinition.processTeleportDefLogicFifth(actionHandler, target, context, workItemNext);
        let queryResultNext = workItemNext.destroy(Memory.readInt64(options), Memory.readInt64(context));
        workItem = queryResult;
        stepGuard: {
            if ((queryResultNext & 1) != 0) {
                Memory.writeInt64(context, Memory.readInt64(options));
                Memory.writeInt64(options, Memory.readInt64(context));
                queryResultAlt = workItemNext.destroy(Memory.readInt64(context), Memory.readInt64(target));
                if ((queryResultAlt & 1) != 0) {
                    Memory.writeInt64(target, Memory.readInt64(context));
                    Memory.writeInt64(context, Memory.readInt64(target));
                    queryResultAux = workItemNext.destroy(Memory.readInt64(target), Memory.readInt64(actionHandler));
                    if ((queryResultAux & 1) == 0) {
                        workItem = (workItem) + 2;
                        break stepGuard;
                    }
                    Memory.writeInt64(actionHandler, Memory.readInt64(target));
                    Memory.writeInt64(target, Memory.readInt64(actionHandler));
                    workItem = (workItem) + 3;
                    break stepGuard;
                }
                workItem = (workItem) + 1;
            }
        }
        let queryResultExtra = workItemNext.destroy(Memory.readInt64(workItemAlt), Memory.readInt64(options));
        if ((queryResultExtra & 1) != 0) {
            Memory.writeInt64(options, Memory.readInt64(workItemAlt));
            Memory.writeInt64(workItemAlt, Memory.readInt64(options));
            queryResultFifth = workItemNext.destroy(Memory.readInt64(options), Memory.readInt64(context));
            if ((queryResultFifth & 1) != 0) {
                Memory.writeInt64(context, Memory.readInt64(options));
                Memory.writeInt64(options, Memory.readInt64(context));
                queryResultSixth = workItemNext.destroy(Memory.readInt64(context), Memory.readInt64(target));
                if ((queryResultSixth & 1) == 0) {
                    return (workItem) + 2;
                }
                Memory.writeInt64(target, Memory.readInt64(context));
                Memory.writeInt64(context, Memory.readInt64(target));
                queryResultSeventh = workItemNext.destroy(Memory.readInt64(target), Memory.readInt64(actionHandler));
                if ((queryResultSeventh & 1) == 0) {
                    return (workItem) + 3;
                }
                Memory.writeInt64(actionHandler, Memory.readInt64(target));
                Memory.writeInt64(target, Memory.readInt64(actionHandler));
                return (workItem) + 4;
            }
            workItem = (workItem) + 1;
        }
        return workItem;
    }

    static processTeleportDefLogicSeventh(actionHandler, target, context) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultExtra = 0, queryResultFifth = 0;
        let shouldJumpFirst = false;
        let computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        workItem = (target - actionHandler) >> 3;
        stepGuard: {
            if (workItem <= 5) {
                result = 1;
                computedMetric = Memory.readInt32(ZombieTeleportActionDefinition.staticDescriptorPrimary + (workItem << 2)) + ZombieTeleportActionDefinition.staticDescriptorPrimary;
                if ((computedMetric == 0) || (computedMetric == 1)) return result;
                if (computedMetric == 2) {
                    queryResult = context.destroy(Memory.readInt64(target - 8), Memory.readInt64(actionHandler));
                    if ((queryResult & 1) != 0) {
                        Memory.writeInt64(actionHandler, Memory.readInt64(target - 8));
                        Memory.writeInt64(target - 8, Memory.readInt64(actionHandler));
                    }
                    return 1;
                }
                if (computedMetric == 3) {
                    ZombieTeleportActionDefinition.processTeleportDefLogicFifth(actionHandler, (actionHandler + 8), (target - 8), context);
                    return 1;
                }
                if (computedMetric == 4) break stepGuard;
                if (computedMetric == 5) {
                    ZombieTeleportActionDefinition.processTeleportDefLogicSixth(actionHandler, (actionHandler + 8), (actionHandler + 16), (actionHandler + 24), (target - 8), context);
                    return 1;
                }
            }
            ZombieTeleportActionDefinition.processTeleportDefLogicFifth(actionHandler, (actionHandler + 8), (actionHandler + 16), context);
            workItem = actionHandler + 24;
            workItemNext = actionHandler + 16;
            if (workItem != target) {
                workItemAux = 0;
                workItemExtra = 0;
                do {
                    queryResultNext = context.destroy(Memory.readInt64(workItem), Memory.readInt64(workItemNext));
                    workItemNext = workItem;
                    if ((queryResultNext & 1) != 0) {
                        workItemAlt = Memory.readInt64(workItemNext);
                        workItemSixth = workItemAux;
                        do {
                            Memory.writeInt64((actionHandler + workItemSixth) + 24, Memory.readInt64((actionHandler + workItemSixth) + 16));
                            workItemFifth = actionHandler + workItemSixth;
                            shouldJumpFirst = false;
                            if (workItemSixth != -16) {
                                queryResultAlt = context.destroy(workItemAlt, Memory.readInt64(workItemFifth, 8));
                                workItemSixth = workItemSixth - 8;
                                if ((queryResultAlt & 1) != 0) {
                                    shouldJumpFirst = true;
                                }
                            }
                        } while (shouldJumpFirst);
                        Memory.writeInt64(workItemFifth, 16, workItemAlt);
                        result = (workItemNext + 8) == target;
                        workItemExtra = (workItemExtra) + 1;
                        if (workItemExtra == 8) return result;
                    }
                    workItem = workItemNext + 8;
                    workItemAux = workItemAux + 8;
                } while (workItem != target);
            }
            return 1;
            if ((queryResult & 1) != 0) {
                Memory.writeInt64(actionHandler, Memory.readInt64(target - 8));
                Memory.writeInt64(target - 8, Memory.readInt64(actionHandler));
            }
            return 1;
        }
        ZombieTeleportActionDefinition.processTeleportDefLogicFifth(actionHandler, (actionHandler + 8), (actionHandler + 16), context);
        let queryResultAux = context.destroy(Memory.readInt64(target - 8), Memory.readInt64(actionHandler, 16));
        workItemNext = actionHandler + 8;
        workItemAlt = actionHandler + 16;
        if ((queryResultAux & 1) != 0) {
            Memory.writeInt64(workItemAlt, Memory.readInt64(target - 8));
            Memory.writeInt64(target - 8, Memory.readInt64(workItemAlt));
            queryResultExtra = context.destroy(Memory.readInt64(workItemAlt), Memory.readInt64(workItemNext));
            if ((queryResultExtra & 1) != 0) {
                Memory.writeInt64(actionHandler, 8, Memory.readInt64(actionHandler, 16));
                Memory.writeInt64(actionHandler, 16, Memory.readInt64(actionHandler, 8));
                queryResultFifth = context.destroy(Memory.readInt64(actionHandler, 16), Memory.readInt64(actionHandler));
                if ((queryResultFifth & 1) != 0) {
                    Memory.writeInt64(actionHandler, Memory.readInt64(actionHandler, 8));
                    Memory.writeInt64(actionHandler, 8, Memory.readInt64(actionHandler));
                }
            }
        }
        return 1;
    }

    static processButterLogicSecondary(actionHandler, target) {
        let shouldJumpFirst = false;
        let queryResult = 0, isMatch = 0, workItem = 0;
        let workItemNext = 0, targetX = 0;
        workItemNext = Memory.readInt64(actionHandler, 16);
        targetX = actionHandler.positionX;
        if (targetX != workItemNext) {
            do {
                queryResult = Engine.executeHelperVariant195((((Memory.readUint8(workItemNext)) & 1) == 0) ? (workItemNext + 1) : Memory.readInt64(workItemNext, 16));
                isMatch = target.isInstanceOf(queryResult);
                shouldJumpFirst = false;
                if ((isMatch & 1) == 0) {
                    workItemNext = workItemNext + 24;
                    if (targetX != workItemNext) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
            targetX = actionHandler.positionX;
            workItem = ((targetX != workItemNext) ^ ((Memory.readInt32(actionHandler, 8)) == 0)) ^ 1;
            return workItem;
        }
        workItemNext = targetX;
        workItem = ((targetX != workItemNext) ^ ((Memory.readInt32(actionHandler, 8)) == 0)) ^ 1;
        return workItem;
    }

    getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieTeleportActionDefinition.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieTeleportActionDefinition.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieTeleportActionDefinition.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3312, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("ZombieActionDefinition", rtClassAlt, ZombieActionDefinition.createInstance);
                ZombieActionDefinition.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3312);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieTeleportActionDefinition", workItem, ZombieTeleportActionDefinition.createInstance);
            ZombieTeleportActionDefinition.registerReflection();
            result = Memory.readInt64(ZombieTeleportActionDefinition.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieTeleportActionDefinition", 312);
        }
    }

    static processTeleportDefLogicEighth(actionHandler, target, outResult) {
        let queryResultNext = 0, queryResultAux = 0, queryResultExtra = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, workItem = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        localDataAux = 0;
        localDataAlt = 0;
        workItemAux = actionHandler;
        workItemExtra = target;
        if ((Memory.readUint8(workItemAux, 130)) != 0) {
            if (target == 0) {
                result = localDataAlt;
                if (result != 0) {
                    localDataAux = result;
                    queryResult = Memory.release(result);
                    result = queryResult;
                }
                return result;
            }
            WeakRef.initEmpty(entityWeakRefAux);
            WeakRef.copyAssign(entityWeakRefAux, (target + 8));
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefAux);
            queryResultNext = ZombieTeleportActionDefinition.processTeleportDefLogicTenth(actionHandler, entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAux);
            workItemExtra = target + 8;
            if ((queryResultNext & 1) == 0) {
                result = localDataAlt;
                if (result != 0) {
                    localDataAux = result;
                    queryResult = Memory.release(result);
                    result = queryResult;
                }
                return result;
            }
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, workItemExtra);
            WeakRef.initEmpty(entityWeakRefAux);
            WeakRef.copyAssign(entityWeakRefAux, entityWeakRefNext);
            result = Memory.readInt64(outResult, 8);
            if (result >= (Memory.readInt64(outResult, 16))) {
                Engine.invokeCopyHandleHelper(outResult, entityWeakRefAux);
                WeakRef.clear(entityWeakRefAux);
                WeakRef.clear(entityWeakRefNext);
                result = localDataAlt;
                if (result != 0) {
                    localDataAux = result;
                    queryResult = Memory.release(result);
                    result = queryResult;
                }
                return result;
            }
            WeakRef.copyHandle(result, entityWeakRefAux);
            Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
            WeakRef.clear(entityWeakRefAux);
            WeakRef.clear(entityWeakRefNext);
            result = localDataAlt;
            if (result != 0) {
                localDataAux = result;
                queryResult = Memory.release(result);
                result = queryResult;
            }
            return result;
        }
        ZombieTeleportActionDefinition.processEntityTargetingLogicSecondary(localDataAlt, 2);
        let computedMetric = (Memory.readInt32(actionHandler, 104) + actionHandler.teamFlags) + Memory.readInt32(actionHandler, 108);
        entityWeakRefAux = 0;
        let queryResultAlt = RandomGenerator.getGlobal();
        let randomRoll = RandomGenerator.nextInt(entityWeakRefAux, queryResultAlt, entityWeakRefAux);
        workItemFifth = randomRoll;
        workItemEighth = Memory.readInt32(actionHandler, 108);
        stepGuard: {
            if (workItemEighth < workItemFifth) {
                localData = 0;
                ZombieTeleportActionDefinition.onTeleportActionDefinitionHook(localDataNext, localData);
                ZombieTeleportActionDefinition.processTeleportDefLogicFourth(workItemSixth, workItemSeventh, localDataNext);
                if (((workItemFifth) - (workItemEighth)) <= (actionHandler.teamFlags)) break stepGuard;
                workItemNext = localDataAlt;
                workItemAlt = localDataAux;
                if (workItemAlt == workItemNext) break stepGuard;
                if ((workItemAlt - 8) <= workItemNext) break stepGuard;
                workItemAlt = workItemAlt - 16;
                do {
                    Memory.writeInt64(workItemNext, Memory.readInt64(workItemAlt, 8));
                    Memory.writeInt64(workItemAlt, 8, Memory.readInt64(workItemNext));
                    workItem = workItemAlt > (workItemNext + 8);
                    workItemNext = workItemNext + 8;
                    workItemAlt = workItemAlt - 8;
                } while (workItem);
            } else {
                ZombieTeleportActionDefinition.processTeleportDefLogicTertiary(localDataAlt, localDataAux);
            }
        }
        if ((actionHandler.renderScale) >= 1) {
            workItemEighth = 0;
            do {
                shouldJumpFirst = false;
                if (workItemSeventh != localDataAux) {
                    workItemSixth = Memory.readInt64(workItemSeventh);
                    stepGuardSecond: {
                        if (workItemSixth != 0) {
                            if ((Memory.readUint8(actionHandler, 128)) != 0) {
                                WeakRef.initEmpty(entityWeakRefAux);
                                WeakRef.copyAssign(entityWeakRefAux, (workItemSixth + 8));
                                WeakRef.initEmpty(entityWeakRef);
                                WeakRef.copyAssign(entityWeakRef, entityWeakRefAux);
                                queryResultAux = ZombieTeleportActionDefinition.processTeleportDefLogicSecondary(target, entityWeakRef);
                                WeakRef.clear(entityWeakRef);
                                WeakRef.clear(entityWeakRefAux);
                                if ((queryResultAux & 1) != 0) break stepGuardSecond;
                            }
                            if (target == workItemSixth) {
                                if ((Memory.readUint8(actionHandler, 131)) != 0) break stepGuardSecond;
                            }
                            WeakRef.initEmpty(entityWeakRefAux);
                            WeakRef.copyAssign(entityWeakRefAux, (workItemSixth + 8));
                            WeakRef.initEmpty(entityWeakRefExtra);
                            WeakRef.copyAssign(entityWeakRefExtra, entityWeakRefAux);
                            queryResultExtra = ZombieTeleportActionDefinition.processTeleportDefLogicTenth(actionHandler, entityWeakRefExtra);
                            WeakRef.clear(entityWeakRefExtra);
                            WeakRef.clear(entityWeakRefAux);
                            workItemFifth = workItemSixth + 8;
                            if ((queryResultExtra & 1) != 0) {
                                WeakRef.initEmpty(entityWeakRefNext);
                                WeakRef.copyAssign(entityWeakRefNext, workItemFifth);
                                WeakRef.initEmpty(entityWeakRefAux);
                                WeakRef.copyAssign(entityWeakRefAux, entityWeakRefNext);
                                result = Memory.readInt64(outResult, 8);
                                if (result < (Memory.readInt64(outResult, 16))) {
                                    WeakRef.copyHandle(result, entityWeakRefAux);
                                    Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                                } else {
                                    Engine.invokeCopyHandleHelper(outResult, entityWeakRefAux);
                                }
                                WeakRef.clear(entityWeakRefAux);
                                WeakRef.clear(entityWeakRefNext);
                                workItemEighth = (workItemEighth) + 1;
                            }
                        }
                    }
                    workItemSeventh = workItemSeventh + 8;
                    if ((workItemEighth) < (actionHandler.renderScale)) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
        }
        result = localDataAlt;
        if (result != 0) {
            localDataAux = result;
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    static processTeleportDefLogicNinth(actionHandler, target) {
        let entityWeakRef = {};
        let result = 0, workItem = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = ZombieTeleportActionDefinition.getStaticClassVariant3(actionHandler);
        let queryResultNext = Board.createBoardEffect(queryResult, 65, 1);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        ZombieActionHandler.bindOwnerAndDefinition(queryResultNext, actionHandler, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResultNext + 8));
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
        result = Memory.readInt64(actionHandler, 1136);
        workItem = queryResultNext;
        if (result < (Memory.readInt64(actionHandler, 1144))) {
            WeakRef.copyHandle(result, entityWeakRefAlt);
            Memory.writeInt64(actionHandler, 1136, (Memory.readInt64(actionHandler, 1136) + 8));
        } else {
            Engine.invokeCopyHandleHelperVariant2((actionHandler + 1128), entityWeakRefAlt);
        }
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRef);
        return workItem;
    }

    static processTeleportDefLogicTenth(actionHandler, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, rtClass = 0, isMatchNext = 0, rtClassNext = 0, isMatchAlt = 0, queryResultSixth = 0, isMatchAux = 0, isMatchExtra = 0;
        let isMatchFifth = 0, rtClassAlt = 0, isMatchSixth = 0, rtClassAux = 0, isMatchSeventh = 0, queryResultSeventh = 0, queryResultEighth = 0, entityWeakRef = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let queryResult = ObjectIdManager.getInstance(actionHandler);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = target;
        resolvedEntity = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntity = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRef);
        if (resolvedEntity != 0) {
            rtClass = ZombieTeleportActionDefinition.getStaticClass();
            isMatchNext = resolvedEntity.isInstanceOf(rtClass);
            if ((isMatchNext & 1) != 0) {
                return 0;
            }
        }
        resolvedEntity = WeakRef.resolve(target);
        ZombieTeleportActionDefinition.processTeleportDefLogic(resolvedEntity.positionX);
        resolvedEntityNext = queryResultExtra;
        resolvedEntity = WeakRef.resolve(target);
        if (resolvedEntityNext != 0) {
            rtClassNext = ZombieGeneralBase.getStaticClass();
            isMatchAlt = resolvedEntityNext.isInstanceOf(rtClassNext);
            if ((isMatchAlt & 1) != 0) {
                return 0;
            }
        }
        resolvedEntityNext = WeakRef.resolve(target);
        let queryResultFifth = ZombieTeleportActionDefinition.processButterLogicSecondary((actionHandler + 176), resolvedEntityNext);
        if ((queryResultFifth & 1) == 0) {
            resolvedEntityNext = WeakRef.resolve(target);
            queryResultSixth = Zombie.hasMovementBlockingCondition(resolvedEntityNext, 11);
            if ((queryResultSixth & 1) == 0) {
                resolvedEntityNext = WeakRef.resolve(target);
                if (((resolvedEntityNext.entityFlags) & 1) == 0) {
                    resolvedEntityNext = WeakRef.resolve(target);
                    isMatchAux = Zombie.hasCondition(resolvedEntityNext, "warpingOut");
                    if ((isMatchAux & 1) == 0) {
                        resolvedEntityNext = WeakRef.resolve(target);
                        isMatchExtra = Zombie.hasCondition(resolvedEntityNext, "warpingIn");
                        if ((isMatchExtra & 1) == 0) {
                            resolvedEntityNext = WeakRef.resolve(target);
                            isMatchFifth = Zombie.hasCondition(resolvedEntityNext, "hypnotized");
                            if ((isMatchFifth & 1) == 0) {
                                resolvedEntityNext = WeakRef.resolve(target);
                                if (resolvedEntityNext != 0) {
                                    rtClassAlt = ZombieZombossMech.getStaticClass();
                                    isMatchSixth = resolvedEntityNext.isInstanceOf(rtClassAlt);
                                    if ((isMatchSixth & 1) != 0) {
                                        return 0;
                                    }
                                }
                                resolvedEntityNext = WeakRef.resolve(target);
                                if (resolvedEntityNext != 0) {
                                    rtClassAux = ZombieGeneralBase.getStaticClass();
                                    isMatchSeventh = resolvedEntityNext.isInstanceOf(rtClassAux);
                                    if ((isMatchSeventh & 1) != 0) {
                                        return 0;
                                    }
                                }
                                resolvedEntityNext = WeakRef.resolve(target);
                                queryResultSeventh = Engine.executeHelperVariant103(resolvedEntityNext);
                                if ((queryResultSeventh & 1) != 0) {
                                    resolvedEntityNext = WeakRef.resolve(target);
                                    queryResultEighth = Engine.executeHelperVariant104(resolvedEntityNext);
                                    if ((queryResultEighth & 1) == 0) {
                                        resolvedEntityNext = WeakRef.resolve(target);
                                        if (((Memory.readUint8(workItem, 371)) & BitUtils.bitMask(1)) == 0) {
                                            return (resolvedEntity) >= (actionHandler.facingDirection);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        return 0;
    }

    static getStaticClassVariant3() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieTeleportActionDefinition.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieTeleportActionDefinition.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieTeleportActionDefinition.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3320, rtClassNext);
                rtClassAlt = GameObject.getStaticClass();
                rtClassNext.initializeRtClass("ZombieActionHandler", rtClassAlt, ZombieActionHandler.createInstance);
                ZombieActionHandler.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3320);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieTeleportActionHandler", workItem, ZombieTeleportActionHandler.createInstance);
            ZombieTeleportActionDefinition.registerReflectionVariant2();
            result = Memory.readInt64(ZombieTeleportActionDefinition.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieTeleportActionHandler", 80);
        }
    }

}
