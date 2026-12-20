/**
 * GridItemButter extends GridItemAnimation
 * Hierarchy: GridItemButter -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemButter extends GridItemAnimation {
    constructor() {
        super();
        this.creationTime = 3.4028235e+38;
        this.state = 0;
        this.resistancePiercing = 0.0;
        this.butterDamage = 0.0;
        this.butterLifetime = 0.0;
        this.butterConditionDuration = 0.0;
    }

    getRtClass() {
        if (!GridItemButter._cachedRtClass) {
            GridItemButter._cachedRtClass = RtClass.create("GridItemButter", GridItemAnimation.getStaticClass());
            GridItemButter.registerReflection();
        }
        return GridItemButter._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    update() {
        let queryResultNext = 0;
        let result = 0, timeMgr = 0;
        let queryResult = super.update();
        result = queryResult;
        if (this.state == 3) {
            timeMgr = TimeManager.getInstance();
            if ((timeMgr.curTime - this.creationTime) > this.butterLifetime) {
                this.startButterSplatFinished(4);
            }
            queryResultNext = this.playSplatSound();
            result = queryResultNext;
            if ((result & 1) != 0) {
                return this.startButterSplatFinished(4);
            }
        }
        return result;
    }

    getTargetPriorityScore() {
        return BoardEntity.computeRenderOrder(400010, (Math.floor((this.positionY + -160.0) / 76.0)), (Math.floor((this.positionX + -200.0) * 0.015625)), ((this.positionX + -200.0) * 0.015625), ((this.positionY + -160.0) / 76.0), -160.0, -200.0);
    }

    onTileInteraction() {
        return;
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
        return GridItemButter.startButterSplatFinished(result, 4);
    }

    setupAnimRig() {
        let queryResultNext = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let queryResult = 0, targetX = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0;
        let computedMetric = 0, entityWeakRef = 0;
        let props = this.getProps();
        workItem = props.LinkedPopAnim;
        workItemNext = props;
        resolvedEntity = props + 216;
        shouldJumpFirst = false;
        if ((workItem & 1) == 0) {
            if ((workItem >> 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                queryResult = Engine.invokeInvokeInitEmptyHelperVariant6Helper(this);
                return queryResult;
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
            computedMetric = workItemNext.LinkedOffsetX;
            targetX = (workItemNext.LinkedLayerOffset) + (Math.floor((this.positionX + -200.0) * 0.015625));
            workItemAlt.destroyAndFree(this, computedMetric, targetX, ((this.positionX + -200.0) * 0.015625), this.positionX, 0.015625);
            this.hasLinkedAnimRig = 1;
        }
        queryResult = Engine.invokeInvokeInitEmptyHelperVariant6Helper(this);
        return queryResult;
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
            ReflectionRegistry.registerClass("GridItemButter", 352);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemButterProps", 344);
        }
    }

    static startButterSplatFinished(gridItem, target) {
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
                    PopAnimRig.bindCallbackDelegate(local_mc0, entityWeakRefFifth, "onButterSplatFinished");
                    PopAnimRig.playClipLooped(resolvedEntity, entityWeakRefSeventh, 0, local_mc0);
                    if ((local_mb8 & 1) != 0) {
                        Memory.release(local_ma8);
                    }
                    WeakRef.clear(local_mc0);
                    WeakRef.clear(entityWeakRefFifth);
                    WeakRef.clear(entityWeakRefExtra);
                    queryResultExtra = GridItemButter.processBoardEntityConditionTargetLogicSecondary(gridItem);
                    result = queryResultExtra;
                    if ((result & 1) != 0) {
                        GridItemButter.processLinkedEffect(gridItem, entityWeakRefAux);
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
                    computedMetric = "onButterSplatFaded";
                    PopAnimRig.bindCallbackDelegate(entityWeakRefTenth, entityWeakRefNext, computedMetric);
                    PopAnimRig.playClipLooped(resolvedEntity, entityWeakRefSeventh, 0, entityWeakRefTenth);
                    WeakRef.clear(entityWeakRefTenth);
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.clear(entityWeakRef);
                    WeakRef.clear(entityWeakRefAlt);
                    queryResultSixth = GridItemButter.processBoardEntityConditionTargetLogicSecondary(gridItem);
                    result = queryResultSixth;
                    if ((result & 1) != 0) {
                        GridItemButter.processLinkedEffect(gridItem, entityWeakRefEighth);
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
        let queryResultSlot13 = GridItemButter.processBoardEntityConditionTargetLogicSecondary(gridItem);
        result = queryResultSlot13;
        if ((result & 1) != 0) {
            GridItemButter.processLinkedEffect(gridItem, entityWeakRefSixth);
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
            resolvedEntity = rt_dynamic_cast<GridItemButterProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    playSplatSound() {
        let isMatch = 0, queryResult = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localDataNext = 0;
        Engine.invokeQueryEntitiesInGridRectHelper(localDataNext, 2, this.gridLocationX, this.gridLocationY);
        if (workItem != workItemAlt) {
            workItemAux = 20;
            workItemExtra = "Play_Splat";
            workItemFifth = localDataAlt | 1;
            workItemSixth = 29793;
            workItemSeventh = 0;
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    isMatch = Zombie.hasCondition(workItemNext, "butter");
                    if ((isMatch & 1) == 0) {
                        queryResult = this.processButterLogic(workItemNext);
                        if ((queryResult & 1) != 0) {
                            this.processButtercup(workItemNext);
                            localDataAlt = 0;
                            localData = 0;
                            localDataAlt = workItemAux;
                            Memory.writeUint16(workItemFifth, 8, (workItemSixth));
                            Memory.writeInt64(workItemFifth, Memory.readInt64(workItemExtra));
                            BoardEntity.playSound(this, localDataAlt, 0.0);
                            workItemSeventh = 1;
                        }
                    }
                }
                workItem = workItem + 8;
            } while (workItemAlt != workItem);
            if (workItem != 0) {
                Memory.release(workItem);
                return (workItemSeventh) & 1;
            }
            return (workItemSeventh) & 1;
        }
        workItemSeventh = 0;
        if (workItem != 0) {
            Memory.release(workItem);
        }
        return (workItemSeventh) & 1;
    }

    static processButterLogic(gridItem, target) {
        let props = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, isMatch = 0, isMatchNext = 0, isMatchAlt = 0, rtClass = 0, isMatchAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0;
        result = gridItem;
        if (target != 0) {
            workItemNext = target.entityFlags;
            computedMetric = result.entityFlags;
            if (!((computedMetric & BitUtils.bitMask(1)) != 0) || !(((workItemNext) & 1) != 0)) {
                workItem = 0;
                if (((computedMetric) & 1) == 0) {
                    return (workItem) & 1;
                }
                if (((workItemNext) & BitUtils.bitMask(1)) == 0) return ((workItem) & 1);
            }
            props = GridItemButter.getProps();
            queryResult = GridItemButter.processButterLogicSecondary((props + 256), target);
            if ((queryResult & 1) == 0) {
                queryResultNext = Zombie.isDyingOrDead(target);
                if ((queryResultNext & 1) == 0) {
                    if (((Memory.readUint8(target, 371)) & BitUtils.bitMask(1)) == 0) {
                        queryResultAlt = Engine.executeHelperVariant98(target);
                        if ((queryResultAlt & 1) == 0) {
                            queryResultAux = target.onJamDeactivated();
                            if ((queryResultAux & 1) == 0) {
                                isMatch = Zombie.hasCondition(target, "freeze");
                                if ((isMatch & 1) == 0) {
                                    isMatchNext = Zombie.hasCondition(target, "stun");
                                    if ((isMatchNext & 1) == 0) {
                                        isMatchAlt = Zombie.hasCondition(target, "hypnotized");
                                        if ((isMatchAlt & 1) == 0) {
                                            rtClass = ZombieZombossMech.getStaticClass();
                                            isMatchAux = target.isInstanceOf(rtClass);
                                            workItem = isMatchAux ^ 1;
                                            return (workItem) & 1;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        workItem = 0;
        return (workItem) & 1;
    }

    static processButtercup(gridItem, target) {
        let computedMetricNext = 0, queryResultNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, typeDirectory = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        workItemNext = gridItem;
        typeDirectory = Memory.readInt64(GridItemButter.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
        let queryResult = Engine.executeHelperVariant9((typeDirectory + 8), "buttercup");
        workItemAlt = queryResult;
        if ((typeDirectory + 16) != workItemAlt) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItemAlt + 56));
        } else {
            WeakRef.initEmpty(entityWeakRef);
        }
        localDataNext = 0;
        localDataAlt = 0;
        let isMatch = WeakRef.isValid(entityWeakRef);
        if ((isMatch & 1) != 0) {
            typeDirectory = WeakRef.resolve(entityWeakRef);
            if (localDataNext != (typeDirectory + 120)) {
                Engine.invokeAssignHelperVariant2(localDataNext, Memory.readInt64(typeDirectory, 120), Memory.readInt64(typeDirectory, 128));
            }
        }
        let props = GridItemButter.getProps(gridItem);
        Memory.fill((localDataAux + 24), 0, 100);
        target.takeDamage(localDataAux);
        workItemAlt = Memory.readInt64(props, 320);
        workItemAux = Memory.readInt64(props, 328);
        if (workItemAlt != workItemAux) {
            do {
                Engine.executeHelperVariant26("buttercup", localDataNext);
                computedMetricNext = gridItem.onTileInteraction();
                Engine.invokeInvokeFromObjectHelperVariant2Helper(target, (Memory.readInt32(workItemAlt)), computedMetric, gridItem.previousStateId, 0.0, computedMetricNext);
                typeDirectory = Memory.readInt32(workItemAlt);
                if (typeDirectory != 0) {
                    workItem = localDataSixth;
                    if (workItem != typeDirectory) {
                        workItemExtra = workItem;
                        do {
                            workItemExtra = workItemExtra - 24;
                            if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 8));
                            }
                            workItem = workItemExtra;
                        } while (typeDirectory != workItem);
                        result = localData;
                    } else {
                        result = typeDirectory;
                    }
                    Memory.release(result);
                }
                workItemAlt = workItemAlt + 12;
            } while (workItemAlt != workItemAux);
        }
        if (target != 0) {
            workItem = localDataNinth;
            if (workItem != target) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (target != workItem);
                result = localDataEighth;
            } else {
                result = target;
            }
            Memory.release(result);
        }
        result = localDataSeventh;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataFifth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataExtra;
        if (result != 0) {
            Memory.release(result);
        }
        if (target != 0) {
            workItem = localDataAlt;
            if (workItem != target) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (target != workItem);
                result = localDataNext;
                Memory.release(result);
                queryResultNext = WeakRef.clear(entityWeakRef);
                return queryResultNext;
            }
            result = target;
            Memory.release(result);
        }
        queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    static processButterLogicSecondary(gridItem, target) {
        let shouldJumpFirst = false;
        let queryResult = 0, isMatch = 0, workItem = 0;
        let workItemNext = 0, targetX = 0;
        workItemNext = Memory.readInt64(gridItem, 16);
        targetX = gridItem.positionX;
        if (targetX != workItemNext) {
            do {
                queryResult = Engine.executeHelperVariant195((((Memory.readUint8(workItemNext)) & 1) == 0) ? (workItemNext + 1) : Memory.readInt64(workItemNext, 16));
                isMatch = target.isInstanceOf(queryResult);
                shouldJumpFirst = false;
                if ((isMatch & 1) == 0) {
                    workItemNext = workItemNext + 24;
                    if (targetX != workItemNext) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
            targetX = gridItem.positionX;
            workItem = ((targetX != workItemNext) ^ ((Memory.readInt32(gridItem, 8)) == 0)) ^ 1;
            return workItem;
        }
        workItemNext = targetX;
        workItem = ((targetX != workItemNext) ^ ((Memory.readInt32(gridItem, 8)) == 0)) ^ 1;
        return workItem;
    }

}
