/**
 * RaidingPartyZombieSpawner extends ZombieSpawnerAction
 * Hierarchy: RaidingPartyZombieSpawner -> ZombieSpawnerAction -> WaveAction -> GameObject -> RtObject
 */
"use strict";

export class RaidingPartyZombieSpawner extends ZombieSpawnerAction {
    constructor() {
        super();
        this.zombieLoot = [];
        this.swashbucklerTargets = [];
        this.swashbucklersSpawned = 0;
        this.nextGroupTime = 3.4028235e+38;
        this.fullSpawnTime = 3.4028235e+38;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!RaidingPartyZombieSpawner._cachedRtClass) {
            RaidingPartyZombieSpawner._cachedRtClass = RtClass.create("RaidingPartyZombieSpawner", ZombieSpawnerAction.getStaticClass());
            RaidingPartyZombieSpawner.registerReflection();
        }
        return RaidingPartyZombieSpawner._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = RaidingPartyZombieSpawner.ClassDescriptor;
        result = this.swashbucklerTargets;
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
        this.classDescriptor = RaidingPartyZombieSpawner.ClassDescriptor;
        result = this.swashbucklerTargets;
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
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0, timeMgr = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = this.processRaidingPartyZombieSpawnerStep();
        let queryResultNext = this.processRaidingPartyZombieSpawnerStep();
        let workItemAux = ((Memory.readInt32(queryResultNext, 88)) < (this.swashbucklersSpawned + (Memory.readInt32(queryResult, 92)))) ? (Memory.readInt32(queryResultNext, 88)) : (this.swashbucklersSpawned + (Memory.readInt32(queryResult, 92)));
        this.processSwashbuckler(target, workItem, this.swashbucklersSpawned, workItemAux);
        this.swashbucklersSpawned = workItemAux;
        workItemNext = options;
        workItemAlt = queryResult;
        timeMgr = TimeManager.getInstance();
        let computedMetricNext = simd_pack_f32x2((timeMgr.curTime + workItemAlt.facingDirection), (Memory.readFloat32((timeMgr + 36) + 0) + workItemAlt.teamFlags));
        this.nextGroupTime = timeMgr.curTime + workItemAlt.facingDirection;
        this.fullSpawnTime = Memory.readFloat32((timeMgr + 36) + 0) + workItemAlt.teamFlags;
        if (((workItemNext) & 1) == 0) {
            Engine.executeHelperVariant353(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
            localData = 0;
            localDataNext = 0;
            Engine.executeHelperVariant19(computedMetric, "[", 22);
            Engine.executeHelperVariant357(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), computedMetric, 19, 1);
        }
        let queryResultAlt = this.processBeachStageEventZombieSpawnerStepFourth();
        return queryResultAlt;
    }

    drawModuleBackground(target) {
        let queryResultNext = 0, workItemExtra = 0, queryResultAlt = 0, allocatedBuffer = 0, queryResultAux = 0, allocatedBufferNext = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, workItemFifth = 0;
        let queryResultSeventh = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, timeMgr = 0, workItemAux = 0;
        let queryResult = this.processRaidingPartyZombieSpawnerStep();
        result = queryResult;
        workItemNext = target;
        workItemAlt = queryResult;
        if (this.swashbucklersSpawned < (result.renderScale)) {
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime > this.nextGroupTime) {
                queryResultNext = this.processRaidingPartyZombieSpawnerStep();
                workItemExtra = ((Memory.readInt32(queryResultNext, 88)) < (this.swashbucklersSpawned + (Memory.readInt32(workItemAlt, 92)))) ? (Memory.readInt32(queryResultNext, 88)) : (this.swashbucklersSpawned + (Memory.readInt32(workItemAlt, 92)));
                queryResultAlt = this.processSwashbuckler((workItemNext), workItem, this.swashbucklersSpawned, workItemExtra);
                this.swashbucklersSpawned = workItemExtra;
                result = queryResultAlt;
                timeMgr = Memory.readInt64(workItemAux, 16);
                if (timeMgr == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    queryResultAux = Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(workItemAux, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                    result = queryResultAux;
                    timeMgr = allocatedBuffer;
                }
                this.nextGroupTime = timeMgr.curTime + workItemAlt.facingDirection;
            }
            if (timeMgr == 0) {
                allocatedBufferNext = Memory.allocate(104);
                queryResultExtra = Memory.fill(allocatedBufferNext, 0, 104);
                Memory.writeInt64(workItemAux, 16, allocatedBufferNext);
                Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                result = queryResultExtra;
                timeMgr = allocatedBufferNext;
            }
            if (timeMgr.curTime > this.fullSpawnTime) {
                queryResultFifth = this.processRaidingPartyZombieSpawnerStep();
                result = queryResultFifth;
                workItemAlt = (Memory.readInt32(queryResultFifth, 88)) - this.swashbucklersSpawned;
                if (((result.renderScale) - this.swashbucklersSpawned) > 0) {
                    queryResultSixth = this.processRaidingPartyZombieSpawnerStep();
                    workItemFifth = ((Memory.readInt32(queryResultSixth, 88)) < (this.swashbucklersSpawned + (workItemAlt))) ? (Memory.readInt32(queryResultSixth, 88)) : (this.swashbucklersSpawned + (workItemAlt));
                    queryResultSeventh = this.processSwashbuckler((workItemNext), workItem, this.swashbucklersSpawned, workItemFifth);
                    this.swashbucklersSpawned = workItemFifth;
                    result = queryResultSeventh;
                }
            }
        }
        return result;
    }

    blocksWaveProgression(target) {
        let queryResultNext = 0, workItemAux = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let queryResult = this.processRaidingPartyZombieSpawnerStep();
        result = queryResult;
        workItemNext = target;
        workItemAlt = (Memory.readInt32(queryResult, 88)) - this.swashbucklersSpawned;
        if (((result.renderScale) - this.swashbucklersSpawned) > 0) {
            queryResultNext = this.processRaidingPartyZombieSpawnerStep();
            workItemAux = ((Memory.readInt32(queryResultNext, 88)) < (this.swashbucklersSpawned + (workItemAlt))) ? (Memory.readInt32(queryResultNext, 88)) : (this.swashbucklersSpawned + (workItemAlt));
            queryResultAlt = this.processSwashbuckler((workItemNext), workItem, this.swashbucklersSpawned, workItemAux);
            this.swashbucklersSpawned = workItemAux;
            result = queryResultAlt;
        }
        return result;
    }

    getModuleProps(target) {
        let typeDirectory = 0, workItem = 0;
        let entityWeakRef = 0;
        typeDirectory = Memory.readInt64(RaidingPartyZombieSpawner.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        let queryResult = Engine.executeHelperVariant57((typeDirectory + 8), "swashbuckler");
        workItem = queryResult;
        if ((typeDirectory + 16) != workItem) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItem + 56));
        } else {
            WeakRef.initEmpty(entityWeakRef);
        }
        typeDirectory = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultNext = Engine.executeHelperVariant469(typeDirectory, target);
        return queryResultNext;
    }

    drawModuleForeground(target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, skipSectionFourth = false, skipSectionFifth = false, enterBranchSixth = false;
        let queryResult = 0, computedMetric = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, computedMetricNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let queryResultAux = this.processRaidingPartyZombieSpawnerStep();
        localData = 0;
        localDataNext = 0;
        localDataAlt = 0;
        localDataAux = 0;
        workItem = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        workItemAlt = queryResultAux;
        workItemAux = engine.app;
        workItemSixth = Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 220);
        shouldJumpFirst = false;
        enterBranchThird = false;
        while (true) {
            enterBranchSixth = false;
            while (true) {
                if (enterBranchSixth || (enterBranchThird || ((Memory.readInt32(workItem, 220)) > 0))) {
                    if (!enterBranchSixth) {
                        skipSectionFifth = Boolean(enterBranchThird);
                        if (!skipSectionFifth) {
                            workItem = 0;
                        }
                        if (!skipSectionFifth) {
                            workItemNext = 0;
                        }
                        if (!skipSectionFifth) {
                            shouldJumpSecond = false;
                        }
                        if (!skipSectionFifth) {
                            if (0 == 0) {
                            } else {
                                Memory.writeInt32(workItemNext, (workItem));
                                localDataNext = workItemNext + 4;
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
                            IntVector.pushBackSlowPath(localData, localDataAux);
                        }
                    }
                    if (!skipSectionFifth) {
                        skipSectionFourth = false;
                    }
                    skipSectionFifth = false;
                    enterBranchThird = false;
                    localDataAux = localDataAux + 1;
                    workItem = localDataAux + 1;
                    if (workItem < (workItemSixth)) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        result = localData;
                        workItem = Memory.readInt64((Memory.readInt64(workItemAux)) + 2472);
                    }
                } else {
                    result = 0;
                }
                if (!shouldJumpFirst) {
                    if ((workItemAlt.renderScale) >= 1) {
                        workItemAux = this.swashbucklerTargets;
                        workItemSeventh = 0;
                        workItemEighth = (Memory.readInt32(workItem, 216)) - 1;
                        do {
                            if (result != localDataNext) {
                                queryResult = RaidingPartyZombieSpawner.processBeachStageEventZombieSpawnerStepVariant10(target);
                                computedMetric = queryResult - ((queryResult / (((localDataNext - localData) << 30) >> 32)) * (((localDataNext - localData) << 30) >> 32));
                                workItemExtra = localData + ((computedMetric << 32) >> 30);
                                workItemFifth = (localDataNext - ((localData + ((computedMetric << 32) >> 30)) + 4)) >> 2;
                                computedMetricNext = Memory.readInt32(localData + ((computedMetric << 32) >> 30));
                                if ((localDataNext - (workItemExtra + 4)) != 0) {
                                    Memory.move(workItemExtra);
                                }
                                localDataNext = workItemExtra + (workItemFifth << 2);
                            } else {
                                queryResultNext = RaidingPartyZombieSpawner.processBeachStageEventZombieSpawnerStepVariant10(target);
                                computedMetricNext = queryResultNext - ((queryResultNext / workItemSixth) * (workItemSixth));
                            }
                            localDataAux = workItemEighth;
                            workItem = this.cachedHandleSecondary;
                            if (workItem < this.cachedHandleTertiary) {
                                Memory.writeInt32(workItem, (workItemEighth));
                                Memory.writeInt32(workItem, 4, (computedMetricNext));
                                this.cachedHandleSecondary = workItem + 8;
                            } else {
                                Engine.executeHelperVariant282(workItemAux, localDataAux);
                            }
                            result = localData;
                            workItemSeventh = (workItemSeventh) + 1;
                        } while (workItemSeventh < (workItemAlt.renderScale));
                    }
                    if (result != 0) {
                        localDataNext = result;
                        queryResultAlt = Memory.release(result);
                        result = queryResultAlt;
                    }
                    return result;
                }
                workItemNext = localDataNext;
                if (workItemNext == localDataAlt) {
                    enterBranchSixth = true;
                    continue;
                }
                break;
            }
            Memory.writeInt32(workItemNext, (workItem));
            localDataNext = workItemNext + 4;
            enterBranchThird = true; continue;
            break;
        }
    }

    onWaveStarted(target) {
        let queryResultAlt = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, typeDirectory = 0, workItemAlt = 0;
        let entityWeakRef = 0, localData = 0;
        workItemNext = this;
        typeDirectory = Memory.readInt64(RaidingPartyZombieSpawner.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        let queryResult = Engine.executeHelperVariant57((typeDirectory + 8), "swashbuckler");
        workItemAlt = queryResult;
        if ((typeDirectory + 16) != workItemAlt) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItemAlt + 56));
        } else {
            WeakRef.initEmpty(entityWeakRef);
        }
        typeDirectory = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultNext = this.processRaidingPartyZombieSpawnerStep();
        result = queryResultNext;
        computedMetric = Memory.readInt32(queryResultNext, 88);
        workItemNext = queryResultNext;
        if ((result.renderScale) >= 1) {
            typeDirectory = 0;
            do {
                workItem = Memory.readInt64(target, 8);
                if (workItem != Memory.readInt64(target, 16)) {
                    Memory.writeInt64(workItem, localData);
                    Memory.writeInt64(target, 8, (Memory.readInt64(target, 8) + 8));
                } else {
                    queryResultAlt = RaidingPartyZombieSpawner.processBeachStageEventZombieSpawnerStepSecondary(target, localData);
                    result = queryResultAlt;
                    computedMetric = workItemNext.renderScale;
                }
                typeDirectory = (typeDirectory) + 1;
            } while (typeDirectory < (computedMetric));
        }
        return result;
    }

    onFlagWaveTriggered(target) {
        let result = 0, workItem = 0;
        result = this.zombieLoot;
        workItem = target;
        if (result != workItem) {
            return RaidingPartyZombieSpawner.processBeachStageEventZombieSpawnerStep(result, Memory.readInt64(workItem), Memory.readInt64(workItem, 8));
        }
        return result;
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

    static processBeachStageEventZombieSpawnerStepSecondary(zombie, target) {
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

    static processBeachStageEventZombieSpawnerStepFourth(zombie) {
        let queryResultAux = 0, queryResultExtra = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        let resolvedEntityNext = WeakRef.resolve(zombie + 16);
        result = resolvedEntityNext;
        workItemNext = zombie + 16;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItemNext);
            result = queryResult;
            if (resolvedEntity != 0) {
                resolvedEntity = WeakRef.resolve(workItemNext);
                result = queryResultNext;
                if (resolvedEntity.velocityZ != resolvedEntity.maxBaseHealth) {
                    workItemAlt = queryResultAlt;
                    resolvedEntity = WeakRef.resolve(workItemNext);
                    Engine.executeHelperVariant66(localDataNext, (workItemNext + 64));
                    queryResultAux = RaidingPartyZombieSpawner.processBeachStageEventZombieSpawnerStepFifth(resolvedEntity, RaidingPartyZombieSpawner.staticDescriptorPrimary, localDataNext);
                    result = queryResultAux;
                    if (workItemNext != 0) {
                        workItem = localData;
                        if (workItem != workItemNext) {
                            resolvedEntity = workItem;
                            do {
                                resolvedEntity = resolvedEntity - 24;
                                if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItem - 8));
                                }
                                workItem = resolvedEntity;
                            } while (workItemNext != workItem);
                            result = localDataNext;
                            queryResultExtra = Memory.release(result);
                            return queryResultExtra;
                        }
                        result = workItemNext;
                        queryResultExtra = Memory.release(result);
                        result = queryResultExtra;
                    }
                }
            }
        }
        return result;
    }

    static processBeachStageEventZombieSpawnerStepFifth(zombie, context) {
        let computedMetricAlt = 0, queryResultNext = 0, queryResultAlt = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        let computedMetric = zombie.destroyAndFree();
        let queryResult = Engine.executeHelperVariant66(computedMetricNext, context);
        Memory.writeInt32(zombie, 80, ((Memory.readInt32(zombie, 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(zombie, 80)) + 1;
        workItemNext = Memory.readInt64(computedMetric);
        workItemAlt = Memory.readInt64(computedMetric, 8);
        if (workItemNext != workItemAlt) {
            do {
                computedMetricAlt = workItemNext.registerOrSerializeFields(computedMetricNext);
                result = computedMetricAlt;
                workItemNext = workItemNext + 48;
            } while (workItemAlt != workItemNext);
            workItem = Memory.readInt32(zombie, 80);
        }
        Memory.writeInt32(zombie, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            queryResultNext = MessageRouter.flushDeferred(zombie);
            result = queryResultNext;
        }
        if (zombie != 0) {
            workItem = localDataNext;
            if (workItem != zombie) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (zombie != workItem);
                result = localData;
                queryResultAlt = Memory.release(result);
                return queryResultAlt;
            }
            result = zombie;
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    static processBeachStageEventZombieSpawnerStepSeventh(zombie, target) {
        Memory.writeInt32(zombie, 1064, target);
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("RaidingPartyZombieSpawner", 88);
        }
    }

    processRaidingPartyZombieSpawnerStep() {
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

    processSwashbuckler(target, options) {
        let workItemSeventh = 0, queryResultNext = 0, computedMetric = 0, workItemSixth = 0, queryResultAlt = 0;
        let entityWeakRef = {};
        let workItem = 0, resolvedEntity = 0, workItemNext = 0, typeDirectory = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        workItem = target;
        resolvedEntity = workItemSixth;
        workItemNext = options;
        typeDirectory = Memory.readInt64(RaidingPartyZombieSpawner.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        let queryResult = Engine.executeHelperVariant57((typeDirectory + 8), "swashbuckler");
        workItemAlt = queryResult;
        if ((typeDirectory + 16) != workItemAlt) {
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, (workItemAlt + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefAlt);
        }
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        if ((workItemNext) < (resolvedEntity)) {
            workItemSeventh = (4 & ~18446744073709551608) | ((workItemNext & 2305843009213693951) << 3);
            typeDirectory = workItemNext;
            workItemAlt = resolvedEntity;
            workItemAux = workItemSeventh;
            workItemExtra = engine.app;
            workItemFifth = 76;
            do {
                WeakRef.initEmpty(entityWeakRefAux);
                WeakRef.copyAssign(entityWeakRefAux, entityWeakRefNext);
                queryResultNext = Board.spawnZombieByType(Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472), entityWeakRefAux, (workItem), 6, -1);
                WeakRef.clear(entityWeakRefAux);
                Engine.executeHelperVariant394(queryResultNext, 0);
                RaidingPartyZombieSpawner.processBeachStageEventZombieSpawnerStepSeventh(queryResultNext, this.zombieLoot[typeDirectory ]);
                WeakRef.initEmpty("swashbuckler");
                WeakRef.copyAssign(entityWeakRef, (queryResultNext + 1088));
                workItemNext = queryResultAlt;
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                Memory.writeFloat32(localData, ((Memory.readInt32(workItemNext, 160)) + 820));
                computedMetric = ((Memory.readInt32(this.swashbucklerTargets + workItemAux)) * (workItemFifth)) + 222;
                Memory.writeFloat32(localDataNext, computedMetric);
                WeakRef.clear(entityWeakRef);
                BoardEntity.setPosition3D(resolvedEntity, localData);
                typeDirectory = typeDirectory + 1;
                workItemAux = workItemAux + 8;
            } while (typeDirectory < workItemAlt);
        }
        let queryResultAux = WeakRef.clear(entityWeakRefNext);
        return queryResultAux;
    }

    static processBeachStageEventZombieSpawnerStepVariant10(zombie) {
        return Engine.executeHelperVariant813(zombie);
    }

}
