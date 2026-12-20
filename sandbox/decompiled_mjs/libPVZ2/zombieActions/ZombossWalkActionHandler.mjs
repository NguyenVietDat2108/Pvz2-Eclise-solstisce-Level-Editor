/**
 * ZombossWalkActionHandler extends ZombieActionHandler
 * Hierarchy: ZombossWalkActionHandler -> ZombieActionHandler -> GameObject -> RtObject
 */
"use strict";

export class ZombossWalkActionHandler extends ZombieActionHandler {
    constructor() {
        super();
        this.walkTarget = {"mX": 0, "mY": 0};
        this.walkDirection = null;
        this.movementCurves = {"m_sequenceNames": [], "m_sequences": []};
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!ZombossWalkActionHandler._cachedRtClass) {
            ZombossWalkActionHandler._cachedRtClass = RtClass.create("ZombossWalkActionHandler", ZombieActionHandler.getStaticClass());
            ZombossWalkActionHandler.registerReflection();
        }
        return ZombossWalkActionHandler._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombossWalkActionHandler.ClassDescriptor;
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
                this.cachedHandle = workItemNext;
                Memory.release(result);
                this.classDescriptor = ZombieActionHandler.ClassDescriptor;
                WeakRef.clear(this.zombie);
                WeakRef.clear(this.definition);
                return super.destroy();
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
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
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, targetX = 0;
        Memory.writeFloat32(localData, ((this.walkTargetX << 6) + 232));
        Memory.writeFloat32(localDataNext, ((this.walkTargetY * 76) + 222));
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        workItem = ownerZombie;
        if (workItem != 0) {
            rtClass = ZombieZombossMech.getStaticClass();
            isMatch = workItem.isInstanceOf(rtClass);
            workItem = ((isMatch & 1) != 0) ? workItem : 0;
        }
        let animRig = Zombie.getAnimRig(workItem);
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataAlt = 0;
        localDataAux = 0;
        animRig.playSpecialActivateAnim(this.walkDirection, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        ZombossWalkActionHandler.processZombossCoverUpLogic(workItem);
        let animRigNext = Zombie.getAnimRig(workItem);
        Zombie.getAnimRig(workItem);
        Engine.executeHelperVariant80(targetX);
        let queryResult = Engine.executeHelperVariant79(animRigNext, targetX);
        computedMetricNext = queryResult;
        let queryResultNext = ZombossWalkActionHandler.processZombossWalkLogicSecondary(workItem);
        targetX = workItem.positionX;
        let queryResultAlt = ZombossWalkActionHandler.onZombossJumpActionHandlerHook(workItem);
        let computedMetricAlt = ZombossWalkActionHandler.processZombossWalkLogic(queryResultAlt, targetX, localData, 4, this.movementCurves, queryResultAlt, (computedMetric * queryResultNext));
        return computedMetricAlt;
    }

