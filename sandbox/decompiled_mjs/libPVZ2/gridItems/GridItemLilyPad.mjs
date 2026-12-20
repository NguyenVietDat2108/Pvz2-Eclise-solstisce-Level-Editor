/**
 * GridItemLilyPad extends GridItemAnimation
 * Hierarchy: GridItemLilyPad -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemLilyPad extends GridItemAnimation {
    constructor() {
        super();
        this.isDuplicate = false;
        this.pFSpawnedPads = [];
        this.cachedHandle = null;
        this.remainingCount = 0;
    }

    getRtClass() {
        if (!GridItemLilyPad._cachedRtClass) {
            GridItemLilyPad._cachedRtClass = RtClass.create("GridItemLilyPad", GridItemAnimation.getStaticClass());
            GridItemLilyPad.registerReflection();
        }
        return GridItemLilyPad._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let enterBranchFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let queryResult = 0, isMatch = 0;
        let result = 0, entityWeakRef = 0, resolvedEntity = 0, workItem = 0;
        let entityWeakRefNext = 0;
        this.classDescriptor = GridItemLilyPad.ClassDescriptor;
        this.secondaryInterface = GridItemLilyPad.ClassDescriptor + 576;
        let board = Board.getCurrent(this);
        enterBranchFirst = false;
        enterBranchSecond = false;
        while (true) {
            while (enterBranchSecond || true) {
                enterBranchThird = Boolean(enterBranchSecond);
                if (enterBranchThird || (enterBranchFirst || ((Memory.readUint8(board, 779)) != 0))) {
                    enterBranchSecond = false;
                    enterBranchFirst = false;
                    resolvedEntity = this.pFSpawnedPads;
                    if (resolvedEntity == 0) {
                        queryResult = super.destroy();
                        return queryResult;
                    }
                    entityWeakRef = this.cachedHandle;
                    if (entityWeakRef == resolvedEntity) {
                        result = resolvedEntity;
                        this.cachedHandle = resolvedEntity;
                        Memory.release(result);
                        queryResult = super.destroy();
                        return queryResult;
                    }
                    do {
                        WeakRef.clear(entityWeakRef - 8);
                        entityWeakRef = entityWeakRef - 8;
                    } while (resolvedEntity != entityWeakRef);
                    result = this.pFSpawnedPads;
                    this.cachedHandle = resolvedEntity;
                    Memory.release(result);
                    queryResult = super.destroy();
                    return queryResult;
                }
                entityWeakRef = this.pFSpawnedPads;
                workItem = this.cachedHandle;
                if (entityWeakRef == workItem) {
                    enterBranchFirst = true;
                    continue;
                }
                break;
            }
            do {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                isMatch = WeakRef.isValid(entityWeakRefNext);
                if ((isMatch & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                    resolvedEntity.startDestroyAnimation();
                }
                WeakRef.clear(entityWeakRefNext);
                entityWeakRef = entityWeakRef + 8;
            } while (workItem != entityWeakRef);
            enterBranchSecond = true; continue;
            break;
        }
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initialize() {
        let localData = 0, localDataNext = 0;
        super.initialize();
        localDataNext = Sexy_Delegate1_Plant.ClassDescriptor;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, GridItemLilyPad.staticDescriptorPrimary));
        let queryResult = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot84, localDataNext);
        return queryResult;
    }

    canStackOnTile() {
        let queryResult = 0, queryResultNext = 0, computedMetric = 0;
        let typeDirectory = 0, workItem = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        if (this.isDuplicate != 0) {
            typeDirectory = 0;
        } else {
            typeDirectory = Memory.readInt64(GridItemLilyPad.staticDescriptorPrimary);
            if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
            localData = 0;
            localDataNext = 0;
            localData = 14;
            queryResult = Engine.executeHelperVariant9((typeDirectory + 8), computedMetric);
            workItem = queryResult;
            if ((typeDirectory + 16) != workItem) {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (workItem + 56));
            } else {
                WeakRef.initEmpty(entityWeakRef);
            }
            typeDirectory = WeakRef.resolve(entityWeakRef);
            queryResultNext = Engine.invokeInvokeExecuteHelperVariant7HelperHelper(typeDirectory, -1, -1, 0);
            WeakRef.clear(entityWeakRef);
            typeDirectory = Memory.readInt32(queryResultNext, 64);
        }
        this.startDestroyAnimation();
        return typeDirectory;
    }

    getPlacementPriority() {
        let computedMetric = 0;
        let result = 0, workItem = 0;
        workItem = Memory.readInt64(GridItemLilyPad.staticDescriptorPrimary);
        if (workItem == 0) {
            Memory.allocate(8);
            BoardEvents.subscribe();
            workItem = Memory.readInt64(GridItemLilyPad.staticDescriptorPrimary);
        }
        let queryResult = GridItemLilyPad.processLilyPadLogicTertiary(workItem, computedMetric);
        result = queryResult;
        return ((result) ^ 1) & 1;
    }

    getTargetPriorityScore() {
        return 400009;
    }

    isDestroyableObstacle(target) {
        let queryResultNext = 0, rtClass = 0, isMatch = 0, computedMetric = 0, queryResultAlt = 0, queryResultAux = 0, rtClassNext = 0, isMatchNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, gridCoords = 0;
        BoardEntity.getGridCoords(this, gridCoords);
        let board = Board.getCurrent();
        let queryResult = GridItemLilyPad.processBoostTileLogic(board, gridCoords);
        workItem = this;
        stepGuard: {
            if ((queryResult & 1) != 0) {
                result = Memory.readInt64(GridItemLilyPad.staticDescriptorPrimary);
                if (result == 0) {
                    Memory.allocate(8);
                    BoardEvents.subscribe();
                    result = Memory.readInt64(workItemNext, 3360);
                }
                localData = this.gridLocationX;
                queryResultNext = BoardEvents.getSubsystem(result, localData);
                workItem = queryResultNext;
                if (target == 0) break stepGuard;
                rtClass = Zombie.getStaticClass();
                isMatch = target.isInstanceOf(rtClass);
                result = ((isMatch & 1) != 0) ? target : 0;
                if (workItem == 0) {
                    if (result != 0) {
                    computedMetric = result.onProjectileBlocked();
                    result = computedMetric;
                    } else {
                    result = 1;
                    }
                    return (result) & 1;
                }
                if (result == 0) {
                    queryResultAlt = GridItemLilyPad.processEntityTargetingLogicVariant10(workItem, target);
                    result = queryResultAlt ^ 1;
                    return (result) & 1;
                }
                queryResultAux = GridItemLilyPad.processLilyPadLogicFourth(result, workItem);
                result = queryResultAux ^ 1;
                return (result) & 1;
            }
            if (target != 0) {
                rtClassNext = GridItemLilyPad.getStaticClass();
                isMatchNext = target.isInstanceOf(rtClassNext);
                result = isMatchNext;
            } else {
                result = 0;
            }
            return (result) & 1;
        }
        result = 0;
        if (workItem != 0) {
            if (result == 0) {
            queryResultAlt = GridItemLilyPad.processEntityTargetingLogicVariant10(workItem, target);
            result = queryResultAlt ^ 1;
            return (result) & 1;
            }
            queryResultAux = GridItemLilyPad.processLilyPadLogicFourth(result, workItem);
            result = queryResultAux ^ 1;
            return (result) & 1;
        }
        if (result != 0) {
            computedMetric = result.onProjectileBlocked();
            result = computedMetric;
        } else {
            result = 1;
        }
        return (result) & 1;
    }

    evaluatePlantingRestrictions(plantType, context) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let props = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0;
        let workItemExtra = (((Memory.readUint8(plantType, 8)) & 1) == 0) ? ((Memory.readUint8(plantType, 8)) >> 1) : Memory.readInt64((plantType + 8) + 8);
        workItem = plantType;
        workItemNext = Memory.readUint8(plantType, 8);
        workItemAlt = workItemExtra;
        workItemAux = plantType + 8;
        shouldJumpFirst = false;
        if (workItemAlt != 10) {
            if (workItemAlt != 7) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? workItem.positionX : (plantType + 1)), "lilypad", 7);
                result = queryResult;
                if (result != 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    workItemNext = 35;
                    localData = workItemNext;
                    workItemAlt = Memory.readInt64(context, 8);
                    if (workItemAlt < (Memory.readInt64(context, 16))) {
                        Memory.writeInt32(workItemAlt, (workItemNext));
                        Memory.writeInt64(context, 8, (workItemAlt + 4));
                    } else {
                        queryResultNext = Engine.executeHelperVariant51(context, localData);
                        result = queryResultNext;
                    }
                    return result;
                }
            }
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        if (!enterBranchSecond) {
            queryResultAlt = Memory.compare(((((workItemNext) & 1) != 0) ? workItem.positionX : (plantType + 1)), "tanglekelp", 10);
            result = queryResultAlt;
        }
        if (enterBranchSecond || (result != 0)) {
            props = this.getProps();
            queryResultAux = GridItemLilyPad.contains((props + 256), plantType);
            result = queryResultAux;
            if ((result & 1) == 0) return result;
            workItemNext = 9;
            localData = workItemNext;
            workItemAlt = Memory.readInt64(context, 8);
            if (workItemAlt < (Memory.readInt64(context, 16))) {
                Memory.writeInt32(workItemAlt, (workItemNext));
                Memory.writeInt64(context, 8, (workItemAlt + 4));
            } else {
                queryResultNext = Engine.executeHelperVariant51(context, localData);
                result = queryResultNext;
            }
            return result;
        }
        workItemNext = 36;
        localData = workItemNext;
        workItemAlt = Memory.readInt64(context, 8);
        if (workItemAlt < (Memory.readInt64(context, 16))) {
            Memory.writeInt32(workItemAlt, (workItemNext));
            Memory.writeInt64(context, 8, (workItemAlt + 4));
        } else {
            queryResultNext = Engine.executeHelperVariant51(context, localData);
            result = queryResultNext;
        }
        return result;
    }

    formatDebugLabel(target) {
        let queryResult = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        workItem = Memory.readInt64(EngineGlobals.staticSlot77);
        if (workItem != 0) {
            queryResult = Engine.invokeExecuteHelperVariant39Helper(workItem);
            workItemNext = queryResult;
        } else {
            workItemNext = 0;
        }
        let targetX = Engine.executeHelperVariant40(Memory.readInt64(EngineGlobals.sexyAppInstance), (this.positionX + -16.0), -16.0);
        let targetY = Engine.executeHelperVariant40(Memory.readInt64(EngineGlobals.sexyAppInstance), (this.positionY + -19.0), -19.0);
        Engine.executeHelperVariant155("lvl:%i", (this.remainingCount + 1), localData);
        Engine.executeHelperVariant154(localData, localDataAlt);
        Engine.executeHelperVariant177(localDataExtra, 5);
        let queryResultNext = GridItemLilyPad.processBombegranateSeedsLogicSeventh(workItemNext, target, localDataAlt, localDataExtra, 0, targetX, targetY);
        result = queryResultNext;
        if ((localDataAlt & 1) != 0) {
            queryResultAlt = Memory.release(localDataAux);
            result = queryResultAlt;
        }
        if ((localData & 1) != 0) {
            queryResultAux = Memory.release(localDataNext);
            result = queryResultAux;
        }
        return result;
    }

    setupAnimRig() {
        let workItemNext = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        Engine.invokeInvokeInitEmptyHelperVariant6Helper(this);
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(this.animRig);
        if (workItem != 0) {
            workItemNext = rt_dynamic_cast<GridItemAnimRig_LilyPad>workItem;
        }
        GridItemLilyPad.processAnimationStep();
        resolvedEntity = WeakRef.resolve(resolvedEntity);
        if (resolvedEntity != 0) {
            result = rt_dynamic_cast<GridItemAnimRig_LilyPad>resolvedEntity;
        } else {
            result = 0;
        }
        localData = 0;
        localDataNext = 0;
        localData = 14;
        GridItemLilyPad.processLilyPadLogicSecondary(result, localData, 1);
        Engine.executeHelperVariant113(this, 1);
        resolvedEntity = WeakRef.resolve(this.gridItemPropsRef);
        this.healthMax = resolvedEntity.gridCol;
        let queryResultNext = WeakRef.clear(entityWeakRef);
        this.remainingCount = 0;
        this.health = this.healthMax;
        return queryResultNext;
    }

    onDamaged() {
        return this.setAnimationRate(0.25);
    }

    onDestroyed() {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let queryResult = engine.messageRouter.destroyAndFree(GridItemLilyPad.staticDescriptorPrimary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = Memory.readInt64(queryResult);
        workItemAux = Memory.readInt64(queryResult, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultNext = workItemAlt.registerOrSerializeFields(this);
                result = queryResultNext;
                workItemAlt = workItemAlt + 48;
            } while (workItemAux != workItemAlt);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) != 0) {
            return result;
        }
        return MessageRouter.flushDeferred(workItemNext);
    }

    static processLilyPadLogic(gridItem, target, context) {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, shouldJumpThird = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let result = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, targetX = 0, workItemTenth = 0, workItemSlot11 = 0;
        result = gridItem;
        workItemFifth = target;
        workItemEighth = context;
        workItemTenth = Memory.readInt64(gridItem, 1024);
        workItemSlot11 = Memory.readInt64(gridItem, 1032);
        stepGuard: {
            if (Memory.readInt64(result, 1024) != Memory.readInt64(result, 1032)) {
                workItem = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                workItemNinth = workItem;
                targetX = (((Memory.readUint8(workItemFifth)) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                do {
                    workItemNext = (((Memory.readUint8(workItemTenth)) & 1) == 0) ? ((Memory.readUint8(workItemTenth)) >> 1) : Memory.readInt64(workItemTenth, 8);
                    workItemSixth = (Memory.readUint8(workItemTenth)) >> 1;
                    workItemSeventh = Memory.readUint8(workItemTenth);
                    stepGuardSecond: {
                        if (workItemNext == workItemNinth) {
                            result = (((workItemSeventh) & 1) != 0) ? Memory.readInt64(workItemTenth, 16) : (workItemTenth + 1);
                            if (((workItemSeventh) & 1) == 0) {
                                if (workItemNinth == 0) break stepGuard;
                                workItemSeventh = 0;
                                do {
                                    if ((Memory.readUint8((workItemTenth + workItemSeventh) + 1)) != (Memory.readUint8(targetX + workItemSeventh))) break stepGuardSecond;
                                    workItemSeventh = workItemSeventh + 1;
                                } while (workItemSixth != workItemSeventh);
                                break stepGuard;
                            }
                            if (workItemNinth == 0) break stepGuard;
                            queryResult = Memory.compare(result, targetX, workItemNinth);
                            result = queryResult;
                            if (result == 0) break stepGuard;
                        }
                    }
                    workItemTenth = workItemTenth + 48;
                } while (workItemTenth != workItemSlot11);
            }
            return result;
        }
        workItemNinth = workItemTenth + 32;
        targetX = workItemTenth.positionX;
        if (targetX != workItemNinth) {
            workItemEighth = (workItemEighth) & 1;
            repeatStep4: while (true) {
                queryResultNext = PopAnimRig.setLayerVisible(gridItem, (targetX + 32), (workItemEighth));
                result = queryResultNext;
                workItemSixth = Memory.readInt64(targetX, 8);
                shouldJumpFirst = false;
                if (workItemSixth != 0) {
                    do {
                        workItemAlt = workItemSixth;
                        workItemSixth = Memory.readInt64(workItemSixth);
                        targetX = workItemAlt;
                    } while (targetX != 0);
                    shouldJumpFirst = true;
                }
                enterBranchSecond = Boolean(shouldJumpFirst);
                if (!enterBranchSecond) {
                    workItemSixth = targetX + 16;
                    workItemSeventh = Memory.readInt64(targetX, 16);
                }
                shouldJumpThird = false;
                if (enterBranchSecond || (Memory.readInt64(Memory.readInt64(workItemSixth)) != targetX)) {
                    if (!enterBranchSecond) {
                        do {
                            workItemAux = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemSixth) + 16)) != Memory.readInt64(workItemSixth);
                            workItemExtra = workItemSixth;
                            workItemSixth = Memory.readInt64(workItemSixth) + 16;
                            targetX = Memory.readInt64(Memory.readInt64(workItemExtra) + 16);
                        } while (workItemAux);
                    }
                    if (targetX != workItemNinth) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        return result;
                    }
                }
                if (shouldJumpThird) {
                    continue repeatStep4;
                }
                targetX = workItemSeventh;
                if (targetX != workItemNinth) {
                    continue repeatStep4;
                }
                break;
            }
        }
        return result;
    }

    static processLilyPadLogicSecondary(gridItem, target, context) {
        let queryResultNext = 0, queryResultAlt = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        localDataNext = 0;
        GridItemLilyPad.processLoDCostumesSecondary(target, computedMetric, 1);
        let queryResult = GridItemLilyPad.processLilyPadLogicNinth(target);
        result = localData;
        workItemAlt = target;
        workItemAux = context;
        if (queryResult == 1) {
            if (result != localDataNext) {
                queryResultNext = GridItemLilyPad.processLilyPadLogicEighth(target);
                result = localData;
                workItem = localDataNext;
                workItemAlt = queryResultNext;
                if (workItem != result) {
                    workItemAux = (workItemAux) & 1;
                    workItemExtra = 0;
                    do {
                        workItemNext = Memory.readInt64(result + (workItemExtra << 3));
                        if ((workItemAlt) == (workItemNext.positionZ)) {
                            GridItemLilyPad.processLilyPadLogic(gridItem, (workItemNext + 64), (workItemAux));
                            result = localData;
                            workItem = localDataNext;
                        }
                        workItemExtra = workItemExtra + 1;
                    } while (((workItem - result) >> 3) > workItemExtra);
                }
            }
        }
        if (result != 0) {
            localDataNext = result;
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    static processLilyPadLogicTertiary() {
        let result = 0;
        let queryResult = BoardEvents.getSubsystem();
        result = queryResult;
        if (result != 0) {
            result = Memory.readInt64(result, 136) != Memory.readInt64(result, 144);
        }
        return result;
    }

    static processBoostTileLogic(gridItem, target) {
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let workItemAlt = std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion.ClassDescriptor;
        localDataNext = workItemAlt + 16;
        let computedMetric = ((Memory.readInt32(target, 4)) * 76) + 222;
        Memory.writeFloat32(localData, (((Memory.readInt32(target)) << 6) + 232));
        Memory.writeFloat32(localDataAux, computedMetric);
        let queryResult = Engine.invokeInitEmptyHelperVariant13(gridItem, computedMetricNext, localDataNext);
        result = localDataAlt;
        workItemNext = queryResult;
        if (localDataNext != result) {
            if (result == 0) {
                return workItemNext != 0;
            }
            workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            FunctionPointer.invoke(workItem)(result);
            return workItemNext != 0;
        }
        workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
        FunctionPointer.invoke(workItem)(result);
        return workItemNext != 0;
    }

    static getStaticClass() {
        if (!ZombieGargantuar._cachedRtClass) {
            ZombieGargantuar._cachedRtClass = RtClass.create("ZombieGargantuar", GridItemAnimation.getStaticClass());
            ZombieGargantuar.registerReflection();
        }
        return ZombieGargantuar._cachedRtClass;
    }

    static processLilyPadLogicFourth(gridItem, target) {
        let queryResult = 0, queryResultNext = 0;
        let computedMetric = 0, workItem = 0;
        let localData = 0;
        computedMetric = gridItem.entityFlags;
        workItem = target.entityFlags;
        if ((workItem & BitUtils.bitMask(1)) != 0) {
            if (((computedMetric) & 1) != 0) {
                queryResult = GridItemLilyPad.processEntityTargetingLogicVariant10(target, gridItem);
                if ((queryResult & 1) != 0) {
                localData = Memory.readInt64((Memory.readInt64(gridItem)) + 824);
                queryResultNext = target.attachConditionTracker();
                return FunctionPointer.invoke(localData)(gridItem, queryResultNext, localData);
                }
                return 0;
            }
        }
        if (((workItem) & 1) != 0) {
            if (((computedMetric) & BitUtils.bitMask(1)) != 0) {
                queryResult = GridItemLilyPad.processEntityTargetingLogicVariant10(target, gridItem);
                if ((queryResult & 1) != 0) {
                    localData = Memory.readInt64((Memory.readInt64(gridItem)) + 824);
                    queryResultNext = target.attachConditionTracker();
                    return FunctionPointer.invoke(localData)(gridItem, queryResultNext, localData);
                }
            }
        }
        return 0;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemLilyPad", 360);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemLilyPadProps", 296);
        }
    }

    static processLilyPadLogicFifth(gridItem) {
        let result = 0, entityWeakRef = 0, workItem = 0;
        result = gridItem;
        workItem = Memory.readInt64(gridItem);
        if (Memory.readInt64(result) != 0) {
            entityWeakRef = Memory.readInt64(gridItem, 8);
            if (entityWeakRef == workItem) {
                result = workItem;
                Memory.writeInt64(gridItem, 8, workItem);
                return Memory.release(result);
            }
            do {
                WeakRef.clear(entityWeakRef - 8);
                entityWeakRef = entityWeakRef - 8;
            } while (workItem != entityWeakRef);
            result = Memory.readInt64(gridItem);
            Memory.writeInt64(gridItem, 8, workItem);
            return Memory.release(result);
        }
        return result;
    }

    static processAnimationStep(gridItem) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0;
        localDataTenth = 0;
        localDataTenth = 8;
        localDataSlot14 = 0;
        localDataSlot15 = 0;
        localDataSlot13 = 0;
        localDataSlot12 = 0;
        localDataSlot11 = 0;
        PopAnim.hasLayerOrImage(localDataSlot12, localDataTenth, 600);
        workItemNext = gridItem;
        localDataSeventh = 0;
        localDataEighth = 0;
        localDataSeventh = 10;
        PopAnim.hasLayerOrImage(localDataSlot12, localDataSeventh, 30);
        localDataFifth = 0;
        localDataSixth = 0;
        localDataFifth = 10;
        PopAnim.hasLayerOrImage(localDataSlot12, localDataFifth, 10);
        if ((Memory.readUint8(gridItem, 1060)) != 0) {
            localDataAux = 0;
            localDataExtra = 0;
            localDataAux = 10;
            PopAnim.hasLayerOrImage(localDataSlot12, localDataAux, 30);
        }
        if ((Memory.readUint8(gridItem, 1061)) != 0) {
            localDataNext = 0;
            localDataAlt = 0;
            localDataNext = 10;
            PopAnim.hasLayerOrImage(localDataSlot12, localDataNext, 20);
        }
        Engine.invokeGetGlobalHelper(localDataSlot12, localDataNinth);
        localDataSlot16 = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = PopAnimRig.playClip(gridItem, localDataNinth, 0, localDataSlot16);
        result = queryResult;
        if ((localDataNinth & 1) != 0) {
            queryResultNext = Memory.release(localData);
            result = queryResultNext;
        }
        if (localDataSlot15 != 0) {
            result = localDataSlot14;
            if (result != 0) {
                queryResultAlt = Memory.release(result);
                result = queryResultAlt;
            }
        }
        localDataSlot14 = 0;
        workItemNext = localDataSlot12;
        if (workItemNext != 0) {
            workItem = localDataSlot13;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 32;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 16));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = localDataSlot12;
                localDataSlot13 = workItemNext;
                queryResultAux = Memory.release(result);
                return queryResultAux;
            }
            result = workItemNext;
            localDataSlot13 = workItemNext;
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        return result;
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.gridItemPropsRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GridItemLilyPadProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemAnimRig_LilyPad", 1064);
        }
    }

    static processLilyPadLogicSixth(gridItem, target) {
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        workItem = target;
        workItemNext = Memory.readInt64(gridItem, 632);
        workItemAlt = Memory.readInt64(gridItem, 624);
        shouldJumpFirst = false;
        enterBranchThird = false;
        while (true) {
            if (!enterBranchThird && (workItemNext == workItemAlt)) {
            } else {
                enterBranchThird = false;
                if ((Memory.readInt32(workItemAlt)) != (workItem)) {
                    shouldJumpFirst = true;
                }
            }
            enterBranchSecond = Boolean(shouldJumpFirst);
            do {
                if (!enterBranchSecond) {
                    return workItemNext != workItemAlt;
                }
                workItemAlt = workItemAlt + 4;
            } while (workItemNext == workItemAlt);
            enterBranchThird = true; continue;
            break;
        }
    }

    static processEntityTargetingLogicNinth(gridItem) {
        let workItem = 0;
        if ((gridItem.zombieRuntimeFlags) == 0) {
            if (((gridItem.gridCol) & BitUtils.bitMask(2)) == 0) {
                workItem = Memory.readInt64(gridItem, 480);
                if ((Memory.readUint8(workItem)) != 0) {
                    (gridItem + 400).destroyAndFree();
                    Memory.writeUint8(Memory.readInt64(gridItem, 480), 0);
                    workItem = Memory.readInt64(gridItem, 480);
                }
                if ((Memory.readUint8(workItem, 1)) == 0) return (Memory.readInt64(gridItem, 128)).setupAnimRig();
            }
        }
        return 0;
    }

    static processEntityTargetingLogicTenth(gridItem) {
        return (Memory.readInt64(gridItem, 128)).onDamaged();
    }

    static processEntityTargetingLogicVariant10(gridItem, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false;
        let isMatch = 0, queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        workItem = Memory.readInt64(gridItem, 136);
        workItemNext = Memory.readInt64(gridItem, 144);
        shouldJumpThird = false;
        if (workItem != workItemNext) {
            shouldJumpSecond = false;
            do {
                isMatch = WeakRef.isValid(workItem);
                shouldJumpFirst = false;
                if ((isMatch & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(workItem);
                    if ((Memory.readInt32(resolvedEntity, 320)) <= 2) {
                        shouldJumpFirst = true;
                    }
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                    break;
                }
                workItem = workItem + 8;
            } while (workItemNext != workItem);
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
        }
        enterBranchFourth = Boolean(shouldJumpThird);
        do {
            if (!enterBranchFourth) {
                result = 0;
                return (result) & 1;
            }
            resolvedEntity = WeakRef.resolve(workItem);
            queryResult = GridItemLilyPad.processEntityTargetingLogicNinth(resolvedEntity);
        } while ((queryResult & 1) == 0);
        resolvedEntity = WeakRef.resolve(workItem);
        let queryResultNext = GridItemLilyPad.processEntityTargetingLogicTenth(workItem, target);
        result = queryResultNext;
        return (result) & 1;
    }

    static contains(gridItem, target) {
        let workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, targetX = 0;
        workItem = target;
        workItemSixth = Memory.readInt64(gridItem, 16);
        targetX = gridItem.positionX;
        if (targetX != workItemSixth) {
            workItemSeventh = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            workItemExtra = workItemSeventh;
            workItemFifth = (((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1);
            do {
                workItemEighth = (((Memory.readUint8(workItemSixth)) & 1) == 0) ? ((Memory.readUint8(workItemSixth)) >> 1) : Memory.readInt64(workItemSixth, 8);
                workItemNext = Memory.readUint8(workItemSixth);
                workItemAlt = (Memory.readUint8(workItemSixth)) >> 1;
                stepGuard: {
                    if (workItemEighth == workItemExtra) {
                        result = (((workItemNext) & 1) != 0) ? Memory.readInt64(workItemSixth, 16) : (workItemSixth + 1);
                        if (((workItemNext) & 1) == 0) {
                            if (workItemExtra == 0) {
                                workItemNinth = ((Memory.readInt32(gridItem, 8)) == 0) ? (targetX == workItemSixth) : (targetX != workItemSixth);
                                return workItemNinth;
                            }
                            workItemNext = workItemSixth + 1;
                            workItemAlt = -workItemAlt;
                            workItemAux = workItemFifth;
                            do {
                                if ((Memory.readUint8(workItemNext)) != (Memory.readUint8(workItemAux))) break stepGuard;
                                workItemNext = workItemNext + 1;
                                workItemAlt = workItemAlt + 1;
                                workItemAux = workItemAux + 1;
                            } while (workItemAlt != 0);
                            workItemNinth = ((Memory.readInt32(gridItem, 8)) == 0) ? (targetX == workItemSixth) : (targetX != workItemSixth);
                            return workItemNinth;
                        }
                        if (workItemExtra == 0) {
                            workItemNinth = ((Memory.readInt32(gridItem, 8)) == 0) ? (targetX == workItemSixth) : (targetX != workItemSixth);
                            return workItemNinth;
                        }
                        queryResult = Memory.compare(result, workItemFifth, workItemExtra);
                        if (queryResult == 0) {
                            workItemNinth = ((Memory.readInt32(gridItem, 8)) == 0) ? (targetX == workItemSixth) : (targetX != workItemSixth);
                            return workItemNinth;
                        }
                    }
                }
                workItemSixth = workItemSixth + 24;
            } while (workItemSixth != targetX);
        }
        workItemNinth = ((Memory.readInt32(gridItem, 8)) == 0) ? (targetX == workItemSixth) : (targetX != workItemSixth);
        return workItemNinth;
    }

    static processLilyPadLogicSeventh(gridItem, target) {
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0;
        let queryResult = Engine.executeHelperVariant118(gridItem);
        let queryResultNext = Engine.invokeExecuteHelperVariant4HelperVariant2(queryResult, target);
        let queryResultAlt = Engine.invokeInvokeGetInstanceHelperVariant24Helper(gridItem);
        result = queryResultAlt;
        computedMetric = Memory.readInt64(queryResultAlt, 272);
        workItem = (Memory.readInt64(queryResultAlt, 280) - Memory.readInt64(queryResultAlt, 272)) >> 2;
        workItemNext = queryResultNext + 1;
        workItemAlt = queryResultNext;
        if (((result.currentHealth - result.gridItemTypeRef) >> 2) < workItemNext) {
            localData = -100;
            Engine.executeHelperVariant59((result + 272), (workItemNext - workItem), localData);
            computedMetric = result.gridItemTypeRef;
        }
        return Memory.readInt32(computedMetric + (workItemAlt << 2));
    }

    static processLilyPadLogicEighth(gridItem) {
        let computedMetric = {};
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = Engine.executeHelperVariant60(gridItem);
        let queryResultNext = GridItemLilyPad.processLilyPadLogicSeventh(queryResult, gridItem);
        workItem = queryResultNext;
        if (workItem <= -2) {
            localData = 0;
            localDataNext = 0;
            GridItemLilyPad.processLoDCostumes(gridItem, computedMetric, 3);
            result = localData;
            if (result != localDataNext) {
                workItem = Memory.readInt32(result);
            } else {
                if (result == 0) return (workItem);
            }
            localDataNext = result;
            Memory.release(result);
        }
        return workItem;
    }

    static processLoDCostumes(gridItem, target, context) {
        let queryResultAlt = 0, queryResultAux = 0, workItemSlot12 = 0, workItemSlot13 = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let queryResult = Engine.executeHelperVariant42(gridItem);
        let queryResultNext = Engine.executeHelperVariant43(queryResult, "LoDCostumes");
        result = queryResultNext;
        workItemSixth = context;
        workItemSeventh = queryResultNext;
        if (((workItemSeventh) & 1) != 0) {
            queryResultAlt = Engine.executeHelperVariant60();
            queryResultAux = Engine.invokeFromObjectHelperVariant5();
            result = queryResultAux;
            workItemSeventh = queryResultAlt;
            workItemEighth = queryResultAux;
            workItemTenth = Memory.readInt64(queryResultAux, 40);
            if (result.gridCol != result.prevPositionX) {
                workItemSlot11 = gridItem + 1;
                do {
                    workItemSlot12 = (((Memory.readUint8(gridItem)) & 1) == 0) ? ((Memory.readUint8(gridItem)) >> 1) : Memory.readInt64(gridItem, 8);
                    workItemSlot13 = (((workItemTenth.gridCol) & 1) == 0) ? ((workItemTenth.gridCol) >> 1) : Memory.readInt64((workItemTenth + 40) + 8);
                    workItemNext = workItemSlot12;
                    workItemAlt = (Memory.readUint8(gridItem)) >> 1;
                    workItemAux = workItemTenth + 40;
                    workItemExtra = Memory.readUint8(gridItem);
                    workItemFifth = workItemTenth.gridCol;
                    stepGuardSecond: {
                        if (workItemNext == workItemSlot13) {
                            result = (((workItemExtra) & 1) == 0) ? workItemSlot11 : Memory.readInt64(gridItem, 16);
                            workItem = (((workItemFifth) & 1) != 0) ? workItemTenth.velocityX : (workItemAux + 1);
                            stepGuard: {
                                if (((workItemExtra) & 1) == 0) {
                                    if (workItemNext == 0) break stepGuard;
                                    workItemAlt = -workItemAlt;
                                    workItemAux = workItemSlot11;
                                    do {
                                        if ((Memory.readUint8(workItemAux)) != (Memory.readUint8(workItem))) break stepGuardSecond;
                                        workItem = workItem + 1;
                                        workItemAlt = workItemAlt + 1;
                                        workItemAux = workItemAux + 1;
                                    } while (workItemAlt != 0);
                                } else {
                                    if (workItemNext != 0) {
                                        queryResultExtra = Memory.compare();
                                        result = queryResultExtra;
                                        if (result != 0) break stepGuardSecond;
                                    }
                                }
                            }
                            queryResultFifth = GridItemLilyPad.processLilyPadLogicSixth(workItemSeventh, workItemTenth.positionZ);
                            result = queryResultFifth;
                            workItemNinth = workItemTenth + 32;
                            if ((result & 1) != 0) {
                                if (((Memory.readInt32(workItemTenth, 136)) & (workItemSixth)) != 0) {
                                    workItemAlt = Memory.readInt64(target, 8);
                                    if (workItemAlt != Memory.readInt64(target, 16)) {
                                        Memory.writeInt32(workItemAlt, (Memory.readInt32(workItemNinth)));
                                        Memory.writeInt64(target, 8, (workItemAlt + 4));
                                    } else {
                                        queryResultSixth = IntVector.pushBackSlowPath(target, workItemNinth);
                                        result = queryResultSixth;
                                    }
                                }
                            }
                        }
                    }
                    workItemTenth = workItemTenth + 144;
                } while (workItemTenth != workItemEighth.prevPositionX);
            }
        }
        return result;
    }

    static processLoDCostumesSecondary(gridItem, target, context) {
        let queryResultAlt = 0, queryResultAux = 0, workItemSlot11 = 0, workItemSlot12 = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let queryResult = Engine.executeHelperVariant42(gridItem);
        let queryResultNext = Engine.executeHelperVariant43(queryResult, "LoDCostumes");
        result = queryResultNext;
        workItemSixth = context;
        workItemSeventh = queryResultNext;
        if (((workItemSeventh) & 1) != 0) {
            queryResultAlt = Engine.executeHelperVariant60();
            queryResultAux = Engine.invokeFromObjectHelperVariant5();
            result = queryResultAux;
            workItemSeventh = queryResultAlt;
            workItemEighth = queryResultAux;
            workItemNinth = Memory.readInt64(queryResultAux, 40);
            if (result.gridCol != result.prevPositionX) {
                workItemTenth = gridItem + 1;
                do {
                    workItemSlot11 = (((Memory.readUint8(gridItem)) & 1) == 0) ? ((Memory.readUint8(gridItem)) >> 1) : Memory.readInt64(gridItem, 8);
                    workItemSlot12 = (((workItemNinth.gridCol) & 1) == 0) ? ((workItemNinth.gridCol) >> 1) : Memory.readInt64((workItemNinth + 40) + 8);
                    workItemNext = workItemSlot11;
                    workItemAlt = (Memory.readUint8(gridItem)) >> 1;
                    workItemAux = workItemNinth + 40;
                    workItemExtra = Memory.readUint8(gridItem);
                    workItemFifth = workItemNinth.gridCol;
                    stepGuardSecond: {
                        if (workItemNext == workItemSlot12) {
                            result = (((workItemExtra) & 1) == 0) ? workItemTenth : Memory.readInt64(gridItem, 16);
                            workItem = (((workItemFifth) & 1) != 0) ? workItemNinth.velocityX : (workItemAux + 1);
                            stepGuard: {
                                if (((workItemExtra) & 1) == 0) {
                                    if (workItemNext == 0) break stepGuard;
                                    workItemAlt = -workItemAlt;
                                    workItemAux = workItemTenth;
                                    do {
                                        if ((Memory.readUint8(workItemAux)) != (Memory.readUint8(workItem))) break stepGuardSecond;
                                        workItem = workItem + 1;
                                        workItemAlt = workItemAlt + 1;
                                        workItemAux = workItemAux + 1;
                                    } while (workItemAlt != 0);
                                } else {
                                    if (workItemNext != 0) {
                                        queryResultExtra = Memory.compare();
                                        result = queryResultExtra;
                                        if (result != 0) break stepGuardSecond;
                                    }
                                }
                            }
                            queryResultFifth = GridItemLilyPad.processLilyPadLogicSixth(workItemSeventh, workItemNinth.positionZ);
                            result = queryResultFifth;
                            if ((result & 1) != 0) {
                                if (((Memory.readInt32(workItemNinth, 136)) & (workItemSixth)) != 0) {
                                    workItemAlt = Memory.readInt64(target, 8);
                                    if (workItemAlt < (Memory.readInt64(target, 16))) {
                                        Memory.writeInt64(workItemAlt, workItemNinth);
                                        Memory.writeInt64(target, 8, (Memory.readInt64(target, 8) + 8));
                                    } else {
                                        queryResultSixth = GridItemLilyPad.processLilyPadLogicTenth(target, computedMetric);
                                        result = queryResultSixth;
                                    }
                                }
                            }
                        }
                    }
                    workItemNinth = workItemNinth + 144;
                } while (workItemNinth != workItemEighth.prevPositionX);
            }
        }
        return result;
    }

    static processLilyPadLogicNinth() {
        let shouldJumpFirst = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let queryResult = GridItemLilyPad.processLilyPadLogicEighth();
        let queryResultNext = Engine.invokeFromObjectHelperVariant5();
        workItem = Memory.readInt64(queryResultNext, 40);
        workItemNext = Memory.readInt64(queryResultNext, 48);
        workItemAlt = queryResult;
        if (workItem != workItemNext) {
            do {
                shouldJumpFirst = false;
                if ((workItem.positionZ) != (workItemAlt)) {
                    workItem = workItem + 144;
                    if (workItemNext != workItem) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        return 0;
                    }
                }
            } while (shouldJumpFirst);
            if (workItem != 0) {
                result = Memory.readInt32(workItem, 136);
                return result;
            }
        }
        return 0;
    }

    static processLilyPadLogicTenth(gridItem, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = gridItem;
        workItem = ((Memory.readInt64(gridItem, 8) - Memory.readInt64(gridItem)) >> 3) + 1;
        workItemAlt = gridItem;
        workItemAux = Memory.readInt64(gridItem);
        workItemExtra = Memory.readInt64(gridItem, 8) - Memory.readInt64(gridItem);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(gridItem, 8) - Memory.readInt64(gridItem)) >> 3;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 3) + 1) >> 61) == 0) {
            workItemNext = Memory.readInt64(gridItem, 16) - workItemAux;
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
            Memory.writeInt64(gridItem, workItemSixth);
            Memory.writeInt64(gridItem, 8, workItemSeventh);
            Memory.writeInt64(gridItem, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(gridItem);
    }

    static processBombegranateSeedsLogicSeventh(gridItem, target, context, options, duration, targetX) {
        let queryResultNext = 0, queryResultAlt = 0, workItemAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0;
        localDataNext = 0;
        localData = 0;
        workItem = context;
        workItemNext = options;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
            localDataNext = Memory.readInt64(workItem, 16);
            Memory.writeBlock128(localData, Memory.readBlock128(workItem));
        } else {
            Engine.executeHelperVariant7(computedMetricAux, Memory.readInt64(workItem, 16), Memory.readInt64(workItem, 8));
        }
        let queryResult = GridItemLilyPad.processBombegranateSeedsLogicEighth(gridItem, computedMetricAux, options, duration, targetX);
        workItemNext = queryResult;
        if (workItemAlt != 0) {
            computedMetric = Memory.readFloat32(workItemAlt);
            computedMetricNext = Memory.readFloat32(workItemAlt, 4);
            computedMetricAlt = 1.0;
            if (computedMetric == computedMetricAlt) {
                if (computedMetricNext == computedMetricAlt) {
                    queryResultNext = Engine.executeHelperVariant210(workItemNext, target, 0, -1);
                    result = queryResultNext;
                    if (workItemNext != 0) {
                    Engine.executeHelperVariant204(workItemNext);
                    queryResultAlt = Memory.release(workItemNext);
                    result = queryResultAlt;
                    }
                    return result;
                }
            }
            Engine.executeHelperVariant206(workItemNext, computedMetric, computedMetricNext, duration, targetX);
        }
        queryResultNext = Engine.executeHelperVariant210(workItemNext, target, 0, -1);
        result = queryResultNext;
        if (workItemNext != 0) {
            Engine.executeHelperVariant204(workItemNext);
            queryResultAlt = Memory.release(workItemNext);
            result = queryResultAlt;
        }
        return result;
    }

    static processBombegranateSeedsLogicEighth(gridItem, target, context, duration, targetX) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let queryResult = Engine.executeHelperVariant179(context);
        workItemAlt = gridItem;
        workItemAux = context;
        if ((queryResult & 1) != 0) {
            Engine.executeHelperVariant174(localDataNext, Memory.readInt32(gridItem, 624));
        } else {
            StringUtils.copy(localDataNext, context);
        }
        Engine.executeHelperVariant214(localDataAlt, 0);
        if (((Memory.readUint8(target)) & 1) == 0) {
            workItemAux = target + 4;
        } else {
            workItemAux = Memory.readInt64(target, 16);
        }
        localDataAux = 0;
        localData = 0;
        let queryResultNext = StringUtils.wideLength(workItemAux);
        Engine.executeHelperVariant7(localDataAux, workItemAux, queryResultNext);
        let queryResultAlt = Engine.executeHelperVariant212(localDataAux);
        result = queryResultAlt;
        workItemNext = Memory.readUint8(target);
        if ((workItemNext & 1) == 0) {
            workItem = workItemNext >> 1;
        } else {
            workItem = Memory.readInt64(target, 8);
        }
        GridItemLilyPad.processBombegranateSeedsLogicNinth(result, workItem, Memory.readInt64(gridItem), localDataAlt, 0, 20, duration, targetX);
        Engine.executeHelperVariant211();
        let queryResultAux = Engine.executeHelperVariant213();
        let queryResultExtra = Engine.executeHelperVariant178(localDataNext);
        Engine.executeHelperVariant208(queryResultAux, queryResultExtra);
        Engine.executeHelperVariant205(queryResultAux, localDataAlt);
        Engine.executeHelperVariant207(queryResultAux, 0);
        Engine.executeHelperVariant209(queryResultAux, 1.0);
        Engine.executeHelperVariant202(localDataAlt);
        return queryResultAux;
    }

    static processBombegranateSeedsLogicNinth(gridItem, target, context, options, duration, targetX) {
        let workItemFifth = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        Memory.writeUint8(options, 800, 1);
        workItemNext = Memory.readInt64(options, 552);
        workItemAlt = (options.typeDefinitionRef - Memory.readInt64(options, 552)) >> 1;
        workItemAux = workItemFifth;
        workItemExtra = workItemSixth;
        if (((options.typeDefinitionRef - workItemNext) >> 1) < target) {
            Engine.executeHelperVariant216((options + 552), (target - workItemAlt));
        } else {
            Memory.writeInt64(options, 560, (workItemNext + (target << 1)));
        }
        let computedMetric = ((Memory.readInt64(options, 640) - Memory.readInt64(options, 632)) >> 3) * 14757395258967641293;
        workItem = Memory.readInt64(options, 632);
        workItemNext = computedMetric;
        if (workItemNext < target) {
            Engine.executeHelperVariant217((options + 632), (target - workItemNext));
            workItem = Memory.readInt64(options, 632);
        } else {
            Memory.writeInt64(options, 640, (workItem + (target * 40)));
        }
        let queryResult = Engine.executeHelperVariant215(gridItem, target, context, Memory.readInt64(options, 552), workItem, workItemSixth, (options + 752), duration, targetX);
        workItemExtra = queryResult;
        if (((workItemAux) & 1) != 0) {
            Engine.executeHelperVariant203((options + 8), gridItem, (gridItem + (target << 1)));
        }
        return workItemExtra;
    }

}
