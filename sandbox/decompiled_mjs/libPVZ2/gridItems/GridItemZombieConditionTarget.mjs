/**
 * GridItemZombieConditionTarget extends GridItemBoardEntityConditionTarget
 * Hierarchy: GridItemZombieConditionTarget -> GridItemBoardEntityConditionTarget -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemZombieConditionTarget extends GridItemBoardEntityConditionTarget {
    constructor() {
        super();
        this.conditionToRemoveOnDeath = null;
        this.cachedHandle = null;
        this.runtimeMetric = 0.0;
        this.trackedEntityRef = null;
    }

    getRtClass() {
        if (!GridItemZombieConditionTarget._cachedRtClass) {
            GridItemZombieConditionTarget._cachedRtClass = RtClass.create("GridItemZombieConditionTarget", GridItemBoardEntityConditionTarget.getStaticClass());
            GridItemZombieConditionTarget.registerReflection();
        }
        return GridItemZombieConditionTarget._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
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

    setupAnimRig() {
        super.setupAnimRig();
        this.conditionToRemoveOnDeath = -1;
        return Engine.executeHelperVariant113(this, 2);
    }

    onDestroyed() {
        let rtClass = 0, isMatchNext = 0, queryResultNext = 0;
        let result = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.owner);
        let isMatch = WeakRef.isValid(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        result = queryResult;
        resolvedEntity = this.owner;
        if ((isMatch & 1) != 0) {
            if (this.conditionToRemoveOnDeath != -1) {
                resolvedEntity = WeakRef.resolve(resolvedEntity);
                if (resolvedEntity != 0) {
                    rtClass = Zombie.getStaticClass();
                    isMatchNext = resolvedEntity.isInstanceOf(rtClass);
                    result = ((isMatchNext & 1) != 0) ? resolvedEntity : 0;
                } else {
                    result = 0;
                }
                Zombie.removeCondition(result, this.conditionToRemoveOnDeath);
                queryResultNext = WeakRef.clear(entityWeakRefNext);
                result = queryResultNext;
            }
        }
        return result;
    }

    playSpecialTileAnimation() {
        let rtClass = 0, isMatchNext = 0, rtClassNext = 0, isMatchAlt = 0;
        let result = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        super.playSpecialTileAnimation();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.owner);
        let isMatch = WeakRef.isValid(entityWeakRef);
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            if (resolvedEntity != 0) {
                rtClass = Zombie.getStaticClass();
                isMatchNext = resolvedEntity.isInstanceOf(rtClass);
                if ((isMatchNext & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    if (resolvedEntity != 0) {
                        rtClassNext = Zombie.getStaticClass();
                        isMatchAlt = resolvedEntity.isInstanceOf(rtClassNext);
                        result = ((isMatchAlt & 1) != 0) ? resolvedEntity : 0;
                    } else {
                        result = 0;
                    }
                    Zombie.refreshRowAttachment(result, 1);
                }
            }
        }
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updateTargetConditionVisuals() {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, computedMetricExtra = 0, queryResultSixth = 0, isMatchAux = 0, queryResultSeventh = 0, queryResultEighth = 0, targetX = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, rtClass = 0, isMatchNext = 0, props = 0, queryResultAlt = 0;
        let result = 0, resolvedEntity = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        let localData = 0, gridCoords = 0, entityWeakRef = 0, localDataNext = 0, computedMetricAux = 0, entityWeakRefNext = 0, localDataAlt = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.owner);
        let isMatchAlt = WeakRef.isValid(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        Memory.writeBlock128(localData, 0.0);
        resolvedEntity = this.owner;
        shouldJumpFirst = false;
        shouldJumpThird = false;
        if ((isMatchAlt & 1) != 0) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, resolvedEntity);
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRef);
            isMatch = WeakRef.isNull(entityWeakRef);
            resolvedEntity = queryResult;
            if ((isMatch & 1) != 0) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAux = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                result = queryResultAux;
                if (result == 0) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntity = queryResultExtra;
                    shouldJumpFirst = true;
                }
            }
        }
        skipSectionFourth = Boolean(shouldJumpThird);
        if (!skipSectionFourth) {
            skipSectionSecond = Boolean(shouldJumpFirst);
        }
        repeatStep5: while (true) {
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    queryResultFifth = this.processBoardEntityConditionTargetLogicSecondary();
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    result = queryResultFifth;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if ((result & 1) != 0) {
                        resolvedEntity = WeakRef.resolve(this.gridItemPropsRef);
                        if (resolvedEntity != 0) {
                            rtClass = GridItemZombieConditionTarget.getStaticClass();
                            isMatchNext = resolvedEntity.isInstanceOf(rtClass);
                            resolvedEntity = ((isMatchNext & 1) != 0) ? resolvedEntity : 0;
                        }
                        this.processBoardEntityConditionTargetLogicTertiary();
                        props = PropsResolver.getEffect_PopAnim();
                        computedMetricExtra = simd_pack_f32x2((Memory.readFloat32(localData) + Memory.readFloat32(resolvedEntity, 240)), (Memory.readFloat32(localDataAlt) + Memory.readFloat32(resolvedEntity, 244)));
                        Memory.writeFloat32(entityWeakRef, (Memory.readFloat32(localData) + Memory.readFloat32(resolvedEntity, 240)));
                        Memory.writeFloat32(localDataNext, (Memory.readFloat32(localDataAlt) + Memory.readFloat32(resolvedEntity, 244)));
                        Memory.writeFloat32(computedMetricAux, (computedMetricNext + Memory.readFloat32(resolvedEntity, 248)));
                        queryResultSixth = GridItemZombieConditionTarget.processBoardEntityConditionTargetLogicSixth(props, entityWeakRef, computedMetricExtra, (computedMetricNext + Memory.readFloat32(resolvedEntity, 248)), Memory.readBlock128(localData));
                        result = queryResultSixth;
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    return result;
                }
            }
            skipSectionFourth = false;
            if (!skipSectionSecond) {
                resolvedEntity = 0;
            }
            skipSectionSecond = false;
            WeakRef.clear(entityWeakRef);
            WeakRef.clear(entityWeakRefNext);
            isMatchAux = WeakRef.isValid(resolvedEntity + 8);
            if ((isMatchAux & 1) == 0) {
                Board.attachEffectToEntity(this);
            }
            entityWeakRef = resolvedEntity.positionX;
            computedMetricAux = resolvedEntity.positionZ;
            queryResultSeventh = Engine.invokeGetCurrentHelperVariant4(resolvedEntity, entityWeakRef);
            queryResultEighth = this.updateConditionTargetLifetime();
            computedMetricAlt = queryResultSeventh;
            if ((queryResultEighth & 1) != 0) {
                Zombie.refreshRowAttachment(resolvedEntity, 0);
            } else {
                queryResultAlt = this.syncConditionTargetPosition();
                Memory.writeFloat32(entityWeakRef, queryResultAlt);
                Memory.writeFloat32(localDataNext, computedMetric);
                Memory.writeFloat32(computedMetricAux, computedMetricNext);
                resolvedEntity.setPosition(entityWeakRef);
                BoardEntity.getGridCoords(resolvedEntity, gridCoords);
                this.processBoardEntityConditionTargetLogicFourth(gridCoords, 1);
                targetX = simd_pack_f32x2((resolvedEntity.positionX - this.positionX), (resolvedEntity.positionY - this.positionY));
                Memory.writeBlock128(localData, targetX);
                Memory.writeFloat32(this.cachedHandle + 0, (resolvedEntity.positionX - this.positionX));
                this.runtimeMetric = (resolvedEntity.positionY - this.positionY) - (resolvedEntity.positionZ - this.positionZ);
            }
            continue repeatStep5;
            break;
        }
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

    static processBoardEntityConditionTargetLogicSixth(gridItem, target) {
        let queryResult = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readFloat32(target));
        let queryResultNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (Memory.readFloat32(target, 4) - Memory.readFloat32(target, 8)), Memory.readFloat32(target, 8));
        Memory.writeFloat32(gridItem, 48, queryResult);
        Memory.writeFloat32(gridItem, 52, queryResultNext);
        return queryResultNext;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemZombieConditionTarget", 416);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemBreakableTargetProps", 472);
        }
    }

    static getStaticClass() {
        if (!GridItemBoardEntityConditionTargetProps._cachedRtClass) {
            GridItemBoardEntityConditionTargetProps._cachedRtClass = RtClass.create("GridItemBoardEntityConditionTargetProps", GridItemBoardEntityConditionTarget.getStaticClass());
            GridItemBoardEntityConditionTargetProps.registerReflection();
        }
        return GridItemBoardEntityConditionTargetProps._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 472);
        }
    }

    static getStaticClassVariant2() {
        if (!GridItemBoardEntityConditionTarget._cachedRtClass) {
            GridItemBoardEntityConditionTarget._cachedRtClass = RtClass.create("GridItemBoardEntityConditionTarget", GridItemJammable.getStaticClass());
            GridItemBoardEntityConditionTarget.registerReflection();
        }
        return GridItemBoardEntityConditionTarget._cachedRtClass;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 408);
        }
    }

}