    updateAction() {
        let rtClass = 0, isMatch = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, computedMetricAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        workItemAlt = ownerZombie;
        if (workItemAlt != 0) {
            rtClass = ZombieZombossMech.getStaticClass();
            isMatch = workItemAlt.isInstanceOf(rtClass);
            workItemAlt = ((isMatch & 1) != 0) ? workItemAlt : 0;
        }
        let computedMetricNext = workItemAlt.invokeVirtualHandler();
        result = computedMetricNext;
        stepGuard: {
            if ((result & 1) == 0) {
                localDataNext = 0;
                localDataAlt = 0;
                localDataFifth = 0;
                localData = 0;
                localDataSixth = 0;
                localData = 30722;
                localDataExtra = 0;
                queryResult = ZombossWalkActionHandler.processZombossDarkFireBreathLogicTertiary(this.movementCurves, computedMetricAlt);
                ZombossWalkActionHandler.onZombossJumpActionHandlerHook(workItemAlt);
                queryResultNext = Engine.invokeSetDamageFlagsHelper(queryResult);
                Memory.writeFloat32(localDataAlt, queryResultNext);
                workItemAux = this.movementCurves;
                localData = 0;
                localDataSixth = 0;
                localDataNext = 0;
                localData = 30978;
                localDataExtra = 0;
                queryResultAlt = ZombossWalkActionHandler.processZombossDarkFireBreathLogicTertiary(workItemAux, computedMetricAlt);
                ZombossWalkActionHandler.onZombossJumpActionHandlerHook(workItemAlt);
                queryResultAux = Engine.invokeSetDamageFlagsHelper(queryResultAlt);
                Memory.writeFloat32(localDataAux, queryResultAux);
                localData = 0;
                localDataSixth = 0;
                localDataNext = 0;
                localData = 31234;
                localDataExtra = 0;
                queryResultExtra = ZombossWalkActionHandler.processZombossDarkFireBreathLogicTertiary(workItemAux, computedMetricAlt);
                ZombossWalkActionHandler.onZombossJumpActionHandlerHook(workItemAlt);
                queryResultFifth = Engine.invokeSetDamageFlagsHelper(queryResultExtra);
                Memory.writeFloat32(localDataFifth, queryResultFifth);
                workItemAlt.onActionAnimEvent(localDataAlt);
                queryResultSixth = ZombossWalkActionHandler.processGridAreaScanSecondary(workItemAlt);
                if ((queryResultSixth & 1) != 0) {
                    queryResultSeventh = ZombossWalkActionHandler.processStateTransition(workItemAlt);
                    result = queryResultSeventh;
                } else {
                    ZombossWalkActionHandler.processGridAreaScan(workItemAlt);
                    localData = 0;
                    localDataSixth = 0;
                    localDataNext = 0;
                    localData = 30722;
                    localDataExtra = 0;
                    queryResultEighth = ZombossWalkActionHandler.processZombossDarkFireBreathLogicTertiary(workItemAux, computedMetricAlt);
                    queryResultNinth = ZombossWalkActionHandler.onZombossJumpActionHandlerHook(workItemAlt);
                    result = queryResultNinth;
                    workItem = Memory.readInt64(queryResultEighth, 8);
                    workItemNext = Memory.readInt64(queryResultEighth);
                    computedMetric = queryResultNinth;
                    if (workItemNext != workItem) {
                        if (Memory.readFloat32(workItemNext, 8) <= computedMetric) break stepGuard;
                    }
                    workItemAlt = 0;
                    if ((localData & 1) != 0) {
                        queryResultTenth = Memory.release(localDataNext);
                        result = queryResultTenth;
                    }
                    if (((workItemAlt) & 1) == 0) {
                        queryResultSlot11 = ZombieActionHandler.markCompleted(this);
                        result = queryResultSlot11;
                    }
                }
            }
            return result;
        }
        workItemAlt = Memory.readFloat32(workItem - 8) > computedMetric;
        if ((localData & 1) != 0) {
            queryResultTenth = Memory.release(localDataNext);
            result = queryResultTenth;
            if (((workItemAlt) & 1) == 0) {
            queryResultSlot11 = ZombieActionHandler.markCompleted(this);
            result = queryResultSlot11;
            }
            return result;
        }
        if (((workItemAlt) & 1) == 0) {
        queryResultSlot11 = ZombieActionHandler.markCompleted(this);
        result = queryResultSlot11;
        }
        return result;
    }

