/**
 * GridItem extends BoardEntity
 * Hierarchy: GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItem extends BoardEntity {
    constructor() {
        super();
        this.attachedEffects = {"m_nodes": []};
        this.conditionTracker = null;
        this.type = null;
        this.health = null;
        this.healthMax = null;
        this.gridLocation = {"mX": 0, "mY": 0};
        this.remainingCount = 0;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
    }

    getRtClass() {
        if (!GridItem._cachedRtClass) {
            GridItem._cachedRtClass = RtClass.create("GridItem", BoardEntity.getStaticClass());
            GridItem.registerReflection();
        }
        return GridItem._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = GridItem.ClassDescriptor;
        this.secondaryInterface = GridItem.ClassDescriptor + 544;
        WeakRef.clear(this.gridItemPropsRef);
        WeakRef.clear(this.type);
        this.conditionTracker = EntityConditionTracker_GridItem_GridItemConditions.ClassDescriptor;
        WeakRef.clear(this.gridCellX);
        result = this.animControllerState;
        if (result != 0) {
            this.cachedHandleFifth = result;
            Memory.release(result);
        }
        result = this.cachedHandleTertiary;
        if (result != 0) {
            this.cachedHandleFourth = result;
            Memory.release(result);
        }
        result = this.cachedHandle;
        if (result != 0) {
            this.cachedHandleSecondary = result;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initialize() {
        let localData = 0, localDataNext = 0;
        localDataNext = Sexy_Delegate4_Sexy_Point_const_PlantType_const_std_vector_PlantingReason_int.ClassDescriptor;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, GridItem.staticDescriptorPrimary));
        let queryResult = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot67, localDataNext);
        return queryResult;
    }

    onDetachingFromBoard() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.type, entityWeakRef);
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
                GridItem.processEntityLogicFourth(workItem, this.remainingCount, entityWeakRefNext);
                WeakRef.assign(this.gridItemPropsRef, entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                queryResultExtra = super.onDetachingFromBoard();
                return queryResultExtra;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        GridItem.processEntityLogicFourth(workItem, this.remainingCount, entityWeakRefNext);
        WeakRef.assign(this.gridItemPropsRef, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        queryResultExtra = super.onDetachingFromBoard();
        return queryResultExtra;
    }

    getCollisionRect(outResult) {
        Memory.writeInt32(outResult, ((this.gridLocationX << 6) + 200));
        Memory.writeInt32(outResult, 4, ((this.gridLocationY * 76) + 159));
        Memory.writeFloat64(outResult, 8, 1.61271680145e-312);
        let props = this.getProps();
        let workItem = (Memory.readInt32(props, 44)) + ((this.gridLocationX << 6) + 200);
        Memory.writeInt32(outResult, workItem);
        Memory.writeInt32(outResult, 8, ((Memory.readInt32(props, 48)) + 64));
        return props;
    }

    isVisibleOnScreen() {
        return 0;
    }

    update() {
        super.update();
        return GridItem.processEntityLogic(this.conditionTracker, this);
    }

    takeDamage(damageInfo) {
        let computedMetricAlt = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, damageInfoNext = 0;
        let queryResult = this.canBePushedOrMoved();
        result = queryResult;
        workItemNext = damageInfo;
        if ((result & 1) != 0) {
            workItem = damageInfo.maxBaseHealth;
            if (Memory.readInt64(damageInfo, 80) != workItem) {
                workItemAlt = this.conditionTracker;
                workItemAux = 0;
                workItemExtra = 0;
                workItemFifth = 12297829382473034411;
                do {
                    GridItem.onEntityHook(workItemAlt, (Memory.readInt32(workItem + workItemAux)), Memory.readFloat32((workItem + workItemAux) + 8));
                    GridItem.processEntityLogicSecondary(workItemAlt, this, (Memory.readInt32(workItem + workItemAux)), Memory.readFloat32((workItem + workItemAux) + 4), 0.0);
                    workItem = damageInfo.maxBaseHealth;
                    workItemAux = workItemAux + 12;
                    workItemExtra = workItemExtra + 1;
                } while ((((Memory.readInt64(damageInfo, 80) - workItem) >> 2) * workItemFifth) > workItemExtra);
            }
            computedMetricAlt = this.health - Memory.readFloat32(((Memory.readInt64(damageInfo, 16) & 1) == 0) ? (damageInfo + 8) : this.health);
            this.health = computedMetricAlt;
            DamageInfo.initialize(damageInfoNext, damageInfo);
            Memory.writeFloat32(localData, Memory.readFloat32(((Memory.readInt64(damageInfo, 16) & 1) == 0) ? (damageInfo + 8) : this.health));
            this.onDamaged(damageInfoNext);
            workItemAlt = this.health;
            computedMetric = Memory.readFloat32(this.health);
            if (Memory.readFloat32(workItemAlt) <= 0.0) {
                this.startDestroyAnimation();
                computedMetric = Memory.readFloat32(workItemAlt);
            }
            computedMetricNext = this.healthMax;
            if (computedMetric > computedMetricNext) {
                Memory.writeFloat32(workItemAlt, computedMetricNext);
            }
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
                queryResultNext = Memory.release(result);
                result = queryResultNext;
            }
        }
        return result;
    }

    takeSplashDamage() {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, damageInfo = 0;
        DamageInfo.initialize(damageInfo);
        localData = localData | 1;
        this.takeDamage(damageInfo);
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

    attachConditionTracker() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.gridItemPropsRef);
        return resolvedEntity.prevPositionY;
    }

    getEntityTypeMask() {
        return 4;
    }

    detachConditionTracker() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.type);
        return resolvedEntity + 8;
    }

    isDestroyableObstacle() {
        return 1;
    }

    canBePushedOrMoved() {
        return this.healthMax > 0.0;
    }

    isCrushableObstacle() {
        let result = 0;
        let queryResult = this.canBePushedOrMoved();
        if ((queryResult & 1) != 0) {
            result = (this.teamFlags >> 1) & 1;
        } else {
            result = 0;
        }
        return result;
    }

    blocksZombieMovement() {
        let result = 0;
        let queryResult = this.canBePushedOrMoved();
        if ((queryResult & 1) != 0) {
            result = this.teamFlags & 1;
        } else {
            result = 0;
        }
        return result;
    }

    onZombieSteppedOnTile() {
        return 0;
    }

    evaluatePlantingRestrictions(plantType, context) {
        let props = GridItem.getProps();
        return GridItem.evaluate((props + 64), plantType, context);
    }

    startDestroyAnimation() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, allocatedBuffer = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.type, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemNext = engine.messageRouter;
        workItemAlt = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItemAlt, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    targetX = queryResultAux;
                    break stepGuard;
                }
            }
            targetX = 0;
        }
        WeakRef.clear(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        workItem = targetX + 8;
        stepGuardSecond: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                localDataNext = Memory.readInt64(workItem, 16);
                Memory.writeBlock128(localData, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(targetX, 16);
                if (workItemAlt >= -16) break stepGuardSecond;
                targetX = targetX.positionX;
                if (workItemAlt < 23) {
                    localData = workItemAlt << 1;
                    workItemAux = computedMetric | 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemAux, targetX, workItemAlt);
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        Engine.invokeFlushDeferredHelper(workItemNext, GridItem.staticDescriptorPrimary, computedMetric);
                        this.onDestroyed();
                        queryResultExtra = Board.attachEffectToEntity(this);
                        return queryResultExtra;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Engine.invokeFlushDeferredHelper(workItemNext, GridItem.staticDescriptorPrimary, computedMetric);
                    this.onDestroyed();
                    queryResultExtra = Board.attachEffectToEntity(this);
                    return queryResultExtra;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, targetX, workItemAlt);
                Memory.writeUint8(workItemAux + workItemAlt, 0);
            }
            Engine.invokeFlushDeferredHelper(workItemNext, GridItem.staticDescriptorPrimary, computedMetric);
            this.onDestroyed();
            queryResultExtra = Board.attachEffectToEntity(this);
            return queryResultExtra;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    cleanupLoopingAudio() {
        return;
    }

    updateDamageFlash() {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let targetY = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        result = this;
        if ((result.boardEntityFlags & BitUtils.bitMask(2)) == 0) {
            queryResult = this.getCollisionRect(localDataAlt);
            this.collisionRectX = localDataAlt;
            this.collisionRectY = localDataAux;
            this.boardEntityFlags = this.boardEntityFlags | 4;
            this.collisionRectWidth = localData;
            this.collisionRectHeight = localDataNext;
            result = queryResult;
            workItem = localDataAlt;
            workItemNext = localDataAux;
            workItemAlt = localData;
            workItemAux = localDataNext;
        } else {
            workItem = this.collisionRectX;
            workItemNext = this.collisionRectY;
            workItemAlt = this.collisionRectWidth;
            workItemAux = this.collisionRectHeight;
        }
        workItemAlt = ((workItemAlt) >= 0) ? (workItemAlt) : ((workItemAlt) + 1);
        targetY = this.positionY;
        return (workItem) + (workItemAlt >> 1);
    }

    drawOverlayEffects(target) {
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Engine.executeHelperVariant175(localDataAlt, 0, 0, 255);
        Memory.writeBlock128(target + 56, Memory.readBlock128(localDataAlt));
        workItemAux = this;
        if ((workItemAux.boardEntityFlags & BitUtils.bitMask(2)) == 0) {
            this.getCollisionRect(localDataAlt);
            this.collisionRectX = localDataAlt;
            this.collisionRectY = localDataAux;
            this.boardEntityFlags = this.boardEntityFlags | 4;
            this.collisionRectWidth = localData;
            this.collisionRectHeight = localDataNext;
            workItem = localDataNext;
            workItemNext = localData;
            workItemAlt = localDataAux;
        } else {
            workItem = this.collisionRectHeight;
            workItemNext = this.collisionRectWidth;
            workItemAlt = this.collisionRectY;
        }
        let queryResult = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance));
        let targetX = (queryResult - target.positionZ) * target.positionX;
        let targetXNext = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (workItemAlt), (target.positionZ + Math.floor(targetX)), target.positionX, queryResult);
        let targetY = (targetXNext - target.entityFlags) * target.positionY;
        let targetYNext = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (workItemNext), (target.entityFlags + Math.floor(targetY)), target.positionY, targetXNext);
        let targetXAlt = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (workItem), (target.positionX * targetYNext), targetYNext);
        let targetXAux = target.positionX * targetYNext;
        let targetYAlt = GridItem.processEntityLogicSeventh(target, (target.positionZ + Math.floor(targetX)), (target.entityFlags + Math.floor(targetY)), targetXAux, (target.positionY * targetXAlt), (target.positionY * targetXAlt), targetXAlt);
        return targetYAlt;
    }

    formatDebugLabel() {
        return;
    }

    setupAnimRig() {
        return;
    }

    onDamaged() {
        return;
    }

    onDestroyed() {
        return;
    }

    static onEntityHook(gridItem, target, duration) {
        Memory.writeFloat32((gridItem.positionZ + (target << 4)) + 12, duration);
        return;
    }

    static processEntityLogic(gridItem, target) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, computedMetric = 0, workItem = 0, timeMgr = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, entityWeakRefNext = 0;
        timeMgr = TimeManager.getInstance();
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((gridItem + 136), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        result = queryResult;
        computedMetric = gridItem.positionZ;
        workItemAux = entityWeakRef;
        computedMetricNext = timeMgr.curTime;
        if (((gridItem.gridCol - computedMetric) >> 4) >= 1) {
            timeMgr = target + 48;
            workItemNext = 0;
            workItemAlt = 0;
            workItemAux = workItemAux | 1;
            workItemExtra = Number.MAX_VALUE;
            workItemFifth = 1;
            workItemSixth = StringUtils.packAscii("haun");
            computedMetricAlt = simd_splat_gpr(Number.MAX_VALUE);
            do {
                if ((Memory.readUint8((Memory.readInt64(gridItem, 8)) + workItemAlt)) != 0) {
                    workItem = computedMetric + workItemNext;
                    if (computedMetricNext > Memory.readFloat32(workItem, 8)) {
                        Memory.writeInt32(workItem, 8, (workItemExtra));
                    }
                    if (computedMetricNext > Memory.readFloat32(workItem, 4)) {
                        Memory.writeFloat64(computedMetric + workItemNext, computedMetricAlt);
                        Memory.writeUint8(Memory.readInt64(gridItem, 80), (workItemFifth));
                        Memory.writeUint8((Memory.readInt64(gridItem, 8)) + workItemAlt, 0);
                        if ((Memory.readUint8((Memory.readInt64(target, 136)) + 2)) == 0) {
                            entityWeakRef = 0;
                            localData = 0;
                            entityWeakRef = 14;
                            localDataNext = 0;
                            Memory.writeUint8(workItemAux, 6, 100);
                            Memory.writeUint16(workItemAux, 4, 25972);
                            Memory.writeInt32(workItemAux, (workItemSixth));
                            localData = 0;
                            queryResultNext = Engine.executeHelperVariant35(timeMgr, entityWeakRef);
                            result = queryResultNext;
                            if ((entityWeakRef & 1) != 0) {
                                queryResultAlt = Memory.release(localDataNext);
                                result = queryResultAlt;
                            }
                        }
                    }
                }
                computedMetric = gridItem.positionZ;
                workItemNext = workItemNext + 16;
                workItemAlt = workItemAlt + 1;
            } while (workItemAlt < ((gridItem.gridCol - computedMetric) >> 4));
        }
        return result;
    }

    getProps() {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.gridItemPropsRef);
        if (resolvedEntity != 0) {
            rtClass = GridItemPropertySheet.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static processEntityLogicSecondary(gridItem, target, context, duration, targetX) {
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetricNext = 0.0;
        result = gridItem;
        workItem = context;
        workItemNext = gridItem;
        if (fx0 > 0.0) {
            computedMetric = gridItem.positionZ;
            workItemAlt = workItem;
            computedMetricNext = Number.MAX_VALUE;
            if (duration != computedMetricNext) {
                timeMgr = TimeManager.getInstance();
                computedMetricNext = timeMgr.curTime + duration;
            }
            if ((Memory.readUint8((Memory.readInt64(gridItem, 8)) + workItemAlt)) != 0) {
                if (Memory.readFloat32((computedMetric + (workItemAlt << 4)) + 4) >= computedMetricNext) {
                    return result;
                }
            }
            timeMgr = Memory.readInt64(engine.plantTypeDirectory);
            workItemExtra = computedMetric + (workItem << 4);
            if (timeMgr == 0) {
                allocatedBuffer = Memory.allocate(104);
                Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItemAux, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                timeMgr = allocatedBuffer;
            }
            Memory.writeInt32(workItemExtra, (BitUtils.bitCast(timeMgr.curTime)));
            Memory.writeFloat32((computedMetric + (workItemAlt << 4)) + 4, computedMetricNext);
            Memory.writeUint8(Memory.readInt64(gridItem, 80), 1);
            Memory.writeUint8((Memory.readInt64(gridItem, 8)) + workItemAlt, 1);
            if (targetX != 0.0) {
                workItemNext = Memory.readInt64(workItemAux, 16);
                if (workItemNext == 0) {
                    allocatedBufferNext = Memory.allocate(104);
                    Memory.fill(allocatedBufferNext, 0, 104);
                    Memory.writeInt64(workItemAux, 16, allocatedBufferNext);
                    Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                    workItemNext = allocatedBufferNext;
                }
                Memory.writeFloat32((computedMetric + (workItemAlt << 4)) + 8, (workItemNext.entityFlags + targetX));
            }
            return GridItem.spawnGhostpepperAttackGhostsEffect(target, (workItem));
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

    static evaluate(gridItem, target, context) {
        let workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, targetX = 0;
        result = gridItem;
        workItem = target;
        workItemSixth = Memory.readInt64(gridItem, 16);
        targetX = gridItem.positionX;
        if (result.positionX != Memory.readInt64(result, 16)) {
            workItemSeventh = (((Memory.readUint8(workItem, 8)) & 1) == 0) ? ((Memory.readUint8(workItem, 8)) >> 1) : Memory.readInt64(workItem, 16);
            workItemEighth = (((Memory.readUint8(workItem, 8)) & 1) != 0) ? workItem.positionX : ((workItem + 8) + 1);
            workItemExtra = workItemSeventh;
            workItemFifth = workItemEighth;
            do {
                workItemNinth = (((Memory.readUint8(workItemSixth)) & 1) == 0) ? ((Memory.readUint8(workItemSixth)) >> 1) : Memory.readInt64(workItemSixth, 8);
                workItemNext = Memory.readUint8(workItemSixth);
                workItemAlt = (Memory.readUint8(workItemSixth)) >> 1;
                stepGuard: {
                    if (workItemNinth == workItemExtra) {
                        result = (((workItemNext) & 1) != 0) ? Memory.readInt64(workItemSixth, 16) : (workItemSixth + 1);
                        if (((workItemNext) & 1) == 0) {
                            if (workItemExtra == 0) {
                                workItemTenth = ((Memory.readInt32(gridItem, 8)) == 0) ? (targetX == workItemSixth) : (targetX != workItemSixth);
                                if ((workItemTenth & 1) == 0) {
                                workItem = gridItem + 40;
                                workItemNext = Memory.readInt64(context, 8);
                                if (workItemNext == Memory.readInt64(context, 16)) return GridItem.processEntityLogicTertiary(context);
                                Memory.writeInt32(workItemNext, (Memory.readInt32(workItem)));
                                Memory.writeInt64(context, 8, (workItemNext + 4));
                                }
                                return result;
                            }
                            workItemNext = workItemSixth + 1;
                            workItemAlt = -workItemAlt;
                            workItemAux = workItemFifth;
                            do {
                                if ((Memory.readUint8(workItemNext)) != (Memory.readUint8(workItemAux))) break stepGuard;
                                workItemNext = workItemNext + 1;
                                workItemAlt = workItemAlt + 1;
                                workItemAux = workItemAux + 1;
                            } while (workItemAlt != 0);
                            workItemTenth = ((Memory.readInt32(gridItem, 8)) == 0) ? (targetX == workItemSixth) : (targetX != workItemSixth);
                            if ((workItemTenth & 1) == 0) {
                            workItem = gridItem + 40;
                            workItemNext = Memory.readInt64(context, 8);
                            if (workItemNext == Memory.readInt64(context, 16)) return GridItem.processEntityLogicTertiary(context);
                            Memory.writeInt32(workItemNext, (Memory.readInt32(workItem)));
                            Memory.writeInt64(context, 8, (workItemNext + 4));
                            }
                            return result;
                        }
                        if (workItemExtra == 0) {
                            workItemTenth = ((Memory.readInt32(gridItem, 8)) == 0) ? (targetX == workItemSixth) : (targetX != workItemSixth);
                            if ((workItemTenth & 1) == 0) {
                            workItem = gridItem + 40;
                            workItemNext = Memory.readInt64(context, 8);
                            if (workItemNext == Memory.readInt64(context, 16)) return GridItem.processEntityLogicTertiary(context);
                            Memory.writeInt32(workItemNext, (Memory.readInt32(workItem)));
                            Memory.writeInt64(context, 8, (workItemNext + 4));
                            }
                            return result;
                        }
                        queryResult = Memory.compare(result, workItemFifth, workItemExtra);
                        result = queryResult;
                        if (result == 0) {
                            workItemTenth = ((Memory.readInt32(gridItem, 8)) == 0) ? (targetX == workItemSixth) : (targetX != workItemSixth);
                            if ((workItemTenth & 1) == 0) {
                            workItem = gridItem + 40;
                            workItemNext = Memory.readInt64(context, 8);
                            if (workItemNext == Memory.readInt64(context, 16)) return GridItem.processEntityLogicTertiary(context);
                            Memory.writeInt32(workItemNext, (Memory.readInt32(workItem)));
                            Memory.writeInt64(context, 8, (workItemNext + 4));
                            }
                            return result;
                        }
                    }
                }
                workItemSixth = workItemSixth + 24;
            } while (workItemSixth != targetX);
        }
        workItemTenth = ((Memory.readInt32(gridItem, 8)) == 0) ? (targetX == workItemSixth) : (targetX != workItemSixth);
        if ((workItemTenth & 1) == 0) {
            workItem = gridItem + 40;
            workItemNext = Memory.readInt64(context, 8);
            if (workItemNext == Memory.readInt64(context, 16)) return GridItem.processEntityLogicTertiary(context);
            Memory.writeInt32(workItemNext, (Memory.readInt32(workItem)));
            Memory.writeInt64(context, 8, (workItemNext + 4));
        }
        return result;
    }

    static processEntityLogicTertiary(gridItem, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = gridItem;
        workItem = ((Memory.readInt64(gridItem, 8) - Memory.readInt64(gridItem)) >> 2) + 1;
        workItemAlt = gridItem;
        workItemAux = Memory.readInt64(gridItem);
        workItemExtra = Memory.readInt64(gridItem, 8) - Memory.readInt64(gridItem);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(gridItem, 8) - Memory.readInt64(gridItem)) >> 2;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 2) + 1) >> 62) == 0) {
            workItemNext = Memory.readInt64(gridItem, 16) - workItemAux;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 2) <= (2305843009213693950)) {
                        workItemEighth = ((workItemNext >> 1) < workItem) ? workItem : (workItemNext >> 1);
                        if (workItemEighth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                        if ((workItemEighth >> 62) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemEighth = 4611686018427387903;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 2);
                result = allocatedBuffer;
                workItemSixth = allocatedBuffer;
            }
            Memory.writeInt32((workItemSixth + (workItemSeventh << 2)), (Memory.readInt32(target)));
            workItemFifth = workItemSixth + (workItemEighth << 2);
            workItemSeventh = (workItemSixth + (workItemSeventh << 2)) + 4;
            if (workItemExtra >= 1) {
                queryResultNext = Memory.copy(workItemSixth, workItemAux, workItemExtra);
                result = queryResultNext;
            }
            Memory.writeInt64(gridItem, workItemSixth);
            Memory.writeInt64(gridItem, 8, workItemSeventh);
            Memory.writeInt64(gridItem, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(gridItem);
    }

    static processEntityLogicFourth(gridItem, target, outResult) {
        let entityWeakRef = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (gridItem + 104));
        GridItem.processEntityLogicFifth((gridItem + 112), 1, entityWeakRef, (gridItem + 8), target, outResult);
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
            queryResultNext = GridItem.processEntityLogicSixth(gridItem, (workItemNext), entityWeakRef, options, (workItem));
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
        workItemAlt = Memory.readInt64(GridItem.staticDescriptorPrimary);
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

    static processEntityLogicSeventh(gridItem, target, context, options) {
        let workItemSlot17 = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, workItemSlot18 = 0, computedMetricEighth = 0, computedMetricNinth = 0;
        let computedMetricTenth = 0, computedMetricSlot11 = 0, workItemSlot19 = 0, workItemSlot20 = 0, workItemSlot21 = 0, computedMetricSlot12 = 0, computedMetricSlot13 = 0, computedMetricSlot14 = 0, computedMetricSlot15 = 0, computedMetricSlot16 = 0;
        let computedMetricSlot17 = 0, computedMetricSlot18 = 0, computedMetricSlot19 = 0, computedMetricSlot20 = 0, computedMetricSlot21 = 0, workItemSlot22 = 0, computedMetricSlot22 = 0, computedMetricSlot23 = 0, computedMetricSlot24 = 0, computedMetricSlot25 = 0;
        let computedMetricSlot26 = 0, workItemSlot16 = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetric = 0, workItemExtra = 0, workItemFifth = 0, computedMetricNext = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        result = gridItem;
        workItem = target;
        workItemNext = context;
        workItemAlt = options;
        workItemAux = workItemSlot16;
        workItemEighth = ThreadRuntime.getThreadLocalStorage();
        if ((Memory.readInt32(result, 68)) != 0) {
            localDataAlt = gridItem + 56;
            localData = workItemNext;
            localDataNext = workItem;
            localDataAux = (Memory.readFloat32(gridItem, 16)) + (workItem);
            workItemSlot17 = ((Memory.readFloat32(gridItem, 16)) + (workItem)) + ((workItemAlt) + 1);
            computedMetricAlt = (((Memory.readFloat32(gridItem, 16)) + (workItem)) < (gridItem.gridCol)) ? (gridItem.gridCol) : ((Memory.readFloat32(gridItem, 16)) + (workItem));
            computedMetricAux = (((gridItem.prevPositionX) + (gridItem.gridCol)) < workItemSlot17) ? ((gridItem.prevPositionX) + (gridItem.gridCol)) : workItemSlot17;
            computedMetricExtra = (((Memory.readFloat32(gridItem, 20)) + (workItemNext)) < (gridItem.gridRow)) ? (gridItem.gridRow) : ((Memory.readFloat32(gridItem, 20)) + (workItemNext));
            localDataEighth = workItemAlt;
            localDataNinth = workItemAux;
            computedMetric = gridItem.gridRow;
            workItemSeventh = (Memory.readFloat32(gridItem, 16)) + (workItem);
            workItemEighth = (workItemAux) + 1;
            workItemNinth = computedMetricAux - computedMetricAlt;
            workItemSlot12 = computedMetricAlt;
            workItemSlot13 = computedMetricExtra;
            workItemSlot14 = (workItemAlt) + 1;
            workItemSlot15 = (Memory.readFloat32(gridItem, 20)) + (workItemNext);
            stepGuard: {
                if (workItemNinth >= 0) {
                    computedMetricFifth = (((gridItem.prevPositionY) + (computedMetric)) < ((workItemSlot15) + (workItemEighth))) ? ((gridItem.prevPositionY) + (computedMetric)) : ((workItemSlot15) + (workItemEighth));
                    workItemSlot11 = computedMetricFifth - (workItemSlot13);
                    if (workItemSlot11 >= 0) break stepGuard;
                }
                workItemNinth = 0;
                workItemSlot11 = 0;
                workItemSlot12 = 0;
                workItemSlot13 = 0;
            }
            (gridItem.facingDirection).onPostSerialize(gridItem + 104);
            workItemTenth = gridItem + 104;
            if ((workItemSeventh) == (workItemSlot12)) {
                if ((workItemSlot15) == (workItemSlot13)) {
                    if ((workItemSlot14) == (workItemNinth)) {
                        if ((workItemEighth) == (workItemSlot11)) {
                            computedMetricSixth = (gridItem.facingDirection).getRenderSortOrder(localDataAux, localDataAlt, Memory.readInt32(gridItem, 80));
                            return computedMetricSixth;
                        }
                    }
                }
            }
            computedMetricSeventh = (((Memory.readFloat32(gridItem, 16)) + localDataNext) < (gridItem.gridCol)) ? (gridItem.gridCol) : ((Memory.readFloat32(gridItem, 16)) + localDataNext);
            workItemSlot18 = ((Memory.readFloat32(gridItem, 16)) + localDataNext) + (workItemSlot14);
            computedMetricEighth = (((gridItem.prevPositionX) + (gridItem.gridCol)) < workItemSlot18) ? ((gridItem.prevPositionX) + (gridItem.gridCol)) : workItemSlot18;
            computedMetricNinth = (((Memory.readFloat32(gridItem, 20)) + localData) < (gridItem.gridRow)) ? (gridItem.gridRow) : ((Memory.readFloat32(gridItem, 20)) + localData);
            computedMetric = computedMetricSeventh;
            workItemExtra = computedMetricNinth;
            workItemFifth = computedMetricEighth - computedMetricSeventh;
            computedMetricNext = gridItem.gridRow;
            workItemSixth = (Memory.readFloat32(gridItem, 20)) + localData;
            workItemSlot11 = localData;
            workItemSlot12 = localDataNext;
            stepGuardSecond: {
                if ((computedMetricEighth - computedMetric) >= 0) {
                    computedMetricTenth = (((gridItem.prevPositionY) + (computedMetricNext)) < ((workItemSixth) + 1)) ? ((gridItem.prevPositionY) + (computedMetricNext)) : ((workItemSixth) + 1);
                    computedMetricNext = computedMetricTenth - (workItemExtra);
                    if (computedMetricNext >= 0) break stepGuardSecond;
                }
                computedMetric = 0;
                workItemExtra = 0;
                workItemFifth = 0;
                computedMetricNext = 0;
            }
            localDataExtra = computedMetric;
            localDataFifth = workItemExtra;
            localDataSixth = workItemFifth;
            localDataSeventh = computedMetricNext;
            computedMetricSlot11 = (gridItem.facingDirection).onDetachingFromBoard(localDataExtra, workItemNinth, Memory.readInt32(gridItem, 80));
            result = computedMetricSlot11;
            workItemSlot19 = workItemTenth;
            workItemTenth = localDataNinth;
            workItemSlot13 = workItemSlot19;
            if ((Memory.readInt32(gridItem, 68)) != 0) {
                (gridItem.facingDirection).onPostSerialize(workItemSlot13);
                workItemSlot20 = ((workItemTenth) + (workItemSlot11)) + (Memory.readFloat32(gridItem, 20));
                workItemSlot21 = ((Memory.readFloat32(gridItem, 16)) + (workItemSlot12)) + (workItemSlot14);
                computedMetricSlot12 = (((Memory.readFloat32(gridItem, 16)) + (workItemSlot12)) < (gridItem.gridCol)) ? (gridItem.gridCol) : ((Memory.readFloat32(gridItem, 16)) + (workItemSlot12));
                computedMetricSlot13 = (((gridItem.prevPositionX) + (gridItem.gridCol)) < workItemSlot21) ? ((gridItem.prevPositionX) + (gridItem.gridCol)) : workItemSlot21;
                computedMetricSlot14 = (workItemSlot20 < (gridItem.gridRow)) ? (gridItem.gridRow) : workItemSlot20;
                computedMetric = computedMetricSlot12;
                workItemExtra = computedMetricSlot14;
                workItemFifth = computedMetricSlot13 - computedMetricSlot12;
                computedMetricNext = gridItem.gridRow;
                workItemSixth = workItemSlot20;
                stepGuardThird: {
                    if ((computedMetricSlot13 - computedMetric) >= 0) {
                        computedMetricSlot15 = (((gridItem.prevPositionY) + (computedMetricNext)) < ((workItemSixth) + 1)) ? ((gridItem.prevPositionY) + (computedMetricNext)) : ((workItemSixth) + 1);
                        computedMetricNext = computedMetricSlot15 - (workItemExtra);
                        if (computedMetricNext >= 0) break stepGuardThird;
                    }
                    computedMetric = 0;
                    workItemExtra = 0;
                    workItemFifth = 0;
                    computedMetricNext = 0;
                }
                localDataExtra = computedMetric;
                localDataFifth = workItemExtra;
                localDataSixth = workItemFifth;
                localDataSeventh = computedMetricNext;
                computedMetricSlot16 = (gridItem.facingDirection).onDetachingFromBoard(localDataExtra, workItemNinth, Memory.readInt32(gridItem, 80));
                result = computedMetricSlot16;
                if ((Memory.readInt32(gridItem, 68)) != 0) {
                    (gridItem.facingDirection).onPostSerialize(workItemSlot13);
                    computedMetricSlot17 = (((Memory.readFloat32(gridItem, 16)) + (workItemSlot12)) < (gridItem.gridCol)) ? (gridItem.gridCol) : ((Memory.readFloat32(gridItem, 16)) + (workItemSlot12));
                    computedMetricSlot18 = (((gridItem.prevPositionX) + (gridItem.gridCol)) < (((Memory.readFloat32(gridItem, 16)) + (workItemSlot12)) + 1)) ? ((gridItem.prevPositionX) + (gridItem.gridCol)) : (((Memory.readFloat32(gridItem, 16)) + (workItemSlot12)) + 1);
                    computedMetricSlot19 = ((((workItemSlot11) + 1) + (Memory.readFloat32(gridItem, 20))) < (gridItem.gridRow)) ? (gridItem.gridRow) : (((workItemSlot11) + 1) + (Memory.readFloat32(gridItem, 20)));
                    computedMetric = computedMetricSlot17;
                    workItemExtra = computedMetricSlot19;
                    workItemFifth = computedMetricSlot18 - computedMetricSlot17;
                    computedMetricNext = gridItem.gridRow;
                    workItemSixth = ((workItemSlot11) + 1) + (Memory.readFloat32(gridItem, 20));
                    workItemTenth = (workItemTenth) - 1;
                    workItemSlot11 = (workItemSlot11) + 1;
                    stepGuardFourth: {
                        if ((computedMetricSlot18 - computedMetric) >= 0) {
                            computedMetricSlot20 = (((gridItem.prevPositionY) + (computedMetricNext)) < ((workItemSixth) + (workItemTenth))) ? ((gridItem.prevPositionY) + (computedMetricNext)) : ((workItemSixth) + (workItemTenth));
                            computedMetricNext = computedMetricSlot20 - (workItemExtra);
                            if (computedMetricNext >= 0) break stepGuardFourth;
                        }
                        computedMetric = 0;
                        workItemExtra = 0;
                        workItemFifth = 0;
                        computedMetricNext = 0;
                    }
                    localDataExtra = computedMetric;
                    localDataFifth = workItemExtra;
                    localDataSixth = workItemFifth;
                    localDataSeventh = computedMetricNext;
                    computedMetricSlot21 = (gridItem.facingDirection).onDetachingFromBoard(localDataExtra, workItemNinth, Memory.readInt32(gridItem, 80));
                    result = computedMetricSlot21;
                    if ((Memory.readInt32(gridItem, 68)) != 0) {
                        (gridItem.facingDirection).onPostSerialize(gridItem + 104);
                        workItemSlot22 = (localDataEighth + (workItemSlot12)) + (Memory.readFloat32(gridItem, 16));
                        computedMetricSlot22 = (workItemSlot22 < (gridItem.gridCol)) ? (gridItem.gridCol) : workItemSlot22;
                        computedMetricSlot23 = (((gridItem.prevPositionX) + (gridItem.gridCol)) < (workItemSlot22 + 1)) ? ((gridItem.prevPositionX) + (gridItem.gridCol)) : (workItemSlot22 + 1);
                        computedMetricSlot24 = (((workItemSlot11) + (Memory.readFloat32(gridItem, 20))) < (gridItem.gridRow)) ? (gridItem.gridRow) : ((workItemSlot11) + (Memory.readFloat32(gridItem, 20)));
                        computedMetric = computedMetricSlot22;
                        workItemExtra = computedMetricSlot24;
                        workItemFifth = computedMetricSlot23 - computedMetricSlot22;
                        computedMetricNext = gridItem.gridRow;
                        workItemSixth = (workItemSlot11) + (Memory.readFloat32(gridItem, 20));
                        if ((computedMetricSlot23 - computedMetric) >= 0) {
                            computedMetricSlot25 = (((gridItem.prevPositionY) + (computedMetricNext)) < ((workItemSixth) + (workItemTenth))) ? ((gridItem.prevPositionY) + (computedMetricNext)) : ((workItemSixth) + (workItemTenth));
                            computedMetricNext = computedMetricSlot25 - (workItemExtra);
                            if (computedMetricNext >= 0) {
                                localDataExtra = computedMetric;
                                localDataFifth = workItemExtra;
                                localDataSixth = workItemFifth;
                                localDataSeventh = computedMetricNext;
                                computedMetricSlot26 = (gridItem.facingDirection).onDetachingFromBoard(localDataExtra, workItemNinth, Memory.readInt32(gridItem, 80));
                                return computedMetricSlot26;
                            }
                        }
                        computedMetric = 0;
                        workItemExtra = 0;
                        workItemFifth = 0;
                        computedMetricNext = 0;
                        localDataExtra = computedMetric;
                        localDataFifth = workItemExtra;
                        localDataSixth = workItemFifth;
                        localDataSeventh = computedMetricNext;
                        computedMetricSlot26 = (gridItem.facingDirection).onDetachingFromBoard(localDataExtra, workItemNinth, Memory.readInt32(gridItem, 80));
                        result = computedMetricSlot26;
                    }
                }
            }
        }
        return result;
    }

}
