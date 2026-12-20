/**
 * ZombieOrbitalStrikeActionDefinition extends ZombossFireActionDefinition
 * Hierarchy: ZombieOrbitalStrikeActionDefinition -> ZombossFireActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieOrbitalStrikeActionDefinition extends ZombossFireActionDefinition {
    constructor() {
        super();
        this.NoRepeatTargets = true;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!ZombieOrbitalStrikeActionDefinition._cachedRtClass) {
            ZombieOrbitalStrikeActionDefinition._cachedRtClass = RtClass.create("ZombieOrbitalStrikeActionDefinition", ZombossFireActionDefinition.getStaticClass());
            ZombieOrbitalStrikeActionDefinition.registerReflection();
        }
        return ZombieOrbitalStrikeActionDefinition._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombossFireActionDefinition.ClassDescriptor;
        if ((this.FireRocketDropSound & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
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
                super.destroy();
                return Memory.release(this);
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    createActionHandler(target, context) {
        let queryResultNext = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        localDataNext = 0;
        localData = 0;
        let queryResult = this.startAction(context, localData);
        workItem = context;
        if ((queryResult & 1) != 0) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, target);
            queryResultNext = ZombieOrbitalStrikeActionDefinition.processZombieOrbitalStrikeActionHandler(context, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            ZombieOrbitalStrikeActionDefinition.processOrbitalStrikeDefLogic(queryResultNext, localData);
            result = localData;
            workItem = 1;
            if (result != 0) {
                localDataNext = result;
                Memory.release(result);
                return workItem;
            }
            return workItem;
        }
        result = localData;
        workItem = 0;
        if (result != 0) {
            localDataNext = result;
            Memory.release(result);
        }
        return workItem;
    }

    updateAction(target, context, options) {
        let randomRoll = 0, workItemSlot11 = 0;
        let computedMetric = {};
        let enterBranchFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false;
        let queryResult = 0, workItem = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        workItemSixth = context;
        workItemSeventh = options;
        if (this.NoRepeatTargets != 0) {
            ZombieOrbitalStrikeActionDefinition.processOrbitalStrikeDefLogicSecondary(computedMetric, (target + 1192));
        } else {
            workItemFifth = 0;
            workItemEighth = 0;
        }
        ZombieOrbitalStrikeActionDefinition.processOrbitalStrikeDefLogicSecondary(computedMetric, options);
        if ((workItemSixth) >= 1) {
            workItemNext = localDataAlt;
            workItemNinth = 0;
            do {
                workItemNext = workItemNext - localData;
                shouldJumpSixth = false;
                if (workItemNext != 0) {
                    localDataNext = 0;
                    queryResult = RandomGenerator.getGlobal();
                    randomRoll = RandomGenerator.nextInt(localDataNext, queryResult, localDataNext);
                    workItemNext = localData;
                    workItemSeventh = localData + ((randomRoll << 32) >> 29);
                    workItemTenth = randomRoll;
                    shouldJumpFifth = false;
                    stepGuardSecond: {
                        enterBranchFirst = false;
                        shouldJumpFourth = false;
                        while (true) {
                            shouldJumpThird = false;
                            if (enterBranchFirst || (workItemEighth != workItemFifth)) {
                                if (!enterBranchFirst) {
                                    workItemAlt = workItemFifth;
                                    workItemAux = Memory.readInt32(workItemSeventh);
                                    workItemExtra = Memory.readInt32((workItemNext + (workItemTenth << 3)) + 4);
                                    stepGuard: {
                                        do {
                                            if ((workItemAux) == (Memory.readInt32(workItemAlt))) {
                                                if ((workItemExtra) == (Memory.readInt32(workItemAlt, 4))) break stepGuard;
                                            }
                                            workItemAlt = workItemAlt + 8;
                                        } while (workItemEighth != workItemAlt);
                                    }
                                    if (workItemEighth == workItemAlt) break stepGuardSecond;
                                }
                                enterBranchFirst = false;
                                workItemTenth = (localDataAlt - (workItemSeventh + 8)) >> 3;
                                shouldJumpSecond = false;
                                if ((localDataAlt - (workItemSeventh + 8)) == 0) {
                                    localDataAlt = workItemSeventh + (workItemTenth << 3);
                                    workItemNext = workItemSeventh + (workItemTenth << 3);
                                    shouldJumpSecond = true;
                                }
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                }
                                if (!shouldJumpThird) {
                                    Memory.move(workItemSeventh);
                                    localDataAlt = workItemSeventh + (workItemTenth << 3);
                                    workItemNext = workItemSeventh + (workItemTenth << 3);
                                    shouldJumpThird = true;
                                }
                            }
                            if (shouldJumpThird) {
                                shouldJumpFourth = true;
                                break;
                            }
                            if (workItemEighth != workItemFifth) {
                                enterBranchFirst = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpFourth) {
                            shouldJumpFifth = true;
                        }
                    }
                    if (shouldJumpFifth) {
                        shouldJumpSixth = true;
                    }
                    if (!shouldJumpSixth) {
                        workItemAlt = Memory.readInt64(workItemSlot11, 8);
                        if (workItemAlt != Memory.readInt64(workItemSlot11, 16)) {
                            Memory.writeInt64(workItemAlt, Memory.readInt64(workItemSeventh));
                            Memory.writeInt64(workItemSlot11, 8, (workItemAlt + 8));
                        } else {
                            Engine.executeHelperVariant41(workItemSlot11, workItemSeventh);
                            workItemNext = localData;
                        }
                        workItem = (localDataAlt - ((workItemNext + (workItemTenth << 3)) + 8)) == 0;
                        workItemSeventh = workItemNext + (workItemTenth << 3);
                        workItemTenth = (localDataAlt - ((workItemNext + (workItemTenth << 3)) + 8)) >> 3;
                        if (!workItem) {
                            Memory.move(workItemSeventh);
                        }
                        localDataAlt = workItemSeventh + (workItemTenth << 3);
                        workItemNext = workItemSeventh + (workItemTenth << 3);
                        workItemNinth = (workItemNinth) + 1;
                        if (workItemNinth < (workItemSixth)) {
                            shouldJumpSixth = true;
                        }
                    }
                }
            } while (shouldJumpSixth);
        }
        ZombieOrbitalStrikeActionDefinition.onOrbitalStrikeActionDefinitionHook(target);
        result = localData;
        if (result != 0) {
            localDataAlt = result;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        if (workItemFifth != 0) {
            queryResultAlt = Memory.release(workItemFifth);
            result = queryResultAlt;
        }
        return result;
    }

    finishAction(target, context, options) {
        let queryResult = 0, isMatch = 0, workItemTenth = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItemSlot12 = 0, workItemSlot13 = 0, computedMetric = 0, workItemSlot11 = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0;
        result = this;
        workItemFifth = target;
        if (workItemFifth != 0) {
            queryResult = ZombieOrbitalStrikeActionDefinition.getStaticClassVariant3();
            isMatch = target.isInstanceOf(queryResult);
            result = isMatch;
            workItemFifth = ((isMatch & 1) != 0) ? target : 0;
        }
        Memory.writeInt64(options, 8, Memory.readInt64(options));
        let workItemNinth = (((Memory.readInt32(context, 8)) + (Memory.readInt32(context))) < this.FireMaxColumn) ? ((Memory.readInt32(context, 8)) + (Memory.readInt32(context))) : this.FireMaxColumn;
        workItem = Memory.readInt32(context);
        workItemAlt = Memory.readInt32(context, 8);
        workItemExtra = this.FireMaxColumn;
        workItemSixth = (Memory.readInt32(context)) & (~((Memory.readInt32(context)) >> 31));
        if ((workItem & (~(workItem >> 31))) < workItemNinth) {
            workItemNext = Memory.readInt32(context, 4);
            workItemAux = Memory.readInt32(context, 12);
            workItemSeventh = 5;
            do {
                workItemTenth = (((workItemAux) + (workItemNext)) < 5) ? ((workItemAux) + (workItemNext)) : (workItemSeventh);
                workItemEighth = (workItemNext) & (~(workItemNext >> 31));
                if (workItemEighth < workItemTenth) {
                    do {
                        localData = workItemSixth;
                        queryResultNext = ZombieOrbitalStrikeActionDefinition.processOrbitalStrikeDefLogicFifth(workItemFifth, computedMetric);
                        result = queryResultNext;
                        if (result == 0) {
                            queryResultAlt = workItemSlot11.registerOrSerializeFields(computedMetric);
                            result = queryResultAlt;
                            if ((result & 1) != 0) {
                                workItem = Memory.readInt64(options, 8);
                                if (workItem != Memory.readInt64(options, 16)) {
                                    Memory.writeInt64(workItem, localData);
                                    Memory.writeInt64(options, 8, (workItem + 8));
                                } else {
                                    queryResultAux = Engine.executeHelperVariant41(options, computedMetric);
                                    result = queryResultAux;
                                }
                            }
                        }
                        workItemSlot12 = (((Memory.readInt32(context, 12)) + (Memory.readInt32(context, 4))) < 5) ? ((Memory.readInt32(context, 12)) + (Memory.readInt32(context, 4))) : (workItemSeventh);
                        workItemNext = Memory.readInt32(context, 4);
                        workItemAux = Memory.readInt32(context, 12);
                        workItemEighth = (workItemEighth) + 1;
                    } while (workItemEighth < workItemSlot12);
                    workItem = Memory.readInt32(context);
                    workItemAlt = Memory.readInt32(context, 8);
                    workItemExtra = this.FireMaxColumn;
                }
                workItemSlot13 = (((workItemAlt) + (workItem)) < (workItemExtra)) ? ((workItemAlt) + (workItem)) : (workItemExtra);
                workItemSixth = (workItemSixth) + 1;
            } while (workItemSixth < workItemSlot13);
        }
        return result;
    }

    static getStaticClass() {
        if (!ZombossFireActionDefinition._cachedRtClass) {
            ZombossFireActionDefinition._cachedRtClass = RtClass.create("ZombossFireActionDefinition", ZombossFireActionDefinition.getStaticClass());
            ZombossFireActionDefinition.registerReflection();
        }
        return ZombossFireActionDefinition._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossFireActionDefinition", 160);
        }
    }

    static processOrbitalStrikeDefLogic(actionHandler, target) {
        let result = 0, workItem = 0;
        result = actionHandler + 40;
        workItem = target;
        if (result != workItem) {
            return ZombieOrbitalStrikeActionDefinition.processOrbitalStrikeDefLogicTertiary(result, Memory.readInt64(workItem), Memory.readInt64(workItem, 8));
        }
        return result;
    }

    static processOrbitalStrikeDefLogicSecondary(actionHandler, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false;
        let allocatedBuffer = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        Memory.writeInt64(actionHandler, 8, 0);
        Memory.writeInt64(actionHandler, 16, 0);
        Memory.writeInt64(actionHandler, 0);
        result = Memory.readInt64(target, 8) - Memory.readInt64(target);
        shouldJumpStep13 = false;
        stepGuard: {
            shouldJumpSecond = false;
            enterBranchFourth = false;
            enterBranchFifth = false;
            shouldJumpStep12 = false;
            while (true) {
                shouldJumpStep11 = false;
                while (enterBranchFifth || true) {
                    enterBranchSixth = Boolean(enterBranchFifth);
                    shouldJumpStep10 = false;
                    if (enterBranchSixth || (enterBranchFourth || (result != 0))) {
                        enterBranchSeventh = Boolean(enterBranchSixth);
                        shouldJumpStep9 = false;
                        if (!enterBranchSeventh) {
                            if (enterBranchFourth) {
                                shouldJumpStep9 = true;
                            }
                            if (!shouldJumpStep9) {
                                workItemSlot12 = result >> 3;
                                if ((workItemSlot12 >> 61) != 0) break stepGuard;
                                allocatedBuffer = Memory.allocate(result);
                                Memory.writeInt64(actionHandler, allocatedBuffer);
                                Memory.writeInt64(actionHandler, 8, allocatedBuffer);
                                Memory.writeInt64(actionHandler, 16, (allocatedBuffer + (workItemSlot12 << 3)));
                                result = allocatedBuffer;
                                workItemAux = Memory.readInt64(target, 8);
                                workItemFifth = Memory.readInt64(target);
                                shouldJumpFirst = false;
                            }
                        }
                        if (shouldJumpStep9) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            if (enterBranchSeventh || (workItemFifth != workItemAux)) {
                                enterBranchEighth = Boolean(enterBranchSeventh);
                                if (!enterBranchEighth) {
                                    workItemExtra = (workItemAux - 8) - workItemFifth;
                                    workItemSixth = (((workItemAux - 8) - workItemFifth) >> 3) + 1;
                                    if (((workItemExtra >> 3) + 1) >= 8) {
                                        shouldJumpFirst = true;
                                    }
                                }
                                if (enterBranchEighth || (!shouldJumpFirst)) {
                                    if (!enterBranchEighth) {
                                        workItemSeventh = result;
                                    }
                                    do {
                                        enterBranchFifth = false;
                                        enterBranchFourth = false;
                                        Memory.writeInt64(workItemSeventh, Memory.readInt64(workItemFifth));
                                        workItemFifth = workItemFifth + 8;
                                        workItemSeventh = workItemSeventh + 8;
                                    } while (workItemAux != workItemFifth);
                                    Memory.writeInt64(actionHandler, 8, ((result + (workItemExtra & 18446744073709551608)) + 8));
                                }
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                        }
                    }
                    if (shouldJumpStep10) {
                        shouldJumpStep11 = true;
                        break;
                    }
                    if (!shouldJumpSecond) {
                        return result;
                    }
                    workItem = (result < ((workItemFifth + (workItemExtra & 18446744073709551608)) + 4)) & ((result + ((workItemExtra & 18446744073709551608) | 4)) > workItemFifth);
                    workItemSeventh = (result + 4) < ((workItemFifth + (workItemExtra & 18446744073709551608)) + 8);
                    workItemEighth = ((result + (workItemExtra & 18446744073709551608)) + 8) > (workItemFifth + 4);
                    shouldJumpThird = false;
                    if ((workItem & 1) == 0) {
                        workItemNext = (((workItemSeventh) & (workItemEighth)) & 1) != 0;
                        workItemSeventh = result;
                        if (workItemNext) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            workItemAlt = workItemFifth;
                            workItemFifth = workItemFifth + 32;
                            workItemSeventh = result + ((workItemSixth & 4611686018427387896) << 3);
                            workItemEighth = workItemSixth & 4611686018427387896;
                            workItemNinth = workItemAlt + ((workItemSixth & 4611686018427387896) << 3);
                            workItemTenth = result + 32;
                            workItemSlot11 = workItemSixth & 4611686018427387896;
                            do {
                                Memory.writeBlock128(workItemTenth - 32, Memory.readBlock128(workItemFifth - 32));
                                Memory.writeBlock128(workItemTenth - 16, Memory.readBlock128(workItemFifth - 16));
                                Memory.writeBlock128(workItemTenth, Memory.readBlock128(workItemFifth));
                                Memory.writeBlock128(workItemTenth + 16, Memory.readBlock128(workItemFifth + 16));
                                workItemFifth = workItemFifth + 64;
                                workItemTenth = workItemTenth + 64;
                                workItemSlot11 = workItemSlot11 - 8;
                            } while (workItemSlot11 != 0);
                            workItemFifth = workItemNinth;
                            if (workItemSixth != workItemEighth) {
                                shouldJumpThird = true;
                            }
                            if (!shouldJumpThird) {
                                Memory.writeInt64(actionHandler, 8, ((result + (workItemExtra & 18446744073709551608)) + 8));
                                return result;
                            }
                        }
                    }
                    if (shouldJumpThird) {
                        enterBranchFourth = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep11) {
                    shouldJumpStep12 = true;
                    break;
                }
                workItemSeventh = result;
                enterBranchFifth = true; continue;
                break;
            }
            if (shouldJumpStep12) {
                shouldJumpStep13 = true;
            }
        }
        RuntimeError.throwLengthError(actionHandler);
    }

    static getStaticClassVariant2() {
        if (!ZombossFireActionHandler._cachedRtClass) {
            ZombossFireActionHandler._cachedRtClass = RtClass.create("ZombossFireActionHandler", ZombossFireActionDefinition.getStaticClass());
            ZombossFireActionHandler.registerReflection();
        }
        return ZombossFireActionHandler._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossFireActionHandler", 72);
        }
    }

    static processOrbitalStrikeDefLogicTertiary(actionHandler, target, context) {
        let workItemSlot15 = 0, queryResult = 0, allocatedBuffer = 0, workItemSlot16 = 0, workItemSlot17 = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false;
        let workItem = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0;
        result = actionHandler;
        workItemNext = Memory.readInt64(actionHandler, 16);
        workItemNinth = Memory.readInt64(actionHandler);
        workItemSlot13 = (context - target) >> 3;
        shouldJumpFourth = false;
        shouldJumpSeventh = false;
        if (workItemSlot13 > ((Memory.readInt64(result, 16) - Memory.readInt64(result)) >> 3)) {
            if (workItemNinth != 0) {
                Memory.writeInt64(actionHandler, 8, workItemNinth);
                Memory.release(workItemNinth);
                Memory.writeInt64(actionHandler, 0);
                Memory.writeInt64(actionHandler, 8, 0);
                Memory.writeInt64(actionHandler, 16, 0);
                workItemNext = 0;
            }
            shouldJumpThird = false;
            shouldJumpSixth = false;
            if ((workItemSlot13 >> 61) == 0) {
                if ((workItemNext >> 3) > (1152921504606846974)) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    workItemNext = workItemNext >> 2;
                    if (workItemNext < workItemSlot13) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        workItemSlot13 = workItemNext;
                        if ((workItemSlot13 >> 61) == 0) {
                            shouldJumpThird = true;
                        }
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
                    RuntimeError.throwLengthError(actionHandler);
                }
            }
        }
        skipSectionEighth = Boolean(shouldJumpSeventh);
        if (!skipSectionEighth) {
            skipSectionFifth = Boolean(shouldJumpFourth);
        }
        if (!skipSectionEighth) {
            if (!skipSectionFifth) {
                workItemSlot15 = (workItemSlot13 > ((Memory.readInt64(actionHandler, 8) - workItemNinth) >> 3)) ? (target + (Memory.readInt64(actionHandler, 8) - workItemNinth)) : context;
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionFifth) {
                workItemTenth = workItemSlot15 - target;
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionFifth) {
                workItemSlot11 = target + (Memory.readInt64(actionHandler, 8) - workItemNinth);
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionFifth) {
                workItemSlot12 = (Memory.readInt64(actionHandler, 8) - workItemNinth) >> 3;
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionFifth) {
                workItemSlot14 = workItemSlot15;
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionFifth) {
                if (workItemTenth != 0) {
                    queryResult = Memory.move(workItemNinth, target, workItemTenth);
                    result = queryResult;
                }
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionFifth) {
                shouldJumpFirst = false;
            }
        }
        enterBranchStep10 = false;
        enterBranchStep11 = false;
        shouldJumpStep19 = false;
        while (true) {
            shouldJumpStep18 = false;
            while (enterBranchStep11 || true) {
                enterBranchStep12 = Boolean(enterBranchStep11);
                shouldJumpStep17 = false;
                if (enterBranchStep12 || (enterBranchStep10 || (!skipSectionEighth))) {
                    enterBranchStep13 = Boolean(enterBranchStep12);
                    shouldJumpStep16 = false;
                    if (!enterBranchStep13) {
                        if (enterBranchStep10) {
                            shouldJumpStep16 = true;
                        }
                    }
                    if (shouldJumpStep16) {
                        shouldJumpStep17 = true;
                    }
                    if (!shouldJumpStep17) {
                        if (enterBranchStep13 || (!skipSectionFifth)) {
                            enterBranchStep14 = Boolean(enterBranchStep13);
                            if (enterBranchStep14 || (workItemSlot13 > workItemSlot12)) {
                                enterBranchStep15 = Boolean(enterBranchStep14);
                                if (!enterBranchStep15) {
                                    if (workItemSlot14 == context) {
                                        return result;
                                    }
                                    workItemNext = Memory.readInt64(actionHandler, 8);
                                    workItemAlt = (context - 8) - workItemSlot14;
                                    workItemAux = (((context + ((~workItemSlot12) << 3)) - target) >> 3) + 1;
                                    workItemExtra = ((context + ((~workItemSlot12) << 3)) - target) >> 3;
                                    if (workItemAux >= 8) {
                                        shouldJumpFirst = true;
                                    }
                                }
                                if (enterBranchStep15 || (!shouldJumpFirst)) {
                                    if (!enterBranchStep15) {
                                        workItemExtra = workItemNext;
                                    }
                                    do {
                                        enterBranchStep11 = false;
                                        enterBranchStep10 = false;
                                        Memory.writeInt64(workItemExtra, Memory.readInt64(workItemSlot11));
                                        workItemExtra = workItemExtra + 8;
                                        workItemSlot11 = workItemSlot11 + 8;
                                    } while (context != workItemSlot11);
                                    workItemNext = workItemNext + (workItemAlt & 18446744073709551608);
                                    workItemNext = workItemNext + 8;
                                    Memory.writeInt64(actionHandler, 8, workItemNext);
                                    return result;
                                }
                            }
                        }
                    }
                }
                if (shouldJumpStep17) {
                    shouldJumpStep18 = true;
                    break;
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFifth) {
                        skipSectionSecond = Boolean(shouldJumpFirst);
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFifth) {
                        if (!skipSectionSecond) {
                            workItemNext = workItemNinth + ((workItemTenth >> 3) << 3);
                        }
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFifth) {
                        if (!skipSectionSecond) {
                            Memory.writeInt64(actionHandler, 8, workItemNext);
                        }
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFifth) {
                        if (!skipSectionSecond) {
                            return result;
                        }
                    }
                }
                skipSectionEighth = false;
                if (!skipSectionFifth) {
                    if (!skipSectionSecond) {
                        workItemSlot13 = 2305843009213693951;
                    }
                }
                skipSectionFifth = false;
                if (!skipSectionSecond) {
                    allocatedBuffer = Memory.allocate(workItemSlot13 << 3);
                }
                if (!skipSectionSecond) {
                    Memory.writeInt64(actionHandler, allocatedBuffer);
                }
                if (!skipSectionSecond) {
                    Memory.writeInt64(actionHandler, 8, allocatedBuffer);
                }
                if (!skipSectionSecond) {
                    Memory.writeInt64(actionHandler, 16, (allocatedBuffer + (workItemSlot13 << 3)));
                }
                if (!skipSectionSecond) {
                    result = allocatedBuffer;
                }
                if (!skipSectionSecond) {
                    if (target != context) {
                        workItemNext = (context - 8) - target;
                        workItemExtra = (((context - 8) - target) >> 3) + 1;
                        if (((workItemNext >> 3) + 1) < 8) {
                            workItemAlt = result;
                            workItemAux = target;
                        } else {
                            workItemAlt = result + ((workItemExtra & 4611686018427387896) << 3);
                            workItemAux = target + ((workItemExtra & 4611686018427387896) << 3);
                            workItemFifth = workItemExtra & 4611686018427387896;
                            workItemSixth = result + 32;
                            workItemSeventh = target + 32;
                            workItemEighth = workItemExtra & 4611686018427387896;
                            do {
                                Memory.writeBlock128(workItemSixth - 32, Memory.readBlock128(workItemSeventh - 32));
                                Memory.writeBlock128(workItemSixth - 16, Memory.readBlock128(workItemSeventh - 16));
                                Memory.writeBlock128(workItemSixth, Memory.readBlock128(workItemSeventh));
                                Memory.writeBlock128(workItemSixth + 16, Memory.readBlock128(workItemSeventh + 16));
                                workItemSixth = workItemSixth + 64;
                                workItemSeventh = workItemSeventh + 64;
                                workItemEighth = workItemEighth - 8;
                            } while (workItemEighth != 0);
                            if (workItemExtra == workItemFifth) {
                                workItemNext = result + (workItemNext & 18446744073709551608);
                                workItemNext = workItemNext + 8;
                                Memory.writeInt64(actionHandler, 8, workItemNext);
                                return result;
                            }
                        }
                        do {
                            Memory.writeInt64(workItemAlt, Memory.readInt64(workItemAux));
                            workItemAlt = workItemAlt + 8;
                            workItemAux = workItemAux + 8;
                        } while (context != workItemAux);
                        workItemNext = result + (workItemNext & 18446744073709551608);
                        workItemNext = workItemNext + 8;
                        Memory.writeInt64(actionHandler, 8, workItemNext);
                        return result;
                    }
                }
                if (!skipSectionSecond) {
                    return result;
                }
                skipSectionSecond = false;
                workItemSlot16 = (workItemNext < ((target + ((workItemSlot12 + workItemExtra) << 3)) + 4)) & (workItemSlot11 < ((workItemNext + (workItemExtra << 3)) + 4));
                workItemSlot17 = workItemExtra;
                workItemExtra = (workItemNext + 4) < ((target + ((workItemSlot12 + workItemExtra) << 3)) + 8);
                workItemFifth = ((target + (workItemSlot12 << 3)) + 4) < ((workItemNext + (workItemSlot17 << 3)) + 8);
                shouldJumpStep9 = false;
                if ((workItemSlot16 & 1) == 0) {
                    workItem = (((workItemExtra) & (workItemFifth)) & 1) != 0;
                    workItemExtra = workItemNext;
                    if (workItem) {
                        shouldJumpStep9 = true;
                    }
                    if (!shouldJumpStep9) {
                        workItemExtra = workItemNext + ((workItemAux & 4611686018427387896) << 3);
                        workItemFifth = workItemAux & 4611686018427387896;
                        workItemSixth = workItemNext + 32;
                        workItemSeventh = (target + (workItemSlot12 << 3)) + 32;
                        workItemEighth = workItemAux & 4611686018427387896;
                        workItemSlot11 = workItemSlot11 + ((workItemAux & 4611686018427387896) << 3);
                        do {
                            Memory.writeBlock128(workItemSixth - 32, Memory.readBlock128(workItemSeventh - 32));
                            Memory.writeBlock128(workItemSixth - 16, Memory.readBlock128(workItemSeventh - 16));
                            Memory.writeBlock128(workItemSixth, Memory.readBlock128(workItemSeventh));
                            Memory.writeBlock128(workItemSixth + 16, Memory.readBlock128(workItemSeventh + 16));
                            workItemSixth = workItemSixth + 64;
                            workItemSeventh = workItemSeventh + 64;
                            workItemEighth = workItemEighth - 8;
                        } while (workItemEighth != 0);
                        if (workItemAux != workItemFifth) {
                            shouldJumpStep9 = true;
                        }
                        if (!shouldJumpStep9) {
                            workItemNext = workItemNext + (workItemAlt & 18446744073709551608);
                            workItemNext = workItemNext + 8;
                            Memory.writeInt64(actionHandler, 8, workItemNext);
                            return result;
                        }
                    }
                }
                if (shouldJumpStep9) {
                    enterBranchStep10 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep18) {
                shouldJumpStep19 = true;
                break;
            }
            workItemExtra = workItemNext;
            enterBranchStep11 = true; continue;
            break;
        }
    }

    static processOrbitalStrikeDefLogicFourth(actionHandler) {
        return actionHandler + 144;
    }

    static getStaticClassVariant3() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieOrbitalStrikeActionDefinition.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieOrbitalStrikeActionDefinition.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieOrbitalStrikeActionDefinition.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1144, rtClassNext);
                rtClassAlt = ZombieWithActions.getStaticClass();
                rtClassNext.initializeRtClass("ZombieGeneralBase", rtClassAlt, ZombieGeneralBase.createInstance);
                ZombieGeneralBase.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1144);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieGeneralZmech", workItem, ZombieGeneralZmech.createInstance);
            ZombieOrbitalStrikeActionDefinition.registerReflectionVariant3();
            result = Memory.readInt64(ZombieOrbitalStrikeActionDefinition.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieGeneralZmech", 1224);
        }
    }

    static processOrbitalStrikeDefLogicFifth(actionHandler, target) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0;
        workItemNext = Memory.readInt64(actionHandler, 1168);
        workItemAlt = Memory.readInt64(actionHandler, 1176);
        if (workItemNext != workItemAlt) {
            do {
                resolvedEntity = WeakRef.resolve(workItemNext);
                stepGuard: {
                    if (resolvedEntity != 0) {
                        queryResult = ZombieOrbitalStrikeActionDefinition.processOrbitalStrikeDefLogicFourth(resolvedEntity);
                        result = queryResult;
                        if ((Memory.readInt32(target)) == (Memory.readInt32(result))) {
                            if ((Memory.readInt32(target, 4)) == (Memory.readInt32(result, 4))) {
                                workItem = resolvedEntity;
                                workItemAux = 0;
                                break stepGuard;
                            }
                        }
                    }
                    workItemAux = 1;
                }
                if (((workItemAux) & 1) == 0) return workItem;
                workItemNext = workItemNext + 8;
            } while (workItemAlt != workItemNext);
        }
        return 0;
    }

    static onOrbitalStrikeActionDefinitionHook(actionHandler) {
        Memory.writeInt64(actionHandler, 1200, Memory.readInt64(actionHandler, 1192));
        return;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 168);
        }
    }

    static processZombieOrbitalStrikeActionHandler(actionHandler, target) {
        let rtClass = 0, queryResult = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        workItem = Memory.readInt64(ZombieOrbitalStrikeActionDefinition.staticDescriptorPrimary);
        if (workItem == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieOrbitalStrikeActionDefinition.staticDescriptorPrimary, rtClass);
            queryResult = ZombieOrbitalStrikeActionDefinition.getStaticClassVariant2();
            rtClass.initializeRtClass("ZombieOrbitalStrikeActionHandler", queryResult, ZombieOrbitalStrikeActionHandler.createInstance);
            ZombieOrbitalStrikeActionDefinition.registerReflectionVariant5();
            workItem = Memory.readInt64(ZombieOrbitalStrikeActionDefinition.staticDescriptorPrimary);
        }
        let queryResultNext = Board.createBoardEffect(workItem, 65, 1);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        ZombieActionHandler.bindOwnerAndDefinition(queryResultNext, actionHandler, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResultNext + 8));
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
        result = Memory.readInt64(actionHandler, 1136);
        workItemNext = queryResultNext;
        if (result < (Memory.readInt64(actionHandler, 1144))) {
            WeakRef.copyHandle(result, entityWeakRefAlt);
            Memory.writeInt64(actionHandler, 1136, (Memory.readInt64(actionHandler, 1136) + 8));
        } else {
            Engine.invokeCopyHandleHelperVariant2((actionHandler + 1128), entityWeakRefAlt);
        }
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRef);
        return workItemNext;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 72);
        }
    }

}
