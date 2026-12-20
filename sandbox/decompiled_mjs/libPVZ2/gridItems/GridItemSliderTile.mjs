/**
 * GridItemSliderTile extends GridItemTriggerTile
 * Hierarchy: GridItemSliderTile -> GridItemTriggerTile -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemSliderTile extends GridItemTriggerTile {
    constructor() {
        super();
        this.state = 0;
        this.lastSlideTime = null;
    }

    getRtClass() {
        if (!GridItemSliderTile._cachedRtClass) {
            GridItemSliderTile._cachedRtClass = RtClass.create("GridItemSliderTile", GridItemTriggerTile.getStaticClass());
            GridItemSliderTile.registerReflection();
        }
        return GridItemSliderTile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    update() {
        let allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, typeDirectory = 0, workItem = 0;
        let computedMetric = 0.0;
        let queryResult = super.update();
        result = queryResult;
        if (this.state == 2) {
            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
            computedMetric = this.lastSlideTime + 2.0;
            if (typeDirectory == 0) {
                allocatedBuffer = Memory.allocate(104);
                queryResultNext = Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItem, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                result = queryResultNext;
                typeDirectory = allocatedBuffer;
            }
            if (computedMetric >= typeDirectory.entityFlags) return this.processActiveIdle(3);
        }
        return result;
    }

    blocksTilePlacement() {
        return 1;
    }

    getTargetPriorityScore() {
        Board.getCurrent(this);
        return GridItemSliderTile.computeLayerSortOrder(this.gridLocationY, 1);
    }

    evaluatePlantingRestrictions(context) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0;
        let queryResult = GridItem.prototype.evaluatePlantingRestrictions.call();
        localData = 45;
        result = queryResult;
        workItem = 45;
        workItemNext = Memory.readInt64(context, 8);
        if (workItemNext < (Memory.readInt64(context, 16))) {
            Memory.writeInt32(workItemNext, (workItem));
            Memory.writeInt64(context, 8, (workItemNext + 4));
        } else {
            queryResultNext = Engine.executeHelperVariant51(context, localData);
            result = queryResultNext;
        }
        return result;
    }

    setupAnimRig() {
        let resolvedEntity = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0;
        super.setupAnimRig();
        resolvedEntity = WeakRef.resolve(this.animRig);
        localDataAlt = 0;
        localDataAlt = 8;
        localData = 0;
        localDataNext = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        PopAnimRig.playClipWithCallback(resolvedEntity, localDataAlt, 0, localDataNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    setConditionTargetActive(outResult) {
        let queryResult = 0, queryResultNext = 0, workItemExtra = 0, queryResultAlt = 0, board = 0, queryResultAux = 0;
        let entityWeakRef = {};
        let result = 0, targetY = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        super.setConditionTargetActive(localDataAlt);
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        this.playSpecialTileAnimation(localDataFifth);
        result = localDataAlt;
        if (localDataAux != result) {
            workItemNext = "iceage_weasel";
            workItemAlt = 0;
            workItemAux = 1;
            do {
                targetY = Memory.readFloat32((Memory.readInt64(result + (workItemAlt << 3))) + 24);
                workItem = localDataFifth;
                resolvedEntity = Memory.readInt64(result + (workItemAlt << 3));
                stepGuard: {
                    if (workItem <= targetY) {
                        if ((localData + (workItem)) > (targetY)) {
                            targetY = resolvedEntity.positionY - resolvedEntity.positionZ;
                            workItem = localDataSixth;
                            if (workItem <= targetY) {
                                if ((localDataNext + (workItem)) > (targetY)) {
                                    queryResult = Zombie.isDyingOrDead(resolvedEntity);
                                    if ((queryResult & 1) == 0) {
                                        queryResultNext = resolvedEntity.canBeHypnotized();
                                        if ((queryResultNext & 1) != 0) {
                                            targetY = Memory.readInt64(outResult, 8);
                                            if (targetY >= (Memory.readInt64(outResult, 16))) {
                                                Engine.executeHelperVariant53(outResult, localDataExtra);
                                                break stepGuard;
                                            }
                                            Memory.writeInt64(targetY, resolvedEntity);
                                            Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                                            break stepGuard;
                                        }
                                    }
                                    WeakRef.initEmpty(entityWeakRef);
                                    WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 160));
                                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                                    workItemExtra = (((Memory.readUint8(resolvedEntity, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntity, 8)) >> 1) : Memory.readInt64((resolvedEntity + 8) + 8);
                                    targetY = resolvedEntity + 8;
                                    workItem = Memory.readUint8(resolvedEntity, 8);
                                    if (workItemExtra == 13) {
                                        queryResultAlt = Memory.compare(((((workItem) & 1) != 0) ? resolvedEntity.positionX : (targetY + 1)), workItemNext, 13);
                                        WeakRef.clear(entityWeakRef);
                                        if (queryResultAlt != 0) break stepGuard;
                                        board = Board.getCurrent();
                                        Memory.writeUint8(board, 1314, (workItemAux));
                                        break stepGuard;
                                    }
                                    WeakRef.clear(entityWeakRef);
                                }
                            }
                        }
                    }
                }
                result = localDataAlt;
                workItemAlt = workItemAlt + 1;
            } while (((localDataAux - result) >> 3) > workItemAlt);
        }
        if (result != 0) {
            localDataAux = result;
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        return result;
    }

    updateTargetConditionVisuals(conditionId) {
        let props = 0, rtClass = 0, isMatch = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        result = this;
        workItemNext = conditionId;
        if (Memory.readInt64(workItemNext) != Memory.readInt64(workItemNext, 8)) {
            props = this.getProps();
            result = props;
            workItem = ((props.Direction) == 0) ? -1 : (- -1);
            workItemAlt = this.gridLocationY;
            workItemAux = Memory.readInt64(conditionId);
            workItemExtra = Memory.readInt64(conditionId, 8);
            if (workItemAux != workItemExtra) {
                workItemNext = (workItem) + (workItemAlt);
                do {
                    workItemAlt = Memory.readInt64(workItemAux);
                    if (workItemAlt != 0) {
                        rtClass = Zombie.getStaticClass();
                        isMatch = workItemAlt.isInstanceOf(rtClass);
                        result = isMatch;
                        if ((result & 1) != 0) {
                            queryResult = this.processGridItemSpawn(workItemAlt, (workItemNext));
                            result = queryResult;
                        }
                    }
                    workItemAux = workItemAux + 8;
                } while (workItemExtra != workItemAux);
            }
        }
        return result;
    }

    static getStaticClass() {
        if (!GridItemTriggerTileProps._cachedRtClass) {
            GridItemTriggerTileProps._cachedRtClass = RtClass.create("GridItemTriggerTileProps", GridItemTriggerTile.getStaticClass());
            GridItemTriggerTileProps.registerReflection();
        }
        return GridItemTriggerTileProps._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemTriggerTileProps", 304);
        }
    }

    static getStaticClassVariant2() {
        if (!GridItemTriggerTile._cachedRtClass) {
            GridItemTriggerTile._cachedRtClass = RtClass.create("GridItemTriggerTile", GridItemTriggerTile.getStaticClass());
            GridItemTriggerTile.registerReflection();
        }
        return GridItemTriggerTile._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemTriggerTile", 328);
        }
    }

    static computeLayerSortOrder(gridItem, target) {
        return (target + ((5 - gridItem) * -16000)) + 300000;
    }

    static processSliderTileLogic(gridItem) {
        return ((Memory.readInt32(gridItem, 176)) | 1) == 11;
    }

    static getStaticClassVariant3() {
        if (!ZombieLaneChangingSubsystem._cachedRtClass) {
            ZombieLaneChangingSubsystem._cachedRtClass = RtClass.create("ZombieLaneChangingSubsystem", GridItemTriggerTile.getStaticClass());
            ZombieLaneChangingSubsystem.registerReflection();
        }
        return ZombieLaneChangingSubsystem._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieLaneChangingSubsystem", 40);
        }
    }

    static processSliderTileLogicSecondary(gridItem, target, options, duration, targetX) {
        let entityWeakRef = {};
        let workItem = 0;
        let targetY = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        WeakRef.initEmpty(entityWeakRefAlt);
        targetY = 0;
        localData = 0;
        localDataAlt = 4;
        localDataAux = 0;
        localDataExtra = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (target + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(entityWeakRefAlt, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        localDataAlt = options;
        targetY = Math.floor((target.positionY + -160.0) / 76.0);
        localData = 0;
        Memory.writeFloat32(localDataNext, duration);
        Memory.writeFloat32(localDataAux, duration);
        Memory.writeFloat32(localDataExtra, targetX);
        let targetYNext = GridItemSliderTile.processSliderTileLogicTertiary(gridItem, entityWeakRefAlt, ((target.positionY + -160.0) / 76.0), -160.0, 76.0);
        WeakRef.clear(entityWeakRefAlt);
        workItem = targetYNext;
        return (workItem) & 1;
    }

    static processSliderTileLogicTertiary(gridItem, target) {
        let computedMetric = 0, queryResultNext = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemAlt = 0;
        let entityWeakRef = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        let queryResult = Engine.invokeResolveHelperVariant2(gridItem, entityWeakRefNext, Memory.readInt32(target, 12));
        WeakRef.clear(entityWeakRefNext);
        workItemNext = target;
        resolvedEntity = gridItem;
        if ((queryResult & 1) != 0) {
            workItemNext = 0;
        } else {
            resolvedEntityNext = WeakRef.resolve(entityWeakRef);
            Zombie.refreshRowAttachment(resolvedEntityNext, 1);
            Memory.writeInt32(target, 36, 0);
            Memory.writeInt32(target, 16, 0);
            Memory.writeInt32(target, 20, (target.positionY));
            resolvedEntityNext = gridItem.positionX;
            if (resolvedEntityNext != gridItem.positionZ) {
                WeakRef.initEmpty(resolvedEntityNext);
                WeakRef.copyAssign(resolvedEntityNext, target);
                Memory.writeBlock128(resolvedEntityNext + 24, Memory.readBlock128(target + 24));
                Memory.writeBlock128(resolvedEntityNext + 8, Memory.readBlock128(target + 8));
                Memory.writeInt64(gridItem, 24, (gridItem.positionX + 40));
            } else {
                Engine.invokeInitEmptyHelperVariant17((gridItem + 16), target);
            }
            resolvedEntityNext = queryResultNext;
            resolvedEntity = WeakRef.resolve(target);
            computedMetric = resolvedEntity.destroyAndFree(GridItemSliderTile.staticDescriptorPrimary);
            Memory.writeInt32(resolvedEntity, 80, ((Memory.readInt32(resolvedEntity, 80)) + 1));
            workItem = (Memory.readInt32(resolvedEntity, 80)) + 1;
            resolvedEntityNext = Memory.readInt64(computedMetric);
            workItemAlt = Memory.readInt64(computedMetric, 8);
            if (resolvedEntityNext != workItemAlt) {
                do {
                    resolvedEntityNext.registerOrSerializeFields(workItemNext);
                    resolvedEntityNext = resolvedEntityNext + 48;
                } while (workItemAlt != resolvedEntityNext);
                workItem = Memory.readInt32(resolvedEntity, 80);
            }
            Memory.writeInt32(resolvedEntity, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                MessageRouter.flushDeferred(resolvedEntity);
            }
            workItemNext = 1;
        }
        WeakRef.clear(entityWeakRef);
        return workItemNext;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemSliderDirection", 312);
        }
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemSliderTile", 336);
        }
    }

    processGridItemSpawn(target, context) {
        let queryResult = 0, queryResultNext = 0, props = 0, board = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, timeMgr = 0, workItemNext = 0;
        result = this;
        timeMgr = context;
        workItemNext = target;
        if (workItemNext != 0) {
            queryResult = Zombie.isDead(target);
            result = queryResult;
            if ((result & 1) == 0) {
                queryResultNext = GridItemSliderTile.processSliderTileLogic(target);
                result = queryResultNext;
                if ((result & 1) == 0) {
                    props = this.getProps();
                    board = Board.getCurrent();
                    queryResultAlt = GridItemSliderTile.getStaticClassVariant3();
                    queryResultAux = Board.spawnGridItemAtCell(board, queryResultAlt);
                    queryResultExtra = GridItemSliderTile.processSliderTileLogicSecondary(queryResultAux, target, (timeMgr), 4, props.SlideDuration, props.SlideZombieLaneChangeCooldown);
                    result = queryResultExtra;
                    if ((result & 1) != 0) {
                        workItem = this.state;
                        if (workItem != 3) {
                            if ((workItem) != 0) {
                                return result;
                            }
                        }
                        timeMgr = TimeManager.getInstance();
                        this.lastSlideTime = BitUtils.bitCast(timeMgr.curTime);
                        return this.processActiveIdle(1);
                    }
                }
            }
        }
        return result;
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.gridItemPropsRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GridItemSliderTileProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processActiveIdle(target) {
        let queryResult = 0, computedMetric = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, localDataEighth = 0;
        result = this;
        workItem = target;
        stepGuard: {
            stepGuardThird: {
                stepGuardSecond: {
                    if (result.state != workItem) {
                        this.state = workItem;
                        resolvedEntity = WeakRef.resolve(this.animRig);
                        queryResult = WeakRef.clear(entityWeakRefAux);
                        result = queryResult;
                        if (workItem <= 3) {
                            workItem = localDataEighth;
                            computedMetric = localDataEighth;
                            if (!(computedMetric == 0)) {
                                if (computedMetric == 1) break stepGuard;
                                if (computedMetric == 2) break stepGuardSecond;
                                if (computedMetric == 3) break stepGuardThird;
                                return result;
                            }
                            localDataFifth = 0;
                            localDataSixth = 0;
                            localDataFifth = 8;
                            localDataSeventh = 0;
                            localDataAlt = 0;
                            localDataAux = 0;
                            localDataExtra = 0;
                            localDataEighth = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                            localData = 0;
                            queryResultNext = PopAnimRig.playClipWithCallback(resolvedEntity, localDataFifth, 0, localDataEighth);
                            result = queryResultNext;
                            if ((localDataFifth & 1) != 0) {
                                queryResultAlt = Memory.release(localDataSeventh);
                                result = queryResultAlt;
                            }
                        }
                    }
                    return result;
                }
                localDataFifth = 0;
                localDataSixth = 0;
                localDataFifth = 22;
                localDataSeventh = 0;
                localData = 0;
                localDataAlt = 0;
                localDataAux = 0;
                localDataExtra = 0;
                localDataEighth = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                queryResultAux = PopAnimRig.playClipWithCallback(resolvedEntity, "active_idle", 0, localDataEighth);
                result = queryResultAux;
                if ((localDataFifth & 1) != 0) {
                queryResultAlt = Memory.release(localDataSeventh);
                result = queryResultAlt;
                }
                return result;
            }
            WeakRef.initEmpty(entityWeakRefFifth);
            WeakRef.copyAssign(entityWeakRefFifth, this.thisPtr);
            WeakRef.copy(entityWeakRef, entityWeakRefFifth);
            localDataEighth = 0;
            localData = 0;
            localDataAlt = 0;
            localDataEighth = 20;
            Memory.writeUint16(workItem, 9, 25966);
            Memory.writeInt64(workItem, 1, Memory.readInt64("onAnimDone"));
            localDataNext = 0;
            PopAnimRig.bindCallbackDelegate(entityWeakRefExtra, entityWeakRef, localDataEighth);
            GridItemSliderTile.playActiveEndClip(resolvedEntity, entityWeakRefExtra);
            WeakRef.clear(entityWeakRefExtra);
            WeakRef.clear(entityWeakRef);
            queryResultExtra = WeakRef.clear();
            return queryResultExtra;
        }
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.thisPtr);
        WeakRef.copy(entityWeakRefAlt, entityWeakRefNext);
        localDataEighth = 0;
        localData = 0;
        localDataAlt = 0;
        localDataEighth = 20;
        Memory.writeUint16(workItem, 9, 25966);
        Memory.writeInt64(workItem, 1, Memory.readInt64("onAnimDone"));
        localDataNext = 0;
        PopAnimRig.bindCallbackDelegate(entityWeakRefSixth, entityWeakRefAlt, localDataEighth);
        GridItemSliderTile.playActiveStartClip(resolvedEntity, entityWeakRefSixth);
        WeakRef.clear(entityWeakRefSixth);
        WeakRef.clear(entityWeakRefAlt);
        queryResultExtra = WeakRef.clear();
        return queryResultExtra;
    }

    static playActiveStartClip(gridItem, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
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
                        PopAnimRig.playClipLooped(gridItem, "active_start", 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        return queryResult;
                    }
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    PopAnimRig.playClipLooped(gridItem, "active_start", 0, entityWeakRef);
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
            PopAnimRig.playClipLooped(gridItem, "active_start", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            return queryResult;
        }
        RuntimeError.throwLengthError();
    }

    static playActiveEndClip(gridItem, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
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
                        PopAnimRig.playClipLooped(gridItem, "active_end", 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        return queryResult;
                    }
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    PopAnimRig.playClipLooped(gridItem, "active_end", 0, entityWeakRef);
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
            PopAnimRig.playClipLooped(gridItem, "active_end", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            return queryResult;
        }
        RuntimeError.throwLengthError();
    }

}
