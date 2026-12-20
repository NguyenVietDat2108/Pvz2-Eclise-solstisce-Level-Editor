/**
 * ZombossSharkMinionAttackActionHandler extends ZombieActionHandler
 * Hierarchy: ZombossSharkMinionAttackActionHandler -> ZombieActionHandler -> GameObject -> RtObject
 */
"use strict";

export class ZombossSharkMinionAttackActionHandler extends ZombieActionHandler {
    constructor() {
        super();
    }

    getRtClass() {
        if (!ZombossSharkMinionAttackActionHandler._cachedRtClass) {
            ZombossSharkMinionAttackActionHandler._cachedRtClass = RtClass.create("ZombossSharkMinionAttackActionHandler", ZombieActionHandler.getStaticClass());
            ZombossSharkMinionAttackActionHandler.registerReflection();
        }
        return ZombossSharkMinionAttackActionHandler._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = ZombieActionHandler.ClassDescriptor;
        WeakRef.clear(this.zombie);
        WeakRef.clear(this.definition);
        super.destroy();
        return Memory.release(this);
    }

    startAction() {
        let resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        ZombieActionHandler.getActionDefinition(this, entityWeakRefAlt);
        resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        let animRig = Zombie.getAnimRig();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAux, entityWeakRefNext, "onSummonAnimDone");
        ZombossSharkMinionAttackActionHandler.processZombossSharkMinionAttackLogicSixth(animRig, entityWeakRefAux);
        workItem = ownerZombie;
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let queryResult = ZombossSharkMinionAttackActionHandler.processZombossSharkMinionAttackLogicSecondary(workItem, resolvedEntity.renderScale);
        return queryResult;
    }

    static processZombossSharkMinionAttackLogic(actionHandler) {
        let queryResult = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0;
        result = actionHandler;
        workItem = Memory.readInt32(actionHandler, 348);
        workItemNext = Memory.readInt32(ZombossSharkMinionAttackActionHandler.staticDescriptorPrimary);
        if (workItemNext == (Memory.readInt32(result, 348))) {
            if ((Memory.readInt32(ZombossSharkMinionAttackActionHandler.staticDescriptorPrimary + 4)) != (actionHandler.animRigWeakRef)) {
                if ((Memory.readInt32(ZombossSharkMinionAttackActionHandler.staticDescriptorPrimary + 4)) == (actionHandler.animRigWeakRef)) return result;
                Memory.writeUint8(actionHandler, 345, 1);
                return result;
            }
            queryResult = ZombossSharkMinionAttackActionHandler.processZombossSharkMinionAttackDefLogic(actionHandler, computedMetric);
            Memory.writeInt64((actionHandler + 348), localData);
            result = queryResult;
            workItem = localData;
            workItemNext = Memory.readInt32(ZombossSharkMinionAttackActionHandler.staticDescriptorPrimary);
        }
        if ((workItemNext) == (workItem)) {
            if ((Memory.readInt32(ZombossSharkMinionAttackActionHandler.staticDescriptorPrimary + 4)) == (actionHandler.animRigWeakRef)) return result;
        }
        Memory.writeUint8(actionHandler, 345, 1);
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
                            computedMetricAux = Memory.readFloat64(ZombossSharkMinionAttackActionHandler.staticDescriptorPrimary);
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
            ZombossSharkMinionAttackActionHandler.processZombossSharkMinionAttackDefLogic(actionHandler, computedMetric);
            Memory.writeInt64((actionHandler + 348), localData);
            workItem = localData;
            if ((Memory.readInt32(ZombossSharkMinionAttackActionHandler.staticDescriptorPrimary)) != workItem) {
                return 1;
            }
            if ((Memory.readInt32(ZombossSharkMinionAttackActionHandler.staticDescriptorPrimary + 4)) != (workItem >> 32)) {
                return 1;
            }
        }
        return 0;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 40);
        }
    }

    static processZombossSharkMinionAttackLogicSecondary(actionHandler, target) {
        let isMatch = 0;
        let enterBranchFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, workItem = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItemNext = 0, entityWeakRef = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefAux = 0;
        localDataAux = 0;
        localDataExtra = 0;
        localDataAlt = 0;
        localDataNext = 0;
        localData = 0;
        result = actionHandler;
        entityWeakRef = target;
        resolvedEntity = Memory.readInt64(actionHandler, 1384);
        workItemAlt = Memory.readInt64(actionHandler, 1392);
        if (Memory.readInt64(result, 1384) != Memory.readInt64(result, 1392)) {
            do {
                resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                queryResult = ZombossSharkMinionAttackActionHandler.processZombossSharkMinionAttackDefLogicSecondary(resolvedEntityNext);
                result = queryResult;
                if ((result & 1) != 0) {
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, resolvedEntity);
                    ZombossSharkMinionAttackActionHandler.processZombossSharkMinionAttackLogicTertiary(localData, entityWeakRefAlt, 1);
                    queryResultNext = WeakRef.clear(entityWeakRefAlt);
                    result = queryResultNext;
                }
                resolvedEntity = resolvedEntity + 8;
            } while (workItemAlt != resolvedEntity);
        }
        stepGuard: {
            if ((entityWeakRef) >= 1) {
                do {
                    shouldJumpFourth = false;
                    if (localDataNext != localData) {
                        ZombossSharkMinionAttackActionHandler.processZombossSharkMinionAttackLogicFourth(localData, entityWeakRefNext);
                        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                        ZombossSharkMinionAttackActionHandler.processZombossSharkMinionAttackLogic(resolvedEntity);
                        WeakRef.initEmpty(entityWeakRefAux);
                        WeakRef.copyAssign(entityWeakRefAux, entityWeakRefNext);
                        workItemNext = localData;
                        enterBranchFirst = false;
                        shouldJumpThird = false;
                        while (true) {
                            shouldJumpSecond = false;
                            if (enterBranchFirst || (localDataNext == workItemNext)) {
                                enterBranchFirst = false;
                                WeakRef.clear(entityWeakRefAux);
                                queryResultAlt = WeakRef.clear(entityWeakRefNext);
                                result = queryResultAlt;
                                entityWeakRef = (entityWeakRef) - 1;
                                if (entityWeakRef > 0) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    break stepGuard;
                                }
                            }
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                                break;
                            }
                            workItemAux = 0;
                            do {
                                isMatch = WeakRef.areEqual((workItemNext + (workItemAux << 4)), entityWeakRefAux);
                                stepGuardSecond: {
                                    if ((isMatch & 1) != 0) {
                                        localDataAlt = localDataAlt - (Memory.readInt32((localData + (workItemAux << 4)) + 8));
                                        resolvedEntity = localData + (workItemAux << 4);
                                        resolvedEntityNext = (localData + (workItemAux << 4)) + 16;
                                        workItemExtra = localDataNext;
                                        if ((resolvedEntity + 16) != workItemExtra) {
                                            do {
                                                WeakRef.assign(resolvedEntity, (resolvedEntity + 16));
                                                Memory.writeInt32(resolvedEntity, 8, (resolvedEntity.positionX));
                                                workItem = resolvedEntity;
                                                resolvedEntity = resolvedEntity + 16;
                                                workItemAlt = workItem + 16;
                                            } while (workItemAlt != workItemExtra);
                                            resolvedEntity = workItemAlt;
                                            if (resolvedEntityNext == resolvedEntity) break stepGuardSecond;
                                        }
                                        do {
                                            WeakRef.clear(resolvedEntityNext - 16);
                                            resolvedEntityNext = resolvedEntityNext - 16;
                                        } while (resolvedEntity != resolvedEntityNext);
                                    }
                                }
                                workItemNext = localData;
                                workItemAux = workItemAux + 1;
                            } while (workItemAux < ((resolvedEntity - workItemNext) >> 4));
                            enterBranchFirst = true; continue;
                            break;
                        }
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                    }
                } while (shouldJumpFourth);
            }
        }
        if (localDataExtra != 0) {
            result = localDataAux;
            if (result != 0) {
                queryResultAux = Memory.release(result);
                result = queryResultAux;
            }
        }
        localDataAux = 0;
        if (resolvedEntity != 0) {
            if (entityWeakRef != resolvedEntity) {
                do {
                    WeakRef.clear(entityWeakRef - 16);
                    entityWeakRef = entityWeakRef - 16;
                } while (resolvedEntity != entityWeakRef);
                result = localData;
                queryResultExtra = Memory.release(result);
                return queryResultExtra;
            }
            result = resolvedEntity;
            queryResultExtra = Memory.release(result);
            result = queryResultExtra;
        }
        return result;
    }

    static processZombossSharkMinionAttackLogicTertiary(actionHandler, target, context) {
        let isMatch = 0, targetX = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, entityWeakRef = 0;
        workItem = Memory.readInt64(actionHandler);
        workItemNext = context;
        workItemAlt = target;
        if (Memory.readInt64(actionHandler, 8) != workItem) {
            workItemAux = 8;
            workItemExtra = 0;
            do {
                isMatch = WeakRef.areEqual(((workItem + workItemAux) - 8), target);
                result = isMatch;
                if ((result & 1) != 0) {
                    targetX = ((workItemNext) - (Memory.readInt32((Memory.readInt64(actionHandler)) + workItemAux))) + (actionHandler.positionX);
                    Memory.writeInt32(actionHandler, 24, targetX);
                    Memory.writeInt32((Memory.readInt64(actionHandler)) + workItemAux, (workItemNext));
                    return result;
                }
                workItem = Memory.readInt64(actionHandler);
                workItemAux = workItemAux + 16;
                workItemExtra = workItemExtra + 1;
            } while (workItemExtra < ((Memory.readInt64(actionHandler, 8) - workItem) >> 4));
        }
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        localData = workItemNext;
        workItemAlt = Memory.readInt64(actionHandler, 8);
        if (workItemAlt < (Memory.readInt64(actionHandler, 16))) {
            WeakRef.copyHandle(workItemAlt, entityWeakRef);
            Memory.writeInt32(workItemAlt, 8, localData);
            Memory.writeInt64(actionHandler, 8, (Memory.readInt64(actionHandler, 8) + 16));
        } else {
            ZombossSharkMinionAttackActionHandler.processZombossSharkMinionAttackLogicFifth(actionHandler, entityWeakRef);
        }
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        Memory.writeInt32(actionHandler, 24, ((actionHandler.positionX) + (workItemNext)));
        return queryResult;
    }

    static processZombossSharkMinionAttackLogicFourth(actionHandler, outResult) {
        let queryResult = 0, queryResultNext = 0, randomRoll = 0, queryResultAlt = 0;
        let result = 0, targetX = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0;
        targetX = actionHandler.positionX;
        if (actionHandler.positionZ != 0) {
            queryResult = Engine.executeHelperVariant192();
            result = queryResult;
        } else {
            localData = 0;
            queryResultNext = RandomGenerator.getGlobal();
            randomRoll = RandomGenerator.nextInt(localData, queryResultNext, localData);
            result = randomRoll;
        }
        workItemAlt = Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler);
        workItemAux = Memory.readInt64(actionHandler);
        if (workItemAlt != 0) {
            workItem = 0;
            workItemNext = 0;
            workItemAlt = workItemAlt >> 4;
            do {
                workItemNext = (Memory.readInt32(workItemAux, 8)) + (workItemNext);
                if ((result) < workItemNext) {
                    WeakRef.initEmpty(outResult);
                    queryResultAlt = WeakRef.copyAssign(outResult, workItemAux);
                    return queryResultAlt;
                }
                workItem = workItem + 1;
                workItemAux = workItemAux + 16;
            } while (workItem < workItemAlt);
        }
        let queryResultAux = WeakRef.initEmpty(outResult);
        return queryResultAux;
    }

    static processZombossSharkMinionAttackLogicFifth(actionHandler, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemSeventh = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, entityWeakRefNext = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        workItem = ((Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 4) + 1;
        workItemNext = Memory.readInt64(actionHandler);
        entityWeakRef = (Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 4;
        workItemAux = target;
        if ((workItem >> 60) == 0) {
            workItemNext = Memory.readInt64(actionHandler, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 4) <= (576460752303423486)) {
                        workItemFifth = ((workItemNext >> 3) < workItem) ? workItem : (workItemNext >> 3);
                        if (workItemFifth == 0) {
                            workItemAlt = 0;
                            break stepGuard;
                        }
                        if ((workItemFifth >> 60) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemFifth = 1152921504606846975;
                }
                allocatedBuffer = Memory.allocate(workItemFifth << 4);
                workItemAlt = allocatedBuffer;
            }
            queryResultNext = WeakRef.copyHandle((workItemAlt + (entityWeakRef << 4)), target);
            Memory.writeInt32((workItemAlt + (entityWeakRef << 4)) + 8, (Memory.readInt32(target, 8)));
            result = queryResultNext;
            workItemSeventh = entityWeakRef;
            entityWeakRef = workItemAlt + (entityWeakRef << 4);
            workItemAux = (workItemAlt + (workItemSeventh << 4)) + 16;
            entityWeakRefNext = Memory.readInt64(actionHandler);
            workItemSixth = Memory.readInt64(actionHandler, 8);
            if (workItemSixth != entityWeakRefNext) {
                do {
                    WeakRef.initEmpty(entityWeakRef - 16);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRef - 16), (workItemSixth - 16));
                    Memory.writeInt32(entityWeakRef - 8, (Memory.readInt32(workItemSixth - 8)));
                    result = queryResultAlt;
                    entityWeakRef = entityWeakRef - 16;
                    workItemSixth = workItemSixth - 16;
                } while (entityWeakRefNext != workItemSixth);
                entityWeakRefNext = Memory.readInt64(actionHandler, 8);
                workItemExtra = Memory.readInt64(actionHandler);
            } else {
                workItemExtra = entityWeakRefNext;
            }
            Memory.writeInt64(actionHandler, entityWeakRef);
            Memory.writeInt64(actionHandler, 8, workItemAux);
            Memory.writeInt64(actionHandler, 16, (workItemAlt + (workItemFifth << 4)));
            if (entityWeakRefNext != workItemExtra) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefNext - 16);
                    result = queryResultAux;
                    entityWeakRefNext = entityWeakRefNext - 16;
                } while (workItemExtra != entityWeakRefNext);
            }
            if (workItemExtra != 0) {
                return Memory.release(workItemExtra);
            }
            return result;
        }
        RuntimeError.throwLengthError(actionHandler);
    }

    static processZombossSharkMinionAttackLogicSixth(actionHandler, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let computedMetric = actionHandler.findStealableArmor();
        localData = 0;
        localDataFifth = 0;
        let queryResultAlt = StringUtils.byteLength(computedMetric);
        workItemNext = computedMetric;
        targetX = queryResultAlt;
        workItemAux = Memory.readInt64((Memory.readInt64(actionHandler)) + 312);
        shouldJumpFourth = false;
        shouldJumpSeventh = false;
        stepGuard: {
            shouldJumpThird = false;
            shouldJumpSixth = false;
            if (targetX < -16) {
                shouldJumpFifth = false;
                if (targetX < 23) {
                    localDataFifth = targetX << 1;
                    workItemAlt = localDataFifth | 1;
                    if (targetX != 0) {
                        shouldJumpFifth = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((targetX + 16) & 18446744073709551600);
                    localDataFifth = ((targetX + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, workItemNext, targetX);
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    Memory.writeUint8(workItemAlt + targetX, 0);
                    WeakRef.copy(entityWeakRef, target);
                    localDataAlt = 0;
                    localDataNext = 0;
                    result = entityWeakRef + 8;
                    workItem = target + 8;
                    shouldJumpSecond = false;
                    if (((Memory.readUint8(workItem)) & 1) == 0) {
                        Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                        Memory.writeBlock128(result, Memory.readBlock128(workItem));
                    } else {
                        workItemNext = Memory.readInt64(target, 16);
                        if (workItemNext >= -16) break stepGuard;
                        targetX = target.positionX;
                        shouldJumpFirst = false;
                        if (workItemNext < 23) {
                            localDataNext = workItemNext << 1;
                            workItemAlt = result + 1;
                            if (workItemNext != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            allocatedBufferNext = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                            localDataNext = ((workItemNext + 16) & 18446744073709551600) | 1;
                            workItemAlt = allocatedBufferNext;
                            Memory.copy(workItemAlt, targetX, workItemNext);
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            Memory.writeUint8(workItemAlt + workItemNext, 0);
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                        FunctionPointer.invoke(workItemAux)(actionHandler, localDataFifth, 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        result = queryResult;
                        if ((localDataFifth & 1) != 0) {
                            queryResultNext = Memory.release(localData);
                            result = queryResultNext;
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
                    RuntimeError.throwLengthError(localDataFifth);
                }
            }
        }
        RuntimeError.throwLengthError();
    }

}
