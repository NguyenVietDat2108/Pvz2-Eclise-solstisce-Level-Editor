/**
 * ZombieTreasureYeti extends Zombie
 * Hierarchy: ZombieTreasureYeti -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieTreasureYeti extends Zombie {
    constructor() {
        super();
        this.countdownStarted = null;
        this.countdown = null;
        this.damageIndex = null;
    }

    getRtClass() {
        if (!ZombieTreasureYeti._cachedRtClass) {
            ZombieTreasureYeti._cachedRtClass = RtClass.create("ZombieTreasureYeti", Zombie.getStaticClass());
            ZombieTreasureYeti.registerReflection();
        }
        return ZombieTreasureYeti._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initialize() {
        let queryResult = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        super.initialize();
        localDataExtra = Sexy_Delegate2_Zombie_DamageInfo_const.ClassDescriptor;
        Memory.writeBlock128(localDataFifth, simd_insert_u64(0.0, 0, ZombieTreasureYeti.staticDescriptorPrimary));
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot92, localDataExtra);
        let queryResultNext = ZombieTreasureYeti.getStaticClassVariant2();
        let queryResultAlt = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), queryResultNext);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataNext = 0;
        localDataExtra = 36;
        localDataNext = 36;
        localDataAlt = 0;
        localDataSixth = 0;
        localDataAux = Sexy_Delegate1wRet_bool_Zombie_const.ClassDescriptor;
        localData = 0;
        let queryResultAux = ZombieTreasureYeti.processEntityLogicVariant54(queryResultAlt, localDataAux, "Play_Zomb_Yeti_Vox", "Stop_Zomb_Yeti_Vox", localDataSixth);
        result = queryResultAux;
        stepGuard: {
            if ((localDataSixth & 1) == 0) {
                if ((localDataNext & 1) != 0) break stepGuard;
                return result;
            }
            queryResult = Memory.release(localData);
            result = queryResult;
            if ((localDataNext & 1) == 0) return result;
        }
        let queryResultExtra = Memory.release(localDataAlt);
        return queryResultExtra;
    }

    update() {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultFifth = 0;
        let result = 0, timeMgr = 0;
        super.update();
        stepGuard: {
            if (this.countdownStarted == 0) {
                queryResult = this.processProspectorLogic();
                if ((queryResult & 1) != 0) {
                    this.countdownStarted = 1;
                    queryResultNext = this.getZombieTreasureYetiProps();
                    this.countdown = Memory.readInt32(queryResultNext, 564);
                }
                if (this.countdownStarted == 0) break stepGuard;
            }
            queryResultAlt = Zombie.isDyingOrDead(this);
            if ((queryResultAlt & 1) == 0) {
                queryResultAux = this.isInState("ZS_TreasureYeti_WalkBackward");
                if ((queryResultAux & 1) == 0) {
                    timeMgr = TimeManager.getInstance();
                    this.countdown = this.countdown - timeMgr.deltaTime;
                }
            }
        }
        let queryResultExtra = this.isInState("ZS_TreasureYeti_WalkBackward");
        result = queryResultExtra;
        if ((result & 1) != 0) {
            queryResultFifth = this.processEntityLogic();
            result = queryResultFifth;
            if ((result & 1) == 0) {
                if ((this.teamFlags & BitUtils.bitMask(1)) != 0) {
                    Board.attachEffectToEntity(this);
                    return ZombieTreasureYeti.processTreasureYetiLogicFourth();
                }
            }
        }
        return result;
    }

    onConditionApplied(conditionType) {
        let queryResult = 0;
        let result = 0;
        result = this;
        if (conditionType == 58) {
            queryResult = this.isRetreatingFromBoard();
            result = queryResult;
            if ((result & 1) == 0) return this.removeCondition("gummed");
        }
        return result;
    }

    isRetreatingFromBoard() {
        let queryResult = Engine.executeHelperVariant101();
        return queryResult != 16;
    }

    enterStateWalk() {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        this.onBullHook(1);
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        ZombieTreasureYeti.processWalkLogicSecondary(entityWeakRefAlt, entityWeakRefNext, "onWalkContinued");
        ZombieTreasureYeti.processTreasureYetiLogicFifth(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    setupFromProperties() {
        this.countdown = 0;
        this.countdownStarted = 0;
        this.damageIndex = 0;
        return;
    }

    onSpecialStateInterrupted() {
        return;
    }

    onKilledByDamage() {
        let result = 0, workItem = 0;
        let computedMetric = (this.hitpoints / (this.maxHitpoints * 0.25)) + 1;
        let workItemNext = (computedMetric >= 4) ? 4 : ((this.hitpoints / (this.maxHitpoints * 0.25)) + 1);
        result = this;
        workItem = 4 - workItemNext;
        if (workItem == result.damageIndex) {
            return result;
        }
        this.damageIndex = workItem;
        let animRig = Zombie.getAnimRig(this);
        return ZombieTreasureYeti.getCachedStringList(animRig, this.damageIndex);
    }

    enterStateTreasureYetiWalkBackward() {
        let localData = 0;
        this.onBullHook(1);
        let animRig = Zombie.getAnimRig(this);
        localData = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(animRig, "walk_backwards", 0, localData);
        return queryResult;
    }

    updateStateTreasureYetiWalkBackward() {
        return;
    }

    exitStateTreasureYetiWalkBackward() {
        return this.onBullHook(0);
    }

    static processProspectorLogic(zombie) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let board = Board.getCurrent(zombie);
        zombie.getCollisionRect(localDataAlt);
        workItem = localDataAlt;
        workItemNext = Memory.readInt32(board, 1092);
        workItemAlt = Memory.readInt32(board, 1100);
        workItemAux = Memory.readInt32(board, 1088);
        workItemExtra = Memory.readInt32(board, 1096);
        if ((localData + workItem) > workItemAux) {
            result = 0;
            if ((workItem) >= ((workItemExtra) + (workItemAux))) return result;
            workItem = localDataAux;
            if ((localDataNext + workItem) <= (workItemNext)) return result;
            return (workItem) < ((workItemAlt) + (workItemNext));
        }
        return 0;
    }

    static processEntityLogic(zombie) {
        let workItem = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        if (((Memory.readUint8(zombie, 104)) & BitUtils.bitMask(2)) == 0) {
            zombie.getCollisionRect(localDataAlt);
            Memory.writeInt32(zombie, 88, localDataAlt);
            Memory.writeInt32(zombie, 92, localDataAux);
            Memory.writeInt32(zombie, 104, ((Memory.readInt32(zombie, 104)) | 4));
            Memory.writeInt32(zombie, 96, localData);
            Memory.writeInt32(zombie, 100, localDataNext);
            workItem = localDataAux;
            computedMetric = localDataAlt;
            computedMetricNext = localData;
            computedMetricAlt = localDataNext;
        } else {
            workItem = Memory.readInt32(zombie, 92);
            computedMetric = zombie.renderScale;
            computedMetricNext = zombie.facingDirection;
            computedMetricAlt = zombie.teamFlags;
        }
        let workItemNext = (((computedMetricNext) + (computedMetric)) + 25) | ((workItem) + (computedMetricAlt));
        workItem = (workItem) < 601;
        computedMetric = (computedMetric) < 826;
        computedMetricNext = workItemNext >= 0;
        return (workItem) & ((computedMetric) & (computedMetricNext));
    }

    static processTreasureYetiLogic(zombie, target) {
        let queryResult = 0;
        let workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItemNext = target;
        if (workItemAlt != 0) {
            queryResult = PopAnim.setLayerVisible(zombie, (zombie + 592), workItemNext);
            computedMetric = queryResult;
            if (computedMetric > 0.0) {
                Board.getCurrent();
                workItem = Memory.readInt64((Memory.readInt64(zombie)) + 112);
                return FunctionPointer.invoke(workItem)(zombie);
            }
        }
        workItem = Memory.readInt64((Memory.readInt64(zombie)) + 112);
        return FunctionPointer.invoke(workItem)(zombie);
    }

    static processWalkLogic(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0, queryResultFifth = 0, queryResultSixth = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, zombie, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItem = queryResultAux;
                    break stepGuard;
                }
            }
            workItem = 0;
        }
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        result = queryResultExtra;
        if (workItem != 0) {
            if ((Memory.readUint8(zombie, 80)) != 0) return result;
            computedMetric = workItem.getRtClass();
            queryResultFifth = Engine.executeHelperVariant194(computedMetric, 1);
            queryResultSixth = Engine.executeHelperVariant15((queryResultFifth + 584), (zombie + 8));
            Memory.writeBlock128(zombie + 48, Memory.readBlock128((Memory.readInt64((Memory.readInt64(queryResultSixth, 56)) + 152)) + 16));
            Memory.writeBlock128(zombie + 64, Memory.readBlock128((Memory.readInt64((Memory.readInt64(queryResultSixth, 56)) + 152)) + 32));
            Memory.writeInt64(zombie, 56, workItem);
            Memory.writeUint8(zombie, 80, 1);
            Memory.writeBlock128(zombie + 32, Memory.readBlock128(Memory.readInt64((Memory.readInt64(queryResultSixth, 56)) + 152)));
            return queryResultSixth;
        }
        Memory.writeUint8(zombie, 80, 1);
        WeakRef.initFromObject(entityWeakRef, 0);
        WeakRef.assign(zombie, entityWeakRef);
        let queryResultSeventh = WeakRef.clear(entityWeakRef);
        return queryResultSeventh;
    }

    static processWalkLogicSecondary(zombie, context) {
        let entityWeakRef = {};
        WeakRef.copy(entityWeakRef);
        Engine.invokeInitEmptyHelperVariant4(zombie, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        Memory.writeInt32(zombie, 64, 0);
        Memory.writeInt64(zombie, 48, 0);
        Memory.writeInt64(zombie, 56, 0);
        Memory.writeInt64(zombie, 32, Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor);
        Memory.writeInt64(zombie, 40, 0);
        Memory.writeUint8(zombie, 80, 0);
        let queryResult = ZombieTreasureYeti.processWalkLogic(zombie);
        return queryResult;
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieTreasureYeti", 1112);
        }
        StateMachineTableBuilder.registerClassStates(ZombieTreasureYeti.getStaticClass(), [
            { stateId: 16, name: "ZS_TreasureYeti_WalkBackward", onEnter: "enterStateTreasureYetiWalkBackward", onUpdate: "updateStateTreasureYetiWalkBackward", onExit: "exitStateTreasureYetiWalkBackward" },
        ]);
    }

    static processTreasureYetiLogicSecondary() {
        let queryResultAux = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        result = Memory.readInt64(ZombieTreasureYeti.staticDescriptorPrimary);
        if (result == 0) {
            Memory.allocate(232);
            Engine.invokeExecuteHelperVariant7Helper();
            result = Memory.readInt64(workItem, 4008);
        }
        result.destroyAndFree();
        let queryResultAlt = Engine.executeHelperVariant127();
        localDataNext = 0;
        localData = 0;
        result = queryResultAlt;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(result)) & 1) == 0) {
                localDataNext = Memory.readInt64(result, 16);
                Memory.writeBlock128(localData, Memory.readBlock128(result));
            } else {
                workItem = Memory.readInt64(result, 8);
                if (workItem >= -16) break stepGuard;
                workItemNext = Memory.readInt64(result, 16);
                shouldJumpFirst = false;
                if (workItem < 23) {
                    localData = workItem << 1;
                    workItemAlt = computedMetric | 1;
                    if (workItem != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItem + 16) & 18446744073709551600);
                    localData = ((workItem + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, workItemNext, workItem);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAlt + workItem, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                queryResult = Engine.executeHelperVariant146();
                queryResultAux = ZombieZombossMech.processZombossMechLogicVariant38(queryResult, computedMetric);
                if (queryResultAux != 0) {
                    queryResultNext = Engine.invokeFromObjectHelperVariant3(computedMetric);
                    workItem = queryResultNext ^ 1;
                    if ((localData & 1) != 0) {
                        Memory.release(localDataNext);
                    }
                    return (workItem) & 1;
                }
                workItem = 0;
                if ((localData & 1) != 0) {
                    Memory.release(localDataNext);
                    return (workItem) & 1;
                }
                return (workItem) & 1;
            }
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processTreasureYetiLogicTertiary() {
        let queryResultNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0;
        result = Memory.readInt64(ZombieTreasureYeti.staticDescriptorPrimary);
        if (result == 0) {
            Memory.allocate(232);
            Engine.invokeExecuteHelperVariant7Helper();
            result = Memory.readInt64(ZombieTreasureYeti.staticDescriptorPrimary);
        }
        let computedMetricNext = result.destroyAndFree();
        let queryResult = ZombieTreasureYeti.processTreasureYetiLogicSecondary();
        result = queryResult;
        workItem = computedMetricNext;
        if ((result & 1) != 0) {
            localData = 0;
            localDataNext = 0;
            localData = 8;
            ZombieTreasureYeti.processTreasureYetiLogicSixth(workItem, computedMetric);
            queryResultNext = Engine.executeHelperVariant70(engine.messageRouter, ZombieTreasureYeti.staticDescriptorSecondary);
            result = queryResultNext;
        }
        return result;
    }

    static processTreasureYetiLogicFourth() {
        let queryResultTenth = 0;
        let computedMetric = {};
        let result = 0, resolvedEntity = 0, workItem = 0, timeMgr = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        ZombieTreasureYeti.processTreasureYetiLogicTertiary();
        result = Memory.readInt64(ZombieTreasureYeti.staticDescriptorPrimary);
        if (result == 0) {
            Memory.allocate(232);
            Engine.invokeExecuteHelperVariant7Helper();
            result = Memory.readInt64(resolvedEntity, 4008);
        }
        result.destroyAndFree();
        let queryResult = WeakRef.fromObject();
        let queryResultNext = Engine.executeHelperVariant157(queryResult, "T");
        localDataNext = queryResultNext;
        let queryResultAlt = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAlt, queryResultNext);
        let queryResultAux = WeakRef.fromObject();
        let queryResultExtra = WeakRef.equals(queryResultAux, queryResultNext);
        let queryResultFifth = WeakRef.fromObject();
        let queryResultSixth = Engine.executeHelperVariant157(queryResultFifth, "P");
        localData = queryResultSixth;
        let queryResultSeventh = WeakRef.fromObject();
        WeakRef.notEquals(queryResultSeventh, localData);
        let queryResultEighth = WeakRef.fromObject();
        let queryResultNinth = WeakRef.equals(queryResultEighth, localData);
        Engine.executeHelperVariant159(entityWeakRef, localDataNext, computedMetric);
        workItem = queryResultTenth;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultSlot11 = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultSlot11, localData);
        let queryResultSlot12 = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultSlot12, localDataNext);
        timeMgr = TimeManager.getInstance();
        let queryResultSlot13 = Engine.executeHelperVariant116(timeMgr);
        let computedMetricNext = Engine.invokeGetGlobalHelperVariant4((workItem.prevPositionX), workItem.prevPositionY);
        let computedMetricAlt = ZombieTreasureYeti.processTreasureYetiLogicSeventh(resolvedEntity, (queryResultSlot13 + (computedMetricNext * 60)));
        return computedMetricAlt;
    }

    getZombieTreasureYetiProps() {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            rtClass = ZombieTreasureYeti.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static processTreasureYetiLogicFifth(zombie, target) {
        let queryResultAux = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        zombie.setFacingDirection(localDataFifth);
        WeakRef.copy(entityWeakRef, target);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = target;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                shouldJumpFirst = false;
                if (workItemAlt < 23) {
                    localDataNext = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localDataNext = ((workItemAlt + 16) & 18446744073709551600) | 1;
                    workItemAux = allocatedBuffer;
                    Memory.copy(workItemAux, targetX, workItemAlt);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                queryResultAux = PopAnimRig.queueClip(zombie, localDataFifth, 0, entityWeakRef);
                workItemNext = queryResultAux;
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
                if ((localDataFifth & 1) != 0) {
                    queryResultNext = Memory.release(localData);
                    result = queryResultNext;
                }
                if ((workItemNext) != -1) {
                    Memory.writeInt32(zombie, 588, 2);
                    Engine.executeHelperVariant80(zombie, localDataFifth);
                    queryResultExtra = ZombieTreasureYeti.processTreasureYetiLogic(zombie, localDataFifth);
                    result = queryResultExtra;
                    if ((localDataFifth & 1) != 0) {
                        queryResultAlt = Memory.release(localData);
                        result = queryResultAlt;
                    }
                }
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

    static getCachedStringList(zombie, target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, workItemSeventh = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        result = zombie;
        workItem = target;
        shouldJumpFirst = false;
        enterBranchSecond = false;
        enterBranchThird = false;
        shouldJumpStep9 = false;
        while (true) {
            shouldJumpEighth = false;
            while (enterBranchThird || true) {
                enterBranchFourth = Boolean(enterBranchThird);
                shouldJumpSeventh = false;
                enterBranchStep11 = false;
                while (true) {
                    if (enterBranchStep11 || (enterBranchFourth || (enterBranchSecond || (((Memory.atomicLoad(ZombieTreasureYeti.staticDescriptorPrimary)) & 1) != 0)))) {
                        enterBranchStep12 = Boolean(enterBranchStep11);
                        if (!enterBranchStep12) {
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
                        if (enterBranchStep12 || (!shouldJumpSeventh)) {
                            enterBranchStep11 = false;
                            if (!enterBranchFifth) {
                                if (((Memory.atomicLoad(ZombieTreasureYeti.staticDescriptorSecondary)) & 1) == 0) {
                                    shouldJumpFirst = true;
                                }
                            }
                            if (enterBranchFifth || (!shouldJumpFirst)) {
                                enterBranchThird = false;
                                enterBranchSecond = false;
                                workItemNext = Memory.readInt64(ZombieTreasureYeti.staticDescriptorTertiary);
                                workItemAlt = ZombieTreasureYeti.staticDescriptorTertiary;
                                if ((workItem) != 0) {
                                    if ((workItemSeventh & 4) != 0) {
                                        return result;
                                    }
                                    workItemAux = 0;
                                    workItemExtra = 0;
                                    workItemFifth = workItem;
                                    workItemSixth = 12297829382473034411;
                                    do {
                                        queryResult = PopAnimRig.setLayerVisible(zombie, (workItemNext + workItemAux), (workItemExtra < workItemFifth));
                                        result = queryResult;
                                        workItemNext = Memory.readInt64(workItemAlt);
                                        workItemAux = workItemAux + 24;
                                        workItemExtra = workItemExtra + 1;
                                    } while ((((Memory.readInt64(workItemAlt, 8) - workItemNext) >> 3) * workItemSixth) > workItemExtra);
                                    return result;
                                }
                                if ((workItemSeventh & 4) == 0) {
                                    workItemAux = 0;
                                    workItemExtra = 0;
                                    workItemFifth = 12297829382473034411;
                                    do {
                                        queryResultNext = PopAnimRig.setLayerVisible(zombie, (workItemNext + workItemAux), 0);
                                        result = queryResultNext;
                                        workItemNext = Memory.readInt64(workItemAlt);
                                        workItemAux = workItemAux + 24;
                                        workItemExtra = workItemExtra + 1;
                                    } while ((((Memory.readInt64(workItemAlt, 8) - workItemNext) >> 3) * workItemFifth) > workItemExtra);
                                }
                                return result;
                            }
                        }
                    }
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                        break;
                    }
                    shouldJumpStep10 = false;
                    if (!shouldJumpFirst) {
                        queryResultAlt = NativeRuntime.StaticInitGuard.acquire(ZombieTreasureYeti.staticDescriptorPrimary);
                        result = queryResultAlt;
                        workItemAlt = workItem;
                        if (result == 0) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            Memory.writeBlock128(ZombieTreasureYeti.staticDescriptorFourth, 0.0);
                            Memory.writeBlock128(ZombieTreasureYeti.staticDescriptorFourth + 16, 0.0);
                            Memory.writeUint8(ZombieTreasureYeti.staticDescriptorFourth, 20);
                            Memory.writeUint16(ZombieTreasureYeti.staticDescriptorFourth + 9, 28018);
                            Memory.writeBlock128(ZombieTreasureYeti.staticDescriptorFourth + 32, 0.0);
                            Memory.writeBlock128(ZombieTreasureYeti.staticDescriptorFourth + 48, 0.0);
                            Memory.writeInt32(ZombieTreasureYeti.staticDescriptorFourth + 33, StringUtils.packAscii("ody"));
                            Memory.writeUint8(ZombieTreasureYeti.staticDescriptorFourth + 24, 22);
                            Memory.writeUint8(ZombieTreasureYeti.staticDescriptorFourth + 48, 22);
                            Memory.writeUint8(ZombieTreasureYeti.staticDescriptorFourth + 59, 100);
                            Memory.writeUint16(ZombieTreasureYeti.staticDescriptorFourth + 57, 24933);
                            Memory.writeInt64(ZombieTreasureYeti.staticDescriptorFourth + 1, Memory.readInt64("damage_arm"));
                            Memory.writeUint8(ZombieTreasureYeti.staticDescriptorFourth + 11, 0);
                            Memory.writeInt64(ZombieTreasureYeti.staticDescriptorFourth + 64, 0);
                            Memory.writeInt64(ZombieTreasureYeti.staticDescriptorFourth + 25, Memory.readInt64("damage_body"));
                            Memory.writeInt64(ZombieTreasureYeti.staticDescriptorFourth + 49, Memory.readInt64("damage_head"));
                            Memory.writeUint8(ZombieTreasureYeti.staticDescriptorFourth + 60, 0);
                            NativeRuntime.StaticInitGuard.registerAtExit(ZombieTreasureYeti.staticDescriptorFifth, 0, ZombieTreasureYeti.staticDescriptorEntry6);
                            queryResultAux = NativeRuntime.StaticInitGuard.release(ZombieTreasureYeti.staticDescriptorPrimary);
                            result = queryResultAux;
                            workItem = workItemAlt;
                            shouldJumpStep10 = true;
                        }
                    }
                    if (shouldJumpStep10) {
                        enterBranchStep11 = true;
                        continue;
                    }
                    break;
                }
                queryResultExtra = NativeRuntime.StaticInitGuard.acquire(ZombieTreasureYeti.staticDescriptorSecondary);
                result = queryResultExtra;
                workItemAlt = workItem;
                if (result == 0) {
                    enterBranchSecond = true;
                    continue;
                }
                break;
            }
            if (shouldJumpEighth) {
                shouldJumpStep9 = true;
                break;
            }
            Engine.executeHelperVariant18(ZombieTreasureYeti.staticDescriptorTertiary, ZombieTreasureYeti.staticDescriptorFourth, (ZombieTreasureYeti.staticDescriptorFourth + 72));
            NativeRuntime.StaticInitGuard.registerAtExit(ZombieTreasureYeti.staticDescriptorEntry7, ZombieTreasureYeti.staticDescriptorTertiary, ZombieTreasureYeti.staticDescriptorEntry6);
            queryResultFifth = NativeRuntime.StaticInitGuard.release(ZombieTreasureYeti.staticDescriptorSecondary);
            result = queryResultFifth;
            workItem = workItemAlt;
            enterBranchThird = true; continue;
            break;
        }
    }

    static onBullHook(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 368)) | 1) : ((Memory.readInt32(zombie, 368)) & 4294967294);
        Memory.writeInt32(zombie, 368, workItem);
        return;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieTreasureYeti.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieTreasureYeti.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieTreasureYeti.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieTreasureYetiProps", workItem, ZombieTreasureYetiProps.createInstance);
            ZombieTreasureYeti.registerReflectionVariant2();
            result = Memory.readInt64(ZombieTreasureYeti.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieTreasureYetiProps", 592);
        }
    }

    static getStaticClassVariant2() {
        if (!ZombieAmbientAudioSubsystem._cachedRtClass) {
            ZombieAmbientAudioSubsystem._cachedRtClass = RtClass.create("ZombieAmbientAudioSubsystem", BoardEntity.getStaticClass());
            ZombieAmbientAudioSubsystem.registerReflection();
        }
        return ZombieAmbientAudioSubsystem._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAmbientAudioSubsystem", 40);
        }
    }

    static processEntityLogicVariant54(zombie, target, context, options) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, workItemTenth = 0;
        let shouldJumpFirst = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, queryResult = 0, queryResultNext = 0;
        let targetX = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        workItemAux = Memory.readInt64(zombie, 16);
        workItemExtra = Memory.readInt64((zombie + 16) + 8) - Memory.readInt64(zombie, 16);
        workItemFifth = zombie + 16;
        if ((Memory.readInt64(workItemFifth, 8) - workItemAux) != 0) {
            workItemSixth = target + 8;
            workItemSeventh = workItemAux + 80;
            workItemEighth = workItemExtra >> 7;
            workItemNinth = 0;
            do {
                queryResultAlt = Memory.compare(workItemSeventh, workItemSixth, 16);
                targetX = queryResultAlt;
                if (targetX == 0) {
                    if (Memory.readInt64(workItemSeventh, 16) == target.positionX) {
                        if ((workItemSeventh.positionX) == (target.positionZ)) return targetX;
                    }
                }
                workItemSeventh = workItemSeventh + 128;
                workItemNinth = workItemNinth + 1;
            } while (workItemEighth > workItemNinth);
        }
        Memory.fill(localDataFifth, 0, 72);
        workItemSixth = localDataFifth;
        if (workItemSixth != context) {
            workItem = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
            StringUtils.assign(localDataFifth, ((((Memory.readUint8(context)) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), workItem);
        }
        targetX = workItemSixth + 24;
        if (targetX != options) {
            workItemNext = (((Memory.readUint8(options)) & 1) == 0) ? ((Memory.readUint8(options)) >> 1) : Memory.readInt64(options, 8);
            StringUtils.assign(targetX, ((((Memory.readUint8(options)) & 1) != 0) ? Memory.readInt64(options, 16) : (options + 1)), workItemNext);
        }
        Memory.writeBlock128((workItemSixth + 80) + 12, Memory.readBlock128(target + 20));
        Memory.writeBlock128((workItemSixth + 80), Memory.readBlock128(target + 8));
        targetX = localDataFifth + 48;
        if (targetX != workItemTenth) {
            workItemAlt = (((Memory.readUint8(workItemTenth)) & 1) == 0) ? ((Memory.readUint8(workItemTenth)) >> 1) : Memory.readInt64(workItemTenth, 8);
            StringUtils.assign(targetX, ((((Memory.readUint8(workItemTenth)) & 1) != 0) ? Memory.readInt64(workItemTenth, 16) : (workItemTenth + 1)), workItemAlt);
        }
        targetX = zombie.positionX;
        shouldJumpFirst = false;
        if (targetX != zombie.positionZ) {
            queryResultAux = ZombieTreasureYeti.processEntityLogicVariant56(targetX, localDataFifth);
            Memory.writeInt64(zombie, 24, (zombie.positionX + 128));
            targetX = queryResultAux;
            if ((localDataAux & 1) == 0) {
                shouldJumpFirst = true;
            }
        } else {
            queryResultExtra = ZombieTreasureYeti.processEntityLogicVariant55(zombie, localDataFifth);
            targetX = queryResultExtra;
            if ((localDataAux & 1) == 0) {
                if ((localDataNext & 1) != 0) {
                    queryResult = Memory.release(localDataAlt);
                    targetX = queryResult;
                    if ((localDataFifth & 1) != 0) {
                        queryResultNext = Memory.release(localData);
                        return queryResultNext;
                    }
                    return targetX;
                }
                if ((localDataFifth & 1) != 0) {
                    queryResultNext = Memory.release(localData);
                    targetX = queryResultNext;
                }
                return targetX;
            }
        }
        let queryResultFifth = Memory.release(localDataExtra);
        targetX = queryResultFifth;
        if ((localDataNext & 1) == 0) {
            if ((localDataFifth & 1) != 0) {
                queryResultNext = Memory.release(localData);
                targetX = queryResultNext;
            }
            return targetX;
        }
        queryResult = Memory.release(localDataAlt);
        targetX = queryResult;
        if ((localDataFifth & 1) != 0) {
            queryResultNext = Memory.release(localData);
            return queryResultNext;
        }
        return targetX;
    }

    static processEntityLogicVariant55(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 7) + 1;
        workItemNext = Memory.readInt64(zombie);
        workItemEighth = zombie;
        workItemSlot11 = target;
        workItemSlot13 = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 7;
        if ((workItem >> 57) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 7) <= (72057594037927934)) {
                        workItemSlot14 = ((workItemNext >> 6) < workItem) ? workItem : (workItemNext >> 6);
                        if (workItemSlot14 == 0) {
                            workItemNinth = 0;
                            break stepGuard;
                        }
                        if ((workItemSlot14 >> 57) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemSlot14 = 144115188075855871;
                }
                allocatedBuffer = Memory.allocate(workItemSlot14 << 7);
                workItemNinth = allocatedBuffer;
            }
            queryResultNext = ZombieTreasureYeti.processEntityLogicVariant56((workItemNinth + (workItemSlot13 << 7)), target);
            result = queryResultNext;
            workItem = workItemNinth + (workItemSlot14 << 7);
            workItemNext = (workItemNinth + (workItemSlot13 << 7)) + 128;
            workItemAlt = Memory.readInt64(zombie, 8);
            workItemTenth = workItemNinth + (workItemSlot13 << 7);
            workItemSlot12 = Memory.readInt64(zombie);
            if (workItemAlt != workItemSlot12) {
                workItemAux = 0;
                workItemExtra = workItemSlot12 - workItemAlt;
                workItemFifth = (workItemSlot13 - 1) - (((workItemAlt - 128) - workItemSlot12) >> 7);
                workItemSixth = Sexy_DelegateBase.ClassDescriptor;
                workItemSeventh = Sexy_Delegate1wRet_bool_Zombie_const.ClassDescriptor;
                do {
                    Memory.writeInt64((workItemTenth + workItemAux) - 112, Memory.readInt64((workItemAlt + workItemAux) - 112));
                    Memory.writeBlock128((workItemTenth + workItemAux) - 128, Memory.readBlock128((workItemAlt + workItemAux) - 128));
                    Memory.writeInt64((workItemAlt + workItemAux) - 120, 0);
                    Memory.writeInt64((workItemAlt + workItemAux) - 112, 0);
                    Memory.writeInt64((workItemAlt + workItemAux) - 128, 0);
                    Memory.writeInt64((workItemTenth + workItemAux) - 88, Memory.readInt64((workItemAlt + workItemAux) - 88));
                    Memory.writeBlock128((workItemTenth + workItemAux) - 104, Memory.readBlock128((workItemAlt + workItemAux) - 104));
                    Memory.writeInt64((workItemAlt + workItemAux) - 96, 0);
                    Memory.writeInt64((workItemAlt + workItemAux) - 88, 0);
                    Memory.writeInt64((workItemAlt + workItemAux) - 104, 0);
                    Memory.writeInt64((workItemTenth + workItemAux) - 64, Memory.readInt64((workItemAlt + workItemAux) - 64));
                    Memory.writeBlock128((workItemTenth + workItemAux) - 80, Memory.readBlock128((workItemAlt + workItemAux) - 80));
                    Memory.writeInt64((workItemAlt + workItemAux) - 72, 0);
                    Memory.writeInt64((workItemAlt + workItemAux) - 64, 0);
                    Memory.writeInt64((workItemAlt + workItemAux) - 80, 0);
                    Memory.writeInt64((workItemTenth + workItemAux) - 56, workItemSixth);
                    Memory.writeBlock128((workItemTenth + workItemAux) - 48, Memory.readBlock128((workItemAlt + workItemAux) - 48));
                    Memory.writeInt64((workItemTenth + workItemAux) - 56, workItemSeventh);
                    Memory.writeBlock128((workItemTenth + workItemAux) - 36, Memory.readBlock128((workItemAlt + workItemAux) - 36));
                    Memory.writeInt64((workItemTenth + workItemAux) - 16, Memory.readInt64((workItemAlt + workItemAux) - 16));
                    Memory.writeInt32((workItemTenth + workItemAux) - 8, (Memory.readInt32((workItemAlt + workItemAux) - 8)));
                    workItemAux = workItemAux - 128;
                } while (workItemExtra != workItemAux);
                workItemTenth = workItemNinth + (workItemFifth << 7);
                workItemSlot11 = Memory.readInt64(zombie);
                workItemSlot12 = Memory.readInt64(zombie, 8);
            } else {
                workItemSlot11 = workItemSlot12;
            }
            Memory.writeInt64(zombie, workItemTenth);
            Memory.writeInt64(zombie, 8, workItemNext);
            Memory.writeInt64(zombie, 16, workItem);
            if (workItemSlot12 != workItemSlot11) {
                do {
                    if (((Memory.readUint8(workItemSlot12 - 80)) & 1) != 0) {
                        queryResultAlt = Memory.release(Memory.readInt64(workItemSlot12 - 64));
                        result = queryResultAlt;
                    }
                    if (((Memory.readUint8(workItemSlot12 - 104)) & 1) != 0) {
                        queryResultAux = Memory.release(Memory.readInt64(workItemSlot12 - 88));
                        result = queryResultAux;
                    }
                    workItemEighth = workItemSlot12 - 128;
                    if (((Memory.readUint8(workItemSlot12 - 128)) & 1) != 0) {
                        queryResultExtra = Memory.release(Memory.readInt64(workItemSlot12 - 112));
                        result = queryResultExtra;
                    }
                    workItemSlot12 = workItemEighth;
                } while (workItemSlot11 != workItemSlot12);
            }
            if (workItemSlot11 != 0) {
                return Memory.release(workItemSlot11);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processEntityLogicVariant56(zombie, target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 0);
        result = zombie;
        shouldJumpFifth = false;
        shouldJumpStep10 = false;
        stepGuardThird: {
            shouldJumpFourth = false;
            shouldJumpStep9 = false;
            stepGuardSecond: {
                shouldJumpThird = false;
                shouldJumpEighth = false;
                stepGuard: {
                    shouldJumpSeventh = false;
                    if (((Memory.readUint8(target)) & 1) == 0) {
                        Memory.writeInt64(zombie, 16, Memory.readInt64(target, 16));
                        Memory.writeBlock128(zombie, Memory.readBlock128(target));
                    } else {
                        workItemNext = Memory.readInt64(target, 8);
                        if (workItemNext >= -16) break stepGuard;
                        workItemAlt = Memory.readInt64(target, 16);
                        shouldJumpSixth = false;
                        if (workItemNext < 23) {
                            Memory.writeUint8(zombie, (workItemNext << 1));
                            workItemAux = zombie + 1;
                            if (workItemNext != 0) {
                                shouldJumpSixth = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                            Memory.writeInt64(zombie, 8, workItemNext);
                            Memory.writeInt64(zombie, 16, allocatedBuffer);
                            Memory.writeInt64(zombie, (((workItemNext + 16) & 18446744073709551600) | 1));
                            workItemAux = allocatedBuffer;
                            queryResult = Memory.copy(workItemAux, workItemAlt, workItemNext);
                            result = queryResult;
                        }
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                        if (!shouldJumpSeventh) {
                            Memory.writeUint8(workItemAux + workItemNext, 0);
                        }
                    }
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                    }
                    if (!shouldJumpEighth) {
                        Memory.writeInt64((zombie + 24), 0);
                        Memory.writeInt64((zombie + 24) + 8, 0);
                        Memory.writeInt64((zombie + 24) + 16, 0);
                        workItem = target + 24;
                        workItemNext = zombie + 24;
                        shouldJumpSecond = false;
                        if (((Memory.readUint8(workItem)) & 1) == 0) {
                            Memory.writeInt64(workItemNext, 16, Memory.readInt64(workItem, 16));
                            Memory.writeBlock128(workItemNext, Memory.readBlock128(workItem));
                        } else {
                            workItemAlt = target.positionZ;
                            if (workItemAlt >= -16) break stepGuardSecond;
                            workItemAux = target.gridCol;
                            shouldJumpFirst = false;
                            if (workItemAlt < 23) {
                                Memory.writeUint8(workItemNext, (workItemAlt << 1));
                                workItemExtra = workItemNext + 1;
                                if (workItemAlt != 0) {
                                    shouldJumpFirst = true;
                                }
                            } else {
                                allocatedBufferNext = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                                Memory.writeInt64(zombie, 32, workItemAlt);
                                Memory.writeInt64(zombie, 40, allocatedBufferNext);
                                Memory.writeInt64(zombie, 24, (((workItemAlt + 16) & 18446744073709551600) | 1));
                                workItemExtra = allocatedBufferNext;
                                queryResultNext = Memory.copy(workItemExtra, workItemAux, workItemAlt);
                                result = queryResultNext;
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                Memory.writeUint8(workItemExtra + workItemAlt, 0);
                            }
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            Memory.writeInt64((zombie + 48), 0);
                            Memory.writeInt64((zombie + 48) + 8, 0);
                            Memory.writeInt64((zombie + 48) + 16, 0);
                            workItem = target + 48;
                            workItemAlt = zombie + 48;
                            if (((Memory.readUint8(workItem)) & 1) == 0) {
                                Memory.writeInt64(workItemAlt, 16, Memory.readInt64(workItem, 16));
                                Memory.writeBlock128(workItemAlt, Memory.readBlock128(workItem));
                            } else {
                                workItemAux = target.velocityX;
                                if (workItemAux >= -16) break stepGuardThird;
                                workItemExtra = target.velocityZ;
                                if (workItemAux < 23) {
                                    Memory.writeUint8(workItemAlt, (workItemAux << 1));
                                    workItemAlt = workItemAlt + 1;
                                    if (workItemAux != 0) {
                                        queryResultAlt = Memory.copy(workItemAlt, workItemExtra, workItemAux);
                                        result = queryResultAlt;
                                        Memory.writeUint8(workItemAlt + workItemAux, 0);
                                        Memory.writeInt64(zombie, 72, Sexy_DelegateBase.ClassDescriptor);
                                        Memory.writeBlock128(zombie + 92, Memory.readBlock128(target + 92));
                                        Memory.writeInt64(zombie, 72, Sexy_Delegate1wRet_bool_Zombie_const.ClassDescriptor);
                                        Memory.writeBlock128(zombie + 80, Memory.readBlock128(target + 80));
                                        Memory.writeInt64(zombie, 112, Memory.readInt64(target, 112));
                                        Memory.writeInt32(zombie, 120, (Memory.readInt32(target, 120)));
                                        return Memory.readBlock128(target + 80);
                                    }
                                    Memory.writeUint8(workItemAlt + workItemAux, 0);
                                    Memory.writeInt64(zombie, 72, Sexy_DelegateBase.ClassDescriptor);
                                    Memory.writeBlock128(zombie + 92, Memory.readBlock128(target + 92));
                                    Memory.writeInt64(zombie, 72, Sexy_Delegate1wRet_bool_Zombie_const.ClassDescriptor);
                                    Memory.writeBlock128(zombie + 80, Memory.readBlock128(target + 80));
                                    Memory.writeInt64(zombie, 112, Memory.readInt64(target, 112));
                                    Memory.writeInt32(zombie, 120, (Memory.readInt32(target, 120)));
                                    return Memory.readBlock128(target + 80);
                                }
                                allocatedBufferAlt = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                                Memory.writeInt64(zombie, 56, workItemAux);
                                Memory.writeInt64(zombie, 64, allocatedBufferAlt);
                                Memory.writeInt64(zombie, 48, (((workItemAux + 16) & 18446744073709551600) | 1));
                                workItemAlt = allocatedBufferAlt;
                                queryResultAlt = Memory.copy(workItemAlt, workItemExtra, workItemAux);
                                result = queryResultAlt;
                                Memory.writeUint8(workItemAlt + workItemAux, 0);
                            }
                            Memory.writeInt64(zombie, 72, Sexy_DelegateBase.ClassDescriptor);
                            Memory.writeBlock128(zombie + 92, Memory.readBlock128(target + 92));
                            Memory.writeInt64(zombie, 72, Sexy_Delegate1wRet_bool_Zombie_const.ClassDescriptor);
                            Memory.writeBlock128(zombie + 80, Memory.readBlock128(target + 80));
                            Memory.writeInt64(zombie, 112, Memory.readInt64(target, 112));
                            Memory.writeInt32(zombie, 120, (Memory.readInt32(target, 120)));
                            return Memory.readBlock128(target + 80);
                        }
                    }
                }
                if (shouldJumpEighth) {
                    shouldJumpStep9 = true;
                }
                if (!shouldJumpStep9) {
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        RuntimeError.throwLengthError(zombie);
                    }
                }
            }
            if (shouldJumpStep9) {
                shouldJumpStep10 = true;
            }
            if (!shouldJumpStep10) {
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    RuntimeError.throwLengthError(workItemNext);
                }
            }
        }
        RuntimeError.throwLengthError(workItemAlt);
    }

    static processTreasureYetiLogicSixth(zombie, target) {
        let workItemNext = 0;
        let result = 0, workItem = 0;
        result = zombie + 696;
        workItem = target;
        if (result != workItem) {
            workItemNext = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            StringUtils.assign(result, ((((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), workItemNext);
        }
        if (Memory.readInt64(ZombieTreasureYeti.staticDescriptorPrimary) == 0) {
            Memory.allocate(232);
            Engine.invokeExecuteHelperVariant7Helper();
        }
        return Engine.executeHelperVariant85();
    }

    static processTreasureYetiLogicSeventh(zombie, target) {
        Memory.writeInt64(zombie, 728, target);
        if (Memory.readInt64(ZombieTreasureYeti.staticDescriptorPrimary) == 0) {
            Memory.allocate(232);
            Engine.invokeExecuteHelperVariant7Helper();
        }
        return Engine.executeHelperVariant85();
    }

}
