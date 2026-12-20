/**
 * GridItemPlantConditionTarget extends GridItemBoardEntityConditionTarget
 * Hierarchy: GridItemPlantConditionTarget -> GridItemBoardEntityConditionTarget -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemPlantConditionTarget extends GridItemBoardEntityConditionTarget {
    constructor() {
        super();
        this.conditionToRemoveOnDeath = null;
        this.runtimeMetric = 0.0;
        this.runtimeMetricSecondary = 0.0;
        this.trackedEntityRef = null;
    }

    getRtClass() {
        if (!GridItemPlantConditionTarget._cachedRtClass) {
            GridItemPlantConditionTarget._cachedRtClass = RtClass.create("GridItemPlantConditionTarget", GridItemBoardEntityConditionTarget.getStaticClass());
            GridItemPlantConditionTarget.registerReflection();
        }
        return GridItemPlantConditionTarget._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = GridItemBoardEntityConditionTarget.ClassDescriptor;
        this.secondaryInterface = GridItemBoardEntityConditionTarget.ClassDescriptor + 632;
        this.groundEffect = EntityComponent_GroundEffect.ClassDescriptor;
        WeakRef.clear(this.trackedEntityRef);
        Sexy_RtObject.prototype.destroy.call(this.groundEffect);
        WeakRef.clear(this.owner);
        super.destroy();
        return Memory.release(this);
    }

    setupAnimRig() {
        super.setupAnimRig();
        this.conditionToRemoveOnDeath = -1;
        return Engine.executeHelperVariant113(this, 2);
    }

    onDestroyed() {
        let rtClass = 0, isMatchNext = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRef = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.owner);
        let isMatch = WeakRef.isValid(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        resolvedEntity = this.owner;
        if ((isMatch & 1) != 0) {
            if (this.conditionToRemoveOnDeath != -1) {
                resolvedEntity = WeakRef.resolve(resolvedEntity);
                if (resolvedEntity != 0) {
                    rtClass = Plant.getStaticClass();
                    isMatchNext = resolvedEntity.isInstanceOf(rtClass);
                    result = ((isMatchNext & 1) != 0) ? resolvedEntity : 0;
                } else {
                    result = 0;
                }
                GridItemPlantConditionTarget.processPlantConditionTargetLogicFifth(result, this.conditionToRemoveOnDeath);
            }
        }
        let queryResult = engine.messageRouter.destroyAndFree(GridItemPlantConditionTarget.staticDescriptorPrimary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        resolvedEntity = engine.messageRouter;
        workItemNext = Memory.readInt64(queryResult);
        workItemAlt = Memory.readInt64(queryResult, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultNext = workItemNext.registerOrSerializeFields(this);
                result = queryResultNext;
                workItemNext = workItemNext + 48;
            } while (workItemAlt != workItemNext);
            workItem = Memory.readInt32(resolvedEntity, 80);
        }
        Memory.writeInt32(resolvedEntity, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            queryResultAlt = MessageRouter.flushDeferred(resolvedEntity);
            result = queryResultAlt;
        }
        return result;
    }

    playSpecialTileAnimation(duration) {
        let rtClass = 0, isMatchNext = 0;
        let computedMetric = {};
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        super.playSpecialTileAnimation();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.owner);
        let isMatch = WeakRef.isValid(entityWeakRef);
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            if (resolvedEntity != 0) {
                rtClass = Plant.getStaticClass();
                isMatchNext = resolvedEntity.isInstanceOf(rtClass);
                if ((isMatchNext & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    GridItemPlantConditionTarget.processPlantConditionTargetLogicFourth(resolvedEntity, computedMetric, 1, duration, 0.0);
                }
            }
        }
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updateTargetConditionVisuals() {
        let rtClass = 0, isMatchNext = 0, queryResult = 0, isMatchAlt = 0, rtClassNext = 0, isMatchAux = 0, props = 0, computedMetricAux = 0, computedMetricExtra = 0;
        let result = 0, resolvedEntity = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.owner);
        let isMatch = WeakRef.isValid(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        resolvedEntity = this.owner;
        computedMetric = 0.0;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(resolvedEntity);
            if (resolvedEntity != 0) {
                rtClass = Plant.getStaticClass();
                isMatchNext = resolvedEntity.isInstanceOf(rtClass);
                resolvedEntity = ((isMatchNext & 1) != 0) ? resolvedEntity : 0;
            }
            queryResult = Engine.executeHelperVariant134(resolvedEntity);
            Memory.writeFloat64(localDataNext, queryResult);
            Memory.writeFloat64(localData, elapsedDuration);
            isMatchAlt = WeakRef.isValid(resolvedEntity + 8);
            if ((isMatchAlt & 1) == 0) {
                Board.attachEffectToEntity(this);
            }
            computedMetricNext = ((resolvedEntity.zombieRuntimeFlags) != 0) ? Memory.readBlock128(localDataNext) : 0.0;
            computedMetric = ((resolvedEntity.zombieRuntimeFlags) != 0) ? Memory.readBlock128(localData) : 0.0;
            this.runtimeMetric = computedMetricNext;
            this.runtimeMetricSecondary = computedMetric;
            BoardEntity.getGridCoords(resolvedEntity, computedMetric, computedMetricNext, Memory.readBlock128(localData), localDataFifth);
            this.processBoardEntityConditionTargetLogicFourth(localDataFifth, 1);
            computedMetricAlt = simd_pack_f32x2(Memory.readFloat32(localDataNext), Memory.readFloat32(localData));
        }
        Memory.writeBlock128(localDataNext, computedMetricAlt);
        let queryResultNext = this.processBoardEntityConditionTargetLogicSecondary();
        result = queryResultNext;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(this.gridItemPropsRef);
            if (resolvedEntity != 0) {
                rtClassNext = GridItemPlantConditionTarget.getStaticClass();
                isMatchAux = resolvedEntity.isInstanceOf(rtClassNext);
                resolvedEntity = ((isMatchAux & 1) != 0) ? resolvedEntity : 0;
            }
            this.processBoardEntityConditionTargetLogicTertiary();
            props = PropsResolver.getEffect_PopAnim();
            computedMetricAux = simd_pack_f32x2((Memory.readFloat32(localDataNext) + Memory.readFloat32(resolvedEntity, 240)), (Memory.readFloat32(localDataAlt) + Memory.readFloat32(resolvedEntity, 244)));
            Memory.writeFloat32(entityWeakRef, (Memory.readFloat32(localDataNext) + Memory.readFloat32(resolvedEntity, 240)));
            Memory.writeFloat32(localDataAux, (Memory.readFloat32(localDataAlt) + Memory.readFloat32(resolvedEntity, 244)));
            Memory.writeFloat32(localDataExtra, (Memory.readFloat32(resolvedEntity, 248) + 0.0));
            computedMetricExtra = GridItemPlantConditionTarget.processBoardEntityConditionTargetLogicSixth(props, entityWeakRef, computedMetricAux, (Memory.readFloat32(resolvedEntity, 248) + 0.0), 0.0, Memory.readBlock128(localDataNext));
            result = computedMetricExtra;
        }
        return result;
    }

    static processBoardEntityConditionTargetLogicSecondary(gridItem) {
        return gridItem.hasCustomAnimRig;
    }

    static processBoardEntityConditionTargetLogicTertiary(gridItem) {
        let queryResultNext = 0, computedMetric = 0;
        let workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localData = 0;
        localDataAlt = 0;
        localData = 24;
        localDataNext = 0;
        localDataAux = StringUtils.packAscii("fect");
        localDataExtra = 0;
        let queryResult = (gridItem + 48).onRemovedFromBoard(computedMetric);
        workItem = gridItem + 48;
        workItemNext = queryResult;
        if ((workItemNext) != -1) {
            localData = 0;
            localDataAlt = 0;
            localDataNext = 0;
            localData = 24;
            localDataAux = StringUtils.packAscii("fect");
            localDataExtra = 0;
            queryResultNext = Engine.executeHelperVariant34(gridItem, computedMetric);
            workItem = queryResultNext;
            if ((localData & 1) == 0) return workItem;
            Memory.release(localDataNext);
            return workItem;
        }
        return 0;
    }

    static processBoardEntityConditionTargetLogicFourth(gridItem, target, context) {
        let computedMetric = 0, computedMetricNext = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0;
        Memory.writeInt64(gridItem, 288, Memory.readInt64(target));
        result = gridItem;
        workItem = target;
        if ((context & 1) != 0) {
            Memory.writeFloat32(localData, (((Memory.readInt32(workItem)) << 6) + 232));
            computedMetric = ((Memory.readInt32(workItem, 4)) * 76) + 222;
            Memory.writeFloat32(localDataNext, computedMetric);
            computedMetricNext = result.setPosition(localData);
            result = computedMetricNext;
        }
        return result;
    }

    static processPlantConditionTargetLogic(context) {
        let result = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        let queryResult = BoardEvents.getSubsystem();
        result = queryResult;
        resolvedEntity = context;
        if (result != 0) {
            ZombieSpawnActionDefinition.processSpawnDefLogicSixth(result, (resolvedEntity), entityWeakRef);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            return resolvedEntity;
        }
        return 0;
    }

    static processPlantConditionTargetLogicSecondary(gridItem, target, context, options) {
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        result = gridItem;
        workItem = options;
        if ((Memory.readInt32(context)) <= 8) {
            if (((workItem) & 1) == 0) {
                if ((Memory.readInt32(context, 4)) <= 4) {
                    GridItemPlantConditionTarget.processPlantConditionTargetLogic(result, context, Memory.readInt32(target, 320));
                }
            }
        }
        let queryResult = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot86);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        workItemNext = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemAlt = engine.messageRouter;
        workItemAux = Memory.readInt64(queryResult);
        workItemExtra = Memory.readInt64(queryResult, 8);
        if (workItemAux != workItemExtra) {
            do {
                workItemAux.registerOrSerializeFields(target, computedMetric);
                workItemAux = workItemAux + 48;
            } while (workItemExtra != workItemAux);
            workItemNext = Memory.readInt32(workItemAlt, 80);
        }
        Memory.writeInt32(workItemAlt, 80, ((workItemNext) - 1));
        if (((workItemNext) - 1) == 0) {
            MessageRouter.flushDeferred(workItemAlt);
        }
        let queryResultNext = GridItemPlantConditionTarget.processPlantConditionTargetLogicTertiary(target, Memory.readInt32(context), Memory.readInt32(context, 4));
        return queryResultNext;
    }

    static processBoardEntityConditionTargetLogicSixth(gridItem, target) {
        let queryResult = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readFloat32(target));
        let queryResultNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (Memory.readFloat32(target, 4) - Memory.readFloat32(target, 8)), Memory.readFloat32(target, 8));
        Memory.writeFloat32(gridItem, 48, queryResult);
        Memory.writeFloat32(gridItem, 52, queryResultNext);
        return queryResultNext;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("rapidfire", 416);
        }
    }

    static processPlantConditionTargetLogicTertiary(gridItem, target, context) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0;
        Memory.writeInt32(gridItem, 184, context);
        Memory.writeInt32(gridItem, 188, target);
        workItem = target;
        workItemNext = context;
        if (Memory.readInt64((Memory.readInt64(engine.app)) + 2472) != 0) {
            Memory.writeFloat32(localData, (((workItem) << 6) + 232));
            Memory.writeFloat32(localDataNext, ((((workItemNext) * 76) + 222) + -10.0));
            gridItem.setPosition(localData, ((((workItemNext) * 76) + 222) + -10.0), (((workItem) << 6) + 232), (((workItemNext) * 76) + 222));
        }
        let queryResult = engine.messageRouter.destroyAndFree(GridItemPlantConditionTarget.staticDescriptorPrimary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItemAlt = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemAux = engine.messageRouter;
        workItemExtra = Memory.readInt64(queryResult);
        workItemFifth = Memory.readInt64(queryResult, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultNext = workItemExtra.registerOrSerializeFields(gridItem);
                result = queryResultNext;
                workItemExtra = workItemExtra + 48;
            } while (workItemFifth != workItemExtra);
            workItemAlt = Memory.readInt32(workItemAux, 80);
        }
        Memory.writeInt32(workItemAux, 80, ((workItemAlt) - 1));
        if (((workItemAlt) - 1) == 0) {
            queryResultAlt = MessageRouter.flushDeferred(workItemAux);
            result = queryResultAlt;
        }
        return result;
    }

    static processPlantConditionTargetLogicFourth(gridItem, target, context, duration, targetX) {
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, typeDirectory = 0, workItemAux = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, targetY = 0.0, computedMetricAlt = 0.0, targetXNext = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0;
        Memory.writeFloat32(gridItem, 332, gridItem.positionX);
        Memory.writeFloat32(gridItem, 336, gridItem.positionY);
        workItemAlt = context;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetricExtra = targetX;
        elapsedDuration = duration;
        targetY = gridItem.positionY;
        targetXNext = gridItem.positionX;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItemAux, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        Memory.writeUint8(gridItem, 328, 1);
        Memory.writeFloat32(gridItem, 360, typeDirectory.entityFlags);
        Memory.writeFloat32(gridItem, 364, (typeDirectory.entityFlags + computedMetricNext));
        computedMetricAlt = typeDirectory.entityFlags;
        computedMetricAux = typeDirectory.entityFlags + computedMetricNext;
        if ((workItemAlt) == 3) {
            Memory.writeInt32(target, ((Memory.readInt32(gridItem, 188)) + 1));
            workItem = (Memory.readInt32(gridItem, 188)) + 1;
        } else {
            workItem = Memory.readInt32(target);
        }
        Memory.writeFloat32(gridItem, 340, (((workItem) << 6) + 232));
        Memory.writeFloat32(gridItem, 348, computedMetric);
        let computedMetricFifth = ((Memory.readInt32(target, 4)) * 76) + 222;
        Memory.writeFloat32(gridItem, 344, (computedMetricFifth + -10.0));
        Memory.writeInt32(gridItem, 368, (workItemAlt));
        computedMetric = Math.floor((((workItem) << 6) + 232) - targetXNext);
        computedMetricNext = -10.0;
        targetY = Math.floor((computedMetricFifth + -10.0) - targetY);
        if (typeDirectory == 0) {
            allocatedBufferNext = Memory.allocate(104);
            Memory.fill(allocatedBufferNext, 0, 104);
            Memory.writeInt64(workItemAux, 16, allocatedBufferNext);
            Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBufferNext;
        }
        let computedMetricSixth = Math.sin((((typeDirectory.entityFlags - computedMetricAlt) / (computedMetricAux - computedMetricAlt)) * 3.1415927), 3.1415927, (computedMetricAux - computedMetricAlt));
        let computedMetricSeventh = (-(targetY * (1.0 - ((typeDirectory.entityFlags - computedMetricAlt) / (computedMetricAux - computedMetricAlt))))) - (computedMetricSixth * Memory.readFloat32(gridItem, 348));
        Memory.writeFloat32(gridItem, 352, (-(computedMetric * (1.0 - ((typeDirectory.entityFlags - computedMetricAlt) / (computedMetricAux - computedMetricAlt))))));
        Memory.writeFloat32(gridItem, 356, computedMetricSeventh);
        if ((workItemAlt) == 6) {
            Memory.writeInt32(gridItem, 184, (Memory.readInt32(target, 4)));
            Memory.writeInt32(gridItem, 188, (Memory.readInt32(target)));
            workItem = Memory.readInt32(target, 4);
            workItemNext = Memory.readInt32(target);
            if (Memory.readInt64((Memory.readInt64(engine.app)) + 2472) == 0) {
                queryResult = (Memory.readInt64(gridItem, 128)).getZombieTypeProps();
                return queryResult;
            }
            Memory.writeFloat32(localData, (((workItemNext) << 6) + 232));
            Memory.writeFloat32(localDataNext, ((((workItem) * 76) + 222) + computedMetricNext));
            gridItem.setPosition(localData);
            queryResult = (Memory.readInt64(gridItem, 128)).getZombieTypeProps();
            return queryResult;
        }
        if (Memory.readInt64(GridItemPlantConditionTarget.staticDescriptorPrimary) == 0) {
            Memory.allocate(8);
            BoardEvents.subscribe();
        }
        if (((workItemAlt) | 1) == 5) {
        } else {
        }
        GridItemPlantConditionTarget.processPlantConditionTargetLogicSecondary();
        queryResult = (Memory.readInt64(gridItem, 128)).getZombieTypeProps();
        return queryResult;
    }

    static processPlantConditionTargetLogicFifth(gridItem, target) {
        Memory.writeFloat64((Memory.readInt64(gridItem, 432)) + ((target << 32) >> 28), simd_splat_gpr(Number.MAX_VALUE));
        Memory.writeUint8(Memory.readInt64(gridItem, 480), 1);
        Memory.writeUint8((Memory.readInt64(gridItem, 408)) + target, 0);
        return Engine.invokeInvokeExecuteHelperVariant118HelperHelper(gridItem);
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemBreakableTargetProps", 472);
        }
    }

    static getStaticClass() {
        if (!GridItemBoardEntityConditionTargetProps._cachedRtClass) {
            GridItemBoardEntityConditionTargetProps._cachedRtClass = RtClass.create("GridItemBoardEntityConditionTargetProps", GridItemBoardEntityConditionTarget.getStaticClass());
            GridItemBoardEntityConditionTargetProps.registerReflection();
        }
        return GridItemBoardEntityConditionTargetProps._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 472);
        }
    }

    static getStaticClassVariant2() {
        if (!GridItemBoardEntityConditionTarget._cachedRtClass) {
            GridItemBoardEntityConditionTarget._cachedRtClass = RtClass.create("GridItemBoardEntityConditionTarget", GridItemJammable.getStaticClass());
            GridItemBoardEntityConditionTarget.registerReflection();
        }
        return GridItemBoardEntityConditionTarget._cachedRtClass;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 408);
        }
    }

}
