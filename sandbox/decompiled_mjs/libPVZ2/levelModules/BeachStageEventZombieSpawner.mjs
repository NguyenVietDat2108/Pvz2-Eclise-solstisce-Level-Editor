/**
 * BeachStageEventZombieSpawner extends ZombieSpawnerAction
 * Hierarchy: BeachStageEventZombieSpawner -> ZombieSpawnerAction -> WaveAction -> GameObject -> RtObject
 */
"use strict";

export class BeachStageEventZombieSpawner extends ZombieSpawnerAction {
    constructor() {
        super();
        this.zombieLoot = [];
        this.nextGroupTime = null;
        this.fullSpawnTime = null;
        this.zombiesSpawned = null;
        this.nextRowToSpawnIn = null;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!BeachStageEventZombieSpawner._cachedRtClass) {
            BeachStageEventZombieSpawner._cachedRtClass = RtClass.create("BeachStageEventZombieSpawner", ZombieSpawnerAction.getStaticClass());
            BeachStageEventZombieSpawner.registerReflection();
        }
        return BeachStageEventZombieSpawner._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = BeachStageEventZombieSpawner.ClassDescriptor;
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
        this.classDescriptor = BeachStageEventZombieSpawner.ClassDescriptor;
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
        let workItemAlt = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, timeMgr = 0;
        let queryResult = this.processBeachStageEventZombieSpawnerStepEighth();
        BeachStageEventZombieSpawner.getEffect_PopAnim();
        this.updateZombieSeaweed1Layer(Memory.readInt32(queryResult, 88), target, workItemAlt);
        workItem = queryResult;
        workItemNext = options;
        timeMgr = TimeManager.getInstance();
        let computedMetricNext = simd_pack_f32x2((timeMgr.curTime + workItem.facingDirection), (Memory.readFloat32((timeMgr + 36) + 0) + workItem.teamFlags));
        this.nextGroupTime = timeMgr.curTime + workItem.facingDirection;
        this.fullSpawnTime = Memory.readFloat32((timeMgr + 36) + 0) + workItem.teamFlags;
        if (((workItemNext) & 1) == 0) {
            Engine.executeHelperVariant353(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
            Engine.executeHelperVariant716((workItem + 136), computedMetric);
            Engine.executeHelperVariant357(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), computedMetric, 19, 1);
        }
        let queryResultNext = this.processBeachStageEventZombieSpawnerStepFourth();
        return queryResultNext;
    }

    drawModuleBackground(target, context) {
        let queryResultNext = 0, allocatedBuffer = 0, queryResultAlt = 0, allocatedBufferNext = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, workItemAlt = 0;
        let queryResult = this.processBeachStageEventZombieSpawnerStepEighth();
        result = queryResult;
        workItem = target;
        workItemNext = queryResult;
        if (this.zombiesSpawned < (Memory.readInt32(result, 92))) {
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime > this.nextGroupTime) {
                queryResultNext = this.updateZombieSeaweed1Layer(workItemNext.renderScale, (workItem), context);
                result = queryResultNext;
                timeMgr = Memory.readInt64(workItemAlt, 16);
                if (timeMgr == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    queryResultAlt = Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(workItemAlt, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                    result = queryResultAlt;
                    timeMgr = allocatedBuffer;
                }
                this.nextGroupTime = timeMgr.curTime + workItemNext.facingDirection;
            }
            if (timeMgr == 0) {
                allocatedBufferNext = Memory.allocate(104);
                queryResultAux = Memory.fill(allocatedBufferNext, 0, 104);
                Memory.writeInt64(workItemAlt, 16, allocatedBufferNext);
                Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                result = queryResultAux;
                timeMgr = allocatedBufferNext;
            }
            if (timeMgr.curTime > this.fullSpawnTime) {
                return this.blocksWaveProgression((workItem), context);
            }
        }
        return result;
    }

    blocksWaveProgression(target, context) {
        let result = 0, workItem = 0, workItemNext = 0;
        let queryResult = this.processBeachStageEventZombieSpawnerStepEighth();
        result = queryResult;
        workItem = (Memory.readInt32(queryResult, 92)) - this.zombiesSpawned;
        workItemNext = target;
        if (((Memory.readInt32(result, 92)) - this.zombiesSpawned) >= 1) {
            return this.updateZombieSeaweed1Layer(workItem, (workItemNext), context);
        }
        return result;
    }

    getModuleProps(target) {
        let computedMetric = 0;
        let typeDirectory = 0, workItem = 0;
        let entityWeakRef = 0;
        let queryResult = BeachStageEventZombieSpawner.processBeachStageEventZombieSpawnerStepEighth();
        typeDirectory = Memory.readInt64(BeachStageEventZombieSpawner.staticDescriptorPrimary);
        workItem = queryResult;
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        BeachStageEventZombieSpawner.processBeach(workItem, computedMetric);
        let queryResultNext = Engine.executeHelperVariant57((typeDirectory + 8), computedMetric);
        workItem = queryResultNext;
        if ((typeDirectory + 16) != workItem) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItem + 56));
        } else {
            WeakRef.initEmpty(entityWeakRef);
        }
        typeDirectory = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultAlt = Engine.executeHelperVariant469(typeDirectory, target);
        return queryResultAlt;
    }

    drawModuleForeground(target) {
        this.nextGroupTime = simd_splat_gpr(Number.MAX_VALUE);
        this.zombiesSpawned = 0;
        let queryResult = BeachStageEventZombieSpawner.processBeachStageEventZombieSpawnerStepVariant10(target);
        let computedMetric = (queryResult * (14757395258967641293)) >> 64;
        let workItem = queryResult - ((computedMetric >> 2) + ((computedMetric >> 2) << 2));
        this.nextRowToSpawnIn = workItem;
        return queryResult;
    }

    onWaveStarted(target) {
        let queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, typeDirectory = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = BeachStageEventZombieSpawner.processBeachStageEventZombieSpawnerStepEighth();
        workItemAlt = queryResult;
        typeDirectory = Memory.readInt64(BeachStageEventZombieSpawner.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        BeachStageEventZombieSpawner.processBeach(workItemAlt, localDataAlt);
        let queryResultNext = Engine.executeHelperVariant57((typeDirectory + 8), localDataAlt);
        workItemAux = queryResultNext;
        if ((typeDirectory + 16) != workItemAux) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItemAux + 56));
        } else {
            WeakRef.initEmpty(entityWeakRef);
        }
        typeDirectory = WeakRef.resolve(entityWeakRef);
        let queryResultAlt = WeakRef.clear(entityWeakRef);
        result = queryResultAlt;
        if ((localDataAlt & 1) != 0) {
            queryResultAux = Memory.release(localData);
            result = queryResultAux;
        }
        workItem = Memory.readInt32(workItemAlt, 92);
        if (workItem >= 1) {
            typeDirectory = 0;
            do {
                workItemNext = Memory.readInt64(target, 8);
                if (workItemNext != Memory.readInt64(target, 16)) {
                    Memory.writeInt64(workItemNext, localDataNext);
                    Memory.writeInt64(target, 8, (Memory.readInt64(target, 8) + 8));
                } else {
                    queryResultExtra = BeachStageEventZombieSpawner.processBeachStageEventZombieSpawnerStepSecondary(target, localDataNext);
                    result = queryResultExtra;
                    workItem = Memory.readInt32(workItemAlt, 92);
                }
                typeDirectory = (typeDirectory) + 1;
            } while (typeDirectory < (workItem));
        }
        return result;
    }

    onFlagWaveTriggered(target) {
        let result = 0, workItem = 0;
        result = this.zombieLoot;
        workItem = target;
        if (result != workItem) {
            return BeachStageEventZombieSpawner.processBeachStageEventZombieSpawnerStep(result, Memory.readInt64(workItem), Memory.readInt64(workItem, 8));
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
                    queryResultAux = BeachStageEventZombieSpawner.processBeachStageEventZombieSpawnerStepFifth(resolvedEntity, BeachStageEventZombieSpawner.staticDescriptorPrimary, localDataNext);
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

    static processBeachStageEventZombieSpawnerStepSixth(zombie, target) {
        let queryResult = 0, queryResultNext = 0, isMatch = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        let entityWeakRef = 0, localData = 0;
        computedMetric = zombie.animRigWeakRef;
        workItem = target;
        workItemAlt = Memory.readInt64(zombie, 360);
        if (computedMetric != workItemAlt) {
            do {
                resolvedEntity = WeakRef.resolve(computedMetric);
                queryResult = BeachStageEventZombieSpawner.processBeachStageEventZombieSpawnerStepVariant9(resolvedEntity, (workItem));
                stepGuard: {
                    if ((queryResult & 1) != 0) {
                        queryResultNext = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResultNext, localData, entityWeakRef);
                        isMatch = WeakRef.isNull(entityWeakRef);
                        workItemNext = queryResultNext;
                        if ((isMatch & 1) != 0) {
                            workItemNext = 0;
                            WeakRef.clear(entityWeakRef);
                            resolvedEntity = 0;
                            break stepGuard;
                        }
                        queryResultAlt = WeakRef.getTableId(entityWeakRef);
                        queryResultAux = ObjectIdManager.getTable(workItemNext, queryResultAlt);
                        result = queryResultAux;
                        if (result == 0) {
                            workItemNext = 0;
                            WeakRef.clear(entityWeakRef);
                            resolvedEntity = 0;
                            break stepGuard;
                        }
                        queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                        workItemNext = queryResultExtra;
                        WeakRef.clear(entityWeakRef);
                        resolvedEntity = 0;
                    } else {
                        resolvedEntity = 1;
                    }
                }
                if (((resolvedEntity) & 1) == 0) return workItemNext;
                computedMetric = computedMetric + 8;
            } while (workItemAlt != computedMetric);
        }
        return 0;
    }

    static processBeachStageEventZombieSpawnerStepSeventh(zombie, target) {
        Memory.writeInt32(zombie, 1064, target);
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BeachStageEventZombieSpawner", 64);
        }
    }

    processBeachStageEventZombieSpawnerStepEighth() {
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

    static getEffect_PopAnim() {
        let rtClass = 0, queryResultAlt = 0, queryResultNext = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0;
        let queryResult = BeachStageEventZombieSpawner.processBeachStageEventZombieSpawnerStepSixth(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), 2);
        result = queryResult;
        resolvedEntity = engine.app;
        workItem = queryResult;
        if (result != 0) {
            rtClass = Effect_PopAnim.getStaticClass();
            Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(resolvedEntity)) + 2472), rtClass);
            Engine.executeHelperVariant468(localDataAlt, entityWeakRef);
            workItemNext = queryResultNext;
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            EffectPopAnim.attachRig(resolvedEntity, workItemNext, 0);
            WeakRef.clear(entityWeakRef);
            EffectPopAnim.setCentered(resolvedEntity, 1);
            Engine.executeHelperVariant680(workItem, localDataAlt);
            Memory.writeBlock128(localData, Memory.readFloat32(localDataAlt));
            Engine.executeHelperVariant680(workItem, localDataNext);
            computedMetric = simd_fcvtzs_2s(simd_pack_f32x2(Memory.readFloat32(localData), Memory.readFloat32((localDataNext | 4) + 0)));
            computedMetric = simd_scvtf_2s(computedMetric);
            Memory.writeFloat32(localDataAlt, (simd_lane_f32(computedMetric, 0) + 300.0));
            Memory.writeFloat32(localDataAux, (simd_lane_f32(computedMetric, 1) + 260.0));
            EffectPopAnim.setPosition3D(resolvedEntity, localDataAlt, -1, simd_pack_f32x2((simd_lane_f32(computedMetric, 0) + 300.0), (simd_lane_f32(computedMetric, 1) + 260.0)), computedMetric);
            queryResultAlt = EffectPopAnim.playEffectClip(resolvedEntity, "wave_crash", 0);
            result = queryResultAlt;
        }
        return result;
    }

    updateZombieSeaweed1Layer(target, context, options) {
        let queryResultAlt = 0, animRig = 0, queryResultAux = 0, computedMetric = 0, computedMetricNext = 0, workItemTenth = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, typeDirectory = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        localData = options;
        let queryResult = this.processBeachStageEventZombieSpawnerStepEighth();
        workItemAlt = context;
        workItemAux = queryResult;
        workItemExtra = target;
        typeDirectory = Memory.readInt64(BeachStageEventZombieSpawner.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        BeachStageEventZombieSpawner.processBeach(workItemAux, localDataNext);
        let queryResultNext = Engine.executeHelperVariant57((typeDirectory + 8), localDataNext);
        workItemFifth = queryResultNext;
        if ((typeDirectory + 16) != workItemFifth) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (workItemFifth + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefNext);
        }
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        let workItemNinth = (((Memory.readInt32(workItemAux, 92)) - this.zombiesSpawned) < (workItemExtra)) ? ((Memory.readInt32(workItemAux, 92)) - this.zombiesSpawned) : (workItemExtra);
        workItem = workItemNinth;
        if (workItem >= 1) {
            workItemNext = "zombie_seaweed1";
            typeDirectory = 0;
            workItemFifth = workItem;
            workItemSeventh = engine.app;
            workItemEighth = localDataNext | 1;
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                queryResultAlt = Board.spawnZombieByType(Memory.readInt64((Memory.readInt64(workItemSeventh)) + 2472), entityWeakRef, (workItemAlt), 6, -1);
                WeakRef.clear(entityWeakRef);
                Engine.executeHelperVariant394(queryResultAlt, 0);
                BeachStageEventZombieSpawner.processBeachStageEventZombieSpawnerStepSeventh(queryResultAlt, this.zombieLoot[typeDirectory ]);
                animRig = Zombie.getAnimRig(queryResultAlt);
                localDataNext = 0;
                localDataAux = 0;
                localDataExtra = 0;
                localDataNext = 30;
                Memory.writeInt64(workItemEighth, 7, Memory.readInt64(workItemNext, 7));
                Memory.writeInt64(workItemEighth, Memory.readInt64(workItemNext));
                localDataExtra = 0;
                PopAnimRig.setLayerVisible(animRig, localDataNext, 1);
                workItemExtra = queryResultAlt;
                workItemSixth = Memory.readInt32(workItemAux, 104);
                if (((Memory.readInt32(workItemAux, 108)) - workItemSixth) > 0) {
                    queryResultAux = Engine.executeHelperVariant814(localData);
                    workItemSixth = queryResultAux + (workItemSixth);
                }
                computedMetric = ((this.nextRowToSpawnIn + 17) * (1717986919)) >> 63;
                computedMetricNext = ((this.nextRowToSpawnIn + 17) * (1717986919)) >> 33;
                workItemTenth = (computedMetricNext + computedMetric) + ((computedMetricNext + computedMetric) << 2);
                this.nextRowToSpawnIn = (this.nextRowToSpawnIn + 17) - workItemTenth;
                Memory.writeFloat32(localDataNext, (((workItemSixth) << 6) + 232));
                Memory.writeFloat32(localDataAlt, ((this.nextRowToSpawnIn * 76) + 222));
                localDataAux = 1142292480;
                workItemExtra.snapToRowPosition(localDataNext, 1);
                this.zombiesSpawned = this.zombiesSpawned + 1;
                typeDirectory = typeDirectory + 1;
            } while (typeDirectory < workItemFifth);
        }
        let queryResultExtra = WeakRef.clear(entityWeakRefAlt);
        return queryResultExtra;
    }

    static processBeach(zombie, outResult) {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = zombie;
        workItem = zombie + 112;
        if (((Memory.readUint8(result, 112)) & 1) == 0) {
            Memory.writeInt64(outResult, 16, Memory.readInt64(workItem, 16));
            Memory.writeBlock128(outResult, Memory.readBlock128(workItem));
            workItem = Memory.readUint8(outResult);
            if ((workItem & 1) != 0) {
                if (Memory.readInt64(outResult, 8) == 0) {
                    queryResult = StringUtils.assign(outResult, "beach", 5);
                    result = queryResult;
                }
                return result;
            }
            if ((workItem >> 1) != 0) {
                return result;
            }
            queryResult = StringUtils.assign(outResult, "beach", 5);
            return queryResult;
        }
        workItemNext = Memory.readInt64(result, 120);
        shouldJumpSecond = false;
        if (workItemNext < -16) {
            workItemAlt = Memory.readInt64(result, 128);
            shouldJumpFirst = false;
            if (workItemNext < 23) {
                Memory.writeUint8(outResult, (workItemNext << 1));
                workItemAux = outResult + 1;
                if (workItemNext != 0) {
                    shouldJumpFirst = true;
                }
            } else {
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                Memory.writeInt64(outResult, 8, workItemNext);
                Memory.writeInt64(outResult, 16, allocatedBuffer);
                Memory.writeInt64(outResult, (((workItemNext + 16) & 18446744073709551600) | 1));
                workItemAux = allocatedBuffer;
                queryResultNext = Memory.copy(workItemAux, workItemAlt, workItemNext);
                result = queryResultNext;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                Memory.writeUint8(workItemAux + workItemNext, 0);
                workItem = Memory.readUint8(outResult);
                if ((workItem & 1) == 0) {
                    if ((workItem >> 1) != 0) {
                        return result;
                    }
                    queryResult = StringUtils.assign(outResult, "beach", 5);
                    return queryResult;
                }
                if (Memory.readInt64(outResult, 8) == 0) {
                    queryResult = StringUtils.assign(outResult, "beach", 5);
                    result = queryResult;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError(outResult);
    }

    static processBeachStageEventZombieSpawnerStepVariant9(zombie, target) {
        return (target & (~(Memory.readInt32(zombie, 16)))) == 0;
    }

    static processBeachStageEventZombieSpawnerStepVariant10(zombie) {
        return Engine.executeHelperVariant813(zombie);
    }

}
