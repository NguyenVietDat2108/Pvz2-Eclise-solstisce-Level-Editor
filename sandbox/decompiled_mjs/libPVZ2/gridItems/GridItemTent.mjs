/**
 * GridItemTent extends GridItemGravestone
 * Hierarchy: GridItemTent -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemTent extends GridItemGravestone {
    constructor() {
        super();
        this.groundEffect = null;
        this.nextSpawnTime = 3.4028235e+38;
        this.hasPlayedDeathAnim = null;
        this.trackedEntityRef = null;
    }

    getRtClass() {
        if (!GridItemTent._cachedRtClass) {
            GridItemTent._cachedRtClass = RtClass.create("GridItemTent", GridItemGravestone.getStaticClass());
            GridItemTent.registerReflection();
        }
        return GridItemTent._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = GridItemGravestone.ClassDescriptor;
        this.secondaryInterface = GridItemGravestone.ClassDescriptor + 592;
        this.groundEffect = EntityComponent_GroundEffect.ClassDescriptor;
        WeakRef.clear(this.trackedEntityRef);
        Sexy_RtObject.prototype.destroy.call(this.groundEffect);
        super.destroy();
        return Memory.release(this);
    }

    update() {
        let allocatedBuffer = 0, props = 0, queryResult = 0, queryResultNext = 0, rtClass = 0, randomUnit = 0, computedMetricAlt = 0, entityWeakRefNext = 0;
        let typeDirectory = 0, typeDirectoryNext = 0, workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let entityWeakRef = 0, localData = 0;
        this.getCenterPosition(1);
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetricNext = this.nextSpawnTime;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(typeDirectoryNext, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        if (computedMetricNext <= typeDirectory.entityFlags) {
            if (this.hasPlayedDeathAnim == 0) {
                props = this.getProps();
                typeDirectory = props;
                typeDirectoryNext = Memory.readInt64(GridItemTent.staticDescriptorPrimary);
                if (typeDirectoryNext == 0) typeDirectoryNext = TypeDirectory.getZombieTypeDirectory();
                this.processTentLogicTertiary(localData);
                queryResult = Engine.executeHelperVariant20((typeDirectoryNext + 8), localData);
                workItem = queryResult;
                if ((typeDirectoryNext + 16) != workItem) {
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (workItem + 56));
                } else {
                    WeakRef.initEmpty(entityWeakRef);
                }
                typeDirectoryNext = WeakRef.resolve(entityWeakRef);
                GridItemTent.processEightiesArcadeCabinetLogicFifth(typeDirectoryNext);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                queryResultNext = Board.spawnZombieByType(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefNext, 0, 0, -1);
                WeakRef.clear(entityWeakRefNext);
                computedMetric = simd_scvtf(typeDirectory.ZombieSpawnPointOffset);
                Memory.writeFloat32(localData, (this.positionX + computedMetric));
                BoardEntity.setPosition3D(queryResultNext, localData, (this.positionX + computedMetric), computedMetric);
                typeDirectoryNext = queryResultNext;
                if (typeDirectoryNext != 0) {
                    rtClass = GridItemTent.getStaticClass();
                    typeDirectoryNext.isInstanceOf(rtClass);
                } else {
                }
                GridItemTent.startTentPlayed();
                randomUnit = RandomGenerator.nextUnitFloat();
                computedMetricAlt = (typeDirectory.TimeBetweenSpawnsMax - typeDirectory.TimeBetweenSpawnsMin) * randomUnit;
                this.nextSpawnTime = this.nextSpawnTime + (typeDirectory.TimeBetweenSpawnsMin + computedMetricAlt);
                WeakRef.clear(entityWeakRef, (this.nextSpawnTime + (typeDirectory.TimeBetweenSpawnsMin + computedMetricAlt)), (typeDirectory.TimeBetweenSpawnsMax - typeDirectory.TimeBetweenSpawnsMin), typeDirectory.TimeBetweenSpawnsMin, this.nextSpawnTime);
            }
        }
        let queryResultAlt = super.update();
        return queryResultAlt;
    }

    getTargetPriorityScore() {
        return BoardEntity.computeRenderOrder(406990, this.gridLocationY, 0);
    }

    onZombieSteppedOnTile() {
        return 1;
    }

    startDestroyAnimation() {
        let queryResult = 0;
        let result = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        result = this;
        if (result.hasPlayedDeathAnim == 0) {
            resolvedEntity = WeakRef.resolve(this.animRig);
            if (resolvedEntity != 0) {
                resolvedEntity = rt_dynamic_cast<TentAnimRig>resolvedEntity;
            }
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.thisPtr);
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAux, entityWeakRefNext, "onDestroyAnimCompleted");
            GridItemTent.processTentLogicFourth(resolvedEntity, entityWeakRefAux);
            WeakRef.clear(entityWeakRefAux);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.clear(entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRefAlt);
            result = queryResult;
        }
        this.hasPlayedDeathAnim = 1;
        return result;
    }

    setupAnimRig() {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, timeMgr = 0, workItemNext = 0, workItemAlt = 0;
        super.setupAnimRig();
        this.processBackpackLogicSecondary(3);
        this.hasPlayedDeathAnim = 0;
        timeMgr = TimeManager.getInstance();
        let props = this.getProps();
        let randomUnit = RandomGenerator.nextUnitFloat();
        let computedMetric = (props.TimeBetweenSpawnsMax - props.TimeBetweenSpawnsMin) * randomUnit;
        let computedMetricNext = Engine.invokeGetGlobalHelperVariant3(0.0, (props.TimeBetweenSpawnsMin + computedMetric), props.TimeBetweenSpawnsMin, 0.0);
        this.nextSpawnTime = timeMgr.curTime + computedMetricNext;
        timeMgr = WeakRef.resolve(this.animRig);
        Memory.writeUint8(timeMgr, 585, 1);
        this.getGravestoneAnimRig();
        let queryResult = engine.messageRouter.destroyAndFree(GridItemTent.staticDescriptorPrimary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        timeMgr = engine.messageRouter;
        workItemNext = Memory.readInt64(queryResult);
        workItemAlt = Memory.readInt64(queryResult, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultNext = workItemNext.registerOrSerializeFields(this);
                result = queryResultNext;
                workItemNext = workItemNext + 48;
            } while (workItemAlt != workItemNext);
            workItem = Memory.readInt32(timeMgr, 80);
        }
        Memory.writeInt32(timeMgr, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            queryResultAlt = MessageRouter.flushDeferred(timeMgr);
            result = queryResultAlt;
        }
        return result;
    }

    onDamaged() {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, damageInfo = 0;
        DamageInfo.initialize(damageInfo);
        if (this.hasPlayedDeathAnim != 0) {
            localData = localData | 128;
        }
        super.onDamaged(damageInfo);
        if (this != 0) {
            workItem = localDataFifth;
            if (workItem != this) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (this != workItem);
                result = localDataExtra;
            } else {
                result = this;
            }
            Memory.release(result);
        }
        result = localDataAux;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataNext;
        if (result != 0) {
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    triggerTileEffect() {
        return 19;
    }

    evaluateTileTrigger(target) {
        let props = 0;
        let result = 0, workItem = 0;
        let queryResult = Engine.executeHelperVariant147(this);
        workItem = target;
        if ((queryResult & 1) != 0) {
            props = this.getProps();
            result = ((workItem) + 1) >= (props.CanBeEatenByGravebusterAtLevel);
        } else {
            result = 0;
        }
        return result;
    }

    static processGravestoneOnDestructionLogic(gridItem) {
        let workItem = 0;
        workItem = Memory.readInt64(GridItemTent.staticDescriptorPrimary);
        if (workItem == 0) {
            Memory.allocate(40);
            Engine.executeHelperVariant112();
            workItem = Memory.readInt64(GridItemTent.staticDescriptorPrimary);
        }
        let queryResult = Engine.invokeProcessOverrideZombieLevelHelper(workItem, Memory.readInt32(gridItem, 84));
        Memory.writeInt32(gridItem, 80, queryResult);
        return queryResult;
    }

    static processGravestoneOnDestructionLogicSecondary(outResult) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Engine.executeHelperVariant60();
        let queryResult = Engine.executeHelperVariant125();
        result = queryResult;
        workItemNext = outResult;
        workItemAlt = queryResult;
        stepGuard: {
            if (result != 0) {
                queryResultNext = Engine.invokeFromObjectHelperVariant4();
                queryResultAlt = Engine.executeHelperVariant143(queryResultNext, workItemAlt);
                result = queryResultAlt;
                if (result != 0) {
                    Memory.writeInt64(outResult, 8, 0);
                    Memory.writeInt64(outResult, 16, 0);
                    Memory.writeInt64(outResult, 0);
                    workItem = result + 160;
                    if (((Memory.readUint8(workItem)) & 1) != 0) break stepGuard;
                    Memory.writeInt64(outResult, 16, Memory.readInt64(workItem, 16));
                    Memory.writeBlock128(outResult, Memory.readBlock128(workItem));
                    return result;
                }
            }
            Memory.writeInt64(outResult, 0);
            Memory.writeInt64(outResult, 8, 0);
            Memory.writeInt64(outResult, 16, 0);
            return result;
        }
        workItemAlt = Memory.readInt64(result, 168);
        if (workItemAlt < -16) {
            workItemAux = Memory.readInt64(result, 176);
            if (workItemAlt < 23) {
                Memory.writeUint8(outResult, (workItemAlt << 1));
                workItemNext = outResult + 1;
                if (workItemAlt != 0) {
                    queryResultAux = Memory.copy(workItemNext, workItemAux, workItemAlt);
                    result = queryResultAux;
                    Memory.writeUint8(workItemNext + workItemAlt, 0);
                    return result;
                }
                Memory.writeUint8(workItemNext + workItemAlt, 0);
                return result;
            }
            allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
            Memory.writeInt64(outResult, 8, workItemAlt);
            Memory.writeInt64(outResult, 16, allocatedBuffer);
            Memory.writeInt64(outResult, (((workItemAlt + 16) & 18446744073709551600) | 1));
            workItemNext = allocatedBuffer;
            queryResultAux = Memory.copy(workItemNext, workItemAux, workItemAlt);
            result = queryResultAux;
            Memory.writeUint8(workItemNext + workItemAlt, 0);
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    static processTentLogic(gridItem, target) {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0;
        Memory.writeInt64(gridItem, ObjectTypeDescriptor.ClassDescriptor);
        Memory.writeInt64((gridItem + 8), 0);
        Memory.writeInt64(gridItem, 16, 0);
        Memory.writeInt64(gridItem, 24, 0);
        result = gridItem;
        workItem = target + 8;
        workItemNext = gridItem + 8;
        shouldJumpFourth = false;
        stepGuardSecond: {
            shouldJumpThird = false;
            stepGuard: {
                shouldJumpSecond = false;
                if (((Memory.readUint8(workItem)) & 1) == 0) {
                    Memory.writeInt64(gridItem, 16, Memory.readInt64(workItem, 16));
                    Memory.writeBlock128(gridItem, Memory.readBlock128(workItem));
                } else {
                    workItemAlt = Memory.readInt64(target, 16);
                    if (workItemAlt >= -16) break stepGuard;
                    targetX = target.positionX;
                    shouldJumpFirst = false;
                    if (workItemAlt < 23) {
                        Memory.writeUint8(gridItem, (workItemAlt << 1));
                        workItemNext = gridItem + 1;
                        if (workItemAlt != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                        Memory.writeInt64(gridItem, 16, workItemAlt);
                        Memory.writeInt64(gridItem, 24, allocatedBuffer);
                        Memory.writeInt64(gridItem, 8, (((workItemAlt + 16) & 18446744073709551600) | 1));
                        workItemNext = allocatedBuffer;
                        queryResult = Memory.copy(workItemNext, targetX, workItemAlt);
                        result = queryResult;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeUint8(workItemNext + workItemAlt, 0);
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    Memory.writeInt64(gridItem, BasicZombieWeights.ClassDescriptor);
                    Memory.writeInt64((gridItem + 32), 0);
                    Memory.writeInt64(gridItem, 40, 0);
                    Memory.writeInt64(gridItem, 48, 0);
                    workItem = target + 32;
                    workItemNext = gridItem + 32;
                    if (((Memory.readUint8(workItem)) & 1) == 0) {
                        Memory.writeInt64(workItemNext, 16, Memory.readInt64(workItem, 16));
                        Memory.writeBlock128(workItemNext, Memory.readBlock128(workItem));
                    } else {
                        workItemAlt = target.gridCol;
                        if (workItemAlt >= -16) break stepGuardSecond;
                        targetX = target.prevPositionX;
                        if (workItemAlt < 23) {
                            Memory.writeUint8(workItemNext, (workItemAlt << 1));
                            workItemNext = workItemNext + 1;
                            if (workItemAlt != 0) {
                                queryResultNext = Memory.copy(workItemNext, targetX, workItemAlt);
                                result = queryResultNext;
                                Memory.writeUint8(workItemNext + workItemAlt, 0);
                                Memory.writeInt32(gridItem, 56, (target.velocityX));
                                return result;
                            }
                            Memory.writeUint8(workItemNext + workItemAlt, 0);
                            Memory.writeInt32(gridItem, 56, (target.velocityX));
                            return result;
                        }
                        allocatedBufferNext = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                        Memory.writeInt64(gridItem, 40, workItemAlt);
                        Memory.writeInt64(gridItem, 48, allocatedBufferNext);
                        Memory.writeInt64(gridItem, 32, (((workItemAlt + 16) & 18446744073709551600) | 1));
                        workItemNext = allocatedBufferNext;
                        queryResultNext = Memory.copy(workItemNext, targetX, workItemAlt);
                        result = queryResultNext;
                        Memory.writeUint8(workItemNext + workItemAlt, 0);
                    }
                    Memory.writeInt32(gridItem, 56, (target.velocityX));
                    return result;
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                RuntimeError.throwLengthError(gridItem);
            }
        }
        RuntimeError.throwLengthError(workItemNext);
    }

    static processEffectGroundEffectTide(gridItem, outResult) {
        let rtClass = 0, rtClassNext = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(outResult);
        result = Memory.readInt64(GridItemTent.staticDescriptorPrimary);
        resolvedEntity = gridItem;
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(GridItemTent.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_GroundEffectTide", rtClassNext, Effect_GroundEffectTide.createInstance);
            result = Memory.readInt64(GridItemTent.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(result, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(outResult);
        let queryResultNext = GridItemBoardEntityConditionTarget.processBoardEntityConditionTargetLogic(GridItemTent.staticDescriptorSecondary);
        EffectPopAnim.attachRig(resolvedEntityNext, queryResultNext, 0);
        resolvedEntityNext = WeakRef.resolve(outResult);
        EffectPopAnim.setWorldPosition(resolvedEntityNext, gridItem, GridItemTent.staticDescriptorTertiary, 1);
        resolvedEntity = WeakRef.resolve(outResult);
        localData = 0;
        entityWeakRefNext = 12;
        EffectPopAnim.playLoopedEffectClip(resolvedEntity, entityWeakRefNext, 0, Number.MAX_VALUE);
        resolvedEntity = WeakRef.resolve(outResult);
        Engine.invokeGetInstanceHelperVariant2(resolvedEntity);
        let queryResultAlt = PopAnimRig.playRandomVariantClip();
        return queryResultAlt;
    }

    static processEffectGroundEffectTideSecondary(gridItem, outResult) {
        let rtClass = 0, rtClassNext = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(outResult);
        result = Memory.readInt64(GridItemTent.staticDescriptorPrimary);
        resolvedEntity = gridItem;
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(GridItemTent.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_GroundEffectTide", rtClassNext, Effect_GroundEffectTide.createInstance);
            result = Memory.readInt64(GridItemTent.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(result, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(outResult);
        let queryResultNext = GridItemBoardEntityConditionTarget.processBoardEntityConditionTargetLogic(GridItemTent.staticDescriptorSecondary);
        EffectPopAnim.attachRig(resolvedEntityNext, queryResultNext, 0);
        resolvedEntityNext = WeakRef.resolve(outResult);
        EffectPopAnim.setWorldPosition(resolvedEntityNext, gridItem, GridItemTent.staticDescriptorTertiary, 1);
        resolvedEntity = WeakRef.resolve(outResult);
        localData = 0;
        entityWeakRefNext = 12;
        EffectPopAnim.playLoopedEffectClip(resolvedEntity, entityWeakRefNext, 0, Number.MAX_VALUE);
        resolvedEntity = WeakRef.resolve(outResult);
        Engine.invokeGetInstanceHelperVariant2(resolvedEntity);
        let queryResultAlt = PopAnimRig.playRandomVariantClip();
        return queryResultAlt;
    }

    static processEffectGroundEffectTideTertiary(gridItem, outResult) {
        let rtClass = 0, rtClassNext = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(outResult);
        result = Memory.readInt64(GridItemTent.staticDescriptorPrimary);
        resolvedEntity = gridItem;
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(GridItemTent.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_GroundEffectTide", rtClassNext, Effect_GroundEffectTide.createInstance);
            result = Memory.readInt64(GridItemTent.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(result, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(outResult);
        let queryResultNext = GridItemBoardEntityConditionTarget.processBoardEntityConditionTargetLogic(GridItemTent.staticDescriptorSecondary);
        EffectPopAnim.attachRig(resolvedEntityNext, queryResultNext, 0);
        resolvedEntityNext = WeakRef.resolve(outResult);
        EffectPopAnim.setWorldPosition(resolvedEntityNext, gridItem, GridItemTent.staticDescriptorTertiary, 1);
        resolvedEntity = WeakRef.resolve(outResult);
        localData = 0;
        entityWeakRefNext = 12;
        EffectPopAnim.playLoopedEffectClip(resolvedEntity, entityWeakRefNext, 0, Number.MAX_VALUE);
        resolvedEntity = WeakRef.resolve(outResult);
        Engine.invokeGetInstanceHelperVariant2(resolvedEntity);
        let queryResultAlt = PopAnimRig.playRandomVariantClip();
        return queryResultAlt;
    }

    static getEffect_PopAnim(gridItem, outResult) {
        let queryResult = 0;
        let resolvedEntity = 0, workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, targetX = 0.0, targetY = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0;
        let board = Board.getCurrent(gridItem);
        let rtClass = Effect_PopAnim.getStaticClass();
        Board.spawnEffectPopAnim(board, rtClass);
        Engine.executeHelperVariant91(board);
        GridItemBoardEntityConditionTarget.processBoardEntityConditionTargetLogicFifth(entityWeakRef);
        workItem = queryResult;
        targetX = gridItem.positionX;
        targetY = gridItem.positionY;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        computedMetricNext = simd_scvtf(Memory.readFloat32(GridItemTent.staticDescriptorPrimary + 4));
        computedMetric = simd_scvtf(Memory.readFloat32(GridItemTent.staticDescriptorPrimary));
        Memory.writeFloat32(localData, (targetX + computedMetric));
        Memory.writeFloat32(localDataNext, ((targetY + computedMetricNext) + -10.0));
        EffectPopAnim.setPosition3D(resolvedEntity, localData, -1, (targetX + computedMetric), ((targetY + computedMetricNext) + -10.0), -10.0);
        let computedMetricAlt = gridItem.canBeTargeted();
        Memory.writeInt32(resolvedEntity, 28, (computedMetricAlt + 1));
        EffectPopAnim.playEffectClip(resolvedEntity, "tomb_dirt_anim", 0);
        let queryResultNext = WeakRef.initEmpty(outResult);
        return queryResultNext;
    }

    static processEffectGroundEffectSurf(gridItem, outResult) {
        let rtClass = 0, rtClassNext = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(outResult);
        result = Memory.readInt64(GridItemTent.staticDescriptorPrimary);
        resolvedEntity = gridItem;
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(GridItemTent.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_GroundEffectSurf", rtClassNext, Effect_GroundEffectSurf.createInstance);
            Effect_GroundEffectSurf.registerReflection();
            result = Memory.readInt64(GridItemTent.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(result, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(outResult);
        let queryResultNext = GridItemBoardEntityConditionTarget.processBoardEntityConditionTargetLogic(GridItemTent.staticDescriptorSecondary);
        EffectPopAnim.attachRig(resolvedEntityNext, queryResultNext, 0);
        resolvedEntityNext = WeakRef.resolve(outResult);
        EffectPopAnim.setWorldPosition(resolvedEntityNext, gridItem, GridItemTent.staticDescriptorTertiary, 1);
        resolvedEntity = WeakRef.resolve(outResult);
        GridItemBoardEntityConditionTarget.processBoardEntityConditionTargetLogicEighth(resolvedEntity, 1.0, 1.0);
        resolvedEntity = WeakRef.resolve(outResult);
        EffectPopAnim.playLoopedEffectClip(resolvedEntity, "animation", 0, Number.MAX_VALUE);
        resolvedEntity = WeakRef.resolve(outResult);
        Engine.invokeGetInstanceHelperVariant2(resolvedEntity);
        let queryResultAlt = PopAnimRig.playRandomVariantClip();
        return queryResultAlt;
    }

    static processGravestoneOnDestructionLogicFourth(gridItem) {
        let allocatedBuffer = 0;
        let resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0;
        resolvedEntity = Memory.readInt64(GridItemTent.staticDescriptorPrimary);
        workItem = gridItem;
        if (resolvedEntity == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItemNext, 216, allocatedBuffer);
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
            resolvedEntity = allocatedBuffer;
        }
        Engine.executeHelperVariant154(gridItem, localDataAlt);
        let queryResult = WeakRef.fromObject();
        let queryResultNext = Engine.executeHelperVariant157(queryResult, (((localDataAlt & 1) == 0) ? (localDataAlt | 4) : workItemAlt));
        localData = queryResultNext;
        let queryResultAlt = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAlt, queryResultNext);
        let queryResultAux = WeakRef.fromObject();
        let queryResultExtra = WeakRef.equals(queryResultAux, queryResultNext);
        localDataNext = queryResultExtra;
        Engine.invokeFromObjectHelper(resolvedEntity, 140, localData, entityWeakRef);
        let queryResultFifth = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultFifth, localData);
        localDataNext = GridItemTent.staticDescriptorSecondary;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return resolvedEntity;
    }

    static processGravestoneOnDestructionLogicFifth(gridItem, target, outResult) {
        let queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, skipSectionStep20 = false, skipSectionStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false, enterBranchStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, enterBranchStep50 = false, enterBranchStep51 = false, skipSectionStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, shouldJumpStep62 = false, shouldJumpStep63 = false, shouldJumpStep64 = false, shouldJumpStep65 = false, enterBranchStep66 = false, enterBranchStep67 = false, enterBranchStep68 = false, enterBranchStep69 = false, enterBranchStep70 = false, enterBranchStep71 = false, enterBranchStep72 = false, shouldJumpStep73 = false, shouldJumpStep74 = false, shouldJumpStep75 = false, shouldJumpStep76 = false, shouldJumpStep77 = false, shouldJumpStep78 = false, shouldJumpStep79 = false, shouldJumpStep80 = false, shouldJumpStep81 = false, shouldJumpStep82 = false, shouldJumpStep83 = false, shouldJumpStep84 = false, shouldJumpStep85 = false, shouldJumpStep86 = false, shouldJumpStep87 = false, shouldJumpStep88 = false, shouldJumpStep89 = false, shouldJumpStep90 = false, shouldJumpStep91 = false, shouldJumpStep92 = false, shouldJumpStep93 = false, shouldJumpStep94 = false, shouldJumpStep95 = false, shouldJumpStep96 = false, shouldJumpStep97 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, workItem = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, allocatedBufferAlt = 0, queryResultAux = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, computedMetric = 0, workItemSlot11 = 0;
        let computedMetricNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        computedMetricNext = gridItem.gridCol;
        result = gridItem;
        computedMetric = gridItem.positionZ;
        shouldJumpStep17 = false;
        shouldJumpStep32 = false;
        shouldJumpStep84 = false;
        shouldJumpStep97 = false;
        stepGuard: {
            shouldJumpStep16 = false;
            shouldJumpStep31 = false;
            shouldJumpStep83 = false;
            shouldJumpStep96 = false;
            stepGuardSecond: {
                shouldJumpThird = false;
                shouldJumpEighth = false;
                shouldJumpStep30 = false;
                enterBranchStep50 = false;
                shouldJumpStep82 = false;
                shouldJumpStep95 = false;
                while (true) {
                    enterBranchStep66 = false;
                    shouldJumpStep81 = false;
                    shouldJumpStep94 = false;
                    while (true) {
                        shouldJumpStep80 = false;
                        shouldJumpStep93 = false;
                        if (enterBranchStep66 || (enterBranchStep50 || (result.positionZ != result.gridCol))) {
                            enterBranchStep67 = Boolean(enterBranchStep66);
                            if (!enterBranchStep67) {
                                enterBranchStep51 = Boolean(enterBranchStep50);
                                if (!enterBranchStep51) {
                                    localDataNext = target + 1;
                                    localData = localDataFifth + 24;
                                    workItemNinth = localDataAlt | 1;
                                    shouldJumpSecond = false;
                                    shouldJumpSeventh = false;
                                    shouldJumpStep29 = false;
                                }
                            }
                            shouldJumpStep79 = false;
                            shouldJumpStep92 = false;
                            do {
                                enterBranchStep68 = Boolean(enterBranchStep67);
                                if (!enterBranchStep68) {
                                    skipSectionStep52 = Boolean(enterBranchStep51);
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        localDataSixth = 0;
                                    }
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        localDataFifth = 0;
                                    }
                                }
                                shouldJumpStep91 = false;
                                if (!enterBranchStep68) {
                                    shouldJumpStep90 = false;
                                    if (!skipSectionStep52) {
                                        shouldJumpStep89 = false;
                                        if (((Memory.readUint8(computedMetric)) & 1) == 0) {
                                            localDataSixth = Memory.readInt64(computedMetric, 16);
                                            Memory.writeBlock128(localDataFifth, Memory.readBlock128(computedMetric));
                                        } else {
                                            workItemSixth = Memory.readInt64(computedMetric, 8);
                                            if (workItemSixth >= -16) break stepGuard;
                                            workItemSeventh = Memory.readInt64(computedMetric, 16);
                                            shouldJumpStep88 = false;
                                            if (workItemSixth < 23) {
                                                localDataFifth = workItemSixth << 1;
                                                if (workItemSixth != 0) {
                                                    shouldJumpStep88 = true;
                                                }
                                            } else {
                                                allocatedBuffer = Memory.allocate((workItemSixth + 16) & 18446744073709551600);
                                                localDataFifth = ((workItemSixth + 16) & 18446744073709551600) | 1;
                                                workItemEighth = allocatedBuffer;
                                                workItemNinth = (workItemSixth + 16) & 18446744073709551600;
                                                Memory.copy(workItemEighth, workItemSeventh, workItemSixth);
                                            }
                                            if (shouldJumpStep88) {
                                                shouldJumpStep89 = true;
                                            }
                                            if (!shouldJumpStep89) {
                                                Memory.writeUint8(workItemEighth + workItemSixth, 0);
                                            }
                                        }
                                        if (shouldJumpStep89) {
                                            shouldJumpStep90 = true;
                                        }
                                    }
                                    if (shouldJumpStep90) {
                                        shouldJumpStep91 = true;
                                    }
                                }
                                if (shouldJumpStep91) {
                                    shouldJumpStep92 = true;
                                    break;
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        queryResultExtra = Engine.executeHelperVariant26(localData, (computedMetric + 24));
                                    }
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        result = queryResultExtra;
                                    }
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        shouldJumpStep18 = false;
                                    }
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        shouldJumpStep22 = false;
                                    }
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        if (workItemSlot11 == workItemTenth) {
                                            workItemFifth = 0;
                                            if (workItemSlot11 != 0) {
                                                shouldJumpStep22 = true;
                                            }
                                            if (!shouldJumpStep22) {
                                                shouldJumpStep18 = true;
                                            }
                                        }
                                    }
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        enterBranchStep25 = Boolean(shouldJumpStep22);
                                    }
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        if (!enterBranchStep25) {
                                            skipSectionStep21 = Boolean(shouldJumpStep18);
                                        }
                                    }
                                }
                                do {
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    localDataAux = 0;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    localDataExtra = 0;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    localDataAlt = 0;
                                                }
                                            }
                                        }
                                    }
                                    shouldJumpStep78 = false;
                                    if (!enterBranchStep68) {
                                        shouldJumpStep77 = false;
                                        if (!skipSectionStep52) {
                                            shouldJumpStep76 = false;
                                            if (!enterBranchStep25) {
                                                shouldJumpStep75 = false;
                                                if (!skipSectionStep21) {
                                                    shouldJumpStep74 = false;
                                                    if (((Memory.readUint8(workItemSlot11)) & 1) == 0) {
                                                        localDataExtra = Memory.readInt64(workItemSlot11, 16);
                                                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(workItemSlot11));
                                                    } else {
                                                        workItemSixth = Memory.readInt64(workItemSlot11, 8);
                                                        if (workItemSixth >= -16) break stepGuardSecond;
                                                        workItemSeventh = Memory.readInt64(workItemSlot11, 16);
                                                        shouldJumpStep73 = false;
                                                        if (workItemSixth < 23) {
                                                            localDataAlt = workItemSixth << 1;
                                                            workItemEighth = workItemNinth;
                                                            if (workItemSixth != 0) {
                                                                shouldJumpStep73 = true;
                                                            }
                                                        } else {
                                                            allocatedBufferNext = Memory.allocate((workItemSixth + 16) & 18446744073709551600);
                                                            localDataAlt = ((workItemSixth + 16) & 18446744073709551600) | 1;
                                                            workItemEighth = allocatedBufferNext;
                                                            workItemNinth = (workItemSixth + 16) & 18446744073709551600;
                                                            queryResultFifth = Memory.copy(workItemEighth, workItemSeventh, workItemSixth);
                                                            result = queryResultFifth;
                                                        }
                                                        if (shouldJumpStep73) {
                                                            shouldJumpStep74 = true;
                                                        }
                                                        if (!shouldJumpStep74) {
                                                            Memory.writeUint8(workItemEighth + workItemSixth, 0);
                                                        }
                                                    }
                                                    if (shouldJumpStep74) {
                                                        shouldJumpStep75 = true;
                                                    }
                                                }
                                                if (shouldJumpStep75) {
                                                    shouldJumpStep76 = true;
                                                }
                                            }
                                            if (shouldJumpStep76) {
                                                shouldJumpStep77 = true;
                                            }
                                        }
                                        if (shouldJumpStep77) {
                                            shouldJumpStep78 = true;
                                        }
                                    }
                                    if (shouldJumpStep78) {
                                        shouldJumpStep79 = true;
                                        break;
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    workItemAlt = ((localDataAlt & 1) == 0) ? (localDataAlt >> 1) : localDataAux;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    workItemAux = localDataAlt >> 1;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    workItemExtra = Memory.readUint8(target);
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    workItemFifth = localDataAlt & 1;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    shouldJumpFirst = false;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    shouldJumpSixth = false;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            shouldJumpStep38 = false;
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                shouldJumpStep37 = false;
                                                if (!skipSectionStep21) {
                                                    shouldJumpStep36 = false;
                                                    if (workItemAlt == workItem) {
                                                        result = ((workItemFifth) == 0) ? workItemNinth : localDataExtra;
                                                        workItemNext = (((workItemExtra) & 1) == 0) ? localDataNext : Memory.readInt64(target, 16);
                                                        if ((workItemFifth) != 0) {
                                                            shouldJumpSixth = true;
                                                        }
                                                        shouldJumpStep35 = false;
                                                        if (!shouldJumpSixth) {
                                                            if (workItemAlt == 0) {
                                                                shouldJumpFirst = true;
                                                            }
                                                            shouldJumpStep34 = false;
                                                            if (!shouldJumpFirst) {
                                                                workItemAux = -workItemAux;
                                                                workItemExtra = workItemNinth;
                                                                shouldJumpStep33 = false;
                                                                do {
                                                                    if ((Memory.readUint8(workItemExtra)) != (Memory.readUint8(workItemNext))) {
                                                                        shouldJumpStep33 = true;
                                                                        break;
                                                                    }
                                                                    workItemNext = workItemNext + 1;
                                                                    workItemAux = workItemAux + 1;
                                                                    workItemExtra = workItemExtra + 1;
                                                                } while (workItemAux != 0);
                                                                if (shouldJumpStep33) {
                                                                    shouldJumpStep34 = true;
                                                                }
                                                                if (!shouldJumpStep34) {
                                                                    shouldJumpFirst = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep34) {
                                                                shouldJumpStep35 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep35) {
                                                            shouldJumpStep36 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep36) {
                                                        shouldJumpStep37 = true;
                                                    }
                                                }
                                                if (shouldJumpStep37) {
                                                    shouldJumpStep38 = true;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            enterBranchStep39 = Boolean(shouldJumpStep38);
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep39) {
                                                if (!enterBranchStep25) {
                                                    if (!skipSectionStep21) {
                                                        if (shouldJumpSixth) {
                                                            shouldJumpSeventh = true;
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep39) {
                                                if (!enterBranchStep25) {
                                                    if (!skipSectionStep21) {
                                                        if (shouldJumpFirst) {
                                                            shouldJumpSecond = true;
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep39) {
                                                if (!enterBranchStep25) {
                                                    if (!skipSectionStep21) {
                                                        workItemSixth = 0;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (enterBranchStep68 || (!skipSectionStep52)) {
                                        enterBranchStep69 = Boolean(enterBranchStep68);
                                        if (enterBranchStep69 || (!enterBranchStep39)) {
                                            enterBranchStep70 = Boolean(enterBranchStep69);
                                            if (enterBranchStep70 || (!enterBranchStep25)) {
                                                enterBranchStep71 = Boolean(enterBranchStep70);
                                                if (enterBranchStep71 || (!skipSectionStep21)) {
                                                    enterBranchStep72 = Boolean(enterBranchStep71);
                                                    if (!enterBranchStep72 && ((workItemFifth) == 0)) {
                                                    } else {
                                                        enterBranchStep66 = false;
                                                        queryResult = Memory.release(localDataExtra);
                                                        result = queryResult;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    skipSectionStep52 = false;
                                    enterBranchStep50 = false;
                                    if (!enterBranchStep39) {
                                        if (!enterBranchStep25) {
                                            if (!skipSectionStep21) {
                                                shouldJumpStep19 = false;
                                            }
                                        }
                                    }
                                    if (!enterBranchStep39) {
                                        if (!enterBranchStep25) {
                                            shouldJumpStep24 = false;
                                        }
                                    }
                                    shouldJumpStep87 = false;
                                    if (enterBranchStep39 || (!enterBranchStep25)) {
                                        enterBranchStep40 = Boolean(enterBranchStep39);
                                        shouldJumpStep86 = false;
                                        if (enterBranchStep40 || (!skipSectionStep21)) {
                                            enterBranchStep41 = Boolean(enterBranchStep40);
                                            if (!enterBranchStep41) {
                                                shouldJumpStep23 = false;
                                            }
                                            shouldJumpStep85 = false;
                                            if (enterBranchStep41 || ((workItemSixth) == 0)) {
                                                workItemSlot11 = workItemSlot11 + 24;
                                                if (workItemSlot11 != workItemTenth) {
                                                    shouldJumpStep85 = true;
                                                }
                                                if (!shouldJumpStep85) {
                                                    workItemFifth = 0;
                                                    if (workItemSlot11 != 0) {
                                                        shouldJumpStep23 = true;
                                                    }
                                                    if (!shouldJumpStep23) {
                                                        shouldJumpStep19 = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep85) {
                                                shouldJumpStep86 = true;
                                            }
                                            if (!shouldJumpStep86) {
                                                if (shouldJumpStep23) {
                                                    shouldJumpStep24 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep86) {
                                            shouldJumpStep87 = true;
                                        }
                                    }
                                } while (shouldJumpStep87);
                                shouldJumpStep28 = false;
                                if (!enterBranchStep25) {
                                    if (shouldJumpStep24) {
                                        shouldJumpStep28 = true;
                                    }
                                }
                                if (shouldJumpStep28) {
                                    shouldJumpStep29 = true;
                                    break;
                                }
                                if (!enterBranchStep25) {
                                    if (!skipSectionStep21) {
                                        skipSectionStep20 = Boolean(shouldJumpStep19);
                                    }
                                }
                                if (!enterBranchStep25) {
                                    if (!skipSectionStep21) {
                                        if (!skipSectionStep20) {
                                            workItemFifth = 1;
                                        }
                                    }
                                }
                                if (enterBranchStep25 || (!skipSectionStep21)) {
                                    enterBranchStep26 = Boolean(enterBranchStep25);
                                    if (enterBranchStep26 || (!skipSectionStep20)) {
                                        enterBranchStep27 = Boolean(enterBranchStep26);
                                        if (enterBranchStep27 || (workItemSlot11 != 0)) {
                                            workItemAux = localDataEighth;
                                            if (workItemAux != workItemSlot11) {
                                                workItemSixth = workItemAux;
                                                do {
                                                    workItemSixth = workItemSixth - 24;
                                                    if (((Memory.readUint8(workItemSixth)) & 1) != 0) {
                                                        Memory.release(Memory.readInt64(workItemAux - 8));
                                                    }
                                                    workItemAux = workItemSixth;
                                                } while (workItemSlot11 != workItemAux);
                                                result = localDataSeventh;
                                            } else {
                                                result = workItemSlot11;
                                            }
                                            queryResultNext = Memory.release(result);
                                            result = queryResultNext;
                                        }
                                    }
                                }
                                if (!skipSectionStep21) {
                                    skipSectionStep20 = false;
                                }
                                skipSectionStep21 = false;
                                if ((localDataFifth & 1) != 0) {
                                    queryResultAlt = Memory.release(localDataSixth);
                                    result = queryResultAlt;
                                }
                                if ((workItemFifth) != 0) return result;
                                computedMetric = computedMetric + 48;
                            } while (computedMetric != computedMetricNext);
                            if (shouldJumpStep92) {
                                shouldJumpStep93 = true;
                            }
                            if (!shouldJumpStep93) {
                                if (shouldJumpStep79) {
                                    shouldJumpStep80 = true;
                                }
                                if (!shouldJumpStep80) {
                                    if (shouldJumpStep29) {
                                        shouldJumpStep30 = true;
                                    }
                                    if (!shouldJumpStep30) {
                                        if (shouldJumpSeventh) {
                                            shouldJumpEighth = true;
                                        }
                                        if (!shouldJumpEighth) {
                                            if (shouldJumpSecond) {
                                                shouldJumpThird = true;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep93) {
                            shouldJumpStep94 = true;
                            break;
                        }
                        if (shouldJumpStep80) {
                            shouldJumpStep81 = true;
                            break;
                        }
                        if (shouldJumpStep30) {
                            shouldJumpStep31 = true;
                        }
                        shouldJumpStep49 = false;
                        shouldJumpStep65 = false;
                        if (!shouldJumpStep31) {
                            enterBranchStep9 = Boolean(shouldJumpEighth);
                            if (!enterBranchStep9) {
                                enterBranchFourth = Boolean(shouldJumpThird);
                                if (!enterBranchFourth) {
                                    Memory.writeInt64(outResult, 16, Memory.readInt64(target, 16));
                                    Memory.writeBlock128(outResult, Memory.readBlock128(target));
                                    Memory.writeInt64(target, 0);
                                    Memory.writeInt64(target, 8, 0);
                                    Memory.writeInt64(target, 16, 0);
                                    return result;
                                }
                            }
                            shouldJumpStep15 = false;
                            shouldJumpStep47 = false;
                            shouldJumpStep61 = false;
                            do {
                                skipSectionStep10 = Boolean(enterBranchStep9);
                                if (!skipSectionStep10) {
                                    skipSectionFifth = Boolean(enterBranchFourth);
                                }
                                shouldJumpStep14 = false;
                                shouldJumpStep46 = false;
                                shouldJumpStep57 = false;
                                if (!skipSectionStep10) {
                                    shouldJumpStep13 = false;
                                    shouldJumpStep45 = false;
                                    shouldJumpStep56 = false;
                                    if (!skipSectionFifth) {
                                        shouldJumpStep12 = false;
                                        shouldJumpStep44 = false;
                                        shouldJumpStep55 = false;
                                        if (workItemSixth < -16) {
                                            shouldJumpStep11 = false;
                                            if (workItemSixth < 23) {
                                                Memory.writeUint8(outResult, (workItemSixth << 1));
                                                if (workItemSixth != 0) {
                                                    shouldJumpStep11 = true;
                                                }
                                            } else {
                                                allocatedBufferAlt = Memory.allocate((workItemSixth + 16) & 18446744073709551600);
                                                Memory.writeInt64(outResult, 8, workItemSixth);
                                                Memory.writeInt64(outResult, 16, allocatedBufferAlt);
                                                Memory.writeInt64(outResult, (((workItemSixth + 16) & 18446744073709551600) | 1));
                                                workItemEighth = allocatedBufferAlt;
                                                workItemNinth = (workItemSixth + 16) & 18446744073709551600;
                                                queryResultSixth = Memory.copy(workItemEighth, workItemSeventh, workItemSixth);
                                                result = queryResultSixth;
                                            }
                                            if (shouldJumpStep11) {
                                                shouldJumpStep12 = true;
                                            }
                                            shouldJumpStep43 = false;
                                            shouldJumpStep54 = false;
                                            if (!shouldJumpStep12) {
                                                Memory.writeUint8(workItemEighth + workItemSixth, 0);
                                                workItemSixth = 1;
                                                shouldJumpStep42 = false;
                                                if ((localDataAlt & 1) == 0) {
                                                    shouldJumpStep42 = true;
                                                }
                                                if (shouldJumpStep42) {
                                                    shouldJumpStep43 = true;
                                                }
                                                shouldJumpStep53 = false;
                                                if (!shouldJumpStep43) {
                                                    shouldJumpStep53 = true;
                                                }
                                                if (shouldJumpStep53) {
                                                    shouldJumpStep54 = true;
                                                }
                                            }
                                            if (shouldJumpStep54) {
                                                shouldJumpStep55 = true;
                                            }
                                            if (!shouldJumpStep55) {
                                                if (shouldJumpStep43) {
                                                    shouldJumpStep44 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep55) {
                                            shouldJumpStep56 = true;
                                        }
                                        if (!shouldJumpStep56) {
                                            if (shouldJumpStep44) {
                                                shouldJumpStep45 = true;
                                            }
                                            if (!shouldJumpStep45) {
                                                if (shouldJumpStep12) {
                                                    shouldJumpStep13 = true;
                                                }
                                            }
                                        }
                                    }
                                    if (shouldJumpStep56) {
                                        shouldJumpStep57 = true;
                                    }
                                    if (!shouldJumpStep57) {
                                        if (shouldJumpStep45) {
                                            shouldJumpStep46 = true;
                                        }
                                        if (!shouldJumpStep46) {
                                            if (shouldJumpStep13) {
                                                shouldJumpStep14 = true;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep57) {
                                    shouldJumpStep61 = true;
                                    break;
                                }
                                if (shouldJumpStep46) {
                                    shouldJumpStep47 = true;
                                    break;
                                }
                                if (shouldJumpStep14) {
                                    shouldJumpStep15 = true;
                                    break;
                                }
                                if (!skipSectionStep10) {
                                    if (!skipSectionFifth) {
                                        RuntimeError.throwLengthError(outResult);
                                    }
                                }
                                skipSectionStep10 = false;
                                shouldJumpStep60 = false;
                                if (!skipSectionFifth) {
                                    shouldJumpStep59 = false;
                                    if (workItemAlt != 0) {
                                        queryResultAux = Memory.compare();
                                        result = queryResultAux;
                                        shouldJumpStep58 = false;
                                        if (result != 0) {
                                            workItemSixth = 0;
                                            shouldJumpStep58 = true;
                                        }
                                        if (shouldJumpStep58) {
                                            shouldJumpStep59 = true;
                                        }
                                    }
                                    if (shouldJumpStep59) {
                                        shouldJumpStep60 = true;
                                    }
                                }
                                if (shouldJumpStep60) {
                                    shouldJumpStep61 = true;
                                    break;
                                }
                                skipSectionFifth = false;
                                Memory.writeInt64(outResult, 8, 0);
                                Memory.writeInt64(outResult, 16, 0);
                                Memory.writeInt64(outResult, 0);
                            } while ((localDataFifth & 1) != 0);
                            if (shouldJumpStep61) {
                                shouldJumpStep65 = true;
                            }
                            if (!shouldJumpStep65) {
                                if (shouldJumpStep47) {
                                    shouldJumpStep49 = true;
                                }
                                shouldJumpStep64 = false;
                                if (!shouldJumpStep49) {
                                    if (shouldJumpStep15) {
                                        shouldJumpStep16 = true;
                                    }
                                    shouldJumpStep48 = false;
                                    shouldJumpStep63 = false;
                                    if (!shouldJumpStep16) {
                                        Memory.writeInt64(outResult, 16, localDataSixth);
                                        Memory.writeBlock128(outResult, Memory.readBlock128(localDataFifth));
                                        workItemSixth = 1;
                                        if ((workItemFifth) == 0) {
                                            shouldJumpStep48 = true;
                                        }
                                        shouldJumpStep62 = false;
                                        if (!shouldJumpStep48) {
                                            shouldJumpStep62 = true;
                                        }
                                        if (shouldJumpStep62) {
                                            shouldJumpStep63 = true;
                                        }
                                    }
                                    if (shouldJumpStep63) {
                                        shouldJumpStep64 = true;
                                    }
                                    if (!shouldJumpStep64) {
                                        if (shouldJumpStep48) {
                                            shouldJumpStep49 = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep64) {
                                    shouldJumpStep65 = true;
                                }
                            }
                        }
                        if (shouldJumpStep65) {
                            enterBranchStep66 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep94) {
                        shouldJumpStep95 = true;
                        break;
                    }
                    if (shouldJumpStep81) {
                        shouldJumpStep82 = true;
                        break;
                    }
                    if (shouldJumpStep49) {
                        enterBranchStep50 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep95) {
                    shouldJumpStep96 = true;
                }
                if (!shouldJumpStep96) {
                    if (shouldJumpStep82) {
                        shouldJumpStep83 = true;
                    }
                }
            }
            if (shouldJumpStep96) {
                shouldJumpStep97 = true;
            }
            if (!shouldJumpStep97) {
                if (shouldJumpStep83) {
                    shouldJumpStep84 = true;
                }
                if (!shouldJumpStep84) {
                    if (shouldJumpStep31) {
                        shouldJumpStep32 = true;
                    }
                    if (!shouldJumpStep32) {
                        if (shouldJumpStep16) {
                            shouldJumpStep17 = true;
                        }
                        if (!shouldJumpStep17) {
                            RuntimeError.throwLengthError(localDataAlt);
                        }
                    }
                }
            }
        }
        RuntimeError.throwLengthError(localDataFifth);
    }

    static processGravestoneOnDestructionLogicSixth(gridItem, target, outResult) {
        let computedMetric = 0;
        let result = 0;
        Engine.invokeInvokeExecuteHelperVariant11HelperVariant2Helper(gridItem);
        let queryResult = Engine.executeHelperVariant89((gridItem + 16), target);
        result = queryResult;
        if ((gridItem + 24) != result) {
            computedMetric = Engine.invokeExecuteHelperVariant11HelperVariant2(outResult, Memory.readInt64(outResult, 8), result.velocityX, result.velocityZ);
            result = computedMetric;
        }
        return result;
    }

    static processGravestoneTimeSpawnerLogicSixth(gridItem, target, context, options) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false;
        let computedMetric = 0, allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, workItem = 0;
        let result = 0, computedMetricNext = 0, computedMetricAlt = 0, workItemNext = 0, workItemAlt = 0, computedMetricAux = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, computedMetricEighth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0;
        computedMetricAlt = options - context;
        workItemAux = target;
        workItemExtra = gridItem;
        workItemFifth = context;
        shouldJumpStep9 = false;
        shouldJumpStep18 = false;
        stepGuard: {
            shouldJumpEighth = false;
            shouldJumpStep17 = false;
            stepGuardFourth: {
                shouldJumpSeventh = false;
                shouldJumpStep16 = false;
                stepGuardThird: {
                    shouldJumpSixth = false;
                    shouldJumpStep15 = false;
                    if (computedMetricAlt > 0) {
                        computedMetric = ((Memory.readInt64(gridItem, 16) - Memory.readInt64(gridItem, 8)) >> 3) * 12297829382473034411;
                        computedMetricNext = Memory.readInt64(gridItem, 16);
                        computedMetricAux = (computedMetricAlt >> 3) * 12297829382473034411;
                        computedMetricSeventh = Memory.readInt64(gridItem);
                        computedMetricEighth = ((target - Memory.readInt64(gridItem)) >> 3) * 12297829382473034411;
                        workItemSixth = Memory.readInt64(gridItem, 8);
                        shouldJumpStep14 = false;
                        if (computedMetricAux > computedMetric) {
                            computedMetricAlt = computedMetricAux + (((workItemSixth - computedMetricSeventh) >> 3) * 12297829382473034411);
                            workItemNext = 12297829382473034411;
                            workItemAlt = 768614336404564650;
                            if (computedMetricAlt > workItemAlt) break stepGuard;
                            computedMetricNext = ((computedMetricNext - computedMetricSeventh) >> 3) * workItemNext;
                            stepGuardSecond: {
                                if (computedMetricNext <= (384307168202282324)) {
                                    workItemAlt = ((computedMetricNext << 1) < computedMetricAlt) ? computedMetricAlt : (computedMetricNext << 1);
                                    if (workItemAlt == 0) {
                                        localData = 0;
                                        result = 0;
                                        break stepGuardSecond;
                                    }
                                }
                                localData = workItemAlt;
                                allocatedBuffer = Memory.allocate((workItemAlt + (workItemAlt << 1)) << 3);
                                result = allocatedBuffer;
                            }
                            localDataNext = result;
                            computedMetricExtra = result + (computedMetricEighth * 24);
                            computedMetricFifth = result + (computedMetricEighth * 24);
                            shouldJumpStep13 = false;
                            if (context != options) {
                                shouldJumpStep12 = false;
                                do {
                                    Memory.writeInt64(computedMetricExtra, 8, 0);
                                    Memory.writeInt64(computedMetricExtra, 16, 0);
                                    Memory.writeInt64(computedMetricExtra, 0);
                                    shouldJumpStep11 = false;
                                    if (((Memory.readUint8(workItemFifth)) & 1) == 0) {
                                        Memory.writeInt64(computedMetricExtra, 16, Memory.readInt64(workItemFifth, 16));
                                        Memory.writeBlock128(computedMetricExtra, Memory.readBlock128(workItemFifth));
                                    } else {
                                        computedMetricSixth = Memory.readInt64(workItemFifth, 8);
                                        if (computedMetricSixth >= -16) break stepGuardThird;
                                        computedMetricSeventh = Memory.readInt64(workItemFifth, 16);
                                        shouldJumpStep10 = false;
                                        if (computedMetricSixth < 23) {
                                            Memory.writeUint8(computedMetricExtra, (computedMetricSixth << 1));
                                            computedMetricEighth = computedMetricExtra + 1;
                                            if (computedMetricSixth != 0) {
                                                shouldJumpStep10 = true;
                                            }
                                        } else {
                                            allocatedBufferNext = Memory.allocate((computedMetricSixth + 16) & 18446744073709551600);
                                            Memory.writeInt64(computedMetricExtra, 8, computedMetricSixth);
                                            Memory.writeInt64(computedMetricExtra, 16, allocatedBufferNext);
                                            Memory.writeInt64(computedMetricExtra, (((computedMetricSixth + 16) & 18446744073709551600) | 1));
                                            computedMetricEighth = allocatedBufferNext;
                                            Memory.copy(computedMetricEighth, computedMetricSeventh, computedMetricSixth);
                                        }
                                        if (shouldJumpStep10) {
                                            shouldJumpStep11 = true;
                                        }
                                        if (!shouldJumpStep11) {
                                            Memory.writeUint8(computedMetricEighth + computedMetricSixth, 0);
                                        }
                                    }
                                    if (shouldJumpStep11) {
                                        shouldJumpStep12 = true;
                                        break;
                                    }
                                    workItemFifth = workItemFifth + 24;
                                    computedMetricExtra = computedMetricExtra + 24;
                                } while (options != workItemFifth);
                                if (shouldJumpStep12) {
                                    shouldJumpStep13 = true;
                                }
                                if (!shouldJumpStep13) {
                                    computedMetricSeventh = Memory.readInt64(gridItem);
                                }
                            }
                            if (shouldJumpStep13) {
                                shouldJumpStep14 = true;
                            }
                            if (!shouldJumpStep14) {
                                computedMetricNext = computedMetricFifth;
                                if (computedMetricSeventh != target) {
                                    computedMetricAlt = target;
                                    do {
                                        Memory.writeInt64(computedMetricNext - 8, Memory.readInt64(computedMetricAlt - 8));
                                        Memory.writeBlock128(computedMetricNext - 24, Memory.readBlock128(computedMetricAlt - 24));
                                        Memory.writeInt64(computedMetricAlt - 24, 0);
                                        Memory.writeInt64(computedMetricAlt - 16, 0);
                                        Memory.writeInt64(computedMetricAlt - 8, 0);
                                        computedMetricNext = computedMetricNext - 24;
                                        computedMetricAlt = computedMetricAlt - 24;
                                    } while (computedMetricSeventh != computedMetricAlt);
                                }
                                computedMetricAlt = localDataNext + (localData * 24);
                                workItemNext = Memory.readInt64(gridItem, 8);
                                if (workItemNext != target) {
                                    do {
                                        Memory.writeInt64(computedMetricExtra, 16, Memory.readInt64(workItemAux, 16));
                                        Memory.writeBlock128(computedMetricExtra, Memory.readBlock128(workItemAux));
                                        Memory.writeInt64(workItemAux, 0);
                                        Memory.writeInt64(workItemAux, 8, 0);
                                        Memory.writeInt64(workItemAux, 16, 0);
                                        workItemAux = workItemAux + 24;
                                        computedMetricExtra = computedMetricExtra + 24;
                                    } while (workItemNext != workItemAux);
                                    workItemAux = Memory.readInt64(gridItem, 8);
                                }
                                Memory.writeInt64(gridItem, computedMetricNext);
                                Memory.writeInt64(gridItem, 8, computedMetricExtra);
                                Memory.writeInt64(gridItem, 16, computedMetricAlt);
                                workItemFifth = Memory.readInt64(gridItem);
                                if (workItemAux != workItemFifth) {
                                    workItemExtra = workItemAux;
                                    do {
                                        workItemExtra = workItemExtra - 24;
                                        if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                                            Memory.release(Memory.readInt64(workItemAux - 8));
                                        }
                                        workItemAux = workItemExtra;
                                    } while (workItemFifth != workItemAux);
                                }
                                if (workItemFifth != 0) {
                                    Memory.release(workItemFifth);
                                }
                                return computedMetricFifth;
                            }
                        }
                        if (shouldJumpStep14) {
                            shouldJumpStep15 = true;
                        }
                        if (!shouldJumpStep15) {
                            localDataNext = computedMetricAux;
                            computedMetricNext = ((workItemSixth - target) >> 3) * 12297829382473034411;
                            shouldJumpFifth = false;
                            if (computedMetricAux > computedMetricNext) {
                                computedMetricExtra = workItemSixth;
                                computedMetricEighth = context + (computedMetricNext * 24);
                                shouldJumpFourth = false;
                                if (computedMetricEighth != options) {
                                    shouldJumpThird = false;
                                    do {
                                        Memory.writeInt64(computedMetricExtra, 8, 0);
                                        Memory.writeInt64(computedMetricExtra, 16, 0);
                                        Memory.writeInt64(computedMetricExtra, 0);
                                        shouldJumpSecond = false;
                                        if (((Memory.readUint8(computedMetricEighth)) & 1) == 0) {
                                            Memory.writeInt64(computedMetricExtra, 16, Memory.readInt64(computedMetricEighth, 16));
                                            Memory.writeBlock128(computedMetricExtra, Memory.readBlock128(computedMetricEighth));
                                        } else {
                                            computedMetricFifth = Memory.readInt64(computedMetricEighth, 8);
                                            if (computedMetricFifth >= -16) break stepGuardFourth;
                                            computedMetricSixth = Memory.readInt64(computedMetricEighth, 16);
                                            shouldJumpFirst = false;
                                            if (computedMetricFifth < 23) {
                                                Memory.writeUint8(computedMetricExtra, (computedMetricFifth << 1));
                                                computedMetricExtra = computedMetricExtra + 1;
                                                if (computedMetricFifth != 0) {
                                                    shouldJumpFirst = true;
                                                }
                                            } else {
                                                allocatedBufferAlt = Memory.allocate((computedMetricFifth + 16) & 18446744073709551600);
                                                Memory.writeInt64(computedMetricExtra, 8, computedMetricFifth);
                                                Memory.writeInt64(computedMetricExtra, 16, allocatedBufferAlt);
                                                Memory.writeInt64(computedMetricExtra, (((computedMetricFifth + 16) & 18446744073709551600) | 1));
                                                computedMetricExtra = allocatedBufferAlt;
                                                computedMetricSeventh = (computedMetricFifth + 16) & 18446744073709551600;
                                                Memory.copy(computedMetricExtra, computedMetricSixth, computedMetricFifth);
                                            }
                                            if (shouldJumpFirst) {
                                                shouldJumpSecond = true;
                                            }
                                            if (!shouldJumpSecond) {
                                                Memory.writeUint8(computedMetricExtra + computedMetricFifth, 0);
                                            }
                                        }
                                        if (shouldJumpSecond) {
                                            shouldJumpThird = true;
                                            break;
                                        }
                                        Memory.writeInt64(gridItem, 8, (Memory.readInt64(gridItem, 8) + 24));
                                        computedMetricExtra = Memory.readInt64(gridItem, 8) + 24;
                                        computedMetricEighth = computedMetricEighth + 24;
                                    } while (options != computedMetricEighth);
                                    if (shouldJumpThird) {
                                        shouldJumpFourth = true;
                                    }
                                }
                                if (shouldJumpFourth) {
                                    shouldJumpFifth = true;
                                }
                                if (!shouldJumpFifth) {
                                    if (localData < 1) {
                                        return workItemAux;
                                    }
                                }
                            } else {
                                computedMetricExtra = workItemSixth;
                            }
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                            if (!shouldJumpSixth) {
                                computedMetricNext = computedMetricExtra - (target + ((localDataNext + (localDataNext << 1)) << 3));
                                computedMetricAlt = computedMetricExtra - ((localDataNext + (localDataNext << 1)) << 3);
                                if (computedMetricAlt < workItemSixth) {
                                    workItemNext = computedMetricExtra;
                                    do {
                                        Memory.writeInt64(workItemNext, 16, Memory.readInt64(computedMetricAlt, 16));
                                        Memory.writeBlock128(workItemNext, Memory.readBlock128(computedMetricAlt));
                                        Memory.writeInt64(computedMetricAlt, 8, 0);
                                        Memory.writeInt64(computedMetricAlt, 16, 0);
                                        Memory.writeInt64(computedMetricAlt, 0);
                                        Memory.writeInt64(gridItem, 8, (Memory.readInt64(gridItem, 8) + 24));
                                        computedMetricAlt = computedMetricAlt + 24;
                                        workItemNext = Memory.readInt64(gridItem, 8) + 24;
                                    } while (computedMetricAlt < workItemSixth);
                                }
                                if (computedMetricNext != 0) {
                                    computedMetricFifth = 0;
                                    computedMetricSixth = ((computedMetricNext >> 3) * 12297829382473034411) * 18446744073709551592;
                                    computedMetricSeventh = (computedMetricSeventh + ((computedMetricEighth + ((computedMetricNext >> 3) * 12297829382473034411)) * 24)) - 24;
                                    do {
                                        computedMetricNext = computedMetricExtra + computedMetricFifth;
                                        workItemExtra = (computedMetricExtra + computedMetricFifth) - 24;
                                        if (((Memory.readUint8(computedMetricNext - 24)) & 1) == 0) {
                                            Memory.writeUint8(computedMetricNext - 23, 0);
                                            Memory.writeUint8(workItemExtra, 0);
                                        } else {
                                            Memory.writeUint8(Memory.readInt64(computedMetricNext - 8), 0);
                                            Memory.writeInt64(computedMetricNext - 16, 0);
                                        }
                                        Engine.executeHelperVariant11(workItemExtra, 0);
                                        Memory.writeInt64(workItemExtra, 16, Memory.readInt64((computedMetricSeventh + computedMetricFifth) + 16));
                                        Memory.writeBlock128(workItemExtra, Memory.readBlock128(computedMetricSeventh + computedMetricFifth));
                                        Memory.writeInt64((computedMetricSeventh + computedMetricFifth), 0);
                                        Memory.writeInt64((computedMetricSeventh + computedMetricFifth) + 8, 0);
                                        Memory.writeInt64((computedMetricSeventh + computedMetricFifth) + 16, 0);
                                        computedMetricFifth = computedMetricFifth - 24;
                                    } while (computedMetricSixth != computedMetricFifth);
                                }
                                if (context != options) {
                                    workItemExtra = target;
                                    do {
                                        if (workItemFifth != workItemExtra) {
                                            workItem = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                                            StringUtils.assign(workItemExtra, ((((Memory.readUint8(workItemFifth)) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1)), workItem);
                                        }
                                        workItemExtra = workItemExtra + 24;
                                        workItemFifth = workItemFifth + 24;
                                    } while (options != workItemFifth);
                                }
                            }
                        }
                    }
                    if (shouldJumpStep15) {
                        shouldJumpStep16 = true;
                    }
                    if (!shouldJumpStep16) {
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                        if (!shouldJumpSeventh) {
                            return workItemAux;
                        }
                    }
                }
                if (shouldJumpStep16) {
                    shouldJumpStep17 = true;
                }
                if (!shouldJumpStep17) {
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                    }
                    if (!shouldJumpEighth) {
                        RuntimeError.throwLengthError(computedMetricExtra);
                    }
                }
            }
            if (shouldJumpStep17) {
                shouldJumpStep18 = true;
            }
            if (!shouldJumpStep18) {
                if (shouldJumpEighth) {
                    shouldJumpStep9 = true;
                }
                if (!shouldJumpStep9) {
                    RuntimeError.throwLengthError(computedMetricExtra);
                }
            }
        }
        RuntimeError.throwLengthError(gridItem);
    }

    static processGravestoneTimeSpawnerLogicEighth(gridItem, target) {
        Engine.invokeExecuteHelperVariant66Helper(Memory.readInt64(engine.app));
        return GridItemTent.processGravestoneTimeSpawnerLogicSixth((gridItem + 296), gridItem.hasCustomAnimRig, Memory.readInt64(target), Memory.readInt64(target, 8));
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(GridItemTent.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(GridItemTent.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(GridItemTent.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3512, rtClassNext);
                rtClassAlt = Zombie.getStaticClass();
                rtClassNext.initializeRtClass("ZombieBasic", rtClassAlt, ZombieBasic.createInstance);
                ZombieBasic.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3512);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieLostCityBasic", workItem, ZombieLostCityBasic.createInstance);
            GridItemTent.registerReflection();
            result = Memory.readInt64(GridItemTent.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieLostCityBasic", 1104);
        }
        StateMachineTableBuilder.registerClassStates(GridItemTent.getStaticClass(), [
            { stateId: 16, name: "ZS_LCB_Tent", onEnter: "enterStateTent", onUpdate: "updateStateTent", onExit: "exitStateTent" },
        ]);
    }

    static startTentPlayed(gridItem) {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        Zombie.enterState(gridItem, 16, 0);
        let animRig = Zombie.getAnimRig(gridItem);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (gridItem + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onTentPlayed");
        GridItemTent.processTentLogicSecondary(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static processTentLogicSecondary(gridItem, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localData = 0;
        localDataFifth = 8;
        WeakRef.copy(entityWeakRef);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemAux = Memory.readInt64((Memory.readInt64(gridItem)) + 312);
        shouldJumpThird = false;
        stepGuard: {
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
                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                    localDataNext = ((workItemNext + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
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
                FunctionPointer.invoke(workItemAux)(gridItem, localDataFifth, 0, entityWeakRef);
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
                if ((localDataFifth & 1) != 0) {
                    queryResultNext = Memory.release(localData);
                    result = queryResultNext;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemTentProps", 0);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemTent", 376);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.gridItemPropsRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GridItemTentProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    getGravestoneAnimRig() {
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        let queryResult = this.processBackpackLogicFourth();
        this.currDamageState = queryResult;
        resolvedEntity = WeakRef.resolve(this.animRig);
        let queryResultNext = GridItemTent.getStaticClassVariant3();
        let isMatch = resolvedEntity.isInstanceOf(queryResultNext);
        (((isMatch & 1) != 0) ? resolvedEntity : 0).onVisualTransformChanged(this.currDamageState, 0);
        let queryResultAlt = WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    processTentLogicTertiary() {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        localDataSeventh = 0;
        localDataEighth = 0;
        localDataSixth = 0;
        localDataFifth = 0;
        let props = GridItemTent.getProps();
        workItemAlt = Memory.readInt64(props, 352);
        workItemEighth = Memory.readInt64(props, 360);
        shouldJumpFifth = false;
        stepGuard: {
            shouldJumpFourth = false;
            if (workItemAlt != workItemEighth) {
                workItemNext = BasicZombieWeights.ClassDescriptor;
                workItemSixth = localDataAlt + 32;
                workItemSeventh = localData | 1;
                shouldJumpThird = false;
                do {
                    GridItemTent.processTentLogic(localDataAlt, workItemAlt);
                    localData = 0;
                    localDataNext = 0;
                    shouldJumpSecond = false;
                    if ((localDataAux & 1) == 0) {
                        localDataNext = Memory.readInt64(workItemSixth, 16);
                        Memory.writeBlock128(localData, Memory.readBlock128(workItemSixth));
                    } else {
                        if (workItemAux >= -16) break stepGuard;
                        shouldJumpFirst = false;
                        if (workItemAux < 23) {
                            localData = workItemAux << 1;
                            workItemFifth = workItemSeventh;
                            if (workItemAux != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                            localData = ((workItemAux + 16) & 18446744073709551600) | 1;
                            workItemFifth = allocatedBuffer;
                            Memory.copy(workItemFifth, workItemExtra, workItemAux);
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            Memory.writeUint8(workItemFifth + workItemAux, 0);
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                        break;
                    }
                    PopAnim.hasLayerOrImage(localDataFifth, localData, localDataExtra);
                    Sexy_RtObject.prototype.destroy.call(localDataAlt);
                    workItemAlt = workItemAlt + 64;
                } while (workItemEighth != workItemAlt);
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
            if (!shouldJumpFifth) {
                queryResult = Engine.invokeGetGlobalHelper(localDataFifth);
                result = queryResult;
                if (localDataEighth != 0) {
                    result = localDataSeventh;
                    if (result != 0) {
                        queryResultNext = Memory.release(result);
                        result = queryResultNext;
                    }
                }
                localDataSeventh = 0;
                if (workItemNext != 0) {
                    workItem = localDataSixth;
                    if (workItem != workItemNext) {
                        workItemAlt = workItem;
                        do {
                            workItemAlt = workItemAlt - 32;
                            if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 16));
                            }
                            workItem = workItemAlt;
                        } while (workItemNext != workItem);
                        result = localDataFifth;
                        queryResultAlt = Memory.release(result);
                        return queryResultAlt;
                    }
                    result = workItemNext;
                    queryResultAlt = Memory.release(result);
                    result = queryResultAlt;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError(localData);
    }

    static processTentLogicFourth(gridItem, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        Memory.writeUint8(gridItem, 586, 1);
        localDataFifth = 0;
        localData = 0;
        localDataFifth = 6;
        WeakRef.copy(entityWeakRef);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        shouldJumpThird = false;
        stepGuard: {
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
                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                    localDataNext = ((workItemNext + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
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
                PopAnimRig.playClipLooped(gridItem, localDataFifth, 0, entityWeakRef);
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
                if ((localDataFifth & 1) != 0) {
                    queryResultNext = Memory.release(localData);
                    result = queryResultNext;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TentAnimRig", 592);
        }
    }

    static processGravestoneOnDestructionLogicSeventh(gridItem) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(gridItem + 1088);
        resolvedEntity = (Memory.readUint8(resolvedEntity, 118)) != 0;
        return resolvedEntity;
    }

    static processGravestoneOnDestructionLogicEighth(gridItem) {
        let queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let isMatch = WeakRef.isValid(gridItem + 160);
        result = isMatch;
        workItem = gridItem + 160;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 224));
            Zombie.processEntityLogicVariant48((resolvedEntity + 244), 0, entityWeakRef, (resolvedEntity + 8), (Memory.readInt32(gridItem, 80)), entityWeakRefNext);
            WeakRef.clear(entityWeakRef);
            WeakRef.assign((gridItem + 1088), entityWeakRefNext);
            queryResult = WeakRef.clear(entityWeakRefNext);
            result = queryResult;
        }
        return result;
    }

    static processGravestoneOnDestructionLogicNinth(gridItem, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, resolvedEntity = 0, entityWeakRefNext = 0;
        let entityWeakRefAlt = 0, localData = 0, localDataNext = 0, entityWeakRefAux = 0;
        let queryResult = ObjectIdManager.getInstance(gridItem);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRefAlt);
        let isMatch = WeakRef.isNull(entityWeakRefAlt);
        workItem = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRefAlt);
                queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                    workItem = queryResultAux;
                    break stepGuard;
                }
            }
            workItem = 0;
        }
        WeakRef.clear(entityWeakRefAlt);
        let isMatchNext = WeakRef.isValid(gridItem + 168);
        entityWeakRefNext = gridItem + 168;
        if ((isMatchNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            Board.attachEffectToEntity(resolvedEntity);
        }
        WeakRef.initFromObject(entityWeakRefAlt, 0);
        WeakRef.assign(entityWeakRefNext, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        let queryResultExtra = ZombieCamel.processCamelLogicVariant14(workItem);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, (queryResultExtra + 8));
        WeakRef.copy(entityWeakRefAlt, entityWeakRefAux);
        WeakRef.assign(entityWeakRefNext, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAux);
        Memory.writeBlock128(localDataNext, Memory.readBlock128(GridItemTent.staticDescriptorPrimary));
        localData = Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const.ClassDescriptor;
        GridItemDusklobberFlower.onDusklobberFlowerHook(queryResultExtra, localData);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (workItem + 224));
        let queryResultFifth = GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogic((workItem + 244), 0, entityWeakRefAlt, (workItem + 8), 1);
        WeakRef.clear(entityWeakRefAlt);
        ZombieCamel.processCamelLogic(queryResultExtra, (queryResultFifth + 256));
        ZombieCamel.updateGroundSwatchLayer(queryResultExtra);
        Engine.executeHelperVariant83(queryResultExtra, ((Memory.readInt32(gridItem, 372)) == 1));
        queryResultExtra.isDestroyableObstacle(Memory.readInt32(workItem, 240));
        let queryResultSixth = ZombieCamel.processCamelLogicVariant12(gridItem);
        Memory.writeFloat32(gridItem, 408, queryResultSixth);
        let animRig = Zombie.getAnimRig(gridItem);
        gridItem.configureSpawnedMinion();
        ZombieBeachFastSwimmer.processBeachFastSwimmerLogicFourth(animRig);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (gridItem + 8));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
        ZombieCamel.processCamelLogicSecondary(queryResultExtra, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefAlt);
        let queryResultSeventh = ZombossSpawnActionHandler.processZombossSpawnLogicVariant11(gridItem);
        return queryResultSeventh;
    }

    static processEightiesArcadeCabinetLogicFifth(gridItem) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let queryResult = Engine.executeHelperVariant67(Memory.readInt64(engine.app), (gridItem + 176));
        workItem = gridItem;
        workItemNext = gridItem + 176;
        workItemAlt = engine.app;
        if ((queryResult & 1) == 0) {
            GridItemTent.processGravestoneTimeSpawnerLogicEighth(Memory.readInt64((Memory.readInt64(workItemAlt)) + 2472), workItemNext);
        }
        let queryResultNext = Engine.executeHelperVariant67(Memory.readInt64(workItemAlt), (gridItem + 200));
        result = queryResultNext;
        workItem = gridItem + 200;
        if ((result & 1) != 0) {
            return result;
        }
        return GridItemTent.processGravestoneTimeSpawnerLogicEighth(Memory.readInt64((Memory.readInt64(workItemAlt)) + 2472), workItem);
    }

    static getStaticClassVariant2() {
        if (!GridItemGravestonePropertySheet._cachedRtClass) {
            GridItemGravestonePropertySheet._cachedRtClass = RtClass.create("GridItemGravestonePropertySheet", GridItemGravestone.getStaticClass());
            GridItemGravestonePropertySheet.registerReflection();
        }
        return GridItemGravestonePropertySheet._cachedRtClass;
    }

    static processBackpackLogicSecondary(gridItem, target) {
        let computedMetricNext = 0, computedMetricAlt = 0, randomUnit = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0;
        let result = 0, computedMetric = 0, workItem = 0;
        result = gridItem;
        workItem = target;
        if ((Memory.readInt32(result, 320)) != workItem) {
            if (workItem <= 5) {
                computedMetricNext = workItem;
                if ((computedMetricNext == 0) || (computedMetricNext == 4)) {
                    computedMetric = Memory.readInt64(gridItem);
                    computedMetricAlt = gridItem.refreshVisualRig(1, (((gridItem.gridCol) >> 2) & 1));
                    result = computedMetricAlt;
                    computedMetric = (gridItem.gridCol) | 4;
                    Memory.writeInt32(gridItem, 40, (computedMetric));
                    Memory.writeInt32(gridItem, 320, (workItem));
                    Memory.writeInt32(gridItem, 352, 0);
                    return result;
                }
                if (computedMetricNext == 1) {
                    randomUnit = RandomGenerator.nextUnitFloat();
                    Memory.writeFloat32(gridItem, 356, ((((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) * 0.5) + 0.0));
                    computedMetric = Memory.readInt64(gridItem);
                    computedMetricAlt = gridItem.refreshVisualRig(1, (((gridItem.gridCol) >> 2) & 1));
                    result = computedMetricAlt;
                    computedMetric = (gridItem.gridCol) | 4;
                    Memory.writeInt32(gridItem, 40, (computedMetric));
                    Memory.writeInt32(gridItem, 320, (workItem));
                    Memory.writeInt32(gridItem, 352, 0);
                    return result;
                }
                if (computedMetricNext == 2) {
                    Memory.writeInt32(gridItem, 356, 1.0);
                    Memory.writeInt32(gridItem, 40, ((gridItem.gridCol) | 1));
                    computedMetricAux = gridItem.refreshVisualRig(0, (((gridItem.gridCol) >> 2) & 1));
                    result = computedMetricAux;
                    computedMetric = (gridItem.gridCol) & 4294967291;
                    Memory.writeInt32(gridItem, 40, (computedMetric));
                    Memory.writeInt32(gridItem, 320, (workItem));
                    Memory.writeInt32(gridItem, 352, 0);
                    return result;
                }
                if (computedMetricNext == 3) {
                    GridItemTent.processBackpackLogicTertiary(gridItem, 1000.0);
                    computedMetricExtra = gridItem.refreshVisualRig(0, (((gridItem.gridCol) >> 2) & 1));
                    result = computedMetricExtra;
                    computedMetric = (gridItem.gridCol) & 4294967291;
                    Memory.writeInt32(gridItem, 40, (computedMetric));
                    Memory.writeInt32(gridItem, 320, (workItem));
                    Memory.writeInt32(gridItem, 352, 0);
                    return result;
                }
                if (computedMetricNext == 5) {
                    GridItemTent.processBackpackLogicFifth((gridItem + 328), gridItem, 3, 1);
                    Memory.writeInt32(gridItem, 356, (Memory.readInt32(gridItem, 360)));
                    computedMetricFifth = gridItem.refreshVisualRig(1, (((gridItem.gridCol) >> 2) & 1));
                    result = computedMetricFifth;
                    computedMetric = (gridItem.gridCol) | 4;
                    Memory.writeInt32(gridItem, 40, (computedMetric));
                    Memory.writeInt32(gridItem, 320, (workItem));
                    Memory.writeInt32(gridItem, 352, 0);
                    return result;
                }
                Memory.writeInt32(gridItem, 320, (workItem));
                Memory.writeInt32(gridItem, 352, 0);
                return result;
            }
            Memory.writeInt32(gridItem, 320, (workItem));
            Memory.writeInt32(gridItem, 352, 0);
        }
        return result;
    }

    static processBackpackLogicTertiary(gridItem, duration) {
        let queryResultAux = 0, queryResultExtra = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, computedMetric = 0, queryResultAlt = 0, computedMetricNext = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let computedMetricAlt = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (gridItem + 312));
        let resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
        resolvedEntity = gridItem + 312;
        shouldJumpFirst = false;
        if ((resolvedEntityNext & 1) != 0) {
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRef);
            isMatch = WeakRef.isNull(entityWeakRef);
            workItem = queryResult;
            if ((isMatch & 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAux = ObjectIdManager.getTable(workItem, queryResultNext);
                result = queryResultAux;
                if (result == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItem = queryResultExtra;
                }
            }
        } else {
            WeakRef.clear(entityWeakRefNext);
            computedMetricAlt = 0.0;
            Memory.writeFloat32(localData, computedMetricAlt);
            entityWeakRef = gridItem.positionX;
            computedMetric = gridItem.setPosition(entityWeakRef);
            return computedMetric;
            workItem = 0;
        }
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        if (workItem != 0) {
            entityWeakRef = 0;
            localData = 0;
            resolvedEntity = WeakRef.resolve(resolvedEntity);
            resolvedEntity.getGroundBaselineY(entityWeakRef);
            resolvedEntity = localDataNext;
            computedMetricAlt = duration / 1000.0;
            if (computedMetricAlt > 0.0) {
                if (computedMetricAlt < 1.0) {
                    queryResultAlt = DamageInfo.setDamageFlags(4);
                    computedMetricNext = (queryResultAlt * (-(resolvedEntity))) + resolvedEntity;
                    resolvedEntity = computedMetricNext;
                } else {
                    resolvedEntity = 0;
                }
            }
            computedMetricAlt = -(resolvedEntity);
            Memory.writeFloat32(localData, computedMetricAlt);
            entityWeakRef = gridItem.positionX;
            computedMetric = gridItem.setPosition(entityWeakRef);
            return computedMetric;
        }
    }

    static processBackpackLogicFourth(gridItem) {
        let healthThreshold = gridItem.currentHealth * (Memory.readInt32(gridItem, 364));
        let healthThresholdNext = (Memory.readInt32(gridItem, 364)) - (healthThreshold / gridItem.maxHealth);
        let workItem = (((Memory.readInt32(gridItem, 364)) - 1) < healthThresholdNext) ? ((Memory.readInt32(gridItem, 364)) - 1) : healthThresholdNext;
        return workItem;
    }

    static processGravestoneOnDestructionLogicTenth(gridItem, target, outResult) {
        let queryResultAlt = 0, isMatch = 0, queryResultAux = 0, queryResult = 0, entityWeakRefNext = 0;
        let workItem = 0, typeDirectory = 0, workItemNext = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        workItemNext = queryResult;
        typeDirectory = WeakRef.resolve(gridItem + 24);
        resolvedEntity = WeakRef.resolve(target);
        workItem = resolvedEntity + 32;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
        } else {
        }
        let queryResultNext = Engine.executeHelperVariant195();
        let computedMetric = Engine.executeHelperVariant142((Memory.readInt64(workItemNext, 184) + (Memory.readInt32(gridItem, 16) * 40)), queryResultNext);
        if ((computedMetric & 1) != 0) {
            typeDirectory = Memory.readInt64(GridItemTent.staticDescriptorPrimary);
            if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
            queryResultAlt = Engine.executeHelperVariant20((typeDirectory + 8), (workItemNext + 208));
            workItemNext = queryResultAlt;
            if ((typeDirectory + 16) != workItemNext) {
                WeakRef.initEmpty();
                WeakRef.copyAssign(entityWeakRefNext, (workItemNext + 56));
            } else {
                WeakRef.initEmpty();
            }
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.initEmpty(entityWeakRefNext);
            isMatch = WeakRef.areEqual(entityWeakRef, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            if ((isMatch & 1) == 0) {
                WeakRef.initEmpty(outResult);
                WeakRef.copyAssign(outResult, entityWeakRef);
                queryResultAux = WeakRef.clear(entityWeakRef);
                return queryResultAux;
            }
            WeakRef.clear(entityWeakRef);
        }
        let queryResultExtra = WeakRef.copyHandle(outResult, target);
        return queryResultExtra;
    }

    static processBackpackLogicFifth(gridItem, target, context, options) {
        let queryResult = 0, computedMetric = 0, queryResultNext = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        result = gridItem;
        workItem = options;
        workItemAlt = context;
        if ((Memory.readInt32(result, 12)) != workItemAlt) {
            Memory.writeInt32(gridItem, 12, -1);
            Memory.writeUint8(gridItem, 8, 0);
            queryResult = GridItemTent.processBackpackLogicSixth(gridItem);
            Memory.writeInt32(target, 40, ((target.gridCol) & 4294967294));
            Memory.writeInt32(gridItem, 12, (workItemAlt));
            Memory.writeUint8(gridItem, 8, ((workItem) & 1));
            result = queryResult;
            workItemNext = target.gridCol;
            if (workItemAlt <= 5) {
                computedMetric = workItemAlt;
                if (computedMetric == 0) {
                    GridItemTent.processEffectGroundEffectTide(target, entityWeakRef);
                    WeakRef.assign((gridItem + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = target.gridCol;
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                if (computedMetric == 1) {
                    GridItemTent.processEffectGroundEffectTideSecondary(target, entityWeakRef);
                    WeakRef.assign((gridItem + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = target.gridCol;
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                if (computedMetric == 2) {
                    GridItemTent.processEffectGroundEffectTideTertiary(target, entityWeakRef);
                    WeakRef.assign((gridItem + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = target.gridCol;
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                if (computedMetric == 3) {
                    GridItemTent.getEffect_PopAnim(target, entityWeakRef);
                    WeakRef.assign((gridItem + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = target.gridCol;
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                if (computedMetric == 4) {
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                if (computedMetric == 5) {
                    GridItemTent.processEffectGroundEffectSurf(target, entityWeakRef);
                    WeakRef.assign((gridItem + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = target.gridCol;
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                return result;
            }
        }
        return result;
    }

    static processBackpackLogicSixth(gridItem) {
        let queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let resolvedEntityNext = WeakRef.resolve(gridItem + 16);
        result = resolvedEntityNext;
        workItem = gridItem + 16;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            result = queryResult;
            if (resolvedEntity != 0) {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResultNext = Board.attachEffectToEntity(workItem);
                result = queryResultNext;
            }
        }
        return result;
    }

    static processGravestoneOnDestructionLogicVariant10() {
        let queryResult = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0;
        let resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0;
        resolvedEntity = Memory.readInt64(GridItemTent.staticDescriptorPrimary);
        if (resolvedEntity == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItem, 216, allocatedBuffer);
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
            resolvedEntity = allocatedBuffer;
        }
        Engine.invokeGetInstanceHelperVariant24(resolvedEntity, 118, localData);
        do {
            queryResult = Engine.executeHelperVariant165(localData);
            shouldJumpFirst = false;
            if ((queryResult & 1) != 0) {
                RtObjectIdMgr.getInstance(localData, entityWeakRef);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                rtClass = PennyPerkZombieInhibitor.getStaticClass();
                isMatch = resolvedEntity.isInstanceOf(rtClass);
                if ((isMatch & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                    if (resolvedEntity != 0) {
                        rtClassNext = PennyPerkZombieInhibitor.getStaticClass();
                        isMatchNext = resolvedEntity.isInstanceOf(rtClassNext);
                        resolvedEntity = ((isMatchNext & 1) != 0) ? resolvedEntity : 0;
                    }
                    WeakRef.clear(entityWeakRefNext);
                    Engine.invokeClearHelperVariant2(localData);
                    return resolvedEntity;
                }
                WeakRef.clear(entityWeakRefNext);
                Engine.executeHelperVariant164(localData);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        resolvedEntity = 0;
        Engine.invokeClearHelperVariant2(localData);
        return resolvedEntity;
        if (resolvedEntity != 0) {
            rtClassNext = PennyPerkZombieInhibitor.getStaticClass();
            isMatchNext = resolvedEntity.isInstanceOf(rtClassNext);
            resolvedEntity = ((isMatchNext & 1) != 0) ? resolvedEntity : 0;
        }
        WeakRef.clear(entityWeakRefNext);
        Engine.invokeClearHelperVariant2(localData);
        return resolvedEntity;
    }

    static getStaticClassVariant3() {
        if (!GravestoneAnimRig._cachedRtClass) {
            GravestoneAnimRig._cachedRtClass = RtClass.create("GravestoneAnimRig", GridItemGravestone.getStaticClass());
            GravestoneAnimRig.registerReflection();
        }
        return GravestoneAnimRig._cachedRtClass;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GravestoneAnimRig", 592);
        }
    }

}
