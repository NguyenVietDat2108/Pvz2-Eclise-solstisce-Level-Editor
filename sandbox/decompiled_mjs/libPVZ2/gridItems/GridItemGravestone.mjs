/**
 * GridItemGravestone extends GridItemAnimation
 * Hierarchy: GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemGravestone extends GridItemAnimation {
    constructor() {
        super();
        this.state = null;
        this.currDamageState = null;
        this.groundEffect = null;
        this.stateTime = null;
        this.stateDuration = null;
        this.eatenProgress = null;
        this.damageStates = null;
        this.trackedEntityRef = null;
    }

    getRtClass() {
        if (!GridItemGravestone._cachedRtClass) {
            GridItemGravestone._cachedRtClass = RtClass.create("GridItemGravestone", GridItemAnimation.getStaticClass());
            GridItemGravestone.registerReflection();
        }
        return GridItemGravestone._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = GridItemGravestone.ClassDescriptor;
        this.secondaryInterface = GridItemGravestone.ClassDescriptor + 592;
        this.groundEffect = EntityComponent_GroundEffect.ClassDescriptor;
        WeakRef.clear(this.trackedEntityRef);
        Sexy_RtObject.prototype.destroy.call(this.groundEffect);
        return super.destroy();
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

    initialize() {
        let localData = 0, computedMetric = 0;
        super.initialize();
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, GridItemGravestone.staticDescriptorPrimary));
        let queryResult = MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot81, computedMetric);
        return queryResult;
    }

    onRemovedFromBoard() {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        super.onRemovedFromBoard();
        GridItemGravestone.processBackpackLogicSixth(this.groundEffect);
        let queryResult = engine.messageRouter.destroyAndFree(GridItemGravestone.staticDescriptorPrimary);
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

    getCollisionRect(outResult) {
        let queryResult = this.getGridItemGravestonePropertySheet();
        let computedMetric = (this.gridLocationY * 76) + ((Memory.readInt32(queryResult, 332)) * -38);
        Memory.writeInt32(outResult, 4, (computedMetric + 197));
        let computedMetricNext = ((((Memory.readInt32(queryResult, 328)) * 0.5) + -0.5) * 64.0) + ((this.gridLocationX << 6) + 232);
        let workItem = (computedMetricNext - ((Memory.readInt32(queryResult, 328)) << 5)) + (Memory.readInt32(queryResult, 44));
        Memory.writeInt32(outResult, workItem);
        let workItemNext = (Memory.readInt32(queryResult, 48)) + ((Memory.readInt32(queryResult, 328)) << 6);
        Memory.writeInt32(outResult, 8, workItemNext);
        Memory.writeInt32(outResult, 12, ((Memory.readInt32(queryResult, 332)) * 76));
        return queryResult;
    }

    isVisibleOnScreen() {
        return this.state != 0;
    }

    getRenderSortOrder(outResult) {
        let queryResult = GridItemGravestone.getGridItemGravestonePropertySheet();
        Memory.writeInt64(outResult, Memory.readInt64(queryResult, 328));
        return queryResult;
    }

    update() {
        let timeMgr = 0;
        super.update();
        timeMgr = TimeManager.getInstance();
        this.stateTime = timeMgr.deltaTime + this.stateTime;
        return this.processGravestoneLogic((timeMgr.deltaTime + this.stateTime), this.stateTime);
    }

    blocksTilePlacement() {
        return 1;
    }

    getTargetPriorityScore() {
        return BoardEntity.computeRenderOrder(401000, this.gridLocationY, 0);
    }

    isDestroyableObstacle() {
        return this.state != 0;
    }

    isCrushableObstacle() {
        return this.state != 0;
    }

    evaluatePlantingRestrictions(plantType, context, options) {
        let workItemAux = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0;
        super.evaluatePlantingRestrictions();
        workItemAlt = options;
        stepGuard: {
            if (plantType != 0) {
                workItemAux = (((Memory.readUint8(plantType, 8)) & 1) == 0) ? ((Memory.readUint8(plantType, 8)) >> 1) : Memory.readInt64((plantType + 8) + 8);
                workItem = plantType + 8;
                workItemNext = Memory.readUint8(plantType, 8);
                if (workItemAux == 11) {
                    queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? plantType.positionX : (workItem + 1)), "gravebuster", 11);
                    result = queryResult;
                    if (result == 0) break stepGuard;
                }
            }
            queryResultNext = this.triggerTileEffect();
            localData = queryResultNext;
            result = queryResultNext;
            workItem = Memory.readInt64(context, 8);
            if (workItem < (Memory.readInt64(context, 16))) {
                Memory.writeInt32(workItem, (result));
                Memory.writeInt64(context, 8, (workItem + 4));
            } else {
                queryResultAlt = Engine.executeHelperVariant51(context, localData);
                result = queryResultAlt;
            }
            return result;
        }
        if (this.state == 3) {
            queryResultAux = this.evaluateTileTrigger(workItemAlt);
            result = queryResultAux;
            if ((result & 1) != 0) return result;
        }
        localData = 6;
        workItem = 6;
        workItemNext = Memory.readInt64(context, 8);
        if (workItemNext < (Memory.readInt64(context, 16))) {
            Memory.writeInt32(workItemNext, (workItem));
            Memory.writeInt64(context, 8, (workItemNext + 4));
            return result;
        }
        queryResultAlt = Engine.executeHelperVariant51(context, localData);
        return queryResultAlt;
    }

    setupAnimRig() {
        let queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let queryResult = this.getGridItemGravestonePropertySheet();
        this.healthMax = Memory.readInt32(queryResult, 40);
        this.health = Memory.readInt32(queryResult, 40);
        this.eatenProgress = 1.0;
        this.stateTime = 1.4044470919183048e+306;
        this.damageStates = Memory.readInt8(queryResult, 256);
        this.currDamageState = 0;
        this.getGravestoneAnimRig();
        this.state = -1;
        let board = Board.getCurrent();
        this.processBackpackLogicSecondary(Memory.readUint8(board, 784));
        Engine.executeHelperVariant113(this, 2);
        let queryResultNext = engine.messageRouter.destroyAndFree(GridItemGravestone.staticDescriptorPrimary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResultNext;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = Memory.readInt64(queryResultNext);
        workItemAux = Memory.readInt64(queryResultNext, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultAlt = workItemAlt.registerOrSerializeFields(this);
                result = queryResultAlt;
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

    onDamaged(damageInfo) {
        let queryResultNext = 0, isMatch = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, computedMetricAlt = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0;
        let computedMetricNext = this.damageStates - ((this.health * this.damageStates) / this.healthMax);
        let workItemAux = ((this.damageStates - 1) < computedMetricNext) ? (this.damageStates - 1) : computedMetricNext;
        result = this;
        workItem = this.damageStates;
        workItemNext = workItemAux;
        computedMetric = this.health;
        if (workItemNext != result.currDamageState) {
            if (((workItemNext) - 2) >= 0) {
                if ((workItemNext) < (workItem)) {
                    this.getCachedStringList();
                }
            }
            this.getGridItemGravestonePropertySheet();
            workItemAlt = queryResult;
            resolvedEntity = WeakRef.resolve(this.animRig);
            queryResultNext = GridItemGravestone.getStaticClassVariant2();
            isMatch = workItemAlt.isInstanceOf(queryResultNext);
            (((isMatch & 1) != 0) ? workItemAlt : 0).onVisualTransformChanged((workItemNext), resolvedEntity.activeStateId);
            queryResultAlt = WeakRef.clear(entityWeakRef);
            this.currDamageState = workItemNext;
            result = queryResultAlt;
            computedMetric = this.health;
        }
        if (computedMetric <= 0.0) {
            this.getCachedStringList(this.damageStates - 2);
            queryResultAux = engine.messageRouter.destroyAndFree(GridItemGravestone.staticDescriptorPrimary);
            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
            result = queryResultAux;
            workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
            workItemNext = engine.messageRouter;
            resolvedEntity = Memory.readInt64(queryResultAux);
            workItemAlt = Memory.readInt64(queryResultAux, 8);
            if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
                do {
                    queryResultExtra = resolvedEntity.registerOrSerializeFields(this, damageInfo);
                    result = queryResultExtra;
                    resolvedEntity = resolvedEntity + 48;
                } while (workItemAlt != resolvedEntity);
                workItem = Memory.readInt32(workItemNext, 80);
            }
            Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                queryResultFifth = MessageRouter.flushDeferred(workItemNext);
                result = queryResultFifth;
                if (((Memory.readUint8(damageInfo, 16)) & BitUtils.bitMask(7)) == 0) {
                computedMetricAlt = this.setAnimationRate(0.25);
                return computedMetricAlt;
                }
                return result;
            }
        }
        if (((Memory.readUint8(damageInfo, 16)) & BitUtils.bitMask(7)) == 0) {
            computedMetricAlt = this.setAnimationRate(0.25);
            result = computedMetricAlt;
        }
        return result;
        if (((Memory.readUint8(damageInfo, 16)) & BitUtils.bitMask(7)) == 0) {
            computedMetricAlt = this.setAnimationRate(0.25);
            return computedMetricAlt;
        }
        return result;
    }

    getAnimationScale(outResult) {
        let queryResult = GridItemGravestone.getGridItemGravestonePropertySheet();
        Memory.writeInt64(outResult, Memory.readInt64(queryResult, 328));
        return queryResult;
    }

    updateGridItemAnimation() {
        return GridItemGravestone.getGridItemGravestonePropertySheet();
    }

    triggerTileEffect() {
        return 14;
    }

    evaluateTileTrigger() {
        let queryResult = GridItemGravestone.getGridItemGravestonePropertySheet();
        return Memory.readUint8(queryResult, 320);
    }

    static getGridItemGravestonePropertySheet(gridItem) {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(gridItem + 296);
        if (resolvedEntity != 0) {
            rtClass = GridItemGravestone.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static processEffectGroundEffectTide(gridItem, outResult) {
        let rtClass = 0, rtClassNext = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(outResult);
        result = Memory.readInt64(GridItemGravestone.staticDescriptorPrimary);
        resolvedEntity = gridItem;
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(GridItemGravestone.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_GroundEffectTide", rtClassNext, Effect_GroundEffectTide.createInstance);
            result = Memory.readInt64(GridItemGravestone.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(result, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(outResult);
        let queryResultNext = GridItemBoardEntityConditionTarget.processBoardEntityConditionTargetLogic(GridItemGravestone.staticDescriptorSecondary);
        EffectPopAnim.attachRig(resolvedEntityNext, queryResultNext, 0);
        resolvedEntityNext = WeakRef.resolve(outResult);
        EffectPopAnim.setWorldPosition(resolvedEntityNext, gridItem, GridItemGravestone.staticDescriptorTertiary, 1);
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
        result = Memory.readInt64(GridItemGravestone.staticDescriptorPrimary);
        resolvedEntity = gridItem;
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(GridItemGravestone.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_GroundEffectTide", rtClassNext, Effect_GroundEffectTide.createInstance);
            result = Memory.readInt64(GridItemGravestone.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(result, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(outResult);
        let queryResultNext = GridItemBoardEntityConditionTarget.processBoardEntityConditionTargetLogic(GridItemGravestone.staticDescriptorSecondary);
        EffectPopAnim.attachRig(resolvedEntityNext, queryResultNext, 0);
        resolvedEntityNext = WeakRef.resolve(outResult);
        EffectPopAnim.setWorldPosition(resolvedEntityNext, gridItem, GridItemGravestone.staticDescriptorTertiary, 1);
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
        result = Memory.readInt64(GridItemGravestone.staticDescriptorPrimary);
        resolvedEntity = gridItem;
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(GridItemGravestone.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_GroundEffectTide", rtClassNext, Effect_GroundEffectTide.createInstance);
            result = Memory.readInt64(GridItemGravestone.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(result, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(outResult);
        let queryResultNext = GridItemBoardEntityConditionTarget.processBoardEntityConditionTargetLogic(GridItemGravestone.staticDescriptorSecondary);
        EffectPopAnim.attachRig(resolvedEntityNext, queryResultNext, 0);
        resolvedEntityNext = WeakRef.resolve(outResult);
        EffectPopAnim.setWorldPosition(resolvedEntityNext, gridItem, GridItemGravestone.staticDescriptorTertiary, 1);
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
        computedMetricNext = simd_scvtf(Memory.readFloat32(GridItemGravestone.staticDescriptorPrimary + 4));
        computedMetric = simd_scvtf(Memory.readFloat32(GridItemGravestone.staticDescriptorPrimary));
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
        result = Memory.readInt64(GridItemGravestone.staticDescriptorPrimary);
        resolvedEntity = gridItem;
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(GridItemGravestone.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_GroundEffectSurf", rtClassNext, Effect_GroundEffectSurf.createInstance);
            Effect_GroundEffectSurf.registerReflection();
            result = Memory.readInt64(GridItemGravestone.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(result, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(outResult);
        let queryResultNext = GridItemBoardEntityConditionTarget.processBoardEntityConditionTargetLogic(GridItemGravestone.staticDescriptorSecondary);
        EffectPopAnim.attachRig(resolvedEntityNext, queryResultNext, 0);
        resolvedEntityNext = WeakRef.resolve(outResult);
        EffectPopAnim.setWorldPosition(resolvedEntityNext, gridItem, GridItemGravestone.staticDescriptorTertiary, 1);
        resolvedEntity = WeakRef.resolve(outResult);
        GridItemBoardEntityConditionTarget.processBoardEntityConditionTargetLogicEighth(resolvedEntity, 1.0, 1.0);
        resolvedEntity = WeakRef.resolve(outResult);
        EffectPopAnim.playLoopedEffectClip(resolvedEntity, "animation", 0, Number.MAX_VALUE);
        resolvedEntity = WeakRef.resolve(outResult);
        Engine.invokeGetInstanceHelperVariant2(resolvedEntity);
        let queryResultAlt = PopAnimRig.playRandomVariantClip();
        return queryResultAlt;
    }

    static getStaticClass() {
        if (!GridItemGravestonePropertySheet._cachedRtClass) {
            GridItemGravestonePropertySheet._cachedRtClass = RtClass.create("GridItemGravestonePropertySheet", GridItemGravestone.getStaticClass());
            GridItemGravestonePropertySheet.registerReflection();
        }
        return GridItemGravestonePropertySheet._cachedRtClass;
    }

    getGravestoneAnimRig() {
        let queryResult = 0;
        let resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0;
        Engine.invokeInvokeInitEmptyHelperVariant6Helper(this);
        this.getGridItemGravestonePropertySheet();
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(this.animRig);
        let queryResultNext = GridItemGravestone.getStaticClassVariant2();
        let isMatch = workItem.isInstanceOf(queryResultNext);
        (((isMatch & 1) != 0) ? workItem : 0).onVisualTransformChanged(this.currDamageState, resolvedEntity.activeStateId);
        let queryResultAlt = WeakRef.clear(entityWeakRef);
        return queryResultAlt;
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
                    GridItemGravestone.processBackpackLogicTertiary(gridItem, 1000.0);
                    computedMetricExtra = gridItem.refreshVisualRig(0, (((gridItem.gridCol) >> 2) & 1));
                    result = computedMetricExtra;
                    computedMetric = (gridItem.gridCol) & 4294967291;
                    Memory.writeInt32(gridItem, 40, (computedMetric));
                    Memory.writeInt32(gridItem, 320, (workItem));
                    Memory.writeInt32(gridItem, 352, 0);
                    return result;
                }
                if (computedMetricNext == 5) {
                    GridItemGravestone.processBackpackLogicFifth((gridItem + 328), gridItem, 3, 1);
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

    static processGravestoneLogic(gridItem) {
        let computedMetricEighth = 0, computedMetricNinth = 0, queryResultNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, skipSectionStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false;
        let workItem = 0, queryResult = 0;
        let result = 0, computedMetric = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0;
        let computedMetricSeventh = 0.0;
        result = gridItem;
        workItemNext = gridItem + 328;
        workItemAlt = Memory.readInt32(gridItem, 320);
        workItemAux = 1.0;
        computedMetricAlt = 1000.0;
        computedMetricAux = 0.15;
        computedMetricExtra = 0.001;
        computedMetricFifth = 1.0;
        computedMetricSixth = 0.0;
        shouldJumpSecond = false;
        enterBranchEighth = false;
        while (true) {
            enterBranchStep13 = false;
            while (true) {
                do {
                    if (!enterBranchStep13) {
                        skipSectionStep10 = Boolean(enterBranchEighth);
                        if (!skipSectionStep10) {
                            shouldJumpFirst = false;
                        }
                        if (!skipSectionStep10) {
                            shouldJumpSeventh = false;
                        }
                        if (!skipSectionStep10) {
                            if ((workItemAlt) != 5) {
                                if ((workItemAlt) == 2) {
                                    shouldJumpFirst = true;
                                }
                                shouldJumpSixth = false;
                                if (!shouldJumpFirst) {
                                    workItemExtra = workItemAlt;
                                    if (workItemExtra != 1) {
                                        shouldJumpSixth = true;
                                    }
                                    if (!shouldJumpSixth) {
                                        shouldJumpFifth = false;
                                        if (gridItem.animRigWeakRef < Memory.readFloat32(gridItem, 356)) {
                                            workItemExtra = 1;
                                            shouldJumpFifth = true;
                                        }
                                        if (shouldJumpFifth) {
                                            shouldJumpSixth = true;
                                        }
                                    }
                                }
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                }
                            }
                        }
                        if (!skipSectionStep10) {
                            skipSectionStep9 = Boolean(shouldJumpSeventh);
                        }
                        if (!skipSectionStep10) {
                            if (!skipSectionStep9) {
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                    break;
                                }
                            }
                        }
                        if (!skipSectionStep10) {
                            if (!skipSectionStep9) {
                                Memory.writeInt32(gridItem, 356, (workItemAux));
                            }
                        }
                        if (!skipSectionStep10) {
                            if (!skipSectionStep9) {
                                Memory.writeInt32(gridItem, 40, ((gridItem.gridCol) | 1));
                            }
                        }
                        if (!skipSectionStep10) {
                            if (!skipSectionStep9) {
                                computedMetricEighth = gridItem.refreshVisualRig(0, (((gridItem.gridCol) >> 2) & 1));
                            }
                        }
                        if (!skipSectionStep10) {
                            if (!skipSectionStep9) {
                                result = computedMetricEighth;
                            }
                        }
                        if (!skipSectionStep10) {
                            if (!skipSectionStep9) {
                                computedMetric = gridItem.gridCol;
                            }
                        }
                        if (!skipSectionStep10) {
                            if (!skipSectionStep9) {
                                workItemExtra = 2;
                            }
                        }
                    }
                    enterBranchStep13 = false;
                    if (!skipSectionStep10) {
                        if (!skipSectionStep9) {
                            Memory.writeInt32(gridItem, 320, (workItemExtra));
                        }
                    }
                    if (!skipSectionStep10) {
                        if (!skipSectionStep9) {
                            Memory.writeInt32(gridItem, 40, ((computedMetric) & 4294967291));
                        }
                    }
                    if (!skipSectionStep10) {
                        if (!skipSectionStep9) {
                            Memory.writeInt32(gridItem, 352, 0);
                        }
                    }
                    if (!skipSectionStep10) {
                        skipSectionStep9 = false;
                    }
                    skipSectionStep10 = false;
                    enterBranchEighth = false;
                    workItem = (workItemAlt) != (workItemExtra);
                    workItemAlt = workItemExtra;
                } while (workItem);
                skipSectionThird = Boolean(shouldJumpSecond);
                if (!skipSectionThird) {
                    return result;
                }
                shouldJumpStep12 = false;
                do {
                    if (!skipSectionThird) {
                        GridItemGravestone.processBackpackLogicTertiary(gridItem, computedMetricSeventh);
                    }
                    if (!skipSectionThird) {
                        computedMetricNinth = gridItem.refreshVisualRig(0, (((gridItem.gridCol) >> 2) & 1));
                    }
                    if (!skipSectionThird) {
                        result = computedMetricNinth;
                    }
                    if (!skipSectionThird) {
                        computedMetric = gridItem.gridCol;
                    }
                    shouldJumpStep11 = false;
                    if (!skipSectionThird) {
                        shouldJumpStep11 = true;
                    }
                    if (shouldJumpStep11) {
                        shouldJumpStep12 = true;
                        break;
                    }
                    skipSectionThird = false;
                    if (gridItem.animRigWeakRef >= computedMetricAux) {
                        GridItemGravestone.processBackpackLogicFifth(workItemNext, gridItem, 3, 1);
                    }
                    computedMetricNext = Memory.readFloat32(gridItem, 356);
                    stepGuard: {
                        if (Math.abs(computedMetricNext) >= computedMetricExtra) {
                            computedMetricNext = gridItem.animRigWeakRef / computedMetricNext;
                            if (computedMetricNext <= 0.0) {
                                computedMetric = 0;
                                break stepGuard;
                            }
                            if (computedMetricNext < computedMetricFifth) {
                                queryResult = DamageInfo.setDamageFlags(4);
                                computedMetric = (queryResult * computedMetricAlt) + computedMetricSixth;
                                break stepGuard;
                            }
                        }
                        computedMetric = 1000;
                    }
                    queryResultNext = GridItemGravestone.processBackpackLogicTertiary(gridItem, computedMetric);
                    result = queryResultNext;
                    shouldJumpFourth = false;
                    if (gridItem.animRigWeakRef < Memory.readFloat32(gridItem, 356)) {
                        workItemExtra = Memory.readInt32(gridItem, 320);
                    } else {
                        queryResultAlt = GridItemGravestone.processEightiesArcadeCabinetLogicSeventh(workItemNext, gridItem);
                        result = queryResultAlt;
                        workItemExtra = 3;
                        if ((Memory.readInt32(gridItem, 320)) != 3) {
                            shouldJumpFourth = true;
                        }
                    }
                } while (shouldJumpFourth);
                if (shouldJumpStep12) {
                    enterBranchStep13 = true;
                    continue;
                }
                break;
            }
            enterBranchEighth = true; continue;
            break;
        }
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

    static getCachedStringList(gridItem, target) {
        let computedMetricAlt = 0, queryResultNext = 0, queryResultAlt = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false;
        let board = 0, rtClass = 0, computedMetricNext = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0;
        let entityWeakRef = 0, localData = 0;
        let queryResult = GridItemGravestone.getGridItemGravestonePropertySheet(gridItem);
        workItem = Memory.readUint8(queryResult, 264);
        workItemNext = queryResult;
        workItemAlt = target;
        shouldJumpStep10 = false;
        if ((workItem & 1) == 0) {
            if ((workItem >> 1) != 0) {
                shouldJumpStep10 = true;
            }
            if (!shouldJumpStep10) {
                computedMetricAlt = BoardEntity.playSound(gridItem, (workItemNext + 288), 0.0);
                return computedMetricAlt;
            }
        }
        enterBranchStep11 = Boolean(shouldJumpStep10);
        if (!enterBranchStep11) {
            shouldJumpFirst = false;
            enterBranchSecond = false;
            enterBranchThird = false;
            shouldJumpStep9 = false;
        }
        while (enterBranchStep11 || true) {
            enterBranchStep12 = Boolean(enterBranchStep11);
            if (!enterBranchStep12) {
                shouldJumpEighth = false;
            }
            while (enterBranchStep12 || (enterBranchThird || true)) {
                enterBranchStep13 = Boolean(enterBranchStep12);
                if (!enterBranchStep13) {
                    enterBranchFourth = Boolean(enterBranchThird);
                    shouldJumpSeventh = false;
                }
                if (enterBranchStep13 || (enterBranchFourth || (enterBranchSecond || (workItemNext.gridItemTypeRef != 0)))) {
                    enterBranchStep14 = Boolean(enterBranchStep13);
                    if (!enterBranchStep14) {
                        enterBranchFifth = Boolean(enterBranchFourth);
                        shouldJumpSixth = false;
                        if (!enterBranchFifth) {
                            if (enterBranchSecond) {
                                shouldJumpSixth = true;
                            }
                        }
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                    }
                    if (enterBranchStep14 || (!shouldJumpSeventh)) {
                        if (!enterBranchFifth) {
                            board = Board.getCurrent();
                        }
                        if (!enterBranchFifth) {
                            rtClass = Effect_PopAnim.getStaticClass();
                        }
                        if (!enterBranchFifth) {
                            queryResultNext = Board.spawnEffectPopAnim(board, rtClass);
                        }
                        if (!enterBranchFifth) {
                            workItemAux = queryResultNext;
                        }
                        if (!enterBranchFifth) {
                            resolvedEntity = workItemNext + 264;
                        }
                        if (!enterBranchFifth) {
                            if (((Memory.atomicLoad(GridItemGravestone.staticDescriptorPrimary)) & 1) == 0) {
                                shouldJumpFirst = true;
                            }
                        }
                        if (enterBranchFifth || (!shouldJumpFirst)) {
                            enterBranchThird = false;
                            enterBranchSecond = false;
                            Engine.invokeIsValidHelperVariant2(resolvedEntity, entityWeakRef);
                            resolvedEntity = WeakRef.resolve(entityWeakRef);
                            WeakRef.clear(entityWeakRef);
                            EffectPopAnim.attachRig(workItemAux, resolvedEntity, 0);
                            Memory.writeFloat32(entityWeakRef, (gridItem.positionX + 0.0));
                            Memory.writeFloat32(localData, (gridItem.positionZ + Memory.readFloat32(GridItemGravestone.staticDescriptorSecondary)));
                            EffectPopAnim.setPosition3D(workItemAux, entityWeakRef, -1, (gridItem.positionZ + Memory.readFloat32(GridItemGravestone.staticDescriptorSecondary)), gridItem.positionZ, 0.0, Memory.readFloat32(GridItemGravestone.staticDescriptorSecondary));
                            EffectPopAnim.setCentered(workItemAux, 1);
                            computedMetricNext = gridItem.getTargetPriorityScore();
                            Memory.writeInt32(workItemAux, 28, (computedMetricNext + 1));
                            if ((workItemAlt) != 0) {
                                Engine.executeHelperVariant155("animation%d", ((workItemAlt) + 1), computedMetric);
                                EffectPopAnim.playEffectClip(workItemAux, computedMetric, 0);
                            } else {
                                EffectPopAnim.playEffectClip(workItemAux, "animation", 0);
                            }
                        }
                    }
                }
                if (shouldJumpSeventh) {
                    shouldJumpEighth = true;
                    break;
                }
                if (!shouldJumpFirst) {
                    computedMetricAlt = BoardEntity.playSound(gridItem, (workItemNext + 288), 0.0);
                    return computedMetricAlt;
                }
                queryResultAlt = NativeRuntime.StaticInitGuard.acquire(GridItemGravestone.staticDescriptorPrimary);
                if (queryResultAlt == 0) {
                    enterBranchSecond = true;
                    continue;
                }
                break;
            }
            if (shouldJumpEighth) {
                shouldJumpStep9 = true;
                break;
            }
            Memory.writeInt32(GridItemGravestone.staticDescriptorSecondary, 1108082688);
            NativeRuntime.StaticInitGuard.release(GridItemGravestone.staticDescriptorPrimary);
            enterBranchThird = true; continue;
            break;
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
            queryResult = GridItemGravestone.processBackpackLogicSixth(gridItem);
            Memory.writeInt32(target, 40, ((target.gridCol) & 4294967294));
            Memory.writeInt32(gridItem, 12, (workItemAlt));
            Memory.writeUint8(gridItem, 8, ((workItem) & 1));
            result = queryResult;
            workItemNext = target.gridCol;
            if (workItemAlt <= 5) {
                computedMetric = workItemAlt;
                if (computedMetric == 0) {
                    GridItemGravestone.processEffectGroundEffectTide(target, entityWeakRef);
                    WeakRef.assign((gridItem + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = target.gridCol;
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                if (computedMetric == 1) {
                    GridItemGravestone.processEffectGroundEffectTideSecondary(target, entityWeakRef);
                    WeakRef.assign((gridItem + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = target.gridCol;
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                if (computedMetric == 2) {
                    GridItemGravestone.processEffectGroundEffectTideTertiary(target, entityWeakRef);
                    WeakRef.assign((gridItem + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = target.gridCol;
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                if (computedMetric == 3) {
                    GridItemGravestone.getEffect_PopAnim(target, entityWeakRef);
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
                    GridItemGravestone.processEffectGroundEffectSurf(target, entityWeakRef);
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
        let queryResult = GridItemGravestone.processBackpackLogicSixth(gridItem);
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

    static getStaticClassVariant2() {
        if (!GravestoneAnimRig._cachedRtClass) {
            GravestoneAnimRig._cachedRtClass = RtClass.create("GravestoneAnimRig", GridItemGravestone.getStaticClass());
            GravestoneAnimRig.registerReflection();
        }
        return GravestoneAnimRig._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GravestoneAnimRig", 592);
        }
    }

}
