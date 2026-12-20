/**
 * SpawnZombiesJitteredWaveAction extends ZombieSpawnerAction
 * Hierarchy: SpawnZombiesJitteredWaveAction -> ZombieSpawnerAction -> WaveAction -> GameObject -> RtObject
 */
"use strict";

export class SpawnZombiesJitteredWaveAction extends ZombieSpawnerAction {
    constructor() {
        super();
        this.zombies = [];
        this.zombieLoot = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!SpawnZombiesJitteredWaveAction._cachedRtClass) {
            SpawnZombiesJitteredWaveAction._cachedRtClass = RtClass.create("SpawnZombiesJitteredWaveAction", ZombieSpawnerAction.getStaticClass());
            SpawnZombiesJitteredWaveAction.registerReflection();
        }
        return SpawnZombiesJitteredWaveAction._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = SpawnZombiesJitteredWaveAction.ClassDescriptor;
        result = this.zombieLoot;
        if (result != 0) {
            this.cachedHandleSecondary = result;
            Memory.release(result);
        }
        workItem = this.zombies;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 16);
                    entityWeakRef = entityWeakRef - 16;
                } while (workItem != entityWeakRef);
                result = this.zombies;
                this.cachedHandle = workItem;
                Memory.release(result);
                this.classDescriptor = WaveAction.ClassDescriptor;
                WeakRef.clear(this.propertySheetPtr);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        this.classDescriptor = WaveAction.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = SpawnZombiesJitteredWaveAction.ClassDescriptor;
        result = this.zombieLoot;
        if (result != 0) {
            this.cachedHandleSecondary = result;
            Memory.release(result);
        }
        workItem = this.zombies;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 16);
                    entityWeakRef = entityWeakRef - 16;
                } while (workItem != entityWeakRef);
                result = this.zombies;
                this.cachedHandle = workItem;
                Memory.release(result);
                this.classDescriptor = WaveAction.ClassDescriptor;
                WeakRef.clear(this.propertySheetPtr);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        this.classDescriptor = WaveAction.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    updateModule(target) {
        let allocatedBuffer = 0, queryResult = 0, workItemSixth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localDataAlt = 0;
        localDataAux = 0;
        this.processPlantfoodZombies(target, workItemSixth, localDataAlt);
        localDataExtra = 0;
        localData = 0;
        localDataNext = 0;
        workItemNext = workItem - workItemAlt;
        workItemExtra = Memory.readInt64(this.classDescriptor + 232);
        stepGuard: {
            if (workItemNext != 0) {
                workItemFifth = workItemNext >> 3;
                if ((workItemFifth >> 61) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(workItemNext);
                localDataNext = allocatedBuffer + (workItemFifth << 3);
                workItemAux = allocatedBuffer;
                if (workItemNext >= 1) {
                    Memory.copy(workItemAux, workItemAlt, workItemNext);
                    localData = workItemAux + workItemNext;
                }
            }
            FunctionPointer.invoke(workItemExtra)(this, localDataExtra, workItemSixth);
            result = localDataExtra;
            if (result != 0) {
                localData = result;
                Memory.release(result);
            }
            this.processBeachStageEventZombieSpawnerStepFourth();
            result = localDataAlt;
            if (result != 0) {
                localDataAux = result;
                queryResult = Memory.release(result);
                result = queryResult;
            }
            return result;
        }
        RuntimeError.throwLengthError(localDataExtra);
    }

    getModuleProps(target) {
        let queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        result = this;
        workItem = this.zombies;
        workItemNext = this.cachedHandle;
        if (result.zombies != result.cachedHandle) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResult = Engine.executeHelperVariant469(resolvedEntity, target);
                result = queryResult;
                workItem = workItem + 16;
            } while (workItemNext != workItem);
        }
        return result;
    }

    drawModuleForeground(target, context) {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, computedMetric = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, computedMetricNext = 0;
        let isMatch = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, workItemExtra = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, workItemFifth = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, entityWeakRef = 0, typeDirectory = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = this.processSpawnZombiesJitteredWaveActionStep();
        result = queryResult;
        workItem = this.zombies;
        resolvedEntity = context;
        if (workItem != (result + 88)) {
            SpawnZombiesJitteredWaveAction.processSpawnZombiesJitteredWaveActionStepSecondary(workItem, result.renderScale, result.facingDirection);
        }
        let board = Board.getCurrent();
        let rtClass = WaveManagerModule.getStaticClass();
        let queryResultNext = Engine.executeHelperVariant334(Memory.readInt64(board, 992), rtClass);
        let queryResultAlt = this.canSpawnWaveEntity();
        result = queryResultAlt;
        entityWeakRef = queryResultNext;
        stepGuard: {
            if (entityWeakRef != 0) {
                if (((result) & 1) != 0) {
                    queryResultAux = SpawnZombiesJitteredWaveAction.processSpawnZombiesJitteredWaveActionStepTertiary(entityWeakRef);
                    result = queryResultAux;
                    if (result != 0) {
                        queryResultExtra = SpawnZombiesJitteredWaveAction.processSpawnZombiesJitteredWaveActionStepFourth((entityWeakRef + 24), (resolvedEntity));
                        result = queryResultExtra;
                        if ((result & 1) != 0) {
                            queryResultFifth = SpawnZombiesJitteredWaveAction.processSpawnZombiesJitteredWaveActionStepTertiary(entityWeakRef);
                            result = queryResultFifth;
                            workItemAlt = Memory.readInt32(queryResultFifth, 8);
                            if ((Memory.readInt32(result, 8)) <= (resolvedEntity)) {
                                typeDirectory = Memory.readInt64(SpawnZombiesJitteredWaveAction.staticDescriptorPrimary);
                                if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
                                queryResultSixth = Engine.executeHelperVariant57((typeDirectory + 8), "treasureyeti");
                                workItemNext = queryResultSixth;
                                if ((typeDirectory + 16) != workItemNext) {
                                    WeakRef.initEmpty(entityWeakRefNext);
                                    WeakRef.copyAssign(entityWeakRefNext, (workItemNext + 56));
                                } else {
                                    WeakRef.initEmpty(entityWeakRefNext);
                                }
                                queryResultSeventh = SpawnZombiesJitteredWaveAction.processSpawnZombiesJitteredWaveActionStepTertiary(entityWeakRef);
                                computedMetric = (Memory.readInt32(queryResultSeventh, 4)) * (((resolvedEntity) + 1) - (workItemAlt));
                                workItemNext = computedMetric;
                                if ((workItemNext & BitUtils.bitMask(31)) != 0) break stepGuard;
                                queryResultEighth = WeakRef.clear(entityWeakRefNext);
                                result = queryResultEighth;
                            }
                        }
                    }
                }
            }
            return result;
        }
        do {
            if (((this.cachedHandle - this.zombies) >> 4) < 2) {
                queryResultEighth = WeakRef.clear(entityWeakRefNext);
                return queryResultEighth;
            }
            queryResultNinth = SpawnZombiesJitteredWaveAction.processBeachStageEventZombieSpawnerStepVariant10(target);
            queryResultTenth = ObjectIdManager.getInstance();
            computedMetricNext = queryResultNinth - ((queryResultNinth / ((this.cachedHandle - this.zombies) >> 4)) * ((this.cachedHandle - this.zombies) >> 4));
            ObjectIdManager.lookupHandle(queryResultTenth, (this.zombies + (computedMetricNext << 4)), entityWeakRefAlt);
            isMatch = WeakRef.isNull(entityWeakRefAlt);
            resolvedEntity = queryResultTenth;
            typeDirectory = computedMetricNext;
            stepGuardSecond: {
                if ((isMatch & 1) == 0) {
                    queryResultSlot11 = WeakRef.getTableId(entityWeakRefAlt);
                    queryResultSlot12 = ObjectIdManager.getTable(resolvedEntity, queryResultSlot11);
                    result = queryResultSlot12;
                    if (result != 0) {
                        queryResultSlot13 = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                        entityWeakRef = queryResultSlot13;
                        break stepGuardSecond;
                    }
                }
                entityWeakRef = 0;
            }
            WeakRef.clear(entityWeakRefAlt);
            resolvedEntity = WeakRef.resolve(entityWeakRef + 224);
            workItemExtra = ((Memory.readInt32(resolvedEntity, 188)) > 1) ? (Memory.readInt32(resolvedEntity, 188)) : (0 + 1);
            queryResultSlot14 = SpawnZombiesJitteredWaveAction.processSpawnZombiesFromGridItemWaveActionStep(Memory.readInt64(workItem) + (typeDirectory << 4));
            queryResultSlot15 = SpawnZombiesJitteredWaveAction.processSpawnZombiesFromGridItemWaveActionStep(entityWeakRefNext);
            workItemAlt = workItemExtra;
            if (queryResultSlot14 != queryResultSlot15) {
                resolvedEntity = this.zombies + (typeDirectory << 4);
                entityWeakRef = (this.zombies + (typeDirectory << 4)) + 16;
                workItemAux = this.cachedHandle;
                stepGuardThird: {
                    if ((resolvedEntity + 16) != workItemAux) {
                        do {
                            WeakRef.assign(resolvedEntity, (resolvedEntity + 16));
                            Memory.writeUint8((resolvedEntity + 16) - 4, (Memory.readUint8((resolvedEntity + 16) + 12)));
                            Memory.writeInt32((resolvedEntity + 16) - 8, (Memory.readInt32((resolvedEntity + 16) + 8)));
                            workItemFifth = resolvedEntity;
                            resolvedEntity = resolvedEntity + 16;
                            typeDirectory = workItemFifth + 16;
                        } while (typeDirectory != workItemAux);
                        resolvedEntity = typeDirectory;
                        entityWeakRef = this.cachedHandle;
                        if (entityWeakRef == resolvedEntity) break stepGuardThird;
                    }
                    do {
                        WeakRef.clear(entityWeakRef - 16);
                        entityWeakRef = entityWeakRef - 16;
                    } while (resolvedEntity != entityWeakRef);
                }
                this.cachedHandle = resolvedEntity;
            }
            workItemNext = (workItemAlt) + (workItemNext);
        } while ((workItemNext & BitUtils.bitMask(31)) != 0);
        queryResultEighth = WeakRef.clear(entityWeakRefNext);
        return queryResultEighth;
    }

    onWaveStarted(target) {
        let queryResultNext = 0, queryResult = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        result = this;
        workItemNext = this.zombies;
        workItemAlt = this.cachedHandle;
        if (result.zombies != result.cachedHandle) {
            do {
                resolvedEntity = WeakRef.resolve(workItemNext);
                result = queryResult;
                workItem = Memory.readInt64(target, 8);
                if (workItem < (Memory.readInt64(target, 16))) {
                    Memory.writeInt64(workItem, resolvedEntity);
                    Memory.writeInt64(target, 8, (Memory.readInt64(target, 8) + 8));
                } else {
                    queryResultNext = SpawnZombiesJitteredWaveAction.processHamsterZombieSpawnerStepSecondary(target, computedMetric);
                    result = queryResultNext;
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
            return SpawnZombiesJitteredWaveAction.processBeachStageEventZombieSpawnerStep(result, Memory.readInt64(workItem), Memory.readInt64(workItem, 8));
        }
        return result;
    }

    onLevelCompleted(outResult) {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = this;
        workItem = this.cachedHandleSecondary - this.zombieLoot;
        workItemNext = this.zombieLoot;
        stepGuard: {
            if ((result.cachedHandleSecondary - result.zombieLoot) != 0) {
                workItemAux = workItem >> 2;
                if ((workItemAux >> 62) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(workItem);
                Memory.writeInt64(outResult, allocatedBuffer);
                Memory.writeInt64(outResult, 8, allocatedBuffer);
                Memory.writeInt64(outResult, 16, (allocatedBuffer + (workItemAux << 2)));
                result = allocatedBuffer;
                workItemAlt = allocatedBuffer;
                if (workItem >= 1) {
                    queryResult = Memory.copy(workItemAlt, workItemNext, workItem);
                    Memory.writeInt64(outResult, 8, (workItemAlt + workItem));
                    result = queryResult;
                }
            }
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    configureStageEnvironment() {
        let queryResultAlt = 0;
        let workItem = 0, workItemNext = 0;
        let queryResult = SpawnZombiesJitteredWaveAction.processSpawnZombiesJitteredWaveActionStep();
        let queryResultNext = SpawnZombiesJitteredWaveAction.processDynamicDifficulty();
        workItemNext = queryResult;
        if (((Memory.readInt64(workItemNext, 128) - Memory.readInt64(workItemNext, 120)) >> 2) > queryResultNext) {
            queryResultAlt = SpawnZombiesJitteredWaveAction.processDynamicDifficulty();
            workItem = Memory.readInt64(workItemNext, 120) + (queryResultAlt << 2);
        } else {
            workItem = workItemNext + 112;
        }
        return Memory.readInt32(workItem);
    }

    canSpawnWaveEntity() {
        return 1;
    }

    handleVirtualSpawnZombiesJitteredWaveActionStep() {
        return;
    }

    handleVirtualSpawnZombiesJitteredWaveActionStepSecondary() {
        return;
    }

    handleVirtualSpawnZombiesJitteredWaveActionStepTertiary() {
        return (this.cachedHandle - this.zombies) >> 4;
    }

    handleVirtualSpawnZombiesJitteredWaveActionStepFourth() {
        return 0;
    }

    handleVirtualSpawnZombiesJitteredWaveActionStepFifth(target, context) {
        let queryResultNext = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0;
        let queryResult = Engine.executeHelperVariant350(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        queryResult.handleVirtualSpawnZombiesJitteredWaveActionStepTertiary(context);
        workItem = queryResultNext;
        resolvedEntity = WeakRef.resolve(target + 1088);
        let queryResultAlt = WeakRef.clear(entityWeakRef);
        result = queryResultAlt;
        workItem = Memory.readInt32(workItem, 160);
        return (workItem) + (resolvedEntity);
    }

    handleVirtualSpawnZombiesJitteredWaveActionStepSixth(target, context, options) {
        let queryResult = 0, workItemNext = 0, workItemAlt = 0;
        let workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        workItem = Memory.readInt32(target, 8);
        if (workItem < 5) {
            WeakRef.clear(entityWeakRefNext);
            queryResult = this.handleVirtualSpawnZombiesJitteredWaveActionStepFifth(context, (workItem), options);
            Memory.writeInt32(workItemNext, (workItem));
            return queryResult;
        }
        if ((workItemAlt & 4) == 0) {
            if ((workItem) != 6) {
                workItem = 0;
                WeakRef.clear(entityWeakRefNext);
                queryResult = this.handleVirtualSpawnZombiesJitteredWaveActionStepFifth(context, (workItem), options);
                Memory.writeInt32(workItemNext, (workItem));
                return queryResult;
            }
            workItem = Memory.readInt32(workItemNext);
            WeakRef.clear(entityWeakRefNext);
            queryResult = this.handleVirtualSpawnZombiesJitteredWaveActionStepFifth(context, (workItem), options);
            Memory.writeInt32(workItemNext, (workItem));
            return queryResult;
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        let queryResultNext = SpawnZombiesJitteredWaveAction.processFlyingFireballStepFifth(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRef, options);
        WeakRef.clear(entityWeakRef);
        workItem = queryResultNext;
        WeakRef.clear(entityWeakRefNext);
        queryResult = this.handleVirtualSpawnZombiesJitteredWaveActionStepFifth(context, (workItem), options);
        Memory.writeInt32(workItemNext, (workItem));
        return queryResult;
    }

    handleVirtualSpawnZombiesJitteredWaveActionStepSeventh(target, context) {
        let queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultSlot19 = 0, workItemSlot14 = 0;
        let queryResultSlot21 = 0, queryResultSlot22 = 0, queryResultTenth = 0, queryResultSlot20 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, skipSectionStep12 = false, shouldJumpStep13 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, enterBranchStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, allocatedBuffer = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, isMatchNext = 0, queryResultSeventh = 0, queryResultEighth = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, resolvedEntity = 0, workItemNinth = 0, resolvedEntityNext = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, entityWeakRefNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefAlt = 0, localDataExtra = 0, localDataFifth = 0;
        localData = context;
        let queryResultNinth = this.processSpawnZombiesJitteredWaveActionStep();
        let resolvedEntityAlt = WeakRef.resolve(queryResultNinth + 152);
        result = resolvedEntityAlt;
        workItemEighth = target;
        resolvedEntity = queryResultNinth + 152;
        workItemNinth = queryResultNinth;
        shouldJumpEighth = false;
        shouldJumpStep11 = false;
        if ((result & 1) != 0) {
            resolvedEntityNext = WeakRef.resolve(resolvedEntity);
            result = queryResultTenth;
            shouldJumpSeventh = false;
            shouldJumpStep10 = false;
            if (resolvedEntityNext != 0) {
                queryResult = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResult, resolvedEntity, entityWeakRefAlt);
                isMatch = WeakRef.isNull(entityWeakRefAlt);
                resolvedEntityNext = queryResult;
                if ((isMatch & 1) != 0) {
                    shouldJumpStep10 = true;
                }
                if (!shouldJumpStep10) {
                    queryResultNext = WeakRef.getTableId(entityWeakRefAlt);
                    queryResultSlot11 = ObjectIdManager.getTable(resolvedEntityNext, queryResultNext);
                    result = queryResultSlot11;
                    if (result == 0) {
                        shouldJumpStep10 = true;
                    }
                    if (!shouldJumpStep10) {
                        queryResultSlot12 = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                        resolvedEntityNext = queryResultSlot12;
                        shouldJumpSeventh = true;
                    }
                }
            }
            if (shouldJumpStep10) {
                shouldJumpStep11 = true;
            }
            if (!shouldJumpStep11) {
                if (shouldJumpSeventh) {
                    shouldJumpEighth = true;
                }
            }
        }
        skipSectionStep12 = Boolean(shouldJumpStep11);
        if (!skipSectionStep12) {
            skipSectionStep9 = Boolean(shouldJumpEighth);
        }
        if (!skipSectionStep12) {
            if (!skipSectionStep9) {
                resolvedEntity = 30;
            }
        }
        if (!skipSectionStep12) {
            if (!skipSectionStep9) {
                workItemSlot11 = 80;
            }
        }
        do {
            if (!skipSectionStep12) {
                if (!skipSectionStep9) {
                    workItemExtra = Memory.readUint8(workItemNinth, 160);
                }
            }
            if (!skipSectionStep12) {
                if (!skipSectionStep9) {
                    resolvedEntityNext = workItemNinth + 160;
                }
            }
            if (!skipSectionStep12) {
                if (!skipSectionStep9) {
                    shouldJumpSecond = false;
                }
            }
            if (!skipSectionStep12) {
                if (!skipSectionStep9) {
                    shouldJumpFifth = false;
                }
            }
            if (!skipSectionStep12) {
                if (!skipSectionStep9) {
                    stepGuard: {
                        shouldJumpFirst = false;
                        shouldJumpFourth = false;
                        enterBranchStep17 = false;
                        while (true) {
                            if (enterBranchStep17 || ((workItemExtra & 1) == 0)) {
                                if (!enterBranchStep17) {
                                    if ((workItemExtra >> 1) == 0) break stepGuard;
                                }
                                enterBranchStep17 = false;
                                workItemNinth = Memory.readInt64(SpawnZombiesJitteredWaveAction.staticDescriptorPrimary);
                                if (workItemNinth == 0) {
                                    allocatedBuffer = Memory.allocate(176);
                                    Memory.writeInt64(workItemSeventh, 216, allocatedBuffer);
                                    Memory.writeInt32(allocatedBuffer, 8, 100);
                                    Memory.writeInt64(allocatedBuffer, 136, 0);
                                    Memory.writeInt64(allocatedBuffer, PVZDB.ClassDescriptor);
                                    Memory.writeInt64(allocatedBuffer, 16, Sexy_Event0.ClassDescriptor);
                                    Memory.writeInt64((allocatedBuffer + 128), 0);
                                    Memory.fill((allocatedBuffer + 24), 0, 96);
                                    Memory.writeInt64(allocatedBuffer, 120, (allocatedBuffer + 128));
                                    Memory.writeInt64((allocatedBuffer + 152), 0);
                                    Memory.writeInt64(allocatedBuffer, 160, 0);
                                    Memory.writeUint16(allocatedBuffer, 172, 0);
                                    Memory.writeInt64(allocatedBuffer, 144, (allocatedBuffer + 152));
                                    Memory.writeInt32(allocatedBuffer, 168, 141);
                                    workItemNinth = allocatedBuffer;
                                }
                                Engine.executeHelperVariant716(resolvedEntityNext, entityWeakRefAlt);
                                queryResultAlt = WeakRef.fromObject();
                                queryResultSlot13 = Engine.executeHelperVariant730(queryResultAlt, (((entityWeakRefAlt & 1) == 0) ? (entityWeakRefAlt | 4) : workItemTenth));
                                localDataAlt = queryResultSlot13;
                                queryResultAux = WeakRef.fromObject();
                                WeakRef.notEquals(queryResultAux, localDataAlt);
                                queryResultExtra = WeakRef.fromObject();
                                queryResultSlot14 = WeakRef.equals(queryResultExtra, localDataAlt);
                                localDataAux = queryResultSlot14;
                                Engine.executeHelperVariant525(workItemNinth, 10, localDataAlt, entityWeakRef);
                                queryResultFifth = WeakRef.fromObject();
                                WeakRef.releaseHandle(queryResultFifth, localDataAlt);
                                localDataAux = SpawnZombiesJitteredWaveAction.staticDescriptorSecondary;
                                WeakRef.initEmpty(entityWeakRefNext);
                                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                                queryResultSixth = ObjectIdManager.getInstance();
                                ObjectIdManager.lookupHandle(queryResultSixth, entityWeakRefNext, entityWeakRefAlt);
                                isMatchNext = WeakRef.isNull(entityWeakRefAlt);
                                workItemNinth = queryResultSixth;
                                if ((isMatchNext & 1) != 0) {
                                    shouldJumpFourth = true;
                                }
                                if (!shouldJumpFourth) {
                                    queryResultSeventh = WeakRef.getTableId(entityWeakRefAlt);
                                    queryResultSlot15 = ObjectIdManager.getTable(workItemNinth, queryResultSeventh);
                                    result = queryResultSlot15;
                                    if (result == 0) {
                                        shouldJumpFourth = true;
                                    }
                                    if (!shouldJumpFourth) {
                                        queryResultSlot16 = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                                        workItemNinth = queryResultSlot16;
                                        shouldJumpFirst = true;
                                    }
                                }
                            }
                            if (shouldJumpFourth) {
                                shouldJumpFifth = true;
                            }
                            shouldJumpStep16 = false;
                            if (!shouldJumpFifth) {
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                                shouldJumpStep15 = false;
                                if (!shouldJumpSecond) {
                                    if (Memory.readInt64(workItemNinth, 168) != 0) {
                                        shouldJumpStep15 = true;
                                    }
                                }
                                if (shouldJumpStep15) {
                                    shouldJumpStep16 = true;
                                }
                            }
                            if (shouldJumpStep16) {
                                enterBranchStep17 = true;
                                continue;
                            }
                            break;
                        }
                    }
                }
            }
            if (!skipSectionStep12) {
                if (!skipSectionStep9) {
                    skipSectionSixth = Boolean(shouldJumpFifth);
                }
            }
            if (!skipSectionStep12) {
                if (!skipSectionStep9) {
                    if (!skipSectionSixth) {
                        skipSectionThird = Boolean(shouldJumpSecond);
                    }
                }
            }
            if (!skipSectionStep12) {
                if (!skipSectionStep9) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            entityWeakRefAlt = 0;
                        }
                    }
                }
            }
            if (!skipSectionStep12) {
                if (!skipSectionStep9) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            localDataExtra = 0;
                        }
                    }
                }
            }
            if (!skipSectionStep12) {
                if (!skipSectionStep9) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            localDataFifth = 0;
                        }
                    }
                }
            }
            if (!skipSectionStep12) {
                if (!skipSectionStep9) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            workItemNinth = 0;
                        }
                    }
                }
            }
            if (!skipSectionStep12) {
                if (!skipSectionStep9) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            resolvedEntityNext = 0;
                        }
                    }
                }
            }
            shouldJumpStep20 = false;
            repeatStep14: while (true) {
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                workItemSlot12 = Memory.readInt64(target);
                            }
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                workItemSlot13 = Memory.readInt64(target, 8);
                            }
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                if (workItemSlot12 != workItemSlot13) {
                                    workItemTenth = entityWeakRefAlt;
                                    computedMetric = -160.0;
                                    computedMetricNext = 76.0;
                                    do {
                                        entityWeakRef = Memory.readInt32((Memory.readInt64(workItemSlot12)) + 24);
                                        Memory.writeFloat32(localDataNext, Memory.readFloat32((Memory.readInt64(workItemSlot12)) + 28));
                                        queryResultEighth = this.handleVirtualSpawnZombiesJitteredWaveActionStepFourth();
                                        workItemEighth = Memory.readInt64(workItemSlot12);
                                        computedMetricAlt = Memory.readFloat32((Memory.readInt64(workItemSlot12)) + 28);
                                        if ((queryResultEighth & 1) != 0) {
                                            queryResultSlot17 = workItemEighth.snapToRowPosition(entityWeakRef, 1);
                                            result = queryResultSlot17;
                                        } else {
                                            queryResultSlot18 = Engine.executeHelperVariant814(localData, (resolvedEntity), ((computedMetricAlt + computedMetric) / computedMetricNext));
                                            workItem = (Memory.readInt32(workItemTenth + (((Math.floor((computedMetricAlt + computedMetric) / computedMetricNext)) << 32) >> 30))) + queryResultSlot18;
                                            workItemNext = (Memory.readInt32(workItemTenth + (((Math.floor((computedMetricAlt + computedMetric) / computedMetricNext)) << 32) >> 30))) + (workItemSlot11);
                                            Memory.writeFloat32(entityWeakRef, (Memory.readFloat32(entityWeakRef) + workItem));
                                            Memory.writeInt32(workItemTenth + (((Math.floor((computedMetricAlt + computedMetric) / computedMetricNext)) << 32) >> 30), workItemNext);
                                            workItemExtra = workItemNext;
                                            workItemSeventh = Math.floor((computedMetricAlt + computedMetric) / computedMetricNext);
                                            if ((resolvedEntityNext) != 0) {
                                                workItemFifth = workItemNinth.velocityZ;
                                                workItemSixth = workItemSeventh;
                                                if (((workItemNinth.maxBaseHealth - workItemFifth) >> 2) > workItemSixth) {
                                                    Memory.writeInt32(workItemTenth + (workItemSixth << 2), ((Memory.readInt32(workItemFifth + (workItemSixth << 2))) + (workItemExtra)));
                                                }
                                            }
                                            queryResultSlot19 = BoardEntity.setPosition3D(workItemEighth, entityWeakRef);
                                            result = queryResultSlot19;
                                        }
                                        workItemSlot12 = workItemSlot12 + 8;
                                    } while (workItemSlot13 != workItemSlot12);
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                return result;
                            }
                        }
                    }
                }
                skipSectionStep12 = false;
                if (!skipSectionStep9) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            resolvedEntityNext = 0;
                        }
                    }
                }
                skipSectionStep9 = false;
                if (!skipSectionSixth) {
                    if (!skipSectionThird) {
                        WeakRef.clear(entityWeakRefAlt);
                    }
                }
                if (!skipSectionSixth) {
                    if (!skipSectionThird) {
                        workItemSlot14 = resolvedEntityNext;
                    }
                }
                if (!skipSectionSixth) {
                    if (!skipSectionThird) {
                        workItemSlot11 = Memory.readInt32(workItemSlot14, 8);
                    }
                }
                if (!skipSectionSixth) {
                    if (!skipSectionThird) {
                        resolvedEntity = WeakRef.resolve(resolvedEntity);
                    }
                }
                if (!skipSectionSixth) {
                    if (!skipSectionThird) {
                        result = queryResultSlot20;
                    }
                }
                if (!skipSectionSixth) {
                    if (!skipSectionThird) {
                        resolvedEntity = Memory.readInt32(resolvedEntity, 12);
                    }
                }
                shouldJumpStep19 = false;
                if (!skipSectionSixth) {
                    shouldJumpStep18 = false;
                    if (!skipSectionThird) {
                        shouldJumpStep18 = true;
                    }
                    if (shouldJumpStep18) {
                        shouldJumpStep19 = true;
                    }
                }
                if (shouldJumpStep19) {
                    shouldJumpStep20 = true;
                    break;
                }
                skipSectionSixth = false;
                if (!skipSectionThird) {
                    workItemNinth = 0;
                }
                skipSectionThird = false;
                WeakRef.clear(entityWeakRefAlt);
                WeakRef.clear(entityWeakRefNext);
                queryResultSlot21 = WeakRef.clear(entityWeakRef);
                entityWeakRefAlt = 0;
                localDataExtra = 0;
                localDataFifth = 0;
                result = queryResultSlot21;
                shouldJumpStep13 = false;
                if (workItemNinth != 0) {
                    workItemAlt = (((workItemNinth.prevPositionX - workItemNinth.gridCol) >> 2) < 5) ? ((workItemNinth.prevPositionX - workItemNinth.gridCol) >> 2) : 5;
                    workItemAux = workItemNinth.gridCol;
                    workItemExtra = workItemAlt;
                    if (((workItemNinth.prevPositionX - workItemAux) >> 2) >= 1) {
                        queryResultSlot22 = Memory.copy(entityWeakRefAlt, workItemAux, ((((workItemExtra) > 1) ? (workItemExtra) : (0 + 1)) << 2));
                        result = queryResultSlot22;
                    }
                    resolvedEntityNext = 1;
                    shouldJumpStep13 = true;
                }
                if (shouldJumpStep13) {
                    continue repeatStep14;
                }
                resolvedEntityNext = 0;
                continue repeatStep14;
                break;
            }
        } while (shouldJumpStep20);
    }

    static processLevelEscalationModuleStep(target, context, options) {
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
        workItemAlt = Memory.readInt64(SpawnZombiesJitteredWaveAction.staticDescriptorPrimary);
        if (workItemAlt == 0) {
            Memory.allocate(40);
            Engine.executeHelperVariant474();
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
        let queryResultEighth = PlantTypeLilyPad.processOverrideZombieLevel(workItemAlt, (workItemNext));
        let queryResultNinth = PlantTypeLilyPad.processTypeLilyPadStepSecondary(queryResultEighth, options, (workItem));
        workItemNext = queryResultNinth;
        workItemAlt = queryResultEighth;
        if (workItemNext == 0) {
            queryResultTenth = workItemAux.getRtClass();
            queryResultSlot11 = PlantTypeLilyPad.processTypeLilyPadStep(workItemAux, queryResultTenth, 65, 1);
            PlantTypeLilyPad.processTypeLilyPadStepFourth(workItemAlt, queryResultSlot11, (workItem));
            PlantTypeLilyPad.processTypeLilyPadStepTertiary(workItemAlt, queryResultSlot11, options, (workItem));
            workItemNext = queryResultSlot11;
        }
        WeakRef.clear();
        return workItemNext;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SpawnZombiesJitteredWaveAction", 72);
        }
    }

    static processHamsterZombieSpawnerStep(target, context, options) {
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = options;
        workItemNext = context;
        workItemAlt = target;
        workItemAux = Memory.readInt64(SpawnZombiesJitteredWaveAction.staticDescriptorPrimary);
        if (workItemAux == 0) {
            Memory.allocate(40);
            Engine.executeHelperVariant474();
            workItemAux = Memory.readInt64(SpawnZombiesJitteredWaveAction.staticDescriptorPrimary);
        }
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        SpawnZombiesJitteredWaveAction.processHamsterZombieSpawnerStepSixth(workItemAux, entityWeakRefNext, entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
        let queryResult = Board.spawnZombieByType(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefAlt, (workItemNext), (workItem), -1);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    processPlantfoodZombies(targetPlant, context, options) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, allocatedBuffer = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, entityWeakRefNext = 0, localDataEighth = 0, entityWeakRefAlt = 0;
        this.handleVirtualSpawnZombiesJitteredWaveActionStep();
        let queryResult = this.configureStageEnvironment();
        localDataEighth = 0;
        let queryResultNext = this.handleVirtualSpawnZombiesJitteredWaveActionStepTertiary();
        result = queryResultNext;
        workItemAlt = targetPlant;
        workItemAux = queryResult;
        if (result >= 1) {
            localDataAlt = result;
            localDataNext = localDataSixth | 1;
            localData = CheatManager.ClassDescriptor;
            workItemExtra = entityWeakRef | 1;
            workItemFifth = 0;
            workItemSixth = 0;
            do {
                if ((workItemAux) >= 1) {
                    resolvedEntity = WeakRef.resolve(this.zombies + workItemFifth);
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, (resolvedEntity + 224));
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                    queryResultAlt = SpawnZombiesJitteredWaveAction.processSpawnZombiesFromGridItemWaveActionStep(entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    WeakRef.clear(entityWeakRefAlt);
                    workItemAux = (workItemAux) - (Memory.readUint8(queryResultAlt, 116));
                    workItemSeventh = (Memory.readUint8(queryResultAlt, 116)) != 0;
                } else {
                    workItemSeventh = 0;
                }
                WeakRef.initEmpty(entityWeakRefNext);
                queryResultAux = WeakRef.copyAssign(entityWeakRefNext, (this.zombies + workItemFifth));
                queryResultExtra = SpawnZombiesJitteredWaveAction.processHamsterZombieSpawnerStep(queryResultAux, entityWeakRefNext, (workItemAlt), 7);
                WeakRef.clear(entityWeakRefNext);
                resolvedEntity = queryResultExtra;
                if (((workItemSeventh) & 1) != 0) {
                    workItemSeventh = 0;
                } else {
                    if (Memory.readInt64(SpawnZombiesJitteredWaveAction.staticDescriptorPrimary) == 0) {
                        allocatedBuffer = Memory.allocate(64);
                        Memory.writeInt64(SpawnZombiesJitteredWaveAction.staticDescriptorPrimary, allocatedBuffer);
                        Memory.writeInt64(allocatedBuffer, localData);
                        Memory.writeInt64((allocatedBuffer + 16), 0);
                        Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
                        Memory.writeInt64((allocatedBuffer + 40), 0);
                        Memory.writeInt64(allocatedBuffer, 48, 0);
                        Memory.writeInt32(allocatedBuffer, 56, 1);
                        Memory.writeInt64(allocatedBuffer, 24, 0);
                        Memory.writeInt64(allocatedBuffer, 32, (allocatedBuffer + 40));
                        Memory.writeUint8(allocatedBuffer, 60, 0);
                    }
                    localDataSixth = 0;
                    localDataSixth = 32;
                    localDataSeventh = 0;
                    workItemSeventh = 1;
                }
                Engine.executeHelperVariant394(resolvedEntity);
                if ((workItemSeventh) != 0) {
                }
                workItemNext = this.zombieLoot;
                if (((this.cachedHandleSecondary - workItemNext) >> 2) > workItemSixth) {
                    SpawnZombiesJitteredWaveAction.processBeachStageEventZombieSpawnerStepSeventh(entityWeakRefAlt, Memory.readInt32(workItemNext + (workItemSixth << 2)));
                }
                queryResultFifth = this.processSpawnZombiesJitteredWaveActionStep();
                result = queryResultFifth;
                workItem = Memory.readInt32(queryResultFifth, 184);
                if ((Memory.readInt32(result, 184)) != -1) {
                    Zombie.applyCondition(resolvedEntity, workItem, 0, Memory.readFloat32(result, 188), 0.0);
                }
                queryResultSixth = Engine.executeHelperVariant143();
                entityWeakRef = 0;
                localDataExtra = 0;
                entityWeakRef = 18;
                localDataFifth = 0;
                Memory.writeUint8(workItemExtra, 8, 101);
                Memory.writeInt64(workItemExtra, Memory.readInt64("PetZombie"));
                queryResultSeventh = Engine.executeHelperVariant144(queryResultSixth, entityWeakRef);
                stepGuard: {
                    if ((queryResultSeventh & 1) != 0) {
                        resolvedEntity = Memory.readUint8((this.zombies + workItemFifth) + 12);
                        if ((resolvedEntity) == 0) break stepGuard;
                        SpawnZombiesJitteredWaveAction.processSpawnZombiesJitteredWaveActionStepSeventh(entityWeakRefAlt, 1);
                    }
                }
                queryResultEighth = this.handleVirtualSpawnZombiesJitteredWaveActionStepSixth((this.zombies + workItemFifth), resolvedEntity, context, localDataEighth);
                Memory.writeFloat32(entityWeakRef, queryResultEighth);
                Memory.writeFloat32(localDataAux, computedMetric);
                Memory.writeFloat32(localDataExtra, computedMetricNext);
                resolvedEntity.updateModule(entityWeakRef);
                workItemNext = Memory.readInt64(options, 8);
                if (workItemNext != Memory.readInt64(options, 16)) {
                    Memory.writeInt64(workItemNext, entityWeakRefAlt);
                    Memory.writeInt64(options, 8, (Memory.readInt64(options, 8) + 8));
                } else {
                    Engine.executeHelperVariant58(options, entityWeakRefAlt);
                }
                workItemFifth = workItemFifth + 16;
                workItemSixth = workItemSixth + 1;
            } while (workItemSixth < localDataAlt);
        }
        let queryResultNinth = this.handleVirtualSpawnZombiesJitteredWaveActionStepSecondary();
        return queryResultNinth;
    }

    processSpawnZombiesJitteredWaveActionStep() {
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

    static processSpawnZombiesFromGridItemWaveActionStep(actionHandler) {
        let resolvedEntity = 0;
        let resolvedEntityNext = WeakRef.resolve(actionHandler);
        if ((resolvedEntityNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(actionHandler);
        }
    }

    static processSpawnZombiesJitteredWaveActionStepSecondary(actionHandler, target, context) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let workItem = 0, queryResult = 0;
        let result = 0, workItemNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        result = actionHandler;
        workItemNext = Memory.readInt64(actionHandler, 16);
        entityWeakRef = context;
        entityWeakRefNext = target;
        entityWeakRefAlt = Memory.readInt64(actionHandler);
        workItemAlt = (context - target) >> 4;
        shouldJumpSecond = false;
        stepGuard: {
            shouldJumpFirst = false;
            if (((entityWeakRef - entityWeakRefNext) >> 4) > ((Memory.readInt64(result, 16) - Memory.readInt64(result)) >> 4)) {
                if (entityWeakRefAlt == 0) break stepGuard;
                entityWeakRefAux = Memory.readInt64(actionHandler, 8);
                if (entityWeakRefAux == entityWeakRefAlt) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    do {
                        WeakRef.clear(entityWeakRefAux - 16);
                        entityWeakRefAux = entityWeakRefAux - 16;
                    } while (entityWeakRefAlt != entityWeakRefAux);
                    result = Memory.readInt64(actionHandler);
                }
            } else {
                workItem = (workItemAlt > ((Memory.readInt64(actionHandler, 8) - entityWeakRefAlt) >> 4)) ? (target + (Memory.readInt64(actionHandler, 8) - entityWeakRefAlt)) : context;
                entityWeakRefAux = target + (Memory.readInt64(actionHandler, 8) - entityWeakRefAlt);
                workItemAux = workItem;
                workItemExtra = (Memory.readInt64(actionHandler, 8) - entityWeakRefAlt) >> 4;
                if (workItemAux != target) {
                    do {
                        queryResultNext = WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
                        Memory.writeInt32(entityWeakRefAlt, 8, (Memory.readInt32(entityWeakRefNext, 8)));
                        Memory.writeUint8(entityWeakRefAlt, 12, (Memory.readUint8(entityWeakRefNext, 12)));
                        result = queryResultNext;
                        entityWeakRefNext = entityWeakRefNext + 16;
                        entityWeakRefAlt = entityWeakRefAlt + 16;
                    } while (entityWeakRefNext != workItemAux);
                }
                if (workItemAlt > workItemExtra) {
                    if (workItemAux == context) {
                        return result;
                    }
                    entityWeakRefNext = Memory.readInt64(actionHandler, 8);
                    do {
                        WeakRef.initEmpty(entityWeakRefNext);
                        queryResultAlt = WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAux);
                        Memory.writeUint8(entityWeakRefNext, 12, (Memory.readUint8(entityWeakRefAux, 12)));
                        Memory.writeInt32(entityWeakRefNext, 8, (Memory.readInt32(entityWeakRefAux, 8)));
                        Memory.writeInt64(actionHandler, 8, (Memory.readInt64(actionHandler, 8) + 16));
                        result = queryResultAlt;
                        entityWeakRefNext = Memory.readInt64(actionHandler, 8) + 16;
                        entityWeakRefAux = entityWeakRefAux + 16;
                    } while (entityWeakRefAux != context);
                    return result;
                }
                entityWeakRef = Memory.readInt64(actionHandler, 8);
                if (entityWeakRef != entityWeakRefAlt) {
                    do {
                        queryResult = WeakRef.clear(entityWeakRef - 16);
                        result = queryResult;
                        entityWeakRef = entityWeakRef - 16;
                    } while (entityWeakRefAlt != entityWeakRef);
                }
                Memory.writeInt64(actionHandler, 8, entityWeakRefAlt);
                return result;
                result = entityWeakRefAlt;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                Memory.writeInt64(actionHandler, 8, entityWeakRefAlt);
                Memory.release(result);
                Memory.writeInt64(actionHandler, 0);
                Memory.writeInt64(actionHandler, 8, 0);
                Memory.writeInt64(actionHandler, 16, 0);
                workItemNext = 0;
            }
        }
        stepGuardThird: {
            stepGuardSecond: {
                if ((workItemAlt >> 60) == 0) {
                    if ((workItemNext >> 4) > (576460752303423486)) break stepGuardSecond;
                    workItemNext = workItemNext >> 3;
                    if (workItemNext < workItemAlt) break stepGuardThird;
                    workItemAlt = workItemNext;
                    if ((workItemAlt >> 60) == 0) break stepGuardThird;
                }
                RuntimeError.throwLengthError(actionHandler);
            }
            workItemAlt = 1152921504606846975;
        }
        let allocatedBuffer = Memory.allocate(workItemAlt << 4);
        Memory.writeInt64(actionHandler, allocatedBuffer);
        Memory.writeInt64(actionHandler, 8, allocatedBuffer);
        Memory.writeInt64(actionHandler, 16, (allocatedBuffer + (workItemAlt << 4)));
        result = allocatedBuffer;
        entityWeakRefAlt = allocatedBuffer;
        if (target != context) {
            do {
                WeakRef.initEmpty(entityWeakRefAlt);
                queryResultAux = WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
                Memory.writeUint8(entityWeakRefAlt, 12, (Memory.readUint8(entityWeakRefNext, 12)));
                Memory.writeInt32(entityWeakRefAlt, 8, (Memory.readInt32(entityWeakRefNext, 8)));
                Memory.writeInt64(actionHandler, 8, (Memory.readInt64(actionHandler, 8) + 16));
                result = queryResultAux;
                entityWeakRefNext = entityWeakRefNext + 16;
                entityWeakRefAlt = Memory.readInt64(actionHandler, 8) + 16;
            } while (entityWeakRefNext != context);
        }
        return result;
    }

    static processHamsterZombieSpawnerStepSecondary(actionHandler, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = actionHandler;
        workItem = ((Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 3) + 1;
        workItemAlt = actionHandler;
        workItemAux = Memory.readInt64(actionHandler);
        workItemExtra = Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 3;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 3) + 1) >> 61) == 0) {
            workItemNext = Memory.readInt64(actionHandler, 16) - workItemAux;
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
            Memory.writeInt64(actionHandler, workItemSixth);
            Memory.writeInt64(actionHandler, 8, workItemSeventh);
            Memory.writeInt64(actionHandler, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(actionHandler);
    }

    static processBeachStageEventZombieSpawnerStep(actionHandler, target, context) {
        let workItemEighth = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        result = actionHandler;
        workItem = Memory.readInt64(actionHandler, 16);
        workItemNext = target;
        workItemAlt = context - target;
        workItemAux = Memory.readInt64(actionHandler);
        workItemExtra = context;
        workItemSixth = (context - target) >> 2;
        stepGuardSecond: {
            stepGuard: {
                if (((workItemExtra - workItemNext) >> 2) > ((Memory.readInt64(result, 16) - Memory.readInt64(result)) >> 2)) {
                    if (workItemAux != 0) {
                        Memory.writeInt64(actionHandler, 8, workItemAux);
                        Memory.release(workItemAux);
                        Memory.writeInt64(actionHandler, 0);
                        Memory.writeInt64(actionHandler, 8, 0);
                        Memory.writeInt64(actionHandler, 16, 0);
                        workItem = 0;
                    }
                    if ((workItemSixth >> 62) == 0) {
                        if ((workItem >> 2) > (2305843009213693950)) break stepGuard;
                        workItem = workItem >> 1;
                        if (workItem < workItemSixth) break stepGuardSecond;
                        workItemSixth = workItem;
                        if ((workItemSixth >> 62) == 0) break stepGuardSecond;
                    }
                    RuntimeError.throwLengthError(actionHandler);
                }
                workItemEighth = (workItemSixth > ((Memory.readInt64(actionHandler, 8) - workItemAux) >> 2)) ? (target + (Memory.readInt64(actionHandler, 8) - workItemAux)) : context;
                workItemAlt = workItemEighth;
                workItemFifth = workItemEighth - target;
                workItemSeventh = (Memory.readInt64(actionHandler, 8) - workItemAux) >> 2;
                if ((workItemAlt - target) != 0) {
                    queryResult = Memory.move(workItemAux, target, workItemFifth);
                    result = queryResult;
                }
                if (workItemSixth > workItemSeventh) {
                    workItemNext = context - workItemAlt;
                    if (workItemNext < 1) {
                        return result;
                    }
                    queryResultNext = Memory.copy(Memory.readInt64(actionHandler, 8), workItemAlt, workItemNext);
                    result = queryResultNext;
                    workItem = Memory.readInt64(actionHandler, 8) + workItemNext;
                    Memory.writeInt64(actionHandler, 8, workItem);
                    return result;
                }
                workItem = workItemAux + ((workItemFifth >> 2) << 2);
                Memory.writeInt64(actionHandler, 8, workItem);
                return result;
            }
            workItemSixth = 4611686018427387903;
        }
        let allocatedBuffer = Memory.allocate(workItemSixth << 2);
        Memory.writeInt64(actionHandler, allocatedBuffer);
        Memory.writeInt64(actionHandler, 8, allocatedBuffer);
        Memory.writeInt64(actionHandler, 16, (allocatedBuffer + (workItemSixth << 2)));
        result = allocatedBuffer;
        workItemAux = allocatedBuffer;
        if (workItemAlt >= 1) {
            queryResultAlt = Memory.copy(workItemAux, target, workItemAlt);
            result = queryResultAlt;
            workItem = workItemAux + workItemAlt;
            Memory.writeInt64(actionHandler, 8, workItem);
            return result;
        }
        return result;
    }

    static processBeachStageEventZombieSpawnerStepTertiary(actionHandler, target, duration, targetX) {
        let workItem = 0, queryResult = 0;
        let result = 0;
        let props = PropsResolver.getEffect_PopAnim(actionHandler);
        EffectPopAnim.playEffectClip(props, target, 2);
        Engine.executeHelperVariant368(props, 1);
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

    static processBeachStageEventZombieSpawnerStepFourth(actionHandler) {
        let queryResultAux = 0, queryResultExtra = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        let resolvedEntityNext = WeakRef.resolve(actionHandler + 16);
        result = resolvedEntityNext;
        workItemNext = actionHandler + 16;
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
                    queryResultAux = SpawnZombiesJitteredWaveAction.processBeachStageEventZombieSpawnerStepFifth(resolvedEntity, SpawnZombiesJitteredWaveAction.staticDescriptorPrimary, localDataNext);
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

    static processBeachStageEventZombieSpawnerStepFifth(actionHandler, context) {
        let computedMetricAlt = 0, queryResultNext = 0, queryResultAlt = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        let computedMetric = actionHandler.destroyAndFree();
        let queryResult = Engine.executeHelperVariant66(computedMetricNext, context);
        Memory.writeInt32(actionHandler, 80, ((Memory.readInt32(actionHandler, 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(actionHandler, 80)) + 1;
        workItemNext = Memory.readInt64(computedMetric);
        workItemAlt = Memory.readInt64(computedMetric, 8);
        if (workItemNext != workItemAlt) {
            do {
                computedMetricAlt = workItemNext.registerOrSerializeFields(computedMetricNext);
                result = computedMetricAlt;
                workItemNext = workItemNext + 48;
            } while (workItemAlt != workItemNext);
            workItem = Memory.readInt32(actionHandler, 80);
        }
        Memory.writeInt32(actionHandler, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            queryResultNext = MessageRouter.flushDeferred(actionHandler);
            result = queryResultNext;
        }
        if (actionHandler != 0) {
            workItem = localDataNext;
            if (workItem != actionHandler) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (actionHandler != workItem);
                result = localData;
                queryResultAlt = Memory.release(result);
                return queryResultAlt;
            }
            result = actionHandler;
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("WaveManagerModule", 5112);
        }
    }

    static processSpawnZombiesJitteredWaveActionStepTertiary() {
        let queryResultAlt = 0;
        let computedMetric = 0, workItem = 0;
        let queryResult = Engine.executeHelperVariant64();
        let queryResultNext = SpawnZombiesJitteredWaveAction.processDynamicDifficulty();
        let computedMetricNext = ((Memory.readInt64(queryResult, 152) - Memory.readInt64(queryResult, 144)) >> 3) * 14757395258967641293;
        workItem = queryResult;
        if (computedMetricNext > queryResultNext) {
            queryResultAlt = SpawnZombiesJitteredWaveAction.processDynamicDifficulty();
            computedMetric = Memory.readInt64(workItem, 144) + (queryResultAlt * 40);
        } else {
            computedMetric = 0;
        }
        return computedMetric;
    }

    static processDynamicDifficulty() {
        let queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let queryResult = Engine.executeHelperVariant143();
        let queryResultNext = Engine.executeHelperVariant144(queryResult, "DynamicDifficulty");
        workItem = queryResultNext;
        stepGuard: {
            if (((workItem) & 1) != 0) {
                queryResultAlt = Engine.executeHelperVariant143();
                queryResultAux = Engine.executeHelperVariant144(queryResultAlt, "DynamicDifficultyNormalize");
                workItem = queryResultAux;
                if (((workItem) & 1) == 0) break stepGuard;
                return 3;
            }
            return 999;
        }
        result = Memory.readInt64(SpawnZombiesJitteredWaveAction.staticDescriptorPrimary);
        if (result == 0) {
            Memory.allocate(232);
            Engine.executeHelperVariant309();
            result = Memory.readInt64(workItemNext, 4008);
        }
        result.destroyAndFree();
        SpawnZombiesJitteredWaveAction.processSpawnZombiesJitteredWaveActionStepVariant9();
        let queryResultExtra = SpawnZombiesJitteredWaveAction.processSpawnZombiesJitteredWaveActionStepEighth();
        return queryResultExtra + 65535;
    }

    static processSpawnZombiesJitteredWaveActionStepFourth(actionHandler, target) {
        let queryResultAux = 0, queryResultExtra = 0, queryResultSixth = 0, queryResultSeventh = 0, entityWeakRef = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0;
        let queryResultAlt = ObjectIdManager.getInstance(actionHandler);
        ObjectIdManager.lookupHandle(queryResultAlt, (actionHandler + 8), entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemNext = actionHandler + 8;
        resolvedEntity = target;
        workItemAlt = queryResultAlt;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRef);
                queryResultAux = ObjectIdManager.getTable(workItemAlt, queryResult);
                result = queryResultAux;
                if (result != 0) {
                    queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItemAlt = queryResultExtra;
                    break stepGuard;
                }
            }
            workItemAlt = 0;
        }
        WeakRef.clear(entityWeakRef);
        let queryResultFifth = ObjectIdManager.getInstance();
        ObjectIdManager.lookupHandle(queryResultFifth, workItemNext, entityWeakRef);
        let isMatchNext = WeakRef.isNull(entityWeakRef);
        let workItemExtra = workItemAlt;
        workItemAlt = queryResultFifth;
        workItemAux = Memory.readInt64(workItemExtra, 128);
        stepGuardSecond: {
            if ((isMatchNext & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultSixth = ObjectIdManager.getTable(workItemAlt, queryResultNext);
                result = queryResultSixth;
                if (result != 0) {
                    queryResultSeventh = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItemAlt = queryResultSeventh;
                    break stepGuardSecond;
                }
            }
            workItemAlt = 0;
        }
        WeakRef.clear(entityWeakRef);
        workItem = Memory.readInt64(workItemAlt, 136);
        if (workItem != workItemAux) {
            do {
                shouldJumpFirst = false;
                if ((Memory.readInt32(workItemAux)) != (resolvedEntity)) {
                    workItemAux = workItemAux + 4;
                    if (workItem != workItemAux) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
        }
        resolvedEntity = WeakRef.resolve(workItemNext);
        result = Memory.readInt64(workItemNext, 136) == workItemAux;
        return result;
    }

    static processFlyingFireballStepFifth(actionHandler, target, context) {
        let queryResultNext = 0, computedMetricEighth = 0, computedMetricNinth = 0, queryResultAlt = 0, allocatedBuffer = 0, workItemFifth = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let computedMetricSixth = 0.0, elapsedDuration = 0.0, computedMetricSeventh = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        let queryResult = SpawnZombiesJitteredWaveAction.processSpawnZombiesJitteredWaveActionStepFifth(actionHandler, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        if ((queryResult & 1) == 0) {
            resolvedEntity = WeakRef.resolve(target);
            workItem = resolvedEntity + 8;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
            } else {
            }
            Engine.executeHelperVariant727("No valid row to add zombie of type %s, THIS WILL CAUSE AN ASSERT");
        }
        workItemNext = Memory.readInt64(actionHandler, 1040);
        resolvedEntity = WeakRef.resolve(actionHandler + 984);
        if ((Memory.readUint8(resolvedEntity, 436)) != 0) {
            computedMetricAlt = Memory.readFloat32(workItemNext, 168);
            computedMetricAux = Memory.readFloat32(workItemNext, 172);
        } else {
            Engine.executeHelperVariant212();
            SpawnZombiesJitteredWaveAction.processSpawnZombiesJitteredWaveActionStepVariant9();
            queryResultNext = SpawnZombiesJitteredWaveAction.processSpawnZombiesJitteredWaveActionStepEighth();
            computedMetricEighth = Memory.readFloat32((Memory.readInt64(workItemNext, 120)) + (((queryResultNext - 1) << 32) >> 30));
            computedMetricNinth = Memory.readFloat32((Memory.readInt64(workItemNext, 144)) + (((queryResultNext - 1) << 32) >> 30));
            computedMetricAlt = Math.max(computedMetricEighth, 0.0);
            computedMetricAux = Math.max(computedMetricNinth, 0.0);
        }
        resolvedEntity = 0;
        workItemAlt = 436;
        workItemExtra = TimeMgr.ClassDescriptor;
        computedMetricExtra = 0.01;
        computedMetricFifth = 1.0;
        do {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, target);
            queryResultAlt = SpawnZombiesJitteredWaveAction.processSpawnZombiesJitteredWaveActionStepSixth(actionHandler, (resolvedEntity), entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            computedMetricNext = 0.0;
            if ((queryResultAlt & 1) != 0) {
                workItemNext = Memory.readInt64(workItemAux, 16);
                if (workItemNext == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(workItemAux, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, workItemExtra);
                    workItemNext = allocatedBuffer;
                }
                computedMetric = workItemNext.entityFlags - Memory.readFloat32((actionHandler + (resolvedEntity << 2)) + 412);
                computedMetricSixth = computedMetricSeventh;
                if (computedMetric > 0.0) {
                    computedMetricSixth = elapsedDuration;
                    if (computedMetric >= computedMetricAlt) {
                        computedMetricSixth = computedMetricSeventh;
                        if (computedMetric < computedMetricAux) {
                            computedMetricNext = (computedMetricAux != 0.0) ? computedMetricAux : computedMetric;
                            computedMetricNext = computedMetric / computedMetricNext;
                        }
                    }
                }
            }
            Memory.writeFloat32(actionHandler + workItemAlt, computedMetricNext);
            workItemFifth = resolvedEntity < 4;
            resolvedEntity = resolvedEntity + 1;
            workItemAlt = workItemAlt + 16;
        } while (workItemFifth);
        let queryResultAux = SpawnZombiesJitteredWaveAction.processSpawnZombiesJitteredWaveActionStepVariant10((actionHandler + 432), 5, context);
        return queryResultAux;
    }

    static processSpawnZombiesJitteredWaveActionStepFifth(actionHandler, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRef = 0;
        let workItem = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        let queryResult = SpawnZombiesJitteredWaveAction.processSpawnZombiesJitteredWaveActionStepSixth(actionHandler, 0, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        workItem = actionHandler;
        if ((queryResult & 1) == 0) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, target);
            queryResultNext = SpawnZombiesJitteredWaveAction.processSpawnZombiesJitteredWaveActionStepSixth(actionHandler, 1, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            if ((queryResultNext & 1) == 0) {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, target);
                queryResultAlt = SpawnZombiesJitteredWaveAction.processSpawnZombiesJitteredWaveActionStepSixth(actionHandler, 2, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                if ((queryResultAlt & 1) == 0) {
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, target);
                    queryResultAux = SpawnZombiesJitteredWaveAction.processSpawnZombiesJitteredWaveActionStepSixth(actionHandler, 3, entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    if ((queryResultAux & 1) == 0) {
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, target);
                        queryResultExtra = SpawnZombiesJitteredWaveAction.processSpawnZombiesJitteredWaveActionStepSixth(actionHandler, 4, entityWeakRef);
                        WeakRef.clear(entityWeakRef);
                        workItem = queryResultExtra;
                        return (workItem) & 1;
                    }
                }
            }
        }
        return 1;
        return 1;
    }

    static processSpawnZombiesJitteredWaveActionStepSixth(actionHandler, target, context) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = target;
        workItemNext = actionHandler;
        if ((workItem & BitUtils.bitMask(31)) == 0) {
            if ((Memory.readInt32(actionHandler, 220)) > (workItem)) {
                if ((Memory.readInt32((actionHandler + (workItem << 2)) + 392)) != 0) {
                    resolvedEntity = WeakRef.resolve(context);
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 224));
                    queryResult = SpawnZombiesJitteredWaveAction.processLevelEscalationModuleStep((resolvedEntity + 244), 0, entityWeakRef, (resolvedEntity + 8), 1);
                    WeakRef.clear(entityWeakRef);
                    if (((Memory.readInt32(queryResult, 292)) - 1) <= (workItem)) {
                        queryResultNext = Engine.executeHelperVariant333(Memory.readInt64(actionHandler, 992));
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, context);
                        queryResultAlt = queryResultNext.handleVirtualSpawnZombiesJitteredWaveActionStepSecondary((workItem), entityWeakRefNext);
                        WeakRef.clear(entityWeakRefNext);
                        workItem = queryResultAlt;
                        return (workItem) & 1;
                    }
                }
            }
        }
        workItem = 0;
        return (workItem) & 1;
    }

    static processBeachStageEventZombieSpawnerStepSeventh(actionHandler, target) {
        Memory.writeInt32(actionHandler, 1064, target);
        return;
    }

    static processSpawnZombiesJitteredWaveActionStepSeventh(actionHandler, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(actionHandler, 368)) | 131072) : ((Memory.readInt32(actionHandler, 368)) & 4294836223);
        Memory.writeInt32(actionHandler, 368, workItem);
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

    static processSpawnZombiesJitteredWaveActionStepEighth(actionHandler) {
        return Memory.readInt16(actionHandler, 8);
    }

    static processSpawnZombiesJitteredWaveActionStepVariant9(actionHandler) {
        return actionHandler + 816;
    }

    static processSpawnZombiesJitteredWaveActionStepVariant10(actionHandler, target, context) {
        let vl6_1_y = 0, computedMetricSlot18 = 0, vl12_1_y = 0, computedMetricSlot19 = 0, computedMetricSlot20 = 0, computedMetricSlot21 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false;
        let workItem = 0, vl6_3_x = 0, vl6_4_y = 0, queryResult = 0, vl12_3_x = 0, vl12_4_y = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0, computedMetricSeventh = 0.0, computedMetricEighth = 0.0, computedMetricNinth = 0.0, computedMetricTenth = 0.0, computedMetricSlot11 = 0.0, computedMetricSlot12 = 0.0, computedMetricSlot13 = 0.0, computedMetricSlot14 = 0.0;
        let computedMetricSlot15 = 0.0, elapsedDuration = 0.0, computedMetricSlot16 = 0.0, elapsedDurationNext = 0.0, computedMetricSlot17 = 0.0;
        workItemSixth = context;
        workItemTenth = target;
        shouldJumpSecond = false;
        shouldJumpFourth = false;
        shouldJumpSixth = false;
        shouldJumpEighth = false;
        shouldJumpStep10 = false;
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpThird = false;
            shouldJumpFifth = false;
            shouldJumpSeventh = false;
            shouldJumpStep9 = false;
            if (workItemTenth >= 1) {
                workItemSeventh = workItemTenth;
                workItemEighth = actionHandler + 4;
                workItemNinth = workItemTenth;
                computedMetricExtra = 0.0;
                do {
                    workItem = workItemEighth;
                    workItemEighth = workItemEighth + 16;
                    workItemNinth = workItemNinth - 1;
                    computedMetricExtra = computedMetricExtra + Memory.readFloat32(workItem);
                } while (workItemNinth != 0);
                computedMetricFifth = 1.0;
                computedMetricSlot12 = 1.0 / computedMetricExtra;
                if ((workItemTenth) < 1) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    workItemEighth = actionHandler + 8;
                    computedMetricExtra = 0.0;
                    computedMetricSixth = 0.000001;
                    computedMetricSlot16 = 1.1920931763942377e-7;
                    computedMetricEighth = 100.0;
                    computedMetricNinth = 0.01;
                    elapsedDurationNext = simd_pack_f32x2(1.0, 1.0);
                    do {
                        computedMetricSlot11 = computedMetricSlot12 * Memory.readFloat32(workItemEighth - 4);
                        computedMetricSlot13 = 0.0;
                        if (computedMetricSlot11 >= computedMetricSixth) {
                            vl6_1_y = (Memory.readFloat32(workItemEighth, 4) + simd_lane_f32(elapsedDurationNext, 1)) - ((computedMetricFifth / computedMetricSlot11) + (computedMetricFifth / computedMetricSlot11));
                            computedMetricSlot18 = simd_pack_f32x2((((Memory.readFloat32(workItemEighth) + computedMetricTenth) - (computedMetricFifth / computedMetricSlot11)) / (computedMetricFifth / computedMetricSlot11)), (vl6_1_y / ((computedMetricFifth / computedMetricSlot11) + (computedMetricFifth / computedMetricSlot11))));
                            vl6_3_x = (((Memory.readFloat32(workItemEighth) + computedMetricTenth) - (computedMetricFifth / computedMetricSlot11)) / (computedMetricFifth / computedMetricSlot11)) + (((Memory.readFloat32(workItemEighth) + computedMetricTenth) - (computedMetricFifth / computedMetricSlot11)) / (computedMetricFifth / computedMetricSlot11));
                            vl6_4_y = (vl6_1_y / ((computedMetricFifth / computedMetricSlot11) + (computedMetricFifth / computedMetricSlot11))) + (vl6_1_y / ((computedMetricFifth / computedMetricSlot11) + (computedMetricFifth / computedMetricSlot11)));
                            computedMetricSlot13 = ((((vl6_3_x + computedMetricTenth) * computedMetricSeventh) + ((vl6_4_y + simd_lane_f32(elapsedDurationNext, 1)) * simd_lane_f32(computedMetricSlot16, 1))) > computedMetricNinth) ? Math.min((((vl6_3_x + computedMetricTenth) * computedMetricSeventh) + ((vl6_4_y + simd_lane_f32(elapsedDurationNext, 1)) * simd_lane_f32(computedMetricSlot16, 1))), computedMetricEighth) : computedMetricNinth;
                            computedMetricSlot13 = computedMetricSlot11 * computedMetricSlot13;
                        }
                        workItemSeventh = workItemSeventh - 1;
                        workItemEighth = workItemEighth + 16;
                        computedMetricExtra = computedMetricExtra + computedMetricSlot13;
                    } while (workItemSeventh != 0);
                    if (workItemSixth == 0) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        queryResult = SpawnZombiesJitteredWaveAction.processSpawnZombiesJitteredWaveActionStepVariant11(workItemSixth);
                        workItemEighth = (workItemTenth) - 1;
                        computedMetricExtra = queryResult;
                        if (workItemEighth <= 0) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            workItemSeventh = 0;
                            workItemEighth = workItemEighth;
                            workItemNinth = actionHandler + 8;
                            computedMetricFifth = 0.000001;
                            elapsedDuration = 1.1920931763942377e-7;
                            computedMetricSeventh = 100.0;
                            computedMetricEighth = 0.01;
                            computedMetricNinth = 0.0;
                            computedMetricTenth = 1.0;
                            computedMetricSlot17 = simd_pack_f32x2(1.0, 1.0);
                            do {
                                computedMetricSlot13 = computedMetricSlot12 * Memory.readFloat32(workItemNinth - 4);
                                computedMetricSlot14 = 0.0;
                                if (computedMetricSlot13 >= computedMetricFifth) {
                                    vl12_1_y = (Memory.readFloat32(workItemNinth, 4) + simd_lane_f32(computedMetricSlot17, 1)) - ((computedMetricTenth / computedMetricSlot13) + (computedMetricTenth / computedMetricSlot13));
                                    computedMetricSlot19 = simd_pack_f32x2((((Memory.readFloat32(workItemNinth) + computedMetricSlot11) - (computedMetricTenth / computedMetricSlot13)) / (computedMetricTenth / computedMetricSlot13)), (vl12_1_y / ((computedMetricTenth / computedMetricSlot13) + (computedMetricTenth / computedMetricSlot13))));
                                    vl12_3_x = (((Memory.readFloat32(workItemNinth) + computedMetricSlot11) - (computedMetricTenth / computedMetricSlot13)) / (computedMetricTenth / computedMetricSlot13)) + (((Memory.readFloat32(workItemNinth) + computedMetricSlot11) - (computedMetricTenth / computedMetricSlot13)) / (computedMetricTenth / computedMetricSlot13));
                                    vl12_4_y = (vl12_1_y / ((computedMetricTenth / computedMetricSlot13) + (computedMetricTenth / computedMetricSlot13))) + (vl12_1_y / ((computedMetricTenth / computedMetricSlot13) + (computedMetricTenth / computedMetricSlot13)));
                                    computedMetricSlot14 = ((((vl12_3_x + computedMetricSlot11) * computedMetricSixth) + ((vl12_4_y + simd_lane_f32(computedMetricSlot17, 1)) * simd_lane_f32(elapsedDuration, 1))) > computedMetricEighth) ? Math.min((((vl12_3_x + computedMetricSlot11) * computedMetricSixth) + ((vl12_4_y + simd_lane_f32(computedMetricSlot17, 1)) * simd_lane_f32(elapsedDuration, 1))), computedMetricSeventh) : computedMetricEighth;
                                    computedMetricSlot14 = computedMetricSlot13 * computedMetricSlot14;
                                }
                                computedMetricNinth = computedMetricNinth + computedMetricSlot14;
                                if (computedMetricExtra <= computedMetricNinth) break stepGuard;
                                workItemSeventh = workItemSeventh + 1;
                                workItemNinth = workItemNinth + 16;
                            } while (workItemSeventh < workItemEighth);
                        }
                    }
                }
            } else {
                computedMetricSlot12 = INFINITY;
                computedMetricExtra = 0.0;
                if (workItemSixth != 0) {
                    shouldJumpStep9 = true;
                }
                if (!shouldJumpStep9) {
                    computedMetricSlot20 = RandomGenerator.getGlobal(computedMetricExtra, 0.0);
                    computedMetric = (((Memory.readInt64(computedMetricSlot20, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
                    computedMetricNext = (((Memory.readInt64(computedMetricSlot20, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
                    computedMetricAlt = Memory.readInt64(computedMetricSlot20 + (((Memory.readInt64(computedMetricSlot20, 4992) + 1) - ((computedMetric >> 1) * 624)) << 3));
                    computedMetricAux = Memory.readInt64(computedMetricSlot20 + (((Memory.readInt64(computedMetricSlot20, 4992) + 397) - ((computedMetricNext >> 1) * 624)) << 3));
                    workItemNext = (computedMetricAlt & 2147483646) | (Memory.readInt64(computedMetricSlot20 + (Memory.readInt64(computedMetricSlot20, 4992) << 3)) & 18446744071562067968);
                    Memory.writeInt64(computedMetricSlot20 + (Memory.readInt64(computedMetricSlot20, 4992) << 3), ((((-(computedMetricAlt & 1)) & 2567483615) ^ computedMetricAux) ^ (workItemNext >> 1)));
                    Memory.writeInt64(computedMetricSlot20, 4992, ((Memory.readInt64(computedMetricSlot20, 4992) + 1) - ((computedMetric >> 1) * 624)));
                    workItemAlt = ((Memory.readInt64(computedMetricSlot20 + (Memory.readInt64(computedMetricSlot20, 4992) << 3))) >> 11) & 4294967295;
                    workItemAux = 2636928640 & ((workItemAlt ^ Memory.readInt64(computedMetricSlot20 + (Memory.readInt64(computedMetricSlot20, 4992) << 3))) << 7);
                    workItemExtra = 4022730752 & ((workItemAux ^ (workItemAlt ^ Memory.readInt64(computedMetricSlot20 + (Memory.readInt64(computedMetricSlot20, 4992) << 3)))) << 15);
                    workItemFifth = workItemExtra ^ (workItemAux ^ (workItemAlt ^ Memory.readInt64(computedMetricSlot20 + (Memory.readInt64(computedMetricSlot20, 4992) << 3))));
                    computedMetricSlot21 = (Math.max(computedMetricExtra, 0.0) - Math.min(computedMetricExtra, 0.0)) * ((workItemFifth ^ (workItemFifth >> 18)) * 2.3283064e-10);
                    workItemEighth = (workItemTenth) - 1;
                    computedMetricExtra = Math.min(computedMetricExtra, 0.0) + computedMetricSlot21;
                    if (workItemEighth > 0) {
                        shouldJumpSeventh = true;
                    }
                    if (!shouldJumpSeventh) {
                        workItemSeventh = 0;
                    }
                }
            }
            if (shouldJumpStep9) {
                shouldJumpStep10 = true;
            }
            if (!shouldJumpStep10) {
                if (shouldJumpSeventh) {
                    shouldJumpEighth = true;
                }
                if (!shouldJumpEighth) {
                    if (shouldJumpFifth) {
                        shouldJumpSixth = true;
                    }
                    if (!shouldJumpSixth) {
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                        if (!shouldJumpFourth) {
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                        }
                    }
                }
            }
        }
        if ((workItemTenth) >= 1) {
            workItemEighth = workItemTenth;
            workItemNinth = actionHandler + 8;
            computedMetricSlot15 = simd_pack_f32x2(1.0, 1.0);
            do {
                if (Memory.readFloat32(workItemNinth - 4) > 0.0) {
                    Memory.writeFloat32(workItemNinth, (Memory.readFloat32(workItemNinth) + computedMetricExtra));
                    Memory.writeFloat32(workItemNinth, 4, (Memory.readFloat32(workItemNinth, 4) + simd_lane_f32(computedMetricSlot15, 1)));
                }
                workItemEighth = workItemEighth - 1;
                workItemNinth = workItemNinth + 16;
            } while (workItemEighth != 0);
        }
        Memory.writeInt32((actionHandler + (workItemSeventh << 4)) + 8, 0);
        Memory.writeInt32((actionHandler + (workItemSeventh << 4)) + 12, (Memory.readInt32((actionHandler + (workItemSeventh << 4)) + 8)));
        return Memory.readInt32(actionHandler + (workItemSeventh << 4));
    }

    static processCamelStepFourth(actionHandler, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = actionHandler;
        workItem = ((Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 3) + 1;
        workItemAlt = actionHandler;
        workItemAux = Memory.readInt64(actionHandler);
        workItemExtra = Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 3;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 3) + 1) >> 61) == 0) {
            workItemNext = Memory.readInt64(actionHandler, 16) - workItemAux;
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
            Memory.writeInt64(actionHandler, workItemSixth);
            Memory.writeInt64(actionHandler, 8, workItemSeventh);
            Memory.writeInt64(actionHandler, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(actionHandler);
    }

    static processCamelStepFifth(actionHandler, target, options) {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false;
        let allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        workItemNext = target;
        workItemAlt = actionHandler + 8;
        workItemAux = Memory.readInt64(actionHandler, 8);
        shouldJumpSecond = false;
        stepGuard: {
            shouldJumpFirst = false;
            if (Memory.readInt64(workItemAlt) != 0) {
                workItemAlt = actionHandler + 8;
                repeatStep11: while (true) {
                    queryResult = NativeRuntime.wcscmp(Memory.readInt64(workItemNext), workItemAux.positionZ);
                    shouldJumpStep9 = false;
                    if ((queryResult & BitUtils.bitMask(31)) == 0) {
                        queryResultNext = NativeRuntime.wcscmp(workItemAux.positionZ, Memory.readInt64(workItemNext));
                        if ((queryResultNext & BitUtils.bitMask(31)) == 0) break stepGuard;
                        workItem = Memory.readInt64(workItemAux, 8);
                        workItemAlt = workItemAux + 8;
                        shouldJumpEighth = false;
                        if (workItem != 0) {
                            workItemAux = workItem;
                            shouldJumpEighth = true;
                        }
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                        }
                        if (!shouldJumpStep9) {
                            break stepGuard;
                        }
                    }
                    if (shouldJumpStep9) {
                        continue repeatStep11;
                    }
                    workItem = Memory.readInt64(workItemAux);
                    if (workItem == 0) {
                        shouldJumpFirst = true;
                    }
                    shouldJumpStep10 = false;
                    if (!shouldJumpFirst) {
                        workItemAlt = workItemAux;
                        workItemAux = workItem;
                        shouldJumpStep10 = true;
                    }
                    if (shouldJumpStep10) {
                        continue repeatStep11;
                    }
                    break;
                }
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                workItemAux = actionHandler;
            }
        }
        skipSectionThird = Boolean(shouldJumpSecond);
        if (!skipSectionThird) {
            workItemNext = Memory.readInt64(workItemAlt);
        }
        enterBranchFourth = false;
        while (true) {
            enterBranchSixth = false;
            while (true) {
                if (enterBranchSixth || (enterBranchFourth || (!skipSectionThird))) {
                    enterBranchSeventh = Boolean(enterBranchSixth);
                    if (!enterBranchSeventh) {
                        enterBranchFifth = Boolean(enterBranchFourth);
                    }
                    if (enterBranchSeventh || (!enterBranchFifth && (workItemNext != 0))) {
                        enterBranchSixth = false;
                    } else {
                        enterBranchFourth = false;
                        allocatedBuffer = Memory.allocate(48);
                        Memory.writeInt32(allocatedBuffer, 40, 0);
                        Memory.writeInt64(allocatedBuffer, 0);
                        Memory.writeInt64(allocatedBuffer, 8, 0);
                        Memory.writeInt64(allocatedBuffer, 16, workItemAux);
                        Memory.writeInt64(allocatedBuffer, 32, Memory.readInt64(Memory.readInt64(options)));
                        Memory.writeInt64(workItemAlt, allocatedBuffer);
                        workItem = Memory.readInt64(Memory.readInt64(actionHandler));
                        workItemNext = allocatedBuffer;
                        if (workItem != 0) {
                            Memory.writeInt64(actionHandler, workItem);
                        }
                        Engine.executeHelperVariant5(Memory.readInt64(actionHandler, 8));
                        Memory.writeInt64(actionHandler, 16, (Memory.readInt64(actionHandler, 16) + 1));
                    }
                }
                if (!skipSectionThird) {
                    return workItemNext;
                }
                skipSectionThird = false;
                workItemNext = Memory.readInt64(workItemAux);
                workItemAlt = workItemAux;
                if (workItemNext != 0) {
                    enterBranchSixth = true;
                    continue;
                }
                break;
            }
            enterBranchFourth = true; continue;
            break;
        }
    }

    static processBeachStageEventZombieSpawnerStepVariant10(actionHandler) {
        return Engine.executeHelperVariant813(actionHandler);
    }

    static processSpawnZombiesJitteredWaveActionStepVariant11() {
        return Engine.executeHelperVariant813();
    }

}
