/**
 * ZombiePirateParrot extends Zombie
 * Hierarchy: ZombiePirateParrot -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombiePirateParrot extends Zombie {
    constructor() {
        super();
        this.captain = null;
        this.pickedUpPlant = null;
        this.attachedPlant = null;
        this.targetCol = null;
        this.targetRow = null;
        this.attachedPosition = {"x": 0.0, "y": 0.0, "z": 0.0};
    }

    getRtClass() {
        if (!ZombiePirateParrot._cachedRtClass) {
            ZombiePirateParrot._cachedRtClass = RtClass.create("ZombiePirateParrot", Zombie.getStaticClass());
            ZombiePirateParrot.registerReflection();
        }
        return ZombiePirateParrot._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombiePirateParrot.ClassDescriptor;
        this.secondaryInterface = ZombiePirateParrot.ClassDescriptor + 1816;
        WeakRef.clear(this.attachedPlant);
        WeakRef.clear(this.pickedUpPlant);
        WeakRef.clear(this.captain);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombiePirateParrot.ClassDescriptor;
        this.secondaryInterface = ZombiePirateParrot.ClassDescriptor + 1816;
        WeakRef.clear(this.attachedPlant);
        WeakRef.clear(this.pickedUpPlant);
        WeakRef.clear(this.captain);
        super.destroy();
        return Memory.release(this);
    }

    onRemovedFromBoard() {
        super.onRemovedFromBoard();
        let computedMetric = BoardEntity.playSound(this, "Stop_Parrot_WingFlap", 0.0);
        return computedMetric;
    }

    isVisibleOnScreen(target) {
        let queryResultNext = 0, queryResultAlt = 0;
        let workItem = 0;
        let queryResult = Engine.executeHelperVariant101(this);
        workItem = target;
        if (queryResult != 18) {
            queryResultNext = Engine.executeHelperVariant101(this);
            if (queryResultNext != 19) {
                queryResultAlt = Engine.executeHelperVariant101(this);
                if (queryResultAlt != 20) return super.isVisibleOnScreen(workItem);
            }
        }
        return 0;
    }

    isTargetableOnBoard() {
        let queryResult = 0, isMatchNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let isMatch = WeakRef.isValid(this.pickedUpPlant);
        workItem = this;
        workItemNext = this.pickedUpPlant;
        if ((isMatch & 1) != 0) {
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, workItemNext, entityWeakRef);
            isMatchNext = WeakRef.isNull(entityWeakRef);
            workItem = queryResult;
            if ((isMatchNext & 1) != 0) {
                workItem = 0;
                WeakRef.clear(entityWeakRef);
                queryResultNext = workItem.isTargetableOnBoard();
                result = queryResultNext;
                return (result) + 1;
            }
            queryResultAlt = WeakRef.getTableId(entityWeakRef);
            queryResultAux = ObjectIdManager.getTable(workItem, queryResultAlt);
            result = queryResultAux;
            if (result == 0) {
                workItem = 0;
                WeakRef.clear(entityWeakRef);
                queryResultNext = workItem.isTargetableOnBoard();
                result = queryResultNext;
                return (result) + 1;
            }
            queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
            workItem = queryResultExtra;
            WeakRef.clear(entityWeakRef);
            queryResultNext = workItem.isTargetableOnBoard();
            result = queryResultNext;
            return (result) + 1;
        }
        let queryResultFifth = super.isTargetableOnBoard();
        return queryResultFifth;
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        queryResultNext = workItem.isTargetableOnBoard();
        result = queryResultNext;
        return (result) + 1;
    }

    onSpawned() {
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let queryResult = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot68);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = Memory.readInt64(queryResult);
        workItemAux = Memory.readInt64(queryResult, 8);
        if (workItemAlt != workItemAux) {
            do {
                workItemAlt.registerOrSerializeFields(this);
                workItemAlt = workItemAlt + 48;
            } while (workItemAux != workItemAlt);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            MessageRouter.flushDeferred(workItemNext);
        }
        return this.enterState("ZS_P_FlyToTarget");
    }

    calculateScaledMaxHealth() {
        let queryResultNext = 0, isMatch = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, vl5_2_x = 0, vl5_3_y = 0, computedMetricAux = 0;
        let result = 0, workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = this.isInState("ZS_P_DestroyingPlant");
        result = queryResult;
        workItem = this;
        computedMetric = 0.0;
        if ((result & 1) == 0) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.propertySheetRef);
            queryResultNext = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResultNext, entityWeakRef, entityWeakRefNext);
            isMatch = WeakRef.isNull(entityWeakRefNext);
            workItem = queryResultNext;
            computedMetricNext = this.positionZ;
            if ((isMatch & 1) == 0) {
                queryResultAlt = WeakRef.getTableId(entityWeakRefNext);
                queryResultAux = ObjectIdManager.getTable(workItem, queryResultAlt);
                result = queryResultAux;
                if (result != 0) {
                    queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                    workItem = queryResultExtra;
                    WeakRef.clear(entityWeakRefNext, Math.max((600.0 - computedMetricNext), 0.0), 0.0);
                    vl5_2_x = Memory.readFloat32(workItem, 248) * (Math.min(Math.max((600.0 - computedMetricNext), 0.0), 600.0) / 600.0);
                    vl5_3_y = Memory.readFloat32(workItem, 252) * (Math.min(Math.max((600.0 - computedMetricNext), 0.0), 600.0) / 600.0);
                    Memory.writeBlock128(localData, simd_pack_f32x2(vl5_2_x, vl5_3_y));
                    computedMetricAux = WeakRef.clear(entityWeakRef, simd_pack_f32x2(vl5_2_x, vl5_3_y), (Math.min(Math.max((600.0 - computedMetricNext), 0.0), 600.0) / 600.0));
                    result = computedMetricAux;
                    computedMetricAlt = Memory.readBlock128(localData);
                    return result;
                }
            }
            workItem = 0;
            WeakRef.clear(entityWeakRefNext, Math.max((600.0 - computedMetricNext), 0.0), 0.0);
            vl5_2_x = Memory.readFloat32(workItem, 248) * (Math.min(Math.max((600.0 - computedMetricNext), 0.0), 600.0) / 600.0);
            vl5_3_y = Memory.readFloat32(workItem, 252) * (Math.min(Math.max((600.0 - computedMetricNext), 0.0), 600.0) / 600.0);
            Memory.writeBlock128(localData, simd_pack_f32x2(vl5_2_x, vl5_3_y));
            computedMetricAux = WeakRef.clear(entityWeakRef, simd_pack_f32x2(vl5_2_x, vl5_3_y), (Math.min(Math.max((600.0 - computedMetricNext), 0.0), 600.0) / 600.0));
            result = computedMetricAux;
            computedMetricAlt = Memory.readBlock128(localData);
        }
        return result;
    }

    onConditionApplied(conditionType) {
        let result = 0;
        result = this;
        if (conditionType == 3) {
            Zombie.resetToIdleAction(this, 0);
            return this.removeCondition("butter");
        }
        return result;
    }

    canTransitionToDeath() {
        return 0;
    }

    canTargetBoardEntity(targetEntity) {
        let queryResultNext = 0;
        let workItem = 0;
        let queryResult = this.isInState("ZS_P_AttachedToPlant");
        workItem = targetEntity;
        if ((queryResult & 1) == 0) {
            queryResultNext = this.isInState("ZS_P_PickingUpPlant");
            if ((queryResultNext & 1) == 0) return super.canTargetBoardEntity(workItem);
        }
        return 0;
    }

    setupFromProperties() {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        this.targetCol = simd_splat_imm(18446744073709551615);
        Engine.executeHelperVariant102(this, 1);
        let queryResult = ZombiePirateParrot.getStaticClassVariant3();
        let queryResultNext = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), queryResult);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.thisPtr);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        queryResultNext.syncAttachedEntities(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultAlt = WeakRef.clear(entityWeakRefNext);
        return queryResultAlt;
    }

    enterStateElectrocute() {
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let queryResult = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot91);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = Memory.readInt64(queryResult);
        workItemAux = Memory.readInt64(queryResult, 8);
        if (workItemAlt != workItemAux) {
            do {
                workItemAlt.registerOrSerializeFields(this);
                workItemAlt = workItemAlt + 48;
            } while (workItemAux != workItemAlt);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            MessageRouter.flushDeferred(workItemNext);
        }
        this.spawnPirateCaptainParrotEffect(1);
        return Board.attachEffectToEntity(this);
    }

    playAshDeathEffect() {
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let queryResult = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot90);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = Memory.readInt64(queryResult);
        workItemAux = Memory.readInt64(queryResult, 8);
        if (workItemAlt != workItemAux) {
            do {
                workItemAlt.registerOrSerializeFields(this);
                workItemAlt = workItemAlt + 48;
            } while (workItemAux != workItemAlt);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            MessageRouter.flushDeferred(workItemNext);
        }
        this.spawnPirateCaptainParrotEffect(1);
        return Board.attachEffectToEntity(this);
    }

    onDeathCleanup() {
        return this.spawnPirateCaptainParrotEffect(1);
    }

    isImpClass() {
        return 1;
    }

    enterStateFlyToTarget() {
        let result = 0, workItem = 0;
        let animRig = Zombie.getAnimRig(this);
        result = animRig;
        workItem = Memory.readInt64(animRig);
        if (this.positionX < ((this.targetCol << 6) + 232)) {
            workItem = Memory.readInt64(workItem, 544);
        } else {
            workItem = Memory.readInt64(workItem, 536);
        }
        FunctionPointer.invoke(workItem)(result);
        let computedMetric = BoardEntity.playSound(this, "Play_Parrot_WingFlap", 0.0);
        return computedMetric;
    }

    updateStateFlyToTarget() {
        let computedMetric = 0, queryResult = 0;
        let localData = 0, entityWeakRef = 0;
        localData = this.targetCol;
        this.processPirateParrotLogicSecondary(localData, entityWeakRef);
        let isMatch = WeakRef.isValid(entityWeakRef);
        if ((isMatch & 1) != 0) {
            computedMetric = this.processPirateParrotLogicTertiary(((this.targetCol << 6) + 232), ((this.targetRow * 76) + 222));
            if ((computedMetric & 1) == 0) {
                queryResult = WeakRef.clear(entityWeakRef);
                return queryResult;
            }
            this.enterState("ZS_P_AttachedToPlant");
            WeakRef.copyAssign(this.attachedPlant, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            return queryResult;
        }
        this.enterState("ZS_P_Returning");
        queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    exitStateFlyToTarget() {
        return;
    }

    enterStateAttachedToPlant() {
        BoardEntity.playSound(this, "Play_UI_Game_Plant_Stolen", 0.0);
        let animRig = Zombie.getAnimRig(this);
        let queryResult = animRig.playSpecialDeactivateAnim();
        this.attachedPositionX = this.positionX;
        this.attachedPositionZ = this.positionZ;
        return queryResult;
    }

    updateStateAttachedToPlant() {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        let isMatch = WeakRef.isValid(this.attachedPlant);
        workItemNext = this.attachedPlant;
        if ((isMatch & 1) != 0) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, workItemNext);
            queryResult = ZombiePirateParrot.processPirateCaptainParrot(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            if ((queryResult & 1) != 0) {
                queryResultNext = this.clearPendingAnimCallback();
                queryResultAlt = this.getZombiePirateCaptainParrotProps();
                result = queryResultAlt;
                if (queryResultNext <= Memory.readFloat32(result, 568)) return result;
                resolvedEntity = WeakRef.resolve(workItemNext);
                queryResultAux = Engine.executeHelperVariant130(resolvedEntity);
                result = queryResultAux;
                if ((result & 1) != 0) return result;
                resolvedEntity = WeakRef.resolve(workItemNext);
                ZombiePirateParrot.processDarkWizardZapLogicEighth(resolvedEntity, 14, Number.MAX_VALUE, 0.0, 0.0);
                resolvedEntity = WeakRef.resolve(workItemNext);
                ZombiePirateParrot.processPirateParrotLogicFourth(resolvedEntity);
                WeakRef.copyAssign(this.pickedUpPlant, workItemNext);
                if (this.attachedPositionX == this.positionX) {
                    if (this.attachedPositionY == this.positionY) {
                        workItem = 18;
                        queryResultExtra = Zombie.enterState(this, workItem, 0);
                        return queryResultExtra;
                    }
                }
            }
        }
        workItem = 20;
        queryResultExtra = Zombie.enterState(this, workItem, 0);
        return queryResultExtra;
    }

    exitStateAttachedToPlant() {
        let entityWeakRef = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.assign(this.attachedPlant, entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    enterStatePickingUpPlant() {
        let queryResult = Zombie.setInvulnerableDuringIntro(this, 1);
        this.targetCol = simd_splat_imm(18446744073709551615);
        return queryResult;
    }

    updateStatePickingUpPlant() {
        let allocatedBuffer = 0, workItemAlt = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, typeDirectory = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let targetX = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let queryResult = this.getZombiePirateCaptainParrotProps();
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = Memory.readFloat32(queryResult, 564);
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(resolvedEntity, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        targetX = this.positionX;
        Memory.writeFloat32(localDataNext, ((computedMetric * typeDirectory.gridCol) + this.positionZ));
        this.setPosition(targetX, ((computedMetric * typeDirectory.gridCol) + this.positionZ), this.positionZ);
        let isMatch = WeakRef.isValid(this.pickedUpPlant);
        result = isMatch;
        resolvedEntity = this.pickedUpPlant;
        if ((result & 1) != 0) {
            typeDirectory = WeakRef.resolve(resolvedEntity);
            workItem = Memory.readInt64((Memory.readInt64(typeDirectory)) + 104);
            resolvedEntityNext = WeakRef.resolve(resolvedEntity);
            workItemAlt = resolvedEntityNext;
            workItemNext = Memory.readInt32(workItemAlt, 24);
            computedMetric = Memory.readFloat32(localData);
            computedMetricNext = Memory.readFloat32(localDataNext);
            resolvedEntity = WeakRef.resolve(resolvedEntity);
            localDataAlt = workItemNext;
            Memory.writeFloat32(localDataAux, (computedMetric - computedMetricNext));
            queryResultNext = FunctionPointer.invoke(workItem)(typeDirectory, localDataAlt);
            result = queryResultNext;
        }
        if ((Memory.readFloat32(localData) - Memory.readFloat32(localDataNext)) <= -300.0) {
            queryResultAlt = this.enterState("ZS_P_DestroyingPlant");
            result = queryResultAlt;
        }
        return result;
    }

    exitStatePickingUpPlant() {
        return Zombie.setInvulnerableDuringIntro(this, 0);
    }

    enterStateDestroyingPlant() {
        let queryResult = 0, queryResultAlt = 0, queryResultAux = 0, queryResultNext = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, entityWeakRefNext = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Zombie.setInvulnerableDuringIntro(this, 1);
        this.targetCol = simd_splat_imm(18446744073709551615);
        let isMatch = WeakRef.isValid(this.pickedUpPlant);
        entityWeakRefNext = this.pickedUpPlant;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            queryResult = Engine.executeHelperVariant131(resolvedEntity);
            if ((queryResult & 1) == 0) {
                workItemNext = queryResultNext;
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                queryResultAlt = resolvedEntity.destroyAndFree(EngineGlobals.staticSlot95);
                Memory.writeInt32(resolvedEntity, 80, ((Memory.readInt32(resolvedEntity, 80)) + 1));
                workItem = (Memory.readInt32(resolvedEntity, 80)) + 1;
                workItemAlt = Memory.readInt64(queryResultAlt);
                workItemAux = Memory.readInt64(queryResultAlt, 8);
                if (workItemAlt != workItemAux) {
                    do {
                        workItemAlt.registerOrSerializeFields(workItemNext);
                        workItemAlt = workItemAlt + 48;
                    } while (workItemAux != workItemAlt);
                    workItem = Memory.readInt32(resolvedEntity, 80);
                }
                Memory.writeInt32(resolvedEntity, 80, ((workItem) - 1));
                if (((workItem) - 1) == 0) {
                    MessageRouter.flushDeferred(resolvedEntity);
                }
            }
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            Engine.invokeGetGridCoordsHelper(resolvedEntity, 549755813888, 0);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.assign(entityWeakRefNext, entityWeakRef);
            WeakRef.clear(entityWeakRef);
        }
        let isMatchNext = WeakRef.isValid(this.captain);
        result = isMatchNext;
        if ((result & 1) == 0) {
            queryResultAux = Board.attachEffectToEntity(this);
            result = queryResultAux;
        }
        return result;
    }

    updateStateDestroyingPlant() {
        let queryResultAux = 0;
        let isMatch = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let localData = 0;
        let queryResultNext = this.clearPendingAnimCallback();
        let queryResultAlt = this.getZombiePirateCaptainParrotProps();
        result = queryResultAlt;
        if (queryResultNext > Memory.readFloat32(result, 572)) {
            isMatch = WeakRef.isValid(this.captain);
            workItem = this.captain;
            if ((isMatch & 1) != 0) {
                queryResult = Board.attachEffectToEntity(this);
                resolvedEntity = WeakRef.resolve(workItem);
                localData = 1149861888;
                this.setPosition(localData);
                queryResultAux = this.enterState("ZS_P_Returning");
                result = queryResultAux;
            }
        }
    }

    exitStateDestroyingPlant() {
        return Zombie.setInvulnerableDuringIntro(this, 0);
    }

    enterStateReturning() {
        let animRig = 0, queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        Zombie.setInvulnerableDuringIntro(this, 1);
        resolvedEntity = WeakRef.resolve(this.captain);
        result = queryResult;
        if (resolvedEntity != 0) {
            animRig = Zombie.getAnimRig(this);
            result = animRig;
            workItem = Memory.readInt64(animRig);
            if (this.positionX < resolvedEntity.positionX) {
                workItem = Memory.readInt64(workItem, 544);
            } else {
                workItem = Memory.readInt64(workItem, 536);
            }
            queryResultNext = FunctionPointer.invoke(workItem)(result);
            result = queryResultNext;
        }
        return result;
    }

    updateStateReturning() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, targetX = 0, workItemNext = 0, queryResultFifth = 0, queryResultSeventh = 0, entityWeakRefNext = 0;
        let result = 0, entityWeakRef = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.captain, entityWeakRefNext);
        let isMatch = WeakRef.isNull(entityWeakRefNext);
        entityWeakRef = this.captain;
        workItem = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRefNext);
                queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                    workItem = queryResultAux;
                    break stepGuard;
                }
            }
            workItem = 0;
        }
        WeakRef.clear(entityWeakRefNext);
        if (workItem != 0) {
            queryResultExtra = Zombie.isDyingOrDead(workItem);
            if ((queryResultExtra & 1) == 0) {
                targetX = this.processPirateParrotLogicTertiary(workItem.positionX, workItem.positionY);
                result = targetX;
                if ((result & 1) != 0) {
                workItemNext = rt_dynamic_cast<ZombiePirateCaptain>workItem;
                ZombiePirateParrot.processPirateParrotLogic(workItemNext);
                queryResultFifth = Board.attachEffectToEntity(this);
                result = queryResultFifth;
                }
                return result;
            }
        }
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.assign(entityWeakRef, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        let queryResultSixth = this.isInState("ZS_P_Returning");
        result = queryResultSixth;
        if ((result & 1) != 0) {
            queryResultSeventh = this.enterState("ZS_P_FlyingAway");
            result = queryResultSeventh;
        }
        return result;
        if ((result & 1) != 0) {
            workItemNext = rt_dynamic_cast<ZombiePirateCaptain>workItem;
            ZombiePirateParrot.processPirateParrotLogic(workItemNext);
            queryResultFifth = Board.attachEffectToEntity(this);
            result = queryResultFifth;
        }
        return result;
    }

    exitStateReturning() {
        return Zombie.setInvulnerableDuringIntro(this, 0);
    }

    enterStateFlyingAway() {
        return;
    }

    updateStateFlyingAway() {
        let allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, typeDirectory = 0;
        let computedMetric = 0.0;
        let localData = 0, targetX = 0, localDataNext = 0;
        let queryResult = this.getZombiePirateCaptainParrotProps();
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = Memory.readFloat32(queryResult, 564);
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        targetX = this.positionX;
        Memory.writeFloat32(localData, ((computedMetric * typeDirectory.gridCol) + this.positionZ));
        let computedMetricNext = this.setPosition(targetX, ((computedMetric * typeDirectory.gridCol) + this.positionZ), this.positionZ);
        result = computedMetricNext;
        if ((Memory.readFloat32(localDataNext) - Memory.readFloat32(localData)) <= -300.0) {
            queryResultNext = Board.attachEffectToEntity(this);
            result = queryResultNext;
        }
        return result;
    }

    exitStateFlyingAway() {
        return;
    }

    spawnPirateCaptainParrotEffect() {
        let computedMetricAlt = 0, queryResult = 0, computedMetric = 0, computedMetricNext = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, resolvedEntityNext = 0;
        let targetX = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        workItem = queryResult;
        targetX = this.positionX;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        let rtClass = Effect_PopAnim.getStaticClass();
        let queryResultNext = Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        Engine.invokeIsValidHelperVariant2("POPANIM_ZOMBIE_ZOMBIE_PIRATE_CAPTAIN_PARROT", entityWeakRef);
        let workItemNext = workItem;
        workItem = queryResultNext;
        elapsedDuration = Memory.readFloat64(workItemNext, 228);
        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(workItem, resolvedEntityNext, 0);
        WeakRef.clear(entityWeakRef);
        EffectPopAnim.setPosition3D(workItem, computedMetric, -1);
        let queryResultAlt = this.isTargetableOnBoard();
        Memory.writeInt32(workItem, 28, (queryResultAlt + 1));
        let queryResultAux = EffectPopAnim.playEffectClip(workItem, "feather_burst", 0);
        result = queryResultAux;
        if (((resolvedEntity) & 1) != 0) {
            computedMetricNext = "Play_Bird_Explo";
            computedMetricAlt = BoardEntity.playSound(this, computedMetric, 0.0);
            result = computedMetricAlt;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombiePirateCaptain", 1120);
        }
    }

    static getZombiePirateCaptainProps(zombie) {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(zombie + 1088);
        if (resolvedEntity != 0) {
            rtClass = ZombiePirateParrot.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static updateParrotFootLayer(zombie, target) {
        let computedMetric = 0;
        let workItem = 0;
        PopAnimRig.setLayerVisible(zombie, "parrot_foot", (target & 1));
        workItem = target;
        computedMetric = "parrot_wing_01";
        PopAnimRig.setLayerVisible(zombie, computedMetricNext, ((workItem) & 1));
        computedMetric = "parrot_tail";
        PopAnimRig.setLayerVisible(zombie, computedMetricNext, ((workItem) & 1));
        computedMetric = "parrot_body";
        PopAnimRig.setLayerVisible(zombie, computedMetricNext, ((workItem) & 1));
        computedMetric = "parrot_neck";
        PopAnimRig.setLayerVisible(zombie, computedMetricNext, ((workItem) & 1));
        computedMetric = "parrot_head";
        let queryResult = PopAnimRig.setLayerVisible(zombie, computedMetricNext, ((workItem) & 1));
        return queryResult;
    }

    static processPirateCaptainLogicTertiary(zombie, outResult) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResult = 0, entityWeakRefAux = 0;
        let resolvedEntity = 0, resolvedEntityNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        resolvedEntityNext = queryResult;
        resolvedEntity = WeakRef.resolve(zombie);
        ZombiePirateParrot.processSpawnDefLogicSixth(resolvedEntityNext, 0, entityWeakRef);
        WeakRef.assign(entityWeakRefNext, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let isMatch = WeakRef.isValid(entityWeakRefNext);
        if ((isMatch & 1) != 0) {
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
            queryResultNext = ZombiePirateParrot.processPirateCaptainParrot(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            if ((queryResultNext & 1) != 0) {
                WeakRef.copyHandle(outResult, entityWeakRefNext);
                queryResultAlt = WeakRef.clear(entityWeakRefNext);
                return queryResultAlt;
            }
        }
        resolvedEntityNext = WeakRef.resolve(zombie);
        ZombiePirateParrot.processSpawnDefLogicSixth(resolvedEntity, 1, entityWeakRef);
        WeakRef.assign(entityWeakRefNext, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let isMatchNext = WeakRef.isValid(entityWeakRefNext);
        if ((isMatchNext & 1) != 0) {
            WeakRef.initEmpty(entityWeakRefAux);
            WeakRef.copyAssign(entityWeakRefAux, entityWeakRefNext);
            queryResultAux = ZombiePirateParrot.processPirateCaptainParrot(entityWeakRefAux);
            WeakRef.clear(entityWeakRefAux);
            if ((queryResultAux & 1) != 0) {
                WeakRef.copyHandle(outResult, entityWeakRefNext);
                queryResultAlt = WeakRef.clear(entityWeakRefNext);
                return queryResultAlt;
            }
        }
        WeakRef.initEmpty(outResult);
        queryResultAlt = WeakRef.clear(entityWeakRefNext);
        return queryResultAlt;
    }

    static processPirateCaptainParrot(zombie) {
        let queryResultNext = 0, isMatch = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, queryResultAlt = 0, computedMetric = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let queryResultSixth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, typeDirectory = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let entityWeakRef = 0;
        workItemAux = zombie;
        typeDirectory = Memory.readInt64(ZombiePirateParrot.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        let queryResult = Engine.executeHelperVariant20((typeDirectory + 8), "pirate_captain_parrot");
        workItemExtra = queryResult;
        if ((typeDirectory + 16) != workItemExtra) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItemExtra + 56));
        } else {
            WeakRef.initEmpty(entityWeakRef);
        }
        typeDirectory = WeakRef.resolve(entityWeakRef);
        typeDirectory = WeakRef.resolve(typeDirectory + 224);
        if (typeDirectory != 0) {
            queryResultNext = ZombiePirateParrot.getStaticClassVariant2();
            isMatch = typeDirectory.isInstanceOf(queryResultNext);
            workItemFifth = ((isMatch & 1) != 0) ? typeDirectory : 0;
        } else {
            workItemFifth = 0;
        }
        workItemSixth = Memory.readInt64(workItemFifth, 576);
        workItemSeventh = Memory.readInt64(workItemFifth, 584);
        typeDirectory = WeakRef.resolve(zombie);
        typeDirectory = WeakRef.resolve(typeDirectory + 272);
        stepGuard: {
            if (workItemSeventh != workItemSixth) {
                workItemEighth = (((Memory.readUint8(typeDirectory, 8)) & 1) == 0) ? ((Memory.readUint8(typeDirectory, 8)) >> 1) : Memory.readInt64(typeDirectory, 16);
                workItemNinth = (((Memory.readUint8(typeDirectory, 8)) & 1) != 0) ? typeDirectory.positionX : ((typeDirectory + 8) + 1);
                typeDirectory = workItemEighth;
                workItemExtra = workItemNinth;
                do {
                    workItemTenth = (((Memory.readUint8(workItemSixth)) & 1) == 0) ? ((Memory.readUint8(workItemSixth)) >> 1) : Memory.readInt64(workItemSixth, 8);
                    workItem = Memory.readUint8(workItemSixth);
                    workItemNext = (Memory.readUint8(workItemSixth)) >> 1;
                    stepGuardSecond: {
                        if (workItemTenth == typeDirectory) {
                            result = (((workItem) & 1) != 0) ? Memory.readInt64(workItemSixth, 16) : (workItemSixth + 1);
                            if (((workItem) & 1) == 0) {
                                if (typeDirectory == 0) break stepGuard;
                                workItem = workItemSixth + 1;
                                workItemNext = -workItemNext;
                                workItemAlt = workItemExtra;
                                do {
                                    if ((Memory.readUint8(workItem)) != (Memory.readUint8(workItemAlt))) break stepGuardSecond;
                                    workItem = workItem + 1;
                                    workItemNext = workItemNext + 1;
                                    workItemAlt = workItemAlt + 1;
                                } while (workItemNext != 0);
                                break stepGuard;
                            }
                            if (typeDirectory == 0) break stepGuard;
                            queryResultAlt = Memory.compare(result, workItemExtra, typeDirectory);
                            if (queryResultAlt == 0) break stepGuard;
                        }
                    }
                    workItemSixth = workItemSixth + 24;
                } while (workItemSixth != workItemSeventh);
            }
        }
        if (Memory.readInt64(workItemFifth, 584) == workItemSixth) {
            typeDirectory = WeakRef.resolve(zombie);
            computedMetric = typeDirectory.getElevationHeight();
            if (computedMetric >= 2) {
                typeDirectory = WeakRef.resolve(zombie);
                queryResultAux = Engine.executeHelperVariant129(typeDirectory);
                if ((queryResultAux & 1) == 0) {
                    typeDirectory = WeakRef.resolve(zombie);
                    queryResultExtra = ZombiePirateParrot.processSpawnDefLogicTertiary(typeDirectory);
                    if ((queryResultExtra & 1) == 0) {
                        typeDirectory = WeakRef.resolve(zombie);
                        queryResultFifth = ZombiePirateParrot.processSpawnDefLogicFourth(typeDirectory);
                        if ((queryResultFifth & 1) == 0) {
                            typeDirectory = WeakRef.resolve(zombie);
                            queryResultSixth = ZombiePirateParrot.processSpawnDefLogicSecondary(workItemAux, 14);
                            workItemAux = queryResultSixth ^ 1;
                            WeakRef.clear(entityWeakRef);
                            return (workItemAux) & 1;
                        }
                    }
                }
            }
        }
        workItemAux = 0;
        WeakRef.clear(entityWeakRef);
        return (workItemAux) & 1;
    }

    static processPirateParrotLogic(zombie) {
        let animRig = 0, queryResult = 0;
        let entityWeakRef = {};
        let result = 0, timeMgr = 0, resolvedEntity = 0;
        let isMatch = WeakRef.isValid(zombie + 1104);
        result = isMatch;
        timeMgr = zombie + 1104;
        if ((result & 1) != 0) {
            if ((Memory.readUint8(zombie, 1112)) != 1) {
                Memory.writeUint8(zombie, 1112, 1);
                animRig = Zombie.getAnimRig(zombie);
                ZombiePirateParrot.updateParrotFootLayer(animRig, 1);
            }
            resolvedEntity = WeakRef.resolve(timeMgr);
            if (resolvedEntity != 0) {
                resolvedEntity = rt_dynamic_cast<ZombiePirateParrot>resolvedEntity;
            }
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.assign(timeMgr, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            Memory.writeInt32(zombie, 1100, (resolvedEntity.currentHealth));
            timeMgr = TimeManager.getInstance();
            queryResult = ZombiePirateParrot.getZombiePirateCaptainProps(zombie);
            Memory.writeFloat32(zombie, 1096, (timeMgr.curTime + Memory.readFloat32(queryResult, 564)));
            result = queryResult;
        }
        return result;
    }

    static registerReflectionVariant2() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombiePirateParrot", 1144);
        }
        StateMachineTableBuilder.registerClassStates(ZombiePirateParrot.getStaticClass(), [
            { stateId: 16, name: "ZS_P_FlyToTarget", onEnter: "enterStateFlyToTarget", onUpdate: "updateStateFlyToTarget", onExit: "exitStateFlyToTarget" },
            { stateId: 17, name: "ZS_P_AttachedToPlant", onEnter: "enterStateAttachedToPlant", onUpdate: "updateStateAttachedToPlant", onExit: "exitStateAttachedToPlant" },
            { stateId: 18, name: "ZS_P_PickingUpPlant", onEnter: "enterStatePickingUpPlant", onUpdate: "updateStatePickingUpPlant", onExit: "exitStatePickingUpPlant" },
            { stateId: 19, name: "ZS_P_DestroyingPlant", onEnter: "enterStateDestroyingPlant", onUpdate: "updateStateDestroyingPlant", onExit: "exitStateDestroyingPlant" },
            { stateId: 20, name: "ZS_P_Returning", onEnter: "enterStateReturning", onUpdate: "updateStateReturning", onExit: "exitStateReturning" },
            { stateId: 21, name: "ZS_P_FlyingAway", onEnter: "enterStateFlyingAway", onUpdate: "updateStateFlyingAway", onExit: "exitStateFlyingAway" },
        ]);
    }

    processPirateParrotLogicSecondary(target, outResult) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        result = Memory.readInt64(ZombiePirateParrot.staticDescriptorPrimary);
        workItem = target;
        if (result == 0) {
            Memory.allocate(8);
            BoardEvents.subscribe();
            result = Memory.readInt64(ZombiePirateParrot.staticDescriptorPrimary);
        }
        let queryResult = BoardEvents.getSubsystem(result, target);
        workItem = queryResult;
        if (workItem != 0) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (workItem + 8));
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
            ZombiePirateParrot.processPirateCaptainLogicTertiary(entityWeakRef, outResult);
            WeakRef.clear(entityWeakRef);
            queryResultNext = WeakRef.clear(entityWeakRefNext);
            result = queryResultNext;
        } else {
            queryResultAlt = WeakRef.initEmpty(outResult);
            result = queryResultAlt;
        }
        return result;
    }

    processPirateParrotLogicTertiary(duration, targetX) {
        let allocatedBuffer = 0, queryResultNext = 0;
        let typeDirectory = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, targetXNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, targetY = 0.0, computedMetricSixth = 0.0, computedMetricSeventh = 0.0, computedMetricEighth = 0.0;
        let computedMetricNinth = 0.0, elapsedDuration = 0.0, computedMetricTenth = 0.0;
        let localData = 0, targetXAlt = 0, targetYNext = 0;
        targetXAlt = this.positionX;
        targetYNext = this.positionY;
        Memory.writeFloat32(localData, this.positionZ);
        let queryResult = this.getZombiePirateCaptainParrotProps();
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        targetXNext = BitUtils.bitCast(this.positionX);
        elapsedDuration = targetX;
        computedMetricTenth = duration;
        computedMetricExtra = this.positionZ;
        computedMetricFifth = Memory.readFloat32(queryResult, 64) * 64.0;
        targetY = BitUtils.bitCast(this.positionY);
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        computedMetricNext = (((computedMetricAux - targetXNext) * (computedMetricAux - targetXNext)) + ((computedMetricAlt - targetY) * (computedMetricAlt - targetY))) + ((computedMetricExtra - computedMetricExtra) * (computedMetricExtra - computedMetricExtra));
        computedMetricFifth = computedMetricFifth * typeDirectory.gridCol;
        computedMetricSixth = computedMetricAux - targetXNext;
        computedMetricSeventh = computedMetricAlt - targetY;
        computedMetricEighth = computedMetricExtra - computedMetricExtra;
        if ((computedMetricFifth * computedMetricFifth) < computedMetricNext) {
            computedMetric = Math.sqrt(computedMetricNext);
            if (StreamRuntime.flushOverflow(computedMetric, computedMetric)) {
                queryResultNext = Math.sqrt(computedMetricNinth);
                computedMetric = queryResultNext;
            }
            if (computedMetric != 0.0) {
                computedMetricSixth = computedMetricSixth * (1.0 / computedMetric);
                computedMetricSeventh = computedMetricSeventh * (1.0 / computedMetric);
                computedMetricEighth = computedMetricEighth * (1.0 / computedMetric);
            }
            typeDirectory = 0;
            computedMetricAlt = (computedMetricFifth * computedMetricSeventh) + targetY;
            computedMetricAux = (computedMetricFifth * computedMetricSixth) + targetXNext;
            computedMetricExtra = (computedMetricFifth * computedMetricEighth) + computedMetricExtra;
            Memory.writeFloat32(targetXAlt, computedMetricAux);
            Memory.writeFloat32(targetYNext, computedMetricAlt);
            Memory.writeFloat32(localData, computedMetricExtra);
            this.setPosition(targetXAlt);
            return typeDirectory;
        }
        typeDirectory = 1;
        Memory.writeFloat32(targetXAlt, computedMetricAux);
        Memory.writeFloat32(targetYNext, computedMetricAlt);
        Memory.writeFloat32(localData, computedMetricExtra);
        this.setPosition(targetXAlt);
        return typeDirectory;
    }

    getZombiePirateCaptainParrotProps() {
        let queryResult = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            queryResult = ZombiePirateParrot.getStaticClassVariant2();
            isMatch = resolvedEntity.isInstanceOf(queryResult);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static clearPendingAnimCallback() {
        return;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombiePirateParrot.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombiePirateParrot.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombiePirateParrot.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1160, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("ZombiePropertySheet", rtClassAlt, ZombiePropertySheet.createInstance);
                ZombieConditionImmunity.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1160);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombiePirateCaptainProps", workItem, ZombiePirateCaptainProps.createInstance);
            ZombiePirateCaptainProps.registerReflection();
            result = Memory.readInt64(ZombiePirateParrot.staticDescriptorPrimary);
        }
        return result;
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombiePirateParrot.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombiePirateParrot.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombiePirateParrot.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1160, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("ZombiePropertySheet", rtClassAlt, ZombiePropertySheet.createInstance);
                ZombieConditionImmunity.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1160);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombiePirateCaptainParrotProps", workItem, ZombiePirateCaptainParrotProps.createInstance);
            ZombiePirateParrot.registerReflectionVariant3();
            result = Memory.readInt64(ZombiePirateParrot.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombiePirateCaptainParrotProps", 600);
        }
    }

    static getStaticClassVariant3() {
        if (!ZombieAudioCaptainAndParrotSubsystem._cachedRtClass) {
            ZombieAudioCaptainAndParrotSubsystem._cachedRtClass = RtClass.create("ZombieAudioCaptainAndParrotSubsystem", Zombie.getStaticClass());
            ZombieAudioCaptainAndParrotSubsystem.registerReflection();
        }
        return ZombieAudioCaptainAndParrotSubsystem._cachedRtClass;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 72);
        }
    }

    static processDarkWizardZapLogicEighth(zombie, target, duration, targetX, targetY) {
        let workItem = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        workItem = target;
        computedMetric = targetY;
        if (computedMetric != 0.0) {
            ZombiePirateParrot.onEightiesBoomboxHook((zombie + 400), (workItem), computedMetricNext);
        }
        return ZombiePirateParrot.processEightiesBoomboxLogicSixth((zombie + 400), zombie, (workItem), duration, targetX);
    }

    static processSpawnDefLogicSecondary(zombie, target) {
        let workItem = (Memory.readUint8((Memory.readInt64(zombie, 408)) + target)) != 0;
        return workItem;
    }

    static processPirateParrotLogicFourth(zombie) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Memory.writeInt32(zombie, 156, 3);
        let queryResult = engine.messageRouter.destroyAndFree(ZombiePirateParrot.staticDescriptorPrimary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = Memory.readInt64(queryResult);
        workItemAux = Memory.readInt64(queryResult, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultNext = workItemAlt.registerOrSerializeFields(zombie);
                result = queryResultNext;
                workItemAlt = workItemAlt + 48;
            } while (workItemAux != workItemAlt);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            queryResultAlt = MessageRouter.flushDeferred(workItemNext);
            result = queryResultAlt;
        }
        Memory.writeUint8(zombie, 192, 0);
        Memory.writeInt32(zombie, 184, -1);
        return result;
    }

    static processEightiesBoomboxLogicSixth(zombie, target, context, duration, targetX) {
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetricNext = 0.0;
        result = zombie;
        workItem = context;
        workItemNext = zombie;
        if (fx0 > 0.0) {
            computedMetric = zombie.positionZ;
            workItemAlt = workItem;
            computedMetricNext = Number.MAX_VALUE;
            if (duration != computedMetricNext) {
                timeMgr = TimeManager.getInstance();
                computedMetricNext = timeMgr.curTime + duration;
            }
            if ((Memory.readUint8((Memory.readInt64(zombie, 8)) + workItemAlt)) != 0) {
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
            Memory.writeUint8(Memory.readInt64(zombie, 80), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 8)) + workItemAlt, 1);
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
            return ZombiePirateParrot.checkPlanttargetSquidType(target, (workItem));
        }
        return result;
    }

    static processSpawnDefLogicTertiary(zombie) {
        return (Memory.readUint8((Memory.readInt64(zombie, 408)) + 13)) != 0;
    }

    static checkPlanttargetSquidType(zombie, target) {
        let computedMetric = 0, computedMetricNext = 0, queryResult = 0, typeDirectoryNext = 0, queryResultNext = 0, rtClass = 0, isMatch = 0, queryResultAlt = 0, queryResultAux = 0, allocatedBuffer = 0;
        let queryResultExtra = 0, queryResultFifth = 0, allocatedBufferNext = 0, queryResultSixth = 0, typeDirectoryAlt = 0, queryResultSeventh = 0, rtClassNext = 0, isMatchNext = 0, queryResultEighth = 0, queryResultNinth = 0;
        let queryResultTenth = 0, queryResultSlot11 = 0, allocatedBufferAlt = 0, typeDirectoryAux = 0, queryResultSlot13 = 0, rtClassAlt = 0, isMatchAlt = 0, queryResultSlot14 = 0, computedMetricAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, typeDirectory = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, localDataNext = 0, entityWeakRefSeventh = 0, entityWeakRefEighth = 0, entityWeakRefNinth = 0, gridCoords = 0, localDataAlt = 0, entityWeakRefTenth = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        Engine.invokeExecuteHelperVariant118Helper(zombie);
        workItem = target - 1;
        workItemAlt = target;
        stepGuardFifth: {
            stepGuardFourth: {
                stepGuard: {
                    stepGuardThird: {
                        stepGuardSecond: {
                            if (workItem <= 23) {
                                computedMetric = Memory.readInt32(ZombiePirateParrot.staticDescriptorPrimary + (workItem << 2)) + ZombiePirateParrot.staticDescriptorPrimary;
                                if (!(computedMetric == 0)) {
                                    if (computedMetric == 1) {
                                        zombie.refreshVisualRig(1, (((zombie.gridCol) >> 2) & 1));
                                        Memory.writeInt32(zombie, 40, ((zombie.gridCol) | 4));
                                        result = Memory.readInt64(zombie, 128);
                                        result.isHypnotizedOrFriendly();
                                        (Memory.readInt64(zombie, 128)).canTriggerLawnMowerOrWin(0);
                                        computedMetricNext = zombie.setupCustomArmor(workItemAlt);
                                        return computedMetricNext;
                                    }
                                    if ((computedMetric == 2) || (computedMetric == 3) || (computedMetric == 4) || (computedMetric == 8) || (computedMetric == 10) || (computedMetric == 11) || (computedMetric == 12) || (computedMetric == 13) || (computedMetric == 16) || (computedMetric == 17) || (computedMetric == 18) || (computedMetric == 22)) {
                                        computedMetricNext = zombie.setupCustomArmor(workItemAlt);
                                        return computedMetricNext;
                                    }
                                    if (computedMetric == 5) break stepGuard;
                                    if ((computedMetric == 6) || (computedMetric == 7)) break stepGuardSecond;
                                    if (computedMetric == 9) break stepGuardThird;
                                    if (computedMetric == 14) break stepGuardFourth;
                                    if (computedMetric == 15) break stepGuardFifth;
                                    if (computedMetric == 19) {
                                        result = Memory.readInt64(zombie, 128);
                                        result.isHypnotizedOrFriendly();
                                        (Memory.readInt64(zombie, 128)).canTriggerLawnMowerOrWin(0);
                                        computedMetricNext = zombie.setupCustomArmor(workItemAlt);
                                        return computedMetricNext;
                                    }
                                    if ((computedMetric == 20) || (computedMetric == 21) || (computedMetric == 23)) {
                                        zombie.refreshVisualRig(1, (((zombie.gridCol) >> 2) & 1));
                                        Memory.writeInt32(zombie, 40, ((zombie.gridCol) | 4));
                                        result = Memory.readInt64(zombie, 128);
                                        result.isHypnotizedOrFriendly();
                                        (Memory.readInt64(zombie, 128)).canTriggerLawnMowerOrWin(0);
                                        computedMetricNext = zombie.setupCustomArmor(workItemAlt);
                                        return computedMetricNext;
                                    }
                                    computedMetricNext = zombie.setupCustomArmor(workItemAlt);
                                    return computedMetricNext;
                                }
                                zombie.refreshVisualRig(1, (((zombie.gridCol) >> 2) & 1));
                                Memory.writeInt32(zombie, 40, ((zombie.gridCol) | 4));
                                (Memory.readInt64(zombie, 128)).isHypnotizedOrFriendly();
                                (Memory.readInt64(zombie, 128)).canTriggerLawnMowerOrWin(0);
                                entityWeakRefTenth = 0;
                                localDataFifth = 0;
                                localDataSeventh = 0;
                                entityWeakRefTenth = 16;
                                localDataAux = StringUtils.packAscii("squidify");
                                localDataSixth = 0;
                                queryResult = (zombie + 544).onRemovedFromBoard(entityWeakRefTenth);
                                workItemAux = zombie + 544;
                                typeDirectory = queryResult;
                                workItemFifth = StringUtils.packAscii("squidify");
                                if ((typeDirectory) == -1) {
                                    typeDirectory = Memory.readInt64(engine.gridItemTypeDirectory);
                                    if (typeDirectory == 0) typeDirectory = TypeDirectory.getGridItemTypeDirectory();
                                    typeDirectoryNext = TypeDirectory.findTypeByName((typeDirectory + 8), "planttarget_squid");
                                    workItemExtra = typeDirectoryNext;
                                    if ((typeDirectory + 16) != workItemExtra) {
                                        WeakRef.initEmpty(entityWeakRefSixth);
                                        WeakRef.copyAssign(entityWeakRefSixth, (workItemExtra + 56));
                                    } else {
                                        WeakRef.initEmpty(entityWeakRefSixth);
                                    }
                                    BoardEntity.getGridCoords(zombie, gridCoords);
                                    WeakRef.initEmpty(entityWeakRefNinth);
                                    WeakRef.copyAssign(entityWeakRefNinth, entityWeakRefSixth);
                                    queryResultNext = Engine.invokeGetInstanceHelperVariant13(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefNinth, gridCoords, localDataAlt);
                                    WeakRef.clear(entityWeakRefNinth);
                                    rtClass = GridItemPlantConditionTarget.getStaticClass();
                                    isMatch = queryResultNext.isInstanceOf(rtClass);
                                    Memory.writeInt32((((isMatch & 1) != 0) ? queryResultNext : 0) + 408, 1);
                                    WeakRef.initEmpty(entityWeakRefTenth);
                                    WeakRef.copyAssign(entityWeakRefTenth, (zombie + 8));
                                    WeakRef.initEmpty(entityWeakRefEighth);
                                    WeakRef.copyAssign(entityWeakRefEighth, entityWeakRefTenth);
                                    ZombossSpawnActionHandler.processZombossSpawnLogicVariant12((((isMatch & 1) != 0) ? queryResultNext : 0), entityWeakRefEighth);
                                    WeakRef.clear(entityWeakRefEighth);
                                    WeakRef.clear(entityWeakRefTenth);
                                    entityWeakRefTenth = 0;
                                    localDataFifth = 0;
                                    localDataSeventh = 0;
                                    entityWeakRefTenth = 16;
                                    localDataAux = workItemFifth;
                                    localDataSixth = 0;
                                    queryResultAlt = Engine.executeHelperVariant34(workItemAux, entityWeakRefTenth);
                                    workItemAux = queryResultAlt;
                                    typeDirectory = queryResultNext;
                                    WeakRef.initEmpty(entityWeakRefSeventh);
                                    WeakRef.copyAssign(entityWeakRefSeventh, (typeDirectory + 8));
                                    WeakRef.copyAssign((workItemAux + 32), entityWeakRefSeventh);
                                    WeakRef.clear(entityWeakRefSeventh);
                                    entityWeakRefTenth = 0;
                                    localDataFifth = 1101004800;
                                    workItemAux.destroyAndFree(zombie, entityWeakRefTenth, 1);
                                    WeakRef.clear(entityWeakRefSixth);
                                }
                            }
                            computedMetricNext = zombie.setupCustomArmor(workItemAlt);
                            return computedMetricNext;
                        }
                        entityWeakRefTenth = 0;
                        localDataFifth = 0;
                        localDataSeventh = 0;
                        entityWeakRefTenth = 10;
                        localDataAux = StringUtils.packAscii("fros");
                        localDataExtra = 116;
                        queryResultAux = Engine.executeHelperVariant34((zombie + 576), entityWeakRefTenth);
                        workItemAux = queryResultAux;
                        allocatedBuffer = Memory.allocate(48);
                        localDataSeventh = allocatedBuffer;
                        Memory.writeBlock128(entityWeakRefTenth, Memory.readBlock128("1"));
                        Engine.invokeIsValidHelperVariant2(entityWeakRefTenth, gridCoords);
                        typeDirectory = WeakRef.resolve(gridCoords);
                        PropsResolver.getEffect_PopAnim(workItemAux, typeDirectory);
                        WeakRef.clear(gridCoords);
                        if ((workItemAlt) == 7) {
                            computedMetricAlt = "chill_stage1";
                            Engine.invokeGetEffect_PopAnimHelper(workItemAux, computedMetricAlt, 2);
                        } else {
                            computedMetricAlt = "chill_stage2";
                            Engine.invokeGetEffect_PopAnimHelper(workItemAux, computedMetricAlt, 2);
                        }
                        workItem = Memory.readInt64(workItemAux);
                        workItemNext = 1101004800;
                        entityWeakRefTenth = 0;
                        localDataFifth = workItemNext;
                        workItemAux.destroyAndFree(zombie, entityWeakRefTenth, 1);
                        computedMetricNext = zombie.setupCustomArmor(workItemAlt);
                        return computedMetricNext;
                    }
                    computedMetricAlt = "stunned_by_zombie_love";
                    Memory.writeBlock128(localData, Memory.readBlock128("stunned_by_zombie_love"));
                    queryResultExtra = (zombie + 576).onRemovedFromBoard(computedMetricAlt);
                    workItemAux = zombie + 576;
                    typeDirectory = queryResultExtra;
                    workItemExtra = Memory.readInt64("stunned_by_zombie_love" + 14);
                    if ((typeDirectory) == -1) {
                        (Memory.readInt64(zombie, 128)).isHypnotizedOrFriendly();
                        (Memory.readInt64(zombie, 128)).canTriggerLawnMowerOrWin(0);
                        entityWeakRefTenth = 44;
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(localData));
                        queryResultFifth = Engine.executeHelperVariant34(workItemAux, entityWeakRefTenth);
                        workItemAux = queryResultFifth;
                        allocatedBufferNext = Memory.allocate(64);
                        localDataSeventh = allocatedBufferNext;
                        Memory.writeBlock128(entityWeakRefTenth, Memory.readBlock128("A"));
                        Engine.invokeIsValidHelperVariant2(entityWeakRefTenth, gridCoords);
                        typeDirectory = WeakRef.resolve(gridCoords);
                        PropsResolver.getEffect_PopAnim(workItemAux, typeDirectory);
                        WeakRef.clear(gridCoords);
                        computedMetricAlt = "animation";
                        Engine.invokeGetEffect_PopAnimHelper(workItemAux, computedMetricAlt, 2);
                        workItem = Memory.readInt64(workItemAux);
                        workItemNext = 1101004800;
                        entityWeakRefTenth = 0;
                        localDataFifth = workItemNext;
                        workItemAux.destroyAndFree(zombie, entityWeakRefTenth, 1);
                        computedMetricNext = zombie.setupCustomArmor(workItemAlt);
                        return computedMetricNext;
                    }
                    computedMetricNext = zombie.setupCustomArmor(workItemAlt);
                    return computedMetricNext;
                }
                (Memory.readInt64(zombie, 128)).isHypnotizedOrFriendly();
                (Memory.readInt64(zombie, 128)).canTriggerLawnMowerOrWin(0);
                entityWeakRefTenth = 0;
                localDataFifth = 0;
                localDataSeventh = 0;
                entityWeakRefTenth = 16;
                localDataAux = StringUtils.packAscii("icecubed");
                localDataSixth = 0;
                queryResultSixth = (zombie + 544).onRemovedFromBoard(entityWeakRefTenth);
                workItemAux = zombie + 544;
                typeDirectory = queryResultSixth;
                workItemFifth = StringUtils.packAscii("icecubed");
                if ((typeDirectory) == -1) {
                    typeDirectory = Memory.readInt64(engine.gridItemTypeDirectory);
                    if (typeDirectory == 0) typeDirectory = TypeDirectory.getGridItemTypeDirectory();
                    computedMetricAlt = "planttarget_iceblock";
                    typeDirectoryAlt = TypeDirectory.findTypeByName((typeDirectory + 8), computedMetricAlt);
                    workItemExtra = typeDirectoryAlt;
                    if ((typeDirectory + 16) != workItemExtra) {
                        WeakRef.initEmpty(entityWeakRefSixth);
                        WeakRef.copyAssign(entityWeakRefSixth, (workItemExtra + 56));
                    } else {
                        WeakRef.initEmpty(entityWeakRefSixth);
                    }
                    BoardEntity.getGridCoords(zombie, gridCoords);
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefSixth);
                    queryResultSeventh = Engine.invokeGetInstanceHelperVariant13(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefAlt, gridCoords, localDataAlt);
                    WeakRef.clear(entityWeakRefAlt);
                    rtClassNext = GridItemPlantConditionTarget.getStaticClass();
                    isMatchNext = queryResultSeventh.isInstanceOf(rtClassNext);
                    Memory.writeInt32((((isMatchNext & 1) != 0) ? queryResultSeventh : 0) + 408, 6);
                    WeakRef.initEmpty(entityWeakRefTenth);
                    WeakRef.copyAssign(entityWeakRefTenth, (zombie + 8));
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, entityWeakRefTenth);
                    ZombossSpawnActionHandler.processZombossSpawnLogicVariant12((((isMatchNext & 1) != 0) ? queryResultSeventh : 0), entityWeakRefNext);
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.clear(entityWeakRefTenth);
                    entityWeakRefTenth = 0;
                    localDataFifth = 0;
                    localDataSeventh = 0;
                    entityWeakRefTenth = 16;
                    localDataAux = workItemFifth;
                    localDataSixth = 0;
                    queryResultEighth = Engine.executeHelperVariant34(workItemAux, entityWeakRefTenth);
                    workItemAux = queryResultEighth;
                    typeDirectory = queryResultSeventh;
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (typeDirectory + 8));
                    WeakRef.copyAssign((workItemAux + 32), entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    entityWeakRefTenth = 0;
                    localDataFifth = 1101004800;
                    workItemAux.destroyAndFree(zombie, entityWeakRefTenth, 1);
                    entityWeakRefTenth = 0;
                    localDataFifth = 0;
                    localDataSeventh = 0;
                    entityWeakRefTenth = 10;
                    localDataAux = StringUtils.packAscii("fros");
                    localDataExtra = 116;
                    queryResultNinth = (zombie + 576).onRemovedFromBoard(entityWeakRefTenth);
                    workItemAux = zombie + 576;
                    typeDirectory = queryResultNinth;
                    if ((typeDirectory) != -1) {
                        entityWeakRefTenth = 0;
                        localDataFifth = 0;
                        localDataSeventh = 0;
                        entityWeakRefTenth = 10;
                        localDataAux = StringUtils.packAscii("fros");
                        localDataExtra = 116;
                        queryResultTenth = Engine.executeHelperVariant34(workItemAux, entityWeakRefTenth);
                        workItemAux = queryResultTenth;
                        computedMetricAlt = "chill_stage2";
                        Engine.invokeGetEffect_PopAnimHelperVariant3(workItemAux, computedMetricAlt, 2);
                    }
                    WeakRef.clear(entityWeakRefSixth);
                    computedMetricNext = zombie.setupCustomArmor(workItemAlt);
                    return computedMetricNext;
                }
                computedMetricNext = zombie.setupCustomArmor(workItemAlt);
                return computedMetricNext;
            }
            (Memory.readInt64(zombie, 128)).isHypnotizedOrFriendly();
            (Memory.readInt64(zombie, 128)).canTriggerLawnMowerOrWin(0);
            entityWeakRefTenth = 0;
            localDataFifth = 0;
            localDataSeventh = 0;
            entityWeakRefTenth = 6;
            localDataAux = StringUtils.packAscii("net");
            queryResultSlot11 = Engine.executeHelperVariant34((zombie + 576), entityWeakRefTenth);
            workItemAux = queryResultSlot11;
            allocatedBufferAlt = Memory.allocate(48);
            localDataSeventh = allocatedBufferAlt;
            Memory.writeBlock128(entityWeakRefTenth, Memory.readBlock128("1"));
            Engine.invokeIsValidHelperVariant2(entityWeakRefTenth, gridCoords);
            typeDirectory = WeakRef.resolve(gridCoords);
            PropsResolver.getEffect_PopAnim(workItemAux, typeDirectory);
            WeakRef.clear(gridCoords);
            entityWeakRefTenth = 0;
            localDataFifth = 0;
            entityWeakRefTenth = 10;
            localDataAux = StringUtils.packAscii("STAR");
            localDataExtra = 84;
            entityWeakRefSixth = 0;
            entityWeakRefSixth = 8;
            localDataSeventh = 0;
            localDataNext = 0;
            Engine.invokeGetEffect_PopAnimHelperVariant2(workItemAux, entityWeakRefTenth, entityWeakRefSixth);
            workItem = Memory.readInt64(workItemAux);
            workItemNext = 10.0;
            entityWeakRefTenth = 0;
            localDataFifth = workItemNext;
            workItemAux.destroyAndFree(zombie, entityWeakRefTenth, 1);
            computedMetricNext = zombie.setupCustomArmor(workItemAlt);
            return computedMetricNext;
        }
        zombie.refreshVisualRig(1, (((zombie.gridCol) >> 2) & 1));
        Memory.writeInt32(zombie, 40, ((zombie.gridCol) | 4));
        (Memory.readInt64(zombie, 128)).isHypnotizedOrFriendly();
        (Memory.readInt64(zombie, 128)).canTriggerLawnMowerOrWin(0);
        entityWeakRefTenth = 0;
        localDataFifth = 0;
        localDataSeventh = 0;
        entityWeakRefTenth = 10;
        localDataAux = StringUtils.packAscii("sauc");
        localDataExtra = 101;
        let queryResultSlot12 = (zombie + 544).onRemovedFromBoard(entityWeakRefTenth);
        workItemAux = zombie + 544;
        typeDirectory = queryResultSlot12;
        if ((typeDirectory) == -1) {
            typeDirectory = Memory.readInt64(engine.gridItemTypeDirectory);
            if (typeDirectory == 0) typeDirectory = TypeDirectory.getGridItemTypeDirectory();
            computedMetricAlt = "planttarget_sauce";
            typeDirectoryAux = TypeDirectory.findTypeByName((typeDirectory + 8), computedMetricAlt);
            workItemExtra = typeDirectoryAux;
            if ((typeDirectory + 16) != workItemExtra) {
                WeakRef.initEmpty(entityWeakRefSixth);
                WeakRef.copyAssign(entityWeakRefSixth, (workItemExtra + 56));
            } else {
                WeakRef.initEmpty(entityWeakRefSixth);
            }
            BoardEntity.getGridCoords(zombie, gridCoords);
            WeakRef.initEmpty(entityWeakRefFifth);
            WeakRef.copyAssign(entityWeakRefFifth, entityWeakRefSixth);
            queryResultSlot13 = Engine.invokeGetInstanceHelperVariant13(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefFifth, gridCoords, localDataAlt);
            WeakRef.clear(entityWeakRefFifth);
            rtClassAlt = GridItemPlantConditionTarget.getStaticClass();
            isMatchAlt = queryResultSlot13.isInstanceOf(rtClassAlt);
            Memory.writeInt32((((isMatchAlt & 1) != 0) ? queryResultSlot13 : 0) + 408, 16);
            WeakRef.initEmpty(entityWeakRefTenth);
            WeakRef.copyAssign(entityWeakRefTenth, (zombie + 8));
            WeakRef.initEmpty(entityWeakRefExtra);
            WeakRef.copyAssign(entityWeakRefExtra, entityWeakRefTenth);
            ZombossSpawnActionHandler.processZombossSpawnLogicVariant12((((isMatchAlt & 1) != 0) ? queryResultSlot13 : 0), entityWeakRefExtra);
            WeakRef.clear(entityWeakRefExtra);
            WeakRef.clear(entityWeakRefTenth);
            Memory.writeInt32((((isMatchAlt & 1) != 0) ? queryResultSlot13 : 0) + 36, 1);
            entityWeakRefTenth = 0;
            localDataFifth = 0;
            localDataSeventh = 0;
            entityWeakRefTenth = 10;
            localDataAux = StringUtils.packAscii("sauc");
            localDataExtra = 101;
            queryResultSlot14 = Engine.executeHelperVariant34(workItemAux, entityWeakRefTenth);
            workItemAux = queryResultSlot14;
            typeDirectory = queryResultSlot13;
            WeakRef.initEmpty(entityWeakRefAux);
            WeakRef.copyAssign(entityWeakRefAux, (typeDirectory + 8));
            WeakRef.copyAssign((workItemAux + 32), entityWeakRefAux);
            WeakRef.clear(entityWeakRefAux);
            entityWeakRefTenth = 0;
            localDataFifth = 1101004800;
            workItemAux.destroyAndFree(zombie, entityWeakRefTenth, 1);
            WeakRef.clear(entityWeakRefSixth);
            computedMetricNext = zombie.setupCustomArmor(workItemAlt);
            return computedMetricNext;
        }
        computedMetricNext = zombie.setupCustomArmor(workItemAlt);
        return computedMetricNext;
    }

    static processSpawnDefLogicFourth(zombie) {
        let workItem = 0;
        workItem = Memory.readInt64(zombie, 408);
        if ((Memory.readUint8(workItem, 2)) != 0) {
            return 1;
        }
        if ((Memory.readUint8(workItem, 1)) != 0) {
            return 1;
        }
        if ((Memory.readUint8(workItem, 6)) != 0) {
            return 1;
        }
        if ((Memory.readUint8(workItem, 22)) != 0) {
            return 1;
        }
        if ((Memory.readUint8(workItem, 21)) != 0) {
            return 1;
        }
        if ((Memory.readUint8(workItem, 20)) != 0) {
            return 1;
        }
        if ((Memory.readUint8(workItem, 16)) != 0) {
            return 1;
        }
        return (workItem.positionX) != 0;
    }

    static onEightiesBoomboxHook(zombie, target, duration) {
        Memory.writeFloat32((zombie.positionZ + (target << 4)) + 12, duration);
        return;
    }

    static processSpawnDefLogicSixth(zombie, target, outResult) {
        let queryResultAlt = 0;
        let shouldJumpFirst = false;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        let queryResultNext = WeakRef.initEmpty(outResult);
        result = queryResultNext;
        workItem = target;
        workItemNext = Memory.readInt64(zombie, 136);
        workItemAlt = Memory.readInt64(zombie, 144);
        if (workItemNext != workItemAlt) {
            do {
                WeakRef.copyAssign(outResult, workItemNext);
                resolvedEntity = WeakRef.resolve(outResult);
                result = queryResultAlt;
                shouldJumpFirst = false;
                if ((Memory.readInt32(resolvedEntity, 320)) != (workItem)) {
                    WeakRef.clear(outResult);
                    queryResult = WeakRef.initEmpty(outResult);
                    result = queryResult;
                    workItemNext = workItemNext + 8;
                    if (workItemAlt != workItemNext) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
        }
        return result;
    }

}
