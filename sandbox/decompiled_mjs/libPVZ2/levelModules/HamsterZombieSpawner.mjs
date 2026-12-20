/**
 * HamsterZombieSpawner extends ZombieSpawnerAction
 * Hierarchy: HamsterZombieSpawner -> ZombieSpawnerAction -> WaveAction -> GameObject -> RtObject
 */
"use strict";

export class HamsterZombieSpawner extends ZombieSpawnerAction {
    constructor() {
        super();
        this.zombieLoot = [];
        this.stormTargets = [];
        this.nextZombieIndex = 0;
        this.nextGroupTime = 3.4028235e+38;
        this.fullSpawnTime = 3.4028235e+38;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!HamsterZombieSpawner._cachedRtClass) {
            HamsterZombieSpawner._cachedRtClass = RtClass.create("HamsterZombieSpawner", ZombieSpawnerAction.getStaticClass());
            HamsterZombieSpawner.registerReflection();
        }
        return HamsterZombieSpawner._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = HamsterZombieSpawner.ClassDescriptor;
        result = this.stormTargets;
        if (result != 0) {
            this.cachedHandleSecondary = result;
            Memory.release(result);
        }
        result = this.zombieLoot;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        this.classDescriptor = WaveAction.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0;
        this.classDescriptor = HamsterZombieSpawner.ClassDescriptor;
        result = this.stormTargets;
        if (result != 0) {
            this.cachedHandleSecondary = result;
            Memory.release(result);
        }
        result = this.zombieLoot;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        this.classDescriptor = WaveAction.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    updateModule(target, options) {
        let board = 0, queryResultAux = 0, queryResultExtra = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, audioMgr = 0, workItemNext = 0, workItemAlt = 0, timeMgr = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = this.processHamsterZombieSpawnerStepFourth();
        let queryResultNext = this.processHamsterZombieSpawnerStepFourth();
        let workItemAux = ((this.nextZombieIndex + (Memory.readInt32(queryResult, 116))) > ((Memory.readInt64(queryResultNext, 96) - Memory.readInt64(queryResultNext, 88)) >> 5)) ? ((Memory.readInt64(queryResultNext, 96) - Memory.readInt64(queryResultNext, 88)) >> 5) : (this.nextZombieIndex + (Memory.readInt32(queryResult, 116)));
        let queryResultAlt = this.processHamsterZombieSpawnerStepFifth(target, workItem, this.nextZombieIndex, workItemAux);
        this.nextZombieIndex = workItemAux;
        result = queryResultAlt;
        workItemNext = options;
        workItemAlt = queryResult;
        timeMgr = TimeManager.getInstance();
        let computedMetric = simd_pack_f32x2((timeMgr.curTime + Memory.readFloat32(workItemAlt, 120)), (Memory.readFloat32((timeMgr + 36) + 0) + Memory.readFloat32(workItemAlt, 124)));
        this.nextGroupTime = timeMgr.curTime + Memory.readFloat32(workItemAlt, 120);
        this.fullSpawnTime = Memory.readFloat32((timeMgr + 36) + 0) + Memory.readFloat32(workItemAlt, 124);
        if (((workItemNext) & 1) == 0) {
            audioMgr = Memory.readInt64(engine.audioManager);
            if (audioMgr == 0) audioMgr = AudioSystem.getManager();
            AudioSystem.playEvent(audioMgr, "Play_UI_Game_Hamsterstorm", 0);
            Board.getCurrent();
            Engine.executeHelperVariant353();
            board = Board.getCurrent();
            localData = 0;
            localDataNext = 0;
            Engine.executeHelperVariant19(computedMetricNext, "[", 23);
            queryResultAux = Engine.executeHelperVariant357(board, computedMetricNext, 19, 1);
            result = queryResultAux;
            if ((localData & 1) != 0) {
                queryResultExtra = Memory.release(localDataNext);
                result = queryResultExtra;
            }
        }
        return result;
    }

