/**
 * GridItemGoldTile extends GridItemAnimation
 * Hierarchy: GridItemGoldTile -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemGoldTile extends GridItemAnimation {
    constructor() {
        super();
        this.nextSunSpawnTime = 3.4028235e+38;
        this.tileState = null;
        this.plantOnTile = null;
        this.isStateFlagActive = false;
    }

    getRtClass() {
        if (!GridItemGoldTile._cachedRtClass) {
            GridItemGoldTile._cachedRtClass = RtClass.create("GridItemGoldTile", GridItemAnimation.getStaticClass());
            GridItemGoldTile.registerReflection();
        }
        return GridItemGoldTile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = GridItemGoldTile.ClassDescriptor;
        this.secondaryInterface = GridItemGoldTile.ClassDescriptor + 576;
        WeakRef.clear(this.plantOnTile);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = GridItemGoldTile.ClassDescriptor;
        this.secondaryInterface = GridItemGoldTile.ClassDescriptor + 576;
        WeakRef.clear(this.plantOnTile);
        super.destroy();
        return Memory.release(this);
    }

    initialize() {
        let localData = 0, localDataNext = 0, computedMetric = 0;
        super.initialize();
        computedMetric = Sexy_Delegate1_BoardRegion.ClassDescriptor;
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, GridItemGoldTile.staticDescriptorPrimary));
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot70, computedMetric);
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, GridItemGoldTile.staticDescriptorSecondary));
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot18, computedMetric);
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, GridItemGoldTile.staticDescriptorTertiary));
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot78, computedMetric);
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, GridItemGoldTile.staticDescriptorFourth));
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot80, computedMetric);
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, GridItemGoldTile.staticDescriptorFifth));
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot73, computedMetric);
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, GridItemGoldTile.staticDescriptorEntry6));
        let queryResult = MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot79, computedMetric);
        return queryResult;
    }

    update() {
        super.update();
        this.processGoldTileLogic();
        return this.processGoldTileLogicFourth();
    }

    getTargetPriorityScore() {
        Board.getCurrent(this);
        return GridItemGoldTile.computeLayerSortOrder(this.gridLocationY, 1);
    }

    onPlantPlacedOnTile() {
        let computedMetric = 0;
        this.processGoldTileLogic();
        let board = Board.getCurrent();
        let queryResult = GridItemGoldTile.processBoostTileLogic(board, computedMetric);
        let queryResultNext = this.refreshVisualRig((queryResult & 1), ((this.realObjectFlags >> 2) & 1));
        let workItem = ((queryResult & 1) != 0) ? (this.realObjectFlags | 4) : (this.realObjectFlags & 4294967291);
        this.realObjectFlags = workItem;
        return queryResultNext;
    }

    isDestroyableObstacle() {
        return 0;
    }

    setupAnimRig() {
        let resolvedEntityNext = 0, workItemFifth = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRefNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRefAlt = 0, localData = 0;
        Engine.invokeInvokeInitEmptyHelperVariant6Helper(this);
        this.nextSunSpawnTime = Number.MAX_VALUE;
        localData = this.gridLocationX;
        WeakRef.initFromObject(entityWeakRefAlt, 0);
        WeakRef.assign(this.plantOnTile, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        result = Memory.readInt64(GridItemGoldTile.staticDescriptorPrimary);
        entityWeakRefNext = this.plantOnTile;
        if (result == 0) {
            Memory.allocate(8);
            BoardEvents.subscribe();
            result = Memory.readInt64(resolvedEntity, 3360);
        }
        let queryResult = BoardEvents.getSubsystem(result, localData);
        result = queryResult;
        if (result != 0) {
            workItemAlt = Memory.readInt64(result, 136);
            workItemAux = Memory.readInt64(result, 144);
            if (workItemAlt != workItemAux) {
                workItemExtra = StringUtils.packAscii("goldleaf");
                do {
                    resolvedEntityNext = WeakRef.resolve(workItemAlt);
                    stepGuardSecond: {
                        if ((resolvedEntityNext & 1) != 0) {
                            resolvedEntity = WeakRef.resolve(workItemAlt);
                            if (resolvedEntity != 0) {
                                resolvedEntity = WeakRef.resolve(workItemAlt);
                                WeakRef.initEmpty(entityWeakRef);
                                WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 272));
                                resolvedEntity = WeakRef.resolve(entityWeakRef);
                                workItemFifth = (((Memory.readUint8(resolvedEntity, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntity, 8)) >> 1) : Memory.readInt64((resolvedEntity + 8) + 8);
                                workItem = resolvedEntity + 8;
                                workItemNext = Memory.readUint8(resolvedEntity, 8);
                                stepGuard: {
                                    if (workItemFifth == 8) {
                                        WeakRef.clear(entityWeakRef);
                                        if (Memory.readInt64((((workItemNext) & 1) != 0) ? resolvedEntity.positionX : (workItem + 1)) != workItemExtra) break stepGuard;
                                        break stepGuardSecond;
                                    }
                                    WeakRef.clear(entityWeakRef);
                                }
                                WeakRef.copyAssign(entityWeakRefNext, workItemAlt);
                            }
                        }
                    }
                    workItemAlt = workItemAlt + 8;
                } while (workItemAux != workItemAlt);
            }
        }
        let queryResultNext = this.processINACTIVEUSED();
        return queryResultNext;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemGoldTileProps", 272);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("plant_held", 344);
        }
    }

    processINACTIVEUSED() {
        let queryResultAux = 0, queryResultExtra = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false;
        let queryResult = 0, queryResultNext = 0, isMatch = 0, queryResultAlt = 0, allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRefNext = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0;
        localDataTenth = 0;
        localDataSlot11 = 0;
        localDataNinth = 0;
        workItem = this.tileState;
        resolvedEntity = this;
        shouldJumpFifth = false;
        stepGuardFourth: {
            shouldJumpFourth = false;
            stepGuardThird: {
                shouldJumpThird = false;
                stepGuardSecond: {
                    shouldJumpSecond = false;
                    stepGuard: {
                        shouldJumpFirst = false;
                        if (workItem != 2) {
                            if ((workItem) != 1) {
                                if ((workItem) != 0) {
                                    result = localDataNinth;
                                    if (result != 0) {
                                        localDataTenth = result;
                                        queryResult = Memory.release(result);
                                        result = queryResult;
                                    }
                                    return result;
                                }
                                entityWeakRefNext = 100;
                                Engine.executeHelperVariant50(localDataNinth, entityWeakRefNext);
                                entityWeakRefNext = 1;
                                workItem = localDataTenth;
                                workItemNext = 1;
                                if (workItem >= localDataSlot11) break stepGuard;
                                Memory.writeInt32(workItem, (workItemNext));
                                localDataTenth = workItem + 4;
                                break stepGuardSecond;
                            }
                            WeakRef.initEmpty(entityWeakRef);
                            WeakRef.copyAssign(entityWeakRef, this.animRig);
                            queryResultNext = ObjectIdManager.getInstance();
                            ObjectIdManager.lookupHandle(queryResultNext, entityWeakRef, entityWeakRefNext);
                            isMatch = WeakRef.isNull(entityWeakRefNext);
                            resolvedEntity = queryResultNext;
                            if ((isMatch & 1) != 0) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                queryResultAlt = WeakRef.getTableId(entityWeakRefNext);
                                queryResultAux = ObjectIdManager.getTable(resolvedEntity, queryResultAlt);
                                result = queryResultAux;
                                if (result == 0) {
                                    shouldJumpFirst = true;
                                }
                                if (!shouldJumpFirst) {
                                    queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                                    resolvedEntity = queryResultExtra;
                                }
                            }
                        } else {
                            entityWeakRefNext = 100;
                            Engine.executeHelperVariant50(localDataNinth, entityWeakRefNext);
                            entityWeakRefNext = 1;
                            workItem = localDataTenth;
                            workItemNext = 1;
                            if (workItem < localDataSlot11) {
                                Memory.writeInt32(workItem, (workItemNext));
                                localDataTenth = workItem + 4;
                            } else {
                                Engine.executeHelperVariant50(localDataNinth, entityWeakRefNext);
                            }
                            resolvedEntity = WeakRef.resolve(this.animRig);
                            localData = 0;
                            localDataNext = 0;
                            localDataEighth = 0;
                            workItemAlt = localDataTenth - localDataNinth;
                            workItemAux = localDataNinth;
                            workItemFifth = Memory.readInt64((Memory.readInt64(resolvedEntity)) + 104);
                            if (workItemAlt != 0) {
                                workItemSixth = workItemAlt >> 2;
                                if ((workItemSixth >> 62) != 0) break stepGuardThird;
                                allocatedBuffer = Memory.allocate(workItemAlt);
                                localDataNext = allocatedBuffer + (workItemSixth << 2);
                                workItemExtra = allocatedBuffer;
                                if (workItemAlt >= 1) {
                                    Memory.copy(workItemExtra, workItemAux, workItemAlt);
                                    localData = workItemExtra + workItemAlt;
                                }
                            }
                            FunctionPointer.invoke(workItemFifth)(resolvedEntity, "INACTIVE_USED", 1, 4, localDataEighth);
                            result = localDataEighth;
                            if (result != 0) {
                                localData = result;
                                Memory.release(result);
                            }
                            WeakRef.clear();
                            result = localDataNinth;
                            if (result != 0) {
                                localDataTenth = result;
                                queryResult = Memory.release(result);
                                result = queryResult;
                            }
                            return result;
                            resolvedEntity = 0;
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            WeakRef.clear(entityWeakRefNext);
                            computedMetric = "ACTIVE_IDLE";
                            localDataAux = 0;
                            localDataAlt = 0;
                            resolvedEntity.setPosition(computedMetric, 1, 0, localDataAlt);
                            result = localDataAlt;
                            if (result != 0) {
                                localDataAux = result;
                                Memory.release(result);
                            }
                            WeakRef.clear();
                            result = localDataNinth;
                            if (result != 0) {
                                localDataTenth = result;
                                queryResult = Memory.release(result);
                                result = queryResult;
                            }
                            return result;
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        Engine.executeHelperVariant50(localDataNinth, entityWeakRefNext);
                    }
                }
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    resolvedEntity = WeakRef.resolve(this.animRig);
                    entityWeakRefNext = 0;
                    localDataSeventh = 0;
                    entityWeakRefNext = 30;
                    localDataSeventh = Memory.readInt64("INACTIVE_UNUSED" + 7);
                    localDataFifth = 0;
                    localDataSixth = 0;
                    computedMetric = "INACTIVE_UNUSED";
                    localDataExtra = 0;
                    workItemAlt = localDataTenth - localDataNinth;
                    workItemAux = localDataNinth;
                    workItemFifth = Memory.readInt64((Memory.readInt64(resolvedEntity)) + 104);
                    if (workItemAlt != 0) {
                        workItemSixth = workItemAlt >> 2;
                        if ((workItemSixth >> 62) != 0) break stepGuardFourth;
                        allocatedBufferNext = Memory.allocate(workItemAlt);
                        localDataSixth = allocatedBufferNext + (workItemSixth << 2);
                        workItemExtra = allocatedBufferNext;
                        if (workItemAlt >= 1) {
                            Memory.copy(workItemExtra, workItemAux, workItemAlt);
                            localDataFifth = workItemExtra + workItemAlt;
                        }
                    }
                    FunctionPointer.invoke(workItemFifth)(resolvedEntity, computedMetric, 1, 4, localDataExtra);
                    result = localDataExtra;
                    if (result != 0) {
                        localDataFifth = result;
                        Memory.release(result);
                    }
                    WeakRef.clear();
                    result = localDataNinth;
                    if (result != 0) {
                        localDataTenth = result;
                        queryResult = Memory.release(result);
                        result = queryResult;
                    }
                    return result;
                }
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
            if (!shouldJumpFifth) {
                RuntimeError.throwLengthError(localDataEighth);
            }
        }
        RuntimeError.throwLengthError(localDataExtra);
    }

    processGoldTileLogic() {
        let propsNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0;
        let props = this.getProps();
        let queryResult = this.processGoldTileLogicSecondary();
        result = queryResult;
        workItem = this.tileState;
        workItemNext = props;
        if (workItem != 2) {
            if ((workItem) == 1) {
                if (((result) & 1) == 0) {
                this.nextSunSpawnTime = 10729029631;
                return this.processINACTIVEUSED();
                }
                return result;
            }
            if ((workItem) != 0) {
                return result;
            }
            if (((result) & 1) == 0) return result;
            if (this.isStateFlagActive != 0) return result;
            propsNext = this.getProps();
            this.processGoldTileLogicTertiary(propsNext.SunGrantedOnFirstPlant);
            queryResultNext = this.processAnimationStepSecondary();
            this.tileState = 1;
            result = queryResultNext;
            timeMgr = TimeManager.getInstance();
            this.nextSunSpawnTime = timeMgr.curTime + workItemNext.TimeBetweenPlantSpawnedSunDrops;
            return result;
        }
        if (((result) & 1) != 0) {
            this.tileState = 1;
            timeMgr = TimeManager.getInstance();
            this.nextSunSpawnTime = timeMgr.curTime + workItemNext.TimeBetweenPlantSpawnedSunDrops;
            return this.processINACTIVEUSED();
        }
        return result;
        if (((result) & 1) == 0) {
            this.nextSunSpawnTime = 10729029631;
            return this.processINACTIVEUSED();
        }
        return result;
    }

    static processGoldTileLogicSecondary(gridItem) {
        let result = 0, resolvedEntity = 0, workItem = 0;
        let resolvedEntityNext = WeakRef.resolve(gridItem + 328);
        workItem = gridItem + 328;
        if ((resolvedEntityNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            result = resolvedEntity != 0;
        }
    }

    static processGoldTileLogicTertiary(gridItem, target) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        Engine.invokeInitEmptyHelperVariant7(localDataFifth);
        Memory.writeBlock128(localDataAux, 0.0);
        Memory.writeBlock128(localDataAlt, 0.0);
        Memory.writeBlock128(localData, 0.0);
        localDataFifth = PowerPropsSunProducer.ClassDescriptor;
        GridItemGoldTile.processGoldTileLogicFifth(localDataExtra, gridItem, localDataFifth, 0.0, 0.0);
        GridItemGoldTile.processSun(localDataExtra);
        localDataFifth = PowerPropertySheet.ClassDescriptor;
        workItemNext = target;
        localDataFifth = PropertySheetBase.ClassDescriptor;
        if (workItemNext != 0) {
            workItem = localDataNext;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 40;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 24));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = localData;
                Memory.release(result);
                queryResult = GameObject.prototype.destroy.call(localDataFifth);
                return queryResult;
            }
            result = workItemNext;
            Memory.release(result);
        }
        queryResult = GameObject.prototype.destroy.call(localDataFifth);
        return queryResult;
    }

    processGoldTileLogicFourth() {
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, timeMgr = 0, workItemNext = 0;
        let props = this.getProps();
        result = props;
        workItem = props;
        stepGuard: {
            if (this.tileState == 1) {
                timeMgr = TimeManager.getInstance();
                if (timeMgr.curTime >= this.nextSunSpawnTime) break stepGuard;
            }
            return result;
        }
        this.processGoldTileLogicTertiary(workItem.SunGrantedPerPlant);
        timeMgr = Memory.readInt64(workItemNext, 16);
        if (timeMgr == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItemNext, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            timeMgr = allocatedBuffer;
        }
        this.nextSunSpawnTime = timeMgr.curTime + workItem.TimeBetweenPlantSpawnedSunDrops;
        return this.processAnimationStep((timeMgr.curTime + workItem.TimeBetweenPlantSpawnedSunDrops), workItem.TimeBetweenPlantSpawnedSunDrops);
    }

    static getProps(gridItem) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(gridItem + 296);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GridItemGoldTileProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processAnimationStep(gridItem) {
        let resolvedEntity = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        resolvedEntity = WeakRef.resolve(gridItem + 312);
        localDataAux = 12;
        localData = 0;
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, GridItemGoldTile.staticDescriptorPrimary));
        localDataNext = Sexy_Delegate1_std_string_const.ClassDescriptor;
        PopAnimRig.playClip(resolvedEntity, localDataAux, 0, localDataNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static processAnimationStepSecondary(gridItem) {
        let resolvedEntity = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        resolvedEntity = WeakRef.resolve(gridItem + 312);
        localDataAux = 12;
        localData = 0;
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, GridItemGoldTile.staticDescriptorPrimary));
        localDataNext = Sexy_Delegate1_std_string_const.ClassDescriptor;
        PopAnimRig.playClip(resolvedEntity, localDataAux, 0, localDataNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static processGoldTileLogicFifth(gridItem, target, context, duration, targetX) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Memory.writeInt64(gridItem, 8, target);
        Memory.writeInt64(gridItem, 16, context);
        Memory.writeFloat32(gridItem, 24, duration);
        Memory.writeFloat32(gridItem, 28, targetX);
        Memory.writeInt32(gridItem, 32, 0);
        Memory.writeInt64(gridItem, SunProducer.ClassDescriptor);
        let queryResult = engine.messageRouter.destroyAndFree(GridItemGoldTile.staticDescriptorPrimary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = Memory.readInt64(queryResult);
        workItemAux = Memory.readInt64(queryResult, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultNext = workItemAlt.registerOrSerializeFields(gridItem, target);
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

    static processSun(gridItem) {
        let queryResultSeventh = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false;
        let queryResult = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, queryResultNext = 0, computedMetricSeventh = 0, computedMetricEighth = 0, computedMetricNinth = 0, computedMetricTenth = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultAlt = 0, computedMetricSlot11 = 0, computedMetricSlot12 = 0, computedMetricSlot13 = 0, computedMetricSlot14 = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0, workItemSlot19 = 0, workItemSlot20 = 0, workItemSlot21 = 0, workItemSlot22 = 0, workItemSlot23 = 0;
        let computedMetricSlot15 = 0.0, computedMetricSlot16 = 0.0, computedMetricSlot17 = 0.0, computedMetricSlot18 = 0.0, computedMetricSlot19 = 0.0, computedMetricSlot20 = 0.0, computedMetricSlot21 = 0.0, computedMetricSlot22 = 0.0, computedMetricSlot23 = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        let computedMetricSlot24 = (gridItem.positionZ) + (Memory.readInt32((Memory.readInt64(gridItem, 16)) + 64));
        result = gridItem;
        workItemSlot19 = computedMetricSlot24;
        shouldJumpThird = false;
        enterBranchSixth = false;
        enterBranchSeventh = false;
        shouldJumpStep13 = false;
        while (true) {
            shouldJumpStep12 = false;
            while (enterBranchSeventh || true) {
                enterBranchEighth = Boolean(enterBranchSeventh);
                shouldJumpStep11 = false;
                if (enterBranchEighth || (enterBranchSixth || (workItemSlot19 >= 1))) {
                    enterBranchStep9 = Boolean(enterBranchEighth);
                    shouldJumpStep10 = false;
                    if (!enterBranchStep9) {
                        if (enterBranchSixth) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            workItemSlot16 = 4022730752;
                            workItemSlot17 = 945986875574848801;
                            workItemSlot20 = 624;
                            workItemSlot21 = engine.app;
                            workItemSlot23 = 2636928640;
                            computedMetricSlot16 = 0.0;
                            computedMetricSlot17 = 2.3283064e-10;
                            computedMetricSlot18 = 76.0;
                            computedMetricSlot19 = 80.0;
                            computedMetricSlot20 = -40.0;
                            computedMetricSlot21 = 40.0;
                            computedMetricSlot22 = 170.0;
                            computedMetricSlot23 = -160.0;
                            shouldJumpSecond = false;
                        }
                    }
                    if (shouldJumpStep10) {
                        shouldJumpStep11 = true;
                    }
                    if (!shouldJumpStep11) {
                        do {
                            if (!enterBranchStep9) {
                                localDataSixth = 0;
                                localDataSeventh = 0;
                                shouldJumpFirst = false;
                                if ((workItemSlot19) >= 100) {
                                    StringUtils.assign(localDataSixth, "sun", 3);
                                    workItemSlot18 = -50;
                                } else {
                                    if ((workItemSlot19) < 75) {
                                        shouldJumpFirst = true;
                                    }
                                    if (!shouldJumpFirst) {
                                        StringUtils.assign(localDataSixth, "sun_large", 9);
                                        workItemSlot18 = -75;
                                    }
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                    break;
                                }
                            }
                            enterBranchSeventh = false;
                            enterBranchSixth = false;
                            queryResultSeventh = Engine.invokeExecuteHelperVariant22Helper(Memory.readInt64((Memory.readInt64(workItemSlot21)) + 2472), localDataSixth);
                            localDataExtra = Memory.readInt32((Memory.readInt64(gridItem, 8)) + 28);
                            Memory.writeFloat32(localDataAux, (Memory.readFloat32((Memory.readInt64(gridItem, 8)) + 24) + gridItem.positionX));
                            localData = 0;
                            localDataAlt = 0;
                            Memory.writeFloat32(localDataFifth, (Memory.readFloat32((Memory.readInt64(gridItem, 8)) + 32) - gridItem.positionY));
                            workItemSlot21 = queryResultSeventh;
                            if (Memory.readFloat32((Memory.readInt64(gridItem, 16)) + 68) != 0.0) {
                                queryResult = RandomGenerator.getGlobal();
                                computedMetricNext = (((Memory.readInt64(queryResult, 4992) + 1) >> 4) * workItemSlot17) >> 64;
                                computedMetricAlt = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricNext >> 1) * workItemSlot20)) << 3));
                                computedMetricAux = (((Memory.readInt64(queryResult, 4992) + 397) >> 4) * workItemSlot17) >> 64;
                                computedMetricExtra = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 397) - ((computedMetricAux >> 1) * workItemSlot20)) << 3));
                                workItem = (computedMetricAlt & 2147483646) | (Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)) & 18446744071562067968);
                                Memory.writeInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3), ((((-(computedMetricAlt & 1)) & 2567483615) ^ computedMetricExtra) ^ (workItem >> 1)));
                                Memory.writeInt64(queryResult, 4992, ((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricNext >> 1) * workItemSlot20)));
                                workItemNext = ((Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) >> 11) & 4294967295;
                                workItemAlt = workItemSlot23 & ((workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) << 7);
                                workItemAux = workItemSlot16 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)))) << 15);
                                workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))));
                                computedMetricFifth = Memory.readFloat32((Memory.readInt64(gridItem, 16)) + 68) + (((((workItemExtra ^ (workItemExtra >> 18)) * computedMetricSlot17) * computedMetricSlot19) + computedMetricSlot16) + computedMetricSlot20);
                                computedMetricSixth = (-Memory.readFloat32((Memory.readInt64(gridItem, 16)) + 68)) - ((((workItemExtra ^ (workItemExtra >> 18)) * computedMetricSlot17) * computedMetricSlot19) + computedMetricSlot16);
                                computedMetricSlot15 = (((((workItemExtra ^ (workItemExtra >> 18)) * computedMetricSlot17) * computedMetricSlot19) + computedMetricSlot16) < computedMetricSlot21) ? computedMetricSixth : computedMetricFifth;
                            } else {
                                queryResultNext = RandomGenerator.getGlobal();
                                computedMetricSeventh = (((Memory.readInt64(queryResultNext, 4992) + 1) >> 4) * workItemSlot17) >> 64;
                                computedMetricEighth = Memory.readInt64(queryResultNext + (((Memory.readInt64(queryResultNext, 4992) + 1) - ((computedMetricSeventh >> 1) * workItemSlot20)) << 3));
                                computedMetricNinth = (((Memory.readInt64(queryResultNext, 4992) + 397) >> 4) * workItemSlot17) >> 64;
                                computedMetricTenth = Memory.readInt64(queryResultNext + (((Memory.readInt64(queryResultNext, 4992) + 397) - ((computedMetricNinth >> 1) * workItemSlot20)) << 3));
                                workItemFifth = (computedMetricEighth & 2147483646) | (Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3)) & 18446744071562067968);
                                Memory.writeInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3), ((((-(computedMetricEighth & 1)) & 2567483615) ^ computedMetricTenth) ^ (workItemFifth >> 1)));
                                Memory.writeInt64(queryResultNext, 4992, ((Memory.readInt64(queryResultNext, 4992) + 1) - ((computedMetricSeventh >> 1) * workItemSlot20)));
                                workItemSixth = ((Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3))) >> 11) & 4294967295;
                                workItemSeventh = workItemSlot23 & ((workItemSixth ^ Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3))) << 7);
                                workItemEighth = workItemSlot16 & ((workItemSeventh ^ (workItemSixth ^ Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3)))) << 15);
                                workItemNinth = workItemEighth ^ (workItemSeventh ^ (workItemSixth ^ Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3))));
                                computedMetricSlot15 = ((((workItemNinth ^ (workItemNinth >> 18)) * computedMetricSlot17) * computedMetricSlot19) + computedMetricSlot16) + computedMetricSlot20;
                            }
                            Memory.writeFloat32(localData, computedMetricSlot15);
                            localDataNext = 1084227584;
                            queryResultAlt = RandomGenerator.getGlobal();
                            computedMetricSlot11 = (((Memory.readInt64(queryResultAlt, 4992) + 1) >> 4) * workItemSlot17) >> 64;
                            computedMetricSlot12 = Memory.readInt64(queryResultAlt + (((Memory.readInt64(queryResultAlt, 4992) + 1) - ((computedMetricSlot11 >> 1) * workItemSlot20)) << 3));
                            computedMetricSlot13 = (((Memory.readInt64(queryResultAlt, 4992) + 397) >> 4) * workItemSlot17) >> 64;
                            computedMetricSlot14 = Memory.readInt64(queryResultAlt + (((Memory.readInt64(queryResultAlt, 4992) + 397) - ((computedMetricSlot13 >> 1) * workItemSlot20)) << 3));
                            workItemTenth = (computedMetricSlot12 & 2147483646) | (Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3)) & 18446744071562067968);
                            Memory.writeInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3), ((((-(computedMetricSlot12 & 1)) & 2567483615) ^ computedMetricSlot14) ^ (workItemTenth >> 1)));
                            Memory.writeInt64(queryResultAlt, 4992, ((Memory.readInt64(queryResultAlt, 4992) + 1) - ((computedMetricSlot11 >> 1) * workItemSlot20)));
                            workItemSlot11 = ((Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3))) >> 11) & 4294967295;
                            workItemSlot12 = workItemSlot23 & ((workItemSlot11 ^ Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3))) << 7);
                            workItemSlot13 = workItemSlot16 & ((workItemSlot12 ^ (workItemSlot11 ^ Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3)))) << 15);
                            workItemSlot14 = workItemSlot13 ^ (workItemSlot12 ^ (workItemSlot11 ^ Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3))));
                            Memory.writeFloat32(localDataAlt, (((((workItemSlot14 ^ (workItemSlot14 >> 18)) * computedMetricSlot17) * computedMetricSlot22) + computedMetricSlot16) + computedMetricSlot22));
                            if ((Math.floor((Memory.readFloat32((Memory.readInt64(gridItem, 8)) + 28) + computedMetricSlot23) / computedMetricSlot18)) >= 4) {
                                localDataNext = 0;
                                Memory.writeFloat32(localDataExtra, (Memory.readFloat32(localDataExtra) + -10.0));
                            }
                            workItemSlot21.setPosition(localDataAux);
                            Engine.executeHelperVariant31(workItemSlot21, localData, computedMetric, 1);
                            Engine.executeHelperVariant30(workItemSlot21);
                            queryResultAux = engine.messageRouter.destroyAndFree(GridItemGoldTile.staticDescriptorPrimary);
                            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                            result = queryResultAux;
                            workItemSlot15 = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                            workItemSlot16 = Memory.readInt64(queryResultAux, 8);
                            workItemSlot22 = engine.messageRouter;
                            workItemSlot23 = Memory.readInt64(queryResultAux);
                            if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
                                do {
                                    queryResultExtra = workItemSlot23.registerOrSerializeFields(workItemSlot21);
                                    result = queryResultExtra;
                                    workItemSlot23 = workItemSlot23 + 48;
                                } while (workItemSlot16 != workItemSlot23);
                                workItemSlot15 = Memory.readInt32(workItemSlot22, 80);
                            }
                            Memory.writeInt32(workItemSlot22, 80, ((workItemSlot15) - 1));
                            workItemSlot16 = 4022730752;
                            workItemSlot23 = 2636928640;
                            if (((workItemSlot15) - 1) == 0) {
                                queryResultFifth = MessageRouter.flushDeferred(workItemSlot22);
                                result = queryResultFifth;
                            }
                            workItemSlot19 = (workItemSlot18) + (workItemSlot19);
                            if ((localDataSixth & 1) != 0) {
                                queryResultSixth = Memory.release(localDataSeventh);
                                result = queryResultSixth;
                            }
                            workItemSlot21 = engine.app;
                        } while ((workItemSlot19) > 0);
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                    }
                }
                if (shouldJumpStep11) {
                    shouldJumpStep12 = true;
                    break;
                }
                if (!shouldJumpThird) {
                    return result;
                }
                shouldJumpFifth = false;
                if ((workItemSlot19) >= 50) {
                    StringUtils.assign(localDataSixth, "sun", 3);
                } else {
                    shouldJumpFourth = false;
                    if ((workItemSlot19) >= 25) {
                        StringUtils.assign(localDataSixth, "sun_medium", 10);
                        workItemSlot18 = 4294967271;
                        shouldJumpFourth = true;
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                    if (!shouldJumpFifth) {
                        StringUtils.assign(localDataSixth, "sun_small", 9);
                        workItemSlot18 = 4294967291;
                        shouldJumpFifth = true;
                    }
                }
                if (shouldJumpFifth) {
                    enterBranchSixth = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep12) {
                shouldJumpStep13 = true;
                break;
            }
            workItemSlot18 = -50;
            enterBranchSeventh = true; continue;
            break;
        }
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

}
