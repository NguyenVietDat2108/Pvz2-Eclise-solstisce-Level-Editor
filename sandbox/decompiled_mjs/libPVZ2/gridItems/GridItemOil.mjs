/**
 * GridItemOil extends GridItemAnimation
 * Hierarchy: GridItemOil -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemOil extends GridItemAnimation {
    constructor() {
        super();
        this.creationTime = 3.4028235e+38;
        this.state = 0;
        this.resistancePiercing = 0.0;
        this.lifetime = null;
        this.plantFamilies = [];
        this.conditionsToApply = null;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!GridItemOil._cachedRtClass) {
            GridItemOil._cachedRtClass = RtClass.create("GridItemOil", GridItemAnimation.getStaticClass());
            GridItemOil.registerReflection();
        }
        return GridItemOil._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = GridItemOil.ClassDescriptor;
        this.secondaryInterface = GridItemOil.ClassDescriptor + 576;
        workItemNext = this.plantFamilies;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.plantFamilies;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                return super.destroy();
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = GridItemOil.ClassDescriptor;
        this.secondaryInterface = GridItemOil.ClassDescriptor + 576;
        workItemNext = this.plantFamilies;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.plantFamilies;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    update() {
        let result = 0, timeMgr = 0;
        super.update();
        let queryResult = this.processOilLogic();
        result = queryResult;
        if (this.state == 3) {
            timeMgr = TimeManager.getInstance();
            if ((timeMgr.curTime - this.creationTime) > this.lifetime) {
                return this.startSpawnFinished(4);
            }
        }
        return result;
    }

    getTargetPriorityScore() {
        return BoardEntity.computeRenderOrder(400010, (Math.floor((this.positionY + -160.0) / 76.0)), (Math.floor((this.positionX + -200.0) * 0.015625)), ((this.positionX + -200.0) * 0.015625), ((this.positionY + -160.0) / 76.0), -160.0, -200.0);
    }

    isDestroyableObstacle() {
        return 0;
    }

    cleanupLoopingAudio() {
        let result = 0;
        result = this;
        if (result.state == 4) {
            return result;
        }
        return GridItemOil.startSpawnFinished(result, 4);
    }

    setupAnimRig() {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let targetX = 0;
        let result = 0, workItem = 0, timeMgr = 0, workItemNext = 0, resolvedEntity = 0;
        let localData = 0, entityWeakRef = 0;
        let props = this.getProps();
        workItem = props.LinkedPopAnim;
        timeMgr = props;
        resolvedEntity = props + 216;
        shouldJumpFirst = false;
        if ((workItem & 1) == 0) {
            if ((workItem >> 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                Engine.invokeInvokeInitEmptyHelperVariant6Helper(this);
                queryResult = this.startSpawnFinished(1);
                result = queryResult;
                timeMgr = TimeManager.getInstance();
                this.creationTime = BitUtils.bitCast(timeMgr.curTime);
                return result;
            }
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        if (enterBranchSecond || (Memory.readInt64(timeMgr, 224) != 0)) {
            queryResultNext = Engine.executeHelperVariant34(this.attachedEffects, "linkedEffect");
            workItemNext = queryResultNext;
            Engine.invokeIsValidHelperVariant2(resolvedEntity, entityWeakRef);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            PropsResolver.getEffect_PopAnim(workItemNext, resolvedEntity);
            WeakRef.clear(entityWeakRef);
            localData = Memory.readInt64(timeMgr, 240);
            targetX = (Memory.readInt32(timeMgr, 252)) + (Math.floor((this.positionX + -200.0) * 0.015625));
            workItemNext.destroyAndFree(this, localData, targetX, ((this.positionX + -200.0) * 0.015625), this.positionX, 0.015625);
            this.hasLinkedAnimRig = 1;
        }
        Engine.invokeInvokeInitEmptyHelperVariant6Helper(this);
        queryResult = this.startSpawnFinished(1);
        result = queryResult;
        timeMgr = TimeManager.getInstance();
        this.creationTime = BitUtils.bitCast(timeMgr.curTime);
        return result;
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

    static processBoardEntityConditionTargetLogicSecondary(gridItem) {
        return gridItem.hasCustomAnimRig;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemOilProps", 264);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemOil", 368);
        }
    }

    static startSpawnFinished(gridItem, target) {
        let queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, isMatchNext = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, entityWeakRefSeventh = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefEighth = 0, entityWeakRefNinth = 0, localDataFifth = 0, entityWeakRefTenth = 0, local_m38 = 0, local_m68 = 0, local_ma8 = 0, local_mb8 = 0, local_mc0 = 0;
        result = gridItem;
        workItem = target;
        shouldJumpThird = false;
        stepGuardSecond: {
            shouldJumpSecond = false;
            stepGuard: {
                shouldJumpFirst = false;
                if (workItem != 1) {
                    if ((workItem) != 4) {
                        if ((workItem) != 2) {
                            Memory.writeInt32(gridItem, 324, (workItem));
                            return result;
                        }
                        WeakRef.initEmpty(entityWeakRefNinth);
                        WeakRef.copyAssign(entityWeakRefNinth, (gridItem + 312));
                        queryResult = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResult, entityWeakRefNinth, entityWeakRefSeventh);
                        isMatch = WeakRef.isNull(entityWeakRefSeventh);
                        resolvedEntity = queryResult;
                        if ((isMatch & 1) != 0) break stepGuard;
                        queryResultNext = WeakRef.getTableId(entityWeakRefSeventh);
                        queryResultNinth = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                        result = queryResultNinth;
                        if (result == 0) break stepGuard;
                        queryResultTenth = ObjectIdTable.resolveWeakRef(result, entityWeakRefSeventh);
                        resolvedEntity = queryResultTenth;
                        break stepGuardSecond;
                    }
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, (gridItem + 312));
                    queryResultAlt = ObjectIdManager.getInstance();
                    ObjectIdManager.lookupHandle(queryResultAlt, entityWeakRefAlt, entityWeakRefSeventh);
                    isMatchNext = WeakRef.isNull(entityWeakRefSeventh);
                    resolvedEntity = queryResultAlt;
                    if ((isMatchNext & 1) != 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        queryResultAux = WeakRef.getTableId(entityWeakRefSeventh);
                        queryResultSlot11 = ObjectIdManager.getTable(resolvedEntity, queryResultAux);
                        result = queryResultSlot11;
                        if (result == 0) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            queryResultSlot12 = ObjectIdTable.resolveWeakRef(result, entityWeakRefSeventh);
                            resolvedEntity = queryResultSlot12;
                        }
                    }
                } else {
                    resolvedEntity = WeakRef.resolve(gridItem + 312);
                    entityWeakRefSeventh = 0;
                    localDataNext = 0;
                    entityWeakRefSeventh = 18;
                    localDataExtra = 0;
                    localDataAlt = 110;
                    WeakRef.initEmpty(entityWeakRefExtra);
                    WeakRef.copyAssign(entityWeakRefExtra, (gridItem + 8));
                    WeakRef.copy(entityWeakRefFifth, entityWeakRefExtra);
                    PopAnimRig.bindCallbackDelegate(local_mc0, entityWeakRefFifth, "onSpawnFinished");
                    PopAnimRig.playClipLooped(resolvedEntity, entityWeakRefSeventh, 0, local_mc0);
                    if ((local_mb8 & 1) != 0) {
                        Memory.release(local_ma8);
                    }
                    WeakRef.clear(local_mc0);
                    WeakRef.clear(entityWeakRefFifth);
                    WeakRef.clear(entityWeakRefExtra);
                    queryResultExtra = GridItemOil.processBoardEntityConditionTargetLogicSecondary(gridItem);
                    result = queryResultExtra;
                    if ((result & 1) != 0) {
                        GridItemOil.processLinkedEffect(gridItem, entityWeakRefAux);
                        resolvedEntity = WeakRef.resolve(entityWeakRefAux);
                        entityWeakRefSeventh = 0;
                        localDataNext = 0;
                        entityWeakRefSeventh = 18;
                        localDataExtra = 0;
                        localDataAlt = 110;
                        localData = Sexy_Delegate1_std_string_const.ClassDescriptor;
                        PopAnimRig.playClip(resolvedEntity, entityWeakRefSeventh, 0, localData);
                        queryResultFifth = WeakRef.clear(entityWeakRefAux);
                        result = queryResultFifth;
                    }
                    workItem = 1;
                    Memory.writeInt32(gridItem, 324, (workItem));
                    return result;
                    resolvedEntity = 0;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    WeakRef.clear(entityWeakRefSeventh);
                    entityWeakRefSeventh = 0;
                    localDataNext = 0;
                    localDataExtra = 0;
                    entityWeakRefSeventh = 20;
                    localDataAlt = 13166;
                    localDataAux = 0;
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (gridItem + 8));
                    WeakRef.copy(entityWeakRefNext, entityWeakRef);
                    computedMetric = "onDeathFinished";
                    PopAnimRig.bindCallbackDelegate(entityWeakRefTenth, entityWeakRefNext, computedMetric);
                    PopAnimRig.playClipLooped(resolvedEntity, entityWeakRefSeventh, 0, entityWeakRefTenth);
                    WeakRef.clear(entityWeakRefTenth);
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.clear(entityWeakRef);
                    WeakRef.clear(entityWeakRefAlt);
                    queryResultSixth = GridItemOil.processBoardEntityConditionTargetLogicSecondary(gridItem);
                    result = queryResultSixth;
                    if ((result & 1) != 0) {
                        GridItemOil.processLinkedEffect(gridItem, entityWeakRefEighth);
                        resolvedEntity = WeakRef.resolve(entityWeakRefEighth);
                        entityWeakRefSeventh = 0;
                        localDataNext = 0;
                        entityWeakRefSeventh = 20;
                        localDataAlt = 13166;
                        localDataExtra = 0;
                        localDataAux = 0;
                        localDataFifth = Sexy_Delegate1_std_string_const.ClassDescriptor;
                        PopAnimRig.playClip(resolvedEntity, entityWeakRefSeventh, 0, localDataFifth);
                        queryResultSeventh = WeakRef.clear(entityWeakRefEighth);
                        result = queryResultSeventh;
                    }
                    workItem = 4;
                    Memory.writeInt32(gridItem, 324, (workItem));
                    return result;
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                resolvedEntity = 0;
            }
        }
        WeakRef.clear(entityWeakRefSeventh);
        entityWeakRefSeventh = 0;
        localDataNext = 0;
        entityWeakRefSeventh = 20;
        localDataExtra = 0;
        localDataAlt = 12910;
        localDataAux = 0;
        local_m38 = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        PopAnimRig.playClipWithCallback(resolvedEntity, entityWeakRefSeventh, 0, local_m38);
        workItemNext = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        WeakRef.clear(entityWeakRefNinth);
        let queryResultSlot13 = GridItemOil.processBoardEntityConditionTargetLogicSecondary(gridItem);
        result = queryResultSlot13;
        if ((result & 1) != 0) {
            GridItemOil.processLinkedEffect(gridItem, entityWeakRefSixth);
            resolvedEntity = WeakRef.resolve(entityWeakRefSixth);
            entityWeakRefSeventh = 0;
            localDataNext = 0;
            localDataExtra = 0;
            entityWeakRefSeventh = 20;
            localDataAlt = 12910;
            localDataAux = 0;
            local_m68 = workItemNext + 16;
            PopAnimRig.playClipWithCallback(resolvedEntity, entityWeakRefSeventh, 0, local_m68);
            queryResultEighth = WeakRef.clear(entityWeakRefSixth);
            result = queryResultEighth;
        }
        workItem = 3;
        Memory.writeInt32(gridItem, 324, (workItem));
        return result;
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.gridItemPropsRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GridItemOilProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processOilLogic() {
        let computedMetricAlt = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localDataNext = 0;
        Engine.invokeQueryEntitiesInGridRectHelper(localDataNext, 2, this.gridLocationX, this.gridLocationY);
        let props = this.getProps();
        result = props;
        if (workItemAlt != workItemSixth) {
            workItemAux = this.plantFamilies;
            computedMetric = result.OilTime;
            do {
                workItem = Memory.readInt32((Memory.readInt64(workItemAlt)) + 36);
                workItemNext = this.teamFlags;
                workItemExtra = Memory.readInt64(workItemAlt);
                shouldJumpFirst = false;
                if ((workItemNext & BitUtils.bitMask(1)) != 0) {
                    if (((workItem) & 1) != 0) {
                        shouldJumpFirst = true;
                    }
                }
                enterBranchSecond = Boolean(shouldJumpFirst);
                if (enterBranchSecond || (((workItemNext) & 1) != 0)) {
                    enterBranchThird = Boolean(enterBranchSecond);
                    if (enterBranchThird || (((workItem) & BitUtils.bitMask(1)) != 0)) {
                        Engine.executeHelperVariant26(localDataAlt, workItemAux);
                        computedMetricAlt = Engine.invokeInvokeFromObjectHelperVariant2Helper(workItemExtra, this.conditionsToApply, localDataAlt, computedMetricNext, 0.0, this.resistancePiercing);
                        result = computedMetricAlt;
                        if (workItemExtra != 0) {
                            workItem = localData;
                            if (workItem != workItemExtra) {
                                workItemFifth = workItem;
                                do {
                                    workItemFifth = workItemFifth - 24;
                                    if (((Memory.readUint8(workItemFifth)) & 1) != 0) {
                                        Memory.release(Memory.readInt64(workItem - 8));
                                    }
                                    workItem = workItemFifth;
                                } while (workItemExtra != workItem);
                                result = localDataAlt;
                            } else {
                                result = workItemExtra;
                            }
                            queryResult = Memory.release(result);
                            result = queryResult;
                        }
                    }
                }
                workItemAlt = workItemAlt + 8;
            } while (workItemAlt != workItemSixth);
        }
        if (workItemAlt != 0) {
            queryResultNext = Memory.release(workItemAlt);
            result = queryResultNext;
        }
        return result;
    }

}
