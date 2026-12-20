/**
 * ZombossDropZombieActionHandler extends ZombieActionHandler
 * Hierarchy: ZombossDropZombieActionHandler -> ZombieActionHandler -> GameObject -> RtObject
 */
"use strict";

export class ZombossDropZombieActionHandler extends ZombieActionHandler {
    constructor() {
        super();
        this.zombiesToSpawn = [];
        this.lastDropPoint = {"mX": 0, "mY": 0};
        this.movementCurves = {"m_sequenceNames": [], "m_sequences": []};
        this.nextZombieSpawnTime = null;
        this.currentState = null;
        this.trackedEntityRef = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!ZombossDropZombieActionHandler._cachedRtClass) {
            ZombossDropZombieActionHandler._cachedRtClass = RtClass.create("ZombossDropZombieActionHandler", ZombieActionHandler.getStaticClass());
            ZombossDropZombieActionHandler.registerReflection();
        }
        return ZombossDropZombieActionHandler._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0;
        this.classDescriptor = ZombossDropZombieActionHandler.ClassDescriptor;
        entityWeakRef = this.cachedHandleSecondary;
        if (entityWeakRef != 0) {
            workItem = this.cachedHandleTertiary;
            if (workItem != entityWeakRef) {
                workItemNext = workItem;
                do {
                    result = Memory.readInt64(workItemNext - 24);
                    workItemNext = workItemNext - 24;
                    if (result != 0) {
                        Memory.writeInt64(workItem - 16, result);
                        Memory.release(result);
                    }
                    workItem = workItemNext;
                } while (entityWeakRef != workItem);
                result = this.cachedHandleSecondary;
            } else {
                result = entityWeakRef;
            }
            this.cachedHandleTertiary = entityWeakRef;
            Memory.release(result);
        }
        entityWeakRef = this.movementCurves;
        if (entityWeakRef != 0) {
            workItem = this.cachedHandle;
            if (workItem != entityWeakRef) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (entityWeakRef != workItem);
                result = this.movementCurves;
            } else {
                result = entityWeakRef;
            }
            this.cachedHandle = entityWeakRef;
            Memory.release(result);
        }
        workItemNext = this.zombiesToSpawn;
        if (workItemNext != 0) {
            entityWeakRef = this.trackedEntityRef;
            if (entityWeakRef != workItemNext) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItemNext != entityWeakRef);
                result = this.zombiesToSpawn;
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
        let queryResultSlot12 = 0, randomRoll = 0, computedMetricSeventh = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let queryResult = 0, allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, queryResultNext = 0, workItem = 0, workItemNext = 0, queryResultAlt = 0;
        let result = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        let queryResultAux = this.processZombossDropLogicVariant10();
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        workItemAlt = this;
        entityWeakRef = queryResultAux;
        workItemAux = ownerZombie;
        if (workItemAux != 0) {
            workItemSixth = rt_dynamic_cast<ZombieZombossMech>workItemAux;
        } else {
            workItemSixth = 0;
        }
        let queryResultExtra = RandomGenerator.cRand();
        let computedMetricAux = queryResultExtra - ((queryResultExtra / (Memory.readInt32(entityWeakRef, 144))) * (Memory.readInt32(entityWeakRef, 144)));
        let queryResultFifth = RandomGenerator.cRand();
        let workItemNinth = ((computedMetricAux + (Memory.readInt32(entityWeakRef, 136))) << 6) + 232;
        let computedMetricExtra = queryResultFifth - ((queryResultFifth / (Memory.readInt32(entityWeakRef, 148))) * (Memory.readInt32(entityWeakRef, 148)));
        let computedMetricFifth = ((computedMetricExtra + (Memory.readInt32(entityWeakRef, 140))) * 76) + 222;
        Memory.writeFloat32(localDataEighth, computedMetricFifth);
        Memory.writeFloat32(localDataNinth, workItemNinth);
        Memory.writeFloat32(localDataFifth, workItemSixth.positionX);
        Memory.writeFloat32(localDataSixth, workItemSixth.positionY);
        let targetX = (workItemNinth - workItemSixth.positionX) * (workItemNinth - workItemSixth.positionX);
        let targetY = (computedMetricFifth - workItemSixth.positionY) * (computedMetricFifth - workItemSixth.positionY);
        let computedMetricSixth = (workItemSixth.positionZ - workItemSixth.positionZ) * (workItemSixth.positionZ - workItemSixth.positionZ);
        Memory.writeFloat32(localDataSeventh, workItemSixth.positionZ);
        workItemSeventh = Memory.readInt32(workItemSixth, 1288);
        computedMetric = Math.sqrt((targetX + targetY) + computedMetricSixth);
        if (StreamRuntime.flushOverflow(computedMetric, computedMetric)) {
            queryResult = Math.sqrt();
            computedMetricAlt = queryResult;
        }
        this.lastDropPointX = 18446744073709551615;
        this.currentState = 1;
        this.nextZombieSpawnTime = Memory.readInt32(workItemSixth, 1288);
        localDataNext = 0;
        localDataAux = 0;
        localDataExtra = 0;
        localDataNext = 30722;
        localDataAlt = 0;
        let queryResultSixth = ZombossDropZombieActionHandler.processZombossDarkFireBreathLogicTertiary(this.movementCurves, localDataNext);
        Memory.writeInt64(queryResultSixth, 8, Memory.readInt64(queryResultSixth));
        workItemAux = this.movementCurves;
        workItemExtra = queryResultSixth;
        workItemFifth = Memory.readInt64(queryResultSixth);
        workItemEighth = localDataFifth;
        computedMetricNext = Memory.readFloat32(entityWeakRef, 168);
        shouldJumpThird = false;
        if (Memory.readInt64(workItemExtra, 16) != Memory.readInt64(workItemExtra)) {
            Memory.writeInt32(workItemFifth, (workItemEighth));
            Memory.writeInt32(workItemFifth, 4, (workItemEighth));
            Memory.writeInt32(workItemFifth, 8, (workItemSeventh));
            Memory.writeInt32(workItemFifth, 12, (workItemSeventh));
            Memory.writeInt32(workItemFifth, 16, 0);
            Memory.writeInt64(workItemExtra, 8, (Memory.readInt64(workItemExtra, 8) + 20));
            if ((localDataNext & 1) != 0) {
                shouldJumpThird = true;
            }
        } else {
            allocatedBuffer = Memory.allocate(20);
            Memory.writeInt32(allocatedBuffer, (workItemEighth));
            Memory.writeInt32(allocatedBuffer, 4, (workItemEighth));
            Memory.writeInt32(allocatedBuffer, 8, (workItemSeventh));
            Memory.writeInt32(allocatedBuffer, 12, (workItemSeventh));
            Memory.writeInt32(allocatedBuffer, 16, 0);
            Memory.writeInt64(workItemExtra, allocatedBuffer);
            Memory.writeInt64(workItemExtra, 8, (allocatedBuffer + 20));
            Memory.writeInt64(workItemExtra, 16, (allocatedBuffer + 20));
            if (workItemFifth != 0) {
                Memory.release(workItemFifth);
            }
            if ((localDataNext & 1) != 0) {
                Memory.release(localDataExtra);
            }
        }
        localDataNext = 0;
        localDataAux = 0;
        localDataExtra = 0;
        localDataNext = 30978;
        localDataAlt = 0;
        let queryResultSeventh = ZombossDropZombieActionHandler.processZombossDarkFireBreathLogicTertiary(workItemAux, localDataNext);
        Memory.writeInt64(queryResultSeventh, 8, Memory.readInt64(queryResultSeventh));
        workItemExtra = queryResultSeventh;
        workItemFifth = Memory.readInt64(queryResultSeventh);
        workItemEighth = localDataSixth;
        shouldJumpSecond = false;
        if (Memory.readInt64(workItemExtra, 16) != Memory.readInt64(workItemExtra)) {
            Memory.writeInt32(workItemFifth, (workItemEighth));
            Memory.writeInt32(workItemFifth, 4, (workItemEighth));
            Memory.writeInt32(workItemFifth, 8, (workItemSeventh));
            Memory.writeInt32(workItemFifth, 12, (workItemSeventh));
            Memory.writeInt32(workItemFifth, 16, 0);
            Memory.writeInt64(workItemExtra, 8, (Memory.readInt64(workItemExtra, 8) + 20));
            if ((localDataNext & 1) != 0) {
                shouldJumpSecond = true;
            }
        } else {
            allocatedBufferNext = Memory.allocate(20);
            Memory.writeInt32(allocatedBufferNext, (workItemEighth));
            Memory.writeInt32(allocatedBufferNext, 4, (workItemEighth));
            Memory.writeInt32(allocatedBufferNext, 8, (workItemSeventh));
            Memory.writeInt32(allocatedBufferNext, 12, (workItemSeventh));
            Memory.writeInt32(allocatedBufferNext, 16, 0);
            Memory.writeInt64(workItemExtra, allocatedBufferNext);
            Memory.writeInt64(workItemExtra, 8, (allocatedBufferNext + 20));
            Memory.writeInt64(workItemExtra, 16, (allocatedBufferNext + 20));
            if (workItemFifth != 0) {
                Memory.release(workItemFifth);
            }
            if ((localDataNext & 1) != 0) {
                Memory.release(localDataExtra);
            }
        }
        localDataNext = 0;
        localDataAux = 0;
        localDataExtra = 0;
        localDataNext = 31234;
        localDataAlt = 0;
        let queryResultEighth = ZombossDropZombieActionHandler.processZombossDarkFireBreathLogicTertiary(workItemAux, localDataNext);
        Memory.writeInt64(queryResultEighth, 8, Memory.readInt64(queryResultEighth));
        workItemExtra = queryResultEighth;
        workItemFifth = Memory.readInt64(queryResultEighth);
        workItemEighth = localDataSeventh;
        shouldJumpFirst = false;
        if (Memory.readInt64(workItemExtra, 16) != Memory.readInt64(workItemExtra)) {
            Memory.writeInt32(workItemFifth, (workItemEighth));
            Memory.writeInt32(workItemFifth, 4, (workItemEighth));
            Memory.writeInt32(workItemFifth, 8, (workItemSeventh));
            Memory.writeInt32(workItemFifth, 12, (workItemSeventh));
            Memory.writeInt32(workItemFifth, 16, 0);
            Memory.writeInt64(workItemExtra, 8, (Memory.readInt64(workItemExtra, 8) + 20));
            if ((localDataNext & 1) != 0) {
                shouldJumpFirst = true;
            }
        } else {
            allocatedBufferAlt = Memory.allocate(20);
            Memory.writeInt32(allocatedBufferAlt, (workItemEighth));
            Memory.writeInt32(allocatedBufferAlt, 4, (workItemEighth));
            Memory.writeInt32(allocatedBufferAlt, 8, (workItemSeventh));
            Memory.writeInt32(allocatedBufferAlt, 12, (workItemSeventh));
            Memory.writeInt32(allocatedBufferAlt, 16, 0);
            Memory.writeInt64(workItemExtra, allocatedBufferAlt);
            Memory.writeInt64(workItemExtra, 8, (allocatedBufferAlt + 20));
            Memory.writeInt64(workItemExtra, 16, (allocatedBufferAlt + 20));
            if (workItemFifth != 0) {
                Memory.release(workItemFifth);
            }
            if ((localDataNext & 1) != 0) {
                Memory.release(localDataExtra);
            }
        }
        localDataNext = 0;
        localDataAux = 0;
        localDataExtra = 0;
        localDataNext = 30722;
        localDataAlt = 0;
        let queryResultNinth = ZombossDropZombieActionHandler.processZombossDarkFireBreathLogicTertiary(workItemAux, localDataNext);
        ZombossDropZombieActionHandler.processZombossDropSandbagLogic(queryResultNinth, localDataFifth, localDataNinth, Memory.readInt32(entityWeakRef, 164), (computedMetric / computedMetricNext));
        computedMetric = computedMetric / computedMetricNext;
        localDataNext = 0;
        localDataAux = 0;
        localDataExtra = 0;
        localDataNext = 30978;
        localDataAlt = 0;
        let queryResultTenth = ZombossDropZombieActionHandler.processZombossDarkFireBreathLogicTertiary(workItemAux, localDataNext);
        ZombossDropZombieActionHandler.processZombossDropSandbagLogic(queryResultTenth, (localDataFifth | 4), localDataEighth, Memory.readInt32(entityWeakRef, 164), computedMetricAlt);
        workItemExtra = localDataFifth;
        localDataNext = 0;
        localDataAux = 0;
        localDataExtra = 0;
        localDataNext = 31234;
        localDataAlt = 0;
        let queryResultSlot11 = ZombossDropZombieActionHandler.processZombossDarkFireBreathLogicTertiary(workItemAux, localDataNext);
        ZombossDropZombieActionHandler.processZombossDropSandbagLogic(queryResultSlot11, (workItemExtra + 8), (workItemExtra + 8), Memory.readInt32(entityWeakRef, 164), computedMetricAlt);
        this.processZombossDropLogicVariant11();
        if ((Memory.readInt32(workItemSixth, 1324)) == -1) {
            queryResultNext = this.processZombossDropLogicVariant10();
            workItem = (1 - (Math.floor(Memory.readFloat32(queryResultNext, 120)))) + (Math.floor(Memory.readFloat32(queryResultNext, 124)));
            localDataNext = 0;
            localDataAux = workItem - 1;
            queryResultSlot12 = RandomGenerator.getGlobal(Memory.readFloat32(queryResultNext, 120), Memory.readFloat32(queryResultNext, 124));
            randomRoll = RandomGenerator.nextInt(localDataNext, queryResultSlot12, localDataNext);
            workItemNext = (randomRoll + (Math.floor(Memory.readFloat32(queryResultNext, 120)))) - 1;
            Memory.writeInt32(workItemSixth, 1324, workItemNext);
            entityWeakRef = Math.floor(Memory.readFloat32(queryResultNext, 120));
        }
        let queryResultSlot13 = ZombossDropZombieActionHandler.processZombossDropLogic(computedMetricSeventh, this.zombiesToSpawn);
        let queryResultSlot14 = ZombossDropZombieActionHandler.processZombossDropLogicVariant12(queryResultSlot13, computedMetricSeventh);
        result = queryResultSlot14;
        workItemAlt = queryResultSlot14;
        if (workItemAux != 0) {
            if (entityWeakRef != workItemAux) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItemAux != entityWeakRef);
                result = localData;
                queryResultAlt = Memory.release(result);
                result = queryResultAlt;
                if (((workItemAlt) & 1) == 0) {
                    Memory.writeInt32(workItemSixth, 1324, ((Memory.readInt32(workItemSixth, 1324)) + 1));
                }
                return result;
            }
            result = workItemAux;
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        if (((workItemAlt) & 1) == 0) {
            Memory.writeInt32(workItemSixth, 1324, ((Memory.readInt32(workItemSixth, 1324)) + 1));
        }
        return result;
    }

    updateAction() {
        let queryResultAux = 0, animRig = 0, queryResultExtra = 0, ownerZombieNext = 0, workItemExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false, skipSectionFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false;
        let ownerZombie = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        result = this;
        workItem = this.currentState;
        shouldJumpSecond = false;
        enterBranchThird = false;
        while (true) {
            enterBranchSixth = false;
            while (true) {
                if (enterBranchSixth || (enterBranchThird || (result.currentState != 3))) {
                    enterBranchSeventh = Boolean(enterBranchSixth);
                    if (!enterBranchSeventh) {
                        enterBranchFourth = Boolean(enterBranchThird);
                        if (!enterBranchFourth) {
                            if ((workItem) != 1) return result;
                            ownerZombie = ZombieActionHandler.getOwnerZombie(this);
                            workItemAlt = ownerZombie;
                            if (workItemAlt != 0) {
                                workItemAlt = rt_dynamic_cast<ZombieZombossMech>workItemAlt;
                            }
                            ZombossDropZombieActionHandler.processZombossDropSandbagLogicSecondary(workItemAlt, this.movementCurves);
                            localData = 0;
                            localDataNext = 0;
                            localData = 30722;
                            queryResultAux = ZombossDropZombieActionHandler.processZombossDarkFireBreathLogicTertiary(this.movementCurves, localData);
                            result = queryResultAux;
                            workItem = Memory.readInt64(queryResultAux, 8);
                            workItemNext = Memory.readInt64(queryResultAux);
                            shouldJumpFirst = false;
                            if (Memory.readInt64(result) != result.thisPtr) {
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
                        if (((workItemAux) & 1) != 0) return result;
                        this.currentState = 2;
                        animRig = Zombie.getAnimRig(workItemAlt);
                        WeakRef.initEmpty(entityWeakRefAlt);
                        WeakRef.copyAssign(entityWeakRefAlt, this.thisPtr);
                        WeakRef.copy(entityWeakRef, entityWeakRefAlt);
                        PopAnimRig.bindCallbackDelegate(entityWeakRefNext, entityWeakRef, "onSpawnAnimationEnd");
                        ZombossDropZombieActionHandler.processZombieDrop(animRig, entityWeakRefNext);
                        WeakRef.clear(entityWeakRefNext);
                        WeakRef.clear(entityWeakRef);
                        queryResultNext = WeakRef.clear(entityWeakRefAlt);
                        return queryResultNext;
                    }
                }
                if (!shouldJumpSecond) {
                    queryResultExtra = this.processZombossDropLogicVariant10();
                    ownerZombieNext = ZombieActionHandler.getOwnerZombie(this);
                    result = ownerZombieNext;
                    workItemAlt = queryResultExtra;
                    workItemAux = ownerZombieNext;
                    if (result != 0) {
                        workItemExtra = rt_dynamic_cast<ZombieZombossMech>workItemAux;
                        result = workItemExtra != null;
                        workItemAux = workItemExtra;
                    }
                    if (Memory.readFloat32(workItemAux, 1288) >= this.nextZombieSpawnTime) {
                        queryResultAlt = this.processLostCityZombossFallComponent();
                        this.nextZombieSpawnTime = Memory.readFloat32(workItemAux, 1288) + workItemAlt.type;
                        result = queryResultAlt;
                    }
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

    finishAction() {
        let workItemExtra = 0, queryResult = 0, workItemFifth = 0, queryResultNext = 0, randomRoll = 0, workItemSixth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0;
        this.nextZombieSpawnTime = Number.MAX_VALUE;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        result = ownerZombie;
        workItemNext = this;
        workItemAlt = ownerZombie;
        if (result != 0) {
            workItemExtra = rt_dynamic_cast<ZombieZombossMech>workItemAlt;
            result = workItemExtra != null;
            workItemAlt = workItemExtra;
        }
        workItem = Memory.readInt32(workItemAlt, 1320);
        workItemAux = Memory.readInt32(workItemAlt, 1324);
        if (workItemAux == workItem) {
            queryResult = this.processZombossDropLogicVariant10();
            workItemFifth = (1 - (Math.floor(Memory.readFloat32(queryResult, 120)))) + (Math.floor(Memory.readFloat32(queryResult, 124)));
            localData = 0;
            queryResultNext = RandomGenerator.getGlobal(Memory.readFloat32(queryResult, 120), Memory.readFloat32(queryResult, 124));
            randomRoll = RandomGenerator.nextInt(localData, queryResultNext, localData);
            workItemSixth = (workItemAux) + (randomRoll + (Math.floor(Memory.readFloat32(queryResult, 120))));
            Memory.writeInt32(workItemAlt, 1324, workItemSixth);
            result = randomRoll;
            workItem = Memory.readInt32(workItemAlt, 1320);
        }
        Memory.writeInt32(workItemAlt, 1320, ((workItem) + 1));
        return result;
    }

    static processGravestoneTimeSpawnerLogic(target, context, options) {
        let resolvedEntity = 0, queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchNext = 0, queryResultFifth = 0, queryResultSixth = 0;
        let queryResultSeventh = 0, queryResultTenth = 0, queryResultSlot11 = 0, workItemFifth = 0, entityWeakRefAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = workItemFifth;
        workItemNext = target;
        workItemAux = context;
        if (workItem <= 1) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, context);
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            if ((resolvedEntity & 1) == 0) {
                workItemNext = 0;
                WeakRef.clear();
                return workItemNext;
            }
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRef);
            isMatch = WeakRef.isNull(entityWeakRef);
            workItem = queryResult;
            if ((isMatch & 1) != 0) {
                workItemNext = 0;
                WeakRef.clear(entityWeakRef);
                WeakRef.clear();
                return workItemNext;
            }
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result == 0) {
                workItemNext = 0;
                WeakRef.clear(entityWeakRef);
                WeakRef.clear();
                return workItemNext;
            }
            queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
            workItemNext = queryResultAux;
            WeakRef.clear(entityWeakRef);
            WeakRef.clear();
            return workItemNext;
        }
        workItemAlt = Memory.readInt64(ZombossDropZombieActionHandler.staticDescriptorPrimary);
        if (workItemAlt == 0) {
            Memory.allocate(40);
            Engine.executeHelperVariant112();
            workItemAlt = Memory.readInt64(workItemExtra, 3328);
        }
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, context);
        let resolvedEntityNext = WeakRef.resolve(entityWeakRefAlt);
        stepGuard: {
            if ((resolvedEntityNext & 1) != 0) {
                queryResultExtra = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResultExtra, entityWeakRefAlt, entityWeakRef);
                isMatchNext = WeakRef.isNull(entityWeakRef);
                workItemAux = queryResultExtra;
                if ((isMatchNext & 1) != 0) {
                    workItemAux = 0;
                    WeakRef.clear(entityWeakRef);
                    break stepGuard;
                }
                queryResultFifth = WeakRef.getTableId(entityWeakRef);
                queryResultSixth = ObjectIdManager.getTable(workItemAux, queryResultFifth);
                result = queryResultSixth;
                if (result == 0) {
                    workItemAux = 0;
                    WeakRef.clear(entityWeakRef);
                    break stepGuard;
                }
                queryResultSeventh = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItemAux = queryResultSeventh;
                WeakRef.clear(entityWeakRef);
            } else {
                workItemAux = 0;
            }
        }
        let queryResultEighth = ZombossDropZombieActionHandler.processOverrideZombieLevel(workItemAlt, (workItemNext));
        let queryResultNinth = ZombossDropZombieActionHandler.processGravestoneTimeSpawnerLogicTenth(queryResultEighth, options, (workItem));
        workItemNext = queryResultNinth;
        workItemAlt = queryResultEighth;
        if (workItemNext == 0) {
            queryResultTenth = workItemAux.getRtClass();
            queryResultSlot11 = ZombossDropZombieActionHandler.processGravestoneTimeSpawnerLogicFourth(workItemAux, queryResultTenth, 65, 1);
            ZombossDropZombieActionHandler.processGravestoneTimeSpawnerLogicVariant14(workItemAlt, queryResultSlot11, (workItem));
            ZombossDropZombieActionHandler.processGravestoneTimeSpawnerLogicVariant11(workItemAlt, queryResultSlot11, options, (workItem));
            workItemNext = queryResultSlot11;
        }
        WeakRef.clear();
        return workItemNext;
    }

    static processDropsOnBoardLogic(actionHandler, target, duration, targetX) {
        let workItem = 0, queryResult = 0;
        let result = 0;
        let props = PropsResolver.getEffect_PopAnim(actionHandler);
        EffectPopAnim.playEffectClip(props, target, 2);
        Engine.executeHelperVariant94(props, 1);
        Memory.writeInt32(actionHandler, 40, 2);
        result = actionHandler + 48;
        if (result != target) {
            workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            StringUtils.assign(result, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItem);
        }
        Memory.writeFloat32(actionHandler, 72, duration);
        Memory.writeFloat32(actionHandler, 76, targetX);
        let randomUnit = RandomGenerator.nextUnitFloat();
        let healthThreshold = (Memory.readFloat32(actionHandler, 76) - actionHandler.maxBaseHealth) * randomUnit;
        Memory.writeFloat32(actionHandler, 80, (actionHandler.maxBaseHealth + healthThreshold));
        return queryResult;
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
                    ZombossDropZombieActionHandler.processZombossDarkFireBreathLogicSecondary((actionHandler + 24), computedMetric);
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
                queryResultNext = ZombossDropZombieActionHandler.processZombossDarkFireBreathLogic(actionHandler, target);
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

    static processZombossDropLogic(actionHandler, target) {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0;
        Memory.writeInt64(actionHandler, 8, 0);
        Memory.writeInt64(actionHandler, 16, 0);
        Memory.writeInt64(actionHandler, 0);
        result = Memory.readInt64(target, 8) - Memory.readInt64(target);
        workItemNext = target;
        stepGuard: {
            if (result != 0) {
                workItem = result >> 3;
                if ((workItem >> 61) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(result);
                Memory.writeInt64(actionHandler, allocatedBuffer);
                Memory.writeInt64(actionHandler, 8, allocatedBuffer);
                Memory.writeInt64(actionHandler, 16, (allocatedBuffer + (workItem << 3)));
                result = allocatedBuffer;
                workItem = Memory.readInt64(target);
                entityWeakRef = allocatedBuffer;
                workItemNext = Memory.readInt64(target, 8);
                if (workItem != workItemNext) {
                    do {
                        WeakRef.initEmpty(entityWeakRef);
                        queryResult = WeakRef.copyAssign(entityWeakRef, workItem);
                        Memory.writeInt64(actionHandler, 8, (Memory.readInt64(actionHandler, 8) + 8));
                        result = queryResult;
                        workItem = workItem + 8;
                        entityWeakRef = Memory.readInt64(actionHandler, 8) + 8;
                    } while (workItemNext != workItem);
                }
            }
            return result;
        }
        RuntimeError.throwLengthError(actionHandler);
    }

    static processZombossDropLogicSecondary(actionHandler, target) {
        let result = 0;
        result = actionHandler;
        if (target != 0) {
            ZombossDropZombieActionHandler.processZombossDropLogicSecondary(actionHandler, Memory.readInt64(target));
            ZombossDropZombieActionHandler.processZombossDropLogicSecondary(actionHandler, Memory.readInt64(target, 8));
            WeakRef.clear(target + 32);
            return Memory.release(target);
        }
        return result;
    }

    static processZombossDropLogicTertiary(actionHandler, target, context) {
        let entityWeakRef = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0;
        let queryResult = ZombossDropZombieActionHandler.processZombossDropLogicFourth(actionHandler, computedMetric, target);
        workItemNext = Memory.readInt64(queryResult);
        workItemAlt = queryResult;
        if (workItemNext != 0) {
        } else {
            entityWeakRef = Memory.allocate(40);
            WeakRef.initEmpty(entityWeakRef + 32);
            WeakRef.copyAssign((entityWeakRef + 32), context);
            Memory.writeInt64(entityWeakRef, 0);
            Memory.writeInt64(entityWeakRef, 8, 0);
            Memory.writeInt64(entityWeakRef, 16, localData);
            Memory.writeInt64(workItemAlt, entityWeakRef);
            workItem = Memory.readInt64(Memory.readInt64(actionHandler));
            workItemNext = entityWeakRef;
            if (workItem != 0) {
                Memory.writeInt64(actionHandler, workItem);
            } else {
            }
            Engine.executeHelperVariant3(Memory.readInt64(actionHandler, 8));
            Memory.writeInt64(actionHandler, 16, (Memory.readInt64(actionHandler, 16) + 1));
        }
        return workItemNext;
    }

    static processZombossDropLogicFourth(actionHandler, target, context) {
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = actionHandler;
        workItemNext = actionHandler + 8;
        workItemAux = Memory.readInt64(actionHandler, 8);
        if (Memory.readInt64(result, 8) != 0) {
            workItemNext = result + 8;
            repeatStep4: while (true) {
                queryResult = Engine.executeHelperVariant160(context);
                WeakRef.copy(entityWeakRef, (workItemAux + 32));
                queryResultNext = Engine.executeHelperVariant160(entityWeakRef);
                WeakRef.clear(entityWeakRef);
                workItemAlt = workItemAux + 32;
                shouldJumpFirst = false;
                if (queryResult < queryResultNext) {
                    workItem = Memory.readInt64(workItemAux);
                    if (workItem == 0) {
                        Memory.writeInt64(target, workItemAux);
                        return workItemAux;
                    }
                    workItemNext = workItemAux;
                    workItemAux = workItem;
                    shouldJumpFirst = true;
                }
                if (shouldJumpFirst) {
                    continue repeatStep4;
                }
                queryResultAlt = Engine.executeHelperVariant160(workItemAlt);
                WeakRef.copy(entityWeakRef, context);
                queryResultAux = Engine.executeHelperVariant160(entityWeakRef);
                WeakRef.clear(entityWeakRef);
                shouldJumpThird = false;
                if (queryResultAlt < queryResultAux) {
                    workItem = Memory.readInt64(workItemAux, 8);
                    workItemNext = workItemAux + 8;
                    shouldJumpSecond = false;
                    if (workItem != 0) {
                        workItemAux = workItem;
                        shouldJumpSecond = true;
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                }
                if (shouldJumpThird) {
                    continue repeatStep4;
                }
                break;
            }
            Memory.writeInt64(target, workItemAux);
            return workItemNext;
        }
        Memory.writeInt64(target, actionHandler);
        return workItemNext;
    }

    static processZombossDropLogicFifth(actionHandler, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemSixth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, entityWeakRefNext = 0, workItemExtra = 0, workItemFifth = 0;
        workItem = ((Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 3) + 1;
        workItemNext = Memory.readInt64(actionHandler);
        entityWeakRef = (Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 3;
        workItemAux = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(actionHandler, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemFifth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemFifth == 0) {
                            workItemAlt = 0;
                            break stepGuard;
                        }
                        if ((workItemFifth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemFifth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemFifth << 3);
                workItemAlt = allocatedBuffer;
            }
            queryResultNext = WeakRef.copyHandle((workItemAlt + (entityWeakRef << 3)), target);
            result = queryResultNext;
            workItemSixth = entityWeakRef;
            entityWeakRef = workItemAlt + (entityWeakRef << 3);
            workItemAux = (workItemAlt + (workItemSixth << 3)) + 8;
            entityWeakRefNext = Memory.readInt64(actionHandler);
            workItemExtra = Memory.readInt64(actionHandler, 8);
            if (workItemExtra != entityWeakRefNext) {
                do {
                    WeakRef.initEmpty(entityWeakRef - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRef - 8), (workItemExtra - 8));
                    result = queryResultAlt;
                    entityWeakRef = entityWeakRef - 8;
                    workItemExtra = workItemExtra - 8;
                } while (entityWeakRefNext != workItemExtra);
                entityWeakRefNext = Memory.readInt64(actionHandler, 8);
                workItemExtra = Memory.readInt64(actionHandler);
            } else {
                workItemExtra = entityWeakRefNext;
            }
            Memory.writeInt64(actionHandler, entityWeakRef);
            Memory.writeInt64(actionHandler, 8, workItemAux);
            Memory.writeInt64(actionHandler, 16, (workItemAlt + (workItemFifth << 3)));
            if (entityWeakRefNext != workItemExtra) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefNext - 8);
                    result = queryResultAux;
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (workItemExtra != entityWeakRefNext);
            }
            if (workItemExtra != 0) {
                return Memory.release(workItemExtra);
            }
            return result;
        }
        RuntimeError.throwLengthError(actionHandler);
    }

    static getStaticClass() {
        if (!ComponentZombieMovement._cachedRtClass) {
            ComponentZombieMovement._cachedRtClass = RtClass.create("ComponentZombieMovement", ZombieActionHandler.getStaticClass());
            ComponentZombieMovement.registerReflection();
        }
        return ComponentZombieMovement._cachedRtClass;
    }

    static processZombossDropLogicSixth(actionHandler, target, context, options, duration) {
        let queryResult = 0, queryResultNext = 0, workItemEighth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        workItem = target;
        workItemSixth = workItemEighth;
        stepGuard: {
            if (workItem != 1) {
                if ((workItem) == 3) {
                    workItemSeventh = ZombossDropZombieActionHandler.staticDescriptorPrimary;
                    break stepGuard;
                }
                if ((workItem) != 2) {
                    workItemSeventh = ZombossDropZombieActionHandler.staticDescriptorSecondary;
                    break stepGuard;
                }
                workItemSeventh = ZombossDropZombieActionHandler.staticDescriptorTertiary;
            } else {
                workItemSeventh = ZombossDropZombieActionHandler.staticDescriptorFourth;
            }
        }
        let workItemNinth = (((Memory.readUint8(workItemSeventh)) & 1) == 0) ? ((Memory.readUint8(workItemSeventh)) >> 1) : Memory.readInt64(workItemSeventh, 8);
        let workItemTenth = (((Memory.readUint8(ZombossDropZombieActionHandler.staticDescriptorSecondary)) & 1) == 0) ? ((Memory.readUint8(ZombossDropZombieActionHandler.staticDescriptorSecondary)) >> 1) : Memory.readInt64(ZombossDropZombieActionHandler.staticDescriptorSecondary + 8);
        workItemNext = workItemNinth;
        workItemAlt = Memory.readUint8(workItemSeventh);
        workItemAux = (Memory.readUint8(workItemSeventh)) >> 1;
        workItemExtra = ZombossDropZombieActionHandler.staticDescriptorSecondary;
        workItemFifth = Memory.readUint8(ZombossDropZombieActionHandler.staticDescriptorSecondary);
        if (workItemNext == workItemTenth) {
            result = (((workItemAlt) & 1) != 0) ? Memory.readInt64(workItemSeventh, 16) : (workItemSeventh + 1);
            workItem = (((workItemFifth) & 1) != 0) ? Memory.readInt64(workItemExtra, 16) : (workItemExtra + 1);
            if (((workItemAlt) & 1) == 0) {
                if (workItemNext == 0) {
                    return result;
                }
                workItemAlt = workItemSeventh + 1;
                workItemAux = -workItemAux;
                do {
                    if ((Memory.readUint8(workItemAlt)) != (Memory.readUint8(workItem))) {
                        queryResult = ZombossDropZombieActionHandler.processZombossDarkFireBreathLogicTertiary((actionHandler + 64), workItemSeventh);
                        return ZombossDropZombieActionHandler.processZombossDropSandbagLogic(queryResult, context, options, (workItemSixth), duration);
                    }
                    workItem = workItem + 1;
                    workItemAlt = workItemAlt + 1;
                    workItemAux = workItemAux + 1;
                } while (workItemAux != 0);
                return result;
            }
            if (workItemNext == 0) return result;
            queryResultNext = Memory.compare();
            result = queryResultNext;
            if (result == 0) return result;
        }
        queryResult = ZombossDropZombieActionHandler.processZombossDarkFireBreathLogicTertiary((actionHandler + 64), workItemSeventh);
        return ZombossDropZombieActionHandler.processZombossDropSandbagLogic(queryResult, context, options, (workItemSixth), duration);
    }

    static processGravestoneTimeSpawnerLogicFourth(actionHandler, target, context, options) {
        let entityWeakRef = {};
        let queryResult = Board.createBoardEffect(target, context, options);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        GridItemGravestoneZombieTimeSpawner.processObject(actionHandler, queryResult);
        WeakRef.copyAssign((queryResult + 8), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static processZombossDropLogicSeventh(actionHandler, target, context, options) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultExtra = 0, isMatch = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, shouldJumpStep16 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let result = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, resolvedEntity = 0, workItemSlot13 = 0, resolvedEntityNext = 0, entityWeakRef = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0;
        let localData = 0, localDataNext = 0, entityWeakRefNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, entityWeakRefAlt = 0;
        localDataAlt = 0;
        localDataAux = 0;
        localDataFifth = 0;
        localDataSixth = context;
        localDataSeventh = 0;
        workItemSlot12 = actionHandler;
        workItemSlot13 = target;
        entityWeakRef = Memory.readInt64(target);
        workItemSlot14 = options;
        workItemSlot15 = ThreadRuntime.getThreadLocalStorage();
        workItemSlot16 = target + 8;
        stepGuard: {
            if (Memory.readInt64(workItemSlot13) != (workItemSlot13 + 8)) {
                repeatStep17: while (true) {
                    resolvedEntityNext = WeakRef.resolve(entityWeakRef + 32);
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, (resolvedEntityNext + 224));
                    queryResult = ZombossDropZombieActionHandler.processGravestoneTimeSpawnerLogic((resolvedEntityNext + 244), 0, entityWeakRefNext, (resolvedEntityNext + 8), 1);
                    WeakRef.clear(entityWeakRefNext);
                    if ((Memory.readInt32(queryResult, 192)) >= 1) {
                        resolvedEntityNext = WeakRef.resolve(localDataNext);
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, (resolvedEntityNext + 224));
                        queryResultNext = ZombossDropZombieActionHandler.processGravestoneTimeSpawnerLogic((resolvedEntityNext + 244), 0, entityWeakRefNext, (resolvedEntityNext + 8), 1);
                        WeakRef.clear(entityWeakRefNext);
                        ZombossDropZombieActionHandler.processZombossDropLogicEighth(localDataAlt, localData, Memory.readInt32(queryResultNext, 192));
                    }
                    workItemTenth = Memory.readInt64(entityWeakRef, 8);
                    shouldJumpStep14 = false;
                    if (workItemTenth != 0) {
                        do {
                            workItem = workItemTenth;
                            workItemTenth = Memory.readInt64(workItemTenth);
                            entityWeakRef = workItem;
                        } while (entityWeakRef != 0);
                        shouldJumpStep14 = true;
                    }
                    enterBranchStep15 = Boolean(shouldJumpStep14);
                    if (!enterBranchStep15) {
                        workItemTenth = entityWeakRef + 16;
                        workItemSlot11 = Memory.readInt64(entityWeakRef, 16);
                    }
                    shouldJumpStep16 = false;
                    if (enterBranchStep15 || (Memory.readInt64(Memory.readInt64(workItemTenth)) != entityWeakRef)) {
                        if (!enterBranchStep15) {
                            do {
                                workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemTenth) + 16)) != Memory.readInt64(workItemTenth);
                                workItemAlt = workItemTenth;
                                workItemTenth = Memory.readInt64(workItemTenth) + 16;
                                entityWeakRef = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                            } while (workItemNext);
                        }
                        if (entityWeakRef != target) {
                            shouldJumpStep16 = true;
                        }
                        if (!shouldJumpStep16) {
                            break stepGuard;
                        }
                    }
                    if (shouldJumpStep16) {
                        continue repeatStep17;
                    }
                    entityWeakRef = workItemSlot11;
                    if (entityWeakRef != target) {
                        continue repeatStep17;
                    }
                    break;
                }
            }
        }
        shouldJumpThird = false;
        enterBranchFourth = false;
        while (true) {
            if (enterBranchFourth || ((workItemSlot12) >= 1)) {
                enterBranchFifth = Boolean(enterBranchFourth);
                do {
                    if (!enterBranchFifth) {
                        workItemSlot17 = Memory.readInt64(workItemSlot13);
                    }
                    do {
                        if (!enterBranchFifth) {
                            shouldJumpSecond = false;
                        }
                        shouldJumpStep11 = false;
                        if (enterBranchFifth || (workItemSlot17 != workItemSlot16)) {
                            enterBranchSixth = Boolean(enterBranchFifth);
                            if (!enterBranchSixth) {
                                resolvedEntityNext = WeakRef.resolve(workItemSlot17 + 32);
                                WeakRef.initEmpty(entityWeakRefNext);
                                WeakRef.copyAssign(entityWeakRefNext, (resolvedEntityNext + 224));
                                queryResultAlt = ZombossDropZombieActionHandler.processGravestoneTimeSpawnerLogic((resolvedEntityNext + 244), 0, entityWeakRefNext, (resolvedEntityNext + 8), 1);
                                WeakRef.clear(entityWeakRefNext);
                                resolvedEntityNext = queryResultAlt;
                                shouldJumpFirst = false;
                            }
                            if (enterBranchSixth || ((Memory.readInt32(resolvedEntityNext, 188)) > (workItemSlot12))) {
                                enterBranchSeventh = Boolean(enterBranchSixth);
                                if (!enterBranchSeventh) {
                                    WeakRef.initEmpty(entityWeakRefAlt);
                                    WeakRef.copyAssign(entityWeakRefAlt, localDataNext);
                                    workItemTenth = localDataAlt;
                                    if (localDataAux != workItemTenth) {
                                        shouldJumpFirst = true;
                                    }
                                }
                                if (enterBranchSeventh || (!shouldJumpFirst)) {
                                    enterBranchFourth = false;
                                    WeakRef.clear(entityWeakRefAlt);
                                }
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            shouldJumpStep10 = false;
                            if (!shouldJumpSecond) {
                                workItemTenth = Memory.readInt64(workItemSlot17, 8);
                                shouldJumpEighth = false;
                                if (workItemTenth != 0) {
                                    do {
                                        workItemAux = workItemTenth;
                                        workItemTenth = Memory.readInt64(workItemTenth);
                                        workItemSlot17 = workItemAux;
                                    } while (workItemSlot17 != 0);
                                    shouldJumpEighth = true;
                                }
                                if (shouldJumpEighth) {
                                    shouldJumpStep10 = true;
                                }
                                if (!shouldJumpStep10) {
                                    workItemTenth = workItemSlot17 + 16;
                                    workItemSlot11 = Memory.readInt64(workItemSlot17, 16);
                                    shouldJumpStep9 = false;
                                    if (Memory.readInt64(Memory.readInt64(workItemTenth)) == workItemSlot17) {
                                        workItemSlot17 = workItemSlot11;
                                        shouldJumpStep9 = true;
                                    }
                                    if (shouldJumpStep9) {
                                        shouldJumpStep10 = true;
                                    }
                                    if (!shouldJumpStep10) {
                                        do {
                                            workItemExtra = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemTenth) + 16)) != Memory.readInt64(workItemTenth);
                                            workItemFifth = workItemTenth;
                                            workItemTenth = Memory.readInt64(workItemTenth) + 16;
                                            workItemSlot17 = Memory.readInt64(Memory.readInt64(workItemFifth) + 16);
                                        } while (workItemExtra);
                                        shouldJumpStep10 = true;
                                    }
                                }
                            }
                            if (shouldJumpStep10) {
                                shouldJumpStep11 = true;
                            }
                        }
                    } while (shouldJumpStep11);
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                    shouldJumpStep13 = false;
                    if (!shouldJumpThird) {
                        shouldJumpStep12 = false;
                        if (localDataAux != localDataAlt) {
                            ZombossDropZombieActionHandler.processZombossDropLogicNinth(localDataAlt, entityWeakRefNext);
                            result = Memory.readInt64(workItemSlot14, 8);
                            if (result < (Memory.readInt64(workItemSlot14, 16))) {
                                WeakRef.copyHandle(result, entityWeakRefNext);
                                Memory.writeInt64(workItemSlot14, 8, (Memory.readInt64(workItemSlot14, 8) + 8));
                            } else {
                                ZombossDropZombieActionHandler.processZombossDropLogicFifth(workItemSlot14, entityWeakRefNext);
                            }
                            WeakRef.clear(entityWeakRefNext);
                            resolvedEntityNext = queryResultAux;
                            resolvedEntity = WeakRef.resolve(Memory.readInt64(workItemSlot14, 8) - 8);
                            WeakRef.initEmpty(entityWeakRefNext);
                            WeakRef.copyAssign(entityWeakRefNext, (resolvedEntityNext + 224));
                            queryResultExtra = ZombossDropZombieActionHandler.processGravestoneTimeSpawnerLogic((resolvedEntityNext + 244), 0, entityWeakRefNext, (resolvedEntityNext + 8), 1);
                            WeakRef.clear(entityWeakRefNext);
                            workItemSlot12 = (workItemSlot12) - (Memory.readInt32(queryResultExtra, 188));
                            if (workItemSlot12 > 0) {
                                shouldJumpStep12 = true;
                            }
                        }
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                        }
                    }
                } while (shouldJumpStep13);
            }
            if (!shouldJumpThird) {
                if (localDataSeventh != 0) {
                    result = localDataSixth;
                    if (result != 0) {
                        Memory.release(result);
                    }
                }
                localDataSixth = 0;
                if (workItemSlot13 != 0) {
                    if (resolvedEntity != workItemSlot13) {
                        do {
                            WeakRef.clear(resolvedEntity - 16);
                            resolvedEntity = resolvedEntity - 16;
                        } while (workItemSlot13 != resolvedEntity);
                        result = localDataAlt;
                        Memory.release(result);
                        return workItemSlot12;
                    }
                    result = workItemSlot13;
                    Memory.release(result);
                }
                return workItemSlot12;
            }
            localDataExtra = workItemSlot12;
            workItemSlot18 = 0;
            do {
                isMatch = WeakRef.areEqual((workItemTenth + (workItemSlot18 << 4)), entityWeakRefAlt);
                stepGuardSecond: {
                    if ((isMatch & 1) != 0) {
                        localDataFifth = localDataFifth - (Memory.readInt32((localDataAlt + (workItemSlot18 << 4)) + 8));
                        resolvedEntity = localDataAux;
                        resolvedEntityNext = localDataAlt + (workItemSlot18 << 4);
                        entityWeakRef = (localDataAlt + (workItemSlot18 << 4)) + 16;
                        if ((resolvedEntityNext + 16) != resolvedEntity) {
                            workItemSlot12 = workItemSlot13;
                            workItemSlot13 = workItemSlot15;
                            workItemSlot15 = workItemSlot14;
                            do {
                                WeakRef.assign(resolvedEntityNext, (resolvedEntityNext + 16));
                                Memory.writeInt32(resolvedEntityNext, 8, (resolvedEntityNext.positionX));
                                workItemSixth = resolvedEntityNext;
                                resolvedEntityNext = resolvedEntityNext + 16;
                                workItemSlot14 = workItemSixth + 16;
                            } while (workItemSlot14 != resolvedEntity);
                            workItemSeventh = entityWeakRef == workItemSlot14;
                            workItemEighth = workItemSlot12;
                            workItemSlot12 = localDataExtra;
                            workItemNinth = workItemSlot13;
                            workItemSlot13 = workItemEighth;
                            resolvedEntityNext = workItemSlot14;
                            workItemSlot14 = workItemSlot15;
                            workItemSlot15 = workItemNinth;
                            if (workItemSeventh) break stepGuardSecond;
                        }
                        do {
                            WeakRef.clear(entityWeakRef - 16);
                            entityWeakRef = entityWeakRef - 16;
                        } while (resolvedEntityNext != entityWeakRef);
                    }
                }
                workItemTenth = localDataAlt;
                workItemSlot18 = workItemSlot18 + 1;
            } while (workItemSlot18 < ((resolvedEntityNext - workItemTenth) >> 4));
            enterBranchFourth = true; continue;
            break;
        }
    }

    static processZombossDropLogicEighth(actionHandler, target, context) {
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
            Engine.invokeCopyHandleHelperVariant4(actionHandler, entityWeakRef);
        }
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        Memory.writeInt32(actionHandler, 24, ((actionHandler.positionX) + (workItemNext)));
        return queryResult;
    }

    static processZombossDropLogicNinth(actionHandler, outResult) {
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

    static processZombossDropLogicTenth(actionHandler) {
        let queryResultAux = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, computedMetric = 0, queryResultNext = 0, queryResultAlt = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, timeMgr = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        workItemAux = actionHandler;
        shouldJumpFirst = false;
        if ((workItemAux & 1) == 0) {
            timeMgr = 0;
            if (((workItemAux) & BitUtils.bitMask(1)) != 0) {
                shouldJumpFirst = true;
            }
        } else {
            timeMgr = TimeManager.getInstance();
            queryResult = Engine.executeHelperVariant116(timeMgr);
            timeMgr = queryResult;
            if (((workItemAux) & BitUtils.bitMask(1)) != 0) {
                timeMgr = (Memory.readInt32((Memory.readInt64(engine.app)) + 2552)) + (timeMgr);
            }
        }
        if (((workItemAux) & BitUtils.bitMask(2)) != 0) {
            result = Memory.readInt64(ZombossDropZombieActionHandler.staticDescriptorPrimary);
            if (result == 0) {
                Memory.allocate(232);
                Engine.invokeExecuteHelperVariant7Helper();
                result = Memory.readInt64(workItemFifth, 4008);
            }
            computedMetric = result.destroyAndFree();
            if (computedMetric != 0) {
                queryResultNext = ZombossDropZombieActionHandler.processZombossDropLogicVariant15();
                timeMgr = queryResultNext + (timeMgr);
            }
        }
        if (((workItemAux) & BitUtils.bitMask(3)) != 0) {
            workItem = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
            workItemNext = Memory.readUint8(Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 232);
            workItemAlt = Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 232;
            if (((Memory.readUint8(workItem, 232)) & 1) == 0) {
            }
            queryResultAlt = HashUtils.crc32(0);
            timeMgr = (timeMgr) + queryResultAlt;
        }
        if (((workItemAux) & BitUtils.bitMask(4)) != 0) {
            result = Memory.readInt64(ZombossDropZombieActionHandler.staticDescriptorPrimary);
            if (result == 0) {
                Memory.allocate(232);
                Engine.invokeExecuteHelperVariant7Helper();
                result = Memory.readInt64(workItemExtra, 4008);
            }
            computedMetricNext = result.destroyAndFree();
            result = computedMetricNext;
            if (result != 0) {
                queryResultAux = Engine.executeHelperVariant126(result, (Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 232));
                timeMgr = (timeMgr) + (queryResultAux & 1);
            }
        }
        return timeMgr;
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
            ZombossDropZombieActionHandler.processZombossDropSandbagLogicFourth(target, computedMetric);
            queryResult = Engine.invokeSetDamageFlagsHelper(Memory.readFloat32(actionHandler, 1288));
            Memory.writeFloat32(localDataAlt, queryResult);
            localData = 0;
            localDataSixth = 0;
            localDataNext = 0;
            localData = 30978;
            localDataExtra = 0;
            ZombossDropZombieActionHandler.processZombossDropSandbagLogicFourth(target, computedMetric);
            queryResultNext = Engine.invokeSetDamageFlagsHelper(Memory.readFloat32(actionHandler, 1288));
            Memory.writeFloat32(localDataAux, queryResultNext);
            localData = 0;
            localDataSixth = 0;
            localDataNext = 0;
            localData = 31234;
            localDataExtra = 0;
            ZombossDropZombieActionHandler.processZombossDropSandbagLogicFourth(target, computedMetric);
            queryResultAlt = Engine.invokeSetDamageFlagsHelper(Memory.readFloat32(actionHandler, 1288));
            Memory.writeFloat32(localDataFifth, queryResultAlt);
            computedMetricNext = actionHandler.onActionAnimEvent(localDataAlt);
            result = computedMetricNext;
        }
        return result;
    }

    static processZombieDrop(actionHandler, target) {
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
                        FunctionPointer.invoke(workItemAux)(actionHandler, "zombie_drop", 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        return queryResult;
                    }
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    FunctionPointer.invoke(workItemAux)(actionHandler, "zombie_drop", 0, entityWeakRef);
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
            FunctionPointer.invoke(workItemAux)(actionHandler, "zombie_drop", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            return queryResult;
        }
        RuntimeError.throwLengthError();
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossDropZombieActionHandler", 128);
        }
    }

    processZombossDropLogicVariant10() {
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        ZombieActionHandler.getActionDefinition(entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return resolvedEntity;
    }

    processZombossDropLogicVariant11() {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let enterBranchFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let queryResult = 0, computedMetric = 0, allocatedBuffer = 0, computedMetricNext = 0;
        let computedMetricAlt = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, typeDirectory = 0;
        let healthThreshold = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, entityWeakRefNext = 0;
        let queryResultNext = this.processZombossDropLogicVariant10();
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        workItem = queryResultNext;
        workItemNext = ownerZombie;
        let workItemSixth = rt_dynamic_cast<ZombieZombossMech>workItemNext;
        computedMetricAlt = workItemSixth;
        healthThreshold = Memory.readFloat32(workItemSixth, 380);
        shouldJumpFourth = false;
        stepGuard: {
            shouldJumpThird = false;
            if (Math.abs(computedMetricAlt.maxHealth) < 0.001) {
                healthThreshold = Memory.readFloat32(workItem, 132);
            } else {
                healthThreshold = (healthThreshold - computedMetricAlt.currentHealth) / healthThreshold;
                shouldJumpSecond = false;
                if (healthThreshold > 0.0) {
                    if (healthThreshold >= 1.0) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        queryResult = DamageInfo.setDamageFlags(1);
                        computedMetric = Memory.readFloat32(workItem, 128) + (queryResult * (Memory.readFloat32(workItem, 132) - Memory.readFloat32(workItem, 128)));
                        healthThreshold = computedMetric;
                        break stepGuard;
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    healthThreshold = Memory.readFloat32(workItem, 128);
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
        }
        let queryResultAlt = ZombossDropZombieActionHandler.processZombossDropLogicTenth(1);
        ZombossDropZombieActionHandler.processZombossDropLogicVariant16(localDataAlt, queryResultAlt);
        localDataNext = 0;
        localData = localData + 8;
        computedMetricAlt = workItem.facingDirection;
        workItemNext = healthThreshold;
        enterBranchFirst = false;
        while (true) {
            if (enterBranchFirst || (Memory.readInt64(workItem, 104) == computedMetricAlt)) {
                enterBranchFirst = false;
                workItem = this.zombiesToSpawn;
                resolvedEntity = Memory.readInt64(this.zombiesToSpawn + 8);
                workItemAlt = Memory.readInt64(this.zombiesToSpawn);
                if (Memory.readInt64(workItem, 8) != Memory.readInt64(workItem)) {
                    do {
                        WeakRef.clear(resolvedEntity - 8);
                        resolvedEntity = resolvedEntity - 8;
                    } while (workItemAlt != resolvedEntity);
                }
                this.trackedEntityRef = workItemAlt;
                ZombossDropZombieActionHandler.processZombossDropLogicSeventh((workItemNext), localData, localDataAlt, workItem);
                queryResultAux = ZombossDropZombieActionHandler.processZombossDropLogicSecondary(localData, localDataNext);
                return queryResultAux;
            }
            workItemAux = 0;
            workItemExtra = 0;
            typeDirectory = ObjectTypeDirectory_ZombieType.ClassDescriptor;
            do {
                resolvedEntity = Memory.readInt64(workItemFifth, 1568);
                if (resolvedEntity == 0) {
                    allocatedBuffer = Memory.allocate(64);
                    Memory.writeInt64(allocatedBuffer, 24, 0);
                    Memory.writeInt64(allocatedBuffer, 32, 0);
                    Memory.writeInt64((allocatedBuffer + 16), 0);
                    Memory.writeInt64(allocatedBuffer, typeDirectory);
                    Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
                    Memory.writeInt64(workItemFifth, 1568, allocatedBuffer);
                    Memory.writeUint8(allocatedBuffer, 56, 0);
                    Memory.writeInt64(allocatedBuffer, 40, 0);
                    Memory.writeInt64(allocatedBuffer, 48, 0);
                    Memory.writeInt32(allocatedBuffer, 60, -1);
                    computedMetricAlt = workItem.facingDirection;
                    resolvedEntity = allocatedBuffer;
                }
                queryResultExtra = Engine.executeHelperVariant20((resolvedEntity + 8), (computedMetricAlt + workItemAux));
                workItemAlt = queryResultExtra;
                if ((resolvedEntity + 16) != workItemAlt) {
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, (workItemAlt + 56));
                } else {
                    WeakRef.initEmpty(entityWeakRefNext);
                }
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 224));
                queryResultFifth = ZombossDropZombieActionHandler.processGravestoneTimeSpawnerLogic((resolvedEntity + 244), 0, entityWeakRef, (resolvedEntity + 8), 1);
                WeakRef.clear(entityWeakRef);
                if ((Memory.readInt32(queryResultFifth, 188)) <= (workItemNext)) {
                    ZombossDropZombieActionHandler.processZombossDropLogicTertiary(localData, entityWeakRefNext, entityWeakRefNext);
                }
                WeakRef.clear(entityWeakRefNext);
                computedMetricNext = ((Memory.readInt64(workItem, 104) - workItem.facingDirection) >> 3) * 12297829382473034411;
                computedMetricAlt = workItem.facingDirection;
                workItemAux = workItemAux + 24;
                workItemExtra = workItemExtra + 1;
            } while (computedMetricNext > workItemExtra);
            enterBranchFirst = true; continue;
            break;
        }
    }

    static processZombossDropLogicVariant12(target) {
        let queryResult = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRef = 0;
        workItem = Memory.readInt64(target);
        workItemNext = Memory.readInt64(target, 8);
        if (workItem != workItemNext) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 224));
                queryResult = ZombossDropZombieActionHandler.processGravestoneTimeSpawnerLogic((resolvedEntity + 244), 0, entityWeakRef, (resolvedEntity + 8), 1);
                WeakRef.clear(entityWeakRef);
                if ((Memory.readUint8(queryResult, 116)) != 0) {
                    return 1;
                }
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        return 0;
    }

    processLostCityZombossFallComponent() {
        let queryResult = 0, ownerZombie = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, targetY = 0, computedMetricAux = 0, workItemFifth = 0, queryResultExtra = 0, queryResultFifth = 0;
        let queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, randomRoll = 0, computedMetricExtra = 0, queryResultSlot11 = 0, workItemSixth = 0, queryResultSlot12 = 0;
        let randomRollNext = 0, workItemSeventh = 0, entityWeakRefExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, entityWeakRef = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        let entityWeakRefNext = 0, localData = 0, localDataNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        result = this;
        resolvedEntity = this.zombiesToSpawn;
        if (result.gridCol != Memory.readInt64((result + 40) + 8)) {
            queryResult = this.processZombossDropLogicVariant10();
            ownerZombie = ZombieActionHandler.getOwnerZombie(this);
            workItemNext = ownerZombie;
            entityWeakRef = queryResult;
            if (workItemNext != 0) {
                workItemAux = rt_dynamic_cast<ZombieZombossMech>workItemNext;
            } else {
                workItemAux = 0;
            }
            queryResultNext = this.processZombieSpawn();
            localDataAlt = Memory.readInt32(queryResultNext, 24);
            Memory.writeFloat32(localDataAux, Memory.readFloat32(queryResultNext, 28));
            Memory.writeFloat32(localDataExtra, Memory.readFloat32(queryResultNext, 32));
            queryResultAlt = Engine.invokeGetInstanceHelperVariant17();
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, (queryResultNext + 8));
            WeakRef.initEmpty(entityWeakRefAux);
            WeakRef.copyAssign(entityWeakRefAux, entityWeakRefAlt);
            entityWeakRefNext = 0;
            localData = 0;
            localDataNext = 0;
            queryResultAux = ZombossDropZombieActionHandler.processZombossDropLogicVariant13(queryResultAlt, entityWeakRefAux, entityWeakRefNext);
            targetY = ((Math.floor((workItemAux.positionY + -160.0) / 76.0)) * 76) + 146;
            computedMetricAux = (Memory.readFloat32(queryResultNext, 28) - Memory.readFloat32(queryResultNext, 32)) - targetY;
            workItemNext = queryResultNext;
            workItemFifth = entityWeakRef;
            entityWeakRef = queryResultAux;
            workItemAlt = localDataAlt + 8;
            computedMetric = computedMetricAux / Memory.readFloat32(workItemFifth, 156);
            computedMetricNext = computedMetricAux;
            WeakRef.clear(entityWeakRefAux);
            WeakRef.clear(entityWeakRefAlt);
            entityWeakRefNext = localDataAlt;
            Memory.writeFloat32(localData, (Memory.readFloat32(localDataExtra) + computedMetricNext));
            workItemNext.onActionAnimEvent(entityWeakRefNext);
            Memory.writeFloat32(entityWeakRefNext, computedMetricNext);
            queryResultExtra = ZombossDropZombieActionHandler.processZombossDropLogicSixth(entityWeakRef, 3, entityWeakRefNext, workItemAlt, 2, computedMetricAlt);
            result = queryResultExtra;
            workItemAlt = Memory.readInt32(workItemAux, 1324);
            if (workItemAlt == (Memory.readInt32(workItemAux, 1320))) {
                queryResultFifth = ZombossDropZombieActionHandler.processZombossDropLogic(localDataFifth, this);
                queryResultSixth = ZombossDropZombieActionHandler.processZombossDropLogicVariant12(queryResultFifth, localDataFifth);
                resolvedEntity = queryResultSixth;
                if (workItemExtra != 0) {
                    if (entityWeakRef != workItemExtra) {
                        do {
                            WeakRef.clear(entityWeakRef - 8);
                            entityWeakRef = entityWeakRef - 8;
                        } while (workItemExtra != entityWeakRef);
                        result = localDataFifth;
                    } else {
                        result = workItemExtra;
                    }
                    Memory.release(result);
                }
                if (((resolvedEntity) & 1) != 0) {
                    WeakRef.initEmpty("LostCityZombossFallComponent");
                    WeakRef.copyAssign(entityWeakRefExtra, (workItemNext + 160));
                    resolvedEntity = WeakRef.resolve(entityWeakRefExtra);
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, (resolvedEntity + 224));
                    queryResultSeventh = ZombossDropZombieActionHandler.processGravestoneTimeSpawnerLogic((resolvedEntity + 244), 0, entityWeakRefNext, (resolvedEntity + 8), 1);
                    WeakRef.clear(entityWeakRefNext);
                    queryResultEighth = WeakRef.clear(entityWeakRefExtra);
                    result = queryResultEighth;
                    if ((Memory.readUint8(queryResultSeventh, 116)) == 0) {
                        if (this.zombiesToSpawn == this.trackedEntityRef) {
                        workItem = Memory.readInt64(workItemAux, 1360);
                        if (Memory.readInt64(workItemAux, 1352) != workItem) {
                        queryResultNinth = ZombossDropZombieActionHandler.onZombossDropActionHandlerHook(workItemNext, Memory.readInt32(workItem - 4));
                        Memory.writeInt64(workItemAux, 1360, (Memory.readInt64(workItemAux, 1360) - 4));
                        result = queryResultNinth;
                        }
                        }
                        return result;
                    }
                    entityWeakRefNext = 0;
                    localData = (((this.trackedEntityRef - this.zombiesToSpawn) >> 3) + 1) - 1;
                    queryResultTenth = RandomGenerator.getGlobal(1.0);
                    randomRoll = RandomGenerator.nextInt(entityWeakRefNext, queryResultTenth, entityWeakRefNext);
                    computedMetricExtra = randomRoll / (((this.trackedEntityRef - this.zombiesToSpawn) >> 3) + 1);
                    result = randomRoll;
                    if (computedMetricExtra >= (1.0 / (((this.trackedEntityRef - this.zombiesToSpawn) >> 3) + 1))) {
                        if (this.zombiesToSpawn == this.trackedEntityRef) {
                        workItem = Memory.readInt64(workItemAux, 1360);
                        if (Memory.readInt64(workItemAux, 1352) != workItem) {
                        queryResultNinth = ZombossDropZombieActionHandler.onZombossDropActionHandlerHook(workItemNext, Memory.readInt32(workItem - 4));
                        Memory.writeInt64(workItemAux, 1360, (Memory.readInt64(workItemAux, 1360) - 4));
                        result = queryResultNinth;
                        }
                        }
                        return result;
                    }
                }
                Engine.invokeExecuteHelperVariant65Helper(workItemNext, 1);
                queryResultSlot11 = this.processZombossDropLogicVariant10();
                workItemSixth = (1 - (Math.floor(Memory.readFloat32(queryResultSlot11, 120)))) + (Math.floor(Memory.readFloat32(queryResultSlot11, 124)));
                entityWeakRefNext = 0;
                localData = workItemSixth - 1;
                queryResultSlot12 = RandomGenerator.getGlobal(Memory.readFloat32(queryResultSlot11, 120), Memory.readFloat32(queryResultSlot11, 124));
                randomRollNext = RandomGenerator.nextInt(entityWeakRefNext, queryResultSlot12, entityWeakRefNext);
                workItemSeventh = (workItemAlt) + (randomRollNext + (Math.floor(Memory.readFloat32(queryResultSlot11, 120))));
                Memory.writeInt32(workItemAux, 1324, workItemSeventh);
                result = randomRollNext;
            }
            if (this.zombiesToSpawn == this.trackedEntityRef) {
                workItem = Memory.readInt64(workItemAux, 1360);
                if (Memory.readInt64(workItemAux, 1352) != workItem) {
                    queryResultNinth = ZombossDropZombieActionHandler.onZombossDropActionHandlerHook(workItemNext, Memory.readInt32(workItem - 4));
                    Memory.writeInt64(workItemAux, 1360, (Memory.readInt64(workItemAux, 1360) - 4));
                    result = queryResultNinth;
                }
            }
        }
        return result;
    }

    static processZombieSpawn(actionHandler) {
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        ZombossDropZombieActionHandler.processZombossDropLogicVariant14(actionHandler, localData);
        Memory.writeInt64(actionHandler, 64, localData);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (actionHandler.prevPositionX - 8));
        let queryResult = Board.spawnZombieByType(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRef, 4294967291, 6, -1);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(actionHandler.prevPositionX - 8);
        Memory.writeInt64(actionHandler, 48, (actionHandler.prevPositionX - 8));
        Memory.writeFloat32(localDataAlt, ((localData << 6) + 216));
        Memory.writeFloat32(localDataAux, ((localDataNext * 76) + 222));
        BoardEntity.setPosition3D(queryResult, localDataAlt);
        return queryResult;
    }

    static processZombossDropLogicVariant13(actionHandler, target, context) {
        let entityWeakRef = {};
        let rtClass = ZombossDropZombieActionHandler.getStaticClass(actionHandler);
        let queryResult = Board.createBoardEffect(rtClass, 65, 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.invokeAssignHelper(actionHandler, queryResult, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static processZombossDropLogicVariant14(actionHandler, outResult) {
        let targetYNext = 0, computedMetricExtra = 0;
        let shouldJumpFirst = false;
        let result = 0, targetY = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let queryResult = ZombossDropZombieActionHandler.processZombossDropLogicVariant10(actionHandler);
        let ownerZombie = ZombieActionHandler.getOwnerZombie(actionHandler);
        workItem = ownerZombie;
        workItemNext = queryResult;
        let workItemAux = rt_dynamic_cast<ZombieZombossMech>workItem;
        let workItemExtra = ((Memory.readInt32(workItemNext, 152)) > 1) ? (Memory.readInt32(workItemNext, 152)) : (0 + 1);
        let computedMetricAux = Math.floor((Memory.readFloat32(workItemAux, 24) + -200.0) * 0.015625);
        workItem = workItemAux;
        workItemNext = Memory.readInt32(workItemNext, 152);
        workItemAlt = workItemExtra;
        computedMetric = -160.0;
        computedMetricNext = 76.0;
        computedMetricAlt = computedMetricAux;
        do {
            targetYNext = RandomGenerator.cRand((workItem.positionY + computedMetric) / computedMetricNext);
            computedMetricExtra = targetYNext - ((targetYNext / workItemAlt) * (workItemAlt));
            result = targetYNext;
            targetY = computedMetricExtra + (Math.floor((workItem.positionY + computedMetric) / computedMetricNext));
            shouldJumpFirst = false;
            if ((workItemNext) >= 2) {
                if ((targetY) == (Memory.readInt32(actionHandler, 68))) {
                    shouldJumpFirst = true;
                }
            }
        } while (shouldJumpFirst);
        let workItemFifth = (((targetY) & (~(targetY >> 31))) < 4) ? ((targetY) & (~(targetY >> 31))) : 4;
        let workItemSixth = ((computedMetricAlt & (~(computedMetricAlt >> 31))) < 8) ? (computedMetricAlt & (~(computedMetricAlt >> 31))) : 8;
        Memory.writeInt32(outResult, workItemSixth);
        Memory.writeInt32(outResult, 4, workItemFifth);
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

    static onZombossDropActionHandlerHook(actionHandler, target) {
        Memory.writeInt32(actionHandler, 1064, target);
        return;
    }

    static processOverrideZombieLevel(actionHandler, target) {
        let allocatedBuffer = 0, allocatedBufferNext = 0, computedMetricNext = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        workItem = target;
        workItemAlt = (actionHandler + (target << 3)) + 16;
        if (Memory.readInt64((actionHandler + (workItem << 3)) + 16) != 0) {
            return Memory.readInt64(workItemAlt);
        }
        if ((workItem) != 2) {
            if ((workItem) != 1) {
                if ((workItem) != 0) {
                    return Memory.readInt64(workItemAlt);
                }
                allocatedBuffer = Memory.allocate(72);
                GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicNinth(allocatedBuffer, "OverrideZombieLevel");
                workItemNext = allocatedBuffer;
                Memory.writeInt64(workItemAlt, workItemNext);
                if ((localData & 1) == 0) {
                return Memory.readInt64(workItemAlt);
                }
                Memory.release(localDataNext);
                return Memory.readInt64(workItemAlt);
            }
            allocatedBufferNext = Memory.allocate(72);
            computedMetricNext = "OverrideGridItemLevel";
            GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicNinth(allocatedBufferNext, computedMetric);
            workItemNext = allocatedBufferNext;
            Memory.writeInt64(workItemAlt, workItemNext);
            if ((localData & 1) == 0) {
            return Memory.readInt64(workItemAlt);
            }
            Memory.release(localDataNext);
            return Memory.readInt64(workItemAlt);
        }
        let allocatedBufferAlt = Memory.allocate(72);
        localData = 0;
        localDataNext = 0;
        GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicNinth(allocatedBufferAlt, "OverridePlantMasteryLevelOnAll");
        workItemNext = allocatedBufferAlt;
        Memory.writeInt64(workItemAlt, workItemNext);
        if ((localData & 1) == 0) {
            return Memory.readInt64(workItemAlt);
        }
        Memory.release(localDataNext);
        return Memory.readInt64(workItemAlt);
    }

    static processZombossDropLogicVariant15(actionHandler) {
        return Memory.readInt32(actionHandler, 232);
    }

    static processGravestoneTimeSpawnerLogicTenth(context) {
        let queryResultNext = 0, queryResultAlt = 0, entityWeakRef = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, computedMetricNext = 0, computedMetricAlt = 0, workItemAux = 0, workItemExtra = 0;
        let queryResult = GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicVariant16();
        result = queryResult;
        workItemExtra = context;
        shouldJumpStep12 = false;
        if (result != 0) {
            computedMetric = result.prevPositionX;
            shouldJumpStep11 = false;
            if (computedMetric != 0) {
                workItem = computedMetric - 1;
                workItemNext = (computedMetric - 1) & computedMetric;
                workItemAlt = workItemExtra;
                stepGuard: {
                    if ((workItem & computedMetric) != 0) {
                        computedMetricNext = workItemAlt;
                        if (computedMetric > computedMetricNext) break stepGuard;
                        computedMetricNext = workItemAlt - ((workItemAlt / computedMetric) * computedMetric);
                    } else {
                        computedMetricNext = workItem & workItemAlt;
                    }
                }
                computedMetricAlt = Memory.readInt64((result.gridCol) + (computedMetricNext << 3));
                shouldJumpStep10 = false;
                if (computedMetricAlt != 0) {
                    computedMetricAlt = Memory.readInt64(computedMetricAlt);
                    shouldJumpStep9 = false;
                    if (computedMetricAlt != 0) {
                        do {
                            workItemAux = Memory.readInt64(computedMetricAlt, 8);
                            shouldJumpSecond = false;
                            if (workItemAux == workItemAlt) {
                                if ((Memory.readInt32(computedMetricAlt, 16)) != (workItemExtra)) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    WeakRef.initEmpty(entityWeakRef);
                                    queryResultNext = WeakRef.copyAssign(entityWeakRef, (computedMetricAlt + 24));
                                    queryResultAlt = GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicVariant10(queryResultNext, entityWeakRef);
                                    WeakRef.clear(entityWeakRef);
                                    return queryResultAlt;
                                }
                            }
                            enterBranchThird = Boolean(shouldJumpSecond);
                            if (!enterBranchThird) {
                                shouldJumpFirst = false;
                            }
                            enterBranchFourth = false;
                            shouldJumpEighth = false;
                            shouldJumpStep16 = false;
                            while (true) {
                                shouldJumpSeventh = false;
                                shouldJumpStep15 = false;
                                if (enterBranchFourth || (enterBranchThird || (workItemNext != 0))) {
                                    enterBranchFifth = Boolean(enterBranchFourth);
                                    shouldJumpSixth = false;
                                    if (!enterBranchFifth) {
                                        if (enterBranchThird) {
                                            shouldJumpSixth = true;
                                        }
                                        if (!shouldJumpSixth) {
                                            if (workItemAux < computedMetric) {
                                                shouldJumpFirst = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpSixth) {
                                        shouldJumpSeventh = true;
                                    }
                                    shouldJumpStep14 = false;
                                    if (!shouldJumpSeventh) {
                                        shouldJumpStep13 = false;
                                        if (enterBranchFifth || (!shouldJumpFirst)) {
                                            if (!enterBranchFifth) {
                                                if ((workItemAux - ((workItemAux / computedMetric) * computedMetric)) != computedMetricNext) {
                                                    return 0;
                                                }
                                            }
                                            enterBranchFourth = false;
                                            computedMetricAlt = Memory.readInt64(computedMetricAlt);
                                            if (computedMetricAlt != 0) {
                                                shouldJumpStep13 = true;
                                            }
                                            if (!shouldJumpStep13) {
                                                return 0;
                                            }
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
                                    shouldJumpStep16 = true;
                                    break;
                                }
                                if (shouldJumpSeventh) {
                                    shouldJumpEighth = true;
                                    break;
                                }
                                if (!shouldJumpFirst) {
                                    workItemAux = workItemAux & workItem;
                                }
                                if (workItemAux == computedMetricNext) {
                                    enterBranchFourth = true;
                                    continue;
                                }
                                break;
                            }
                        } while (shouldJumpStep16);
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                        }
                    }
                    if (shouldJumpStep9) {
                        shouldJumpStep10 = true;
                    }
                }
                if (shouldJumpStep10) {
                    shouldJumpStep11 = true;
                }
            }
            if (shouldJumpStep11) {
                shouldJumpStep12 = true;
            }
        }
        return 0;
    }

    static processGravestoneTimeSpawnerLogicVariant11(actionHandler, target, context, options) {
        let entityWeakRefNext = 0;
        let entityWeakRef = 0, localData = 0;
        localData = options;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        let queryResult = GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicVariant12(actionHandler, context);
        let entityWeakRefAlt = GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicVariant13(queryResult, localData);
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign(entityWeakRefAlt, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRefNext);
        return queryResultNext;
    }

    static processGravestoneTimeSpawnerLogicVariant14(actionHandler, target, context) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0;
        result = actionHandler;
        workItem = context;
        workItemNext = Memory.readInt64(target, 16);
        targetX = target.positionX;
        if (workItemNext != targetX) {
            do {
                queryResult = GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicVariant15(actionHandler, target, (workItem), workItemNext);
                result = queryResult;
                workItemNext = workItemNext + 40;
            } while (targetX != workItemNext);
        }
        return result;
    }

    static processZombossDropLogicVariant16(actionHandler, target) {
        let workItemAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0;
        Memory.writeInt64(actionHandler, 5000, ((target == 0) ? 4357 : target));
        Memory.writeInt64(actionHandler, 5008, 0);
        Memory.writeInt32(actionHandler, 4992, 1);
        Memory.writeInt64(actionHandler, (((target == 0) ? 4357 : target) & 4294967295));
        result = actionHandler;
        workItem = 1;
        workItemNext = 1812433253;
        computedMetric = ((target == 0) ? 4357 : target) & 4294967295;
        do {
            Memory.writeInt64(result + (workItem << 3), ((workItem) + (((computedMetric >> 30) ^ (computedMetric)) * (workItemNext))));
            workItemAlt = workItem;
            workItem = workItem + 1;
            computedMetric = (workItemAlt) + (((computedMetric >> 30) ^ (computedMetric)) * (workItemNext));
        } while (workItem != 624);
        Memory.writeInt32(result, 4992, (workItem));
        return result;
    }

}
