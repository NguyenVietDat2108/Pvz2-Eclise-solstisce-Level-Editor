/**
 * GridItemBreakableTarget extends GridItemAnimation
 * Hierarchy: GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemBreakableTarget extends GridItemAnimation {
    constructor() {
        super();
        this.lastTookDamage = null;
        this.playingTakeDamageAnim = false;
        this.playingDeathAnim = false;
        this.hasPlayedFinalBreakEffect = false;
        this.isControlled = false;
        this.damagePhase = -1;
        this.runtimeMetric = 0.0;
        this.runtimeMetricSecondary = 0.0;
        this.runtimeMetricTertiary = 0.0;
        this.runtimeMetricFourth = 0.0;
    }

    getRtClass() {
        if (!GridItemBreakableTarget._cachedRtClass) {
            GridItemBreakableTarget._cachedRtClass = RtClass.create("GridItemBreakableTarget", GridItemAnimation.getStaticClass());
            GridItemBreakableTarget.registerReflection();
        }
        return GridItemBreakableTarget._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    isVisibleOnScreen() {
        return this.playingDeathAnim == 0;
    }

    update() {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, timeMgr = 0, workItemNext = 0;
        let healthThreshold = 0.0, computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        super.update();
        let props = this.getProps();
        result = props;
        workItem = props;
        if (result != 0) {
            if ((workItem.Regenerates) != 0) {
                computedMetric = this.healthMax;
                computedMetricNext = this.health;
                if (computedMetricNext < computedMetric) {
                    computedMetricAlt = this.lastTookDamage;
                    if (computedMetricAlt < Number.MAX_VALUE) {
                        timeMgr = TimeManager.getInstance();
                        if ((timeMgr.curTime - computedMetricAlt) > workItem.DelayBeforeRegen) {
                            if (timeMgr == 0) {
                                allocatedBuffer = Memory.allocate(104);
                                queryResult = Memory.fill(allocatedBuffer, 0, 104);
                                Memory.writeInt64(workItemNext, 16, allocatedBuffer);
                                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                                result = queryResult;
                                timeMgr = allocatedBuffer;
                            }
                            healthThreshold = ((computedMetricNext + (timeMgr.deltaTime * workItem.HealthRegenRate)) < computedMetric) ? (computedMetricNext + (timeMgr.deltaTime * workItem.HealthRegenRate)) : computedMetric;
                            this.health = healthThreshold;
                        }
                    }
                }
            }
        }
        return result;
    }

    takeDamage() {
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let queryResult = 0;
        let result = 0, computedMetric = 0, workItem = 0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, damageInfo = 0;
        DamageInfo.initialize(damageInfo);
        computedMetric = localDataNext;
        if ((computedMetric & 1) != 0) {
            localDataNext = computedMetric & 18446744073709551614;
            localData = this.health;
        }
        let props = this.getProps();
        result = props;
        computedMetricNext = this.health;
        shouldJumpSecond = false;
        if (Memory.readFloat32(localData) >= computedMetricNext) {
            computedMetric = result.PopAnimDeathAnim;
            shouldJumpFirst = false;
            if ((computedMetric & 1) == 0) {
                if ((computedMetric >> 1) != 0) {
                    shouldJumpFirst = true;
                }
            } else if (result.activeStateId != 0) {
                Memory.writeFloat32(localData, (computedMetricNext + -1.0));
                localDataNext = localDataNext | 128;
                if (this.playingDeathAnim == 0) {
                    this.startDeathAnim();
                }
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                if (this.hasPlayedFinalBreakEffect == 0) {
                    this.hasPlayedFinalBreakEffect = 1;
                    this.getEffect_PopAnim();
                }
            }
        }
        super.takeDamage(damageInfo);
        if (this != 0) {
            computedMetric = localDataSixth;
            if (computedMetric != this) {
                workItem = computedMetric;
                do {
                    workItem = workItem - 24;
                    if (((Memory.readUint8(workItem)) & 1) != 0) {
                        Memory.release(Memory.readInt64(computedMetric - 8));
                    }
                    computedMetric = workItem;
                } while (this != computedMetric);
                result = localDataFifth;
            } else {
                result = this;
            }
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
        result = localDataAlt;
        if (result != 0) {
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    getTargetPriorityScore() {
        return BoardEntity.computeRenderOrder(401000, this.gridLocationY, (-this.gridLocationX));
    }

    isDestroyableObstacle() {
        return this.playingDeathAnim == 0;
    }

    setupAnimRig() {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, rtClass = 0, isMatchNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0, elapsedDuration = 0.0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, localData = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0;
        super.setupAnimRig();
        Engine.invokeInvokeInitEmptyHelperVariant6Helper(this);
        let props = this.getProps();
        workItem = props.PopAnimSpawnAnim;
        workItemNext = props;
        shouldJumpSecond = false;
        shouldJumpFifth = false;
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpFourth = false;
            enterBranchStep10 = false;
            while (true) {
                if (enterBranchStep10 || ((workItem & 1) == 0)) {
                    if (!enterBranchStep10) {
                        if ((workItem >> 1) == 0) break stepGuard;
                    }
                    enterBranchStep10 = false;
                    WeakRef.initEmpty(entityWeakRefAux);
                    WeakRef.copyAssign(entityWeakRefAux, this.animRig);
                    queryResult = ObjectIdManager.getInstance();
                    ObjectIdManager.lookupHandle(queryResult, entityWeakRefAux, entityWeakRefSixth);
                    isMatch = WeakRef.isNull(entityWeakRefSixth);
                    resolvedEntity = queryResult;
                    if ((isMatch & 1) != 0) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        queryResultNext = WeakRef.getTableId(entityWeakRefSixth);
                        queryResultAux = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                        result = queryResultAux;
                        if (result == 0) {
                            shouldJumpFourth = true;
                        }
                        if (!shouldJumpFourth) {
                            queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRefSixth);
                            resolvedEntity = queryResultExtra;
                            shouldJumpFirst = true;
                        }
                    }
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                shouldJumpStep9 = false;
                if (!shouldJumpFifth) {
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    shouldJumpEighth = false;
                    if (!shouldJumpSecond) {
                        if (workItemNext.gridCellX != 0) {
                            shouldJumpEighth = true;
                        }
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
        }
        skipSectionSixth = Boolean(shouldJumpFifth);
        if (!skipSectionSixth) {
            skipSectionThird = Boolean(shouldJumpSecond);
        }
        if (!skipSectionSixth) {
            if (!skipSectionThird) {
                WeakRef.initEmpty(entityWeakRef);
            }
        }
        if (!skipSectionSixth) {
            if (!skipSectionThird) {
                WeakRef.copyAssign(entityWeakRef, this.animRig);
            }
        }
        if (!skipSectionSixth) {
            if (!skipSectionThird) {
                resolvedEntity = WeakRef.resolve(entityWeakRef);
            }
        }
        if (!skipSectionSixth) {
            if (!skipSectionThird) {
                localData = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
            }
        }
        if (!skipSectionSixth) {
            if (!skipSectionThird) {
                PopAnimRig.playClipWithCallback(resolvedEntity, (workItemNext + 280), 0, localData);
            }
        }
        repeatStep7: while (true) {
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    WeakRef.clear();
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    resolvedEntity = WeakRef.resolve(this.gridItemPropsRef);
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    if (resolvedEntity != 0) {
                        rtClass = GridItemPropertySheet.getStaticClass();
                        isMatchNext = resolvedEntity.isInstanceOf(rtClass);
                        resolvedEntity = ((isMatchNext & 1) != 0) ? resolvedEntity : 0;
                    }
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    this.healthMax = resolvedEntity.gridCol;
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    this.triggerTileEffect();
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    computedMetric = this.health;
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    computedMetricNext = this.healthMax;
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    resolvedEntity = WeakRef.resolve(this.animRig);
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    queryResultFifth = GridItemBreakableTarget.processBreakableTargetLogic((workItemNext + 416), resolvedEntity, -1, computedMetricAlt, elapsedDuration);
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    this.damagePhase = queryResultFifth;
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    queryResultSixth = this.processBoardEntityConditionTargetLogicSecondary();
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    result = queryResultSixth;
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    workItemNext = workItemNext + 416;
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    if ((result & 1) != 0) {
                        this.processLinkedEffect(entityWeakRefExtra);
                        workItemAlt = queryResultSeventh;
                        resolvedEntity = WeakRef.resolve(entityWeakRefExtra);
                        GridItemBreakableTarget.processBreakableTargetLogicTertiary(workItemNext, (resolvedEntity), workItemAlt);
                        queryResultAlt = WeakRef.clear(entityWeakRefExtra);
                        result = queryResultAlt;
                    }
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    this.lastTookDamage = Number.MAX_VALUE;
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    return result;
                }
            }
            skipSectionSixth = false;
            if (!skipSectionThird) {
                resolvedEntity = 0;
            }
            skipSectionThird = false;
            WeakRef.clear(entityWeakRefSixth);
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, this.thisPtr);
            WeakRef.copy(entityWeakRefAlt, entityWeakRefNext);
            PopAnimRig.bindCallbackDelegate(entityWeakRefFifth, entityWeakRefAlt, "onSpawnAnimDone");
            PopAnimRig.playClipLooped(resolvedEntity, (workItemNext + 256), 0, entityWeakRefFifth);
            WeakRef.clear(entityWeakRefFifth);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            continue repeatStep7;
            break;
        }
    }

    onDamaged(damageInfo) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultEighth = 0, queryResultNinth = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let resolvedEntity = 0, queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, computedMetric = 0, props = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, timeMgr = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0, elapsedDuration = 0.0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0;
        result = this;
        stepGuardSecond: {
            stepGuard: {
                if (result.playingTakeDamageAnim == 0) {
                    WeakRef.initEmpty(entityWeakRefAux);
                    WeakRef.copyAssign(entityWeakRefAux, this.animRig);
                    resolvedEntity = WeakRef.resolve(entityWeakRefAux);
                    timeMgr = this.animRig;
                    if ((resolvedEntity & 1) != 0) {
                        queryResult = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResult, entityWeakRefAux, entityWeakRefFifth);
                        isMatch = WeakRef.isNull(entityWeakRefFifth);
                        resolvedEntityNext = queryResult;
                        if ((isMatch & 1) != 0) break stepGuard;
                        queryResultNext = WeakRef.getTableId(entityWeakRefFifth);
                        queryResultFifth = ObjectIdManager.getTable(resolvedEntityNext, queryResultNext);
                        result = queryResultFifth;
                        if (result == 0) break stepGuard;
                        queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefFifth);
                        resolvedEntityNext = queryResultSixth;
                        break stepGuardSecond;
                    }
                    queryResultAlt = WeakRef.clear();
                    result = queryResultAlt;
                }
                timeMgr = TimeManager.getInstance();
                this.lastTookDamage = BitUtils.bitCast(timeMgr.curTime);
                if (((Memory.readUint8(damageInfo, 16)) & BitUtils.bitMask(7)) == 0) {
                    computedMetric = this.setAnimationRate(0.25);
                    result = computedMetric;
                }
                return result;
            }
            resolvedEntityNext = 0;
        }
        WeakRef.clear(entityWeakRefFifth);
        let queryResultSeventh = WeakRef.clear(entityWeakRefAux);
        result = queryResultSeventh;
        shouldJumpSecond = false;
        if (resolvedEntityNext != 0) {
            props = this.getProps();
            workItem = props.PopAnimHitAnim;
            resolvedEntityNext = props;
            shouldJumpFirst = false;
            if ((workItem & 1) == 0) {
                if ((workItem >> 1) != 0) {
                    shouldJumpFirst = true;
                }
            } else if (resolvedEntityNext.animRigRef != 0) {
                resolvedEntityAlt = WeakRef.resolve(timeMgr);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, this.thisPtr);
                WeakRef.copy(entityWeakRefAlt, entityWeakRefNext);
                PopAnimRig.bindCallbackDelegate(entityWeakRefExtra, entityWeakRefAlt, "onHitAnimDone");
                PopAnimRig.playClipLooped(resolvedEntityAlt, (resolvedEntityNext + 304), 0, entityWeakRefExtra);
                WeakRef.clear(entityWeakRefExtra);
                WeakRef.clear(entityWeakRefAlt);
                WeakRef.clear(entityWeakRefNext);
                this.playingTakeDamageAnim = 1;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                WeakRef.initEmpty("onHitAnimDone");
                WeakRef.copyAssign(entityWeakRef, timeMgr);
                computedMetricNext = this.health;
                computedMetricAlt = this.healthMax;
                timeMgr = WeakRef.resolve(entityWeakRef);
                queryResultEighth = GridItemBreakableTarget.processBreakableTargetLogic((resolvedEntityNext + 416), resolvedEntityAlt, this.damagePhase, computedMetricAux, elapsedDuration);
                queryResultAux = WeakRef.clear(entityWeakRef);
                result = queryResultAux;
                timeMgr = resolvedEntityNext + 416;
                resolvedEntityNext = queryResultEighth;
                if (resolvedEntityNext != this.damagePhase) {
                    this.getEffect_PopAnim();
                    this.damagePhase = resolvedEntityNext;
                    queryResultExtra = this.processBoardEntityConditionTargetLogicSecondary();
                    result = queryResultExtra;
                    if ((result & 1) != 0) {
                        this.processLinkedEffect(entityWeakRef);
                        resolvedEntityAlt = queryResultNinth;
                        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                        GridItemBreakableTarget.processBreakableTargetLogicTertiary(timeMgr, (resolvedEntityNext), resolvedEntityAlt);
                        queryResultAlt = WeakRef.clear();
                        result = queryResultAlt;
                        timeMgr = TimeManager.getInstance();
                        this.lastTookDamage = BitUtils.bitCast(timeMgr.curTime);
                        if (((Memory.readUint8(damageInfo, 16)) & BitUtils.bitMask(7)) == 0) {
                            computedMetric = this.setAnimationRate(0.25);
                            result = computedMetric;
                        }
                        return result;
                    }
                }
            }
        }
    }

    updateGridItemAnimation() {
        let props = this.getProps();
        let computedMetric = simd_pack_f32x2((props.PopAnimRenderOffsetX - this.runtimeMetric), (props.PopAnimRenderOffsetY - this.runtimeMetricSecondary));
        return props;
    }

    resetGridItemAnimation() {
        let props = this.getProps();
        let computedMetric = simd_pack_f32x2((props.PopAnimRenderScaleX * this.runtimeMetricTertiary), (props.PopAnimRenderScaleY * this.runtimeMetricFourth));
        return props;
    }

    triggerTileEffect() {
        this.health = this.healthMax;
        return;
    }

    evaluateTileTrigger() {
        return this.isControlled;
    }

    setConditionTargetActive(isActive) {
        this.isControlled = isActive & 1;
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

    static processBoardEntityConditionTargetLogicSecondary(gridItem) {
        return gridItem.hasCustomAnimRig;
    }

    static processBreakableTargetLogic(gridItem, target, context, duration, targetX) {
        let workItemFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        result = gridItem;
        workItem = context;
        workItemNext = target;
        workItemAlt = Memory.readInt64(gridItem, 16) - Memory.readInt64(gridItem, 8);
        workItemAux = Memory.readInt64(gridItem, 8);
        computedMetric = duration;
        computedMetricNext = targetX;
        if ((Memory.readInt64(result, 16) - Memory.readInt64(result, 8)) != 0) {
            if ((workItemFifth & 4) == 0) {
                workItemAlt = (workItemAlt >> 6) - 1;
                if (workItemAlt == 0) {
                    workItemExtra = 0;
                    if (((workItemExtra) & BitUtils.bitMask(31)) != 0) return (workItemExtra);
                    if ((workItemExtra) == (workItem)) return (workItemExtra);
                    GridItemBreakableTarget.processBreakableTargetLogicSecondary(result, (workItemExtra), workItemNext);
                    return workItemExtra;
                }
                workItemAux = workItemAux + 8;
                workItemExtra = 0;
                computedMetric = computedMetric / computedMetricNext;
                do {
                    if (Memory.readFloat32(workItemAux) <= computedMetric) {
                        if (((workItemExtra) & BitUtils.bitMask(31)) != 0) return (workItemExtra);
                        if ((workItemExtra) == (workItem)) return (workItemExtra);
                        GridItemBreakableTarget.processBreakableTargetLogicSecondary(result, (workItemExtra), workItemNext);
                        return workItemExtra;
                    }
                    workItemAux = workItemAux + 64;
                    workItemExtra = workItemExtra + 1;
                } while (workItemAlt > workItemExtra);
                if (((workItemExtra) & BitUtils.bitMask(31)) != 0) return (workItemExtra);
                if ((workItemExtra) == (workItem)) return (workItemExtra);
                GridItemBreakableTarget.processBreakableTargetLogicSecondary(result, (workItemExtra), workItemNext);
                return workItemExtra;
            }
        }
        return -1;
    }

    static processBreakableTargetLogicSecondary(gridItem, target, context) {
        let queryResultAux = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, skipSectionStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, skipSectionStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, enterBranchStep46 = false, enterBranchStep47 = false, enterBranchStep48 = false, enterBranchStep49 = false, enterBranchStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, enterBranchStep54 = false, enterBranchStep55 = false, enterBranchStep56 = false, enterBranchStep57 = false, enterBranchStep58 = false, enterBranchStep59 = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, allocatedBufferNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        result = gridItem;
        workItem = target;
        shouldJumpFifth = false;
        shouldJumpStep42 = false;
        stepGuard: {
            shouldJumpEighth = false;
            shouldJumpStep12 = false;
            shouldJumpStep17 = false;
            shouldJumpStep23 = false;
            enterBranchStep25 = false;
            shouldJumpStep41 = false;
            while (true) {
                shouldJumpStep40 = false;
                enterBranchStep46 = false;
                enterBranchStep54 = false;
                while (true) {
                    while (enterBranchStep54 || true) {
                        enterBranchStep55 = Boolean(enterBranchStep54);
                        if (enterBranchStep55 || (enterBranchStep46 || (enterBranchStep25 || (context != 0)))) {
                            enterBranchStep56 = Boolean(enterBranchStep55);
                            if (!enterBranchStep56) {
                                enterBranchStep47 = Boolean(enterBranchStep46);
                                if (!enterBranchStep47) {
                                    enterBranchStep26 = Boolean(enterBranchStep25);
                                    if (!enterBranchStep26) {
                                        workItemNext = Memory.readInt64(gridItem, 16) - Memory.readInt64(gridItem, 8);
                                        workItemAux = Memory.readInt64(gridItem, 8);
                                        shouldJumpSeventh = false;
                                        shouldJumpStep11 = false;
                                        shouldJumpStep16 = false;
                                        shouldJumpStep22 = false;
                                    }
                                    shouldJumpStep39 = false;
                                }
                            }
                            if (enterBranchStep56 || (enterBranchStep47 || (enterBranchStep26 || (workItemNext != 0)))) {
                                enterBranchStep57 = Boolean(enterBranchStep56);
                                if (!enterBranchStep57) {
                                    enterBranchStep48 = Boolean(enterBranchStep47);
                                    if (!enterBranchStep48) {
                                        enterBranchStep27 = Boolean(enterBranchStep26);
                                    }
                                    if (!enterBranchStep48) {
                                        if (!enterBranchStep27) {
                                            localData = workItemNext >> 6;
                                        }
                                    }
                                    if (!enterBranchStep48) {
                                        if (!enterBranchStep27) {
                                            workItemSeventh = 0;
                                        }
                                    }
                                    if (!enterBranchStep48) {
                                        if (!enterBranchStep27) {
                                            workItemEighth = workItem;
                                        }
                                    }
                                    if (!enterBranchStep48) {
                                        if (!enterBranchStep27) {
                                            workItemNinth = localDataNext | 1;
                                        }
                                    }
                                    if (!enterBranchStep48) {
                                        if (!enterBranchStep27) {
                                            shouldJumpSixth = false;
                                        }
                                    }
                                    if (!enterBranchStep48) {
                                        if (!enterBranchStep27) {
                                            shouldJumpStep10 = false;
                                        }
                                    }
                                    if (!enterBranchStep48) {
                                        if (!enterBranchStep27) {
                                            shouldJumpStep15 = false;
                                        }
                                    }
                                }
                                if (enterBranchStep57 || (!enterBranchStep48)) {
                                    enterBranchStep58 = Boolean(enterBranchStep57);
                                    if (enterBranchStep58 || (!enterBranchStep27)) {
                                        enterBranchStep59 = Boolean(enterBranchStep58);
                                        if (enterBranchStep59 || (0 == workItemEighth)) {
                                            enterBranchStep54 = false;
                                            workItem = (workItemAux + (workItemEighth << 6)) + 16;
                                            workItemNext = workItemAux + (workItemEighth << 6);
                                            workItemAlt = Memory.readUint8((workItemAux + (workItemEighth << 6)) + 16);
                                            if (((Memory.readUint8(workItem)) & 1) != 0) {
                                                shouldJumpStep15 = true;
                                            }
                                            if (!shouldJumpStep15) {
                                                if ((workItemAlt >> 1) != 0) {
                                                    shouldJumpStep10 = true;
                                                }
                                                if (!shouldJumpStep10) {
                                                    shouldJumpSixth = true;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!enterBranchStep48) {
                                    if (!enterBranchStep27) {
                                        if (shouldJumpStep15) {
                                            shouldJumpStep16 = true;
                                        }
                                    }
                                }
                                if (!enterBranchStep48) {
                                    if (!enterBranchStep27) {
                                        shouldJumpStep21 = false;
                                    }
                                }
                                if (!enterBranchStep48) {
                                    shouldJumpStep38 = false;
                                }
                                if (enterBranchStep48 || (enterBranchStep27 || (!shouldJumpStep16))) {
                                    enterBranchStep49 = Boolean(enterBranchStep48);
                                    if (!enterBranchStep49) {
                                        enterBranchStep28 = Boolean(enterBranchStep27);
                                        if (!enterBranchStep28) {
                                            if (shouldJumpStep10) {
                                                shouldJumpStep11 = true;
                                            }
                                            shouldJumpStep20 = false;
                                        }
                                        shouldJumpStep37 = false;
                                    }
                                    if (enterBranchStep49 || (enterBranchStep28 || (!shouldJumpStep11))) {
                                        enterBranchStep50 = Boolean(enterBranchStep49);
                                        if (!enterBranchStep50) {
                                            enterBranchStep29 = Boolean(enterBranchStep28);
                                            if (!enterBranchStep29) {
                                                if (shouldJumpSixth) {
                                                    shouldJumpSeventh = true;
                                                }
                                                shouldJumpStep19 = false;
                                            }
                                            shouldJumpStep36 = false;
                                        }
                                        if (enterBranchStep50 || (enterBranchStep29 || (!shouldJumpSeventh))) {
                                            if (!enterBranchStep50) {
                                                skipSectionStep30 = Boolean(enterBranchStep29);
                                            }
                                            enterBranchStep46 = false;
                                            if (!skipSectionStep30) {
                                                workItemNext = Memory.readInt64(((workItemAux + (workItemSeventh << 6)) + 48) - 8);
                                            }
                                            if (!skipSectionStep30) {
                                                workItemSixth = (workItemAux + (workItemSeventh << 6)) + 48;
                                            }
                                            shouldJumpStep35 = false;
                                            if (!skipSectionStep30) {
                                                shouldJumpStep34 = false;
                                                if (workItemNext != Memory.readInt64(workItemSixth)) {
                                                    localDataExtra = workItemNext;
                                                    shouldJumpStep33 = false;
                                                    do {
                                                        localDataAlt = 0;
                                                        localDataAux = 0;
                                                        localDataNext = 0;
                                                        shouldJumpStep32 = false;
                                                        if (((Memory.readUint8(workItemNext)) & 1) == 0) {
                                                            localDataAux = Memory.readInt64(workItemNext, 16);
                                                            Memory.writeBlock128(localDataNext, Memory.readBlock128(workItemNext));
                                                        } else {
                                                            workItemAux = Memory.readInt64(workItemNext, 8);
                                                            if (workItemAux >= -16) break stepGuard;
                                                            workItemExtra = Memory.readInt64(workItemNext, 16);
                                                            shouldJumpStep31 = false;
                                                            if (workItemAux < 23) {
                                                                localDataNext = workItemAux << 1;
                                                                workItemFifth = workItemNinth;
                                                                if (workItemAux != 0) {
                                                                    shouldJumpStep31 = true;
                                                                }
                                                            } else {
                                                                allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                                                                localDataNext = ((workItemAux + 16) & 18446744073709551600) | 1;
                                                                workItemFifth = allocatedBuffer;
                                                                Memory.copy(workItemFifth, workItemExtra, workItemAux);
                                                            }
                                                            if (shouldJumpStep31) {
                                                                shouldJumpStep32 = true;
                                                            }
                                                            if (!shouldJumpStep32) {
                                                                Memory.writeUint8(workItemFifth + workItemAux, 0);
                                                            }
                                                        }
                                                        if (shouldJumpStep32) {
                                                            shouldJumpStep33 = true;
                                                            break;
                                                        }
                                                        queryResultAux = PopAnimRig.setLayerVisible(context, localDataNext, 0);
                                                        result = queryResultAux;
                                                        if ((localDataNext & 1) != 0) {
                                                            queryResult = Memory.release(localDataAux);
                                                            result = queryResult;
                                                        }
                                                        localDataExtra = localDataExtra + 24;
                                                        workItemNext = localDataExtra + 24;
                                                    } while (workItemNext != Memory.readInt64(workItemSixth));
                                                    if (shouldJumpStep33) {
                                                        shouldJumpStep34 = true;
                                                    }
                                                }
                                                if (shouldJumpStep34) {
                                                    shouldJumpStep35 = true;
                                                }
                                            }
                                            if (shouldJumpStep35) {
                                                shouldJumpStep36 = true;
                                            }
                                            if (!shouldJumpStep36) {
                                                skipSectionStep30 = false;
                                                enterBranchStep25 = false;
                                                workItemSeventh = workItemSeventh + 1;
                                                if (localData > workItemSeventh) {
                                                    shouldJumpStep19 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep36) {
                                            shouldJumpStep37 = true;
                                        }
                                        if (!shouldJumpStep37) {
                                            if (shouldJumpStep19) {
                                                shouldJumpStep20 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep37) {
                                        shouldJumpStep38 = true;
                                    }
                                    if (!shouldJumpStep38) {
                                        if (shouldJumpStep20) {
                                            shouldJumpStep21 = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep38) {
                                    shouldJumpStep39 = true;
                                }
                                if (!shouldJumpStep39) {
                                    if (shouldJumpStep21) {
                                        shouldJumpStep22 = true;
                                    }
                                }
                            }
                            if (shouldJumpStep39) {
                                shouldJumpStep40 = true;
                            }
                            if (!shouldJumpStep40) {
                                if (shouldJumpStep22) {
                                    shouldJumpStep23 = true;
                                }
                                if (!shouldJumpStep23) {
                                    if (shouldJumpStep16) {
                                        shouldJumpStep17 = true;
                                    }
                                    if (!shouldJumpStep17) {
                                        if (shouldJumpStep11) {
                                            shouldJumpStep12 = true;
                                        }
                                        if (!shouldJumpStep12) {
                                            if (shouldJumpSeventh) {
                                                shouldJumpEighth = true;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep40) {
                            shouldJumpStep41 = true;
                            break;
                        }
                        if (!shouldJumpStep23) {
                            skipSectionStep18 = Boolean(shouldJumpStep17);
                            if (!skipSectionStep18) {
                                enterBranchStep13 = Boolean(shouldJumpStep12);
                            }
                            if (!skipSectionStep18) {
                                if (!enterBranchStep13) {
                                    skipSectionStep9 = Boolean(shouldJumpEighth);
                                }
                            }
                            if (!skipSectionStep18) {
                                if (!enterBranchStep13) {
                                    if (!skipSectionStep9) {
                                        return result;
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep18) {
                            if (!enterBranchStep13) {
                                if (!skipSectionStep9) {
                                    workItemAux = Memory.readInt64(gridItem, 8);
                                }
                            }
                        }
                        shouldJumpStep45 = false;
                        if (!skipSectionStep18) {
                            shouldJumpStep44 = false;
                            if (!enterBranchStep13) {
                                shouldJumpStep43 = false;
                                if (!skipSectionStep9) {
                                    if (workItemSeventh != workItemEighth) {
                                        shouldJumpStep43 = true;
                                    }
                                }
                                if (shouldJumpStep43) {
                                    shouldJumpStep44 = true;
                                }
                            }
                            if (shouldJumpStep44) {
                                shouldJumpStep45 = true;
                            }
                        }
                        if (shouldJumpStep45) {
                            enterBranchStep46 = true;
                            continue;
                        }
                        break;
                    }
                    shouldJumpStep53 = false;
                    if (!skipSectionStep18) {
                        shouldJumpStep52 = false;
                        if (!enterBranchStep13) {
                            shouldJumpStep51 = false;
                            if (!skipSectionStep9) {
                                shouldJumpStep51 = true;
                            }
                            if (shouldJumpStep51) {
                                shouldJumpStep52 = true;
                            }
                        }
                        if (shouldJumpStep52) {
                            shouldJumpStep53 = true;
                        }
                    }
                    if (shouldJumpStep53) {
                        enterBranchStep54 = true;
                        continue;
                    }
                    break;
                }
                skipSectionStep18 = false;
                if (enterBranchStep13 || (!skipSectionStep9)) {
                    enterBranchStep14 = Boolean(enterBranchStep13);
                    if (enterBranchStep14 || (workItemNext.positionX != 0)) {
                        localDataFifth = 0;
                        localDataSixth = 0;
                        context.setPosition(workItem, 0, 0, localDataFifth);
                        result = localDataFifth;
                        if (result != 0) {
                            localDataSixth = result;
                            queryResultNext = Memory.release(result);
                            result = queryResultNext;
                        }
                    }
                }
                skipSectionStep9 = false;
                workItemNext = Memory.readInt64(((workItemAux + (workItemEighth << 6)) + 48) - 8);
                workItemSixth = (workItemAux + (workItemEighth << 6)) + 48;
                shouldJumpFourth = false;
                if (workItemNext != Memory.readInt64(workItemSixth)) {
                    localDataExtra = workItemNext;
                    shouldJumpThird = false;
                    do {
                        localDataAlt = 0;
                        localDataAux = 0;
                        localDataNext = 0;
                        shouldJumpSecond = false;
                        if (((Memory.readUint8(workItemNext)) & 1) == 0) {
                            localDataAux = Memory.readInt64(workItemNext, 16);
                            Memory.writeBlock128(localDataNext, Memory.readBlock128(workItemNext));
                        } else {
                            workItemAux = Memory.readInt64(workItemNext, 8);
                            if (workItemAux >= -16) break stepGuard;
                            workItemExtra = Memory.readInt64(workItemNext, 16);
                            shouldJumpFirst = false;
                            if (workItemAux < 23) {
                                localDataNext = workItemAux << 1;
                                workItemFifth = workItemNinth;
                                if (workItemAux != 0) {
                                    shouldJumpFirst = true;
                                }
                            } else {
                                allocatedBufferNext = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                                localDataNext = ((workItemAux + 16) & 18446744073709551600) | 1;
                                workItemFifth = allocatedBufferNext;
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
                        queryResultExtra = PopAnimRig.setLayerVisible(context, localDataNext, 1);
                        result = queryResultExtra;
                        if ((localDataNext & 1) != 0) {
                            queryResultAlt = Memory.release(localDataAux);
                            result = queryResultAlt;
                        }
                        localDataExtra = localDataExtra + 24;
                        workItemNext = localDataExtra + 24;
                    } while (workItemNext != Memory.readInt64(workItemSixth));
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                shouldJumpStep24 = false;
                if (!shouldJumpFifth) {
                    shouldJumpStep24 = true;
                }
                if (shouldJumpStep24) {
                    enterBranchStep25 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep41) {
                shouldJumpStep42 = true;
            }
        }
        RuntimeError.throwLengthError(localDataNext);
    }

    static processBreakableTargetLogicTertiary(gridItem) {
        return GridItemBreakableTarget.processBreakableTargetLogicSecondary(gridItem);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemBreakableTargetProps", 472);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.gridItemPropsRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GridItemBreakableTargetProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    getEffect_PopAnim() {
        let computedMetric = 0, queryResultNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false;
        let board = 0, rtClass = 0, queryResult = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0;
        let entityWeakRef = 0, localData = 0;
        let props = this.getProps();
        workItem = props.BreakEffect;
        workItemNext = props;
        shouldJumpStep10 = false;
        if ((workItem & 1) == 0) {
            if ((workItem >> 1) != 0) {
                shouldJumpStep10 = true;
            }
            if (!shouldJumpStep10) {
                computedMetric = BoardEntity.playSound(this, (workItemNext + 376), 0.0);
                return computedMetric;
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
                if (enterBranchStep13 || (enterBranchFourth || (enterBranchSecond || (Memory.readInt64(workItemNext, 360) != 0)))) {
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
                            workItemAlt = queryResultNext;
                        }
                        if (!enterBranchFifth) {
                            resolvedEntity = workItemNext + 352;
                        }
                        if (!enterBranchFifth) {
                            if (((Memory.atomicLoad(GridItemBreakableTarget.staticDescriptorPrimary)) & 1) == 0) {
                                shouldJumpFirst = true;
                            }
                        }
                        if (enterBranchFifth || (!shouldJumpFirst)) {
                            enterBranchThird = false;
                            enterBranchSecond = false;
                            Engine.invokeIsValidHelperVariant2(resolvedEntity, entityWeakRef);
                            resolvedEntity = WeakRef.resolve(entityWeakRef);
                            WeakRef.clear(entityWeakRef);
                            EffectPopAnim.attachRig(workItemAlt, resolvedEntity, 0);
                            Memory.writeFloat32(entityWeakRef, (this.positionX + 0.0));
                            Memory.writeFloat32(localData, (this.positionZ + Memory.readFloat32(GridItemBreakableTarget.staticDescriptorSecondary)));
                            EffectPopAnim.setPosition3D(workItemAlt, entityWeakRef, -1, (this.positionZ + Memory.readFloat32(GridItemBreakableTarget.staticDescriptorSecondary)), this.positionZ, 0.0, Memory.readFloat32(GridItemBreakableTarget.staticDescriptorSecondary));
                            EffectPopAnim.setCentered(workItemAlt, 1);
                            queryResult = this.getTargetPriorityScore();
                            Memory.writeInt32(workItemAlt, 28, (queryResult + 1));
                            EffectPopAnim.playEffectClip(workItemAlt, "animation", 2);
                        }
                    }
                }
                if (shouldJumpSeventh) {
                    shouldJumpEighth = true;
                    break;
                }
                if (!shouldJumpFirst) {
                    computedMetric = BoardEntity.playSound(this, (workItemNext + 376), 0.0);
                    return computedMetric;
                }
                queryResultAlt = NativeRuntime.StaticInitGuard.acquire(GridItemBreakableTarget.staticDescriptorPrimary);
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
            Memory.writeInt32(GridItemBreakableTarget.staticDescriptorSecondary, 1108082688);
            NativeRuntime.StaticInitGuard.release(GridItemBreakableTarget.staticDescriptorPrimary);
            enterBranchThird = true; continue;
            break;
        }
    }

    startDeathAnim() {
        let queryResult = 0;
        let resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        this.playingDeathAnim = 1;
        this.getProps();
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(this.animRig);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAux, entityWeakRefNext, "onDeathAnimDone");
        PopAnimRig.playClipLooped(workItem, (resolvedEntity + 328), 0, entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRefAlt);
        return queryResultNext;
    }

}