    finishAction() {
        return;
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
                    ZombossWalkActionHandler.processZombossDarkFireBreathLogicSecondary((actionHandler + 24), computedMetric);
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

    static processZombossDropSandbagLogic(actionHandler, target, context, options, duration) {
        let allocatedBuffer = 0, computedMetricSixth = 0, computedMetricSeventh = 0, queryResult = 0;
        let result = 0, computedMetric = 0, workItem = 0, computedMetricNext = 0, workItemNext = 0, workItemAlt = 0, computedMetricAlt = 0, workItemAux = 0, computedMetricAux = 0, workItemExtra = 0;
        let computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        result = actionHandler;
        computedMetric = Memory.readInt64(actionHandler, 8);
        workItem = Memory.readInt64(actionHandler, 16);
        computedMetricNext = options;
        computedMetricAlt = Memory.readInt32(context);
        workItemAux = Memory.readInt32(target);
        computedMetricExtra = Memory.readFloat32((Memory.readInt64(actionHandler, 8)) - 8);
        computedMetricFifth = Memory.readFloat32((Memory.readInt64(actionHandler, 8)) - 8) + duration;
        if (Memory.readInt64(result, 16) != Memory.readInt64(result, 8)) {
            Memory.writeInt32(computedMetric, (workItemAux));
            Memory.writeInt32(computedMetric, 4, (computedMetricAlt));
            Memory.writeFloat32(computedMetric, 8, computedMetricExtra);
            Memory.writeFloat32(computedMetric, 12, computedMetricFifth);
            Memory.writeInt32(computedMetric, 16, (computedMetricNext));
            Memory.writeInt64(actionHandler, 8, (Memory.readInt64(actionHandler, 8) + 20));
            return result;
        }
        computedMetric = (((workItem - Memory.readInt64(actionHandler)) >> 2) * 14757395258967641293) + 1;
        workItemNext = Memory.readInt64(actionHandler);
        workItemAlt = workItem - Memory.readInt64(actionHandler);
        computedMetricAux = ((workItem - Memory.readInt64(actionHandler)) >> 2) * 14757395258967641293;
        workItemExtra = 922337203685477580;
        if (computedMetric <= workItemExtra) {
            stepGuard: {
                if (computedMetricAux <= (461168601842738789)) {
                    workItemExtra = ((computedMetricAux << 1) < computedMetric) ? computedMetric : (computedMetricAux << 1);
                    if (workItemExtra == 0) {
                        result = 0;
                        break stepGuard;
                    }
                }
                allocatedBuffer = Memory.allocate((workItemExtra + (workItemExtra << 2)) << 2);
                result = allocatedBuffer;
            }
            computedMetricSixth = ((workItemAlt * 11068046444225730969) >> 64) >> 3;
            computedMetricSeventh = computedMetricSixth + (((workItemAlt * 11068046444225730969) >> 64) >> 63);
            Memory.writeInt32((result + (computedMetricAux * 20)), (workItemAux));
            Memory.writeInt32((result + (computedMetricAux * 20)) + 4, (computedMetricAlt));
            Memory.writeInt32((result + (computedMetricAux * 20)) + 16, (computedMetricNext));
            Memory.writeFloat32((result + (computedMetricAux * 20)) + 8, computedMetricExtra);
            Memory.writeFloat32((result + (computedMetricAux * 20)) + 12, computedMetricFifth);
            computedMetricNext = (result + (computedMetricAux * 20)) + (computedMetricSeventh * 20);
            computedMetricAlt = (result + (computedMetricAux * 20)) + 20;
            computedMetricAux = result + (workItemExtra * 20);
            if (workItemAlt >= 1) {
                queryResult = Memory.copy(computedMetricNext, workItemNext, workItemAlt);
                result = queryResult;
            }
            Memory.writeInt64(actionHandler, computedMetricNext);
            Memory.writeInt64(actionHandler, 8, computedMetricAlt);
            Memory.writeInt64(actionHandler, 16, computedMetricAux);
            if (workItemNext == 0) return result;
            return Memory.release(workItemNext);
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
                queryResultNext = ZombossWalkActionHandler.processZombossDarkFireBreathLogic(actionHandler, target);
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
            ReflectionRegistry.registerClass("ZombossWalkActionHandler", 96);
        }
    }

    static processZombossWalkLogic(target, context, options, duration, targetX) {
        let workItemFifth = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, targetXNext = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        workItem = Memory.readInt64(workItemFifth, 8);
        workItemNext = options;
        workItemAlt = target;
        workItemAux = Memory.readInt64(workItemFifth);
        if (workItem != workItemAux) {
            targetXNext = workItem;
            do {
                targetXNext = targetXNext - 24;
                if (((Memory.readUint8(targetXNext)) & 1) != 0) {
                    Memory.release(Memory.readInt64(workItem - 8));
                }
                workItem = targetXNext;
            } while (workItemAux != workItem);
        }
        Memory.writeInt64(workItemFifth, 8, workItemAux);
        workItem = workItemFifth.positionZ;
        targetXNext = workItemFifth.positionX;
        if (workItem != targetXNext) {
            workItemAux = workItem;
            do {
                result = Memory.readInt64(workItemAux - 24);
                workItemAux = workItemAux - 24;
                if (result != 0) {
                    Memory.writeInt64(workItem - 16, result);
                    Memory.release(result);
                }
                workItem = workItemAux;
            } while (targetXNext != workItem);
        }
        Memory.writeInt64(workItemFifth, 32, targetXNext);
        localData = 0;
        localDataAux = 0;
        localDataNext = 0;
        localData = 30722;
        localDataAlt = 0;
        let queryResultNext = ZombossWalkActionHandler.processZombossDarkFireBreathLogicTertiary(workItemFifth, computedMetric);
        Memory.writeInt64(queryResultNext, 8, Memory.readInt64(queryResultNext));
        workItemAux = queryResultNext;
        targetXNext = Memory.readInt64(queryResultNext);
        workItemExtra = Memory.readInt32(target);
        shouldJumpThird = false;
        if (Memory.readInt64(workItemAux, 16) != Memory.readInt64(workItemAux)) {
            Memory.writeInt32(targetXNext, (workItemExtra));
            Memory.writeInt32(targetXNext, 4, (workItemExtra));
            Memory.writeFloat32(targetXNext, 8, duration);
            Memory.writeFloat32(targetXNext, 12, duration);
            Memory.writeInt32(targetXNext, 16, 0);
            Memory.writeInt64(workItemAux, 8, (Memory.readInt64(workItemAux, 8) + 20));
            if ((localData & 1) != 0) {
                shouldJumpThird = true;
            }
        } else {
            allocatedBuffer = Memory.allocate(20);
            Memory.writeInt32(allocatedBuffer, (workItemExtra));
            Memory.writeInt32(allocatedBuffer, 4, (workItemExtra));
            Memory.writeFloat32(allocatedBuffer, 8, duration);
            Memory.writeFloat32(allocatedBuffer, 12, duration);
            Memory.writeInt32(allocatedBuffer, 16, 0);
            Memory.writeInt64(workItemAux, allocatedBuffer);
            Memory.writeInt64(workItemAux, 8, (allocatedBuffer + 20));
            Memory.writeInt64(workItemAux, 16, (allocatedBuffer + 20));
            if (targetXNext != 0) {
                Memory.release(targetXNext);
            }
            if ((localData & 1) != 0) {
                Memory.release(localDataNext);
            }
        }
        localData = 0;
        localDataAux = 0;
        localDataNext = 0;
        localData = 30722;
        localDataAlt = 0;
        let queryResultAlt = ZombossWalkActionHandler.processZombossDarkFireBreathLogicTertiary(workItemFifth, computedMetric);
        ZombossWalkActionHandler.processZombossDropSandbagLogic(queryResultAlt, (Memory.readInt64(queryResultAlt, 8) - 16), context, (workItemNext), targetX);
        localData = 0;
        localDataAux = 0;
        localDataNext = 0;
        localData = 30978;
        localDataAlt = 0;
        let queryResultAux = ZombossWalkActionHandler.processZombossDarkFireBreathLogicTertiary(workItemFifth, computedMetric);
        Memory.writeInt64(queryResultAux, 8, Memory.readInt64(queryResultAux));
        workItemAux = queryResultAux;
        targetXNext = Memory.readInt64(queryResultAux);
        workItemExtra = Memory.readInt32(target, 4);
        shouldJumpSecond = false;
        if (Memory.readInt64(workItemAux, 16) != Memory.readInt64(workItemAux)) {
            Memory.writeInt32(targetXNext, (workItemExtra));
            Memory.writeInt32(targetXNext, 4, (workItemExtra));
            Memory.writeFloat32(targetXNext, 8, duration);
            Memory.writeFloat32(targetXNext, 12, duration);
            Memory.writeInt32(targetXNext, 16, 0);
            Memory.writeInt64(workItemAux, 8, (Memory.readInt64(workItemAux, 8) + 20));
            if ((localData & 1) != 0) {
                shouldJumpSecond = true;
            }
        } else {
            allocatedBufferNext = Memory.allocate(20);
            Memory.writeInt32(allocatedBufferNext, (workItemExtra));
            Memory.writeInt32(allocatedBufferNext, 4, (workItemExtra));
            Memory.writeFloat32(allocatedBufferNext, 8, duration);
            Memory.writeFloat32(allocatedBufferNext, 12, duration);
            Memory.writeInt32(allocatedBufferNext, 16, 0);
            Memory.writeInt64(workItemAux, allocatedBufferNext);
            Memory.writeInt64(workItemAux, 8, (allocatedBufferNext + 20));
            Memory.writeInt64(workItemAux, 16, (allocatedBufferNext + 20));
            if (targetXNext != 0) {
                Memory.release(targetXNext);
            }
            if ((localData & 1) != 0) {
                Memory.release(localDataNext);
            }
        }
        localData = 0;
        localDataAux = 0;
        localDataNext = 0;
        localData = 30978;
        localDataAlt = 0;
        let queryResultExtra = ZombossWalkActionHandler.processZombossDarkFireBreathLogicTertiary(workItemFifth, computedMetric);
        ZombossWalkActionHandler.processZombossDropSandbagLogic(queryResultExtra, (Memory.readInt64(queryResultExtra, 8) - 16), (context + 4), (workItemNext), targetX);
        localData = 0;
        localDataAux = 0;
        localDataNext = 0;
        localData = 31234;
        localDataAlt = 0;
        let queryResultFifth = ZombossWalkActionHandler.processZombossDarkFireBreathLogicTertiary(workItemFifth, computedMetric);
        Memory.writeInt64(queryResultFifth, 8, Memory.readInt64(queryResultFifth));
        workItemAlt = Memory.readInt32(target, 8);
        workItemAux = queryResultFifth;
        targetXNext = Memory.readInt64(queryResultFifth);
        shouldJumpFirst = false;
        if (Memory.readInt64(workItemAux, 16) != Memory.readInt64(workItemAux)) {
            Memory.writeInt32(targetXNext, (workItemAlt));
            Memory.writeInt32(targetXNext, 4, (workItemAlt));
            Memory.writeFloat32(targetXNext, 8, duration);
            Memory.writeFloat32(targetXNext, 12, duration);
            Memory.writeInt32(targetXNext, 16, 0);
            Memory.writeInt64(workItemAux, 8, (Memory.readInt64(workItemAux, 8) + 20));
            if ((localData & 1) != 0) {
                shouldJumpFirst = true;
            }
        } else {
            allocatedBufferAlt = Memory.allocate(20);
            Memory.writeInt32(allocatedBufferAlt, (workItemAlt));
            Memory.writeInt32(allocatedBufferAlt, 4, (workItemAlt));
            Memory.writeFloat32(allocatedBufferAlt, 8, duration);
            Memory.writeFloat32(allocatedBufferAlt, 12, duration);
            Memory.writeInt32(allocatedBufferAlt, 16, 0);
            Memory.writeInt64(workItemAux, allocatedBufferAlt);
            Memory.writeInt64(workItemAux, 8, (allocatedBufferAlt + 20));
            Memory.writeInt64(workItemAux, 16, (allocatedBufferAlt + 20));
            if (targetXNext != 0) {
                Memory.release(targetXNext);
            }
            if ((localData & 1) != 0) {
                Memory.release(localDataNext);
            }
        }
        localData = 0;
        localDataAux = 0;
        localDataNext = 0;
        localData = 31234;
        localDataAlt = 0;
        let queryResultSixth = ZombossWalkActionHandler.processZombossDarkFireBreathLogicTertiary(workItemFifth, computedMetric);
        let queryResultSeventh = ZombossWalkActionHandler.processZombossDropSandbagLogic(queryResultSixth, (Memory.readInt64(queryResultSixth, 8) - 16), (context + 8), (workItemNext), targetX);
        result = queryResultSeventh;
        if ((localData & 1) != 0) {
            queryResult = Memory.release(localDataNext);
            result = queryResult;
        }
        return result;
    }

    static onZombossJumpActionHandlerHook() {
        return;
    }

    static processStateTransition(actionHandler) {
        Memory.writeInt32(actionHandler, 1104, 0);
        return Zombie.enterState(actionHandler, 22, 0);
    }

    static processZombossWalkLogicSecondary() {
        let queryResultNext = 0;
        let result = 0, workItem = 0;
        let queryResult = Zombie.getTypeRefPtr();
        result = queryResult;
        workItem = queryResult;
        if ((Memory.readUint8(Memory.readInt64(result, 80))) != 0) {
            queryResultNext = workItem.destroyAndFree();
            Memory.writeUint8(Memory.readInt64(workItem, 80), 0);
            result = queryResultNext;
        }
        return workItem.velocityX;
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

    static processGridAreaScanSecondary(actionHandler) {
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

    static processGridAreaScan(actionHandler) {
        let rtClass = 0, isMatch = 0, queryResult = 0, queryResultNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, gridCoords = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        localData = 0;
        localDataSeventh = 0;
        let props = Zombie.getPropertySheet(actionHandler);
        let workItemExtra = ((Memory.readUint8(props, 574)) == 0) ? (((Memory.readUint8(props, 573)) != 0) ? 3 : (0 + 1)) : ((((Memory.readUint8(props, 573)) != 0) ? 3 : (0 + 1)) | 4);
        BoardEntity.getGridCoords(actionHandler, gridCoords);
        actionHandler.getRenderSortOrder(localDataNext);
        localDataAlt = gridCoords;
        localDataAux = localDataNext;
        Board.queryEntitiesInGridRect(computedMetric, workItemExtra, localDataAlt);
        result = localData;
        if (localDataSeventh != result) {
            workItemNext = localDataAlt + 24;
            workItemAlt = 0;
            do {
                resolvedEntity = Memory.readInt64(result + (workItemAlt << 3));
                stepGuard: {
                    if (resolvedEntity != actionHandler) {
                        if (resolvedEntity != 0) {
                            rtClass = Plant.getStaticClass();
                            isMatch = resolvedEntity.isInstanceOf(rtClass);
                            if ((isMatch & 1) != 0) {
                                workItemAux = Memory.readInt64((Memory.readInt64(actionHandler)) + 1824);
                                resolvedEntity = WeakRef.resolve(Memory.readInt64(localData + (workItemAlt << 3)) + 272);
                                queryResult = FunctionPointer.invoke(workItemAux)(actionHandler, resolvedEntity);
                                resolvedEntity = queryResult;
                                if ((resolvedEntity & 1) != 0) break stepGuard;
                            }
                        }
                        localDataAux = 0;
                        Memory.fill(workItemNext, 0, 100);
                        (Memory.readInt64(localData + (workItemAlt << 3))).takeSplashDamage(localDataAlt);
                        if (resolvedEntity != 0) {
                            workItem = localDataNinth;
                            if (workItem != resolvedEntity) {
                                workItemAux = workItem;
                                do {
                                    workItemAux = workItemAux - 24;
                                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                                        Memory.release(Memory.readInt64(workItem - 8));
                                    }
                                    workItem = workItemAux;
                                } while (resolvedEntity != workItem);
                                result = localDataEighth;
                            } else {
                                result = resolvedEntity;
                            }
                            Memory.release(result);
                        }
                        result = localDataSixth;
                        if (result != 0) {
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
                    }
                }
                result = localData;
                workItemAlt = workItemAlt + 1;
            } while (((localDataSeventh - result) >> 3) > workItemAlt);
        }
        if (result != 0) {
            localDataSeventh = result;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

}
