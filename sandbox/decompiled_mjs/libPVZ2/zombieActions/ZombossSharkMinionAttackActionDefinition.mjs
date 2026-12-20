/**
 * ZombossSharkMinionAttackActionDefinition extends ZombieActionDefinition
 * Hierarchy: ZombossSharkMinionAttackActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombossSharkMinionAttackActionDefinition extends ZombieActionDefinition {
    constructor() {
        super();
        this.SharksToLaunch = 0;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombossSharkMinionAttackActionDefinition._cachedRtClass) {
            ZombossSharkMinionAttackActionDefinition._cachedRtClass = RtClass.create("ZombossSharkMinionAttackActionDefinition", ZombieActionDefinition.getStaticClass());
            ZombossSharkMinionAttackActionDefinition.registerReflection();
        }
        return ZombossSharkMinionAttackActionDefinition._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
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
        let entityWeakRef = {};
        let result = 0;
        let queryResult = ZombossSharkMinionAttackActionDefinition.processZombossSharkMinionAttackDefLogicTertiary(context);
        if ((queryResult & 1) != 0) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, target);
            ZombossSharkMinionAttackActionDefinition.processZombossSharkMinionAttackActionHandler(context, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            result = 1;
        } else {
            result = 0;
        }
        return result;
    }

    static processZombossSharkMinionAttackDefLogic(actionHandler, outResult) {
        let randomRoll = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, enterBranchStep14 = false, skipSectionStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false;
        let workItem = 0, queryResult = 0, queryResultNext = 0, workItemNext = 0, queryResultAlt = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, computedMetric = 0, computedMetricNext = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, targetY = 0, workItemTenth = 0, workItemSlot11 = 0;
        let computedMetricAlt = 0.0;
        let computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0;
        localDataEighth = 0;
        localDataNinth = 0;
        localDataSeventh = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        localDataExtra = 0;
        workItemEighth = 0;
        workItemNinth = 1;
        targetY = Math.floor((actionHandler.positionY + -160.0) / 76.0);
        workItemTenth = 12297829382473034411;
        shouldJumpFirst = false;
        enterBranchStep14 = false;
        while (true) {
            enterBranchStep21 = false;
            while (true) {
                do {
                    enterBranchStep22 = Boolean(enterBranchStep21);
                    if (!enterBranchStep22) {
                        skipSectionStep15 = Boolean(enterBranchStep14);
                        if (!skipSectionStep15) {
                            localData = 0;
                        }
                        if (!skipSectionStep15) {
                            localDataNext = 0;
                        }
                        if (!skipSectionStep15) {
                            localDataAlt = workItemEighth;
                        }
                        if (!skipSectionStep15) {
                            localDataAux = targetY;
                        }
                        if (!skipSectionStep15) {
                            Engine.invokeInvokeQueryEntitiesInGridRectHelperHelper(actionHandler, localDataAlt, localData);
                        }
                        if (!skipSectionStep15) {
                            if (workItemSeventh != workItemSlot11) {
                                shouldJumpFirst = true;
                                break;
                            }
                        }
                    }
                    if (enterBranchStep22 || (!skipSectionStep15)) {
                        enterBranchStep23 = Boolean(enterBranchStep22);
                        if (enterBranchStep23 || (workItemSeventh != 0)) {
                            enterBranchStep21 = false;
                            Memory.release(workItemSeventh);
                        }
                    }
                    skipSectionStep15 = false;
                    enterBranchStep14 = false;
                    workItem = workItemEighth < 8;
                    workItemEighth = (workItemEighth) + 1;
                } while (workItem);
                skipSectionSecond = Boolean(shouldJumpFirst);
                if (!skipSectionSecond) {
                    result = localDataExtra;
                }
                if (!skipSectionSecond) {
                    stepGuard: {
                        if (localDataFifth == result) {
                            computedMetricAux = Memory.readFloat64(ZombossSharkMinionAttackActionDefinition.staticDescriptorPrimary);
                        } else {
                            workItemAlt = localDataSeventh;
                            if (localDataEighth != 0) {
                                queryResult = Engine.executeHelperVariant192();
                                workItemAux = queryResult;
                            } else {
                                localData = 0;
                                localDataNext = workItemAlt - 1;
                                queryResultNext = RandomGenerator.getGlobal();
                                randomRoll = RandomGenerator.nextInt(localData, queryResultNext, localData);
                                workItemAux = randomRoll;
                            }
                            result = localDataExtra;
                            workItemSixth = localDataFifth - localDataExtra;
                            computedMetricAlt = 0.0;
                            if ((localDataFifth - result) != 0) {
                                workItemExtra = 0;
                                workItemFifth = 0;
                                workItemNext = workItemSixth;
                                workItemSixth = result + 8;
                                computedMetric = (workItemNext >> 2) * 12297829382473034411;
                                do {
                                    workItemFifth = (Memory.readInt32(workItemSixth)) + (workItemFifth);
                                    shouldJumpEighth = false;
                                    if ((workItemAux) >= workItemFifth) {
                                        workItemExtra = workItemExtra + 1;
                                        workItemSixth = workItemSixth + 12;
                                        if (workItemExtra < computedMetric) {
                                            shouldJumpEighth = true;
                                        }
                                        if (!shouldJumpEighth) {
                                            break stepGuard;
                                        }
                                    }
                                } while (shouldJumpEighth);
                                computedMetricAux = Memory.readFloat64(workItemSixth - 8);
                            }
                        }
                    }
                }
                if (!skipSectionSecond) {
                    Memory.writeFloat64(outResult, computedMetricAux);
                }
                if (!skipSectionSecond) {
                    if (localDataNinth != 0) {
                        workItemAux = localDataEighth;
                        if (workItemAux != 0) {
                            Memory.release(workItemAux);
                            result = localDataExtra;
                        }
                    }
                }
                if (!skipSectionSecond) {
                    localDataEighth = 0;
                }
                if (!skipSectionSecond) {
                    if (result != 0) {
                        localDataFifth = result;
                        queryResultAlt = Memory.release(result);
                        result = queryResultAlt;
                    }
                }
                if (!skipSectionSecond) {
                    return result;
                }
                shouldJumpStep13 = false;
                shouldJumpStep20 = false;
                do {
                    if (!skipSectionSecond) {
                        localDataSeventh = ((workItemNinth) - (Memory.readInt32(workItemSixth))) + localDataSeventh;
                    }
                    if (!skipSectionSecond) {
                        Memory.writeInt32(workItemSixth, (workItemNinth));
                    }
                    shouldJumpSeventh = false;
                    shouldJumpStep12 = false;
                    shouldJumpStep19 = false;
                    repeatStep3: while (true) {
                        if (!skipSectionSecond) {
                            workItemSeventh = workItemSeventh + 8;
                        }
                        shouldJumpStep11 = false;
                        shouldJumpStep18 = false;
                        if (!skipSectionSecond) {
                            shouldJumpStep10 = false;
                            shouldJumpStep17 = false;
                            if (!(workItemSeventh != workItemSlot11)) {
                                shouldJumpStep9 = false;
                                if (workItemSeventh == 0) {
                                    shouldJumpStep9 = true;
                                }
                                if (shouldJumpStep9) {
                                    shouldJumpStep10 = true;
                                }
                                shouldJumpStep16 = false;
                                if (!shouldJumpStep10) {
                                    shouldJumpStep16 = true;
                                }
                                if (shouldJumpStep16) {
                                    shouldJumpStep17 = true;
                                }
                            }
                            if (shouldJumpStep17) {
                                shouldJumpStep18 = true;
                            }
                            if (!shouldJumpStep18) {
                                if (shouldJumpStep10) {
                                    shouldJumpStep11 = true;
                                }
                            }
                        }
                        if (shouldJumpStep18) {
                            shouldJumpStep19 = true;
                            break;
                        }
                        if (shouldJumpStep11) {
                            shouldJumpStep12 = true;
                            break;
                        }
                        skipSectionSecond = false;
                        Engine.executeHelperVariant74(Memory.readFloat32((Memory.readInt64(workItemSeventh)) + 24), Memory.readFloat32((Memory.readInt64(workItemSeventh)) + 28), localDataTenth);
                        workItemAux = localDataFifth;
                        workItemExtra = localDataTenth;
                        workItemSixth = localDataExtra;
                        computedMetricNext = localDataFifth - localDataExtra;
                        shouldJumpSixth = false;
                        if ((workItemAux - workItemSixth) == 0) {
                            workItemFifth = localDataSlot11;
                        } else {
                            workItemFifth = localDataSlot11;
                            workItemSixth = workItemSixth + 8;
                            computedMetric = 0;
                            computedMetricNext = (computedMetricNext >> 2) * workItemTenth;
                            shouldJumpFifth = false;
                            do {
                                shouldJumpFourth = false;
                                if ((workItemExtra) == (Memory.readInt32(workItemSixth - 8))) {
                                    if ((workItemFifth) == (Memory.readInt32(workItemSixth - 4))) {
                                        shouldJumpFourth = true;
                                    }
                                }
                                if (shouldJumpFourth) {
                                    shouldJumpFifth = true;
                                    break;
                                }
                                workItemSixth = workItemSixth + 12;
                                computedMetric = computedMetric + 1;
                            } while (computedMetric < computedMetricNext);
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                        }
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                            break;
                        }
                        localDataAlt = workItemExtra;
                        localDataAux = workItemFifth;
                        if (localDataSixth > workItemAux) {
                            Memory.writeInt32(workItemAux, (workItemExtra));
                            Memory.writeInt32(workItemAux, 4, (workItemFifth));
                            Memory.writeInt32(workItemAux, 8, (workItemNinth));
                            localDataFifth = workItemAux + 12;
                        } else {
                            Engine.executeHelperVariant62(localDataExtra, localDataAlt);
                        }
                        localDataSeventh = localDataSeventh + 1;
                        continue repeatStep3;
                        break;
                    }
                    if (shouldJumpStep19) {
                        shouldJumpStep20 = true;
                        break;
                    }
                    if (shouldJumpStep12) {
                        shouldJumpStep13 = true;
                        break;
                    }
                } while (shouldJumpSeventh);
                if (shouldJumpStep20) {
                    enterBranchStep21 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep13) {
                enterBranchStep14 = true;
                continue;
            }
            break;
        }
    }

    static processZombossSharkMinionAttackDefLogicSecondary(actionHandler) {
        let computedMetric = {};
        let workItem = 0;
        let localData = 0;
        if ((Memory.readInt32(actionHandler, 128)) == 3) {
            ZombossSharkMinionAttackActionDefinition.processZombossSharkMinionAttackDefLogic(actionHandler, computedMetric);
            Memory.writeInt64((actionHandler + 348), localData);
            workItem = localData;
            if ((Memory.readInt32(ZombossSharkMinionAttackActionDefinition.staticDescriptorPrimary)) != workItem) {
                return 1;
            }
            if ((Memory.readInt32(ZombossSharkMinionAttackActionDefinition.staticDescriptorPrimary + 4)) != (workItem >> 32)) {
                return 1;
            }
        }
        return 0;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 96);
        }
    }

    static processZombossSharkMinionAttackDefLogicTertiary(actionHandler) {
        let queryResult = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0;
        workItem = Memory.readInt64(actionHandler, 1384);
        workItemNext = Memory.readInt64(actionHandler, 1392);
        if (workItem != workItemNext) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResult = ZombossSharkMinionAttackActionDefinition.processZombossSharkMinionAttackDefLogicSecondary(resolvedEntity);
                if ((queryResult & 1) != 0) {
                    return 1;
                }
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        return 0;
    }

    static processZombossSharkMinionAttackActionHandler(actionHandler, target) {
        let rtClass = 0, rtClassNext = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        workItem = Memory.readInt64(ZombossSharkMinionAttackActionDefinition.staticDescriptorPrimary);
        if (workItem == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombossSharkMinionAttackActionDefinition.staticDescriptorPrimary, rtClass);
            rtClassNext = ZombieActionHandler.getStaticClass();
            rtClass.initializeRtClass("ZombossSharkMinionAttackActionHandler", rtClassNext, ZombossSharkMinionAttackActionHandler.createInstance);
            ZombossSharkMinionAttackActionDefinition.registerReflectionVariant2();
            workItem = Memory.readInt64(ZombossSharkMinionAttackActionDefinition.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(workItem, 65, 1);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        ZombieActionHandler.bindOwnerAndDefinition(queryResult, actionHandler, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
        result = Memory.readInt64(actionHandler, 1136);
        workItemNext = queryResult;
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

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 40);
        }
    }

}
