/**
 * ZombieRainSpawner extends ZombieSpawnerAction
 * Hierarchy: ZombieRainSpawner -> ZombieSpawnerAction -> WaveAction -> GameObject -> RtObject
 */
"use strict";

export class ZombieRainSpawner extends ZombieSpawnerAction {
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
        if (!ZombieRainSpawner._cachedRtClass) {
            ZombieRainSpawner._cachedRtClass = RtClass.create("ZombieRainSpawner", ZombieSpawnerAction.getStaticClass());
            ZombieRainSpawner.registerReflection();
        }
        return ZombieRainSpawner._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = ZombieRainSpawner.ClassDescriptor;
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
        this.classDescriptor = ZombieRainSpawner.ClassDescriptor;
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
        let queryResult = this.processRainSpawnerStep();
        this.processRainSpawnerStepSecondary(Memory.readInt32(queryResult, 88), target, workItemAlt);
        workItem = queryResult;
        workItemNext = options;
        timeMgr = TimeManager.getInstance();
        let computedMetricNext = simd_pack_f32x2((timeMgr.curTime + workItem.facingDirection), (Memory.readFloat32((timeMgr + 36) + 0) + workItem.teamFlags));
        this.nextGroupTime = timeMgr.curTime + workItem.facingDirection;
        this.fullSpawnTime = Memory.readFloat32((timeMgr + 36) + 0) + workItem.teamFlags;
        if (((workItemNext) & 1) == 0) {
            Engine.executeHelperVariant353(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
            Engine.executeHelperVariant716((workItem + 120), computedMetric);
            Engine.executeHelperVariant357(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), computedMetric, 19, 1);
        }
        let queryResultNext = this.processBeachStageEventZombieSpawnerStepFourth();
        return queryResultNext;
    }

    drawModuleBackground(target, context) {
        let queryResultNext = 0, allocatedBuffer = 0, queryResultAlt = 0, allocatedBufferNext = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, workItemAlt = 0;
        let queryResult = this.processRainSpawnerStep();
        result = queryResult;
        workItem = target;
        workItemNext = queryResult;
        if (this.zombiesSpawned < (Memory.readInt32(result, 92))) {
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime > this.nextGroupTime) {
                queryResultNext = this.processRainSpawnerStepSecondary(workItemNext.renderScale, (workItem), context);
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
        let queryResult = this.processRainSpawnerStep();
        result = queryResult;
        workItem = (Memory.readInt32(queryResult, 92)) - this.zombiesSpawned;
        workItemNext = target;
        if (((Memory.readInt32(result, 92)) - this.zombiesSpawned) >= 1) {
            return this.processRainSpawnerStepSecondary(workItem, (workItemNext), context);
        }
        return result;
    }

    getModuleProps(target) {
        let computedMetric = 0;
        let typeDirectory = 0, workItem = 0;
        let entityWeakRef = 0;
        let queryResult = ZombieRainSpawner.processRainSpawnerStep();
        typeDirectory = Memory.readInt64(ZombieRainSpawner.staticDescriptorPrimary);
        workItem = queryResult;
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        ZombieRainSpawner.processFutureImp(workItem, computedMetric);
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
        let queryResult = ZombieRainSpawner.processBeachStageEventZombieSpawnerStepVariant10(target);
        let computedMetric = (queryResult * (14757395258967641293)) >> 64;
        let workItem = queryResult - ((computedMetric >> 2) + ((computedMetric >> 2) << 2));
        this.nextRowToSpawnIn = workItem;
        return queryResult;
    }

    onWaveStarted(target) {
        let queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, typeDirectory = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = ZombieRainSpawner.processRainSpawnerStep();
        workItemAlt = queryResult;
        typeDirectory = Memory.readInt64(ZombieRainSpawner.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        ZombieRainSpawner.processFutureImp(workItemAlt, localDataAlt);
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
                    queryResultExtra = ZombieRainSpawner.processBeachStageEventZombieSpawnerStepSecondary(target, localDataNext);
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
            return ZombieRainSpawner.processBeachStageEventZombieSpawnerStep(result, Memory.readInt64(workItem), Memory.readInt64(workItem, 8));
        }
        return result;
    }

    canSpawnWaveEntity() {
        return;
    }

    static processHamsterZombieSpawnerStep(target, context, options) {
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = options;
        workItemNext = context;
        workItemAlt = target;
        workItemAux = Memory.readInt64(ZombieRainSpawner.staticDescriptorPrimary);
        if (workItemAux == 0) {
            Memory.allocate(40);
            Engine.executeHelperVariant474();
            workItemAux = Memory.readInt64(ZombieRainSpawner.staticDescriptorPrimary);
        }
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        ZombieRainSpawner.processHamsterZombieSpawnerStepSixth(workItemAux, entityWeakRefNext, entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
        let queryResult = Board.spawnZombieByType(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefAlt, (workItemNext), (workItem), -1);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieRainSpawner", 64);
        }
    }

    processRainSpawnerStep() {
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

    processRainSpawnerStepSecondary(target, context, options) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemNinth = 0, workItemTenth = 0, computedMetricExtra = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, typeDirectory = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = this.processRainSpawnerStep();
        workItemNext = context;
        workItemAlt = queryResult;
        workItemAux = target;
        typeDirectory = Memory.readInt64(ZombieRainSpawner.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        ZombieRainSpawner.processFutureImp(workItemAlt, localData);
        let queryResultNext = Engine.executeHelperVariant57((typeDirectory + 8), localData);
        workItemExtra = queryResultNext;
        if ((typeDirectory + 16) != workItemExtra) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItemExtra + 56));
        } else {
            WeakRef.initEmpty(entityWeakRef);
        }
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let workItemEighth = (((Memory.readInt32(workItemAlt, 92)) - this.zombiesSpawned) < (workItemAux)) ? ((Memory.readInt32(workItemAlt, 92)) - this.zombiesSpawned) : (workItemAux);
        workItem = workItemEighth;
        if (workItem >= 1) {
            typeDirectory = 0;
            workItemExtra = workItem;
            workItemFifth = 1142292480;
            workItemSixth = 1717986919;
            workItemSeventh = 76;
            computedMetric = 600.0;
            computedMetricNext = -10.0;
            do {
                WeakRef.initEmpty(entityWeakRefAlt);
                queryResultAlt = WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
                queryResultAux = ZombieRainSpawner.processHamsterZombieSpawnerStep(queryResultAlt, entityWeakRefAlt, (workItemNext), 6);
                WeakRef.clear(entityWeakRefAlt);
                Engine.executeHelperVariant394(queryResultAux, 0);
                ZombieRainSpawner.processBeachStageEventZombieSpawnerStepSeventh(queryResultAux, this.zombieLoot[typeDirectory ]);
                queryResultExtra = Engine.executeHelperVariant814(options, ((Memory.readInt32(workItemAlt, 112)) - (Memory.readInt32(workItemAlt, 108))));
                computedMetricAlt = ((this.nextRowToSpawnIn + 31) * workItemSixth) >> 63;
                computedMetricAux = ((this.nextRowToSpawnIn + 31) * workItemSixth) >> 33;
                workItemNinth = (((Memory.readInt32(workItemAlt, 108)) + queryResultExtra) << 6) + 232;
                workItemTenth = (computedMetricAux + computedMetricAlt) + ((computedMetricAux + computedMetricAlt) << 2);
                computedMetricExtra = ((this.nextRowToSpawnIn * (workItemSeventh)) + 222) + computedMetricNext;
                this.nextRowToSpawnIn = (this.nextRowToSpawnIn + 31) - workItemTenth;
                Memory.writeFloat32(localData, (workItemNinth + computedMetricNext));
                Memory.writeFloat32(localDataNext, computedMetricExtra);
                BoardEntity.setPosition3D(queryResultAux, localData, ((this.nextRowToSpawnIn * (workItemSeventh)) + 222), workItemNinth);
                this.canSpawnWaveEntity(queryResultAux, (workItemNinth + computedMetricNext), computedMetricExtra, 0.0, Memory.readFloat32(workItemAlt, 104));
                this.zombiesSpawned = this.zombiesSpawned + 1;
                typeDirectory = typeDirectory + 1;
            } while (typeDirectory < workItemExtra);
        }
        let queryResultFifth = WeakRef.clear(entityWeakRefNext);
        return queryResultFifth;
    }

    static processFutureImp(zombie, outResult) {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = zombie;
        workItem = zombie + 144;
        if (((Memory.readUint8(result, 144)) & 1) == 0) {
            Memory.writeInt64(outResult, 16, Memory.readInt64(workItem, 16));
            Memory.writeBlock128(outResult, Memory.readBlock128(workItem));
            workItem = Memory.readUint8(outResult);
            if ((workItem & 1) != 0) {
                if (Memory.readInt64(outResult, 8) == 0) {
                    queryResult = StringUtils.assign(outResult, "future_imp", 10);
                    result = queryResult;
                }
                return result;
            }
            if ((workItem >> 1) != 0) {
                return result;
            }
            queryResult = StringUtils.assign(outResult, "future_imp", 10);
            return queryResult;
        }
        workItemNext = Memory.readInt64(result, 152);
        shouldJumpSecond = false;
        if (workItemNext < -16) {
            workItemAlt = Memory.readInt64(result, 160);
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
                    queryResult = StringUtils.assign(outResult, "future_imp", 10);
                    return queryResult;
                }
                if (Memory.readInt64(outResult, 8) == 0) {
                    queryResult = StringUtils.assign(outResult, "future_imp", 10);
                    result = queryResult;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError(outResult);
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
                    queryResultAux = ZombieRainSpawner.processBeachStageEventZombieSpawnerStepFifth(resolvedEntity, ZombieRainSpawner.staticDescriptorPrimary, localDataNext);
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
