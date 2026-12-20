/**
 * GridItemAnimation extends GridItem
 * Hierarchy: GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemAnimation extends GridItem {
    constructor() {
        super();
        this.hasLinkedAnimRig = false;
        this.animRig = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!GridItemAnimation._cachedRtClass) {
            GridItemAnimation._cachedRtClass = RtClass.create("GridItemAnimation", GridItem.getStaticClass());
            GridItemAnimation.registerReflection();
        }
        return GridItemAnimation._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let entityWeakRef = {};
        let entityWeakRefNext = 0, resolvedEntity = 0;
        this.classDescriptor = GridItemAnimation.ClassDescriptor;
        this.secondaryInterface = GridItemAnimation.ClassDescriptor + 576;
        let isMatch = WeakRef.isValid(this.animRig);
        entityWeakRefNext = this.animRig;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            Board.attachEffectToEntity(resolvedEntity);
        }
        WeakRef.initFromObject(entityWeakRef, 0);
        WeakRef.assign(entityWeakRefNext, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = super.destroy();
        return queryResult;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawBody() {
        return this.processAnimationLogic();
    }

    update() {
        let isMatchNext = 0, queryResult = 0, isMatchAlt = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, isMatchAux = 0, isMatchExtra = 0, queryResultExtra = 0, queryResultFifth = 0;
        let isMatchFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, isMatchSixth = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, workItemAlt = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        super.update();
        let isMatch = WeakRef.isValid(this.animRig);
        result = isMatch;
        workItemNext = this.animRig;
        timeMgr = this;
        if ((result & 1) != 0) {
            WeakRef.initEmpty(entityWeakRef);
            if (this.hasLinkedAnimRig != 0) {
                this.processLinkedEffect(entityWeakRefAlt);
                WeakRef.assign(entityWeakRef, entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAlt);
            }
            workItem = this.animControllerState;
            workItemAlt = this.conditionTracker;
            if ((Memory.readUint8(workItem)) != 0) {
                workItemAlt.destroyAndFree();
                Memory.writeUint8(this.animControllerState, 0);
                workItem = this.animControllerState;
            }
            stepGuard: {
                if ((Memory.readUint8(workItem, 4)) != 0) {
                    if ((Memory.readUint8(workItem)) != 0) {
                        workItemAlt.destroyAndFree();
                        Memory.writeUint8(this.animControllerState, 0);
                    }
                    StringUtils.copy(entityWeakRefAlt, this.activeClipName);
                    resolvedEntity = WeakRef.resolve(workItemNext);
                    GridItemAnimation.playNamedAnimation(resolvedEntity, entityWeakRefAlt);
                    isMatchNext = WeakRef.isValid(entityWeakRef);
                    if ((isMatchNext & 1) == 0) break stepGuard;
                    queryResult = ObjectIdManager.getInstance();
                    ObjectIdManager.lookupHandle(queryResult, entityWeakRef, entityWeakRefNext);
                    isMatchAlt = WeakRef.isNull(entityWeakRefNext);
                    resolvedEntity = queryResult;
                    if ((isMatchAlt & 1) != 0) {
                        resolvedEntity = 0;
                        WeakRef.clear(entityWeakRefNext);
                        GridItemAnimation.playNamedAnimation(resolvedEntity, entityWeakRefAlt);
                        break stepGuard;
                    }
                    queryResultNext = WeakRef.getTableId(entityWeakRefNext);
                    queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                    result = queryResultAlt;
                    if (result == 0) {
                        resolvedEntity = 0;
                        WeakRef.clear(entityWeakRefNext);
                        GridItemAnimation.playNamedAnimation(resolvedEntity, entityWeakRefAlt);
                        break stepGuard;
                    }
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                    resolvedEntity = queryResultAux;
                    WeakRef.clear(entityWeakRefNext);
                    GridItemAnimation.playNamedAnimation(resolvedEntity, entityWeakRefAlt);
                } else {
                    resolvedEntity = WeakRef.resolve(workItemNext);
                    GridItemAnimation.onAnimationHookTertiary(resolvedEntity);
                    isMatchAux = WeakRef.isValid(entityWeakRef);
                    if ((isMatchAux & 1) != 0) {
                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                        GridItemAnimation.onAnimationHookTertiary(resolvedEntity);
                    }
                }
            }
            workItem = this.animControllerState;
            if ((Memory.readUint8(workItem)) != 0) {
                workItemAlt.destroyAndFree();
                Memory.writeUint8(this.animControllerState, 0);
                workItem = this.animControllerState;
            }
            if ((Memory.readUint8(workItem, 3)) != 0) {
                if ((Memory.readUint8(workItem)) != 0) {
                    workItemAlt.destroyAndFree();
                    Memory.writeUint8(this.animControllerState, 0);
                }
                StringUtils.copy(entityWeakRefAlt, this.cachedHandleTertiary);
                timeMgr = WeakRef.resolve(workItemNext);
                GridItemAnimation.onAnimationHookSecondary(timeMgr, entityWeakRefAlt);
                isMatchExtra = WeakRef.isValid(entityWeakRef);
                if ((isMatchExtra & 1) == 0) {
                    timeMgr = WeakRef.resolve(workItemNext);
                    timeMgr = TimeManager.getInstance();
                    Engine.executeHelperVariant77(workItemNext, timeMgr.curTime, timeMgr.deltaTime);
                    queryResultExtra = WeakRef.clear(entityWeakRef);
                    return queryResultExtra;
                }
                queryResultFifth = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResultFifth, entityWeakRef, entityWeakRefNext);
                isMatchFifth = WeakRef.isNull(entityWeakRefNext);
                timeMgr = queryResultFifth;
                if ((isMatchFifth & 1) != 0) {
                    timeMgr = 0;
                    WeakRef.clear(entityWeakRefNext);
                    GridItemAnimation.onAnimationHookSecondary(timeMgr, entityWeakRefAlt);
                    timeMgr = WeakRef.resolve(workItemNext);
                    timeMgr = TimeManager.getInstance();
                    Engine.executeHelperVariant77(workItemNext, timeMgr.curTime, timeMgr.deltaTime);
                    queryResultExtra = WeakRef.clear(entityWeakRef);
                    return queryResultExtra;
                }
                queryResultSixth = WeakRef.getTableId(entityWeakRefNext);
                queryResultSeventh = ObjectIdManager.getTable(timeMgr, queryResultSixth);
                result = queryResultSeventh;
                if (result == 0) {
                    timeMgr = 0;
                    WeakRef.clear(entityWeakRefNext);
                    GridItemAnimation.onAnimationHookSecondary(timeMgr, entityWeakRefAlt);
                    timeMgr = WeakRef.resolve(workItemNext);
                    timeMgr = TimeManager.getInstance();
                    Engine.executeHelperVariant77(workItemNext, timeMgr.curTime, timeMgr.deltaTime);
                    queryResultExtra = WeakRef.clear(entityWeakRef);
                    return queryResultExtra;
                }
                queryResultEighth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                timeMgr = queryResultEighth;
                WeakRef.clear(entityWeakRefNext);
                GridItemAnimation.onAnimationHookSecondary(timeMgr, entityWeakRefAlt);
                timeMgr = WeakRef.resolve(workItemNext);
                timeMgr = TimeManager.getInstance();
                Engine.executeHelperVariant77(workItemNext, timeMgr.curTime, timeMgr.deltaTime);
                queryResultExtra = WeakRef.clear(entityWeakRef);
                return queryResultExtra;
            }
            timeMgr = WeakRef.resolve(workItemNext);
            Engine.executeHelperVariant82(timeMgr);
            isMatchSixth = WeakRef.isValid(entityWeakRef);
            if ((isMatchSixth & 1) != 0) {
                timeMgr = WeakRef.resolve(entityWeakRef);
                Engine.executeHelperVariant82(timeMgr);
            }
            timeMgr = WeakRef.resolve(workItemNext);
            timeMgr = TimeManager.getInstance();
            Engine.executeHelperVariant77(workItemNext, timeMgr.curTime, timeMgr.deltaTime);
            queryResultExtra = WeakRef.clear(entityWeakRef);
            result = queryResultExtra;
        }
        return result;
    }

    getTargetPriorityScore() {
        return GridItemAnimation.computeLayerSortOrder(this.gridLocationY, (-this.gridLocationX));
    }

    setupAnimRig() {
        let queryResultNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0;
        let localData = 0, entityWeakRef = 0;
        let queryResult = Engine.invokeInitEmptyHelperVariant6(this);
        result = queryResult;
        workItem = Memory.readUint8(queryResult, 216);
        workItemNext = queryResult;
        resolvedEntity = queryResult + 216;
        shouldJumpFirst = false;
        if (((Memory.readUint8(result, 216)) & 1) == 0) {
            if ((workItem >> 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                return result;
            }
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        if (enterBranchSecond || (Memory.readInt64(workItemNext, 224) != 0)) {
            queryResultNext = Engine.executeHelperVariant34(this.attachedEffects, "linkedEffect");
            workItemAlt = queryResultNext;
            Engine.invokeIsValidHelperVariant2(resolvedEntity, entityWeakRef);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            PropsResolver.getEffect_PopAnim(workItemAlt, resolvedEntity);
            WeakRef.clear(entityWeakRef);
            localData = Memory.readInt64(workItemNext, 240);
            queryResultAlt = workItemAlt.destroyAndFree(this, localData, Memory.readInt32(workItemNext, 252));
            this.hasLinkedAnimRig = 1;
            result = queryResultAlt;
        }
        return result;
    }

    setAnimationRate(animRate) {
        let result = 0, timeMgr = 0, workItem = 0;
        let computedMetric = 0.0;
        result = this;
        if (animRate > 0.0) {
            workItem = this.cachedHandleSecondary;
            computedMetric = Number.MAX_VALUE;
            if (animRate != computedMetric) {
                timeMgr = TimeManager.getInstance();
                computedMetric = timeMgr.curTime + animRate;
            }
            if ((Memory.readUint8(this.cachedHandle)) != 0) {
                if (Memory.readFloat32(workItem, 4) >= computedMetric) {
                    return result;
                }
            }
            timeMgr = TimeManager.getInstance();
            Memory.writeFloat32(workItem, 4, computedMetric);
            Memory.writeInt32(workItem, (BitUtils.bitCast(timeMgr.curTime)));
            Memory.writeUint8(this.animControllerState, 1);
            Memory.writeUint8(this.cachedHandle, 1);
            return this.spawnGhostpepperAttackGhostsEffect(0);
        }
        return result;
    }

    getAnimationScale(outResult) {
        Memory.writeFloat64(outResult, simd_splat_imm(4294967297));
        return;
    }

    updateGridItemAnimation() {
        return Engine.invokeInitEmptyHelperVariant6();
    }

    resetGridItemAnimation() {
        return Engine.invokeInitEmptyHelperVariant6();
    }

    static onAnimationHook() {
        return;
    }

    static processLinkedEffect(gridItem, outResult) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let workItem = 0;
        let queryResult = Engine.executeHelperVariant34((gridItem + 48), "linkedEffect");
        workItem = queryResult;
        let props = PropsResolver.getEffect_PopAnim(workItem);
        if (props != 0) {
            PropsResolver.getEffect_PopAnim(workItem);
            queryResultNext = Engine.invokeGetInstanceHelperVariant2();
            if (queryResultNext != 0) {
                PropsResolver.getEffect_PopAnim(workItem);
                queryResultAlt = Engine.invokeGetInstanceHelperVariant2();
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (queryResultAlt + 8));
                WeakRef.initEmpty(outResult);
                WeakRef.copyAssign(outResult, entityWeakRef);
                queryResultAux = WeakRef.clear(entityWeakRef);
                return queryResultAux;
            }
        }
        let queryResultExtra = WeakRef.initEmpty(outResult);
        return queryResultExtra;
    }

    processAnimationLogic(target) {
        let queryResult = 0, computedMetricNext = 0, computedMetricAlt = 0, queryResultNext = 0, queryResultAlt = 0, targetY = 0, targetX = 0, computedMetricAux = 0, targetYNext = 0, targetYAlt = 0;
        let targetXNext = 0, computedMetricExtra = 0, queryResultAux = 0;
        let result = 0, resolvedEntity = 0;
        let computedMetric = 0.0, elapsedDuration = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        let isMatch = WeakRef.isValid(this.animRig);
        result = isMatch;
        resolvedEntity = this;
        if ((result & 1) != 0) {
            queryResult = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), ((this.gridLocationX << 6) + 232));
            computedMetricNext = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), ((this.gridLocationY * 76) + 222));
            this.getRenderSortOrder(localDataNext);
            computedMetric = simd_scvtf(0.0);
            computedMetricAlt = GridItemAnimation.onAnimationHook(Memory.readInt64(EngineGlobals.sexyAppInstance), (((computedMetric * 0.5) + -0.5) * 64.0), -0.5, 64.0);
            Engine.invokeExecuteHelperVariant173HelperVariant2(target);
            this.postUpdate(target);
            Engine.executeHelperVariant148(localDataAlt);
            Engine.executeHelperVariant149(localDataAlt);
            queryResultNext = this.resetGridItemAnimation();
            queryResultAlt = this.updateGridItemAnimation();
            targetY = computedMetricNext - (this.positionZ * target.positionY);
            targetX = simd_pack_f32x2((Memory.readFloat32(localDataAlt) * (queryResultNext * target.positionX)), (Memory.readFloat32(localDataAux) * (queryResultNext * target.positionX)));
            Memory.writeFloat32(localDataAlt, (Memory.readFloat32(localDataAlt) * (queryResultNext * target.positionX)));
            Memory.writeFloat32(localDataAux, (Memory.readFloat32(localDataAux) * (queryResultNext * target.positionX)));
            computedMetricAux = computedMetricAlt + queryResult;
            targetYNext = simd_pack_f32x2((Memory.readFloat32(localDataFifth) * (elapsedDuration * target.positionY)), (Memory.readFloat32(localDataSixth) * (elapsedDuration * target.positionY)));
            Memory.writeFloat32(localDataFifth, (Memory.readFloat32(localDataFifth) * (elapsedDuration * target.positionY)));
            Memory.writeFloat32(localDataSixth, (Memory.readFloat32(localDataSixth) * (elapsedDuration * target.positionY)));
            targetYAlt = ((elapsedDuration * target.positionY) * Memory.readFloat32(localDataSeventh)) + targetY;
            Memory.writeBlock128(localData, (elapsedDuration * target.positionY));
            Memory.writeFloat32(localDataExtra, (((queryResultNext * target.positionX) * Memory.readFloat32(localDataExtra)) + computedMetricAux));
            Memory.writeFloat32(localDataSeventh, targetYAlt);
            targetXNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (-(queryResultAlt * (queryResultNext * target.positionX))), targetYAlt, (((queryResultNext * target.positionX) * Memory.readFloat32(localDataExtra)) + computedMetricAux), ((queryResultNext * target.positionX) * Memory.readFloat32(localDataExtra)));
            computedMetricExtra = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (-(elapsedDuration * Memory.readBlock128(localData))));
            Memory.writeFloat32(localDataExtra, (targetXNext + Memory.readFloat32(localDataExtra)));
            Memory.writeFloat32(localDataSeventh, (computedMetricExtra + Memory.readFloat32(localDataSeventh)));
            WeakRef.initEmpty(entityWeakRef, (computedMetricExtra + Memory.readFloat32(localDataSeventh)), Memory.readFloat32(localDataSeventh));
            WeakRef.copyAssign(entityWeakRef, this.animRig);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            Engine.executeHelperVariant78(resolvedEntity, target, localDataAlt);
            WeakRef.clear(entityWeakRef);
            queryResultAux = Engine.executeHelperVariant185(target);
            result = queryResultAux;
        }
        return result;
    }

    static spawnGhostpepperAttackGhostsEffect(gridItem, target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, allocatedBuffer = 0, props = 0, computedMetric = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0;
        result = gridItem;
        if (target == 2) {
            localData = 0;
            localDataAlt = 0;
            localDataAux = 0;
            localData = 14;
            localDataNext = StringUtils.packAscii("haunted");
            queryResult = (gridItem + 48).onRemovedFromBoard(localData);
            result = queryResult;
            workItem = gridItem + 48;
            resolvedEntity = queryResult;
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataAux);
                result = queryResultNext;
            }
            if ((resolvedEntity) == -1) {
                localData = 0;
                localDataAlt = 0;
                localDataAux = 0;
                localData = 14;
                localDataNext = StringUtils.packAscii("haunted");
                queryResultAlt = Engine.executeHelperVariant34(workItem, localData);
                workItem = queryResultAlt;
                allocatedBuffer = Memory.allocate(48);
                localDataAux = allocatedBuffer;
                Memory.writeBlock128(localData, Memory.readBlock128("1"));
                Engine.invokeIsValidHelperVariant2(localData, entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                PropsResolver.getEffect_PopAnim(workItem, resolvedEntity);
                WeakRef.clear(entityWeakRef);
                Engine.invokeGetEffect_PopAnimHelper(workItem, "animation", 2);
                localData = 0;
                localDataAlt = 1106247680;
                workItem.destroyAndFree(gridItem, localData, 1);
                props = PropsResolver.getEffect_PopAnim(workItem);
                computedMetric = props.getRenderLayer(0.5, 0.5);
                result = computedMetric;
            }
        }
        return result;
    }

    static onAnimationHookSecondary(gridItem, target) {
        Memory.writeUint8(gridItem, 131, 1);
        Memory.writeBlock128(gridItem + 136, Memory.readBlock128(target));
        return;
    }

    static playNamedAnimation(gridItem, target) {
        Memory.writeUint8(gridItem, 132, 1);
        Memory.writeBlock128(gridItem + 152, Memory.readBlock128(target));
        return;
    }

    static onAnimationHookTertiary(gridItem) {
        Memory.writeUint8(gridItem, 132, 0);
        return;
    }

    static computeLayerSortOrder(gridItem, target) {
        return (target + ((5 - gridItem) * -16000)) + 300000;
    }

}