    drawModuleBackground(target) {
        let queryResultNext = 0, workItemSixth = 0, queryResultAlt = 0, allocatedBuffer = 0, queryResultAux = 0, allocatedBufferNext = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, workItemSeventh = 0;
        let queryResultSeventh = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, timeMgr = 0, workItemFifth = 0;
        let queryResult = this.processHamsterZombieSpawnerStepFourth();
        result = queryResult;
        workItemAux = target;
        workItemExtra = queryResult;
        if (((result.facingDirection - result.renderScale) >> 5) > this.nextZombieIndex) {
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime > this.nextGroupTime) {
                queryResultNext = this.processHamsterZombieSpawnerStepFourth();
                workItemSixth = ((this.nextZombieIndex + (Memory.readInt32(workItemExtra, 116))) > ((Memory.readInt64(queryResultNext, 96) - Memory.readInt64(queryResultNext, 88)) >> 5)) ? ((Memory.readInt64(queryResultNext, 96) - Memory.readInt64(queryResultNext, 88)) >> 5) : (this.nextZombieIndex + (Memory.readInt32(workItemExtra, 116)));
                queryResultAlt = this.processHamsterZombieSpawnerStepFifth((workItemAux), workItem, this.nextZombieIndex, workItemSixth);
                this.nextZombieIndex = workItemSixth;
                result = queryResultAlt;
                timeMgr = Memory.readInt64(workItemFifth, 16);
                if (timeMgr == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    queryResultAux = Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(workItemFifth, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                    result = queryResultAux;
                    timeMgr = allocatedBuffer;
                }
                this.nextGroupTime = timeMgr.curTime + Memory.readFloat32(workItemExtra, 120);
            }
            if (timeMgr == 0) {
                allocatedBufferNext = Memory.allocate(104);
                queryResultExtra = Memory.fill(allocatedBufferNext, 0, 104);
                Memory.writeInt64(workItemFifth, 16, allocatedBufferNext);
                Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                result = queryResultExtra;
                timeMgr = allocatedBufferNext;
            }
            if (timeMgr.curTime > this.fullSpawnTime) {
                queryResultFifth = this.processHamsterZombieSpawnerStepFourth();
                result = queryResultFifth;
                workItemNext = this.nextZombieIndex;
                workItemAlt = Memory.readInt64(queryResultFifth, 96) - Memory.readInt64(queryResultFifth, 88);
                if (((result.facingDirection - result.renderScale) >> 5) > workItemNext) {
                    queryResultSixth = this.processHamsterZombieSpawnerStepFourth();
                    workItemSeventh = ((this.nextZombieIndex + ((workItemAlt >> 5) - (workItemNext))) > ((Memory.readInt64(queryResultSixth, 96) - Memory.readInt64(queryResultSixth, 88)) >> 5)) ? ((Memory.readInt64(queryResultSixth, 96) - Memory.readInt64(queryResultSixth, 88)) >> 5) : (this.nextZombieIndex + ((workItemAlt >> 5) - (workItemNext)));
                    queryResultSeventh = this.processHamsterZombieSpawnerStepFifth((workItemAux), workItem, this.nextZombieIndex, workItemSeventh);
                    this.nextZombieIndex = workItemSeventh;
                    result = queryResultSeventh;
                }
            }
        }
        return result;
    }

    blocksWaveProgression(target) {
        let queryResultNext = 0, workItemExtra = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let queryResult = this.processHamsterZombieSpawnerStepFourth();
        result = queryResult;
        workItemNext = this.nextZombieIndex;
        workItemAlt = Memory.readInt64(queryResult, 96) - Memory.readInt64(queryResult, 88);
        workItemAux = target;
        if (((result.facingDirection - result.renderScale) >> 5) > workItemNext) {
            queryResultNext = this.processHamsterZombieSpawnerStepFourth();
            workItemExtra = ((this.nextZombieIndex + ((workItemAlt >> 5) - (workItemNext))) > ((Memory.readInt64(queryResultNext, 96) - Memory.readInt64(queryResultNext, 88)) >> 5)) ? ((Memory.readInt64(queryResultNext, 96) - Memory.readInt64(queryResultNext, 88)) >> 5) : (this.nextZombieIndex + ((workItemAlt >> 5) - (workItemNext)));
            queryResultAlt = this.processHamsterZombieSpawnerStepFifth((workItemAux), workItem, this.nextZombieIndex, workItemExtra);
            this.nextZombieIndex = workItemExtra;
            result = queryResultAlt;
        }
        return result;
    }

    getModuleProps(target) {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, entityWeakRef = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, enterBranchFifth = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let queryResultAlt = HamsterZombieSpawner.processHamsterZombieSpawnerStepFourth();
        result = queryResultAlt;
        workItem = Memory.readInt64(queryResultAlt, 88);
        workItemNext = Memory.readInt64(queryResultAlt, 96);
        shouldJumpThird = false;
        enterBranchFifth = false;
        while (true) {
            if (!enterBranchFifth && (result.renderScale == result.facingDirection)) {
            } else {
                enterBranchFifth = false;
                resolvedEntity = WeakRef.resolve(workItem);
                Engine.executeHelperVariant469(resolvedEntity, target);
                queryResult = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResult, (workItem + 24), entityWeakRef);
                isMatch = WeakRef.isNull(entityWeakRef);
                workItem = workItem + 24;
                resolvedEntity = queryResult;
                shouldJumpSecond = false;
                if ((isMatch & 1) == 0) {
                    queryResultNext = WeakRef.getTableId(entityWeakRef);
                    queryResultAux = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                    result = queryResultAux;
                    shouldJumpFirst = false;
                    if (result != 0) {
                        queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                        resolvedEntity = queryResultExtra;
                        shouldJumpFirst = true;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    resolvedEntity = 0;
                    shouldJumpThird = true;
                }
            }
            enterBranchFourth = Boolean(shouldJumpThird);
            do {
                if (!enterBranchFourth) {
                    return result;
                }
                WeakRef.clear(entityWeakRef);
                queryResultFifth = Engine.executeHelperVariant469(resolvedEntity, target);
                result = queryResultFifth;
                workItem = workItem + 8;
            } while (workItem == workItemNext);
            enterBranchFifth = true; continue;
            break;
        }
    }

