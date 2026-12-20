/**
 * GridItemSpeaker extends GridItemBreakableTarget
 * Hierarchy: GridItemSpeaker -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemSpeaker extends GridItemBreakableTarget {
    constructor() {
        super();
        this.speakerState = null;
        this.audioTriggeredNextSpeakerState = null;
        this.groundEffect = null;
        this.risingTime = null;
        this.remainingCount = 0;
        this.trackedEntityRef = null;
    }

    getRtClass() {
        if (!GridItemSpeaker._cachedRtClass) {
            GridItemSpeaker._cachedRtClass = RtClass.create("GridItemSpeaker", GridItemBreakableTarget.getStaticClass());
            GridItemSpeaker.registerReflection();
        }
        return GridItemSpeaker._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = GridItemSpeaker.ClassDescriptor;
        this.secondaryInterface = GridItemSpeaker.ClassDescriptor + 616;
        Engine.executeHelperVariant71(engine.messageRouter, this);
        this.groundEffect = EntityComponent_GroundEffect.ClassDescriptor;
        WeakRef.clear(this.trackedEntityRef);
        Sexy_RtObject.prototype.destroy.call(this.groundEffect);
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onDetachingFromBoard() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRefAlt = 0;
        let result = 0, resolvedEntity = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, entityWeakRefNext = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.type, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        resolvedEntity = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntity = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRef);
        GridItemSpeaker.processEntityLogicFourth(resolvedEntity, this.remainingCount, entityWeakRefNext);
        WeakRef.assign(this.gridItemPropsRef, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        super.onDetachingFromBoard();
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, this.animRig);
        resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
        Memory.writeBlock128(localDataNext, Memory.readBlock128(GridItemSpeaker.staticDescriptorPrimary));
        localData = Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const.ClassDescriptor;
        GridItemSpeaker.onDusklobberFlowerHook(resolvedEntity, localData);
        let queryResultExtra = WeakRef.clear(entityWeakRefAlt);
        return queryResultExtra;
    }

    onRemovedFromBoard() {
        super.onRemovedFromBoard();
        return GridItemSpeaker.processBackpackLogicSixth(this.groundEffect);
    }

    update() {
        let queryResult = 0, computedMetricAux = 0;
        let timeMgr = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        if (this.speakerState == 0) {
            timeMgr = TimeManager.getInstance();
            this.risingTime = timeMgr.deltaTime + this.risingTime;
            computedMetric = timeMgr.deltaTime + this.risingTime;
            if (computedMetric >= 0.15) {
                GridItemSpeaker.processBackpackLogicFifth(this.groundEffect, this, 3, 1);
                computedMetric = this.risingTime;
            }
            computedMetricNext = 0.0;
            if (computedMetric > computedMetricNext) {
                if (computedMetric < 1.0) {
                    queryResult = DamageInfo.setDamageFlags(4);
                    computedMetricAux = (queryResult * Memory.readFloat32(timeMgr, 568)) + 0.0;
                    computedMetricNext = computedMetricAux;
                } else {
                    computedMetricNext = Memory.readFloat32(timeMgr, 568);
                }
            }
            this.processSpeakerLogic(computedMetricAlt);
            if (this.risingTime >= 1.0) {
                GridItemSpeaker.processEightiesArcadeCabinetLogicSeventh(this.groundEffect, this);
                this.updateTargetConditionVisuals(2);
            }
        }
        if (this.audioTriggeredNextSpeakerState != -1) {
            if (this.speakerState == 2) {
                this.updateTargetConditionVisuals();
                this.audioTriggeredNextSpeakerState = -1;
            }
        }
        return super.update();
    }

    isCrushableObstacle() {
        return 1;
    }

    evaluatePlantingRestrictions(context) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0;
        let queryResult = GridItem.prototype.evaluatePlantingRestrictions.call();
        localData = 22;
        result = queryResult;
        workItem = 22;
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
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        super.setupAnimRig();
        let props = this.getProps();
        this.teamFlags = 2;
        this.healthMax = props.Hitpoints;
        this.health = props.Hitpoints;
        this.refreshVisualRig(1, ((this.realObjectFlags >> 2) & 1));
        this.realObjectFlags = this.realObjectFlags | 4;
        this.updateTargetConditionVisuals(0);
        resolvedEntity = WeakRef.resolve(this.animRig);
        Memory.writeBlock128(localDataNext, Memory.readBlock128(GridItemSpeaker.staticDescriptorPrimary));
        localData = Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const.ClassDescriptor;
        GridItemSpeaker.onDusklobberFlowerHook(resolvedEntity, localData);
        let queryResult = WeakRef.clear(entityWeakRef);
        this.risingTime = 0;
        this.audioTriggeredNextSpeakerState = -1;
        return queryResult;
    }

    onDestroyed() {
        let queryResult = 0;
        let result = 0;
        let localData = 0, targetX = 0, localDataNext = 0, localDataAlt = 0;
        localDataAlt = 0;
        localDataAlt = 10;
        localData = 0;
        targetX = this.positionX;
        Memory.writeFloat32(localDataNext, (this.positionY - this.positionZ));
        let targetY = this.getEffect_PopAnimVariant2(targetX, localDataAlt, (this.positionY - this.positionZ), this.positionZ);
        result = targetY;
        if ((localDataAlt & 1) != 0) {
            queryResult = Memory.release(localData);
            result = queryResult;
        }
        return result;
    }

    playSpecialTileAnimation(context) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let workItemAux = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        result = this;
        workItem = context;
        workItemNext = Memory.readUint8(context);
        if (workItemAux == 10) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "hit_ground", 10);
            result = queryResult;
            if (result == 0) {
                result = Memory.readInt64(GridItemSpeaker.staticDescriptorPrimary);
                if (result == 0) {
                    Memory.allocate(8);
                    BoardEvents.subscribe();
                    result = Memory.readInt64(workItemAlt, 3360);
                }
                queryResultNext = BoardEvents.getSubsystem(result, computedMetric);
                result = queryResultNext;
                if (result != 0) {
                    queryResultAlt = GridItemSpeaker.processSpeakerLogicSecondary(result, 68719476736, 0);
                    result = queryResultAlt;
                }
            }
        }
        return result;
    }

    updateTargetConditionVisuals(conditionId) {
        let computedMetric = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefFifth = 0, localDataExtra = 0, entityWeakRefSixth = 0, entityWeakRefSeventh = 0, local_m38 = 0, local_m78 = 0, local_m88 = 0, local_m90 = 0, local_mc0 = 0;
        this.speakerState = conditionId;
        result = this;
        workItem = conditionId;
        resolvedEntity = this;
        stepGuard: {
            stepGuardThird: {
                stepGuardSecond: {
                    stepGuardFourth: {
                        if (workItem <= 4) {
                            computedMetric = workItem;
                            if (!(computedMetric == 0)) {
                                if (computedMetric == 1) break stepGuard;
                                if (computedMetric == 2) break stepGuardSecond;
                                if (computedMetric == 3) break stepGuardThird;
                                if (computedMetric == 4) break stepGuardFourth;
                                return result;
                            }
                            resolvedEntityNext = WeakRef.resolve(this.animRig);
                            localData = 0;
                            localDataAux = 0;
                            localData = 8;
                            localDataExtra = 0;
                            localDataNext = StringUtils.packAscii("idle");
                            localDataAlt = 0;
                            local_m38 = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                            PopAnimRig.playClipWithCallback(resolvedEntityNext, localData, 0, local_m38);
                            this.realObjectFlags = this.realObjectFlags | 1;
                            queryResult = this.refreshVisualRig(0, ((this.realObjectFlags >> 2) & 1));
                            this.realObjectFlags = this.realObjectFlags & 4294967291;
                            result = queryResult;
                        }
                        return result;
                    }
                    resolvedEntityNext = WeakRef.resolve(this.animRig);
                    localData = 0;
                    localDataAux = 0;
                    localDataExtra = 0;
                    localData = 10;
                    localDataNext = StringUtils.packAscii("blas");
                    localDataAlt = 116;
                    WeakRef.initEmpty(entityWeakRefFifth);
                    WeakRef.copyAssign(entityWeakRefFifth, this.thisPtr);
                    WeakRef.copy(entityWeakRef, entityWeakRefFifth);
                    PopAnimRig.bindCallbackDelegate(entityWeakRefSixth, entityWeakRef, "onAnimEnded");
                    PopAnimRig.playClipLooped(resolvedEntityNext, localData, 0, entityWeakRefSixth);
                    WeakRef.clear(entityWeakRefSixth);
                    WeakRef.clear(entityWeakRef);
                    WeakRef.clear(entityWeakRefFifth);
                    queryResultNext = this.processGridAreaScan();
                    return queryResultNext;
                }
                this.realObjectFlags = this.realObjectFlags & 4294967294;
                resolvedEntity = WeakRef.resolve(this.animRig);
                localData = 0;
                localDataAux = 0;
                localData = 8;
                localDataExtra = 0;
                localDataNext = StringUtils.packAscii("idle");
                localDataAlt = 0;
                local_mc0 = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                PopAnimRig.playClipWithCallback(resolvedEntity, localData, 0, local_mc0);
                queryResultAlt = WeakRef.clear();
                return queryResultAlt;
            }
            resolvedEntityNext = WeakRef.resolve(this.animRig);
            localData = 0;
            localDataAux = 0;
            localDataExtra = 0;
            localData = 10;
            localDataNext = StringUtils.packAscii("idle");
            localDataAlt = 50;
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, this.thisPtr);
            WeakRef.copy(entityWeakRefAlt, entityWeakRefNext);
            computedMetricNext = "onAnimEnded";
            PopAnimRig.bindCallbackDelegate(entityWeakRefSeventh, entityWeakRefAlt, computedMetricNext);
            PopAnimRig.playClipLooped(resolvedEntityNext, localData, 0, entityWeakRefSeventh);
            WeakRef.clear(entityWeakRefSeventh);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            queryResultAlt = WeakRef.clear();
            return queryResultAlt;
        }
        this.realObjectFlags = this.realObjectFlags & 4294967294;
        resolvedEntityNext = WeakRef.resolve(this.animRig);
        localData = 0;
        localDataAux = 0;
        localDataExtra = 0;
        localData = 8;
        localDataNext = StringUtils.packAscii("drop");
        localDataAlt = 0;
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, this.thisPtr);
        WeakRef.copy(entityWeakRefExtra, entityWeakRefAux);
        computedMetricNext = "onAnimEnded";
        PopAnimRig.bindCallbackDelegate(local_m90, entityWeakRefExtra, computedMetricNext);
        PopAnimRig.playClipLooped(resolvedEntityNext, localData, 0, local_m90);
        if ((local_m88 & 1) != 0) {
            Memory.release(local_m78);
        }
        WeakRef.clear(local_m90);
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.clear(entityWeakRefAux);
        queryResultAlt = WeakRef.clear();
        return queryResultAlt;
    }

    static processBoardEntityConditionTargetLogic(gridItem) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchNext = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = ObjectIdManager.getInstance(gridItem);
        RtObjectIdMgr.getInstance(gridItem, entityWeakRefNext);
        ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRef);
                if (workItem != 0) {
                queryResultExtra = Engine.invokeCreateInstanceHelperVariant3();
                isMatchNext = workItem.isInstanceOf(queryResultExtra);
                workItem = ((isMatchNext & 1) != 0) ? workItem : 0;
                }
                WeakRef.clear(entityWeakRefNext);
                return workItem;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        if (workItem != 0) {
            queryResultExtra = Engine.invokeCreateInstanceHelperVariant3();
            isMatchNext = workItem.isInstanceOf(queryResultExtra);
            workItem = ((isMatchNext & 1) != 0) ? workItem : 0;
        }
        WeakRef.clear(entityWeakRefNext);
        return workItem;
    }

    static processBoardEntityConditionTargetLogicFifth(outResult) {
        let queryResultNext = 0, queryResultAlt = 0, allocatedBuffer = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = Engine.invokeGetInstanceHelperVariant3();
        localDataNext = 0;
        localData = 0;
        workItem = queryResult + 464;
        stepGuard: {
            if (((Memory.readUint8(queryResult, 464)) & 1) == 0) {
                localDataNext = Memory.readInt64(workItem, 16);
                Memory.writeBlock128(localData, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(workItem, 8);
                if (workItemNext >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(workItem, 16);
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAux = computedMetric | 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAux, workItemAlt, workItemNext);
                        Memory.writeUint8(workItemAux + workItemNext, 0);
                        queryResultNext = Engine.invokeIsValidHelperVariant2(computedMetric, outResult);
                        result = queryResultNext;
                        if ((localData & 1) != 0) {
                        queryResultAlt = Memory.release(localDataNext);
                        result = queryResultAlt;
                        }
                        return result;
                    }
                    Memory.writeUint8(workItemAux + workItemNext, 0);
                    queryResultNext = Engine.invokeIsValidHelperVariant2(computedMetric, outResult);
                    result = queryResultNext;
                    if ((localData & 1) != 0) {
                    queryResultAlt = Memory.release(localDataNext);
                    result = queryResultAlt;
                    }
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, workItemAlt, workItemNext);
                Memory.writeUint8(workItemAux + workItemNext, 0);
            }
            queryResultNext = Engine.invokeIsValidHelperVariant2(computedMetric, outResult);
            result = queryResultNext;
            if ((localData & 1) != 0) {
                queryResultAlt = Memory.release(localDataNext);
                result = queryResultAlt;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processEffectGroundEffectTide(gridItem, outResult) {
        let rtClass = 0, rtClassNext = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(outResult);
        result = Memory.readInt64(GridItemSpeaker.staticDescriptorPrimary);
        resolvedEntity = gridItem;
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(GridItemSpeaker.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_GroundEffectTide", rtClassNext, Effect_GroundEffectTide.createInstance);
            result = Memory.readInt64(GridItemSpeaker.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(result, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(outResult);
        let queryResultNext = GridItemSpeaker.processBoardEntityConditionTargetLogic(GridItemSpeaker.staticDescriptorSecondary);
        EffectPopAnim.attachRig(resolvedEntityNext, queryResultNext, 0);
        resolvedEntityNext = WeakRef.resolve(outResult);
        EffectPopAnim.setWorldPosition(resolvedEntityNext, gridItem, GridItemSpeaker.staticDescriptorTertiary, 1);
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
        result = Memory.readInt64(GridItemSpeaker.staticDescriptorPrimary);
        resolvedEntity = gridItem;
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(GridItemSpeaker.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_GroundEffectTide", rtClassNext, Effect_GroundEffectTide.createInstance);
            result = Memory.readInt64(GridItemSpeaker.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(result, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(outResult);
        let queryResultNext = GridItemSpeaker.processBoardEntityConditionTargetLogic(GridItemSpeaker.staticDescriptorSecondary);
        EffectPopAnim.attachRig(resolvedEntityNext, queryResultNext, 0);
        resolvedEntityNext = WeakRef.resolve(outResult);
        EffectPopAnim.setWorldPosition(resolvedEntityNext, gridItem, GridItemSpeaker.staticDescriptorTertiary, 1);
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
        result = Memory.readInt64(GridItemSpeaker.staticDescriptorPrimary);
        resolvedEntity = gridItem;
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(GridItemSpeaker.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_GroundEffectTide", rtClassNext, Effect_GroundEffectTide.createInstance);
            result = Memory.readInt64(GridItemSpeaker.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(result, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(outResult);
        let queryResultNext = GridItemSpeaker.processBoardEntityConditionTargetLogic(GridItemSpeaker.staticDescriptorSecondary);
        EffectPopAnim.attachRig(resolvedEntityNext, queryResultNext, 0);
        resolvedEntityNext = WeakRef.resolve(outResult);
        EffectPopAnim.setWorldPosition(resolvedEntityNext, gridItem, GridItemSpeaker.staticDescriptorTertiary, 1);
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
        GridItemSpeaker.processBoardEntityConditionTargetLogicFifth(entityWeakRef);
        workItem = queryResult;
        targetX = gridItem.positionX;
        targetY = gridItem.positionY;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        computedMetricNext = simd_scvtf(Memory.readFloat32(GridItemSpeaker.staticDescriptorPrimary + 4));
        computedMetric = simd_scvtf(Memory.readFloat32(GridItemSpeaker.staticDescriptorPrimary));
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
        result = Memory.readInt64(GridItemSpeaker.staticDescriptorPrimary);
        resolvedEntity = gridItem;
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(GridItemSpeaker.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_GroundEffectSurf", rtClassNext, Effect_GroundEffectSurf.createInstance);
            GridItemSpeaker.registerReflection();
            result = Memory.readInt64(GridItemSpeaker.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(result, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(outResult);
        let queryResultNext = GridItemSpeaker.processBoardEntityConditionTargetLogic(GridItemSpeaker.staticDescriptorSecondary);
        EffectPopAnim.attachRig(resolvedEntityNext, queryResultNext, 0);
        resolvedEntityNext = WeakRef.resolve(outResult);
        EffectPopAnim.setWorldPosition(resolvedEntityNext, gridItem, GridItemSpeaker.staticDescriptorTertiary, 1);
        resolvedEntity = WeakRef.resolve(outResult);
        GridItemSpeaker.processBoardEntityConditionTargetLogicEighth(resolvedEntity, 1.0, 1.0);
        resolvedEntity = WeakRef.resolve(outResult);
        EffectPopAnim.playLoopedEffectClip(resolvedEntity, "animation", 0, Number.MAX_VALUE);
        resolvedEntity = WeakRef.resolve(outResult);
        Engine.invokeGetInstanceHelperVariant2(resolvedEntity);
        let queryResultAlt = PopAnimRig.playRandomVariantClip();
        return queryResultAlt;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("Effect_GroundEffectSurf", 288);
        }
    }

    static onDusklobberFlowerHook(gridItem, target) {
        Memory.writeBlock128((gridItem + 284), Memory.readBlock128(target + 20));
        Memory.writeBlock128(gridItem + 272, Memory.readBlock128(target + 8));
        Memory.writeInt64(gridItem, 304, target.gridCol);
        return;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemSpeakerProps", 0);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SPEAKERSTATE_RISING", 392);
        }
    }

    static getProps(gridItem) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(gridItem + 296);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GridItemSpeakerProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static getEffect_PopAnimVariant2(target, context) {
        let queryResult = 0;
        let computedMetric = {};
        let resolvedEntity = 0, workItem = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        let board = Board.getCurrent();
        let rtClass = Effect_PopAnim.getStaticClass();
        Board.spawnEffectPopAnim(board, rtClass);
        Engine.invokeIsValidHelperVariant2("POPANIM_EFFECTS_80S_SPEAKER", entityWeakRef);
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        WeakRef.clear(entityWeakRef);
        EffectPopAnim.setCentered(resolvedEntity, 1);
        Memory.writeFloat32(localData, (Memory.readFloat32(target) + 0.0));
        Memory.writeFloat32(localDataNext, (Memory.readFloat32(target, 4) + 0.0));
        EffectPopAnim.setPosition3D(resolvedEntity, computedMetric, -1, simd_pack_f32x2((Memory.readFloat32(target) + 0.0), (Memory.readFloat32(target, 4) + 0.0)), 0.0);
        let queryResultNext = EffectPopAnim.playEffectClip(resolvedEntity, context, 0);
        return queryResultNext;
    }

    static processSpeakerLogic(gridItem, duration) {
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

    static processGridAreaScan(gridItem) {
        let workItemSixth = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResult = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        localDataSixth = 0;
        localData = 0;
        let computedMetricNext = (((gridItem.pushStepCount) - 2) < 0) ? (gridItem.pushStepCount) : 2;
        let computedMetricAlt = ((gridItem.pushStepCount) - 2) & (~(((gridItem.pushStepCount) - 2) >> 31));
        localDataNext = computedMetricAlt;
        localDataAlt = computedMetricNext;
        Board.queryEntitiesInGridRect(localDataSixth, 1, localDataNext);
        let props = GridItemSpeaker.getProps(gridItem);
        computedMetric = simd_scvtf(Memory.readFloat32(props, 472));
        localDataNext = 0;
        Memory.writeFloat32(localDataAlt, computedMetric);
        Memory.fill((localDataNext + 16), 0, 108, localDataNext);
        if (workItemAux != workItemExtra) {
            workItemFifth = StringUtils.packAscii("phatbeet");
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(workItemAux) + 272));
                workItemAlt = queryResult;
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                workItemSixth = (((Memory.readUint8(workItemAlt, 8)) & 1) == 0) ? ((Memory.readUint8(workItemAlt, 8)) >> 1) : Memory.readInt64((workItemAlt + 8) + 8);
                workItem = workItemAlt + 8;
                workItemNext = Memory.readUint8(workItemAlt, 8);
                stepGuardSecond: {
                    stepGuard: {
                        if (workItemSixth == 8) {
                            if (Memory.readInt64((((workItemNext) & 1) != 0) ? workItemAlt.positionX : (workItem + 1)) == workItemFifth) break stepGuard;
                        }
                        queryResultNext = resolvedEntity.attachConditionTracker();
                        if (queryResultNext >= 1) {
                            queryResultAlt = Engine.executeHelperVariant129(resolvedEntity);
                            WeakRef.clear(entityWeakRef);
                            if ((queryResultAlt & 1) != 0) break stepGuardSecond;
                            resolvedEntity.takeDamage(localDataNext);
                            break stepGuardSecond;
                        }
                    }
                    WeakRef.clear(entityWeakRef);
                }
                workItemAux = workItemAux + 8;
            } while (workItemExtra != workItemAux);
            if (resolvedEntity != 0) {
                workItem = localDataEighth;
                if (workItem != resolvedEntity) {
                    workItemAlt = workItem;
                    do {
                        workItemAlt = workItemAlt - 24;
                        if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 8));
                        }
                        workItem = workItemAlt;
                    } while (resolvedEntity != workItem);
                    result = localDataSeventh;
                } else {
                    result = resolvedEntity;
                }
                Memory.release(result);
            }
        }
        result = localDataFifth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataExtra;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataAux;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataSixth;
        if (result != 0) {
            localData = result;
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        return result;
    }

    static processBoardEntityConditionTargetLogicEighth(gridItem, duration, targetX) {
        Memory.writeFloat32(gridItem, 216, duration);
        Memory.writeFloat32(gridItem, 220, targetX);
        return Engine.invokeResolveHelperVariant4(gridItem);
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemBreakableTargetProps", 472);
        }
    }

    static processSpeakerLogicSecondary(gridItem, target, context) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, resolvedEntity = 0, workItemNext = 0;
        let localData = 0;
        let queryResult = Engine.invokeInitEmptyHelperVariant12(localData, (gridItem + 136));
        result = queryResult;
        entityWeakRef = context;
        if (workItem != workItemNext) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResultNext = resolvedEntity.attachConditionTracker();
                result = queryResultNext;
                if (result >= (entityWeakRef)) {
                    resolvedEntity = WeakRef.resolve(workItem);
                    queryResultAlt = Engine.invokeGetGridCoordsHelper(resolvedEntity, target, 0);
                    result = queryResultAlt;
                }
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        if (workItem != 0) {
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = localData;
                queryResultAux = Memory.release(result);
                return queryResultAux;
            }
            result = workItem;
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        return result;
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
            queryResult = GridItemSpeaker.processBackpackLogicSixth(gridItem);
            Memory.writeInt32(target, 40, ((target.gridCol) & 4294967294));
            Memory.writeInt32(gridItem, 12, (workItemAlt));
            Memory.writeUint8(gridItem, 8, ((workItem) & 1));
            result = queryResult;
            workItemNext = target.gridCol;
            if (workItemAlt <= 5) {
                computedMetric = workItemAlt;
                if (computedMetric == 0) {
                    GridItemSpeaker.processEffectGroundEffectTide(target, entityWeakRef);
                    WeakRef.assign((gridItem + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = target.gridCol;
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                if (computedMetric == 1) {
                    GridItemSpeaker.processEffectGroundEffectTideSecondary(target, entityWeakRef);
                    WeakRef.assign((gridItem + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = target.gridCol;
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                if (computedMetric == 2) {
                    GridItemSpeaker.processEffectGroundEffectTideTertiary(target, entityWeakRef);
                    WeakRef.assign((gridItem + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = target.gridCol;
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                if (computedMetric == 3) {
                    GridItemSpeaker.getEffect_PopAnim(target, entityWeakRef);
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
                    GridItemSpeaker.processEffectGroundEffectSurf(target, entityWeakRef);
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
        let queryResult = GridItemSpeaker.processBackpackLogicSixth(gridItem);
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

    static processEntityLogicFourth(gridItem, target, outResult) {
        let entityWeakRef = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (gridItem + 104));
        GridItemSpeaker.processEntityLogicFifth((gridItem + 112), 1, entityWeakRef, (gridItem + 8), target, outResult);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static processEntityLogicFifth(gridItem, target, context, options, outResult) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, workItemAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = workItemAlt;
        workItemNext = target;
        if (workItem <= 1) {
            queryResult = WeakRef.copyHandle(outResult, context);
            result = queryResult;
        } else {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, context);
            queryResultNext = GridItemSpeaker.processEntityLogicSixth(gridItem, (workItemNext), entityWeakRef, options, (workItem));
            WeakRef.clear(entityWeakRef);
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (queryResultNext + 8));
            WeakRef.initEmpty(outResult);
            WeakRef.copyAssign(outResult, entityWeakRefNext);
            queryResultAlt = WeakRef.clear(entityWeakRefNext);
            result = queryResultAlt;
        }
        return result;
    }

    static processEntityLogicSixth(target, context, options) {
        let resolvedEntity = 0, queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchNext = 0, queryResultFifth = 0, queryResultSixth = 0;
        let queryResultSeventh = 0, queryResultTenth = 0, queryResultSlot11 = 0, workItemFifth = 0, entityWeakRefAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = workItemFifth;
        workItemNext = target;
        workItemAux = context;
        if (workItem <= 1) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, context);
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            if ((resolvedEntity & 1) == 0) {
                workItemNext = 0;
                WeakRef.clear();
                return workItemNext;
            }
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRef);
            isMatch = WeakRef.isNull(entityWeakRef);
            workItem = queryResult;
            if ((isMatch & 1) != 0) {
                workItemNext = 0;
                WeakRef.clear(entityWeakRef);
                WeakRef.clear();
                return workItemNext;
            }
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result == 0) {
                workItemNext = 0;
                WeakRef.clear(entityWeakRef);
                WeakRef.clear();
                return workItemNext;
            }
            queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
            workItemNext = queryResultAux;
            WeakRef.clear(entityWeakRef);
            WeakRef.clear();
            return workItemNext;
        }
        workItemAlt = Memory.readInt64(GridItemSpeaker.staticDescriptorPrimary);
        if (workItemAlt == 0) {
            Memory.allocate(40);
            Engine.executeHelperVariant112();
            workItemAlt = Memory.readInt64(workItemExtra, 3328);
        }
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, context);
        let resolvedEntityNext = WeakRef.resolve(entityWeakRefAlt);
        stepGuard: {
            if ((resolvedEntityNext & 1) != 0) {
                queryResultExtra = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResultExtra, entityWeakRefAlt, entityWeakRef);
                isMatchNext = WeakRef.isNull(entityWeakRef);
                workItemAux = queryResultExtra;
                if ((isMatchNext & 1) != 0) {
                    workItemAux = 0;
                    WeakRef.clear(entityWeakRef);
                    break stepGuard;
                }
                queryResultFifth = WeakRef.getTableId(entityWeakRef);
                queryResultSixth = ObjectIdManager.getTable(workItemAux, queryResultFifth);
                result = queryResultSixth;
                if (result == 0) {
                    workItemAux = 0;
                    WeakRef.clear(entityWeakRef);
                    break stepGuard;
                }
                queryResultSeventh = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItemAux = queryResultSeventh;
                WeakRef.clear(entityWeakRef);
            } else {
                workItemAux = 0;
            }
        }
        let queryResultEighth = GridItemGravestoneZombieTimeSpawner.processOverrideZombieLevel(workItemAlt, (workItemNext));
        let queryResultNinth = GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicTenth(queryResultEighth, options, (workItem));
        workItemNext = queryResultNinth;
        workItemAlt = queryResultEighth;
        if (workItemNext == 0) {
            queryResultTenth = workItemAux.getRtClass();
            queryResultSlot11 = GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicFourth(workItemAux, queryResultTenth, 65, 1);
            GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicVariant14(workItemAlt, queryResultSlot11, (workItem));
            GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicVariant11(workItemAlt, queryResultSlot11, options, (workItem));
            workItemNext = queryResultSlot11;
        }
        WeakRef.clear();
        return workItemNext;
    }

}
