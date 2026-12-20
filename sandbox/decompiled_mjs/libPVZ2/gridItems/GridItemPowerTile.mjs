/**
 * GridItemPowerTile extends GridItemAnimation
 * Hierarchy: GridItemPowerTile -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemPowerTile extends GridItemAnimation {
    constructor() {
        super();
        this.isPlantFoodActive = null;
    }

    getRtClass() {
        if (!GridItemPowerTile._cachedRtClass) {
            GridItemPowerTile._cachedRtClass = RtClass.create("GridItemPowerTile", GridItemAnimation.getStaticClass());
            GridItemPowerTile.registerReflection();
        }
        return GridItemPowerTile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initialize() {
        let localData = 0, localDataNext = 0;
        super.initialize();
        localDataNext = Sexy_Delegate1_BoardRegion.ClassDescriptor;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, GridItemPowerTile.staticDescriptorPrimary));
        let queryResult = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot70, localDataNext);
        return queryResult;
    }

    onRemovedFromBoard() {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let queryResult = engine.messageRouter.destroyAndFree(GridItemPowerTile.staticDescriptorPrimary);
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

    update() {
        let resolvedEntityNext = 0, queryResultNext = 0, isMatch = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let entityWeakRef = {};
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = super.update();
        result = queryResult;
        resolvedEntity = this;
        stepGuardSecond: {
            stepGuard: {
                if (resolvedEntity.isPlantFoodActive != 0) {
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, this.animRig);
                    resolvedEntityNext = WeakRef.resolve(entityWeakRefAlt);
                    workItem = this.animRig;
                    if ((resolvedEntityNext & 1) != 0) {
                        queryResultNext = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResultNext, entityWeakRefAlt, entityWeakRefNext);
                        isMatch = WeakRef.isNull(entityWeakRefNext);
                        workItemNext = queryResultNext;
                        if ((isMatch & 1) != 0) break stepGuard;
                        queryResultAlt = WeakRef.getTableId(entityWeakRefNext);
                        queryResultAux = ObjectIdManager.getTable(workItemNext, queryResultAlt);
                        result = queryResultAux;
                        if (result == 0) break stepGuard;
                        queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                        workItemNext = queryResultExtra;
                        break stepGuardSecond;
                    }
                    queryResultFifth = WeakRef.clear();
                    result = queryResultFifth;
                }
                return result;
            }
            workItemNext = 0;
        }
        WeakRef.clear(entityWeakRefNext);
        let queryResultSixth = WeakRef.clear(entityWeakRefAlt);
        result = queryResultSixth;
        if (workItemNext != 0) {
            result = Memory.readInt64(GridItemPowerTile.staticDescriptorPrimary);
            if (result == 0) {
                Memory.allocate(8);
                BoardEvents.subscribe();
                result = Memory.readInt64(workItemAlt, 3360);
            }
            entityWeakRefNext = this.gridLocationX;
            queryResultSeventh = BoardEvents.getSubsystem(result, entityWeakRefNext);
            if (queryResultSeventh != 0) {
                queryResultEighth = GridItemPowerTile.processPowerTileLogicTertiary();
                result = queryResultEighth;
                if ((result & 1) != 0) return result;
            }
            this.isPlantFoodActive = 0;
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, workItem);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            if (resolvedEntity != 0) {
                queryResultNinth = GridItemPowerTile.getStaticClassVariant3();
                resolvedEntity.isInstanceOf(queryResultNinth);
            } else {
            }
            GridItemPowerTile.playAnimationClip();
            queryResultFifth = WeakRef.clear();
            return queryResultFifth;
        }
        return result;
    }

    getTargetPriorityScore() {
        Board.getCurrent(this);
        return GridItemPowerTile.computeLayerSortOrder(this.gridLocationY, 1);
    }

    onPlantPlacedOnTile() {
        let resolvedEntityNext = 0, workItemSixth = 0, queryResultNext = 0, queryResultFifth = 0, queryResultSixth = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localDataNext = this.gridLocationX;
        result = Memory.readInt64(GridItemPowerTile.staticDescriptorPrimary);
        if (result == 0) {
            Memory.allocate(8);
            BoardEvents.subscribe();
            result = Memory.readInt64(workItemAux, 3360);
        }
        let queryResult = BoardEvents.getSubsystem(result, localDataNext);
        result = queryResult;
        stepGuard: {
            if (result != 0) {
                workItemAlt = Memory.readInt64(result, 136);
                workItemExtra = Memory.readInt64(result, 144);
                if (workItemAlt == workItemExtra) {
                    workItemFifth = 0;
                    workItemAlt = (workItemFifth) & 1;
                    break stepGuard;
                }
                workItemAux = "powerplant";
                workItemFifth = 0;
                do {
                    resolvedEntityNext = WeakRef.resolve(workItemAlt);
                    stepGuardThird: {
                        if ((resolvedEntityNext & 1) != 0) {
                            resolvedEntity = WeakRef.resolve(workItemAlt);
                            if (resolvedEntity != 0) {
                                resolvedEntity = WeakRef.resolve(workItemAlt);
                                WeakRef.initEmpty(entityWeakRef);
                                WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 272));
                                resolvedEntity = WeakRef.resolve(entityWeakRef);
                                workItemSixth = (((Memory.readUint8(resolvedEntity, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntity, 8)) >> 1) : Memory.readInt64((resolvedEntity + 8) + 8);
                                workItem = resolvedEntity + 8;
                                workItemNext = Memory.readUint8(resolvedEntity, 8);
                                stepGuardSecond: {
                                    if (workItemSixth == 10) {
                                        queryResultNext = Memory.compare(((((workItemNext) & 1) != 0) ? resolvedEntity.positionX : (workItem + 1)), workItemAux, 10);
                                        WeakRef.clear(entityWeakRef);
                                        if (queryResultNext != 0) break stepGuardSecond;
                                        break stepGuardThird;
                                    }
                                    WeakRef.clear(entityWeakRef);
                                }
                                workItemFifth = 1;
                            }
                        }
                    }
                    workItemAlt = workItemAlt + 8;
                } while (workItemExtra != workItemAlt);
                workItemAlt = (workItemFifth) & 1;
            } else {
                workItemAlt = 0;
            }
        }
        let queryResultAlt = GridItemPowerTile.processBombegranateSeedsLogic(localDataNext, localDataAlt);
        this.getEffectAnimRig_LinkedTile((workItemAlt) | (queryResultAlt != 0));
        let board = Board.getCurrent();
        localData = this.gridLocationX;
        let queryResultAux = GridItemPowerTile.processBoostTileLogic(board, localData);
        this.refreshVisualRig((queryResultAux & 1), ((this.realObjectFlags >> 2) & 1));
        let workItemSeventh = ((queryResultAux & 1) != 0) ? (this.realObjectFlags | 4) : (this.realObjectFlags & 4294967291);
        this.realObjectFlags = workItemSeventh;
        let queryResultExtra = engine.messageRouter.destroyAndFree(GridItemPowerTile.staticDescriptorSecondary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResultExtra;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemAlt = engine.messageRouter;
        workItemAux = Memory.readInt64(queryResultExtra);
        resolvedEntity = Memory.readInt64(queryResultExtra, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultFifth = workItemAux.registerOrSerializeFields(this);
                result = queryResultFifth;
                workItemAux = workItemAux + 48;
            } while (resolvedEntity != workItemAux);
            workItem = Memory.readInt32(workItemAlt, 80);
        }
        Memory.writeInt32(workItemAlt, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            queryResultSixth = MessageRouter.flushDeferred(workItemAlt);
            result = queryResultSixth;
        }
        return result;
    }

    isDestroyableObstacle() {
        return 0;
    }

    setupAnimRig() {
        let queryResult = 0;
        let resolvedEntity = 0;
        this.isPlantFoodActive = 0;
        Engine.invokeInvokeInitEmptyHelperVariant6Helper(this);
        resolvedEntity = WeakRef.resolve(this.animRig);
        if (resolvedEntity != 0) {
            queryResult = GridItemPowerTile.getStaticClassVariant3();
            resolvedEntity.isInstanceOf(queryResult);
        } else {
        }
        GridItemPowerTile.playAnimationClip();
        let board = Board.getCurrent();
        let queryResultNext = GridItemPowerTile.getStaticClassVariant2();
        let queryResultAlt = Board.spawnGridItemAtCell(board, queryResultNext);
        return queryResultAlt;
    }

    static processBombegranateSeedsLogic(gridItem, target) {
        let rtClass = 0, isMatch = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        Engine.invokeQueryEntitiesInGridRectHelper(computedMetric, 4, gridItem, target);
        if (workItem != workItemAlt) {
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    rtClass = GridItemPowerTile.getStaticClass();
                    isMatch = workItemNext.isInstanceOf(rtClass);
                    if ((isMatch & 1) != 0) {
                        if (workItem != 0) {
                        Memory.release(workItem);
                        return workItemNext;
                        }
                        return workItemNext;
                    }
                }
                workItem = workItem + 8;
            } while (workItemAlt != workItem);
            workItemNext = 0;
            if (workItem != 0) {
                Memory.release(workItem);
                return workItemNext;
            }
            return workItemNext;
        }
        workItemNext = 0;
        if (workItem != 0) {
            Memory.release(workItem);
        }
        return workItemNext;
    }

    static processPowerTileLogic(gridItem, target) {
        let computedMetric = {};
        let localData = 0, localDataNext = 0;
        localData = -1;
        localDataNext = -1;
        Engine.invokeInvokeExecuteHelperVariant11HelperVariant3Helper(Memory.readInt64((Memory.readInt64((gridItem.positionZ) + 96)) + 24), target, localDataNext, computedMetric);
        let workItem = ((localData | localDataNext) >= 0) ? (localData - localDataNext) : (~0);
        return workItem;
    }

    static processPowerTileLogicSecondary(gridItem, duration) {
        let workItemAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localData = -1;
        localDataNext = -1;
        let computedMetric = Engine.invokeInvokeExecuteHelperVariant11HelperVariant3Helper(Memory.readInt64((Memory.readInt64((gridItem.positionZ) + 96)) + 24), (gridItem + 56), localDataNext, localData);
        result = computedMetric;
        workItem = localData;
        workItemNext = localDataNext;
        if (((workItem | workItemNext) & BitUtils.bitMask(31)) == 0) {
            Memory.writeFloat32(localDataAlt, workItem);
            Memory.writeFloat32(localDataAux, (workItemNext + duration));
            workItemAlt = ((workItemNext + duration) > workItem) ? localDataAlt : localDataAux;
            Memory.writeFloat32(localDataExtra, workItemNext);
            Memory.writeInt32((Memory.readInt64((gridItem.positionZ) + 96)) + 12, (Memory.readInt32((Memory.readFloat32(workItemAlt) > workItemNext) ? workItemAlt : localDataExtra)));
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

    static computeLayerSortOrder(gridItem, target) {
        return (target + ((5 - gridItem) * -16000)) + 300000;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemPowerTile", 328);
        }
    }

    getEffectAnimRig_LinkedTile() {
        let queryResultNext = 0, isMatch = 0, queryResultAlt = 0, queryResult = 0;
        let resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0;
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(this.animRig);
        if (workItem != 0) {
            queryResultNext = GridItemPowerTile.getStaticClassVariant3();
            isMatch = workItem.isInstanceOf(queryResultNext);
            if ((isMatch & 1) != 0) {
                queryResultAlt = GridItemPowerTile.playAnimation2Clip(workItem, ((resolvedEntity) & 1));
                return queryResultAlt;
            }
        }
        let queryResultAux = WeakRef.clear(entityWeakRef);
        return queryResultAux;
    }

    static getStaticClass() {
        if (!GridItemLilyPad._cachedRtClass) {
            GridItemLilyPad._cachedRtClass = RtClass.create("GridItemLilyPad", GridItemAnimation.getStaticClass());
            GridItemLilyPad.registerReflection();
        }
        return GridItemLilyPad._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemLilyPad", 360);
        }
    }

    static getStaticClassVariant2() {
        if (!PowerTileSubsystem._cachedRtClass) {
            PowerTileSubsystem._cachedRtClass = RtClass.create("PowerTileSubsystem", GridItemAnimation.getStaticClass());
            PowerTileSubsystem.registerReflection();
        }
        return PowerTileSubsystem._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 48);
        }
    }

    static getStaticClassVariant3() {
        if (!EffectAnimRig_LinkedTile._cachedRtClass) {
            EffectAnimRig_LinkedTile._cachedRtClass = RtClass.create("EffectAnimRig_LinkedTile", GridItemAnimation.getStaticClass());
            EffectAnimRig_LinkedTile.registerReflection();
        }
        return EffectAnimRig_LinkedTile._cachedRtClass;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("EffectAnimRig_LinkedTile", 592);
        }
    }

    static playAnimationClip(gridItem) {
        let allocatedBuffer = 0, queryResultAux = 0, computedMetricAlt = 0;
        let result = 0, workItem = 0, typeDirectory = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localData = (((Memory.readUint8(gridItem, 585)) == 0) ? 9 : (9 + 1)) << 1;
        localDataNext = 0;
        Memory.copy((computedMetricAlt | 1), (((Memory.readUint8(gridItem, 585)) == 0) ? "animation" : "animation3"), (((Memory.readUint8(gridItem, 585)) == 0) ? 9 : (9 + 1)), computedMetricAlt);
        Memory.writeUint8((computedMetricAlt | 1) + (((Memory.readUint8(gridItem, 585)) == 0) ? 9 : (9 + 1)), 0);
        localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
        PopAnimRig.playClip(gridItem, computedMetricAlt, 0, localDataAlt);
        let queryResult = Engine.executeHelperVariant79(gridItem, computedMetricAlt);
        let queryResultNext = GridItemPowerTile.processPowerTileLogic(gridItem, computedMetricAlt);
        workItem = queryResultNext;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetricNext = queryResult;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        let queryResultAlt = ((typeDirectory.entityFlags) % (computedMetricNext));
        let computedMetricAux = GridItemPowerTile.processPowerTileLogicSecondary(gridItem, ((queryResultAlt / computedMetric) * workItem));
        result = computedMetricAux;
        if ((localData & 1) != 0) {
            queryResultAux = Memory.release(localDataNext);
            result = queryResultAux;
        }
        return result;
    }

    static playAnimation2Clip(gridItem, target) {
        let queryResult = 0, queryResultNext = 0, computedMetric = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        result = gridItem;
        workItem = target;
        workItemNext = target & 1;
        if ((workItem & 1) != (Memory.readUint8(result, 585))) {
            Memory.writeUint8(result, 585, (workItemNext));
            if (((workItem) & 1) != 0) {
                localData = 0;
                localDataSixth = 0;
                localData = 20;
                localDataSeventh = 12910;
                localDataAlt = 0;
                localDataAux = 0;
                localDataExtra = 0;
                localDataFifth = 0;
                localDataNext = Sexy_Delegate1_std_string_const.ClassDescriptor;
                queryResult = PopAnimRig.playClip(result, "animation2", 0, localDataNext);
                result = queryResult;
            } else {
                localData = 0;
                localDataSixth = 0;
                localData = 20;
                localDataSeventh = 13678;
                localDataAlt = 0;
                localDataAux = 0;
                localDataExtra = 0;
                localDataFifth = 0;
                computedMetric = "animation5";
                localDataNext = Sexy_Delegate1_std_string_const.ClassDescriptor;
                queryResultNext = PopAnimRig.playClip(result, computedMetricNext, 0, localDataNext);
                result = queryResultNext;
            }
        }
        return result;
    }

    static processPowerTileLogicTertiary(gridItem) {
        let queryResult = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0;
        workItem = Memory.readInt64(gridItem, 136);
        workItemNext = Memory.readInt64(gridItem, 144);
        if (workItem != workItemNext) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResult = Engine.executeHelperVariant130(resolvedEntity);
                if ((queryResult & 1) != 0) {
                    return 1;
                }
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        return 0;
    }

}
