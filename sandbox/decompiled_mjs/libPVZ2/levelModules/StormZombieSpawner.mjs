/**
 * StormZombieSpawner extends ZombieSpawnerAction
 * Hierarchy: StormZombieSpawner -> ZombieSpawnerAction -> WaveAction -> GameObject -> RtObject
 */
"use strict";

export class StormZombieSpawner extends ZombieSpawnerAction {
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
        if (!StormZombieSpawner._cachedRtClass) {
            StormZombieSpawner._cachedRtClass = RtClass.create("StormZombieSpawner", ZombieSpawnerAction.getStaticClass());
            StormZombieSpawner.registerReflection();
        }
        return StormZombieSpawner._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = StormZombieSpawner.ClassDescriptor;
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
        this.classDescriptor = StormZombieSpawner.ClassDescriptor;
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
        let queryResultExtra = 0, queryResultFifth = 0, computedMetricNext = 0;
        let enterBranchFirst = false;
        let board = 0, queryResult = 0, allocatedBuffer = 0, allocatedBufferNext = 0, boardNext = 0;
        let audioMgr = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, timeMgr = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResultNext = this.processStormZombieSpawnerStep();
        let queryResultAlt = this.processStormZombieSpawnerStep();
        let workItemExtra = ((this.nextZombieIndex + (Memory.readInt32(queryResultNext, 116))) > ((Memory.readInt64(queryResultAlt, 96) - Memory.readInt64(queryResultAlt, 88)) >> 4)) ? ((Memory.readInt64(queryResultAlt, 96) - Memory.readInt64(queryResultAlt, 88)) >> 4) : (this.nextZombieIndex + (Memory.readInt32(queryResultNext, 116)));
        let queryResultAux = this.processStormZombieSpawnerStepSecondary(target, workItem, this.nextZombieIndex, workItemExtra);
        this.nextZombieIndex = workItemExtra;
        audioMgr = queryResultAux;
        workItemNext = options;
        workItemAlt = this;
        workItemAux = queryResultNext;
        timeMgr = TimeManager.getInstance();
        let computedMetric = simd_pack_f32x2((timeMgr.curTime + Memory.readFloat32(workItemAux, 120)), (Memory.readFloat32((timeMgr + 36) + 0) + Memory.readFloat32(workItemAux, 124)));
        this.nextGroupTime = timeMgr.curTime + Memory.readFloat32(workItemAux, 120);
        this.fullSpawnTime = Memory.readFloat32((timeMgr + 36) + 0) + Memory.readFloat32(workItemAux, 124);
        if (((workItemNext) & 1) == 0) {
            audioMgr = Memory.readInt64(engine.audioManager);
            workItemAlt = Memory.readInt32(workItemAux, 136);
            stepGuard: {
                enterBranchFirst = false;
                while (true) {
                    if (enterBranchFirst || (audioMgr != 0)) {
                        if (!enterBranchFirst) {
                            if ((workItemAlt) != 1) break stepGuard;
                        }
                        enterBranchFirst = false;
                        AudioSystem.playEvent(audioMgr, "Play_UI_Game_Icestorm", 0);
                        Board.getCurrent();
                        Engine.executeHelperVariant353();
                        board = Board.getCurrent();
                        localData = 0;
                        localDataAlt = 0;
                        localDataNext = 0;
                        Engine.executeHelperVariant19(computedMetricNext, "[", 19);
                        queryResultExtra = Engine.executeHelperVariant357(board, computedMetricNext, 19, 1);
                        audioMgr = queryResultExtra;
                        if ((localData & 1) != 0) {
                            queryResult = Memory.release(localDataNext);
                            audioMgr = queryResult;
                        }
                        return audioMgr;
                    }
                    allocatedBuffer = Memory.allocate(72);
                    Memory.fill(allocatedBuffer, 0, 72);
                    Memory.writeInt64(allocatedBuffer, AudioMgr.ClassDescriptor);
                    Memory.writeInt64((allocatedBuffer + 24), 0);
                    Memory.writeInt64(timeMgr, 384, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, 32, 0);
                    Memory.writeInt64(allocatedBuffer, 16, (allocatedBuffer + 24));
                    allocatedBufferNext = Memory.allocate(16);
                    Memory.writeInt32(allocatedBufferNext, 0);
                    Memory.writeInt64(allocatedBufferNext, 8, 0);
                    Memory.atomicStore((allocatedBuffer + 56), allocatedBufferNext);
                    Memory.atomicStore((allocatedBuffer + 48), allocatedBufferNext);
                    Memory.writeInt64(allocatedBuffer, 40, allocatedBufferNext);
                    Memory.writeInt64(allocatedBuffer, 64, 0);
                    audioMgr = timeMgr.speedModifier;
                    if ((workItemAlt) == 1) {
                        enterBranchFirst = true;
                        continue;
                    }
                    break;
                }
            }
            AudioSystem.playEvent(audioMgr, "Play_UI_Game_Sandstorm", 0);
            Board.getCurrent();
            Engine.executeHelperVariant353();
            boardNext = Board.getCurrent();
            localData = 0;
            localDataAlt = 0;
            localDataNext = 0;
            Engine.executeHelperVariant19(computedMetricNext, "[", 19);
            queryResultFifth = Engine.executeHelperVariant357(boardNext, computedMetricNext, 19, 1);
            audioMgr = queryResultFifth;
            if ((localData & 1) != 0) {
                queryResult = Memory.release(localDataNext);
                audioMgr = queryResult;
            }
        }
        return audioMgr;
    }

    drawModuleBackground(target) {
        let queryResultNext = 0, workItemSixth = 0, queryResultAlt = 0, allocatedBuffer = 0, queryResultAux = 0, allocatedBufferNext = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, workItemSeventh = 0;
        let queryResultSeventh = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, timeMgr = 0, workItemFifth = 0;
        let queryResult = this.processStormZombieSpawnerStep();
        result = queryResult;
        workItemAux = target;
        workItemExtra = queryResult;
        if (((result.facingDirection - result.renderScale) >> 4) > this.nextZombieIndex) {
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime > this.nextGroupTime) {
                queryResultNext = this.processStormZombieSpawnerStep();
                workItemSixth = ((this.nextZombieIndex + (Memory.readInt32(workItemExtra, 116))) > ((Memory.readInt64(queryResultNext, 96) - Memory.readInt64(queryResultNext, 88)) >> 4)) ? ((Memory.readInt64(queryResultNext, 96) - Memory.readInt64(queryResultNext, 88)) >> 4) : (this.nextZombieIndex + (Memory.readInt32(workItemExtra, 116)));
                queryResultAlt = this.processStormZombieSpawnerStepSecondary((workItemAux), workItem, this.nextZombieIndex, workItemSixth);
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
                queryResultFifth = this.processStormZombieSpawnerStep();
                result = queryResultFifth;
                workItemNext = this.nextZombieIndex;
                workItemAlt = Memory.readInt64(queryResultFifth, 96) - Memory.readInt64(queryResultFifth, 88);
                if (((result.facingDirection - result.renderScale) >> 4) > workItemNext) {
                    queryResultSixth = this.processStormZombieSpawnerStep();
                    workItemSeventh = ((this.nextZombieIndex + ((workItemAlt >> 4) - (workItemNext))) > ((Memory.readInt64(queryResultSixth, 96) - Memory.readInt64(queryResultSixth, 88)) >> 4)) ? ((Memory.readInt64(queryResultSixth, 96) - Memory.readInt64(queryResultSixth, 88)) >> 4) : (this.nextZombieIndex + ((workItemAlt >> 4) - (workItemNext)));
                    queryResultSeventh = this.processStormZombieSpawnerStepSecondary((workItemAux), workItem, this.nextZombieIndex, workItemSeventh);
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
        let queryResult = this.processStormZombieSpawnerStep();
        result = queryResult;
        workItemNext = this.nextZombieIndex;
        workItemAlt = Memory.readInt64(queryResult, 96) - Memory.readInt64(queryResult, 88);
        workItemAux = target;
        if (((result.facingDirection - result.renderScale) >> 4) > workItemNext) {
            queryResultNext = this.processStormZombieSpawnerStep();
            workItemExtra = ((this.nextZombieIndex + ((workItemAlt >> 4) - (workItemNext))) > ((Memory.readInt64(queryResultNext, 96) - Memory.readInt64(queryResultNext, 88)) >> 4)) ? ((Memory.readInt64(queryResultNext, 96) - Memory.readInt64(queryResultNext, 88)) >> 4) : (this.nextZombieIndex + ((workItemAlt >> 4) - (workItemNext)));
            queryResultAlt = this.processStormZombieSpawnerStepSecondary((workItemAux), workItem, this.nextZombieIndex, workItemExtra);
            this.nextZombieIndex = workItemExtra;
            result = queryResultAlt;
        }
        return result;
    }

    getModuleProps(target) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, computedMetric = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let allocatedBuffer = 0, queryResult = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, allocatedBufferAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResultNext = StormZombieSpawner.processStormZombieSpawnerStep();
        workItemAlt = queryResultNext;
        workItemAux = Memory.readInt64(queryResultNext, 88);
        workItemExtra = Memory.readInt64(queryResultNext, 96);
        if (workItemAlt.renderScale != workItemAlt.facingDirection) {
            do {
                resolvedEntity = WeakRef.resolve(workItemAux);
                Engine.executeHelperVariant469(resolvedEntity, target);
                workItemAux = workItemAux + 16;
            } while (workItemExtra != workItemAux);
        }
        shouldJumpFirst = false;
        if ((Memory.readInt32(workItemAlt, 136)) == 1) {
            queryResultAlt = Engine.executeHelperVariant51(target, localDataNext, "SnowstormGroup");
            workItemAlt = queryResultAlt;
            if (Memory.readInt64(workItemAlt) == 0) {
                allocatedBuffer = Memory.allocate(56);
                localDataAlt = 0;
                Memory.writeInt64(allocatedBuffer, 0);
                Memory.writeInt64(allocatedBuffer, 8, 0);
                Memory.writeInt64(allocatedBuffer, 48, localData);
                Memory.writeBlock128(allocatedBuffer + 32, Memory.readBlock128(localDataAlt));
                Memory.writeInt64(allocatedBuffer, 16, localDataNext);
                Memory.writeInt64(workItemAlt, allocatedBuffer);
                workItem = allocatedBuffer;
                workItemNext = Memory.readInt64(Memory.readInt64(target));
                if (workItemNext != 0) {
                    Memory.writeInt64(target, workItemNext);
                    workItem = Memory.readInt64(workItemAlt);
                }
                Engine.executeHelperVariant5(Memory.readInt64(target, 8), workItem);
                Memory.writeInt64(target, 16, (Memory.readInt64(target, 16) + 1));
            }
            computedMetric = "StormAudio";
            queryResultAux = Engine.executeHelperVariant51(target, localDataNext, computedMetric);
            result = queryResultAux;
            workItemAlt = queryResultAux;
            if (Memory.readInt64(result) != 0) {
                if ((localDataAlt & 1) != 0) {
                    queryResult = Memory.release(localData);
                    result = queryResult;
                }
                return result;
            }
            allocatedBufferNext = Memory.allocate(56);
            workItem = allocatedBufferNext;
            shouldJumpFirst = true;
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        if (!enterBranchSecond) {
            computedMetric = "SandstormGroup";
            queryResultExtra = Engine.executeHelperVariant51(target, localDataNext, computedMetric);
            workItemAlt = queryResultExtra;
            if (Memory.readInt64(workItemAlt) == 0) {
                allocatedBufferAlt = Memory.allocate(56);
                localDataAlt = 0;
                Memory.writeInt64(allocatedBufferAlt, 0);
                Memory.writeInt64(allocatedBufferAlt, 8, 0);
                Memory.writeInt64(allocatedBufferAlt, 48, localData);
                Memory.writeBlock128(allocatedBufferAlt + 32, Memory.readBlock128(localDataAlt));
                Memory.writeInt64(allocatedBufferAlt, 16, localDataNext);
                Memory.writeInt64(workItemAlt, allocatedBufferAlt);
                workItem = allocatedBufferAlt;
                workItemNext = Memory.readInt64(Memory.readInt64(target));
                if (workItemNext != 0) {
                    Memory.writeInt64(target, workItemNext);
                    workItem = Memory.readInt64(workItemAlt);
                }
                Engine.executeHelperVariant5(Memory.readInt64(target, 8), workItem);
                Memory.writeInt64(target, 16, (Memory.readInt64(target, 16) + 1));
            }
            computedMetric = "StormAudio";
            queryResultFifth = Engine.executeHelperVariant51(target, localDataNext, computedMetric);
            result = queryResultFifth;
            workItemAlt = queryResultFifth;
        }
        if (enterBranchSecond || (Memory.readInt64(result) == 0)) {
            if (!enterBranchSecond) {
                allocatedBufferAux = Memory.allocate(56);
                workItem = allocatedBufferAux;
            }
            localDataAlt = 0;
            Memory.writeInt64(workItem, 0);
            Memory.writeInt64(workItem, 8, 0);
            Memory.writeInt64(workItem, 48, localData);
            Memory.writeBlock128(workItem + 32, Memory.readBlock128(localDataAlt));
            Memory.writeInt64(workItem, 16, localDataNext);
            Memory.writeInt64(workItemAlt, workItem);
            workItemNext = Memory.readInt64(Memory.readInt64(target));
            if (workItemNext != 0) {
                Memory.writeInt64(target, workItemNext);
                workItem = Memory.readInt64(workItemAlt);
            }
            queryResultSixth = Engine.executeHelperVariant5(Memory.readInt64(target, 8), workItem);
            Memory.writeInt64(target, 16, (Memory.readInt64(target, 16) + 1));
            result = queryResultSixth;
        }
        if ((localDataAlt & 1) != 0) {
            queryResult = Memory.release(localData);
            result = queryResult;
        }
        return result;
    }

    drawModuleForeground() {
        let boardNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, skipSectionFourth = false, skipSectionFifth = false, enterBranchSixth = false;
        let queryResult = 0, computedMetric = 0, queryResultNext = 0, queryResultAlt = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, queryResultAux = 0, workItemAlt = 0, computedMetricAlt = 0, queryResultExtra = 0;
        let result = 0, computedMetricAux = 0, computedMetricExtra = 0, workItemAux = 0, computedMetricFifth = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, computedMetricSixth = 0, workItemNinth = 0, computedMetricSeventh = 0, workItemTenth = 0, computedMetricEighth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRef = 0;
        let queryResultFifth = this.processStormZombieSpawnerStep();
        let board = Board.getCurrent();
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        localDataAlt = 0;
        workItemExtra = ThreadRuntime.getThreadLocalStorage();
        workItemFifth = this;
        workItemSixth = queryResultFifth;
        workItemSeventh = Memory.readInt32(board, 220);
        shouldJumpFirst = false;
        enterBranchThird = false;
        while (true) {
            enterBranchSixth = false;
            while (true) {
                if (enterBranchSixth || (enterBranchThird || (workItemSeventh >= 1))) {
                    if (!enterBranchSixth) {
                        skipSectionFifth = Boolean(enterBranchThird);
                        if (!skipSectionFifth) {
                            computedMetricAux = 0;
                        }
                        if (!skipSectionFifth) {
                            computedMetricExtra = 0;
                        }
                        if (!skipSectionFifth) {
                            shouldJumpSecond = false;
                        }
                        if (!skipSectionFifth) {
                            if (0 == 0) {
                            } else {
                                Memory.writeInt32(computedMetricExtra, (computedMetricAux));
                                localDataFifth = computedMetricExtra + 4;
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
                            IntVector.pushBackSlowPath(localDataExtra, localDataAlt);
                        }
                    }
                    if (!skipSectionFifth) {
                        skipSectionFourth = false;
                    }
                    skipSectionFifth = false;
                    enterBranchThird = false;
                    localDataAlt = localDataAlt + 1;
                    computedMetricAux = localDataAlt + 1;
                    if (computedMetricAux < (workItemSeventh)) {
                        shouldJumpFirst = true;
                    }
                }
                if (!shouldJumpFirst) {
                    boardNext = Board.getCurrent();
                    localDataAlt = 0;
                    localDataAux = 0;
                    workItemEighth = Memory.readInt32(boardNext, 216);
                    if ((workItemSeventh) != 0) {
                        StormZombieSpawner.processHamsterZombieSpawnerStepTertiary(localDataAlt, workItemSeventh);
                    }
                    if ((workItemSeventh) >= 1) {
                        computedMetricSixth = 0;
                        workItemNinth = 24;
                        do {
                            entityWeakRef = 0;
                            if ((workItemEighth) >= 1) {
                                computedMetricAux = 0;
                                do {
                                    if ((computedMetricAux) >= (Memory.readInt32(workItemSixth, 128))) {
                                        if ((computedMetricAux) <= (Memory.readInt32(workItemSixth, 132))) {
                                            computedMetricExtra = (localDataAlt + (computedMetricSixth * workItemNinth)) + 8;
                                            workItemAux = localDataAlt;
                                            computedMetricFifth = Memory.readInt64((localDataAlt + (computedMetricSixth * workItemNinth)) + 8);
                                            if (Memory.readInt64(computedMetricExtra) != Memory.readInt64(computedMetricExtra, 8)) {
                                                Memory.writeInt32(computedMetricFifth, (computedMetricAux));
                                                Memory.writeInt64(computedMetricExtra, (computedMetricFifth + 4));
                                            } else {
                                                IntVector.pushBackSlowPath((workItemAux + (computedMetricSixth * workItemNinth)), entityWeakRef);
                                            }
                                        }
                                    }
                                    entityWeakRef = entityWeakRef + 1;
                                    computedMetricAux = entityWeakRef + 1;
                                } while (computedMetricAux < (workItemEighth));
                            }
                            computedMetricSixth = computedMetricSixth + 1;
                        } while (computedMetricSixth < workItemSeventh);
                    }
                    workItemEighth = workItemSixth.renderScale;
                    workItemTenth = workItemSixth.facingDirection;
                    if (workItemEighth != workItemTenth) {
                        localData = workItemFifth + 48;
                        do {
                            WeakRef.initEmpty(entityWeakRef);
                            WeakRef.copyAssign(entityWeakRef, workItemEighth);
                            if (localDataExtra != localDataFifth) {
                                queryResult = StormZombieSpawner.processBeachStageEventZombieSpawnerStepVariant10(workItemExtra);
                                computedMetric = queryResult - ((queryResult / ((localDataFifth - localDataExtra) >> 2)) * ((localDataFifth - localDataExtra) >> 2));
                                computedMetricSixth = (localDataFifth - ((localDataExtra + (computedMetric << 2)) + 4)) >> 2;
                                workItemNinth = localDataExtra + (computedMetric << 2);
                                computedMetricEighth = Memory.readInt32(localDataExtra + (computedMetric << 2));
                                if ((localDataFifth - (workItemNinth + 4)) != 0) {
                                    Memory.move(workItemNinth);
                                }
                                localDataFifth = workItemNinth + (computedMetricSixth << 2);
                            } else {
                                queryResultNext = StormZombieSpawner.processBeachStageEventZombieSpawnerStepVariant10(workItemExtra);
                                computedMetricEighth = queryResultNext - ((queryResultNext / workItemSeventh) * (workItemSeventh));
                            }
                            computedMetricSixth = localDataAlt + (computedMetricEighth * 24);
                            computedMetricSeventh = (localDataAlt + (computedMetricEighth * 24)) + 8;
                            if (Memory.readInt64(computedMetricSixth) != Memory.readInt64(computedMetricSixth, 8)) {
                                queryResultAlt = StormZombieSpawner.processBeachStageEventZombieSpawnerStepVariant10(workItemExtra);
                                computedMetricNext = queryResultAlt - ((queryResultAlt / ((Memory.readInt64(computedMetricSeventh) - Memory.readInt64(computedMetricSixth)) >> 2)) * ((Memory.readInt64(computedMetricSeventh) - Memory.readInt64(computedMetricSixth)) >> 2));
                                workItem = (Memory.readInt64(computedMetricSeventh) - ((Memory.readInt64(computedMetricSixth) + (computedMetricNext << 2)) + 4)) == 0;
                                workItemExtra = (Memory.readInt64(computedMetricSeventh) - ((Memory.readInt64(computedMetricSixth) + (computedMetricNext << 2)) + 4)) >> 2;
                                workItemNext = computedMetricSixth;
                                computedMetricSixth = Memory.readInt32(Memory.readInt64(computedMetricSixth) + (computedMetricNext << 2));
                                workItemNinth = Memory.readInt64(workItemNext) + (computedMetricNext << 2);
                                if (!workItem) {
                                    Memory.move(workItemNinth);
                                }
                                Memory.writeInt64(computedMetricSeventh, (workItemNinth + (workItemExtra << 2)));
                            } else {
                                queryResultAux = StormZombieSpawner.processBeachStageEventZombieSpawnerStepVariant10(workItemExtra);
                                workItemAlt = ((Memory.readInt32(workItemSixth, 132)) + 1) - (Memory.readInt32(workItemSixth, 128));
                                computedMetricAlt = queryResultAux - ((queryResultAux / workItemAlt) * workItemAlt);
                                computedMetricSixth = computedMetricAlt + (Memory.readInt32(workItemSixth, 128));
                            }
                            localDataNext = computedMetricSixth;
                            computedMetricAux = workItemFifth.velocityX;
                            if (computedMetricAux < (workItemFifth.velocityZ)) {
                                Memory.writeInt32(computedMetricAux, (computedMetricSixth));
                                Memory.writeInt32(computedMetricAux, 4, (computedMetricEighth));
                                Memory.writeInt64(workItemFifth, 56, (computedMetricAux + 8));
                            } else {
                                Engine.executeHelperVariant282(localData, localDataNext);
                            }
                            WeakRef.clear(entityWeakRef);
                            workItemEighth = workItemEighth + 16;
                        } while (workItemEighth != workItemTenth);
                    }
                    if (workItemExtra != 0) {
                        computedMetricAux = localDataAux;
                        if (computedMetricAux != workItemExtra) {
                            workItemFifth = computedMetricAux;
                            do {
                                result = Memory.readInt64(workItemFifth - 24);
                                workItemFifth = workItemFifth - 24;
                                if (result != 0) {
                                    Memory.writeInt64(computedMetricAux - 16, result);
                                    Memory.release(result);
                                }
                                computedMetricAux = workItemFifth;
                            } while (workItemExtra != computedMetricAux);
                            result = localDataAlt;
                            Memory.release(result);
                            result = localDataExtra;
                            if (result != 0) {
                                localDataFifth = result;
                                queryResultExtra = Memory.release(result);
                                result = queryResultExtra;
                            }
                            return result;
                        }
                        result = workItemExtra;
                        Memory.release(result);
                    }
                    result = localDataExtra;
                    if (result != 0) {
                        localDataFifth = result;
                        queryResultExtra = Memory.release(result);
                        result = queryResultExtra;
                    }
                    return result;
                }
                computedMetricExtra = localDataFifth;
                if (computedMetricExtra == localDataSixth) {
                    enterBranchSixth = true;
                    continue;
                }
                break;
            }
            Memory.writeInt32(computedMetricExtra, (computedMetricAux));
            localDataFifth = computedMetricExtra + 4;
            enterBranchThird = true; continue;
            break;
        }
    }

    onWaveStarted(target) {
        let queryResultAlt = 0, queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        let queryResult = StormZombieSpawner.processStormZombieSpawnerStep();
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
                    queryResultAlt = StormZombieSpawner.processHamsterZombieSpawnerStepSecondary(target, computedMetric);
                    result = queryResultAlt;
                }
                workItemNext = workItemNext + 16;
            } while (workItemAlt != workItemNext);
        }
        return result;
    }

    onFlagWaveTriggered(target) {
        let result = 0, workItem = 0;
        result = this.zombieLoot;
        workItem = target;
        if (result != workItem) {
            return StormZombieSpawner.processBeachStageEventZombieSpawnerStep(result, Memory.readInt64(workItem), Memory.readInt64(workItem, 8));
        }
        return result;
    }

    static processHamsterZombieSpawnerStep(target, context, options) {
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = options;
        workItemNext = context;
        workItemAlt = target;
        workItemAux = Memory.readInt64(StormZombieSpawner.staticDescriptorPrimary);
        if (workItemAux == 0) {
            Memory.allocate(40);
            Engine.executeHelperVariant474();
            workItemAux = Memory.readInt64(StormZombieSpawner.staticDescriptorPrimary);
        }
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        StormZombieSpawner.processHamsterZombieSpawnerStepSixth(workItemAux, entityWeakRefNext, entityWeakRef);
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("StormZombieSpawner", 88);
        }
    }

    processStormZombieSpawnerStep() {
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

    processStormZombieSpawnerStepSecondary(target, options) {
        let workItemNinth = 0, queryResultNext = 0, workItemTenth = 0, computedMetric = 0, queryResultAux = 0, workItemEighth = 0, queryResultAlt = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0;
        localDataNext = target;
        let queryResult = this.processStormZombieSpawnerStep();
        result = queryResult;
        workItem = queryResult;
        workItemNext = options;
        workItemAlt = workItemEighth;
        if (workItemNext < workItemAlt) {
            workItemNinth = (8 & ~18446744073709551600) | ((workItemNext & 1152921504606846975) << 4);
            localData = workItemAlt;
            workItemExtra = Memory.readInt32(workItem, 112);
            workItemFifth = workItemNext;
            workItemSixth = (workItemNext << 32) >> 29;
            workItemSeventh = workItemNinth;
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, ((workItem.renderScale + workItemSeventh) - 8));
                queryResultNext = this.processHamsterZombieSpawnerStep(entityWeakRef, localDataNext, 7);
                workItemTenth = ((workItemExtra) > 0) | ((Memory.readUint8(workItem.renderScale + workItemSeventh)) != 0);
                WeakRef.clear(entityWeakRef);
                StormZombieSpawner.processStormZombieSpawnerStepTertiary(queryResultNext, Memory.readInt32(workItem, 136));
                Engine.executeHelperVariant394(queryResultNext, workItemTenth);
                StormZombieSpawner.processBeachStageEventZombieSpawnerStepSeventh(queryResultNext, this.zombieLoot[workItemFifth ]);
                workItemNext = queryResultNext;
                workItemAlt = queryResultAlt;
                workItemAux = (workItemExtra) > 0;
                resolvedEntity = WeakRef.resolve(queryResultNext + 1088);
                Memory.writeFloat32(localDataAlt, ((Memory.readInt32(workItemAlt, 160)) + 820));
                computedMetric = ((Memory.readInt32((this.stormTargets + workItemSixth) + 4)) * 76) + 222;
                Memory.writeFloat32(localDataAux, computedMetric);
                BoardEntity.setPosition3D(workItemNext, localDataAlt);
                queryResultAux = StormZombieSpawner.processStormZombieSpawnerStepFourth(workItemNext, Memory.readInt32(this.stormTargets + workItemSixth), Memory.readInt32((this.stormTargets + workItemSixth) + 4));
                result = queryResultAux;
                workItemExtra = (workItemExtra) - ((workItemAux) & (resolvedEntity));
                workItemFifth = workItemFifth + 1;
                workItemSixth = workItemSixth + 8;
                workItemSeventh = workItemSeventh + 16;
            } while (workItemFifth < localData);
        }
        return result;
    }

    static processBeachStageEventZombieSpawnerStepSeventh(zombie, target) {
        Memory.writeInt32(zombie, 1064, target);
        return;
    }

    static processStormZombieSpawnerStepTertiary(zombie, target) {
        Memory.writeInt32(zombie, 528, target);
        return;
    }

    static processStormZombieSpawnerStepFourth(zombie, target, context) {
        let localData = 0, localDataNext = 0;
        Memory.writeFloat32(zombie, 520, ((target << 6) + 232));
        Memory.writeFloat32(zombie, 524, ((context * 76) + 222));
        Memory.writeFloat32(localData, (((target << 6) + 232) + 600.0));
        Memory.writeFloat32(localDataNext, ((context * 76) + 222));
        zombie.updateModule(localData);
        let queryResult = Zombie.enterState(zombie, 11, 0);
        return queryResult;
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