    drawModuleForeground(target) {
        let boardNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, skipSectionFourth = false, skipSectionFifth = false, enterBranchSixth = false;
        let queryResult = 0, computedMetric = 0, queryResultNext = 0, queryResultAlt = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, queryResultAux = 0, workItemAlt = 0, computedMetricAlt = 0, queryResultExtra = 0;
        let result = 0, workItemAux = 0, computedMetricAux = 0, workItemExtra = 0, computedMetricExtra = 0, computedMetricFifth = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, entityWeakRef = 0, workItemEighth = 0, workItemNinth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, workItemTenth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        let queryResultFifth = this.processHamsterZombieSpawnerStepFourth();
        let board = Board.getCurrent();
        localDataFifth = 0;
        localDataSixth = 0;
        localDataEighth = 0;
        entityWeakRefNext = 0;
        computedMetricFifth = ThreadRuntime.getThreadLocalStorage();
        workItemFifth = target;
        workItemSixth = queryResultFifth;
        workItemSeventh = Memory.readInt32(board, 220);
        computedMetricSixth = this;
        shouldJumpFirst = false;
        enterBranchThird = false;
        while (true) {
            enterBranchSixth = false;
            while (true) {
                if (enterBranchSixth || (enterBranchThird || (workItemSeventh >= 1))) {
                    if (!enterBranchSixth) {
                        skipSectionFifth = Boolean(enterBranchThird);
                        if (!skipSectionFifth) {
                            workItemAux = 0;
                        }
                        if (!skipSectionFifth) {
                            computedMetricAux = 0;
                        }
                        if (!skipSectionFifth) {
                            shouldJumpSecond = false;
                        }
                        if (!skipSectionFifth) {
                            if (0 == 0) {
                            } else {
                                Memory.writeInt32(computedMetricAux, (workItemAux));
                                localDataSixth = computedMetricAux + 4;
                                shouldJumpSecond = true;
                            }
                        }
                        if (!skipSectionFifth) {
                            skipSectionFourth = Boolean(shouldJumpSecond);
                        }
                    }
                    enterBranchSixth = false;
                    if (!skipSectionFifth) {
                        if (!skipSectionFourth) {
                            IntVector.pushBackSlowPath(localDataFifth, entityWeakRefNext);
                        }
                    }
                    if (!skipSectionFifth) {
                        skipSectionFourth = false;
                    }
                    skipSectionFifth = false;
                    enterBranchThird = false;
                    entityWeakRefNext = entityWeakRefNext + 1;
                    workItemAux = entityWeakRefNext + 1;
                    if (workItemAux < (workItemSeventh)) {
                        shouldJumpFirst = true;
                    }
                }
                if (!shouldJumpFirst) {
                    boardNext = Board.getCurrent();
                    localDataAux = 0;
                    localDataExtra = 0;
                    entityWeakRef = Memory.readInt32(boardNext, 216);
                    if ((workItemSeventh) != 0) {
                        HamsterZombieSpawner.processHamsterZombieSpawnerStepTertiary(localDataAux, workItemSeventh);
                    }
                    if ((workItemSeventh) >= 1) {
                        workItemEighth = 0;
                        workItemNinth = 24;
                        do {
                            entityWeakRefNext = 0;
                            if ((entityWeakRef) >= 1) {
                                workItemAux = 0;
                                do {
                                    if ((workItemAux) >= (Memory.readInt32(workItemSixth, 128))) {
                                        if ((workItemAux) <= (Memory.readInt32(workItemSixth, 132))) {
                                            computedMetricAux = (localDataAux + (workItemEighth * workItemNinth)) + 8;
                                            workItemExtra = localDataAux;
                                            computedMetricExtra = Memory.readInt64((localDataAux + (workItemEighth * workItemNinth)) + 8);
                                            if (Memory.readInt64(computedMetricAux) != Memory.readInt64(computedMetricAux, 8)) {
                                                Memory.writeInt32(computedMetricExtra, (workItemAux));
                                                Memory.writeInt64(computedMetricAux, (computedMetricExtra + 4));
                                            } else {
                                                IntVector.pushBackSlowPath((workItemExtra + (workItemEighth * workItemNinth)), entityWeakRefNext);
                                            }
                                        }
                                    }
                                    entityWeakRefNext = entityWeakRefNext + 1;
                                    workItemAux = entityWeakRefNext + 1;
                                } while (workItemAux < (entityWeakRef));
                            }
                            workItemEighth = workItemEighth + 1;
                        } while (workItemEighth < workItemSeventh);
                    }
                    workItemEighth = workItemSixth.facingDirection;
                    workItemNinth = workItemSixth.renderScale;
                    if (workItemNinth != workItemEighth) {
                        localDataSeventh = computedMetricSixth + 48;
                        entityWeakRef = entityWeakRefNext + 24;
                        do {
                            WeakRef.initEmpty(entityWeakRefNext);
                            WeakRef.copyAssign(entityWeakRefNext, workItemNinth);
                            Memory.writeInt32(localDataNext, 8, (Memory.readInt32(workItemNinth, 16)));
                            Memory.writeInt64(localDataNext, Memory.readInt64(workItemNinth, 8));
                            WeakRef.initEmpty(entityWeakRef);
                            WeakRef.copyAssign(entityWeakRef, (workItemNinth + 24));
                            workItemNinth = workItemNinth + 24;
                            if (localDataFifth != localDataSixth) {
                                queryResult = HamsterZombieSpawner.processBeachStageEventZombieSpawnerStepVariant10(workItemFifth);
                                computedMetric = queryResult - ((queryResult / ((localDataSixth - localDataFifth) >> 2)) * ((localDataSixth - localDataFifth) >> 2));
                                computedMetricFifth = (localDataSixth - ((localDataFifth + (computedMetric << 2)) + 4)) >> 2;
                                computedMetricSixth = localDataFifth + (computedMetric << 2);
                                computedMetricSeventh = Memory.readInt32(localDataFifth + (computedMetric << 2));
                                if ((localDataSixth - (computedMetricSixth + 4)) != 0) {
                                    Memory.move(computedMetricSixth);
                                }
                                localDataSixth = computedMetricSixth + (computedMetricFifth << 2);
                            } else {
                                queryResultNext = HamsterZombieSpawner.processBeachStageEventZombieSpawnerStepVariant10(workItemFifth);
                                computedMetricSeventh = queryResultNext - ((queryResultNext / workItemSeventh) * (workItemSeventh));
                            }
                            computedMetricFifth = (localDataAux + (computedMetricSeventh * 24)) + 8;
                            computedMetricSixth = localDataAux + (computedMetricSeventh * 24);
                            if (Memory.readInt64(computedMetricSixth) != Memory.readInt64(computedMetricFifth)) {
                                queryResultAlt = HamsterZombieSpawner.processBeachStageEventZombieSpawnerStepVariant10(workItemFifth);
                                computedMetricNext = queryResultAlt - ((queryResultAlt / ((Memory.readInt64(computedMetricFifth) - Memory.readInt64(computedMetricSixth)) >> 2)) * ((Memory.readInt64(computedMetricFifth) - Memory.readInt64(computedMetricSixth)) >> 2));
                                workItem = workItemFifth;
                                workItemFifth = (Memory.readInt64(computedMetricFifth) - ((Memory.readInt64(computedMetricSixth) + (computedMetricNext << 2)) + 4)) >> 2;
                                entityWeakRef = workItemEighth;
                                workItemEighth = workItem;
                                workItemNext = computedMetricSixth;
                                computedMetricSixth = Memory.readInt64(computedMetricSixth) + (computedMetricNext << 2);
                                workItemTenth = Memory.readInt32(Memory.readInt64(workItemNext) + (computedMetricNext << 2));
                                if ((Memory.readInt64(computedMetricFifth) - (computedMetricSixth + 4)) != 0) {
                                    Memory.move(computedMetricSixth);
                                }
                                Memory.writeInt64(computedMetricFifth, (computedMetricSixth + (workItemFifth << 2)));
                                workItemFifth = workItemEighth;
                                workItemEighth = entityWeakRef;
                            } else {
                                queryResultAux = HamsterZombieSpawner.processBeachStageEventZombieSpawnerStepVariant10(workItemFifth);
                                workItemAlt = ((Memory.readInt32(workItemSixth, 132)) + 1) - (Memory.readInt32(workItemSixth, 128));
                                computedMetricAlt = queryResultAux - ((queryResultAux / workItemAlt) * workItemAlt);
                                computedMetricFifth = Memory.readInt32(workItemSixth, 128);
                                workItemTenth = computedMetricAlt + (Memory.readInt32(workItemSixth, 128));
                            }
                            localDataAlt = workItemTenth;
                            workItemAux = Memory.readInt64(localData, 56);
                            workItemExtra = localData;
                            if (workItemAux < (workItemExtra.velocityZ)) {
                                Memory.writeInt32(workItemAux, (workItemTenth));
                                Memory.writeInt32(workItemAux, 4, (computedMetricSeventh));
                                Memory.writeInt64(workItemExtra, 56, (workItemAux + 8));
                            } else {
                                Engine.executeHelperVariant282(localDataSeventh, localDataAlt);
                            }
                            WeakRef.clear(entityWeakRef);
                            WeakRef.clear(entityWeakRefNext);
                            workItemNinth = workItemNinth + 8;
                        } while (workItemNinth != workItemEighth);
                    }
                    if (computedMetricFifth != 0) {
                        workItemAux = localDataExtra;
                        if (workItemAux != computedMetricFifth) {
                            workItemFifth = workItemAux;
                            do {
                                result = Memory.readInt64(workItemFifth - 24);
                                workItemFifth = workItemFifth - 24;
                                if (result != 0) {
                                    Memory.writeInt64(workItemAux - 16, result);
                                    Memory.release(result);
                                }
                                workItemAux = workItemFifth;
                            } while (computedMetricFifth != workItemAux);
                            result = localDataAux;
                            Memory.release(result);
                            result = localDataFifth;
                            if (result != 0) {
                                localDataSixth = result;
                                queryResultExtra = Memory.release(result);
                                result = queryResultExtra;
                            }
                            return result;
                        }
                        result = computedMetricFifth;
                        Memory.release(result);
                    }
                    result = localDataFifth;
                    if (result != 0) {
                        localDataSixth = result;
                        queryResultExtra = Memory.release(result);
                        result = queryResultExtra;
                    }
                    return result;
                }
                computedMetricAux = localDataSixth;
                if (computedMetricAux == localDataEighth) {
                    enterBranchSixth = true;
                    continue;
                }
                break;
            }
            Memory.writeInt32(computedMetricAux, (workItemAux));
            localDataSixth = computedMetricAux + 4;
            enterBranchThird = true; continue;
            break;
        }
    }

