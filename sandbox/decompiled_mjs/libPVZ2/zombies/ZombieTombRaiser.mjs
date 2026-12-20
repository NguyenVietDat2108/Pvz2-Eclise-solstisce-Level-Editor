/**
 * ZombieTombRaiser extends Zombie
 * Hierarchy: ZombieTombRaiser -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieTombRaiser extends Zombie {
    constructor() {
        super();
        this.remainingAmmo = null;
        this.remainingGravespawnAttempts = null;
        this.startThrowTime = null;
        this.throwingTarget = {"mX": 0, "mY": 0};
        this.pendingGraves = [];
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!ZombieTombRaiser._cachedRtClass) {
            ZombieTombRaiser._cachedRtClass = RtClass.create("ZombieTombRaiser", Zombie.getStaticClass());
            ZombieTombRaiser.registerReflection();
        }
        return ZombieTombRaiser._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = ZombieTombRaiser.ClassDescriptor;
        this.secondaryInterface = ZombieTombRaiser.ClassDescriptor + 1712;
        result = this.pendingGraves;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0;
        this.classDescriptor = ZombieTombRaiser.ClassDescriptor;
        this.secondaryInterface = ZombieTombRaiser.ClassDescriptor + 1712;
        result = this.pendingGraves;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    onSpawned() {
        super.onSpawned();
        this.startThrowTime = 0;
        return this.enterState("ZS_Walk");
    }

    updateStateWalk() {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, computedMetric = 0;
        let timeMgr = 0;
        if (this.positionX <= 744.0) {
            if ((this.teamFlags & BitUtils.bitMask(1)) != 0) {
                queryResult = Zombie.isDyingOrDead(this);
                if ((queryResult & 1) == 0) {
                    timeMgr = TimeManager.getInstance();
                    if (timeMgr.curTime > this.startThrowTime) {
                        queryResultNext = this.processTombRaiserLogic(computedMetric);
                        if ((queryResultNext & 1) != 0) {
                            queryResultAlt = this.enterState("ZS_TR_Waiting");
                            return queryResultAlt;
                        }
                    }
                }
            }
        }
        let queryResultAux = super.updateStateWalk();
        return queryResultAux;
    }

    setupFromProperties() {
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        this.remainingAmmo = Memory.readInt32(resolvedEntity, 108);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    onDeathCleanup(target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, allocatedBuffer = 0, queryResultExtra = 0, queryResultFifth = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        workItem = queryResult;
        workItemNext = this.remainingAmmo;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        stepGuard: {
            if ((workItemNext) == (Memory.readInt32(workItem, 108))) {
                queryResultNext = WeakRef.clear(entityWeakRef);
                result = queryResultNext;
                if (((Memory.readInt64(target, 16)) & BitUtils.bitMask(13)) != 0) return result;
                queryResultAlt = Engine.executeHelperVariant57();
                localData = 0;
                localDataNext = 0;
                queryResultAux = StringUtils.byteLength(Memory.readInt64(EngineGlobals.staticSlot234));
                resolvedEntity = queryResultAlt;
                workItem = Memory.readInt64(EngineGlobals.staticSlot234);
                workItemNext = queryResultAux;
                if (workItemNext >= -16) break stepGuard;
                if (workItemNext >= 23) {
                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                    localDataNext = ((workItemNext + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, workItem, workItemNext);
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                    Engine.invokeProcessEntityLogicVariant59Helper(resolvedEntity, localDataNext, 100.0);
                    Engine.executeHelperVariant57();
                    queryResultExtra = Engine.executeHelperVariant58();
                    return queryResultExtra;
                }
                localDataNext = workItemNext << 1;
                workItemAlt = localDataNext | 1;
                if (workItemNext != 0) {
                    Memory.copy(workItemAlt, workItem, workItemNext);
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                    Engine.invokeProcessEntityLogicVariant59Helper(resolvedEntity, localDataNext, 100.0);
                    Engine.executeHelperVariant57();
                    queryResultExtra = Engine.executeHelperVariant58();
                    return queryResultExtra;
                }
                Memory.writeUint8(workItemAlt + workItemNext, 0);
                Engine.invokeProcessEntityLogicVariant59Helper(resolvedEntity, localDataNext, 100.0);
                Engine.executeHelperVariant57();
                queryResultExtra = Engine.executeHelperVariant58();
                return queryResultExtra;
            }
            queryResultFifth = WeakRef.clear(entityWeakRef);
            return queryResultFifth;
        }
        RuntimeError.throwLengthError(localDataNext);
    }

    enterStateWaiting() {
        let entityWeakRef = 0;
        let localData = 0, localDataNext = 0;
        let animRig = Zombie.getAnimRig();
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataNext = 0;
        localData = 0;
        animRig.playIdleAnim(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updateStateWaiting() {
        let queryResultNext = 0, queryResultAlt = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let queryResult = this.clearPendingAnimCallback();
        let props = this.getProps();
        result = props;
        if (queryResult > result.TimeBetweenCasts) {
            queryResultNext = this.processTombRaiserLogic(computedMetric);
            if ((queryResultNext & 1) != 0) {
                workItem = 17;
            } else {
                workItem = 1;
            }
            queryResultAlt = Zombie.enterState(this, workItem, 0);
            result = queryResultAlt;
        }
        return result;
    }

    exitStateWaiting() {
        return;
    }

    enterStateSpawning() {
        let props = this.getProps();
        this.remainingGravespawnAttempts = props.NumberOfTombsToSpawn;
        return this.playTombRaiserPukeSound();
    }

    updateStateSpawning() {
        return;
    }

    exitStateSpawning() {
        return;
    }

    static processTeleportDefLogic(duration) {
        return ((Math.floor((duration + -200.0) * 0.015625)) <= 8) ? (Math.floor((duration + -200.0) * 0.015625)) : (~0);
    }

    static processImpPorterLogic(zombie, target, context, options) {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, workItemTenth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false;
        let computedMetric = 0, workItem = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, rtClass = 0, isMatch = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        workItemAlt = context;
        workItemAux = target;
        workItemExtra = options;
        workItemFifth = workItemTenth;
        workItemSixth = zombie;
        workItemSeventh = 0;
        stepGuardSecond: {
            if (workItemAux <= 8) {
                if (workItemAlt <= 4) {
                    computedMetric = (zombie + (workItemAux * 20)) + (workItemAlt << 2);
                    if ((Memory.readInt32(computedMetric, 512)) == 1) {
                        workItem = std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion.ClassDescriptor;
                        localDataAlt = workItem + 16;
                        localDataAux = 2;
                        Memory.writeFloat32(localData, (((workItemAux) << 6) + 232));
                        Memory.writeFloat32(localDataNext, (((workItemAlt) * 76) + 222));
                        queryResultAux = Engine.invokeInitEmptyHelperVariant13(zombie, localData, localDataAlt);
                        result = localDataExtra;
                        workItemSeventh = queryResultAux;
                        stepGuard: {
                            if (localDataAlt != result) {
                                if (result == 0) break stepGuard;
                                workItemNext = Memory.readInt64((Memory.readInt64(result)) + 40);
                            } else {
                                workItemNext = Memory.readInt64((Memory.readInt64(result)) + 32);
                            }
                            FunctionPointer.invoke(workItemNext)(result);
                        }
                        if (workItemSeventh == 0) {
                            queryResult = Engine.invokeGetInstanceHelperVariant11(Memory.readInt64(zombie, 992));
                            queryResultExtra = queryResult.canBeTargeted((workItemAux), (workItemAlt));
                            if ((queryResultExtra & 1) != 0) {
                                localDataFifth = 0;
                                queryResultNext = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot150);
                                localDataAlt = workItemAux;
                                Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                                workItemNext = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                                workItemSixth = engine.messageRouter;
                                workItemSeventh = Memory.readInt64(queryResultNext);
                                workItemEighth = engine.messageRouter;
                                workItemNinth = Memory.readInt64(queryResultNext, 8);
                                if (workItemSeventh != workItemNinth) {
                                    do {
                                        workItemSeventh.registerOrSerializeFields(localDataAlt, (workItemFifth), localDataFifth);
                                        workItemSeventh = workItemSeventh + 48;
                                    } while (workItemNinth != workItemSeventh);
                                    workItemNext = Memory.readInt32(workItemSixth, 80);
                                }
                                Memory.writeInt32(workItemSixth, 80, ((workItemNext) - 1));
                                if (((workItemNext) - 1) == 0) {
                                    MessageRouter.flushDeferred(workItemSixth);
                                }
                                if (localDataFifth == 0) break stepGuardSecond;
                            }
                        }
                    }
                    workItemSeventh = 0;
                }
            }
            return workItemSeventh;
        }
        localDataAlt = 0;
        localDataAux = 0;
        Engine.invokeQueryEntitiesInGridRectHelper(localDataAlt, 5, (workItemAux), (workItemAlt));
        workItemNext = localDataAlt;
        enterBranchFifth = false;
        while (true) {
            if (enterBranchFifth || (localDataAux == workItemNext)) {
                enterBranchFifth = false;
                localDataFifth = 0;
                queryResultAlt = (Memory.readInt64(workItemEighth)).destroyAndFree(EngineGlobals.staticSlot170);
                localData = workItemAux;
                localDataNext = workItemAlt;
                Memory.writeInt32((Memory.readInt64(workItemEighth)) + 80, ((Memory.readInt32((Memory.readInt64(workItemEighth)) + 80)) + 1));
                workItemNext = (Memory.readInt32((Memory.readInt64(workItemEighth)) + 80)) + 1;
                workItemAlt = Memory.readInt64(queryResultAlt);
                workItemAux = Memory.readInt64(queryResultAlt, 8);
                workItemExtra = Memory.readInt64(workItemEighth);
                if (workItemAlt != workItemAux) {
                    do {
                        workItemAlt.registerOrSerializeFields(localData, localDataFifth);
                        workItemAlt = workItemAlt + 48;
                    } while (workItemAux != workItemAlt);
                    workItemNext = Memory.readInt32(workItemExtra, 80);
                }
                Memory.writeInt32(workItemExtra, 80, ((workItemNext) - 1));
                if (((workItemNext) - 1) == 0) {
                    MessageRouter.flushDeferred(workItemExtra);
                }
                result = localDataAlt;
                workItemSeventh = localDataFifth == 0;
                if (result != 0) {
                    localDataAux = result;
                    Memory.release(result);
                    return workItemSeventh;
                }
                return workItemSeventh;
            }
            workItemSixth = 0;
            shouldJumpFourth = false;
            do {
                workItemFifth = Memory.readInt64(workItemNext + (workItemSixth << 3));
                if (workItemFifth != 0) {
                    rtClass = Plant.getStaticClass();
                    isMatch = workItemFifth.isInstanceOf(rtClass);
                    if ((isMatch & 1) != 0) {
                        if (((workItemExtra) & 1) == 0) {
                            result = localDataAlt;
                            workItemSeventh = 0;
                            if (result == 0) return (workItemSeventh);
                            localDataAux = result;
                            Memory.release(result);
                            return workItemSeventh;
                        }
                    }
                    workItemNext = localDataAlt;
                }
                queryResultFifth = (Memory.readInt64(workItemNext + (workItemSixth << 3))).blocksTilePlacement();
                shouldJumpFirst = false;
                shouldJumpThird = false;
                if ((queryResultFifth & 1) == 0) {
                    workItemNext = localDataAlt;
                    workItemSixth = workItemSixth + 1;
                    if (((localDataAux - workItemNext) >> 3) > workItemSixth) {
                        shouldJumpFirst = true;
                    }
                    shouldJumpSecond = false;
                    if (!shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                }
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                    break;
                }
            } while (shouldJumpFirst);
            if (shouldJumpFourth) {
                enterBranchFifth = true;
                continue;
            }
            break;
        }
        result = localDataAlt;
        workItemSeventh = 0;
        if (result == 0) return (workItemSeventh);
        localDataAux = result;
        Memory.release(result);
        return workItemSeventh;
    }

    static processZombossDarkLobFireballsLogicFourth(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        result = zombie;
        workItem = zombie;
        workItemNext = target;
        workItemAlt = target - zombie;
        if ((workItemNext - result) >= 9) {
            Memory.writeBlock128(localDataNext, Memory.readBlock128(ZombieTombRaiser.staticDescriptorPrimary));
            NativeRuntime.std_rs_get(localData);
            workItemNext = target - 8;
            if (workItemNext > zombie) {
                workItemAlt = (workItemAlt >> 3) - 1;
                do {
                    localDataAlt = 0;
                    queryResult = Engine.executeHelperVariant25(localDataNext, localData, localDataAlt);
                    result = queryResult;
                    if (result != 0) {
                        Memory.writeInt64(workItem, Memory.readInt64(workItem + (result << 3)));
                        Memory.writeInt64(workItem + (result << 3), Memory.readInt64(workItem));
                    }
                    workItem = workItem + 8;
                    workItemAlt = workItemAlt - 1;
                } while (workItemNext > workItem);
            }
            queryResultNext = NativeRuntime.std_rs_default_rs_default_dtor(localData);
            result = queryResultNext;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieTombRaiserProps", 584);
        }
    }

    static registerReflectionVariant2() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SpellBolt", 28);
        }
        StateMachineTableBuilder.registerClassStates(ZombieTombRaiser.getStaticClass(), [
            { stateId: 16, name: "ZS_TR_Waiting", onEnter: "enterStateWaiting", onUpdate: "updateStateWaiting", onExit: "exitStateWaiting" },
            { stateId: 17, name: "ZS_TR_Spawning", onEnter: "enterStateSpawning", onUpdate: "updateStateSpawning", onExit: "exitStateSpawning" },
        ]);
    }

    processTombRaiserLogic(target) {
        let queryResult = 0, workItemTenth = 0, workItemSlot11 = 0, targetXNext = 0, gridRow = 0, targetYNext = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, queryResultNext = 0;
        let workItemSlot15 = 0, workItemSlot16 = 0;
        let result = 0, workItem = 0, computedMetric = 0, computedMetricNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, targetY = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let targetX = this.processTeleportDefLogic(this.positionX);
        let workItemNinth = (((targetX - 2) > 2) ? (targetX - 2) : 2) + 2;
        localData = 0;
        localDataNext = 0;
        localDataAlt = 0;
        workItem = ((targetX - 2) > 2) ? (targetX - 2) : 2;
        workItemAux = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        workItemFifth = (workItemNinth < 9) ? workItemNinth : 9;
        workItemSixth = Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 220);
        if (workItem > workItemFifth) {
            return 0;
        }
        targetY = (workItem) - 1;
        workItemSeventh = 7905747460161236407;
        workItemEighth = 28;
        do {
            if ((workItemSixth) >= 1) {
                workItemExtra = 0;
                do {
                    queryResult = ZombieTombRaiser.processImpPorterLogic(workItemAux, (targetY), (workItemExtra), 0, 1);
                    stepGuard: {
                        if ((queryResult & 1) != 0) {
                            workItem = this.pendingGraves;
                            computedMetric = this.cachedHandle - this.pendingGraves;
                            if ((this.cachedHandle - workItem) != 0) {
                                computedMetric = (computedMetric >> 2) * workItemSeventh;
                                computedMetricNext = 1;
                                workItemNext = 0;
                                do {
                                    if ((Memory.readInt32((workItem + (workItemNext * workItemEighth)) + 20)) == (targetY)) {
                                        if ((Memory.readInt32((workItem + (workItemNext * workItemEighth)) + 24)) == (workItemExtra)) break stepGuard;
                                    }
                                    workItemTenth = computedMetric > computedMetricNext;
                                    workItemSlot11 = computedMetricNext;
                                    computedMetricNext = (computedMetricNext) + 1;
                                    workItemNext = workItemSlot11;
                                } while (workItemTenth);
                            }
                            targetXNext = ZombieTombRaiser.processTeleportDefLogic(this.positionX);
                            if (targetXNext == (targetY)) {
                                gridRow = Board.pixelToRow(this.positionY);
                                if (gridRow == (workItemExtra)) break stepGuard;
                            }
                            localDataAux = targetY;
                            workItem = localDataNext;
                            if (workItem != localDataAlt) {
                                Memory.writeInt32(workItem, (targetY));
                                Memory.writeInt32(workItem, 4, (workItemExtra));
                                localDataNext = workItem + 8;
                            } else {
                                Engine.executeHelperVariant41(localData, localDataAux);
                            }
                        }
                    }
                    workItemExtra = (workItemExtra) + 1;
                } while (workItemExtra < (workItemSixth));
            }
            targetY = (targetY) + 1;
        } while (targetY < (workItemFifth));
        result = localData;
        if (localDataNext == result) {
            targetY = 0;
            if (result != 0) {
                localDataNext = result;
                Memory.release(result);
                return targetY;
            }
            return targetY;
        }
        ZombieTombRaiser.processZombossDarkLobFireballsLogicFourth();
        let props = this.getProps();
        stepGuardSecond: {
            if (this.remainingAmmo == (props.Ammo)) {
                targetYNext = ZombieTombRaiser.processImpPorterLogic(workItemAux, 7, (Math.floor((this.positionY + -160.0) / 76.0)), 0, 1, ((this.positionY + -160.0) / 76.0), -160.0, 76.0);
                targetY = Math.floor((this.positionY + -160.0) / 76.0);
                if ((targetYNext & 1) != 0) {
                    workItem = this.pendingGraves;
                    computedMetric = this.cachedHandle - this.pendingGraves;
                    if ((this.cachedHandle - workItem) != 0) {
                        workItemSlot12 = computedMetric;
                        computedMetric = 1;
                        computedMetricNext = (workItemSlot12 >> 2) * 7905747460161236407;
                        workItemNext = 0;
                        workItemAlt = 28;
                        do {
                            if ((Memory.readInt32((workItem + (workItemNext * workItemAlt)) + 20)) == 7) {
                                if ((Memory.readInt32((workItem + (workItemNext * workItemAlt)) + 24)) == (targetY)) break stepGuardSecond;
                            }
                            workItemSlot13 = computedMetricNext > computedMetric;
                            workItemSlot14 = computedMetric;
                            computedMetric = (computedMetric) + 1;
                            workItemNext = workItemSlot14;
                        } while (workItemSlot13);
                    }
                    Memory.writeInt64(target, (7 | (targetY << 32)));
                    result = localData;
                    targetY = 1;
                    if (result != 0) {
                        localDataNext = result;
                        Memory.release(result);
                        return targetY;
                    }
                    return targetY;
                }
            }
        }
        result = localData;
        if (localDataNext == result) {
            targetY = 0;
            if (result == 0) return (targetY);
            localDataNext = result;
            Memory.release(result);
            return targetY;
        }
        workItemFifth = 0;
        workItemSixth = 7905747460161236407;
        workItemSeventh = 28;
        do {
            queryResultNext = ZombieTombRaiser.processImpPorterLogic(workItemAux, (Memory.readInt32(result + (workItemFifth << 3))), (Memory.readInt32((result + (workItemFifth << 3)) + 4)), 0, 1);
            targetY = Memory.readInt32(result + (workItemFifth << 3));
            workItemExtra = Memory.readInt32((result + (workItemFifth << 3)) + 4);
            stepGuardFourth: {
                stepGuardThird: {
                    if ((queryResultNext & 1) != 0) {
                        workItem = this.pendingGraves;
                        computedMetric = this.cachedHandle - this.pendingGraves;
                        if ((this.cachedHandle - workItem) != 0) {
                            computedMetric = (computedMetric >> 2) * workItemSixth;
                            computedMetricNext = 1;
                            workItemNext = 0;
                            do {
                                if ((Memory.readInt32((workItem + (workItemNext * workItemSeventh)) + 20)) == (targetY)) {
                                    if ((Memory.readInt32((workItem + (workItemNext * workItemSeventh)) + 24)) == (workItemExtra)) break stepGuardThird;
                                }
                                workItemSlot15 = computedMetric > computedMetricNext;
                                workItemSlot16 = computedMetricNext;
                                computedMetricNext = (computedMetricNext) + 1;
                                workItemNext = workItemSlot16;
                            } while (workItemSlot15);
                        }
                        Memory.writeInt64(target, (targetY | (workItemExtra << 32)));
                        result = localData;
                        targetY = 1;
                        if ((1 & 1) == 0) break stepGuardFourth;
                        if (result == 0) return (targetY);
                        localDataNext = result;
                        Memory.release(result);
                        return targetY;
                    }
                }
                result = localData;
                targetY = 0;
                if ((0 & 1) != 0) {
                    if (result == 0) return (targetY);
                    localDataNext = result;
                    Memory.release(result);
                    return targetY;
                }
            }
            workItemFifth = workItemFifth + 1;
        } while (((localDataNext - result) >> 3) > workItemFifth);
        if (result == 0) return (targetY);
        localDataNext = result;
        Memory.release(result);
        return targetY;
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ZombieTombRaiserProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    playTombRaiserPukeSound() {
        let computedMetric = 0;
        let workItem = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, localDataNext = 0, entityWeakRefFifth = 0;
        BoardEntity.playSound(this, "Play_TombRaiser_Puke", 0.0);
        workItem = this;
        ZombieTombRaiser.processTombRaiserLogic(workItem, (workItem + 1108));
        let animRig = Zombie.getAnimRig(workItem);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (workItem + 8));
        WeakRef.copy(entityWeakRefAux, entityWeakRefAlt);
        computedMetric = "onSpawnAnimDone";
        Engine.invokeCopyHelper(entityWeakRefFifth, entityWeakRefAux, computedMetric);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (workItem + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        localDataNext = 0;
        localData = 0;
        localDataNext = 14;
        Engine.invokeCopyHelper(entityWeakRefExtra, entityWeakRefNext, localDataNext);
        animRig.updateCustomVisualStage(entityWeakRefFifth, entityWeakRefExtra);
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefFifth);
        WeakRef.clear(entityWeakRefAux);
        let queryResult = WeakRef.clear(entityWeakRefAlt);
        return queryResult;
    }

    static clearPendingAnimCallback() {
        return;
    }

    static processEntityLogicVariant59(zombie) {
        let result = 0, workItem = 0;
        let queryResult = Engine.executeHelperVariant36(zombie);
        result = queryResult;
        if ((zombie + 8) != result) {
            workItem = result + 56;
            if (((Memory.readUint8(workItem)) & 1) != 0) {
                return result.maxBaseHealth;
            }
            return workItem + 1;
        }
        return 0;
    }

    static processEntityLogicVariant61(target) {
        return ZombieTombRaiser.processEntityLogicVariant69(target);
    }

    static processEntityLogicVariant69(zombie, duration) {
        let computedMetric = 0;
        let workItem = 0, workItemNext = 0;
        let localData = 0;
        let queryResult = Engine.executeHelperVariant196(zombie);
        let queryResultNext = queryResult.getRenderSortOrder(Memory.readInt64((Memory.readInt64(ZombieTombRaiser.staticDescriptorPrimary)) + 56), 0);
        workItem = 0;
        workItemNext = Memory.readInt64(ZombieTombRaiser.staticDescriptorPrimary);
        if ((queryResultNext & 255) != 1) {
            workItem = workItemNext.velocityX;
        }
        Engine.executeHelperVariant197(zombie, computedMetric);
        Engine.executeHelperVariant199(ZombieTombRaiser.staticDescriptorSecondary, workItem, localData, duration);
        let queryResultAlt = Engine.executeHelperVariant198(computedMetric);
        return queryResultAlt;
    }

}
