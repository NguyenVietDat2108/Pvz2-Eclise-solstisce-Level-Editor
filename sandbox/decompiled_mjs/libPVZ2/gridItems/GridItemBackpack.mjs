/**
 * GridItemBackpack extends GridItemGravestone
 * Hierarchy: GridItemBackpack -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemBackpack extends GridItemGravestone {
    constructor() {
        super();
        this.hasPlayedDeathAnim = null;
        this.offset = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.velocity = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.acceleration = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.trackedEntityRef = null;
        this.nextActionTime = 0.0;
    }

    getRtClass() {
        if (!GridItemBackpack._cachedRtClass) {
            GridItemBackpack._cachedRtClass = RtClass.create("GridItemBackpack", GridItemGravestone.getStaticClass());
            GridItemBackpack.registerReflection();
        }
        return GridItemBackpack._cachedRtClass;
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
        let timeMgr = 0;
        timeMgr = TimeManager.getInstance();
        if (timeMgr.curTime > (this.nextActionTime + 0.5)) {
            this.accelerationZ = 0;
            Memory.writeBlock128(this.velocityY, 0.0);
            Memory.writeBlock128(this.offset, 0.0);
        } else {
            this.processBackpackLogic();
        }
        return super.update();
    }

    startDestroyAnimation() {
        let queryResult = 0;
        let result = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        result = this;
        if (result.hasPlayedDeathAnim == 0) {
            resolvedEntity = WeakRef.resolve(this.animRig);
            if (resolvedEntity != 0) {
                resolvedEntity = rt_dynamic_cast<BackpackAnimRig>resolvedEntity;
            }
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.thisPtr);
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAux, entityWeakRefNext, "onDestroyAnimCompleted");
            GridItemBackpack.playAnimation3Clip(resolvedEntity, entityWeakRefAux);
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
        let resolvedEntity = 0;
        super.setupAnimRig();
        this.processBackpackLogicSecondary(3);
        this.hasPlayedDeathAnim = 0;
        this.velocityY = 0;
        this.accelerationX = 0;
        this.offsetX = 0;
        this.offsetZ = 0;
        this.accelerationZ = 0;
        this.nextActionTime = Number.MAX_VALUE;
        resolvedEntity = WeakRef.resolve(this.animRig);
        let workItem = rt_dynamic_cast<BackpackAnimRig>resolvedEntity;
        Memory.writeUint8(workItem, 585, 1);
        let queryResult = this.getGravestoneAnimRig();
        return queryResult;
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

    updateGridItemAnimation() {
        return this.getGridItemGravestonePropertySheet();
    }

    triggerTileEffect() {
        return 21;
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

    static getGridItemGravestonePropertySheet(gridItem) {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(gridItem + 296);
        if (resolvedEntity != 0) {
            rtClass = GridItemBackpack.getStaticClass();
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
        result = Memory.readInt64(GridItemBackpack.staticDescriptorPrimary);
        resolvedEntity = gridItem;
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(GridItemBackpack.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_GroundEffectTide", rtClassNext, Effect_GroundEffectTide.createInstance);
            result = Memory.readInt64(GridItemBackpack.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(result, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(outResult);
        let queryResultNext = GridItemBoardEntityConditionTarget.processBoardEntityConditionTargetLogic(GridItemBackpack.staticDescriptorSecondary);
        EffectPopAnim.attachRig(resolvedEntityNext, queryResultNext, 0);
        resolvedEntityNext = WeakRef.resolve(outResult);
        EffectPopAnim.setWorldPosition(resolvedEntityNext, gridItem, GridItemBackpack.staticDescriptorTertiary, 1);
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
        result = Memory.readInt64(GridItemBackpack.staticDescriptorPrimary);
        resolvedEntity = gridItem;
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(GridItemBackpack.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_GroundEffectTide", rtClassNext, Effect_GroundEffectTide.createInstance);
            result = Memory.readInt64(GridItemBackpack.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(result, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(outResult);
        let queryResultNext = GridItemBoardEntityConditionTarget.processBoardEntityConditionTargetLogic(GridItemBackpack.staticDescriptorSecondary);
        EffectPopAnim.attachRig(resolvedEntityNext, queryResultNext, 0);
        resolvedEntityNext = WeakRef.resolve(outResult);
        EffectPopAnim.setWorldPosition(resolvedEntityNext, gridItem, GridItemBackpack.staticDescriptorTertiary, 1);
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
        result = Memory.readInt64(GridItemBackpack.staticDescriptorPrimary);
        resolvedEntity = gridItem;
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(GridItemBackpack.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_GroundEffectTide", rtClassNext, Effect_GroundEffectTide.createInstance);
            result = Memory.readInt64(GridItemBackpack.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(result, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(outResult);
        let queryResultNext = GridItemBoardEntityConditionTarget.processBoardEntityConditionTargetLogic(GridItemBackpack.staticDescriptorSecondary);
        EffectPopAnim.attachRig(resolvedEntityNext, queryResultNext, 0);
        resolvedEntityNext = WeakRef.resolve(outResult);
        EffectPopAnim.setWorldPosition(resolvedEntityNext, gridItem, GridItemBackpack.staticDescriptorTertiary, 1);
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
        computedMetricNext = simd_scvtf(Memory.readFloat32(GridItemBackpack.staticDescriptorPrimary + 4));
        computedMetric = simd_scvtf(Memory.readFloat32(GridItemBackpack.staticDescriptorPrimary));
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
        result = Memory.readInt64(GridItemBackpack.staticDescriptorPrimary);
        resolvedEntity = gridItem;
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(GridItemBackpack.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_GroundEffectSurf", rtClassNext, Effect_GroundEffectSurf.createInstance);
            Effect_GroundEffectSurf.registerReflection();
            result = Memory.readInt64(GridItemBackpack.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(result, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(outResult);
        let queryResultNext = GridItemBoardEntityConditionTarget.processBoardEntityConditionTargetLogic(GridItemBackpack.staticDescriptorSecondary);
        EffectPopAnim.attachRig(resolvedEntityNext, queryResultNext, 0);
        resolvedEntityNext = WeakRef.resolve(outResult);
        EffectPopAnim.setWorldPosition(resolvedEntityNext, gridItem, GridItemBackpack.staticDescriptorTertiary, 1);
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
            ReflectionRegistry.registerClass("GridItemBackpackProps", 344);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemBackpack", 416);
        }
    }

    getGravestoneAnimRig() {
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        let queryResult = this.processBackpackLogicFourth();
        this.currDamageState = queryResult;
        resolvedEntity = WeakRef.resolve(this.animRig);
        let queryResultNext = GridItemBackpack.getStaticClassVariant2();
        let isMatch = resolvedEntity.isInstanceOf(queryResultNext);
        (((isMatch & 1) != 0) ? resolvedEntity : 0).onVisualTransformChanged(this.currDamageState, 0);
        let queryResultAlt = WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    processBackpackLogic() {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, typeDirectory = 0, workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0, computedMetricSeventh = 0.0;
        let targetX = 0.0, elapsedDuration = 0.0, computedMetricEighth = 0.0, targetXNext = 0.0;
        result = this;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        workItem = this.velocity;
        targetX = this.positionX;
        computedMetricNext = this.positionZ;
        computedMetricAlt = this.velocityZ;
        elapsedDuration = this.accelerationX;
        computedMetricEighth = Memory.readFloat64(this.velocity);
        computedMetricFifth = this.accelerationZ;
        computedMetricSixth = this.positionZ + this.offsetZ;
        targetXNext = simd_pack_f32x2((this.positionX + this.offsetX), (this.positionY + this.offsetY));
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            queryResult = Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            result = queryResult;
            typeDirectory = allocatedBuffer;
        }
        let computedMetricNinth = simd_pack_f32x2((computedMetricAux * typeDirectory.gridCol), (simd_lane_f32(elapsedDuration, 1) * typeDirectory.gridCol));
        let vl2_2_x = (computedMetricAux * typeDirectory.gridCol) * typeDirectory.gridCol;
        let vl2_3_y = (simd_lane_f32(elapsedDuration, 1) * typeDirectory.gridCol) * typeDirectory.gridCol;
        let computedMetricTenth = simd_pack_f32x2((computedMetricExtra * typeDirectory.gridCol), (simd_lane_f32(computedMetricEighth, 1) * typeDirectory.gridCol));
        let vl2_5_y = simd_lane_f32(targetXNext, 1) + (simd_lane_f32(computedMetricEighth, 1) * typeDirectory.gridCol);
        let vl2_6_x = (computedMetricSeventh + (computedMetricExtra * typeDirectory.gridCol)) + (vl2_2_x * 4539628425446424576);
        let computedMetricSlot11 = (computedMetricSixth + (computedMetricAlt * typeDirectory.gridCol)) + (((computedMetricFifth * typeDirectory.gridCol) * typeDirectory.gridCol) * 0.5);
        this.offsetX = vl2_6_x - computedMetric;
        this.offsetY = (vl2_5_y + (vl2_3_y * 4539628425446424576)) - simd_lane_f32(targetX, 1);
        this.offsetZ = computedMetricSlot11 - computedMetricNext;
        let computedMetricSlot12 = simd_pack_f32x2((computedMetricAux * typeDirectory.gridCol), (simd_lane_f32(elapsedDuration, 1) * typeDirectory.gridCol));
        let vl2_9_y = simd_lane_f32(computedMetricEighth, 1) + (simd_lane_f32(elapsedDuration, 1) * typeDirectory.gridCol);
        Memory.writeFloat32(workItem, (computedMetricExtra + (computedMetricAux * typeDirectory.gridCol)));
        Memory.writeFloat32(workItem, 4, vl2_9_y);
        this.velocityZ = computedMetricAlt + (computedMetricFifth * typeDirectory.gridCol);
        return computedMetricAlt + (computedMetricFifth * typeDirectory.gridCol);
    }

    static playAnimation3Clip(gridItem, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Memory.writeUint8(gridItem, 586, 1);
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAlt = result + 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAlt, targetX, workItemNext);
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        PopAnimRig.playClipLooped(gridItem, "animation3", 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        return queryResult;
                    }
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    PopAnimRig.playClipLooped(gridItem, "animation3", 0, entityWeakRef);
                    queryResult = WeakRef.clear(entityWeakRef);
                    return queryResult;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAlt = allocatedBuffer;
                Memory.copy(workItemAlt, targetX, workItemNext);
                Memory.writeUint8(workItemAlt + workItemNext, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            PopAnimRig.playClipLooped(gridItem, "animation3", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            return queryResult;
        }
        RuntimeError.throwLengthError();
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.gridItemPropsRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GridItemBackpackProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BackpackAnimRig", 592);
        }
    }

    static getStaticClass() {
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
                    GridItemBackpack.processBackpackLogicTertiary(gridItem, 1000.0);
                    computedMetricExtra = gridItem.refreshVisualRig(0, (((gridItem.gridCol) >> 2) & 1));
                    result = computedMetricExtra;
                    computedMetric = (gridItem.gridCol) & 4294967291;
                    Memory.writeInt32(gridItem, 40, (computedMetric));
                    Memory.writeInt32(gridItem, 320, (workItem));
                    Memory.writeInt32(gridItem, 352, 0);
                    return result;
                }
                if (computedMetricNext == 5) {
                    GridItemBackpack.processBackpackLogicFifth((gridItem + 328), gridItem, 3, 1);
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

    static processBackpackLogicFifth(gridItem, target, context, options) {
        let queryResult = 0, computedMetric = 0, queryResultNext = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        result = gridItem;
        workItem = options;
        workItemAlt = context;
        if ((Memory.readInt32(result, 12)) != workItemAlt) {
            Memory.writeInt32(gridItem, 12, -1);
            Memory.writeUint8(gridItem, 8, 0);
            queryResult = GridItemBackpack.processBackpackLogicSixth(gridItem);
            Memory.writeInt32(target, 40, ((target.gridCol) & 4294967294));
            Memory.writeInt32(gridItem, 12, (workItemAlt));
            Memory.writeUint8(gridItem, 8, ((workItem) & 1));
            result = queryResult;
            workItemNext = target.gridCol;
            if (workItemAlt <= 5) {
                computedMetric = workItemAlt;
                if (computedMetric == 0) {
                    GridItemBackpack.processEffectGroundEffectTide(target, entityWeakRef);
                    WeakRef.assign((gridItem + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = target.gridCol;
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                if (computedMetric == 1) {
                    GridItemBackpack.processEffectGroundEffectTideSecondary(target, entityWeakRef);
                    WeakRef.assign((gridItem + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = target.gridCol;
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                if (computedMetric == 2) {
                    GridItemBackpack.processEffectGroundEffectTideTertiary(target, entityWeakRef);
                    WeakRef.assign((gridItem + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = target.gridCol;
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                if (computedMetric == 3) {
                    GridItemBackpack.getEffect_PopAnim(target, entityWeakRef);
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
                    GridItemBackpack.processEffectGroundEffectSurf(target, entityWeakRef);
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

    static getStaticClassVariant2() {
        if (!GravestoneAnimRig._cachedRtClass) {
            GravestoneAnimRig._cachedRtClass = RtClass.create("GravestoneAnimRig", GridItemGravestone.getStaticClass());
            GravestoneAnimRig.registerReflection();
        }
        return GravestoneAnimRig._cachedRtClass;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GravestoneAnimRig", 592);
        }
    }

}
