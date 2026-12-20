/**
 * GridItemSap extends GridItemAnimation
 * Hierarchy: GridItemSap -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemSap extends GridItemAnimation {
    constructor() {
        super();
        this.creationTime = 3.4028235e+38;
        this.state = 0;
        this.resistancePiercing = 0.0;
    }

    getRtClass() {
        if (!GridItemSap._cachedRtClass) {
            GridItemSap._cachedRtClass = RtClass.create("GridItemSap", GridItemAnimation.getStaticClass());
            GridItemSap.registerReflection();
        }
        return GridItemSap._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    update() {
        let props = 0;
        let timeMgr = 0;
        super.update();
        if (this.state == 3) {
            timeMgr = TimeManager.getInstance();
            props = this.getProps(timeMgr.curTime, this.creationTime);
            if ((timeMgr.curTime - this.creationTime) > props.Lifetime) {
                this.startSplatFinished(4);
            }
        }
        return this.processSapLogic();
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
        return GridItemSap.startSplatFinished(result, 4);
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
                queryResult = this.startSplatFinished(1);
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
        queryResult = this.startSplatFinished(1);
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
            ReflectionRegistry.registerClass("GridItemSap", 336);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemSapProps", 288);
        }
    }

    static startSplatFinished(gridItem, target) {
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
                    PopAnimRig.bindCallbackDelegate(local_mc0, entityWeakRefFifth, "onSplatFinished");
                    PopAnimRig.playClipLooped(resolvedEntity, entityWeakRefSeventh, 0, local_mc0);
                    if ((local_mb8 & 1) != 0) {
                        Memory.release(local_ma8);
                    }
                    WeakRef.clear(local_mc0);
                    WeakRef.clear(entityWeakRefFifth);
                    WeakRef.clear(entityWeakRefExtra);
                    queryResultExtra = GridItemSap.processBoardEntityConditionTargetLogicSecondary(gridItem);
                    result = queryResultExtra;
                    if ((result & 1) != 0) {
                        GridItemSap.processLinkedEffect(gridItem, entityWeakRefAux);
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
                    computedMetric = "onSplatFaded";
                    PopAnimRig.bindCallbackDelegate(entityWeakRefTenth, entityWeakRefNext, computedMetric);
                    PopAnimRig.playClipLooped(resolvedEntity, entityWeakRefSeventh, 0, entityWeakRefTenth);
                    WeakRef.clear(entityWeakRefTenth);
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.clear(entityWeakRef);
                    WeakRef.clear(entityWeakRefAlt);
                    queryResultSixth = GridItemSap.processBoardEntityConditionTargetLogicSecondary(gridItem);
                    result = queryResultSixth;
                    if ((result & 1) != 0) {
                        GridItemSap.processLinkedEffect(gridItem, entityWeakRefEighth);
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
        let queryResultSlot13 = GridItemSap.processBoardEntityConditionTargetLogicSecondary(gridItem);
        result = queryResultSlot13;
        if ((result & 1) != 0) {
            GridItemSap.processLinkedEffect(gridItem, entityWeakRefSixth);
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
            resolvedEntity = rt_dynamic_cast<GridItemSapProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processSapLogic() {
        let queryResultAux = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, typeDirectory = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        localDataFifth = 0;
        localDataExtra = 0;
        Engine.invokeQueryEntitiesInGridRectHelper(localDataExtra, 2, this.gridLocationX, this.gridLocationY);
        typeDirectory = Memory.readInt64(GridItemSap.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
        localDataNext = 0;
        localDataAlt = 0;
        localDataAux = 0;
        localDataNext = 16;
        let queryResultAlt = Engine.executeHelperVariant9((typeDirectory + 8), localDataNext);
        resolvedEntity = queryResultAlt;
        if ((typeDirectory + 16) != resolvedEntity) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 56));
        } else {
            WeakRef.initEmpty(entityWeakRef);
        }
        localDataNext = 0;
        localDataAlt = 0;
        localDataAux = 0;
        let isMatch = WeakRef.isValid(entityWeakRef);
        if ((isMatch & 1) != 0) {
            typeDirectory = WeakRef.resolve(entityWeakRef);
            if (localDataNext != (typeDirectory + 120)) {
                Engine.invokeAssignHelperVariant2(localDataNext, Memory.readInt64(typeDirectory, 120), Memory.readInt64(typeDirectory, 128));
            }
        }
        let props = this.getProps();
        result = props;
        if (workItemAlt != workItemAux) {
            computedMetric = result.SapTime;
            do {
                workItem = Memory.readInt32((Memory.readInt64(workItemAlt)) + 36);
                workItemNext = this.teamFlags;
                typeDirectory = Memory.readInt64(workItemAlt);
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
                        resolvedEntity = WeakRef.resolve(typeDirectory + 160);
                        queryResultAux = this.processSapLogicSecondary(resolvedEntity + 8);
                        if ((queryResultAux & 1) == 0) {
                            Engine.executeHelperVariant26(localDataSixth, localDataNext);
                            queryResult = this.onTileInteraction();
                            Engine.invokeInvokeFromObjectHelperVariant2Helper(typeDirectory, 32, localDataSixth, computedMetricNext, 0.0, queryResult);
                            if (typeDirectory != 0) {
                                workItem = localData;
                                if (workItem != typeDirectory) {
                                    resolvedEntity = workItem;
                                    do {
                                        resolvedEntity = resolvedEntity - 24;
                                        if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                                            Memory.release(Memory.readInt64(workItem - 8));
                                        }
                                        workItem = resolvedEntity;
                                    } while (typeDirectory != workItem);
                                    result = localDataSixth;
                                } else {
                                    result = typeDirectory;
                                }
                                Memory.release(result);
                            }
                        }
                    }
                }
                workItemAlt = workItemAlt + 8;
            } while (workItemAlt != workItemAux);
        }
        if (this != 0) {
            workItem = localDataAlt;
            if (workItem != this) {
                typeDirectory = workItem;
                do {
                    typeDirectory = typeDirectory - 24;
                    if (((Memory.readUint8(typeDirectory)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = typeDirectory;
                } while (this != workItem);
                result = localDataNext;
                Memory.release(result);
                WeakRef.clear(entityWeakRef);
                result = localDataExtra;
                if (result != 0) {
                    localDataFifth = result;
                    queryResultNext = Memory.release(result);
                    result = queryResultNext;
                }
                return result;
            }
            result = this;
            Memory.release(result);
        }
        WeakRef.clear(entityWeakRef);
        result = localDataExtra;
        if (result != 0) {
            localDataFifth = result;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static processSapLogicSecondary(target) {
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, skipSectionStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false;
        let allocatedBuffer = 0, workItem = 0, queryResult = 0;
        let workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let props = GridItemSap.getProps();
        workItemNinth = Memory.readInt64(props, 264);
        workItemTenth = Memory.readInt64(props, 272);
        shouldJumpStep21 = false;
        shouldJumpStep37 = false;
        stepGuard: {
            shouldJumpThird = false;
            enterBranchStep10 = false;
            enterBranchStep11 = false;
            shouldJumpStep20 = false;
            shouldJumpStep36 = false;
            while (true) {
                shouldJumpStep19 = false;
                shouldJumpStep35 = false;
                while (enterBranchStep11 || true) {
                    enterBranchStep12 = Boolean(enterBranchStep11);
                    shouldJumpStep18 = false;
                    shouldJumpStep34 = false;
                    if (enterBranchStep12 || (enterBranchStep10 || (workItemNinth != workItemTenth))) {
                        enterBranchStep13 = Boolean(enterBranchStep12);
                        shouldJumpStep17 = false;
                        if (!enterBranchStep13) {
                            if (enterBranchStep10) {
                                shouldJumpStep17 = true;
                            }
                            if (!shouldJumpStep17) {
                                workItemSlot11 = computedMetric | 1;
                                workItemSlot12 = target + 1;
                                shouldJumpSecond = false;
                            }
                        }
                        if (shouldJumpStep17) {
                            shouldJumpStep18 = true;
                        }
                        shouldJumpStep33 = false;
                        if (!shouldJumpStep18) {
                            shouldJumpStep32 = false;
                            do {
                                enterBranchStep14 = Boolean(enterBranchStep13);
                                if (!enterBranchStep14) {
                                    localDataAlt = 0;
                                }
                                if (!enterBranchStep14) {
                                    localDataNext = 0;
                                }
                                if (!enterBranchStep14) {
                                    localData = 0;
                                }
                                shouldJumpStep31 = false;
                                if (!enterBranchStep14) {
                                    shouldJumpStep30 = false;
                                    if (((Memory.readUint8(workItemNinth)) & 1) == 0) {
                                        localDataNext = Memory.readInt64(workItemNinth, 16);
                                        Memory.writeBlock128(localData, Memory.readBlock128(workItemNinth));
                                    } else {
                                        workItemSixth = Memory.readInt64(workItemNinth, 8);
                                        if (workItemSixth >= -16) break stepGuard;
                                        workItemSeventh = Memory.readInt64(workItemNinth, 16);
                                        shouldJumpStep29 = false;
                                        if (workItemSixth < 23) {
                                            localData = workItemSixth << 1;
                                            workItemEighth = workItemSlot11;
                                            if (workItemSixth != 0) {
                                                shouldJumpStep29 = true;
                                            }
                                        } else {
                                            allocatedBuffer = Memory.allocate((workItemSixth + 16) & 18446744073709551600);
                                            localData = ((workItemSixth + 16) & 18446744073709551600) | 1;
                                            workItemEighth = allocatedBuffer;
                                            Memory.copy(workItemEighth, workItemSeventh, workItemSixth);
                                        }
                                        if (shouldJumpStep29) {
                                            shouldJumpStep30 = true;
                                        }
                                        if (!shouldJumpStep30) {
                                            Memory.writeUint8(workItemEighth + workItemSixth, 0);
                                        }
                                    }
                                    if (shouldJumpStep30) {
                                        shouldJumpStep31 = true;
                                    }
                                }
                                if (shouldJumpStep31) {
                                    shouldJumpStep32 = true;
                                    break;
                                }
                                if (!enterBranchStep14) {
                                    workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                                }
                                if (!enterBranchStep14) {
                                    workItemAlt = ((localData & 1) == 0) ? (localData >> 1) : localDataAlt;
                                }
                                if (!enterBranchStep14) {
                                    workItemAux = localData;
                                }
                                if (!enterBranchStep14) {
                                    workItemExtra = localData >> 1;
                                }
                                if (!enterBranchStep14) {
                                    workItemFifth = Memory.readUint8(target);
                                }
                                if (!enterBranchStep14) {
                                    shouldJumpFirst = false;
                                }
                                if (!enterBranchStep14) {
                                    shouldJumpSixth = false;
                                }
                                shouldJumpStep25 = false;
                                if (!enterBranchStep14) {
                                    shouldJumpStep24 = false;
                                    if (workItemAlt == workItem) {
                                        workItemNext = (((workItemFifth) & 1) == 0) ? workItemSlot12 : Memory.readInt64(target, 16);
                                        if (((workItemAux) & 1) != 0) {
                                            shouldJumpFirst = true;
                                        }
                                        shouldJumpFifth = false;
                                        shouldJumpStep23 = false;
                                        if (!shouldJumpFirst) {
                                            if (workItemAlt == 0) {
                                                return 1;
                                            }
                                            workItemExtra = -workItemExtra;
                                            workItemFifth = workItemSlot11;
                                            do {
                                                shouldJumpFourth = false;
                                                shouldJumpStep22 = false;
                                                shouldJumpStep28 = false;
                                                if ((Memory.readUint8(workItemFifth)) == (Memory.readUint8(workItemNext))) {
                                                    workItemNext = workItemNext + 1;
                                                    workItemExtra = workItemExtra + 1;
                                                    workItemFifth = workItemFifth + 1;
                                                    if (workItemExtra != 0) {
                                                        shouldJumpStep28 = true;
                                                    }
                                                    if (!shouldJumpStep28) {
                                                        workItemSeventh = 1;
                                                        if (((workItemAux) & 1) != 0) {
                                                            shouldJumpStep22 = true;
                                                        }
                                                        if (!shouldJumpStep22) {
                                                            shouldJumpFourth = true;
                                                        }
                                                    }
                                                }
                                            } while (shouldJumpStep28);
                                            if (shouldJumpStep22) {
                                                shouldJumpStep23 = true;
                                            }
                                            if (!shouldJumpStep23) {
                                                if (shouldJumpFourth) {
                                                    shouldJumpFifth = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep23) {
                                            shouldJumpStep24 = true;
                                        }
                                        if (!shouldJumpStep24) {
                                            if (shouldJumpFifth) {
                                                shouldJumpSixth = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep24) {
                                        shouldJumpStep25 = true;
                                    }
                                }
                                enterBranchStep26 = Boolean(shouldJumpStep25);
                                if (!enterBranchStep26) {
                                    if (!enterBranchStep14) {
                                        skipSectionSeventh = Boolean(shouldJumpSixth);
                                    }
                                    if (!enterBranchStep14) {
                                        if (!skipSectionSeventh) {
                                            if (shouldJumpFirst) {
                                                shouldJumpSecond = true;
                                                break;
                                            }
                                        }
                                    }
                                    if (!enterBranchStep14) {
                                        if (!skipSectionSeventh) {
                                            workItemSeventh = 0;
                                        }
                                    }
                                }
                                if (enterBranchStep26 || (enterBranchStep14 || (!skipSectionSeventh))) {
                                    enterBranchStep27 = Boolean(enterBranchStep26);
                                    if (!enterBranchStep27) {
                                        enterBranchStep15 = Boolean(enterBranchStep14);
                                    }
                                    if (enterBranchStep27 || (enterBranchStep15 || (((workItemAux) & 1) != 0))) {
                                        if (!enterBranchStep27) {
                                            skipSectionStep16 = Boolean(enterBranchStep15);
                                        }
                                        skipSectionStep16 = false;
                                        enterBranchStep11 = false;
                                        enterBranchStep10 = false;
                                        Memory.release(workItemSixth);
                                    }
                                }
                                skipSectionSeventh = false;
                                if ((workItemSeventh) != 0) {
                                    return 1;
                                }
                                workItemNinth = workItemNinth + 24;
                            } while (workItemNinth != workItemTenth);
                            if (shouldJumpStep32) {
                                shouldJumpStep33 = true;
                            }
                            if (!shouldJumpStep33) {
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                }
                            }
                        }
                        if (shouldJumpStep33) {
                            shouldJumpStep34 = true;
                        }
                    }
                    if (shouldJumpStep34) {
                        shouldJumpStep35 = true;
                        break;
                    }
                    if (shouldJumpStep18) {
                        shouldJumpStep19 = true;
                        break;
                    }
                    if (!shouldJumpThird) {
                        return 0;
                    }
                    shouldJumpStep9 = false;
                    if (workItemAlt != 0) {
                        queryResult = Memory.compare();
                        shouldJumpEighth = false;
                        if (queryResult != 0) {
                            workItemSeventh = 0;
                            shouldJumpEighth = true;
                        }
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                        }
                    }
                    if (shouldJumpStep9) {
                        enterBranchStep10 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep35) {
                    shouldJumpStep36 = true;
                    break;
                }
                if (shouldJumpStep19) {
                    shouldJumpStep20 = true;
                    break;
                }
                workItemSeventh = 1;
                enterBranchStep11 = true; continue;
                break;
            }
            if (shouldJumpStep36) {
                shouldJumpStep37 = true;
            }
            if (!shouldJumpStep37) {
                if (shouldJumpStep20) {
                    shouldJumpStep21 = true;
                }
            }
        }
        RuntimeError.throwLengthError(computedMetric);
    }

}