    onWaveStarted(target) {
        let queryResultAlt = 0, queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        let queryResult = HamsterZombieSpawner.processHamsterZombieSpawnerStepFourth();
        result = queryResult;
        workItemNext = Memory.readInt64(queryResult, 88);
        workItemAlt = Memory.readInt64(queryResult, 96);
        if (result.renderScale != result.facingDirection) {
            do {
                resolvedEntity = WeakRef.resolve(workItemNext);
                result = queryResultNext;
                workItem = Memory.readInt64(target, 8);
                if (workItem < (Memory.readInt64(target, 16))) {
                    Memory.writeInt64(workItem, resolvedEntity);
                    Memory.writeInt64(target, 8, (Memory.readInt64(target, 8) + 8));
                } else {
                    queryResultAlt = HamsterZombieSpawner.processHamsterZombieSpawnerStepSecondary(target, computedMetric);
                    result = queryResultAlt;
                }
                workItemNext = workItemNext + 32;
            } while (workItemAlt != workItemNext);
        }
        return result;
    }

    onFlagWaveTriggered(target) {
        let result = 0, workItem = 0;
        result = this.zombieLoot;
        workItem = target;
        if (result != workItem) {
            return HamsterZombieSpawner.processBeachStageEventZombieSpawnerStep(result, Memory.readInt64(workItem), Memory.readInt64(workItem, 8));
        }
        return result;
    }

