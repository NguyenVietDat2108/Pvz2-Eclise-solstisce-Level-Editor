/**
 * GridItemBoardEntityConditionTarget extends GridItemBreakableTarget
 * Hierarchy: GridItemBoardEntityConditionTarget -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemBoardEntityConditionTarget extends GridItemBreakableTarget {
    constructor() {
        super();
        this.owner = null;
        this.groundEffect = null;
        this.startTime = 3.4028235e+38;
        this.endTime = 3.4028235e+38;
        this.startBoardLocation = {"x": 0.0, "y": 0.0};
        this.targetBoardLocation = {"x": 0.0, "y": 0.0};
        this.runtimeMetric = 0.0;
        this.runtimeMetricSecondary = 0.0;
        this.isStateFlagActive = false;
        this.trackedEntityRef = null;
    }

    getRtClass() {
        if (!GridItemBoardEntityConditionTarget._cachedRtClass) {
            GridItemBoardEntityConditionTarget._cachedRtClass = RtClass.create("GridItemBoardEntityConditionTarget", GridItemBreakableTarget.getStaticClass());
            GridItemBoardEntityConditionTarget.registerReflection();
        }
        return GridItemBoardEntityConditionTarget._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = GridItemBoardEntityConditionTarget.ClassDescriptor;
        this.secondaryInterface = GridItemBoardEntityConditionTarget.ClassDescriptor + 632;
        this.groundEffect = EntityComponent_GroundEffect.ClassDescriptor;
        WeakRef.clear(this.trackedEntityRef);
        Sexy_RtObject.prototype.destroy.call(this.groundEffect);
        WeakRef.clear(this.owner);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = GridItemBoardEntityConditionTarget.ClassDescriptor;
        this.secondaryInterface = GridItemBoardEntityConditionTarget.ClassDescriptor + 632;
        this.groundEffect = EntityComponent_GroundEffect.ClassDescriptor;
        WeakRef.clear(this.trackedEntityRef);
        Sexy_RtObject.prototype.destroy.call(this.groundEffect);
        WeakRef.clear(this.owner);
        super.destroy();
        return Memory.release(this);
    }

    onRemovedFromBoard() {
        super.onRemovedFromBoard();
        return GridItemBoardEntityConditionTarget.processBackpackLogicSixth(this.groundEffect);
    }

    getShadowGroundY() {
        return 1;
    }

    update() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let targetX = 0;
        super.update();
        let queryResult = this.updateTargetConditionVisuals();
        result = queryResult;
        if (this.isStateFlagActive == 0) {
            targetX = this.positionX;
            queryResultNext = this.processBoardEntityConditionTargetLogicSeventh(targetX);
            workItemNext = this.groundEffect;
            if ((queryResultNext & 1) != 0) {
                queryResultAlt = this.getShadowGroundY();
                if ((queryResultAlt & 1) != 0) {
                    if (this.positionZ <= 0.0) {
                        workItem = 0;
                        queryResultAux = GridItemBoardEntityConditionTarget.processBackpackLogicFifth(workItemNext, this, workItem, 0);
                        return queryResultAux;
                    }
                }
            }
            workItem = -1;
            queryResultAux = GridItemBoardEntityConditionTarget.processBackpackLogicFifth(workItemNext, this, workItem, 0);
            result = queryResultAux;
        }
        return result;
    }

    canBeHitByProjectile(projectile) {
        let typeDirectoryNext = 0, isMatch = 0, queryResult = 0;
        let workItem = 0, typeDirectory = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = projectile;
        typeDirectory = this;
        stepGuard: {
            if ((typeDirectory.teamFlags & (workItem.entityFlags)) != 0) {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, this.type);
                typeDirectory = Memory.readInt64(engine.gridItemTypeDirectory);
                if (typeDirectory == 0) typeDirectory = TypeDirectory.getGridItemTypeDirectory();
                typeDirectoryNext = TypeDirectory.findTypeByName((typeDirectory + 8), "planttarget_iceblock");
                workItemNext = typeDirectoryNext;
                if ((typeDirectory + 16) == workItemNext) break stepGuard;
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (workItemNext + 56));
                isMatch = WeakRef.areEqual(entityWeakRefNext, entityWeakRef);
                if ((isMatch & 1) != 0) {
                queryResult = Engine.invokeGetInstanceHelperVariant6(projectile);
                workItem = ((Memory.readUint8(queryResult, 84)) & 1) == 0;
                } else {
                workItem = 1;
                }
                WeakRef.clear(entityWeakRef);
                WeakRef.clear(entityWeakRefNext);
                return workItem;
            }
            return 0;
        }
        WeakRef.initEmpty(entityWeakRef);
        isMatch = WeakRef.areEqual(entityWeakRefNext, entityWeakRef);
        if ((isMatch & 1) != 0) {
            queryResult = Engine.invokeGetInstanceHelperVariant6(projectile);
            workItem = ((Memory.readUint8(queryResult, 84)) & 1) == 0;
        } else {
            workItem = 1;
        }
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        return workItem;
    }

    getTargetPriorityScore() {
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let resolvedEntityNext = WeakRef.resolve(this.owner);
        workItem = this.owner;
        workItemNext = this;
        if ((resolvedEntityNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            if (resolvedEntity != 0) {
                queryResult = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResult, workItem, entityWeakRef);
                isMatch = WeakRef.isNull(entityWeakRef);
                workItemNext = queryResult;
                if ((isMatch & 1) != 0) {
                    workItem = 0;
                    WeakRef.clear(entityWeakRef);
                    queryResultNext = workItem.getTargetPriorityScore();
                    return queryResultNext + 1;
                }
                queryResultAlt = WeakRef.getTableId(entityWeakRef);
                queryResultAux = ObjectIdManager.getTable(workItemNext, queryResultAlt);
                result = queryResultAux;
                if (result == 0) {
                    workItem = 0;
                    WeakRef.clear(entityWeakRef);
                    queryResultNext = workItem.getTargetPriorityScore();
                    return queryResultNext + 1;
                }
                queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultExtra;
                WeakRef.clear(entityWeakRef);
                queryResultNext = workItem.getTargetPriorityScore();
                return queryResultNext + 1;
            }
        }
        let queryResultFifth = super.getTargetPriorityScore();
        return queryResultFifth;
    }

    evaluateTileTrigger() {
        let result = 0;
        let queryResult = this.updateConditionTargetLifetime();
        if ((queryResult & 1) != 0) {
            result = this.isControlled != 0;
        } else {
            result = 1;
        }
        return result;
    }

    setConditionTargetActive(isActive) {
        this.isControlled = isActive & 1;
        return;
    }

    playSpecialTileAnimation(target, duration) {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, typeDirectory = 0, computedMetric = 0, workItem = 0;
        result = this;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = ((Memory.readInt32(target, 4)) * 76) + 222;
        workItem = ((Memory.readInt32(target)) << 6) + 232;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            queryResult = Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            result = queryResult;
            typeDirectory = allocatedBuffer;
        }
        this.startTime = typeDirectory.entityFlags;
        this.targetBoardLocationX = workItem;
        this.startBoardLocationX = this.positionX;
        this.endTime = typeDirectory.entityFlags + duration;
        this.startBoardLocationY = this.positionY - this.positionZ;
        this.targetBoardLocationY = computedMetric;
        return typeDirectory.entityFlags + duration;
    }

    updateTargetConditionVisuals() {
        let queryResultAlt = 0, props = 0, propsNext = 0, computedMetricAlt = 0, computedMetricAux = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let targetY = 0.0, targetX = 0.0;
        let computedMetric = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, computedMetricNext = 0;
        let resolvedEntityNext = WeakRef.resolve(this.owner);
        workItem = this.owner;
        if ((resolvedEntityNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            result = queryResult;
            if (resolvedEntity != 0) return result;
        }
        let queryResultNext = this.updateConditionTargetLifetime();
        targetY = 0.0;
        targetX = 0.0;
        if ((queryResultNext & 1) == 0) {
            queryResultAlt = this.syncConditionTargetPosition();
            computedMetricNext = Math.floor((queryResultAlt + -200.0) * 0.015625);
            this.processBoardEntityConditionTargetLogicFourth(computedMetricNext, 1, ((queryResultAlt + -200.0) * 0.015625), ((elapsedDuration + -160.0) / 76.0), -160.0, 76.0);
            this.runtimeMetric = queryResultAlt - this.positionX;
            this.runtimeMetricSecondary = elapsedDuration - (this.positionY - this.positionZ);
            targetY = elapsedDuration - (this.positionY - this.positionZ);
            targetX = queryResultAlt - this.positionX;
        }
        Memory.writeBlock128(localData, computedMetric);
        let queryResultAux = this.processBoardEntityConditionTargetLogicSecondary();
        result = queryResultAux;
        if ((result & 1) != 0) {
            props = this.getProps();
            this.processBoardEntityConditionTargetLogicTertiary();
            propsNext = PropsResolver.getEffect_PopAnim();
            computedMetricAlt = simd_pack_f32x2((Memory.readFloat32(localData) + props.LinkedOffsetY), (0.0 + props.LinkedOffsetZ));
            Memory.writeFloat32(localDataNext, (targetX + props.LinkedOffsetX));
            Memory.writeFloat32(localDataAlt, (Memory.readFloat32(localData) + props.LinkedOffsetY));
            Memory.writeFloat32(localDataAux, (0.0 + props.LinkedOffsetZ));
            computedMetricAux = GridItemBoardEntityConditionTarget.processBoardEntityConditionTargetLogicSixth(propsNext, localDataNext, (targetX + props.LinkedOffsetX), computedMetricAlt, simd_pack_f32x2(Memory.readFloat32(localData), 0.0), Memory.readBlock128(localData));
            result = computedMetricAux;
        }
        return result;
    }

    syncConditionTargetPosition() {
        let queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, computedMetricExtra = 0, workItem = 0, queryResultSeventh = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, allocatedBuffer = 0, queryResultAlt = 0, vl26_3_x = 0, vl26_4_y = 0;
        let result = 0, typeDirectory = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0;
        let resolvedEntityAlt = WeakRef.resolve(this.owner);
        result = resolvedEntityAlt;
        typeDirectory = this.owner;
        shouldJumpSecond = false;
        shouldJumpFifth = false;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(typeDirectory);
            result = queryResultAux;
            shouldJumpFirst = false;
            shouldJumpFourth = false;
            if (resolvedEntity != 0) {
                queryResult = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResult, typeDirectory, entityWeakRef);
                isMatch = WeakRef.isNull(entityWeakRef);
                resolvedEntity = queryResult;
                if ((isMatch & 1) != 0) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    queryResultNext = WeakRef.getTableId(entityWeakRef);
                    queryResultExtra = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                    result = queryResultExtra;
                    if (result == 0) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        queryResultFifth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                        resolvedEntity = queryResultFifth;
                        shouldJumpFirst = true;
                    }
                }
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
            if (!shouldJumpFifth) {
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
            }
        }
        skipSectionSixth = Boolean(shouldJumpFifth);
        if (!skipSectionSixth) {
            skipSectionThird = Boolean(shouldJumpSecond);
        }
        if (!skipSectionSixth) {
            if (!skipSectionThird) {
                computedMetricAux = this.startBoardLocationX;
            }
        }
        repeatStep11: while (true) {
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    computedMetricNext = this.startTime;
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    computedMetricAlt = this.endTime;
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    if (typeDirectory == 0) {
                        Memory.writeBlock128(localDataNext, computedMetricAux);
                        allocatedBuffer = Memory.allocate(104);
                        queryResultSixth = Memory.fill(allocatedBuffer, 0, 104);
                        Memory.writeInt64(resolvedEntity, 16, allocatedBuffer);
                        Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                        result = queryResultSixth;
                        typeDirectory = allocatedBuffer;
                        computedMetricAux = Memory.readBlock128(localDataNext);
                    }
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    computedMetric = computedMetricAlt - computedMetricNext;
                }
            }
            shouldJumpStep10 = false;
            if (!skipSectionSixth) {
                shouldJumpStep9 = false;
                if (!skipSectionThird) {
                    shouldJumpEighth = false;
                    if (Math.abs(computedMetric) < 0.001) {
                        computedMetricAux = this.targetBoardLocationX;
                    } else {
                        computedMetric = (typeDirectory.entityFlags - computedMetricNext) / computedMetric;
                        shouldJumpSeventh = false;
                        if (computedMetric > 0.0) {
                            if (computedMetric >= 1.0) {
                                shouldJumpSeventh = true;
                            }
                            if (!shouldJumpSeventh) {
                                Memory.writeBlock128(localDataNext, computedMetricAux);
                                queryResultAlt = DamageInfo.setDamageFlags(1);
                                computedMetricExtra = simd_pack_f32x2(((this.targetBoardLocationX - Memory.readFloat32(localDataNext)) * queryResultAlt), ((this.targetBoardLocationY - Memory.readFloat32(localDataAlt)) * queryResultAlt));
                                vl26_3_x = ((this.targetBoardLocationX - Memory.readFloat32(localDataNext)) * queryResultAlt) + Memory.readFloat32(localDataNext);
                                vl26_4_y = ((this.targetBoardLocationY - Memory.readFloat32(localDataAlt)) * queryResultAlt) + Memory.readFloat32(localDataAlt);
                                result = queryResultAlt;
                                computedMetricAux = simd_pack_f32x2(vl26_3_x, vl26_4_y);
                            }
                        }
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                        }
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                }
                if (shouldJumpStep9) {
                    shouldJumpStep10 = true;
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    return computedMetricAux;
                }
            }
            skipSectionSixth = false;
            if (!skipSectionThird) {
                resolvedEntity = 0;
            }
            skipSectionThird = false;
            WeakRef.clear(entityWeakRef);
            Memory.writeBlock128(localDataNext, resolvedEntity.positionX);
            workItem = resolvedEntity;
            computedMetricNext = Memory.readFloat32(workItem, 28);
            computedMetricAlt = Memory.readFloat32(workItem, 32);
            resolvedEntity = WeakRef.resolve(typeDirectory);
            resolvedEntityNext = WeakRef.resolve(typeDirectory);
            entityWeakRef = typeDirectory.positionX;
            queryResultSeventh = Engine.invokeGetCurrentHelperVariant4(resolvedEntity, entityWeakRef);
            result = queryResultSeventh;
            computedMetricAux = simd_pack_f32x2((0.0 + Memory.readFloat32(localDataNext)), (Memory.readFloat32(localData) + queryResultSeventh));
            continue repeatStep11;
            break;
        }
    }

    updateConditionTargetLifetime() {
        let result = 0, timeMgr = 0;
        timeMgr = TimeManager.getInstance();
        if (timeMgr.curTime < this.endTime) {
            result = this.startTime == Number.MAX_VALUE;
        } else {
            result = 1;
        }
        return result;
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

    static processBoardEntityConditionTargetLogicSecondary(gridItem) {
        return gridItem.hasCustomAnimRig;
    }

    static processBoardEntityConditionTargetLogicTertiary(gridItem) {
        let queryResultNext = 0, computedMetric = 0;
        let workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localData = 0;
        localDataAlt = 0;
        localData = 24;
        localDataNext = 0;
        localDataAux = StringUtils.packAscii("fect");
        localDataExtra = 0;
        let queryResult = (gridItem + 48).onRemovedFromBoard(computedMetric);
        workItem = gridItem + 48;
        workItemNext = queryResult;
        if ((workItemNext) != -1) {
            localData = 0;
            localDataAlt = 0;
            localDataNext = 0;
            localData = 24;
            localDataAux = StringUtils.packAscii("fect");
            localDataExtra = 0;
            queryResultNext = Engine.executeHelperVariant34(gridItem, computedMetric);
            workItem = queryResultNext;
            if ((localData & 1) == 0) return workItem;
            Memory.release(localDataNext);
            return workItem;
        }
        return 0;
    }

    static processBoardEntityConditionTargetLogicFourth(gridItem, target, context) {
        let computedMetric = 0, computedMetricNext = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0;
        Memory.writeInt64(gridItem, 288, Memory.readInt64(target));
        result = gridItem;
        workItem = target;
        if ((context & 1) != 0) {
            Memory.writeFloat32(localData, (((Memory.readInt32(workItem)) << 6) + 232));
            computedMetric = ((Memory.readInt32(workItem, 4)) * 76) + 222;
            Memory.writeFloat32(localDataNext, computedMetric);
            computedMetricNext = result.setPosition(localData);
            result = computedMetricNext;
        }
        return result;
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
        result = Memory.readInt64(GridItemBoardEntityConditionTarget.staticDescriptorPrimary);
        resolvedEntity = gridItem;
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(GridItemBoardEntityConditionTarget.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_GroundEffectTide", rtClassNext, Effect_GroundEffectTide.createInstance);
            result = Memory.readInt64(GridItemBoardEntityConditionTarget.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(result, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(outResult);
        let queryResultNext = GridItemBoardEntityConditionTarget.processBoardEntityConditionTargetLogic(GridItemBoardEntityConditionTarget.staticDescriptorSecondary);
        EffectPopAnim.attachRig(resolvedEntityNext, queryResultNext, 0);
        resolvedEntityNext = WeakRef.resolve(outResult);
        EffectPopAnim.setWorldPosition(resolvedEntityNext, gridItem, GridItemBoardEntityConditionTarget.staticDescriptorTertiary, 1);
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
        result = Memory.readInt64(GridItemBoardEntityConditionTarget.staticDescriptorPrimary);
        resolvedEntity = gridItem;
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(GridItemBoardEntityConditionTarget.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_GroundEffectTide", rtClassNext, Effect_GroundEffectTide.createInstance);
            result = Memory.readInt64(GridItemBoardEntityConditionTarget.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(result, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(outResult);
        let queryResultNext = GridItemBoardEntityConditionTarget.processBoardEntityConditionTargetLogic(GridItemBoardEntityConditionTarget.staticDescriptorSecondary);
        EffectPopAnim.attachRig(resolvedEntityNext, queryResultNext, 0);
        resolvedEntityNext = WeakRef.resolve(outResult);
        EffectPopAnim.setWorldPosition(resolvedEntityNext, gridItem, GridItemBoardEntityConditionTarget.staticDescriptorTertiary, 1);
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
        result = Memory.readInt64(GridItemBoardEntityConditionTarget.staticDescriptorPrimary);
        resolvedEntity = gridItem;
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(GridItemBoardEntityConditionTarget.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_GroundEffectTide", rtClassNext, Effect_GroundEffectTide.createInstance);
            result = Memory.readInt64(GridItemBoardEntityConditionTarget.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(result, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(outResult);
        let queryResultNext = GridItemBoardEntityConditionTarget.processBoardEntityConditionTargetLogic(GridItemBoardEntityConditionTarget.staticDescriptorSecondary);
        EffectPopAnim.attachRig(resolvedEntityNext, queryResultNext, 0);
        resolvedEntityNext = WeakRef.resolve(outResult);
        EffectPopAnim.setWorldPosition(resolvedEntityNext, gridItem, GridItemBoardEntityConditionTarget.staticDescriptorTertiary, 1);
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
        computedMetricNext = simd_scvtf(Memory.readFloat32(GridItemBoardEntityConditionTarget.staticDescriptorPrimary + 4));
        computedMetric = simd_scvtf(Memory.readFloat32(GridItemBoardEntityConditionTarget.staticDescriptorPrimary));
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
        result = Memory.readInt64(GridItemBoardEntityConditionTarget.staticDescriptorPrimary);
        resolvedEntity = gridItem;
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(GridItemBoardEntityConditionTarget.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_GroundEffectSurf", rtClassNext, Effect_GroundEffectSurf.createInstance);
            GridItemBoardEntityConditionTarget.registerReflection();
            result = Memory.readInt64(GridItemBoardEntityConditionTarget.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(result, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(outResult);
        let queryResultNext = GridItemBoardEntityConditionTarget.processBoardEntityConditionTargetLogic(GridItemBoardEntityConditionTarget.staticDescriptorSecondary);
        EffectPopAnim.attachRig(resolvedEntityNext, queryResultNext, 0);
        resolvedEntityNext = WeakRef.resolve(outResult);
        EffectPopAnim.setWorldPosition(resolvedEntityNext, gridItem, GridItemBoardEntityConditionTarget.staticDescriptorTertiary, 1);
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
            ReflectionRegistry.registerClass("Effect_GroundEffectSurf", 288);
        }
    }

    static processBoardEntityConditionTargetLogicSixth(gridItem, target) {
        let queryResult = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readFloat32(target));
        let queryResultNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (Memory.readFloat32(target, 4) - Memory.readFloat32(target, 8)), Memory.readFloat32(target, 8));
        Memory.writeFloat32(gridItem, 48, queryResult);
        Memory.writeFloat32(gridItem, 52, queryResultNext);
        return queryResultNext;
    }

    static processBoardEntityConditionTargetLogicSeventh(target) {
        let board = Board.getCurrent();
        return Engine.invokeInvokeInitEmptyHelperVariant13Helper(board, target);
    }

    static processBoardEntityConditionTargetLogicEighth(gridItem, duration, targetX) {
        Memory.writeFloat32(gridItem, 216, duration);
        Memory.writeFloat32(gridItem, 220, targetX);
        return Engine.invokeResolveHelperVariant4(gridItem);
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemBreakableTargetProps", 472);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 472);
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 408);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.gridItemPropsRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GridItemBoardEntityConditionTargetProps>resolvedEntity;
        }
        return resolvedEntity;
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
            queryResult = GridItemBoardEntityConditionTarget.processBackpackLogicSixth(gridItem);
            Memory.writeInt32(target, 40, ((target.gridCol) & 4294967294));
            Memory.writeInt32(gridItem, 12, (workItemAlt));
            Memory.writeUint8(gridItem, 8, ((workItem) & 1));
            result = queryResult;
            workItemNext = target.gridCol;
            if (workItemAlt <= 5) {
                computedMetric = workItemAlt;
                if (computedMetric == 0) {
                    GridItemBoardEntityConditionTarget.processEffectGroundEffectTide(target, entityWeakRef);
                    WeakRef.assign((gridItem + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = target.gridCol;
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                if (computedMetric == 1) {
                    GridItemBoardEntityConditionTarget.processEffectGroundEffectTideSecondary(target, entityWeakRef);
                    WeakRef.assign((gridItem + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = target.gridCol;
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                if (computedMetric == 2) {
                    GridItemBoardEntityConditionTarget.processEffectGroundEffectTideTertiary(target, entityWeakRef);
                    WeakRef.assign((gridItem + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = target.gridCol;
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                if (computedMetric == 3) {
                    GridItemBoardEntityConditionTarget.getEffect_PopAnim(target, entityWeakRef);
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
                    GridItemBoardEntityConditionTarget.processEffectGroundEffectSurf(target, entityWeakRef);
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

}
