/**
 * ZombossDropSandbagActionHandler extends ZombieActionHandler
 * Hierarchy: ZombossDropSandbagActionHandler -> ZombieActionHandler -> GameObject -> RtObject
 */
"use strict";

export class ZombossDropSandbagActionHandler extends ZombieActionHandler {
    constructor() {
        super();
        this.movementCurves = {"m_sequenceNames": [], "m_sequences": []};
        this.currentState = null;
        this.trackedEntityRef = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombossDropSandbagActionHandler._cachedRtClass) {
            ZombossDropSandbagActionHandler._cachedRtClass = RtClass.create("ZombossDropSandbagActionHandler", ZombieActionHandler.getStaticClass());
            ZombossDropSandbagActionHandler.registerReflection();
        }
        return ZombossDropSandbagActionHandler._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombossDropSandbagActionHandler.ClassDescriptor;
        workItemNext = this.cachedHandle;
        if (workItemNext != 0) {
            workItem = this.cachedHandleSecondary;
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
                result = this.cachedHandle;
            } else {
                result = workItemNext;
            }
            this.cachedHandleSecondary = workItemNext;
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

    onActionAnimEvent(context) {
        let queryResult = 0, ownerZombie = 0, queryResultNext = 0, targetX = 0, queryResultAlt = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let workItemExtra = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        result = this;
        workItem = context;
        workItemNext = Memory.readUint8(context);
        workItemAlt = this;
        if (workItemExtra == 12) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "drop_sandbag", 12);
            result = queryResult;
            if (result == 0) {
                ownerZombie = ZombieActionHandler.getOwnerZombie(this);
                workItemAux = ownerZombie;
                if (workItemAux != 0) {
                    workItemAux = rt_dynamic_cast<ZombieZombossMech>workItemAux;
                }
                queryResultNext = this.processZombossDropSandbagLogicTertiary();
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (queryResultNext + 88));
                targetX = Board.spawnProjectileByType(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRef, workItemAux, (workItemAux.positionX + Memory.readFloat32(queryResultNext, 96)), (workItemAux.positionY + Memory.readFloat32(queryResultNext, 100)), Memory.readFloat32(queryResultNext, 104));
                queryResultAlt = WeakRef.clear(entityWeakRef);
                Memory.writeInt32(targetX, 36, (workItemAux.teamFlags));
                result = queryResultAlt;
            }
        }
        return result;
    }

    startAction() {
        let queryResultFifth = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let queryResult = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, targetX = 0, queryResultNext = 0, queryResultAlt = 0, allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetricSixth = 0.0, computedMetricSeventh = 0.0, targetXNext = 0.0;
        let computedMetricEighth = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0;
        let queryResultAux = this.processZombossDropSandbagLogicTertiary();
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        workItem = queryResultAux;
        workItemNext = ownerZombie;
        workItemAlt = this;
        let workItemSixth = rt_dynamic_cast<ZombieZombossMech>workItemNext;
        localDataEighth = 0;
        localDataNinth = 0;
        this.processGridAreaScan(localDataEighth);
        let workItemSeventh = workItemNext;
        workItemNext = ((queryResultExtra & 1) != 0) ? workItemNext : 0;
        workItemExtra = Memory.readInt32((((queryResultExtra & 1) != 0) ? workItemSeventh : 0) + 1288);
        shouldJumpThird = false;
        shouldJumpFourth = false;
        if (localDataEighth != localDataNinth) {
            queryResult = RandomGenerator.cRand();
            computedMetric = queryResult - ((queryResult / ((localDataNinth - localDataEighth) >> 3)) * ((localDataNinth - localDataEighth) >> 3));
            Memory.writeFloat32(localDataFifth, workItemNext.positionX);
            Memory.writeFloat32(localDataSixth, workItemNext.positionY);
            Memory.writeFloat32(localDataSeventh, workItemNext.positionZ);
            computedMetricNext = Math.floor((Memory.readFloat32((Memory.readInt64(localDataEighth + (computedMetric << 3))) + 24) + -200.0) * 0.015625);
            computedMetricAlt = Memory.readFloat32(workItem, 124) + ((computedMetricNext << 6) + 232);
            Memory.writeFloat32(localDataExtra, computedMetricAlt);
            computedMetricAux = Math.floor((Memory.readFloat32((Memory.readInt64(localDataEighth + (computedMetric << 3))) + 28) + -160.0) / 76.0);
            computedMetricExtra = Memory.readFloat32(workItem, 128) + ((computedMetricAux * 76) + 222);
            Memory.writeFloat32(localDataAux, computedMetricExtra);
            computedMetricFifth = (workItemNext.positionZ - workItemNext.positionZ) * (workItemNext.positionZ - workItemNext.positionZ);
            targetX = ((computedMetricAlt - workItemNext.positionX) * (computedMetricAlt - workItemNext.positionX)) + ((computedMetricExtra - workItemNext.positionY) * (computedMetricExtra - workItemNext.positionY));
            Memory.writeFloat32(localDataAlt, (workItemNext.positionZ + Memory.readFloat32(workItem, 132)));
            computedMetricSixth = Math.sqrt(computedMetricFifth + targetX);
            targetXNext = workItemNext.positionX;
            if (StreamRuntime.flushOverflow(computedMetricSixth, computedMetricSixth)) {
                queryResultNext = Math.sqrt();
                computedMetricEighth = queryResultNext;
            }
            this.currentState = 1;
            localDataTenth = 0;
            localData = 0;
            localDataNext = 0;
            localDataTenth = 30722;
            localDataSlot11 = 0;
            queryResultFifth = ZombossDropSandbagActionHandler.processZombossDarkFireBreathLogicTertiary(this.movementCurves, localDataTenth);
            Memory.writeInt64(queryResultFifth, 8, Memory.readInt64(queryResultFifth));
            workItemNext = this.movementCurves;
            workItemAlt = queryResultFifth;
            workItemAux = Memory.readInt64(queryResultFifth);
            computedMetricSeventh = Memory.readFloat32(workItem, 140);
            if (Memory.readInt64(workItemAlt, 16) == Memory.readInt64(workItemAlt)) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                Memory.writeFloat32(workItemAux, targetXNext);
                Memory.writeFloat32(workItemAux, 4, targetXNext);
                Memory.writeInt32(workItemAux, 8, (workItemExtra));
                Memory.writeInt32(workItemAux, 12, (workItemExtra));
                Memory.writeInt32(workItemAux, 16, 0);
                Memory.writeInt64(workItemAlt, 8, (Memory.readInt64(workItemAlt, 8) + 20));
                if ((localDataTenth & 1) != 0) {
                    shouldJumpThird = true;
                }
            }
        } else {
            ZombieActionHandler.markCompleted(this);
            result = localDataEighth;
            if (result != 0) {
                localDataNinth = result;
                queryResultAlt = Memory.release(result);
                result = queryResultAlt;
            }
            return result;
            allocatedBuffer = Memory.allocate(20);
            Memory.writeFloat32(allocatedBuffer, targetXNext);
            Memory.writeFloat32(allocatedBuffer, 4, targetXNext);
            Memory.writeInt32(allocatedBuffer, 8, (workItemExtra));
            Memory.writeInt32(allocatedBuffer, 12, (workItemExtra));
            Memory.writeInt32(allocatedBuffer, 16, 0);
            Memory.writeInt64(workItemAlt, allocatedBuffer);
            Memory.writeInt64(workItemAlt, 8, (allocatedBuffer + 20));
            Memory.writeInt64(workItemAlt, 16, (allocatedBuffer + 20));
            if (workItemAux != 0) {
                Memory.release(workItemAux);
            }
            if ((localDataTenth & 1) != 0) {
                Memory.release(localDataNext);
            }
        }
        localDataTenth = 0;
        localData = 0;
        localDataNext = 0;
        localDataTenth = 30978;
        localDataSlot11 = 0;
        let queryResultSixth = ZombossDropSandbagActionHandler.processZombossDarkFireBreathLogicTertiary(workItemNext, localDataTenth);
        Memory.writeInt64(queryResultSixth, 8, Memory.readInt64(queryResultSixth));
        workItemAlt = queryResultSixth;
        workItemAux = Memory.readInt64(queryResultSixth);
        workItemFifth = localDataSixth;
        shouldJumpSecond = false;
        if (Memory.readInt64(workItemAlt, 16) != Memory.readInt64(workItemAlt)) {
            Memory.writeInt32(workItemAux, (workItemFifth));
            Memory.writeInt32(workItemAux, 4, (workItemFifth));
            Memory.writeInt32(workItemAux, 8, (workItemExtra));
            Memory.writeInt32(workItemAux, 12, (workItemExtra));
            Memory.writeInt32(workItemAux, 16, 0);
            Memory.writeInt64(workItemAlt, 8, (Memory.readInt64(workItemAlt, 8) + 20));
            if ((localDataTenth & 1) != 0) {
                shouldJumpSecond = true;
            }
        } else {
            allocatedBufferNext = Memory.allocate(20);
            Memory.writeInt32(allocatedBufferNext, (workItemFifth));
            Memory.writeInt32(allocatedBufferNext, 4, (workItemFifth));
            Memory.writeInt32(allocatedBufferNext, 8, (workItemExtra));
            Memory.writeInt32(allocatedBufferNext, 12, (workItemExtra));
            Memory.writeInt32(allocatedBufferNext, 16, 0);
            Memory.writeInt64(workItemAlt, allocatedBufferNext);
            Memory.writeInt64(workItemAlt, 8, (allocatedBufferNext + 20));
            Memory.writeInt64(workItemAlt, 16, (allocatedBufferNext + 20));
            if (workItemAux != 0) {
                Memory.release(workItemAux);
            }
            if ((localDataTenth & 1) != 0) {
                Memory.release(localDataNext);
            }
        }
        localDataTenth = 0;
        localData = 0;
        localDataNext = 0;
        localDataTenth = 31234;
        localDataSlot11 = 0;
        let queryResultSeventh = ZombossDropSandbagActionHandler.processZombossDarkFireBreathLogicTertiary(workItemNext, localDataTenth);
        Memory.writeInt64(queryResultSeventh, 8, Memory.readInt64(queryResultSeventh));
        workItemAlt = queryResultSeventh;
        workItemAux = Memory.readInt64(queryResultSeventh);
        workItemFifth = localDataSeventh;
        shouldJumpFirst = false;
        if (Memory.readInt64(workItemAlt, 16) != Memory.readInt64(workItemAlt)) {
            Memory.writeInt32(workItemAux, (workItemFifth));
            Memory.writeInt32(workItemAux, 4, (workItemFifth));
            Memory.writeInt32(workItemAux, 8, (workItemExtra));
            Memory.writeInt32(workItemAux, 12, (workItemExtra));
            Memory.writeInt32(workItemAux, 16, 0);
            Memory.writeInt64(workItemAlt, 8, (Memory.readInt64(workItemAlt, 8) + 20));
            if ((localDataTenth & 1) != 0) {
                shouldJumpFirst = true;
            }
        } else {
            allocatedBufferAlt = Memory.allocate(20);
            Memory.writeInt32(allocatedBufferAlt, (workItemFifth));
            Memory.writeInt32(allocatedBufferAlt, 4, (workItemFifth));
            Memory.writeInt32(allocatedBufferAlt, 8, (workItemExtra));
            Memory.writeInt32(allocatedBufferAlt, 12, (workItemExtra));
            Memory.writeInt32(allocatedBufferAlt, 16, 0);
            Memory.writeInt64(workItemAlt, allocatedBufferAlt);
            Memory.writeInt64(workItemAlt, 8, (allocatedBufferAlt + 20));
            Memory.writeInt64(workItemAlt, 16, (allocatedBufferAlt + 20));
            if (workItemAux != 0) {
                Memory.release(workItemAux);
            }
            if ((localDataTenth & 1) != 0) {
                Memory.release(localDataNext);
            }
        }
        localDataTenth = 0;
        localData = 0;
        localDataNext = 0;
        localDataTenth = 30722;
        localDataSlot11 = 0;
        let queryResultEighth = ZombossDropSandbagActionHandler.processZombossDarkFireBreathLogicTertiary(workItemNext, localDataTenth);
        ZombossDropSandbagActionHandler.processZombossDropSandbagLogic(queryResultEighth, localDataFifth, localDataExtra, Memory.readInt32(workItem, 136), (computedMetricSixth / computedMetricSeventh));
        computedMetricSixth = computedMetricSixth / computedMetricSeventh;
        localDataTenth = 0;
        localData = 0;
        localDataNext = 0;
        localDataTenth = 30978;
        localDataSlot11 = 0;
        let queryResultNinth = ZombossDropSandbagActionHandler.processZombossDarkFireBreathLogicTertiary(workItemNext, localDataTenth);
        ZombossDropSandbagActionHandler.processZombossDropSandbagLogic(queryResultNinth, (localDataFifth | 4), localDataAux, Memory.readInt32(workItem, 136), computedMetricEighth);
        workItemAlt = localDataFifth;
        localDataTenth = 0;
        localData = 0;
        localDataNext = 0;
        localDataTenth = 31234;
        localDataSlot11 = 0;
        let queryResultTenth = ZombossDropSandbagActionHandler.processZombossDarkFireBreathLogicTertiary(workItemNext, localDataTenth);
        ZombossDropSandbagActionHandler.processZombossDropSandbagLogic(queryResultTenth, (workItemAlt + 8), localDataAlt, Memory.readInt32(workItem, 136), computedMetricEighth);
        result = localDataEighth;
        if (result != 0) {
            localDataNinth = result;
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    updateAction() {
        let queryResultAlt = 0, animRig = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false, skipSectionFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false;
        let ownerZombie = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        result = this;
        shouldJumpSecond = false;
        enterBranchThird = false;
        while (true) {
            enterBranchSixth = false;
            while (true) {
                if (enterBranchSixth || (enterBranchThird || (result.currentState == 1))) {
                    enterBranchSeventh = Boolean(enterBranchSixth);
                    if (!enterBranchSeventh) {
                        enterBranchFourth = Boolean(enterBranchThird);
                        if (!enterBranchFourth) {
                            ownerZombie = ZombieActionHandler.getOwnerZombie(this);
                            workItemAlt = ownerZombie;
                            if (workItemAlt != 0) {
                                workItemAlt = rt_dynamic_cast<ZombieZombossMech>workItemAlt;
                            }
                            ZombossDropSandbagActionHandler.processZombossDropSandbagLogicSecondary(workItemAlt, this.movementCurves);
                            localData = 0;
                            localDataNext = 0;
                            localData = 30722;
                            queryResultAlt = ZombossDropSandbagActionHandler.processZombossDarkFireBreathLogicTertiary(this.movementCurves, localData);
                            result = queryResultAlt;
                            workItem = Memory.readInt64(queryResultAlt, 8);
                            workItemNext = Memory.readInt64(queryResultAlt);
                            shouldJumpFirst = false;
                            if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
                                computedMetric = Memory.readFloat32(workItemAlt, 1288);
                                if (Memory.readFloat32(workItemNext, 8) <= computedMetric) {
                                    shouldJumpFirst = true;
                                }
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                        }
                    }
                    if (enterBranchSeventh || (enterBranchFourth || (!shouldJumpSecond))) {
                        enterBranchEighth = Boolean(enterBranchSeventh);
                        if (!enterBranchEighth) {
                            skipSectionFifth = Boolean(enterBranchFourth);
                            if (!skipSectionFifth) {
                                workItemAux = 0;
                            }
                        }
                        if (enterBranchEighth || (!skipSectionFifth)) {
                            enterBranchStep9 = Boolean(enterBranchEighth);
                            if (enterBranchStep9 || ((localData & 1) != 0)) {
                                enterBranchSixth = false;
                                queryResult = Memory.release(localDataNext);
                                result = queryResult;
                            }
                        }
                        skipSectionFifth = false;
                        enterBranchThird = false;
                        if (((workItemAux) & 1) == 0) {
                            this.currentState = 2;
                            animRig = Zombie.getAnimRig(workItemAlt);
                            WeakRef.initEmpty(entityWeakRefAlt);
                            WeakRef.copyAssign(entityWeakRefAlt, this.thisPtr);
                            WeakRef.copy(entityWeakRef, entityWeakRefAlt);
                            PopAnimRig.bindCallbackDelegate(entityWeakRefNext, entityWeakRef, "onTriggerAnimationEnd");
                            ZombossDropSandbagActionHandler.processSandbagDrop(animRig, entityWeakRefNext);
                            WeakRef.clear(entityWeakRefNext);
                            WeakRef.clear(entityWeakRef);
                            queryResultNext = WeakRef.clear(entityWeakRefAlt);
                            result = queryResultNext;
                        }
                    }
                }
                if (!shouldJumpSecond) {
                    return result;
                }
                workItemAux = Memory.readFloat32(workItem - 8) > computedMetric;
                if ((localData & 1) != 0) {
                    enterBranchSixth = true;
                    continue;
                }
                break;
            }
            enterBranchThird = true; continue;
            break;
        }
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
                    ZombossDropSandbagActionHandler.processZombossDarkFireBreathLogicSecondary((actionHandler + 24), computedMetric);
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
                queryResultNext = ZombossDropSandbagActionHandler.processZombossDarkFireBreathLogic(actionHandler, target);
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

    static getStaticClass() {
        if (!GridItemTriggerTile._cachedRtClass) {
            GridItemTriggerTile._cachedRtClass = RtClass.create("GridItemTriggerTile", ZombieActionHandler.getStaticClass());
            GridItemTriggerTile.registerReflection();
        }
        return GridItemTriggerTile._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemTriggerTile", 328);
        }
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
            ZombossDropSandbagActionHandler.processZombossDropSandbagLogicFourth(target, computedMetric);
            queryResult = Engine.invokeSetDamageFlagsHelper(Memory.readFloat32(actionHandler, 1288));
            Memory.writeFloat32(localDataAlt, queryResult);
            localData = 0;
            localDataSixth = 0;
            localDataNext = 0;
            localData = 30978;
            localDataExtra = 0;
            ZombossDropSandbagActionHandler.processZombossDropSandbagLogicFourth(target, computedMetric);
            queryResultNext = Engine.invokeSetDamageFlagsHelper(Memory.readFloat32(actionHandler, 1288));
            Memory.writeFloat32(localDataAux, queryResultNext);
            localData = 0;
            localDataSixth = 0;
            localDataNext = 0;
            localData = 31234;
            localDataExtra = 0;
            ZombossDropSandbagActionHandler.processZombossDropSandbagLogicFourth(target, computedMetric);
            queryResultAlt = Engine.invokeSetDamageFlagsHelper(Memory.readFloat32(actionHandler, 1288));
            Memory.writeFloat32(localDataFifth, queryResultAlt);
            computedMetricNext = actionHandler.onActionAnimEvent(localDataAlt);
            result = computedMetricNext;
        }
        return result;
    }

    static processSandbagDrop(actionHandler, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemAux = Memory.readInt64((Memory.readInt64(actionHandler)) + 312);
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAlt = result + 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAlt, targetX, workItemNext);
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        FunctionPointer.invoke(workItemAux)(actionHandler, "sandbag_drop", 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        return queryResult;
                    }
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    FunctionPointer.invoke(workItemAux)(actionHandler, "sandbag_drop", 0, entityWeakRef);
                    queryResult = WeakRef.clear(entityWeakRef);
                    return queryResult;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAlt = allocatedBuffer;
                Memory.copy(workItemAlt, targetX, workItemNext);
                Memory.writeUint8(workItemAlt + workItemNext, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            FunctionPointer.invoke(workItemAux)(actionHandler, "sandbag_drop", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            return queryResult;
        }
        RuntimeError.throwLengthError();
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossDropSandbagActionHandler", 96);
        }
    }

    processZombossDropSandbagLogicTertiary() {
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        ZombieActionHandler.getActionDefinition(entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return resolvedEntity;
    }

    processGridAreaScan(target) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false;
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResult = 0, rtClassAlt = 0, isMatchAlt = 0, rtClassAux = 0, isMatchAux = 0, queryResultNext = 0, rtClassExtra = 0, isMatchExtra = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let queryResultAux = this.processZombossDropSandbagLogicTertiary();
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        workItemNext = ownerZombie;
        workItemAlt = queryResultAux;
        if (workItemNext != 0) {
            workItemNext = rt_dynamic_cast<ZombieZombossMech>workItemNext;
        }
        let queryResultExtra = Board.queryEntitiesInGridRect(computedMetric, 36, (workItemAlt + 108));
        result = queryResultExtra;
        shouldJumpStep11 = false;
        if (workItemAlt != workItemExtra) {
            shouldJumpStep10 = false;
            do {
                workItemAux = Memory.readInt64(workItemAlt);
                shouldJumpStep9 = false;
                stepGuard: {
                    shouldJumpEighth = false;
                    if (workItemAux != 0) {
                        rtClass = ZombossDropSandbagActionHandler.getStaticClass();
                        isMatch = workItemAux.isInstanceOf(rtClass);
                        result = isMatch;
                        workItemAux = Memory.readInt64(workItemAlt);
                        shouldJumpFirst = false;
                        if ((result & 1) != 0) {
                            rtClassNext = ZombossDropSandbagActionHandler.getStaticClass();
                            isMatchNext = workItemAux.isInstanceOf(rtClassNext);
                            queryResult = (((isMatchNext & 1) != 0) ? workItemAux : 0).canBeStunnedByEmp();
                            result = queryResult;
                            if ((result & 1) == 0) break stepGuard;
                            workItem = Memory.readInt64(target, 8);
                            if (workItem != Memory.readInt64(target, 16)) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                queryResultFifth = Engine.executeHelperVariant54(target, workItemAlt);
                                result = queryResultFifth;
                                break stepGuard;
                            }
                        }
                        enterBranchThird = Boolean(shouldJumpFirst);
                        shouldJumpSeventh = false;
                        if (enterBranchThird || (workItemAux != 0)) {
                            enterBranchFourth = Boolean(enterBranchThird);
                            shouldJumpSixth = false;
                            if (!enterBranchFourth) {
                                rtClassAlt = GridItem.getStaticClass();
                                isMatchAlt = workItemAux.isInstanceOf(rtClassAlt);
                                result = isMatchAlt;
                                workItemAux = Memory.readInt64(workItemAlt);
                                shouldJumpSecond = false;
                                if ((result & 1) != 0) {
                                    rtClassAux = GridItem.getStaticClass();
                                    isMatchAux = workItemAux.isInstanceOf(rtClassAux);
                                    queryResultNext = (((isMatchAux & 1) != 0) ? workItemAux : 0).calculateScaledMaxHealth(workItemNext);
                                    result = queryResultNext;
                                    if ((result & 1) == 0) break stepGuard;
                                    workItem = Memory.readInt64(target, 8);
                                    if (workItem != Memory.readInt64(target, 16)) {
                                        shouldJumpSecond = true;
                                    }
                                    if (!shouldJumpSecond) {
                                        queryResultSixth = Engine.executeHelperVariant54(target, workItemAlt);
                                        result = queryResultSixth;
                                        break stepGuard;
                                    }
                                }
                                if (shouldJumpSecond) {
                                    shouldJumpSixth = true;
                                }
                            }
                            if (shouldJumpSixth) {
                                shouldJumpSeventh = true;
                            }
                            if (!shouldJumpSeventh) {
                                if (enterBranchFourth || (workItemAux != 0)) {
                                    enterBranchFifth = Boolean(enterBranchFourth);
                                    if (!enterBranchFifth) {
                                        rtClassExtra = PlantGroup.getStaticClass();
                                        isMatchExtra = workItemAux.isInstanceOf(rtClassExtra);
                                        result = isMatchExtra;
                                    }
                                    if (enterBranchFifth || ((result & 1) != 0)) {
                                        if (!enterBranchFifth) {
                                            workItem = Memory.readInt64(target, 8);
                                            if (workItem == Memory.readInt64(target, 16)) {
                                                queryResultSeventh = Engine.executeHelperVariant54(target, workItemAlt);
                                                result = queryResultSeventh;
                                                break stepGuard;
                                            }
                                        }
                                        Memory.writeInt64(workItem, Memory.readInt64(workItemAlt));
                                        Memory.writeInt64(target, 8, (Memory.readInt64(target, 8) + 8));
                                    }
                                }
                            }
                        }
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                        }
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                }
                if (shouldJumpStep9) {
                    shouldJumpStep10 = true;
                    break;
                }
                workItemAlt = workItemAlt + 8;
            } while (workItemExtra != workItemAlt);
            if (shouldJumpStep10) {
                shouldJumpStep11 = true;
            }
        }
        if (workItemAlt != 0) {
            queryResultAlt = Memory.release(workItemAlt);
            result = queryResultAlt;
        }
        return result;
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

    static processProjectileTrapLogic(actionHandler) {
        let queryResultFifth = 0, queryResultSixth = 0, randomUnit = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, workItemExtra = 0;
        let workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, computedMetricEighth = 0, computedMetricNinth = 0, computedMetricTenth = 0, computedMetricSlot11 = 0, computedMetricSlot12 = 0;
        let computedMetricSlot13 = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, computedMetricSlot14 = 0, computedMetricSlot15 = 0, queryResultSeventh = 0;
        let queryResultEighth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, enterBranchStep23 = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, queryResultAlt = 0, isMatchNext = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, computedMetric = 0, resolvedEntity = 0, workItemAux = 0, computedMetricNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        WeakRef.copyAssign(actionHandler + 96);
        workItemAux = actionHandler + 96;
        resolvedEntity = WeakRef.resolve(actionHandler + 96);
        Memory.writeInt64(actionHandler, 88, resolvedEntity);
        if (resolvedEntity == 0) {
            resolvedEntity = WeakRef.resolve(workItemAux);
            Memory.writeInt64(actionHandler, 88, resolvedEntity);
        }
        Memory.writeInt64(actionHandler, 248, Memory.readInt64(resolvedEntity, 80));
        Memory.writeInt32(actionHandler, 236, (resolvedEntity.velocityZ));
        result = actionHandler + 256;
        if (result != (resolvedEntity + 560)) {
            Engine.executeHelperVariant44(result, resolvedEntity.typeDefinitionRef, Memory.readInt64(resolvedEntity, 568));
        }
        Memory.writeInt64(actionHandler, 240, resolvedEntity.renderScale);
        computedMetric = resolvedEntity.zombieRuntimeFlags;
        shouldJumpSecond = false;
        shouldJumpSixth = false;
        shouldJumpStep10 = false;
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpFifth = false;
            shouldJumpStep9 = false;
            enterBranchStep23 = false;
            while (true) {
                if (enterBranchStep23 || ((computedMetric & 1) == 0)) {
                    if (!enterBranchStep23) {
                        if ((computedMetric >> 1) == 0) break stepGuard;
                    }
                    enterBranchStep23 = false;
                    computedMetricNext = actionHandler.renderScale;
                    if (computedMetricNext != 0) {
                        shouldJumpFirst = true;
                    }
                    shouldJumpFourth = false;
                    shouldJumpEighth = false;
                    if (!shouldJumpFirst) {
                        queryResult = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResult, workItemAux, entityWeakRefAlt);
                        isMatch = WeakRef.isNull(entityWeakRefAlt);
                        computedMetricNext = queryResult;
                        if ((isMatch & 1) != 0) {
                            shouldJumpEighth = true;
                        }
                        if (!shouldJumpEighth) {
                            queryResultNext = WeakRef.getTableId(entityWeakRefAlt);
                            queryResultFifth = ObjectIdManager.getTable(computedMetricNext, queryResultNext);
                            result = queryResultFifth;
                            if (result == 0) {
                                shouldJumpEighth = true;
                            }
                            if (!shouldJumpEighth) {
                                queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                                computedMetricNext = queryResultSixth;
                                shouldJumpFourth = true;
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
                    }
                }
                if (shouldJumpStep9) {
                    shouldJumpStep10 = true;
                }
                shouldJumpStep22 = false;
                if (!shouldJumpStep10) {
                    if (shouldJumpFifth) {
                        shouldJumpSixth = true;
                    }
                    shouldJumpStep21 = false;
                    if (!shouldJumpSixth) {
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        shouldJumpStep20 = false;
                        if (!shouldJumpSecond) {
                            if (resolvedEntity.activeStateId != 0) {
                                shouldJumpStep20 = true;
                            }
                        }
                        if (shouldJumpStep20) {
                            shouldJumpStep21 = true;
                        }
                    }
                    if (shouldJumpStep21) {
                        shouldJumpStep22 = true;
                    }
                }
                if (shouldJumpStep22) {
                    enterBranchStep23 = true;
                    continue;
                }
                break;
            }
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
                    WeakRef.initEmpty(entityWeakRefAux);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    WeakRef.copyAssign((actionHandler + 200), entityWeakRefAux);
                }
            }
        }
        repeatStep19: while (true) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        WeakRef.clear();
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        randomUnit = RandomGenerator.nextUnitFloat();
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricAlt = (Memory.readFloat32(resolvedEntity, 220) - Memory.readFloat32(resolvedEntity, 216)) * randomUnit;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeFloat32(actionHandler, 212, (Memory.readFloat32(resolvedEntity, 216) + computedMetricAlt));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricAux = RandomGenerator.getGlobal((Memory.readFloat32(resolvedEntity, 216) + computedMetricAlt), computedMetricAlt, (((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) + 0.0));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricExtra = (((Memory.readInt64(computedMetricAux, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricFifth = (((Memory.readInt64(computedMetricAux, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSixth = Memory.readInt64(computedMetricAux + (((Memory.readInt64(computedMetricAux, 4992) + 1) - ((computedMetricExtra >> 1) * 624)) << 3));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSeventh = Memory.readInt64(computedMetricAux + (((Memory.readInt64(computedMetricAux, 4992) + 397) - ((computedMetricFifth >> 1) * 624)) << 3));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemExtra = Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3)) & 18446744071562067968;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemFifth = (((-(computedMetricSixth & 1)) & 2567483615) ^ computedMetricSeventh) ^ (((computedMetricSixth & 2147483646) | workItemExtra) >> 1);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3), workItemFifth);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeInt64(computedMetricAux, 4992, ((Memory.readInt64(computedMetricAux, 4992) + 1) - ((computedMetricExtra >> 1) * 624)));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSixth = ((Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3))) >> 11) & 4294967295;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSeventh = 2636928640 & ((workItemSixth ^ Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3))) << 7);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemEighth = workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3)));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemNinth = ((4022730752 & (workItemEighth << 15)) ^ workItemEighth) ^ (((4022730752 & (workItemEighth << 15)) ^ workItemEighth) >> 18);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricEighth = (Memory.readFloat32(resolvedEntity, 212) - Memory.readFloat32(resolvedEntity, 208)) * ((workItemNinth * 2.3283064e-10) + 0.0);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeFloat32(actionHandler, 224, (Memory.readFloat32(resolvedEntity, 208) + computedMetricEighth));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricNinth = RandomGenerator.getGlobal((Memory.readFloat32(resolvedEntity, 208) + computedMetricEighth), computedMetricEighth, ((workItemNinth * 2.3283064e-10) + 0.0));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricTenth = (((Memory.readInt64(computedMetricNinth, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSlot11 = (((Memory.readInt64(computedMetricNinth, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSlot12 = Memory.readInt64(computedMetricNinth + (((Memory.readInt64(computedMetricNinth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)) << 3));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSlot13 = Memory.readInt64(computedMetricNinth + (((Memory.readInt64(computedMetricNinth, 4992) + 397) - ((computedMetricSlot11 >> 1) * 624)) << 3));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemTenth = Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3)) & 18446744071562067968;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSlot11 = (((-(computedMetricSlot12 & 1)) & 2567483615) ^ computedMetricSlot13) ^ (((computedMetricSlot12 & 2147483646) | workItemTenth) >> 1);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3), workItemSlot11);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeInt64(computedMetricNinth, 4992, ((Memory.readInt64(computedMetricNinth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSlot12 = ((Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))) >> 11) & 4294967295;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSlot13 = 2636928640 & ((workItemSlot12 ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))) << 7);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSlot14 = workItemSlot13 ^ (workItemSlot12 ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3)));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSlot15 = ((4022730752 & (workItemSlot14 << 15)) ^ workItemSlot14) ^ (((4022730752 & (workItemSlot14 << 15)) ^ workItemSlot14) >> 18);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSlot14 = (Memory.readFloat32(resolvedEntity, 204) - Memory.readFloat32(resolvedEntity, 200)) * ((workItemSlot15 * 2.3283064e-10) + 0.0);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeFloat32(actionHandler, 216, (Memory.readFloat32(resolvedEntity, 200) + computedMetricSlot14));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetric = Memory.readUint8(resolvedEntity, 224);
                    }
                }
            }
            enterBranchStep15 = false;
            while (true) {
                if (enterBranchStep15 || (!skipSectionStep11)) {
                    enterBranchStep16 = Boolean(enterBranchStep15);
                    if (enterBranchStep16 || (!skipSectionSeventh)) {
                        enterBranchStep17 = Boolean(enterBranchStep16);
                        if (enterBranchStep17 || (!skipSectionThird)) {
                            enterBranchStep18 = Boolean(enterBranchStep17);
                            if (enterBranchStep18 || ((computedMetric & 1) == 0)) {
                                if (!enterBranchStep18) {
                                    if ((computedMetric >> 1) == 0) {
                                        computedMetricSlot15 = actionHandler.setupCustomArmor(0, 0.0, 0.0);
                                        result = computedMetricSlot15;
                                        workItem = ((Memory.readUint8(resolvedEntity, 106)) == 0) ? ((actionHandler.maxHealth) | 4) : ((actionHandler.maxHealth) & 4294967291);
                                        workItemNext = ((Memory.readUint8(resolvedEntity, 109)) == 0) ? (workItem & 4294967287) : (workItem | 8);
                                        workItemAlt = ((Memory.readUint8(resolvedEntity, 110)) == 0) ? (workItemNext & 4294967279) : (workItemNext | 16);
                                        Memory.writeInt32(actionHandler, 284, workItemAlt);
                                        return result;
                                    }
                                }
                                enterBranchStep15 = false;
                                Engine.invokeIsValidHelperVariant2(entityWeakRefNext);
                                queryResultAlt = ObjectIdManager.getInstance();
                                ObjectIdManager.lookupHandle(queryResultAlt, entityWeakRefNext, entityWeakRefAlt);
                                isMatchNext = WeakRef.isNull(entityWeakRefAlt);
                                workItemAux = queryResultAlt;
                                computedMetricNext = Memory.readInt64((Memory.readInt64(actionHandler)) + 416);
                                if ((isMatchNext & 1) != 0) {
                                    workItemAux = 0;
                                    WeakRef.clear(entityWeakRefAlt);
                                    FunctionPointer.invoke(computedMetricNext)(actionHandler, workItemAux, resolvedEntity.gridItemTypeRef, Memory.readFloat32(resolvedEntity, 276));
                                    queryResultAux = WeakRef.clear(entityWeakRefNext);
                                    result = queryResultAux;
                                    workItem = ((Memory.readUint8(resolvedEntity, 106)) == 0) ? ((actionHandler.maxHealth) | 4) : ((actionHandler.maxHealth) & 4294967291);
                                    workItemNext = ((Memory.readUint8(resolvedEntity, 109)) == 0) ? (workItem & 4294967287) : (workItem | 8);
                                    workItemAlt = ((Memory.readUint8(resolvedEntity, 110)) == 0) ? (workItemNext & 4294967279) : (workItemNext | 16);
                                    Memory.writeInt32(actionHandler, 284, workItemAlt);
                                    return result;
                                }
                                queryResultExtra = WeakRef.getTableId(entityWeakRefAlt);
                                queryResultSeventh = ObjectIdManager.getTable(workItemAux, queryResultExtra);
                                result = queryResultSeventh;
                                if (result == 0) {
                                    workItemAux = 0;
                                    WeakRef.clear(entityWeakRefAlt);
                                    FunctionPointer.invoke(computedMetricNext)(actionHandler, workItemAux, resolvedEntity.gridItemTypeRef, Memory.readFloat32(resolvedEntity, 276));
                                    queryResultAux = WeakRef.clear(entityWeakRefNext);
                                    result = queryResultAux;
                                    workItem = ((Memory.readUint8(resolvedEntity, 106)) == 0) ? ((actionHandler.maxHealth) | 4) : ((actionHandler.maxHealth) & 4294967291);
                                    workItemNext = ((Memory.readUint8(resolvedEntity, 109)) == 0) ? (workItem & 4294967287) : (workItem | 8);
                                    workItemAlt = ((Memory.readUint8(resolvedEntity, 110)) == 0) ? (workItemNext & 4294967279) : (workItemNext | 16);
                                    Memory.writeInt32(actionHandler, 284, workItemAlt);
                                    return result;
                                }
                                queryResultEighth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                                workItemAux = queryResultEighth;
                                WeakRef.clear(entityWeakRefAlt);
                                FunctionPointer.invoke(computedMetricNext)(actionHandler, workItemAux, resolvedEntity.gridItemTypeRef, Memory.readFloat32(resolvedEntity, 276));
                                queryResultAux = WeakRef.clear(entityWeakRefNext);
                                result = queryResultAux;
                                workItem = ((Memory.readUint8(resolvedEntity, 106)) == 0) ? ((actionHandler.maxHealth) | 4) : ((actionHandler.maxHealth) & 4294967291);
                                workItemNext = ((Memory.readUint8(resolvedEntity, 109)) == 0) ? (workItem & 4294967287) : (workItem | 8);
                                workItemAlt = ((Memory.readUint8(resolvedEntity, 110)) == 0) ? (workItemNext & 4294967279) : (workItemNext | 16);
                                Memory.writeInt32(actionHandler, 284, workItemAlt);
                                return result;
                            }
                        }
                    }
                }
                shouldJumpStep14 = false;
                if (!skipSectionStep11) {
                    shouldJumpStep13 = false;
                    if (!skipSectionSeventh) {
                        shouldJumpStep12 = false;
                        if (!skipSectionThird) {
                            if (Memory.readInt64(resolvedEntity, 232) != 0) {
                                shouldJumpStep12 = true;
                            }
                        }
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                        }
                    }
                    if (shouldJumpStep13) {
                        shouldJumpStep14 = true;
                    }
                }
                if (shouldJumpStep14) {
                    enterBranchStep15 = true;
                    continue;
                }
                break;
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSlot15 = actionHandler.setupCustomArmor(0, 0.0, 0.0);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        result = computedMetricSlot15;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItem = ((Memory.readUint8(resolvedEntity, 106)) == 0) ? ((actionHandler.maxHealth) | 4) : ((actionHandler.maxHealth) & 4294967291);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemNext = ((Memory.readUint8(resolvedEntity, 109)) == 0) ? (workItem & 4294967287) : (workItem | 8);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemAlt = ((Memory.readUint8(resolvedEntity, 110)) == 0) ? (workItemNext & 4294967279) : (workItemNext | 16);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeInt32(actionHandler, 284, workItemAlt);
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
                    computedMetricNext = 0;
                }
            }
            skipSectionSeventh = false;
            if (!skipSectionThird) {
                WeakRef.clear(entityWeakRefAlt);
            }
            if (!skipSectionThird) {
                Memory.writeInt64(actionHandler, 88, computedMetricNext);
            }
            skipSectionThird = false;
            Zombie.processIMAGEMISSINGIMAGE((computedMetricNext + 328), entityWeakRefNext);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
            WeakRef.copyAssign((actionHandler + 200), entityWeakRef);
            WeakRef.clear(entityWeakRef);
            continue repeatStep19;
            break;
        }
    }

    static processProjectileTrapLogicSecondary(actionHandler) {
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let queryResult = Engine.invokeGetInstanceHelperVariant6(actionHandler);
        let queryResultNext = ZombieBeachFisherman.processBeachFishermanLogicVariant12(queryResult, (queryResult + 120));
        Memory.writeFloat32(actionHandler, 144, queryResultNext);
        Memory.writeFloat32(actionHandler, 148, computedMetric);
        Memory.writeFloat32(actionHandler, 152, computedMetricNext);
        let queryResultAlt = ZombieBeachFisherman.processBeachFishermanLogicVariant12(queryResultNext, (queryResult + 144));
        Memory.writeFloat32(actionHandler, 156, queryResultAlt);
        Memory.writeFloat32(actionHandler, 160, computedMetric);
        Memory.writeFloat32(actionHandler, 164, computedMetricNext);
        let queryResultAux = ZombieBeachFisherman.processBeachFishermanLogicVariant12(queryResultAlt, (queryResult + 168));
        Memory.writeFloat32(actionHandler, 168, queryResultAux);
        Memory.writeFloat32(actionHandler, 172, computedMetric);
        Memory.writeFloat32(actionHandler, 176, computedMetricNext);
        let queryResultExtra = Engine.invokeGetInstanceHelperVariant6(actionHandler);
        let randomUnit = RandomGenerator.nextUnitFloat();
        let computedMetricAlt = (Memory.readFloat32(queryResultExtra, 204) - Memory.readFloat32(queryResultExtra, 200)) * randomUnit;
        Memory.writeFloat32(actionHandler, 220, (Memory.readFloat32(queryResultExtra, 200) + computedMetricAlt));
        let computedMetricAux = RandomGenerator.getGlobal((Memory.readFloat32(queryResultExtra, 200) + computedMetricAlt), computedMetricAlt, (((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) + 0.0));
        let computedMetricExtra = (((Memory.readInt64(computedMetricAux, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricFifth = (((Memory.readInt64(computedMetricAux, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSixth = Memory.readInt64(computedMetricAux + (((Memory.readInt64(computedMetricAux, 4992) + 1) - ((computedMetricExtra >> 1) * 624)) << 3));
        let computedMetricSeventh = Memory.readInt64(computedMetricAux + (((Memory.readInt64(computedMetricAux, 4992) + 397) - ((computedMetricFifth >> 1) * 624)) << 3));
        let workItem = (computedMetricSixth & 2147483646) | (Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3), ((((-(computedMetricSixth & 1)) & 2567483615) ^ computedMetricSeventh) ^ (workItem >> 1)));
        Memory.writeInt64(computedMetricAux, 4992, ((Memory.readInt64(computedMetricAux, 4992) + 1) - ((computedMetricExtra >> 1) * 624)));
        let workItemNext = ((Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3))) >> 11) & 4294967295;
        let workItemAlt = 2636928640 & ((workItemNext ^ Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3))) << 7);
        let workItemAux = 4022730752 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3)))) << 15);
        let workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3))));
        let computedMetricEighth = (Memory.readFloat32(queryResult, 204) - Memory.readFloat32(queryResult, 200)) * (((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10) + 0.0);
        Memory.writeFloat32(actionHandler, 216, (Memory.readFloat32(queryResult, 200) + computedMetricEighth));
        let computedMetricNinth = RandomGenerator.getGlobal((Memory.readFloat32(queryResult, 200) + computedMetricEighth), computedMetricEighth, (((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10) + 0.0));
        let computedMetricTenth = (((Memory.readInt64(computedMetricNinth, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot11 = (((Memory.readInt64(computedMetricNinth, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot12 = Memory.readInt64(computedMetricNinth + (((Memory.readInt64(computedMetricNinth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)) << 3));
        let computedMetricSlot13 = Memory.readInt64(computedMetricNinth + (((Memory.readInt64(computedMetricNinth, 4992) + 397) - ((computedMetricSlot11 >> 1) * 624)) << 3));
        let workItemFifth = (computedMetricSlot12 & 2147483646) | (Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3), ((((-(computedMetricSlot12 & 1)) & 2567483615) ^ computedMetricSlot13) ^ (workItemFifth >> 1)));
        Memory.writeInt64(computedMetricNinth, 4992, ((Memory.readInt64(computedMetricNinth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)));
        let workItemSixth = ((Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))) >> 11) & 4294967295;
        let workItemSeventh = 2636928640 & ((workItemSixth ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))) << 7);
        let workItemEighth = 4022730752 & ((workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3)))) << 15);
        let workItemNinth = workItemEighth ^ (workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))));
        let computedMetricSlot14 = (Memory.readFloat32(queryResult, 212) - Memory.readFloat32(queryResult, 208)) * (((workItemNinth ^ (workItemNinth >> 18)) * 2.3283064e-10) + 0.0);
        Memory.writeFloat32(actionHandler, 224, (Memory.readFloat32(queryResult, 208) + computedMetricSlot14));
        return computedMetricNinth;
    }

}
