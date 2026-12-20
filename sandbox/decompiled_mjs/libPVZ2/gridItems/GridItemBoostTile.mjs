/**
 * GridItemBoostTile extends GridItemAnimation
 * Hierarchy: GridItemBoostTile -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemBoostTile extends GridItemAnimation {
    constructor() {
        super();
        this.boostsUsed = 0;
        this.state = 0;
        this.plantJustPlanted = null;
        this.waitingForLastStand = false;
        this.nextActionTime = 0.0;
    }

    getRtClass() {
        if (!GridItemBoostTile._cachedRtClass) {
            GridItemBoostTile._cachedRtClass = RtClass.create("GridItemBoostTile", GridItemAnimation.getStaticClass());
            GridItemBoostTile.registerReflection();
        }
        return GridItemBoostTile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = GridItemBoostTile.ClassDescriptor;
        this.secondaryInterface = GridItemBoostTile.ClassDescriptor + 576;
        WeakRef.clear(this.plantJustPlanted);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = GridItemBoostTile.ClassDescriptor;
        this.secondaryInterface = GridItemBoostTile.ClassDescriptor + 576;
        WeakRef.clear(this.plantJustPlanted);
        super.destroy();
        return Memory.release(this);
    }

    initialize() {
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        super.initialize();
        localDataAux = Sexy_Delegate1_BoardRegion.ClassDescriptor;
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, GridItemBoostTile.staticDescriptorPrimary));
        localDataAlt = GridItemBoostTile.staticDescriptorSecondary;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot70, localDataAux);
        localDataAux = Sexy_Delegate1_Plant.ClassDescriptor;
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, GridItemBoostTile.staticDescriptorTertiary));
        localDataAlt = GridItemBoostTile.staticDescriptorFourth;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot78, localDataAux);
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, GridItemBoostTile.staticDescriptorFifth));
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot73, localDataAux);
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, GridItemBoostTile.staticDescriptorEntry6));
        let queryResult = MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot79, localDataAux);
        return queryResult;
    }

    update() {
        let queryResult = 0, props = 0, propsNext = 0, queryResultAlt = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, timeMgr = 0, resolvedEntity = 0;
        let resolvedEntityNext = WeakRef.resolve(this.plantJustPlanted);
        timeMgr = this.plantJustPlanted;
        if ((resolvedEntityNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(timeMgr);
            if (resolvedEntity != 0) {
                resolvedEntity = WeakRef.resolve(timeMgr);
                queryResult = GridItemBoostTile.processBoostTileLogicTertiary(resolvedEntity);
                if ((queryResult & 1) != 0) {
                    props = this.getProps();
                    workItem = props.BoostLimit;
                    if (!((workItem & BitUtils.bitMask(31)) == 0) || !(this.boostsUsed >= (workItem))) {
                        resolvedEntity = WeakRef.resolve(timeMgr);
                        GridItemBoostTile.processBoostTileLogicSecondary(resolvedEntity);
                        this.state = 1;
                        this.boostsUsed = this.boostsUsed + 1;
                        this.playACTIVEIDLEClip();
                    }
                }
                WeakRef.initFromObject(entityWeakRef, 0);
                WeakRef.assign(timeMgr, entityWeakRef);
                WeakRef.clear(entityWeakRef);
            }
        }
        let queryResultNext = super.update();
        result = queryResultNext;
        if (this.state == 1) {
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime >= this.nextActionTime) {
                this.nextActionTime = Number.MAX_VALUE;
                propsNext = this.getProps();
                workItem = propsNext.BoostLimit;
                if ((workItem & BitUtils.bitMask(31)) == 0) {
                    if (this.boostsUsed >= (workItem)) {
                        workItem = 2;
                        this.state = workItem;
                        queryResultAlt = this.playACTIVEIDLEClip();
                        return queryResultAlt;
                    }
                }
                workItem = 0;
                this.state = workItem;
                queryResultAlt = this.playACTIVEIDLEClip();
                result = queryResultAlt;
            }
        }
        return result;
    }

    getTargetPriorityScore() {
        Board.getCurrent(this);
        return GridItemBoostTile.computeLayerSortOrder(this.gridLocationY, 1);
    }

    onPlantPlacedOnTile() {
        let props = 0, board = 0, queryResult = 0, queryResultNext = 0, workItemNext = 0, computedMetric = 0;
        let workItem = 0, timeMgr = 0;
        if (this.state == 1) {
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime >= this.nextActionTime) {
                this.nextActionTime = Number.MAX_VALUE;
                props = this.getProps();
                workItem = props.BoostLimit;
                if ((workItem & BitUtils.bitMask(31)) == 0) {
                    if (this.boostsUsed >= (workItem)) {
                        workItem = 2;
                        this.state = workItem;
                        this.playACTIVEIDLEClip();
                        board = Board.getCurrent();
                        queryResult = GridItemBoostTile.processBoostTileLogic(board, computedMetric);
                        queryResultNext = this.refreshVisualRig((queryResult & 1), ((this.realObjectFlags >> 2) & 1));
                        workItemNext = ((queryResult & 1) != 0) ? (this.realObjectFlags | 4) : (this.realObjectFlags & 4294967291);
                        this.realObjectFlags = workItemNext;
                        return queryResultNext;
                    }
                }
                workItem = 0;
                this.state = workItem;
                this.playACTIVEIDLEClip();
            }
        }
        board = Board.getCurrent();
        queryResult = GridItemBoostTile.processBoostTileLogic(board, computedMetric);
        queryResultNext = this.refreshVisualRig((queryResult & 1), ((this.realObjectFlags >> 2) & 1));
        workItemNext = ((queryResult & 1) != 0) ? (this.realObjectFlags | 4) : (this.realObjectFlags & 4294967291);
        this.realObjectFlags = workItemNext;
        return queryResultNext;
    }

    isDestroyableObstacle() {
        return 0;
    }

    setupAnimRig() {
        let entityWeakRef = {};
        Engine.invokeInvokeInitEmptyHelperVariant6Helper(this);
        this.boostsUsed = 0;
        this.state = 0;
        WeakRef.initFromObject(entityWeakRef, 0);
        WeakRef.assign(this.plantJustPlanted, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResult = this.playACTIVEIDLEClip();
        return queryResult;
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

    static processBoostTileLogicSecondary(gridItem) {
        return (Memory.readInt64(gridItem, 128)).getPlacementPriority();
    }

    static processBoostTileLogicTertiary(gridItem) {
        let workItem = 0;
        if (((gridItem.gridCol) & BitUtils.bitMask(2)) == 0) {
            if ((gridItem.zombieRuntimeFlags) == 0) {
                if ((Memory.readUint8((Memory.readInt64(gridItem, 408)) + 13)) == 0) {
                    if ((Memory.readInt32(gridItem, 156)) != 3) {
                        workItem = Memory.readInt64(gridItem, 480);
                        if ((Memory.readUint8(workItem)) != 0) {
                            (gridItem + 400).destroyAndFree();
                            Memory.writeUint8(Memory.readInt64(gridItem, 480), 0);
                            workItem = Memory.readInt64(gridItem, 480);
                        }
                        if ((Memory.readUint8(workItem, 1)) == 0) {
                            if ((gridItem.gridItemPropsRef) == 0) return (Memory.readInt64(gridItem, 128)).canStackOnTile();
                        }
                    }
                }
            }
        }
        return 0;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemBoostTileProps", 264);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemBoostTile", 352);
        }
    }

    playACTIVEIDLEClip() {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, computedMetric = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, isMatchNext = 0, queryResultAux = 0, queryResultExtra = 0, props = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0;
        let localData = 0, localDataNext = 0, entityWeakRefNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefAlt = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRefAux = 0;
        result = this;
        workItem = this.state;
        workItemNext = this;
        shouldJumpThird = false;
        stepGuardSecond: {
            shouldJumpSecond = false;
            stepGuard: {
                shouldJumpFirst = false;
                if (result.state != 2) {
                    if ((workItem) != 1) {
                        if ((workItem) != 0) return result;
                        WeakRef.initEmpty(entityWeakRefAlt);
                        WeakRef.copyAssign(entityWeakRefAlt, this.animRig);
                        queryResult = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResult, entityWeakRefAlt, entityWeakRefNext);
                        isMatch = WeakRef.isNull(entityWeakRefNext);
                        workItemNext = queryResult;
                        if ((isMatch & 1) != 0) break stepGuard;
                        queryResultNext = WeakRef.getTableId(entityWeakRefNext);
                        queryResultFifth = ObjectIdManager.getTable(workItemNext, queryResultNext);
                        result = queryResultFifth;
                        if (result == 0) break stepGuard;
                        queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                        workItemNext = queryResultSixth;
                        break stepGuardSecond;
                    }
                    WeakRef.initEmpty(entityWeakRefAux);
                    WeakRef.copyAssign(entityWeakRefAux, this.animRig);
                    queryResultAlt = ObjectIdManager.getInstance();
                    ObjectIdManager.lookupHandle(queryResultAlt, entityWeakRefAux, entityWeakRefNext);
                    isMatchNext = WeakRef.isNull(entityWeakRefNext);
                    timeMgr = queryResultAlt;
                    if ((isMatchNext & 1) != 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        queryResultAux = WeakRef.getTableId(entityWeakRefNext);
                        queryResultSeventh = ObjectIdManager.getTable(timeMgr, queryResultAux);
                        result = queryResultSeventh;
                        if (result == 0) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            queryResultEighth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                            timeMgr = queryResultEighth;
                        }
                    }
                } else {
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, this.animRig);
                    timeMgr = WeakRef.resolve(entityWeakRef);
                    entityWeakRefNext = 12;
                    localDataAlt = 0;
                    localDataAux = 0;
                    Memory.writeBlock128(localDataFifth, simd_insert_u64(0.0, 0, GridItemBoostTile.staticDescriptorPrimary));
                    localDataExtra = Sexy_Delegate1_std_string_const.ClassDescriptor;
                    PopAnimRig.playClip(timeMgr, entityWeakRefNext, 0, localDataExtra);
                    queryResultExtra = WeakRef.clear();
                    return queryResultExtra;
                    timeMgr = 0;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    WeakRef.clear(entityWeakRefNext);
                    entityWeakRefNext = 0;
                    localDataAlt = 0;
                    entityWeakRefNext = 22;
                    localDataAux = 0;
                    localDataSixth = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                    PopAnimRig.playClipWithCallback(timeMgr, "ACTIVE_IDLE", 0, localDataSixth);
                    WeakRef.clear(entityWeakRefAux);
                    timeMgr = TimeManager.getInstance();
                    props = this.getProps();
                    this.nextActionTime = timeMgr.curTime + props.BoostAnimDurationSeconds;
                    return props;
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                workItemNext = 0;
            }
        }
        WeakRef.clear(entityWeakRefNext);
        entityWeakRefNext = 0;
        localDataAlt = 0;
        entityWeakRefNext = 30;
        localDataNext = 0;
        localData = 0;
        computedMetric = "INACTIVE_UNUSED";
        workItemNext.setPosition(computedMetric, 1, 0, localData);
        result = localData;
        if (result != 0) {
            localDataNext = result;
            Memory.release(result);
        }
        queryResultExtra = WeakRef.clear();
        return queryResultExtra;
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.gridItemPropsRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GridItemBoostTileProps>resolvedEntity;
        }
        return resolvedEntity;
    }

}