    static processHamsterZombieSpawnerStep(target, context, options) {
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = options;
        workItemNext = context;
        workItemAlt = target;
        workItemAux = Memory.readInt64(HamsterZombieSpawner.staticDescriptorPrimary);
        if (workItemAux == 0) {
            Memory.allocate(40);
            Engine.executeHelperVariant474();
            workItemAux = Memory.readInt64(HamsterZombieSpawner.staticDescriptorPrimary);
        }
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        HamsterZombieSpawner.processHamsterZombieSpawnerStepSixth(workItemAux, entityWeakRefNext, entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
        let queryResult = Board.spawnZombieByType(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefAlt, (workItemNext), (workItem), -1);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static processHamsterZombieSpawnerStepSecondary(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = zombie;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemAlt = zombie;
        workItemAux = Memory.readInt64(zombie);
        workItemExtra = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 3) + 1) >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemAux;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemEighth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemEighth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                        if ((workItemEighth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemEighth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 3);
                result = allocatedBuffer;
                workItemSixth = allocatedBuffer;
            }
            Memory.writeInt64((workItemSixth + (workItemSeventh << 3)), Memory.readInt64(target));
            workItemFifth = workItemSixth + (workItemEighth << 3);
            workItemSeventh = (workItemSixth + (workItemSeventh << 3)) + 8;
            if (workItemExtra >= 1) {
                queryResultNext = Memory.copy(workItemSixth, workItemAux, workItemExtra);
                result = queryResultNext;
            }
            Memory.writeInt64(zombie, workItemSixth);
            Memory.writeInt64(zombie, 8, workItemSeventh);
            Memory.writeInt64(zombie, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processBeachStageEventZombieSpawnerStep(zombie, target, context) {
        let workItemEighth = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie, 16);
        workItemNext = target;
        workItemAlt = context - target;
        workItemAux = Memory.readInt64(zombie);
        workItemExtra = context;
        workItemSixth = (context - target) >> 2;
        stepGuardSecond: {
            stepGuard: {
                if (((workItemExtra - workItemNext) >> 2) > ((Memory.readInt64(result, 16) - Memory.readInt64(result)) >> 2)) {
                    if (workItemAux != 0) {
                        Memory.writeInt64(zombie, 8, workItemAux);
                        Memory.release(workItemAux);
                        Memory.writeInt64(zombie, 0);
                        Memory.writeInt64(zombie, 8, 0);
                        Memory.writeInt64(zombie, 16, 0);
                        workItem = 0;
                    }
                    if ((workItemSixth >> 62) == 0) {
                        if ((workItem >> 2) > (2305843009213693950)) break stepGuard;
                        workItem = workItem >> 1;
                        if (workItem < workItemSixth) break stepGuardSecond;
                        workItemSixth = workItem;
                        if ((workItemSixth >> 62) == 0) break stepGuardSecond;
                    }
                    RuntimeError.throwLengthError(zombie);
                }
                workItemEighth = (workItemSixth > ((Memory.readInt64(zombie, 8) - workItemAux) >> 2)) ? (target + (Memory.readInt64(zombie, 8) - workItemAux)) : context;
                workItemAlt = workItemEighth;
                workItemFifth = workItemEighth - target;
                workItemSeventh = (Memory.readInt64(zombie, 8) - workItemAux) >> 2;
                if ((workItemAlt - target) != 0) {
                    queryResult = Memory.move(workItemAux, target, workItemFifth);
                    result = queryResult;
                }
                if (workItemSixth > workItemSeventh) {
                    workItemNext = context - workItemAlt;
                    if (workItemNext < 1) {
                        return result;
                    }
                    queryResultNext = Memory.copy(Memory.readInt64(zombie, 8), workItemAlt, workItemNext);
                    result = queryResultNext;
                    workItem = Memory.readInt64(zombie, 8) + workItemNext;
                    Memory.writeInt64(zombie, 8, workItem);
                    return result;
                }
                workItem = workItemAux + ((workItemFifth >> 2) << 2);
                Memory.writeInt64(zombie, 8, workItem);
                return result;
            }
            workItemSixth = 4611686018427387903;
        }
        let allocatedBuffer = Memory.allocate(workItemSixth << 2);
        Memory.writeInt64(zombie, allocatedBuffer);
        Memory.writeInt64(zombie, 8, allocatedBuffer);
        Memory.writeInt64(zombie, 16, (allocatedBuffer + (workItemSixth << 2)));
        result = allocatedBuffer;
        workItemAux = allocatedBuffer;
        if (workItemAlt >= 1) {
            queryResultAlt = Memory.copy(workItemAux, target, workItemAlt);
            result = queryResultAlt;
            workItem = workItemAux + workItemAlt;
            Memory.writeInt64(zombie, 8, workItem);
            return result;
        }
        return result;
    }

    static processBeachStageEventZombieSpawnerStepTertiary(zombie, target, duration, targetX) {
        let workItem = 0, queryResult = 0;
        let result = 0;
        let props = PropsResolver.getEffect_PopAnim(zombie);
        EffectPopAnim.playEffectClip(props, target, 2);
        Engine.executeHelperVariant368(props, 1);
        Memory.writeInt32(zombie, 40, 2);
        result = zombie + 48;
        if (result != target) {
            workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            StringUtils.assign(result, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItem);
        }
        Memory.writeFloat32(zombie, 72, duration);
        Memory.writeFloat32(zombie, 76, targetX);
        let randomUnit = RandomGenerator.nextUnitFloat();
        let healthThreshold = (Memory.readFloat32(zombie, 76) - zombie.maxBaseHealth) * randomUnit;
        Memory.writeFloat32(zombie, 80, (zombie.maxBaseHealth + healthThreshold));
        return queryResult;
    }

    static processHamsterZombieSpawnerStepTertiary(zombie, target) {
        let allocatedBuffer = 0, computedMetricFifth = 0, queryResult = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetricNext = 0, workItemExtra = 0, workItemFifth = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemSixth = 0;
        let computedMetricExtra = ((Memory.readInt64(zombie, 16) - Memory.readInt64(zombie, 8)) >> 3) * 12297829382473034411;
        result = zombie;
        computedMetric = Memory.readInt64(zombie, 16);
        workItem = 12297829382473034411;
        workItemAlt = zombie;
        computedMetricNext = target;
        workItemFifth = Memory.readInt64(zombie, 8);
        stepGuard: {
            if (computedMetricExtra < computedMetricNext) {
                workItemAux = Memory.readInt64(zombie);
                computedMetricAlt = ((workItemFifth - Memory.readInt64(zombie)) >> 3) * workItem;
                computedMetricAux = (((workItemFifth - Memory.readInt64(zombie)) >> 3) * workItem) + target;
                workItemSixth = 768614336404564650;
                if (((((workItemFifth - workItemAux) >> 3) * workItem) + target) > workItemSixth) break stepGuard;
                computedMetric = ((computedMetric - workItemAux) >> 3) * 12297829382473034411;
                stepGuardSecond: {
                    if (computedMetric <= (384307168202282324)) {
                        workItemSixth = ((computedMetric << 1) < computedMetricAux) ? computedMetricAux : (computedMetric << 1);
                        if (workItemSixth == 0) {
                            workItemExtra = 0;
                            break stepGuardSecond;
                        }
                    }
                    allocatedBuffer = Memory.allocate((workItemSixth + (workItemSixth << 1)) << 3);
                    workItemExtra = allocatedBuffer;
                }
                computedMetricFifth = Memory.fill((workItemExtra + (computedMetricAlt * 24)), 0, ((target + (target << 1)) << 3));
                result = computedMetricFifth;
                computedMetric = workItemExtra + (computedMetricAux * 24);
                computedMetricNext = workItemExtra + (computedMetricAlt * 24);
                computedMetricAlt = workItemExtra + (workItemSixth * 24);
                if (workItemFifth != workItemAux) {
                    workItem = 0;
                    workItemNext = workItemAux - workItemFifth;
                    do {
                        Memory.writeInt64((computedMetricNext + workItem) - 16, 0);
                        Memory.writeInt64((computedMetricNext + workItem) - 8, 0);
                        Memory.writeInt64((computedMetricNext + workItem) - 24, 0);
                        Memory.writeBlock128((computedMetricNext + workItem) - 24, Memory.readBlock128((workItemFifth + workItem) - 24));
                        Memory.writeInt64((computedMetricNext + workItem) - 8, Memory.readInt64((workItemFifth + workItem) - 8));
                        Memory.writeInt64((workItemFifth + workItem) - 24, 0);
                        Memory.writeInt64((workItemFifth + workItem) - 16, 0);
                        Memory.writeInt64((workItemFifth + workItem) - 8, 0);
                        workItem = workItem - 24;
                    } while (workItemNext != workItem);
                    workItemAux = Memory.readInt64(zombie);
                    computedMetricNext = computedMetricNext + workItem;
                    workItemFifth = Memory.readInt64(zombie, 8);
                }
                Memory.writeInt64(zombie, computedMetricNext);
                Memory.writeInt64(zombie, 8, computedMetric);
                Memory.writeInt64(zombie, 16, computedMetricAlt);
                if (workItemFifth != workItemAux) {
                    workItemAlt = workItemFifth;
                    do {
                        result = Memory.readInt64(workItemAlt - 24);
                        workItemAlt = workItemAlt - 24;
                        if (result != 0) {
                            Memory.writeInt64(workItemFifth - 16, result);
                            queryResult = Memory.release(result);
                            result = queryResult;
                        }
                        workItemFifth = workItemAlt;
                    } while (workItemAux != workItemFifth);
                }
                if (workItemAux == 0) {
                    return result;
                }
                return Memory.release(workItemAux);
            }
            do {
                Memory.writeInt64(workItemFifth, 8, 0);
                Memory.writeInt64(workItemFifth, 16, 0);
                Memory.writeInt64(workItemFifth, 0);
                Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 24));
                computedMetricNext = computedMetricNext - 1;
                workItemFifth = Memory.readInt64(zombie, 8) + 24;
            } while (computedMetricNext != 0);
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static getStaticClass() {
        if (!ZombieHamsterBall._cachedRtClass) {
            ZombieHamsterBall._cachedRtClass = RtClass.create("ZombieHamsterBall", ZombieSpawnerAction.getStaticClass());
            ZombieHamsterBall.registerReflection();
        }
        return ZombieHamsterBall._cachedRtClass;
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieHamsterBall", 1144);
        }
        StateMachineTableBuilder.registerClassStates(HamsterZombieSpawner.getStaticClass(), [
            { stateId: 16, name: "ZS_HB_BarrelIdle", onEnter: "enterStateBarrelIdle", onUpdate: "updateStateBarrelIdle", onExit: "exitStateBarrelIdle" },
            { stateId: 17, name: "ZS_HB_BarrelRoll", onEnter: "enterStateBarrelRoll", onUpdate: "updateStateBarrelRoll", onExit: "exitStateBarrelRoll" },
        ]);
    }

