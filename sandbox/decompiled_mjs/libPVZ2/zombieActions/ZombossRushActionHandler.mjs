/**
 * ZombossRushActionHandler extends ZombieActionHandler
 * Hierarchy: ZombossRushActionHandler -> ZombieActionHandler -> GameObject -> RtObject
 */
"use strict";

export class ZombossRushActionHandler extends ZombieActionHandler {
    constructor() {
        super();
        this.rushStartedRushing = false;
        this.rushAnimRateCurve = {"m_segments": []};
        this.movementCurves = {"m_sequenceNames": [], "m_sequences": []};
        this.trackedEntityRef = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!ZombossRushActionHandler._cachedRtClass) {
            ZombossRushActionHandler._cachedRtClass = RtClass.create("ZombossRushActionHandler", ZombieActionHandler.getStaticClass());
            ZombossRushActionHandler.registerReflection();
        }
        return ZombossRushActionHandler._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombossRushActionHandler.ClassDescriptor;
        workItemNext = this.cachedHandleSecondary;
        if (workItemNext != 0) {
            workItem = this.cachedHandleTertiary;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    result = Memory.readInt64(workItemAlt - 24);
                    workItemAlt = workItemAlt - 24;
                    if (result != 0) {
                        Memory.writeInt64(workItem - 16, result);
                        Memory.release(result);
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.cachedHandleSecondary;
            } else {
                result = workItemNext;
            }
            this.cachedHandleTertiary = workItemNext;
            Memory.release(result);
        }
        workItemNext = this.movementCurves;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.movementCurves;
            } else {
                result = workItemNext;
            }
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        result = this.rushAnimRateCurve;
        if (result != 0) {
            this.trackedEntityRef = result;
            Memory.release(result);
        }
        this.classDescriptor = ZombieActionHandler.ClassDescriptor;
        WeakRef.clear(this.zombie);
        WeakRef.clear(this.definition);
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    startAction() {
        let rtClass = 0, isMatch = 0;
        let workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        workItem = ownerZombie;
        if (workItem != 0) {
            rtClass = ZombieZombossMech.getStaticClass();
            isMatch = workItem.isInstanceOf(rtClass);
            workItem = ((isMatch & 1) != 0) ? workItem : 0;
        }
        this.rushStartedRushing = 0;
        ZombossRushActionHandler.onZombossRushActionHandlerHook(workItem);
        let animRig = Zombie.getAnimRig(workItem);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onRushStompAnimDone");
        ZombossRushActionHandler.processZombossRushLogicTertiary(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let queryResult = ZombossRushActionHandler.processZombossCoverUpLogic(workItem);
        return queryResult;
    }

    updateAction() {
        let queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, skipSectionStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false;
        let rtClass = 0, isMatch = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetric = 0.0;
        let targetX = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, gridCoords = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        workItemAlt = ownerZombie;
        workItemAux = this;
        if (workItemAlt != 0) {
            rtClass = ZombieZombossMech.getStaticClass();
            isMatch = workItemAlt.isInstanceOf(rtClass);
            workItemAlt = ((isMatch & 1) != 0) ? workItemAlt : 0;
        }
        let queryResultEighth = workItemAlt.invokeVirtualHandler();
        result = queryResultEighth;
        shouldJumpStep23 = false;
        stepGuard: {
            shouldJumpFourth = false;
            enterBranchFifth = false;
            shouldJumpStep22 = false;
            while (true) {
                enterBranchStep10 = false;
                shouldJumpStep21 = false;
                while (true) {
                    shouldJumpStep20 = false;
                    if (enterBranchStep10 || (enterBranchFifth || ((result & 1) == 0))) {
                        enterBranchStep11 = Boolean(enterBranchStep10);
                        if (!enterBranchStep11) {
                            enterBranchSixth = Boolean(enterBranchFifth);
                            if (!enterBranchSixth) {
                                queryResult = this.processZombossRushLogic();
                                queryResultNext = ZombossRushActionHandler.onZombossRushActionHandlerHookSecondary(workItemAlt);
                                result = queryResultNext;
                                shouldJumpThird = false;
                            }
                        }
                        shouldJumpStep19 = false;
                        if (!enterBranchStep11 && (!enterBranchSixth && (result > Memory.readFloat32(queryResult, 88)))) {
                            queryResultAlt = ZombossRushActionHandler.processStateTransition(workItemAlt);
                            result = queryResultAlt;
                        } else {
                            enterBranchStep12 = Boolean(enterBranchStep11);
                            if (!enterBranchStep12) {
                                enterBranchSeventh = Boolean(enterBranchSixth);
                                if (!enterBranchSeventh) {
                                    shouldJumpSecond = false;
                                }
                            }
                            shouldJumpStep18 = false;
                            if (enterBranchStep12 || (enterBranchSeventh || (this.rushStartedRushing != 0))) {
                                enterBranchStep13 = Boolean(enterBranchStep12);
                                if (!enterBranchStep13) {
                                    enterBranchEighth = Boolean(enterBranchSeventh);
                                    if (!enterBranchEighth) {
                                        localData = 0;
                                        localDataAlt = 0;
                                        localDataAux = 0;
                                        localData = 30722;
                                        localDataNext = 0;
                                        queryResultNinth = ZombossRushActionHandler.processZombossDarkFireBreathLogicTertiary(this.movementCurves, localData);
                                        queryResultAux = ZombossRushActionHandler.onZombossJumpActionHandlerHook(workItemAlt);
                                        workItem = Memory.readInt64(queryResultNinth, 8);
                                        workItemNext = Memory.readInt64(queryResultNinth);
                                        workItemExtra = this.movementCurves;
                                        computedMetric = queryResultAux;
                                        shouldJumpFirst = false;
                                        if (workItemNext != workItem) {
                                            if (Memory.readFloat32(workItemNext, 8) <= computedMetric) {
                                                shouldJumpFirst = true;
                                            }
                                        }
                                        if (shouldJumpFirst) {
                                            shouldJumpSecond = true;
                                        }
                                    }
                                }
                                shouldJumpStep17 = false;
                                if (enterBranchStep13 || (enterBranchEighth || (!shouldJumpSecond))) {
                                    enterBranchStep14 = Boolean(enterBranchStep13);
                                    if (!enterBranchStep14) {
                                        skipSectionStep9 = Boolean(enterBranchEighth);
                                        if (!skipSectionStep9) {
                                            workItemFifth = 0;
                                        }
                                    }
                                    if (enterBranchStep14 || (!skipSectionStep9)) {
                                        enterBranchStep15 = Boolean(enterBranchStep14);
                                        if (enterBranchStep15 || ((localData & 1) != 0)) {
                                            enterBranchStep10 = false;
                                            Memory.release(localDataAux);
                                        }
                                    }
                                    skipSectionStep9 = false;
                                    enterBranchFifth = false;
                                    shouldJumpStep16 = false;
                                    if (((workItemFifth) & 1) != 0) {
                                        localData = 0;
                                        localDataAlt = 0;
                                        localDataAux = 0;
                                        localData = 30722;
                                        targetX = workItemAlt.positionX;
                                        localDataNext = 0;
                                        queryResultTenth = ZombossRushActionHandler.processZombossDarkFireBreathLogicTertiary(workItemExtra, localData);
                                        ZombossRushActionHandler.onZombossJumpActionHandlerHook(workItemAlt);
                                        queryResultExtra = Engine.invokeSetDamageFlagsHelper(queryResultTenth);
                                        Memory.writeFloat32(targetX, queryResultExtra);
                                        workItemAlt.onActionAnimEvent(targetX);
                                        queryResultFifth = ZombossRushActionHandler.processGridAreaScanSecondaryVariant2(workItemAlt);
                                        if ((queryResultFifth & 1) != 0) {
                                            shouldJumpStep16 = true;
                                        }
                                        if (!shouldJumpStep16) {
                                            ZombossRushActionHandler.onZombossJumpActionHandlerHook(workItemAlt);
                                            Engine.invokeSetDamageFlagsHelper(this.rushAnimRateCurve);
                                            ZombossRushActionHandler.processZombossJumpLogicTertiary(workItemAlt);
                                            localData = 0;
                                            localDataAlt = 0;
                                            localDataAux = 0;
                                            BoardEntity.getGridCoords(workItemAlt, gridCoords);
                                            ZombossRushActionHandler.processGridAreaScanSecondary(workItemAlt, localData, 1, gridCoords);
                                            workItem = localData;
                                            if (localDataAlt != workItem) break stepGuard;
                                            ZombossRushActionHandler.processGridAreaScan(workItemAlt);
                                            result = localData;
                                            if (result == 0) return result;
                                            localDataAlt = result;
                                            queryResultSixth = Memory.release(result);
                                            return queryResultSixth;
                                        }
                                    }
                                    if (shouldJumpStep16) {
                                        shouldJumpStep17 = true;
                                    }
                                    if (!shouldJumpStep17) {
                                        queryResultSeventh = workItemAlt.invokeVirtualHandler(21);
                                        result = queryResultSeventh;
                                    }
                                }
                                if (shouldJumpStep17) {
                                    shouldJumpStep18 = true;
                                }
                            }
                            if (shouldJumpStep18) {
                                shouldJumpStep19 = true;
                            }
                            if (!shouldJumpStep19) {
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                }
                            }
                        }
                        if (shouldJumpStep19) {
                            shouldJumpStep20 = true;
                        }
                        if (!shouldJumpStep20) {
                            if (shouldJumpThird) {
                                shouldJumpFourth = true;
                            }
                        }
                    }
                    if (shouldJumpStep20) {
                        shouldJumpStep21 = true;
                        break;
                    }
                    if (!shouldJumpFourth) {
                        return result;
                    }
                    workItemFifth = Memory.readFloat32(workItem - 8) > computedMetric;
                    if ((localData & 1) != 0) {
                        enterBranchStep10 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep21) {
                    shouldJumpStep22 = true;
                    break;
                }
                enterBranchFifth = true; continue;
                break;
            }
            if (shouldJumpStep22) {
                shouldJumpStep23 = true;
            }
        }
        workItemAux = 0;
        workItemExtra = 0;
        do {
            queryResultSlot11 = ZombossRushActionHandler.processZombossRushLogicSecondary(Memory.readInt64(workItem + (workItemExtra << 3)), workItemAlt);
            workItem = localData;
            workItemAux = (workItemAux) | queryResultSlot11;
            workItemExtra = workItemExtra + 1;
        } while (((localDataAlt - workItem) >> 3) > workItemExtra);
        if (((workItemAux) & 1) == 0) {
            ZombossRushActionHandler.processGridAreaScan(workItemAlt);
            result = localData;
            if (result == 0) return result;
            localDataAlt = result;
            queryResultSixth = Memory.release(result);
            return queryResultSixth;
        }
        ZombossRushActionHandler.processStateTransition(workItemAlt);
        result = localData;
        if (result == 0) return result;
        localDataAlt = result;
        queryResultSixth = Memory.release(result);
        return queryResultSixth;
    }

    finishAction() {
        let rtClass = 0;
        let workItem = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie();
        workItem = ownerZombie;
        if (workItem != 0) {
            rtClass = ZombieZombossMech.getStaticClass();
            workItem.isInstanceOf(rtClass);
        }
        return ZombossRushActionHandler.processZombossCoverUpLogic();
    }

    static processZombossDarkFireBreathLogic(actionHandler, target) {
        let computedMetric = {};
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, computedMetricNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        workItem = target;
        workItemAlt = Memory.readInt64(actionHandler, 8);
        shouldJumpFirst = false;
        if (workItemAlt != Memory.readInt64(actionHandler, 16)) {
            Memory.writeInt64(workItemAlt, 8, 0);
            Memory.writeInt64(workItemAlt, 16, 0);
            Memory.writeInt64(workItemAlt, 0);
            if (((Memory.readUint8(workItem)) & 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                Memory.writeInt64(workItemAlt, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(workItemAlt, Memory.readBlock128(workItem));
                Memory.writeInt64(actionHandler, 8, (Memory.readInt64(actionHandler, 8) + 24));
            }
        } else {
            Engine.executeHelperVariant2(actionHandler);
        }
        skipSectionSecond = Boolean(shouldJumpFirst);
        do {
            if (!skipSectionSecond) {
                localDataAlt = 0;
            }
            if (!skipSectionSecond) {
                localDataNext = 0;
            }
            if (!skipSectionSecond) {
                localData = 0;
            }
            if (!skipSectionSecond) {
                computedMetricNext = actionHandler.positionZ;
            }
            if (!skipSectionSecond) {
                if (computedMetricNext < (actionHandler.gridCol)) {
                    Memory.writeInt64(computedMetricNext, 8, 0);
                    Memory.writeInt64(computedMetricNext, 16, 0);
                    Memory.writeInt64(computedMetricNext, 0);
                    Memory.writeInt64(computedMetricNext, 16, localDataNext);
                    localDataAlt = 0;
                    localDataNext = 0;
                    localData = 0;
                    Memory.writeInt64(actionHandler, 32, (actionHandler.positionZ + 24));
                } else {
                    ZombossRushActionHandler.processZombossDarkFireBreathLogicSecondary((actionHandler + 24), computedMetric);
                    result = localData;
                    if (result != 0) {
                        localDataAlt = result;
                        Memory.release(result);
                    }
                }
            }
            if (!skipSectionSecond) {
                computedMetricNext = Memory.readInt64(actionHandler);
            }
            if (!skipSectionSecond) {
                workItemNext = Memory.readInt64(actionHandler, 8);
            }
            if (!skipSectionSecond) {
                return (((workItemNext - computedMetricNext) >> 3) * 2863311531) - 1;
            }
            skipSectionSecond = false;
            workItemAux = Memory.readInt64(workItem, 8);
            shouldJumpFifth = false;
            if (workItemAux < -16) {
                workItemExtra = Memory.readInt64(workItem, 16);
                shouldJumpFourth = false;
                if (workItemAux < 23) {
                    Memory.writeUint8(workItemAlt, (workItemAux << 1));
                    workItemAlt = workItemAlt + 1;
                    shouldJumpThird = false;
                    if (workItemAux != 0) {
                        Memory.copy(workItemAlt, workItemExtra, workItemAux);
                        Memory.writeUint8(workItemAlt + workItemAux, 0);
                        Memory.writeInt64(actionHandler, 8, (Memory.readInt64(actionHandler, 8) + 24));
                        shouldJumpThird = true;
                    }
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        Memory.writeUint8(workItemAlt + workItemAux, 0);
                        Memory.writeInt64(actionHandler, 8, (Memory.readInt64(actionHandler, 8) + 24));
                        shouldJumpFourth = true;
                    }
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                    Memory.writeInt64(workItemAlt, 8, workItemAux);
                    Memory.writeInt64(workItemAlt, 16, allocatedBuffer);
                    Memory.writeInt64(workItemAlt, (((workItemAux + 16) & 18446744073709551600) | 1));
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, workItemExtra, workItemAux);
                    Memory.writeUint8(workItemAlt + workItemAux, 0);
                    Memory.writeInt64(actionHandler, 8, (Memory.readInt64(actionHandler, 8) + 24));
                    shouldJumpFifth = true;
                }
            }
        } while (shouldJumpFifth);
        RuntimeError.throwLengthError(workItemAlt);
    }

    static processZombossDarkFireBreathLogicSecondary(actionHandler, target) {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetricAux = 0;
        computedMetric = (((Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 3) * 12297829382473034411) + 1;
        computedMetricNext = Memory.readInt64(actionHandler);
        computedMetricAlt = 12297829382473034411;
        workItemAux = actionHandler;
        workItemExtra = target;
        workItemFifth = 768614336404564650;
        computedMetricAux = ((Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 3) * 12297829382473034411;
        if (computedMetric <= workItemFifth) {
            computedMetricNext = ((Memory.readInt64(actionHandler, 16) - computedMetricNext) >> 3) * computedMetricAlt;
            stepGuard: {
                if (computedMetricNext <= (384307168202282324)) {
                    workItemFifth = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                    if (workItemFifth == 0) {
                        result = 0;
                        break stepGuard;
                    }
                }
                allocatedBuffer = Memory.allocate((workItemFifth + (workItemFifth << 1)) << 3);
                result = allocatedBuffer;
            }
            Memory.writeInt64((result + (computedMetricAux * 24)) + 8, 0);
            Memory.writeInt64((result + (computedMetricAux * 24)) + 16, 0);
            Memory.writeBlock128((result + (computedMetricAux * 24)), Memory.readBlock128(target));
            Memory.writeInt64((result + (computedMetricAux * 24)) + 16, Memory.readInt64(target, 16));
            Memory.writeInt64(target, 8, 0);
            Memory.writeInt64(target, 16, 0);
            Memory.writeInt64(target, 0);
            computedMetric = result + (computedMetricAux * 24);
            computedMetricNext = result + (workItemFifth * 24);
            computedMetricAlt = (result + (computedMetricAux * 24)) + 24;
            workItem = Memory.readInt64(actionHandler);
            workItemAlt = Memory.readInt64(actionHandler, 8);
            if (workItemAlt != workItem) {
                workItem = workItem - workItemAlt;
                workItemNext = 0;
                do {
                    Memory.writeInt64((computedMetric + workItemNext) - 16, 0);
                    Memory.writeInt64((computedMetric + workItemNext) - 8, 0);
                    Memory.writeInt64((computedMetric + workItemNext) - 24, 0);
                    Memory.writeBlock128((computedMetric + workItemNext) - 24, Memory.readBlock128((workItemAlt + workItemNext) - 24));
                    Memory.writeInt64((computedMetric + workItemNext) - 8, Memory.readInt64((workItemAlt + workItemNext) - 8));
                    Memory.writeInt64((workItemAlt + workItemNext) - 24, 0);
                    Memory.writeInt64((workItemAlt + workItemNext) - 16, 0);
                    Memory.writeInt64((workItemAlt + workItemNext) - 8, 0);
                    workItemNext = workItemNext - 24;
                } while (workItem != workItemNext);
                computedMetric = computedMetric + workItemNext;
                workItem = Memory.readInt64(actionHandler, 8);
                workItemExtra = Memory.readInt64(actionHandler);
            } else {
                workItemExtra = workItem;
            }
            Memory.writeInt64(actionHandler, computedMetric);
            Memory.writeInt64(actionHandler, 8, computedMetricAlt);
            Memory.writeInt64(actionHandler, 16, computedMetricNext);
            if (workItem != workItemExtra) {
                workItemAux = workItem;
                do {
                    result = Memory.readInt64(workItemAux - 24);
                    workItemAux = workItemAux - 24;
                    if (result != 0) {
                        Memory.writeInt64(workItem - 16, result);
                        queryResult = Memory.release(result);
                        result = queryResult;
                    }
                    workItem = workItemAux;
                } while (workItemExtra != workItem);
            }
            if (workItemExtra != 0) {
                return Memory.release(workItemExtra);
            }
            return result;
        }
        RuntimeError.throwLengthError(actionHandler);
    }

    static processZombossDarkFireBreathLogicTertiary(actionHandler, target) {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false;
        let workItem = 0, computedMetric = 0;
        let result = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricExtra = 0, workItemFifth = 0;
        computedMetricNext = Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler);
        workItemExtra = Memory.readInt64(actionHandler);
        shouldJumpFifth = false;
        if (computedMetricNext != 0) {
            workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            workItemNext = 0;
            workItemAlt = workItem;
            workItemAux = (((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
            computedMetricExtra = (computedMetricNext >> 3) * 12297829382473034411;
            workItemFifth = 24;
            shouldJumpFourth = false;
            do {
                computedMetric = (((Memory.readUint8(workItemExtra + (workItemNext * workItemFifth))) & 1) == 0) ? ((Memory.readUint8(workItemExtra + (workItemNext * workItemFifth))) >> 1) : Memory.readInt64((workItemExtra + (workItemNext * workItemFifth)) + 8);
                computedMetricNext = workItemExtra + (workItemNext * workItemFifth);
                computedMetricAlt = (Memory.readUint8(workItemExtra + (workItemNext * workItemFifth))) >> 1;
                computedMetricAux = Memory.readUint8(workItemExtra + (workItemNext * workItemFifth));
                shouldJumpThird = false;
                stepGuard: {
                    shouldJumpSecond = false;
                    if (computedMetric == workItemAlt) {
                        result = (((computedMetricAux) & 1) != 0) ? Memory.readInt64((workItemExtra + (workItemNext * workItemFifth)) + 16) : (computedMetricNext + 1);
                        shouldJumpFirst = false;
                        if (((computedMetricAux) & 1) == 0) {
                            if (workItemAlt == 0) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                computedMetricNext = computedMetricNext + 1;
                                computedMetricAlt = -computedMetricAlt;
                                computedMetricAux = workItemAux;
                                do {
                                    if ((Memory.readUint8(computedMetricNext)) != (Memory.readUint8(computedMetricAux))) break stepGuard;
                                    computedMetricNext = computedMetricNext + 1;
                                    computedMetricAlt = computedMetricAlt + 1;
                                    computedMetricAux = computedMetricAux + 1;
                                } while (computedMetricAlt != 0);
                                shouldJumpFirst = true;
                            }
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            if (workItemAlt == 0) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                queryResult = Memory.compare(result, workItemAux, workItemAlt);
                                if (queryResult == 0) {
                                    shouldJumpSecond = true;
                                }
                            }
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                }
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                    break;
                }
                workItemNext = workItemNext + 1;
            } while (computedMetricExtra > workItemNext);
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
        }
        enterBranchSixth = Boolean(shouldJumpFifth);
        repeatStep7: while (true) {
            if (!enterBranchSixth) {
                queryResultNext = ZombossRushActionHandler.processZombossDarkFireBreathLogic(actionHandler, target);
            }
            if (!enterBranchSixth) {
                workItemNext = queryResultNext;
            }
            do {
                if (!enterBranchSixth) {
                    return actionHandler.positionX + (workItemNext * 24);
                }
            } while ((workItemNext) != -1);
            continue repeatStep7;
            break;
        }
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossRushActionHandler", 112);
        }
    }

    processZombossRushLogic() {
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        ZombieActionHandler.getActionDefinition(entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return resolvedEntity;
    }

    static onZombossJumpActionHandlerHook() {
        return;
    }

    static processGridAreaScan(actionHandler) {
        let rtClass = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let gridCoords = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        let props = Zombie.getPropertySheet(actionHandler);
        let workItemFifth = ((Memory.readUint8(props, 574)) == 0) ? (((Memory.readUint8(props, 573)) != 0) ? 3 : (0 + 1)) : ((((Memory.readUint8(props, 573)) != 0) ? 3 : (0 + 1)) | 4);
        BoardEntity.getGridCoords(actionHandler, gridCoords);
        actionHandler.getRenderSortOrder(localData);
        localDataNext = gridCoords;
        localDataAlt = localData;
        let queryResult = Board.queryEntitiesInGridRect(computedMetric, workItemFifth, localDataNext);
        result = queryResult;
        if (workItem != workItemAlt) {
            workItem = localDataNext;
            workItemNext = localDataNext + 24;
            workItemExtra = 0;
            do {
                workItemAux = Memory.readInt64(workItemAlt + (workItemExtra << 3));
                stepGuard: {
                    if (workItemAux != actionHandler) {
                        if (workItemAux != 0) {
                            rtClass = Plant.getStaticClass();
                            isMatch = workItemAux.isInstanceOf(rtClass);
                            workItemAlt = Memory.readInt64((Memory.readInt64(workItemAux)) + 32);
                            if ((isMatch & 1) != 0) {
                                queryResultNext = Engine.invokeIsValidHelperVariant4(Memory.readInt64(workItemAlt + (workItemExtra << 3)), actionHandler);
                                result = queryResultNext;
                                break stepGuard;
                            }
                        }
                        localDataAlt = 0;
                        Memory.fill(workItemNext, 0, 100);
                        (Memory.readInt64(workItemAlt + (workItemExtra << 3))).takeSplashDamage(localDataNext);
                        if (workItemAlt != 0) {
                            workItem = localDataSeventh;
                            if (workItem != workItemAlt) {
                                workItemAux = workItem;
                                do {
                                    workItemAux = workItemAux - 24;
                                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                                        Memory.release(Memory.readInt64(workItem - 8));
                                    }
                                    workItem = workItemAux;
                                } while (workItemAlt != workItem);
                                result = localDataSixth;
                            } else {
                                result = workItemAlt;
                            }
                            Memory.release(result);
                        }
                        result = localDataFifth;
                        if (result != 0) {
                            Memory.release(result);
                        }
                        result = localDataExtra;
                        if (result != 0) {
                            Memory.release(result);
                        }
                        result = localDataAux;
                        if (result != 0) {
                            queryResultAlt = Memory.release(result);
                            result = queryResultAlt;
                        }
                    }
                }
                workItem = (workItem - workItemAlt) >> 3;
                workItemExtra = workItemExtra + 1;
            } while (workItem > workItemExtra);
        }
        if (workItemAlt != 0) {
            queryResultAux = Memory.release(workItemAlt);
            result = queryResultAux;
        }
        return result;
    }

    static onZombossRushActionHandlerHook(actionHandler) {
        Memory.writeInt32(actionHandler, 1316, 0);
        return;
    }

    static onZombossRushActionHandlerHookSecondary() {
        return;
    }

    static processStateTransition(actionHandler) {
        Memory.writeInt32(actionHandler, 1104, 0);
        return Zombie.enterState(actionHandler, 22, 0);
    }

    static processZombossCoverUpLogic(actionHandler) {
        let animRig = 0, queryResult = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetricNext = 0.0;
        let props = Zombie.getPropertySheet(actionHandler);
        result = props;
        workItemAux = actionHandler;
        workItemExtra = Memory.readInt32(actionHandler, 1160);
        if ((Memory.readUint8(result, 696)) != 0) {
            computedMetric = Memory.readInt64(result, 728);
            workItemAlt = Memory.readInt64(result, 736) - Memory.readInt64(result, 728);
            if ((Memory.readInt64(result, 736) - computedMetric) != 0) {
                workItem = 0;
                workItemNext = 0;
                workItemAlt = workItemAlt >> 2;
                do {
                    workItemExtra = (workItemExtra) - (Memory.readInt32(computedMetric + (workItemNext << 2)));
                    if (workItemExtra < 0) {
                        computedMetric = Memory.readInt64(result, 672) + workItem;
                        animRig = Zombie.getAnimRig(actionHandler);
                        queryResult = Zombie.getTypeRefPtr(actionHandler);
                        workItemAux = queryResult;
                        workItemExtra = animRig;
                        computedMetricNext = Memory.readFloat32(computedMetric, 12);
                        if ((Memory.readUint8(Memory.readInt64(workItemAux, 80))) != 0) {
                        workItemAux.destroyAndFree();
                        Memory.writeUint8(Memory.readInt64(workItemAux, 80), 0);
                        }
                        return Engine.invokeSetLayerVisibleHelper(workItemExtra, (computedMetricNext * workItemAux.velocityX));
                    }
                    workItem = workItem + 104;
                    workItemNext = workItemNext + 1;
                } while (workItemAlt > workItemNext);
            }
            computedMetric = Memory.readInt64(result, 680) - 104;
            animRig = Zombie.getAnimRig(actionHandler);
            queryResult = Zombie.getTypeRefPtr(actionHandler);
            workItemAux = queryResult;
            workItemExtra = animRig;
            computedMetricNext = Memory.readFloat32(computedMetric, 12);
            if ((Memory.readUint8(Memory.readInt64(workItemAux, 80))) != 0) {
            workItemAux.destroyAndFree();
            Memory.writeUint8(Memory.readInt64(workItemAux, 80), 0);
            }
            return Engine.invokeSetLayerVisibleHelper(workItemExtra, (computedMetricNext * workItemAux.velocityX));
        }
        computedMetric = Memory.readInt64(result, 672) + (workItemExtra * 104);
        animRig = Zombie.getAnimRig(actionHandler);
        queryResult = Zombie.getTypeRefPtr(actionHandler);
        workItemAux = queryResult;
        workItemExtra = animRig;
        computedMetricNext = Memory.readFloat32(computedMetric, 12);
        if ((Memory.readUint8(Memory.readInt64(workItemAux, 80))) != 0) {
            workItemAux.destroyAndFree();
            Memory.writeUint8(Memory.readInt64(workItemAux, 80), 0);
        }
        return Engine.invokeSetLayerVisibleHelper(workItemExtra, (computedMetricNext * workItemAux.velocityX));
    }

    static processZombossJumpLogicTertiary(actionHandler, duration) {
        let workItem = 0, workItemNext = 0;
        let animRig = Zombie.getAnimRig(actionHandler);
        let queryResult = Zombie.getTypeRefPtr(actionHandler);
        workItem = animRig;
        workItemNext = queryResult;
        if ((Memory.readUint8(Memory.readInt64(workItemNext, 80))) != 0) {
            workItemNext.destroyAndFree();
            Memory.writeUint8(Memory.readInt64(workItemNext, 80), 0);
        }
        return Engine.invokeSetLayerVisibleHelper(workItem, (workItemNext.velocityX * duration));
    }

    static processGridAreaScanSecondary(actionHandler, target, context) {
        let computedMetric = 0;
        let localData = 0;
        actionHandler.getRenderSortOrder(localData);
        let queryResult = Board.queryEntitiesInGridRect(target, context, computedMetric);
        return queryResult;
    }

    static processGridAreaScanSecondaryVariant2(actionHandler) {
        let queryResult = 0;
        let gridCoords = {};
        let workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localDataExtra = 0;
        localDataNext = 0;
        BoardEntity.getGridCoords(actionHandler, gridCoords);
        actionHandler.getRenderSortOrder(localDataAux);
        localDataAlt = localData;
        Board.queryEntitiesInGridRect(localDataExtra, 1, localDataAlt);
        workItem = localDataExtra;
        if (localDataNext != workItem) {
            workItemNext = 0;
            do {
                queryResult = Engine.executeHelperVariant130(Memory.readInt64(workItem + (workItemNext << 3)));
                if ((queryResult & 1) != 0) {
                    workItem = localDataExtra;
                    workItemNext = 1;
                    if (workItem != 0) {
                    localDataNext = workItem;
                    Memory.release(workItem);
                    return workItemNext;
                    }
                    return workItemNext;
                }
                workItem = localDataExtra;
                workItemNext = workItemNext + 1;
            } while (((localDataNext - workItem) >> 3) > workItemNext);
        }
        workItemNext = 0;
        if (workItem != 0) {
            localDataNext = workItem;
            Memory.release(workItem);
        }
        return workItemNext;
        if (workItem != 0) {
            localDataNext = workItem;
            Memory.release(workItem);
            return workItemNext;
        }
        return workItemNext;
    }

    static processZombossRushLogicSecondary(actionHandler) {
        return (Memory.readInt64(actionHandler, 128)).onShrunk();
    }

    static processZombossRushLogicTertiary(actionHandler, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let computedMetric = actionHandler.canShrinkToDeath();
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
