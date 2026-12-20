/**
 * GridItemEightiesArcadeCabinet extends GridItemJammable
 * Hierarchy: GridItemEightiesArcadeCabinet -> GridItemJammable -> GridItemBoardEntityConditionTarget -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemEightiesArcadeCabinet extends GridItemJammable {
    constructor() {
        super();
        this.groundEffect = null;
        this.state = -1;
        this.animRunDuration = 3.4028235e+38;
        this.cooldownEndTime = 3.4028235e+38;
        this.zombieCooldownStartTime = 3.4028235e+38;
        this.risingTime = null;
        this.cachedHandle = null;
        this.trackedEntityRef = null;
    }

    getRtClass() {
        if (!GridItemEightiesArcadeCabinet._cachedRtClass) {
            GridItemEightiesArcadeCabinet._cachedRtClass = RtClass.create("GridItemEightiesArcadeCabinet", GridItemJammable.getStaticClass());
            GridItemEightiesArcadeCabinet.registerReflection();
        }
        return GridItemEightiesArcadeCabinet._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = GridItemEightiesArcadeCabinet.ClassDescriptor;
        this.secondaryInterface = GridItemEightiesArcadeCabinet.ClassDescriptor + 664;
        this.groundEffect = EntityComponent_GroundEffect.ClassDescriptor;
        WeakRef.clear(this.trackedEntityRef);
        Sexy_RtObject.prototype.destroy.call(this.groundEffect);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = GridItemEightiesArcadeCabinet.ClassDescriptor;
        this.secondaryInterface = GridItemEightiesArcadeCabinet.ClassDescriptor + 664;
        this.groundEffect = EntityComponent_GroundEffect.ClassDescriptor;
        WeakRef.clear(this.trackedEntityRef);
        Sexy_RtObject.prototype.destroy.call(this.groundEffect);
        super.destroy();
        return Memory.release(this);
    }

    update() {
        super.update();
        return this.processEightiesArcadeCabinetLogicSecondary();
    }

    isCrushableObstacle() {
        return 1;
    }

    setupAnimRig() {
        Engine.invokeInvokeInitEmptyHelperVariant6Helper(this);
        let props = this.getProps();
        this.processEightiesArcadeCabinetLogicSixth(props + 472);
        let propsNext = this.getProps();
        this.healthMax = propsNext.Hitpoints;
        this.health = propsNext.Hitpoints;
        let queryResult = this.processAnimationStep(1);
        this.teamFlags = 2;
        return queryResult;
    }

    onJamActivated() {
        let result = 0, workItem = 0;
        let queryResult = super.onJamActivated();
        result = queryResult;
        workItem = this.state;
        if (workItem != 4) {
            if ((workItem) != 1) {
                return result;
            }
        }
        return this.processAnimationStep(2);
    }

    onJamDeactivated() {
        let result = 0;
        let queryResult = super.onJamDeactivated();
        result = queryResult;
        if ((this.state & 4294967294) == 2) {
            return this.processAnimationStep(4);
        }
        return result;
    }

    hasReachedBoardEdge() {
        if (this.gridLocationX > 8) {
            return 0;
        }
        return GridItemJammable.prototype.hasReachedBoardEdge.call();
    }

    static processEffectGroundEffectTide(gridItem, outResult) {
        let rtClass = 0, rtClassNext = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(outResult);
        result = Memory.readInt64(GridItemEightiesArcadeCabinet.staticDescriptorPrimary);
        resolvedEntity = gridItem;
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(GridItemEightiesArcadeCabinet.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_GroundEffectTide", rtClassNext, Effect_GroundEffectTide.createInstance);
            result = Memory.readInt64(GridItemEightiesArcadeCabinet.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(result, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(outResult);
        let queryResultNext = GridItemBoardEntityConditionTarget.processBoardEntityConditionTargetLogic(GridItemEightiesArcadeCabinet.staticDescriptorSecondary);
        EffectPopAnim.attachRig(resolvedEntityNext, queryResultNext, 0);
        resolvedEntityNext = WeakRef.resolve(outResult);
        EffectPopAnim.setWorldPosition(resolvedEntityNext, gridItem, GridItemEightiesArcadeCabinet.staticDescriptorTertiary, 1);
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
        result = Memory.readInt64(GridItemEightiesArcadeCabinet.staticDescriptorPrimary);
        resolvedEntity = gridItem;
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(GridItemEightiesArcadeCabinet.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_GroundEffectTide", rtClassNext, Effect_GroundEffectTide.createInstance);
            result = Memory.readInt64(GridItemEightiesArcadeCabinet.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(result, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(outResult);
        let queryResultNext = GridItemBoardEntityConditionTarget.processBoardEntityConditionTargetLogic(GridItemEightiesArcadeCabinet.staticDescriptorSecondary);
        EffectPopAnim.attachRig(resolvedEntityNext, queryResultNext, 0);
        resolvedEntityNext = WeakRef.resolve(outResult);
        EffectPopAnim.setWorldPosition(resolvedEntityNext, gridItem, GridItemEightiesArcadeCabinet.staticDescriptorTertiary, 1);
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
        result = Memory.readInt64(GridItemEightiesArcadeCabinet.staticDescriptorPrimary);
        resolvedEntity = gridItem;
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(GridItemEightiesArcadeCabinet.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_GroundEffectTide", rtClassNext, Effect_GroundEffectTide.createInstance);
            result = Memory.readInt64(GridItemEightiesArcadeCabinet.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(result, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(outResult);
        let queryResultNext = GridItemBoardEntityConditionTarget.processBoardEntityConditionTargetLogic(GridItemEightiesArcadeCabinet.staticDescriptorSecondary);
        EffectPopAnim.attachRig(resolvedEntityNext, queryResultNext, 0);
        resolvedEntityNext = WeakRef.resolve(outResult);
        EffectPopAnim.setWorldPosition(resolvedEntityNext, gridItem, GridItemEightiesArcadeCabinet.staticDescriptorTertiary, 1);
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
        computedMetricNext = simd_scvtf(Memory.readFloat32(GridItemEightiesArcadeCabinet.staticDescriptorPrimary + 4));
        computedMetric = simd_scvtf(Memory.readFloat32(GridItemEightiesArcadeCabinet.staticDescriptorPrimary));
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
        result = Memory.readInt64(GridItemEightiesArcadeCabinet.staticDescriptorPrimary);
        resolvedEntity = gridItem;
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(GridItemEightiesArcadeCabinet.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_GroundEffectSurf", rtClassNext, Effect_GroundEffectSurf.createInstance);
            Effect_GroundEffectSurf.registerReflection();
            result = Memory.readInt64(GridItemEightiesArcadeCabinet.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(result, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(outResult);
        let queryResultNext = GridItemBoardEntityConditionTarget.processBoardEntityConditionTargetLogic(GridItemEightiesArcadeCabinet.staticDescriptorSecondary);
        EffectPopAnim.attachRig(resolvedEntityNext, queryResultNext, 0);
        resolvedEntityNext = WeakRef.resolve(outResult);
        EffectPopAnim.setWorldPosition(resolvedEntityNext, gridItem, GridItemEightiesArcadeCabinet.staticDescriptorTertiary, 1);
        resolvedEntity = WeakRef.resolve(outResult);
        GridItemBoardEntityConditionTarget.processBoardEntityConditionTargetLogicEighth(resolvedEntity, 1.0, 1.0);
        resolvedEntity = WeakRef.resolve(outResult);
        EffectPopAnim.playLoopedEffectClip(resolvedEntity, "animation", 0, Number.MAX_VALUE);
        resolvedEntity = WeakRef.resolve(outResult);
        Engine.invokeGetInstanceHelperVariant2(resolvedEntity);
        let queryResultAlt = PopAnimRig.playRandomVariantClip();
        return queryResultAlt;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 544);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemEightiesArcadeCabinet", 488);
        }
    }

    static getProps(gridItem) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(gridItem + 296);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GridItemEightiesArcadeCabinetProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processAnimationStep(gridItem, target) {
        let queryResultNext = 0, computedMetricAux = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, allocatedBuffer = 0, queryResultFifth = 0, workItemAlt = 0;
        let result = 0, workItem = 0, timeMgr = 0, timeMgrNext = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, entityWeakRef = 0;
        result = gridItem;
        timeMgrNext = target;
        if ((Memory.readInt32(result, 464)) == timeMgrNext) {
            return result;
        }
        Memory.writeInt32(gridItem, 464, (timeMgrNext));
        timeMgr = WeakRef.resolve(gridItem + 312);
        let queryResult = WeakRef.clear(entityWeakRef);
        result = queryResult;
        if (timeMgrNext > 4) return result;
        let computedMetricAlt = timeMgrNext;
        stepGuardThird: {
            stepGuard: {
                stepGuardSecond: {
                    if (!(computedMetricAlt == 0)) {
                        if (computedMetricAlt == 1) break stepGuard;
                        if (computedMetricAlt == 2) break stepGuardSecond;
                        if (computedMetricAlt == 3) break stepGuardThird;
                        if (computedMetricAlt == 4) {
                            timeMgr = TimeManager.getInstance();
                            Memory.writeFloat32(gridItem, 468, (timeMgr.curTime + 2.0));
                            return result;
                        }
                        return result;
                    }
                    localData = 0;
                    localDataAux = 0;
                    localData = 8;
                    localDataSeventh = 0;
                    localDataEighth = 0;
                    localDataNinth = 0;
                    localDataSixth = 0;
                    localDataNext = StringUtils.packAscii("idle");
                    localDataAlt = 0;
                    localDataExtra = 0;
                    localDataFifth = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                    PopAnimRig.playClipWithCallback(timeMgr, localData, 0, localDataFifth);
                    Memory.writeInt32(gridItem, 40, ((gridItem.gridCol) | 1));
                    gridItem.refreshVisualRig(0, (((gridItem.gridCol) >> 2) & 1));
                    Memory.writeInt32(gridItem, 40, ((gridItem.gridCol) & 4294967291));
                    queryResultNext = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot69);
                    Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                    workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                    timeMgr = engine.messageRouter;
                    timeMgrNext = Memory.readInt64(queryResultNext);
                    workItemNext = Memory.readInt64(queryResultNext, 8);
                    if (timeMgrNext != workItemNext) {
                        do {
                            timeMgrNext.registerOrSerializeFields(gridItem);
                            timeMgrNext = timeMgrNext + 48;
                        } while (workItemNext != timeMgrNext);
                        workItem = Memory.readInt32(timeMgr, 80);
                    }
                    Memory.writeInt32(timeMgr, 80, ((workItem) - 1));
                    if (((workItem) - 1) == 0) {
                        MessageRouter.flushDeferred(timeMgr);
                    }
                    computedMetricAux = GridItemEightiesArcadeCabinet.processEightiesArcadeCabinetLogic(gridItem, 0.0);
                    return computedMetricAux;
                }
                timeMgrNext = TimeManager.getInstance();
                Memory.writeFloat32(gridItem, 468, (timeMgrNext.curTime + 2.0));
                if ((Memory.readUint8(gridItem, 341)) != 0) return result;
                localData = 12;
                localDataAlt = 25974;
                localDataNext = StringUtils.packAscii("acti");
                localDataAux = 0;
                localDataExtra = 0;
                localDataSeventh = 0;
                localDataEighth = 0;
                localDataNinth = 0;
                localDataFifth = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                localDataSixth = 0;
                queryResultAlt = PopAnimRig.playClipWithCallback(timeMgr, localData, 0, localDataFifth);
                result = queryResultAlt;
                if ((localData & 1) == 0) return result;
                queryResultAux = Memory.release(localDataExtra);
                return queryResultAux;
            }
            Memory.writeInt32(gridItem, 40, ((gridItem.gridCol) & 4294967294));
            if ((Memory.readUint8(gridItem, 341)) != 0) return result;
            localData = 0;
            localDataAux = 0;
            localData = 8;
            localDataSeventh = 0;
            localDataEighth = 0;
            localDataNinth = 0;
            localDataSixth = 0;
            localDataNext = StringUtils.packAscii("idle");
            localDataAlt = 0;
            localDataExtra = 0;
            localDataFifth = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
            queryResultExtra = PopAnimRig.playClipWithCallback(timeMgr, localData, 0, localDataFifth);
            result = queryResultExtra;
            if ((localData & 1) == 0) return result;
            queryResultAux = Memory.release(localDataExtra);
            return queryResultAux;
        }
        let props = GridItemEightiesArcadeCabinet.getProps(gridItem);
        timeMgr = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = Memory.readFloat32(props, 504);
        computedMetricNext = Memory.readFloat32(props, 508);
        if (timeMgr == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(timeMgrNext, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            timeMgr = allocatedBuffer;
        }
        let randomUnit = RandomGenerator.nextUnitFloat();
        let computedMetricExtra = (computedMetricNext - computedMetric) * randomUnit;
        Memory.writeInt64(queryResultFifth, 4992, ((Memory.readInt64(queryResultFifth, 4992) + 1) - ((workItemAlt >> 1) * 624)));
        Memory.writeFloat32(gridItem, 472, (timeMgr.curTime + (computedMetric + computedMetricExtra)));
        Memory.writeFloat32(gridItem, 476, (timeMgr.curTime + (computedMetric + computedMetricExtra)));
        return queryResultFifth;
    }

    static processEightiesArcadeCabinetLogic(gridItem, duration) {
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

    processEightiesArcadeCabinetLogicSecondary() {
        let computedMetricAux = 0, queryResult = 0, computedMetricExtra = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, timeMgr = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        result = this;
        workItem = this.state;
        stepGuard: {
            if (result.state <= 4) {
                computedMetricAux = Memory.readInt32(GridItemEightiesArcadeCabinet.staticDescriptorPrimary + (workItem << 2)) + GridItemEightiesArcadeCabinet.staticDescriptorPrimary;
                if (!(computedMetricAux == 0)) {
                    if (computedMetricAux == 1) return result;
                    if (computedMetricAux == 2) {
                        timeMgr = TimeManager.getInstance();
                        if (timeMgr.curTime < this.animRunDuration) {
                        return this.processAnimationStep();
                        }
                        return result;
                    }
                    if (computedMetricAux == 3) break stepGuard;
                    if (computedMetricAux == 4) {
                        timeMgr = TimeManager.getInstance();
                        if (timeMgr.curTime < this.animRunDuration) {
                        return this.processAnimationStep();
                        }
                        return result;
                    }
                    return result;
                }
                timeMgr = TimeManager.getInstance();
                this.risingTime = timeMgr.deltaTime + this.risingTime;
                computedMetric = timeMgr.deltaTime + this.risingTime;
                if (computedMetric >= 0.15) {
                    GridItemEightiesArcadeCabinet.processBackpackLogicFifth(this.groundEffect, this, 3, 1);
                    computedMetric = this.risingTime;
                }
                computedMetricNext = 0.0;
                if (computedMetric > computedMetricNext) {
                    if (computedMetric < 1.0) {
                        queryResult = DamageInfo.setDamageFlags(4);
                        computedMetricExtra = (queryResult * Memory.readFloat32(timeMgr, 568)) + 0.0;
                        computedMetricNext = computedMetricExtra;
                    } else {
                        computedMetricNext = Memory.readFloat32(timeMgr, 568);
                    }
                }
                queryResultNext = this.processEightiesArcadeCabinetLogic(computedMetricAlt);
                result = queryResultNext;
                if (this.risingTime >= 1.0) {
                    GridItemEightiesArcadeCabinet.processEightiesArcadeCabinetLogicSeventh(this.groundEffect, this);
                    queryResultAlt = this.hasReachedBoardEdge();
                    if ((queryResultAlt & 1) != 0) {
                    } else {
                    }
                    return this.processAnimationStep();
                }
            }
            return result;
            if (timeMgr.curTime < this.animRunDuration) {
                return this.processAnimationStep();
            }
            return result;
        }
        timeMgr = TimeManager.getInstance();
        if (timeMgr.curTime >= this.cooldownEndTime) {
            if (this.gridLocationX <= 8) {
                Board.getCurrent();
                queryResultAux = GridItemEightiesArcadeCabinet.processEightiesArcadeCabinetLogicFourth();
                result = queryResultAux;
                if ((result & 1) == 0) {
                    return this.playEighties8BitSpawnSound();
                }
            }
        }
        return result;
        if (timeMgr.curTime < this.animRunDuration) {
            return this.processAnimationStep();
        }
        return result;
        if ((queryResultAlt & 1) != 0) {
        } else {
        }
        return this.processAnimationStep();
    }

    static playEighties8BitSpawnSound(gridItem) {
        let allocatedBuffer = 0;
        let audioMgr = 0, workItem = 0, typeDirectory = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let entityWeakRef = 0, localData = 0;
        let props = GridItemEightiesArcadeCabinet.getProps(gridItem);
        workItem = props;
        typeDirectory = Memory.readInt64(GridItemEightiesArcadeCabinet.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        GridItemEightiesArcadeCabinet.processEightiesArcadeCabinetLogicTertiary(gridItem, localData);
        let queryResult = Engine.executeHelperVariant20((typeDirectory + 8), localData);
        workItemNext = queryResult;
        if ((typeDirectory + 16) != workItemNext) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItemNext + 56));
        } else {
            WeakRef.initEmpty(entityWeakRef);
        }
        typeDirectory = WeakRef.resolve(entityWeakRef);
        GridItemEightiesArcadeCabinet.processEightiesArcadeCabinetLogicFifth(typeDirectory);
        let board = Board.getCurrent();
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        let queryResultNext = Board.spawnZombieByType(board, entityWeakRefNext, 0, 6, -1);
        WeakRef.clear(entityWeakRefNext);
        audioMgr = Memory.readInt64(engine.audioManager);
        typeDirectory = queryResultNext;
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        AudioSystem.playEvent(audioMgr, "Play_Zomb_Eighties_8Bit_Spawn", 0);
        Memory.writeFloat32(localData, (gridItem.positionX + Memory.readFloat32(workItem, 516)));
        BoardEntity.setPosition3D(typeDirectory, localData, (gridItem.positionX + Memory.readFloat32(workItem, 516)), Memory.readFloat32(workItem, 516));
        let queryResultAlt = RandomGenerator.getGlobal();
        let computedMetricAlt = (((Memory.readInt64(queryResultAlt, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAux = (((Memory.readInt64(queryResultAlt, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricExtra = Memory.readInt64(queryResultAlt + (((Memory.readInt64(queryResultAlt, 4992) + 1) - ((computedMetricAlt >> 1) * 624)) << 3));
        let computedMetricFifth = Memory.readInt64(queryResultAlt + (((Memory.readInt64(queryResultAlt, 4992) + 397) - ((computedMetricAux >> 1) * 624)) << 3));
        let workItemAux = (computedMetricExtra & 2147483646) | (Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3), ((((-(computedMetricExtra & 1)) & 2567483615) ^ computedMetricFifth) ^ (workItemAux >> 1)));
        Memory.writeInt64(queryResultAlt, 4992, ((Memory.readInt64(queryResultAlt, 4992) + 1) - ((computedMetricAlt >> 1) * 624)));
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        workItemNext = Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3));
        computedMetric = Memory.readFloat32(workItem, 500);
        computedMetricNext = Memory.readFloat32(workItem, 496);
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItemAlt, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        let workItemExtra = (2636928640 & ((((workItemNext >> 11) & 4294967295) ^ workItemNext) << 7)) ^ (((workItemNext >> 11) & 4294967295) ^ workItemNext);
        let computedMetricSixth = ((4022730752 & (workItemExtra << 15)) ^ workItemExtra) ^ (((4022730752 & (workItemExtra << 15)) ^ workItemExtra) >> 18);
        Memory.writeFloat32(gridItem, 476, typeDirectory.entityFlags);
        Memory.writeFloat32(gridItem, 472, ((computedMetricNext + ((computedMetric - computedMetricNext) * ((computedMetricSixth * 2.3283064e-10) + 0.0))) + typeDirectory.entityFlags));
        let computedMetricSeventh = WeakRef.clear(entityWeakRef, ((computedMetricNext + ((computedMetric - computedMetricNext) * ((computedMetricSixth * 2.3283064e-10) + 0.0))) + typeDirectory.entityFlags), typeDirectory.entityFlags, (computedMetric - computedMetricNext));
        return computedMetricSeventh;
    }

    static processEightiesArcadeCabinetLogicTertiary() {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        localDataSeventh = 0;
        localDataEighth = 0;
        localDataSixth = 0;
        localDataFifth = 0;
        let props = GridItemEightiesArcadeCabinet.getProps();
        workItemAlt = Memory.readInt64(props, 520);
        workItemEighth = Memory.readInt64(props, 528);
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

    static processEightiesArcadeCabinetLogicFourth(gridItem) {
        let workItem = 0;
        workItem = Memory.readInt32(gridItem, 224);
        if (workItem <= 11) {
            if (((1 << ((workItem) & 31)) & 3200) != 0) {
                return 1;
            }
        }
        return (workItem) == 13;
    }

    static processEightiesArcadeCabinetLogicFifth(gridItem) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let queryResult = Engine.executeHelperVariant67(Memory.readInt64(engine.app), (gridItem + 176));
        workItem = gridItem;
        workItemNext = gridItem + 176;
        workItemAlt = engine.app;
        if ((queryResult & 1) == 0) {
            GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicEighth(Memory.readInt64((Memory.readInt64(workItemAlt)) + 2472), workItemNext);
        }
        let queryResultNext = Engine.executeHelperVariant67(Memory.readInt64(workItemAlt), (gridItem + 200));
        result = queryResultNext;
        workItem = gridItem + 200;
        if ((result & 1) != 0) {
            return result;
        }
        return GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicEighth(Memory.readInt64((Memory.readInt64(workItemAlt)) + 2472), workItem);
    }

    static getStaticClass() {
        if (!GridItemJammable._cachedRtClass) {
            GridItemJammable._cachedRtClass = RtClass.create("GridItemJammable", GridItemJammable.getStaticClass());
            GridItemJammable.registerReflection();
        }
        return GridItemJammable._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemJammable", 440);
        }
    }

    processEightiesArcadeCabinetLogicSixth(target) {
        let workItemNext = 0, queryResult = 0;
        let result = 0, workItem = 0;
        result = this.cachedHandle;
        workItem = target;
        if (result != workItem) {
            workItemNext = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            queryResult = StringUtils.assign(result, ((((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), workItemNext);
            result = queryResult;
        }
        return result;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemBreakableTargetProps", 472);
        }
    }

    static getStaticClassVariant2() {
        if (!GridItemBoardEntityConditionTarget._cachedRtClass) {
            GridItemBoardEntityConditionTarget._cachedRtClass = RtClass.create("GridItemBoardEntityConditionTarget", GridItemJammable.getStaticClass());
            GridItemBoardEntityConditionTarget.registerReflection();
        }
        return GridItemBoardEntityConditionTarget._cachedRtClass;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 408);
        }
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
            queryResult = GridItemEightiesArcadeCabinet.processBackpackLogicSixth(gridItem);
            Memory.writeInt32(target, 40, ((target.gridCol) & 4294967294));
            Memory.writeInt32(gridItem, 12, (workItemAlt));
            Memory.writeUint8(gridItem, 8, ((workItem) & 1));
            result = queryResult;
            workItemNext = target.gridCol;
            if (workItemAlt <= 5) {
                computedMetric = workItemAlt;
                if (computedMetric == 0) {
                    GridItemEightiesArcadeCabinet.processEffectGroundEffectTide(target, entityWeakRef);
                    WeakRef.assign((gridItem + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = target.gridCol;
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                if (computedMetric == 1) {
                    GridItemEightiesArcadeCabinet.processEffectGroundEffectTideSecondary(target, entityWeakRef);
                    WeakRef.assign((gridItem + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = target.gridCol;
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                if (computedMetric == 2) {
                    GridItemEightiesArcadeCabinet.processEffectGroundEffectTideTertiary(target, entityWeakRef);
                    WeakRef.assign((gridItem + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = target.gridCol;
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                if (computedMetric == 3) {
                    GridItemEightiesArcadeCabinet.getEffect_PopAnim(target, entityWeakRef);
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
                    GridItemEightiesArcadeCabinet.processEffectGroundEffectSurf(target, entityWeakRef);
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

    static processEightiesArcadeCabinetLogicSeventh(gridItem, target) {
        Memory.writeInt32(gridItem, 12, -1);
        Memory.writeUint8(gridItem, 8, 0);
        let queryResult = GridItemEightiesArcadeCabinet.processBackpackLogicSixth(gridItem);
        Memory.writeInt32(target, 40, ((target.gridCol) & 4294967294));
        return queryResult;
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

}
