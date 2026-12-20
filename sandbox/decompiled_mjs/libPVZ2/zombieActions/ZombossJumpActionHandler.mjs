/**
 * ZombossJumpActionHandler extends ZombieActionHandler
 * Hierarchy: ZombossJumpActionHandler -> ZombieActionHandler -> GameObject -> RtObject
 */
"use strict";

export class ZombossJumpActionHandler extends ZombieActionHandler {
    constructor() {
        super();
        this.movementCurves = {"m_sequenceNames": [], "m_sequences": []};
        this.jumpTarget = {"mX": -1, "mY": -1};
        this.jumpMidAir = false;
        this.jumpLandStartTime = 3.4028235e+38;
        this.trackedEntityRef = null;
        this.trackedEntityRefSecondary = null;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!ZombossJumpActionHandler._cachedRtClass) {
            ZombossJumpActionHandler._cachedRtClass = RtClass.create("ZombossJumpActionHandler", ZombieActionHandler.getStaticClass());
            ZombossJumpActionHandler.registerReflection();
        }
        return ZombossJumpActionHandler._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombossJumpActionHandler.ClassDescriptor;
        workItemNext = this.trackedEntityRefSecondary;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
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
                result = this.trackedEntityRefSecondary;
            } else {
                result = workItemNext;
            }
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        workItemNext = this.movementCurves;
        if (workItemNext != 0) {
            workItem = this.trackedEntityRef;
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
                this.trackedEntityRef = workItemNext;
                Memory.release(result);
                this.classDescriptor = ZombieActionHandler.ClassDescriptor;
                WeakRef.clear(this.zombie);
                WeakRef.clear(this.definition);
                return super.destroy();
            }
            result = workItemNext;
            this.trackedEntityRef = workItemNext;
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
        let queryResultSixth = 0, queryResultSeventh = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false;
        let rtClass = 0, isMatch = 0, allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, allocatedBufferNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0, elapsedDuration = 0.0;
        let targetX = 0, computedMetricAlt = 0, localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataNext = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        workItem = ownerZombie;
        if (workItem != 0) {
            rtClass = ZombieZombossMech.getStaticClass();
            isMatch = workItem.isInstanceOf(rtClass);
            workItem = ((isMatch & 1) != 0) ? workItem : 0;
        }
        ZombieActionHandler.getActionDefinition(this, entityWeakRefAux);
        resolvedEntity = WeakRef.resolve(entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        let animRig = Zombie.getAnimRig(workItem);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onJumpStartAnimDone");
        ZombossJumpActionHandler.processZombossJumpLogicFourth(animRig, entityWeakRefAlt);
        workItemNext = animRig;
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        ZombossJumpActionHandler.processZombossJumpLogicTertiary(workItem, resolvedEntity.facingDirection);
        Memory.writeFloat32(entityWeakRefAux, ((this.jumpTargetX << 6) + 232));
        Memory.writeFloat32(localDataNext, ((this.jumpTargetY * 76) + 222));
        let queryResultExtra = workItemNext.canBeBlownByWind();
        computedMetricAlt = 0;
        localData = 0;
        targetX = 0;
        let queryResultFifth = StringUtils.byteLength(queryResultExtra);
        workItemAlt = queryResultExtra;
        workItemAux = queryResultFifth;
        shouldJumpThird = false;
        shouldJumpFifth = false;
        if (workItemAux < -16) {
            shouldJumpFourth = false;
            if (workItemAux < 23) {
                targetX = workItemAux << 1;
                workItemExtra = targetX | 1;
                if (workItemAux != 0) {
                    shouldJumpFourth = true;
                }
            } else {
                allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                targetX = ((workItemAux + 16) & 18446744073709551600) | 1;
                workItemExtra = allocatedBuffer;
                Memory.copy(workItemExtra, workItemAlt, workItemAux);
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
            if (!shouldJumpFifth) {
                Memory.writeUint8(workItemExtra + workItemAux, 0);
                queryResultSixth = Engine.executeHelperVariant79(workItemNext, targetX);
                computedMetricNext = queryResultSixth;
                queryResult = workItemNext.canDropArmNow();
                computedMetricAlt = 0;
                localData = 0;
                targetX = 0;
                queryResultNext = StringUtils.byteLength(queryResult);
                workItemAlt = queryResult;
                workItemAux = queryResultNext;
                shouldJumpSecond = false;
                if (workItemAux < -16) {
                    shouldJumpFirst = false;
                    if (workItemAux < 23) {
                        targetX = workItemAux << 1;
                        workItemExtra = targetX | 1;
                        if (workItemAux != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBufferNext = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                        targetX = ((workItemAux + 16) & 18446744073709551600) | 1;
                        workItemExtra = allocatedBufferNext;
                        Memory.copy(workItemExtra, workItemAlt, workItemAux);
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeUint8(workItemExtra + workItemAux, 0);
                        queryResultSeventh = Engine.executeHelperVariant79(workItemNext, targetX);
                        elapsedDuration = queryResultSeventh;
                        targetX = workItem.positionX;
                        computedMetricAlt = workItem.positionZ;
                        queryResultAlt = ZombossJumpActionHandler.onZombossJumpActionHandlerHook(workItem);
                        this.processZombossJumpLogic(targetX, entityWeakRefAux, this.movementCurves, resolvedEntity.renderScale, queryResultAlt, computedMetricNext, Memory.readFloat32(resolvedEntity, 92));
                        queryResultAux = ZombossJumpActionHandler.onZombossJumpActionHandlerHook(workItem);
                        this.jumpMidAir = 0;
                        this.jumpLandStartTime = (computedMetric + queryResultAux) + Memory.readFloat32(resolvedEntity, 92);
                        return queryResultAux;
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
            }
        }
        RuntimeError.throwLengthError(targetX);
    }

    updateAction() {
        let animRig = 0, queryResultSeventh = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let rtClass = 0, isMatch = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        workItemAlt = ownerZombie;
        if (workItemAlt != 0) {
            rtClass = ZombieZombossMech.getStaticClass();
            isMatch = workItemAlt.isInstanceOf(rtClass);
            workItemAlt = ((isMatch & 1) != 0) ? workItemAlt : 0;
        }
        ZombossJumpActionHandler.processZombossDropSandbagLogicSecondary(workItemAlt, this.movementCurves);
        workItemAux = this.movementCurves;
        stepGuard: {
            shouldJumpFirst = false;
            if (this.jumpMidAir != 0) {
                queryResult = ZombossJumpActionHandler.onZombossJumpActionHandlerHook(workItemAlt);
                workItemExtra = this.jumpLandStartTime;
                if (queryResult <= Memory.readFloat32(workItemExtra)) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    animRig = Zombie.getAnimRig(workItemAlt);
                    WeakRef.initFromObject(entityWeakRef, 0);
                    localDataNext = 0;
                    localDataAlt = 0;
                    ZombossJumpActionHandler.processZombossJumpLogicFifth(animRig, entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    ZombossJumpActionHandler.processZombossCoverUpLogic(workItemAlt);
                    ZombossJumpActionHandler.processGridAreaScan(workItemAlt);
                    this.jumpMidAir = 0;
                }
            } else {
                workItemExtra = this.jumpLandStartTime;
            }
            enterBranchSecond = Boolean(shouldJumpFirst);
            repeatStep3: while (true) {
                if (!enterBranchSecond) {
                    queryResultNext = ZombossJumpActionHandler.onZombossJumpActionHandlerHook(workItemAlt);
                }
                if (!enterBranchSecond) {
                }
                if (!enterBranchSecond) {
                    if (queryResultNext > Memory.readFloat32(workItemExtra)) {
                        queryResultAlt = ZombossJumpActionHandler.processGridAreaScanSecondary(workItemAlt);
                        if ((queryResultAlt & 1) != 0) {
                            queryResultAux = ZombossJumpActionHandler.processStateTransition(workItemAlt);
                            return queryResultAux;
                        }
                    }
                }
                do {
                    if (!enterBranchSecond) {
                        localDataAux = 0;
                        localData = 0;
                        localDataAux = 30722;
                        queryResultSeventh = ZombossJumpActionHandler.processZombossDarkFireBreathLogicTertiary(workItemAux, localDataAux);
                        queryResultExtra = ZombossJumpActionHandler.onZombossJumpActionHandlerHook(workItemAlt);
                        result = queryResultExtra;
                        workItem = Memory.readInt64(queryResultSeventh, 8);
                        workItemNext = Memory.readInt64(queryResultSeventh);
                        computedMetric = queryResultExtra;
                        if (workItemNext != workItem) {
                            if (Memory.readFloat32(workItemNext, 8) <= computedMetric) break stepGuard;
                        }
                        workItemAlt = 0;
                        if ((localDataAux & 1) != 0) {
                            queryResultFifth = Memory.release(localData);
                            result = queryResultFifth;
                        }
                        if (((workItemAlt) & 1) == 0) {
                            queryResultSixth = ZombieActionHandler.markCompleted(this);
                            result = queryResultSixth;
                        }
                        return result;
                    }
                } while (this.jumpMidAir != 0);
                continue repeatStep3;
                break;
            }
        }
        workItemAlt = Memory.readFloat32(workItem - 8) > computedMetric;
        if ((localDataAux & 1) != 0) {
            queryResultFifth = Memory.release(localData);
            result = queryResultFifth;
            if (((workItemAlt) & 1) == 0) {
                queryResultSixth = ZombieActionHandler.markCompleted(this);
                result = queryResultSixth;
            }
            return result;
        }
        if (((workItemAlt) & 1) == 0) {
            queryResultSixth = ZombieActionHandler.markCompleted(this);
            result = queryResultSixth;
        }
        return result;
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
        return ZombossJumpActionHandler.processZombossCoverUpLogic();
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
                    ZombossJumpActionHandler.processZombossDarkFireBreathLogicSecondary((actionHandler + 24), computedMetric);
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
                queryResultNext = ZombossJumpActionHandler.processZombossDarkFireBreathLogic(actionHandler, target);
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
            ReflectionRegistry.registerClass("ZombossJumpActionHandler", 104);
        }
    }

    static processZombossJumpLogic(target, context, options, duration, targetX, targetY, scaleFactor) {
        let queryResultFifth = 0, computedMetric = 0, workItemAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetXNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        workItem = Memory.readInt64(options, 8);
        workItemNext = Memory.readInt64(options);
        if (workItem != workItemNext) {
            targetXNext = workItem;
            do {
                targetXNext = targetXNext - 24;
                if (((Memory.readUint8(targetXNext)) & 1) != 0) {
                    Memory.release(Memory.readInt64(workItem - 8));
                }
                workItem = targetXNext;
            } while (workItemNext != workItem);
        }
        Memory.writeInt64(options, 8, workItemNext);
        workItem = options.positionZ;
        targetXNext = options.positionX;
        if (workItem != targetXNext) {
            workItemNext = workItem;
            do {
                result = Memory.readInt64(workItemNext - 24);
                workItemNext = workItemNext - 24;
                if (result != 0) {
                    Memory.writeInt64(workItem - 16, result);
                    Memory.release(result);
                }
                workItem = workItemNext;
            } while (targetXNext != workItem);
        }
        Memory.writeInt64(options, 32, targetXNext);
        localData = 0;
        localDataAux = 0;
        localDataNext = 0;
        localData = 30722;
        localDataAlt = 0;
        let queryResultAlt = ZombossJumpActionHandler.processZombossDarkFireBreathLogicTertiary(options, computedMetric);
        Memory.writeInt64(queryResultAlt, 8, Memory.readInt64(queryResultAlt));
        workItemNext = queryResultAlt;
        targetXNext = Memory.readInt64(queryResultAlt);
        workItemAlt = Memory.readInt32(target);
        shouldJumpSecond = false;
        if (Memory.readInt64(workItemNext, 16) != Memory.readInt64(workItemNext)) {
            Memory.writeInt32(targetXNext, (workItemAlt));
            Memory.writeInt32(targetXNext, 4, (workItemAlt));
            Memory.writeFloat32(targetXNext, 8, targetX);
            Memory.writeFloat32(targetXNext, 12, targetX);
            Memory.writeInt32(targetXNext, 16, 0);
            Memory.writeInt64(workItemNext, 8, (Memory.readInt64(workItemNext, 8) + 20));
            if ((localData & 1) != 0) {
                shouldJumpSecond = true;
            }
        } else {
            allocatedBuffer = Memory.allocate(20);
            Memory.writeInt32(allocatedBuffer, (workItemAlt));
            Memory.writeInt32(allocatedBuffer, 4, (workItemAlt));
            Memory.writeFloat32(allocatedBuffer, 8, targetX);
            Memory.writeFloat32(allocatedBuffer, 12, targetX);
            Memory.writeInt32(allocatedBuffer, 16, 0);
            Memory.writeInt64(workItemNext, allocatedBuffer);
            Memory.writeInt64(workItemNext, 8, (allocatedBuffer + 20));
            Memory.writeInt64(workItemNext, 16, (allocatedBuffer + 20));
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
        let queryResultAux = ZombossJumpActionHandler.processZombossDarkFireBreathLogicTertiary(options, computedMetric);
        Memory.writeInt64(queryResultAux, 8, Memory.readInt64(queryResultAux));
        workItemNext = queryResultAux;
        targetXNext = Memory.readInt64(queryResultAux);
        workItemAlt = Memory.readInt32(target, 4);
        shouldJumpFirst = false;
        if (Memory.readInt64(workItemNext, 16) != Memory.readInt64(workItemNext)) {
            Memory.writeInt32(targetXNext, (workItemAlt));
            Memory.writeInt32(targetXNext, 4, (workItemAlt));
            Memory.writeFloat32(targetXNext, 8, targetX);
            Memory.writeFloat32(targetXNext, 12, targetX);
            Memory.writeInt32(targetXNext, 16, 0);
            Memory.writeInt64(workItemNext, 8, (Memory.readInt64(workItemNext, 8) + 20));
            if ((localData & 1) != 0) {
                shouldJumpFirst = true;
            }
        } else {
            allocatedBufferNext = Memory.allocate(20);
            Memory.writeInt32(allocatedBufferNext, (workItemAlt));
            Memory.writeInt32(allocatedBufferNext, 4, (workItemAlt));
            Memory.writeFloat32(allocatedBufferNext, 8, targetX);
            Memory.writeFloat32(allocatedBufferNext, 12, targetX);
            Memory.writeInt32(allocatedBufferNext, 16, 0);
            Memory.writeInt64(workItemNext, allocatedBufferNext);
            Memory.writeInt64(workItemNext, 8, (allocatedBufferNext + 20));
            Memory.writeInt64(workItemNext, 16, (allocatedBufferNext + 20));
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
        let queryResultExtra = ZombossJumpActionHandler.processZombossDarkFireBreathLogicTertiary(options, computedMetric);
        Memory.writeInt64(queryResultExtra, 8, Memory.readInt64(queryResultExtra));
        result = queryResultExtra;
        workItemNext = queryResultExtra;
        targetXNext = Memory.readInt64(queryResultExtra);
        workItemAlt = Memory.readInt32(target, 8);
        if (Memory.readInt64(result, 16) != Memory.readInt64(result)) {
            Memory.writeInt32(targetXNext, (workItemAlt));
            Memory.writeInt32(targetXNext, 4, (workItemAlt));
            Memory.writeFloat32(targetXNext, 8, targetX);
            Memory.writeFloat32(targetXNext, 12, targetX);
            Memory.writeInt32(targetXNext, 16, 0);
            Memory.writeInt64(workItemNext, 8, (Memory.readInt64(workItemNext, 8) + 20));
            if ((localData & 1) != 0) {
                queryResult = Memory.release(localDataNext);
                result = queryResult;
                queryResultFifth = ZombossJumpActionHandler.processZombossJumpLogicSecondary(result, target, context, options, duration, targetY, scaleFactor, workItemAux);
                return queryResultFifth;
            }
            queryResultFifth = ZombossJumpActionHandler.processZombossJumpLogicSecondary(result, target, context, options, duration, targetY, scaleFactor, workItemAux);
            return queryResultFifth;
        }
        let allocatedBufferAlt = Memory.allocate(20);
        Memory.writeInt32(allocatedBufferAlt, (workItemAlt));
        Memory.writeInt32(allocatedBufferAlt, 4, (workItemAlt));
        Memory.writeFloat32(allocatedBufferAlt, 8, targetX);
        Memory.writeFloat32(allocatedBufferAlt, 12, targetX);
        Memory.writeInt32(allocatedBufferAlt, 16, 0);
        Memory.writeInt64(workItemNext, allocatedBufferAlt);
        Memory.writeInt64(workItemNext, 8, (allocatedBufferAlt + 20));
        Memory.writeInt64(workItemNext, 16, (allocatedBufferAlt + 20));
        result = allocatedBufferAlt;
        if (targetXNext != 0) {
            queryResultNext = Memory.release(targetXNext);
            result = queryResultNext;
        }
        if ((localData & 1) != 0) {
            queryResult = Memory.release(localDataNext);
            result = queryResult;
        }
        queryResultFifth = ZombossJumpActionHandler.processZombossJumpLogicSecondary(result, target, context, options, duration, targetY, scaleFactor, workItemAux);
        return queryResultFifth;
    }

    static processZombossJumpLogicSecondary(target, context, options, duration, targetX, targetY, scaleFactor) {
        let queryResultSlot11 = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        Memory.writeFloat32(localDataAlt, duration);
        localDataAux = 0;
        localData = 0;
        localDataNext = 0;
        localDataAux = 30722;
        localDataExtra = 0;
        let queryResult = ZombossJumpActionHandler.processZombossDarkFireBreathLogicTertiary(options, localDataAux);
        ZombossJumpActionHandler.processZombossDropSandbagLogic(queryResult, (Memory.readInt64(queryResult, 8) - 16), target, 0, targetX);
        workItem = context;
        computedMetricNext = targetY;
        localDataAux = 0;
        localData = 0;
        localDataNext = 0;
        localDataAux = 30722;
        localDataExtra = 0;
        let queryResultNext = ZombossJumpActionHandler.processZombossDarkFireBreathLogicTertiary(options, localDataAux);
        ZombossJumpActionHandler.processZombossDropSandbagLogic(queryResultNext, (Memory.readInt64(queryResultNext, 8) - 16), context, 1, computedMetricNext);
        localDataAux = 0;
        localData = 0;
        localDataNext = 0;
        localDataAux = 30722;
        localDataExtra = 0;
        let queryResultAlt = ZombossJumpActionHandler.processZombossDarkFireBreathLogicTertiary(options, localDataAux);
        ZombossJumpActionHandler.processZombossDropSandbagLogic(queryResultAlt, (Memory.readInt64(queryResultAlt, 8) - 16), context, 0, scaleFactor);
        localDataAux = 0;
        localData = 0;
        localDataNext = 0;
        localDataAux = 30978;
        localDataExtra = 0;
        let queryResultAux = ZombossJumpActionHandler.processZombossDarkFireBreathLogicTertiary(options, localDataAux);
        ZombossJumpActionHandler.processZombossDropSandbagLogic(queryResultAux, (Memory.readInt64(queryResultAux, 8) - 16), (target + 4), 0, targetX);
        localDataAux = 0;
        localData = 0;
        localDataNext = 0;
        localDataAux = 30978;
        localDataExtra = 0;
        let queryResultExtra = ZombossJumpActionHandler.processZombossDarkFireBreathLogicTertiary(options, localDataAux);
        ZombossJumpActionHandler.processZombossDropSandbagLogic(queryResultExtra, (Memory.readInt64(queryResultExtra, 8) - 16), (context + 4), 1, computedMetricNext);
        workItemNext = context + 4;
        localDataAux = 0;
        localData = 0;
        localDataNext = 0;
        localDataAux = 30978;
        localDataExtra = 0;
        let queryResultFifth = ZombossJumpActionHandler.processZombossDarkFireBreathLogicTertiary(options, localDataAux);
        ZombossJumpActionHandler.processZombossDropSandbagLogic(queryResultFifth, (Memory.readInt64(queryResultFifth, 8) - 16), workItemNext, 0, scaleFactor);
        localDataAux = 0;
        localData = 0;
        localDataNext = 0;
        localDataAux = 31234;
        localDataExtra = 0;
        let queryResultSixth = ZombossJumpActionHandler.processZombossDarkFireBreathLogicTertiary(options, localDataAux);
        ZombossJumpActionHandler.processZombossDropSandbagLogic(queryResultSixth, (Memory.readInt64(queryResultSixth, 8) - 16), (target + 8), 0, targetX);
        localDataAux = 0;
        localData = 0;
        localDataNext = 0;
        localDataAux = 31234;
        localDataExtra = 0;
        let queryResultSeventh = ZombossJumpActionHandler.processZombossDarkFireBreathLogicTertiary(options, localDataAux);
        ZombossJumpActionHandler.processZombossDropSandbagLogic(queryResultSeventh, (Memory.readInt64(queryResultSeventh, 8) - 16), localDataAlt, 3, (computedMetric * 0.5));
        computedMetric = computedMetric * 0.5;
        localDataAux = 0;
        localData = 0;
        localDataNext = 0;
        localDataAux = 31234;
        localDataExtra = 0;
        let queryResultEighth = ZombossJumpActionHandler.processZombossDarkFireBreathLogicTertiary(options, localDataAux);
        ZombossJumpActionHandler.processZombossDropSandbagLogic(queryResultEighth, (Memory.readInt64(queryResultEighth, 8) - 16), (context + 8), 2, computedMetricNext);
        workItem = context + 8;
        localDataAux = 0;
        localData = 0;
        localDataNext = 0;
        localDataAux = 31234;
        localDataExtra = 0;
        let queryResultNinth = ZombossJumpActionHandler.processZombossDarkFireBreathLogicTertiary(options, localDataAux);
        let queryResultTenth = ZombossJumpActionHandler.processZombossDropSandbagLogic(queryResultNinth, (Memory.readInt64(queryResultNinth, 8) - 16), workItem, 0, scaleFactor);
        result = queryResultTenth;
        if ((localDataAux & 1) != 0) {
            queryResultSlot11 = Memory.release(localDataNext);
            result = queryResultSlot11;
        }
        return result;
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

    static processStateTransition(actionHandler) {
        Memory.writeInt32(actionHandler, 1104, 0);
        return Zombie.enterState(actionHandler, 22, 0);
    }

    static processZombossDropSandbagLogicSecondary(actionHandler, target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, computedMetricNext = 0;
        let computedMetric = {};
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        result = actionHandler;
        if (target.positionZ != target.positionX) {
            localDataNext = 0;
            localDataAlt = 0;
            localDataFifth = 0;
            localData = 0;
            localDataSixth = 0;
            localData = 30722;
            localDataExtra = 0;
            ZombossJumpActionHandler.processZombossDropSandbagLogicFourth(target, computedMetric);
            queryResult = Engine.invokeSetDamageFlagsHelper(Memory.readFloat32(actionHandler, 1288));
            Memory.writeFloat32(localDataAlt, queryResult);
            localData = 0;
            localDataSixth = 0;
            localDataNext = 0;
            localData = 30978;
            localDataExtra = 0;
            ZombossJumpActionHandler.processZombossDropSandbagLogicFourth(target, computedMetric);
            queryResultNext = Engine.invokeSetDamageFlagsHelper(Memory.readFloat32(actionHandler, 1288));
            Memory.writeFloat32(localDataAux, queryResultNext);
            localData = 0;
            localDataSixth = 0;
            localDataNext = 0;
            localData = 31234;
            localDataExtra = 0;
            ZombossJumpActionHandler.processZombossDropSandbagLogicFourth(target, computedMetric);
            queryResultAlt = Engine.invokeSetDamageFlagsHelper(Memory.readFloat32(actionHandler, 1288));
            Memory.writeFloat32(localDataFifth, queryResultAlt);
            computedMetricNext = actionHandler.onActionAnimEvent(localDataAlt);
            result = computedMetricNext;
        }
        return result;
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

    static processZombossDropSandbagLogicFourth(actionHandler, target) {
        let queryResult = 0;
        let shouldJumpFirst = false;
        let workItem = 0, computedMetric = 0;
        let result = 0, workItemNext = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetricExtra = 0, workItemSixth = 0;
        workItemNext = target;
        computedMetricNext = Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler);
        workItemFifth = Memory.readInt64(actionHandler);
        shouldJumpFirst = false;
        if (computedMetricNext == 0) {
            workItemExtra = 18446744073709551615;
        } else {
            workItem = (((Memory.readUint8(workItemNext)) & 1) == 0) ? ((Memory.readUint8(workItemNext)) >> 1) : Memory.readInt64(workItemNext, 8);
            workItemAlt = workItem;
            workItemAux = (((Memory.readUint8(workItemNext)) & 1) != 0) ? Memory.readInt64(workItemNext, 16) : (workItemNext + 1);
            workItemExtra = 0;
            computedMetricExtra = (computedMetricNext >> 3) * 12297829382473034411;
            workItemSixth = 24;
            do {
                computedMetric = (((Memory.readUint8(workItemFifth + (workItemExtra * workItemSixth))) & 1) == 0) ? ((Memory.readUint8(workItemFifth + (workItemExtra * workItemSixth))) >> 1) : Memory.readInt64((workItemFifth + (workItemExtra * workItemSixth)) + 8);
                computedMetricNext = workItemFifth + (workItemExtra * workItemSixth);
                computedMetricAlt = (Memory.readUint8(workItemFifth + (workItemExtra * workItemSixth))) >> 1;
                computedMetricAux = Memory.readUint8(workItemFifth + (workItemExtra * workItemSixth));
                stepGuard: {
                    if (computedMetric == workItemAlt) {
                        result = (((computedMetricAux) & 1) != 0) ? Memory.readInt64((workItemFifth + (workItemExtra * workItemSixth)) + 16) : (computedMetricNext + 1);
                        if (((computedMetricAux) & 1) == 0) {
                            if (workItemAlt == 0) {
                                return actionHandler.positionX + (workItemExtra * 24);
                            }
                            computedMetricNext = computedMetricNext + 1;
                            computedMetricAlt = -computedMetricAlt;
                            computedMetricAux = workItemAux;
                            do {
                                if ((Memory.readUint8(computedMetricNext)) != (Memory.readUint8(computedMetricAux))) break stepGuard;
                                computedMetricNext = computedMetricNext + 1;
                                computedMetricAlt = computedMetricAlt + 1;
                                computedMetricAux = computedMetricAux + 1;
                            } while (computedMetricAlt != 0);
                            return actionHandler.positionX + (workItemExtra * 24);
                        }
                        if (workItemAlt == 0) return (actionHandler.positionX + (workItemExtra * 24));
                        queryResult = Memory.compare(result, workItemAux, workItemAlt);
                        if (queryResult == 0) return (actionHandler.positionX + (workItemExtra * 24));
                    }
                }
                workItemExtra = workItemExtra + 1;
            } while (computedMetricExtra > workItemExtra);
            shouldJumpFirst = true;
        }
        return actionHandler.positionX + (workItemExtra * 24);
    }

    static processZombossJumpLogicFourth(actionHandler, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let computedMetric = actionHandler.canBeBlownByWind();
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

    static processZombossJumpLogicFifth(actionHandler, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let computedMetric = actionHandler.canDropArmNow();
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