    static processBeachStageEventZombieSpawnerStepSeventh(zombie, target) {
        Memory.writeInt32(zombie, 1064, target);
        return;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("HamsterZombieSpawner", 88);
        }
    }

    processHamsterZombieSpawnerStepFourth() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.propertySheetPtr, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRef);
                return workItem;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        return workItem;
    }

    processHamsterZombieSpawnerStepFifth(target, options) {
        let queryResultNext = 0, queryResultAlt = 0, workItemSlot12 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let workItem = 0, workItemNext = 0, rtClass = 0, isMatch = 0, allocatedBuffer = 0, computedMetric = 0;
        let result = 0, targetX = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, resolvedEntity = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, entityWeakRef = 0;
        localDataAlt = target;
        let queryResult = this.processHamsterZombieSpawnerStepFourth();
        result = queryResult;
        workItemSixth = options;
        resolvedEntity = workItemSlot12;
        workItemSeventh = ThreadRuntime.getThreadLocalStorage();
        workItemEighth = queryResult;
        shouldJumpSeventh = false;
        stepGuard: {
            shouldJumpSixth = false;
            if (workItemSixth < resolvedEntity) {
                workItem = (4 & ~18446744073709551608) | ((workItemSixth & 2305843009213693951) << 3);
                localData = localDataSixth | 1;
                workItemAux = (workItemSixth << 32) >> 27;
                workItemFifth = workItem;
                workItemTenth = workItemSixth;
                workItemSlot11 = Memory.readInt32(workItemEighth, 112);
                shouldJumpFifth = false;
                do {
                    localDataAux = (Memory.readUint8((workItemEighth.renderScale + workItemAux) + 8)) == 0;
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (workItemEighth.renderScale + workItemAux));
                    queryResultNext = HamsterZombieSpawner.processHamsterZombieSpawnerStep(workItemEighth, entityWeakRef, localDataAlt, 7);
                    workItemNext = ((workItemSlot11) > 0) | ((Memory.readUint8((workItemEighth.renderScale + workItemAux) + 8)) != 0);
                    WeakRef.clear(entityWeakRef);
                    Engine.executeHelperVariant394(queryResultNext, workItemNext);
                    HamsterZombieSpawner.processBeachStageEventZombieSpawnerStepSeventh(queryResultNext, Memory.readInt32((workItemEighth.positionX) + (workItemTenth << 2)));
                    workItemExtra = (workItemSlot11) > 0;
                    workItemSixth = queryResultNext;
                    workItemNinth = workItemEighth;
                    shouldJumpFourth = false;
                    if (workItemSixth != 0) {
                        rtClass = HamsterZombieSpawner.getStaticClass();
                        isMatch = workItemSixth.isInstanceOf(rtClass);
                        shouldJumpThird = false;
                        if ((isMatch & 1) != 0) {
                            resolvedEntity = WeakRef.resolve((workItemEighth.renderScale + workItemAux) + 24);
                            localDataSeventh = 0;
                            localDataEighth = 0;
                            localDataSixth = 0;
                            workItemAlt = workItemSeventh + 8;
                            shouldJumpSecond = false;
                            if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                                localDataEighth = Memory.readInt64(workItemAlt, 16);
                                Memory.writeBlock128(localDataSixth, Memory.readBlock128(workItemAlt));
                            } else {
                                resolvedEntity = Memory.readInt64(workItemSeventh, 16);
                                if (resolvedEntity >= -16) break stepGuard;
                                targetX = workItemSeventh.positionX;
                                shouldJumpFirst = false;
                                if (resolvedEntity < 23) {
                                    localDataSixth = resolvedEntity << 1;
                                    if (resolvedEntity != 0) {
                                        shouldJumpFirst = true;
                                    }
                                } else {
                                    allocatedBuffer = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                                    localDataSixth = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                                    workItemSeventh = (resolvedEntity + 16) & 18446744073709551600;
                                    workItemEighth = allocatedBuffer;
                                    Memory.copy(workItemEighth, targetX, resolvedEntity);
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    Memory.writeUint8(workItemEighth + resolvedEntity, 0);
                                    workItemEighth = workItemNinth;
                                }
                            }
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                            if (!shouldJumpThird) {
                                result = workItemSixth + 1096;
                                if (localDataSixth != result) {
                                    StringUtils.assign(result, (((localDataSixth & 1) == 0) ? localData : localDataEighth), (((localDataSixth & 1) == 0) ? (localDataSixth >> 1) : localDataSeventh));
                                }
                                Memory.writeInt32(workItemSixth, 1120, (Memory.readInt32((workItemEighth.renderScale + workItemAux) + 16)));
                                computedMetricNext = simd_scvtf(Memory.readFloat32((workItemEighth.renderScale + workItemAux) + 12));
                                Memory.writeInt32(workItemSixth, 1132, computedMetricNext);
                            }
                        }
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                        break;
                    }
                    resolvedEntity = WeakRef.resolve(workItemSixth + 1088);
                    Memory.writeFloat32(localDataExtra, ((Memory.readInt32(resolvedEntity, 160)) + 820));
                    computedMetric = ((Memory.readInt32((workItemExtra.prevPositionX) + workItemFifth)) * 76) + 222;
                    Memory.writeFloat32(localDataFifth, computedMetric);
                    queryResultAlt = BoardEntity.setPosition3D(workItemSixth, localDataExtra);
                    result = queryResultAlt;
                    workItemAux = workItemAux + 32;
                    workItemFifth = workItemFifth + 8;
                    workItemTenth = workItemTenth + 1;
                    workItemSlot11 = (workItemSlot11) - ((workItemExtra) & localDataAux);
                } while (workItemTenth < localDataNext);
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
            }
            if (shouldJumpSixth) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                return result;
            }
        }
        RuntimeError.throwLengthError(localDataSixth);
    }

    static processHamsterZombieSpawnerStepSixth(target, outResult) {
        let queryResultNext = 0, queryResultAlt = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let board = Board.getCurrent();
        let rtClass = LevelDifficultyScalingSubsystem.getStaticClass();
        let queryResult = JoustGameModule.processJoustGameModuleStepVariant22(board, rtClass);
        workItem = queryResult;
        if (workItem != 0) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, target);
            SimpleZombieSpawnerModule.processSimpleZombieSpawnerModuleStepVariant12(workItem, entityWeakRef, (Memory.readInt32(workItem, 20)), outResult);
            queryResultNext = WeakRef.clear(entityWeakRef);
            result = queryResultNext;
        } else {
            queryResultAlt = WeakRef.copyHandle(outResult, target);
            result = queryResultAlt;
        }
        return result;
    }

    static processBeachStageEventZombieSpawnerStepVariant10(zombie) {
        return Engine.executeHelperVariant813(zombie);
    }

}
