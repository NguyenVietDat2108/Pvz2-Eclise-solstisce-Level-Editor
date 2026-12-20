/**
 * ZombieZombossMech_Dark extends ZombieZombossMech
 * Hierarchy: ZombieZombossMech_Dark -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieZombossMech_Dark extends ZombieZombossMech {
    constructor() {
        super();
        this.playingMagnetStunStart = false;
        this.playingMagnetStunEnd = false;
        this.cachedHandle = null;
    }

    getRtClass() {
        return this.getStaticClassVariant4();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    update() {
        let shouldJumpFirst = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let queryResultAlt = this.getCachedStringList();
        if ((queryResultAlt & 1) != 0) {
            localDataAlt = 0;
            localDataAux = 0;
            localDataExtra = 0;
            localDataNext = 0;
            localData = 0;
            allocatedBuffer = Memory.allocate(24);
            localDataNext = allocatedBuffer + 24;
            Memory.writeInt64(allocatedBuffer, 16, localDataAux);
            Memory.writeBlock128(allocatedBuffer, Memory.readBlock128("magnetshroom"));
            localData = allocatedBuffer;
            localDataExtra = allocatedBuffer + 24;
            result = Memory.readInt64(ZombieZombossMech_Dark.staticDescriptorPrimary);
            if (result == 0) {
                allocatedBufferNext = Memory.allocate(8);
                BoardEvents.subscribe(allocatedBufferNext);
                result = Memory.readInt64(resolvedEntity, 3360);
                workItemNext = allocatedBufferNext;
            }
            ZombieZombossMech_Dark.processZombossDarkLobFireballsLogic(result, "magnetshroom", "magnetshroom");
            if (workItemNext != workItemAlt) {
                do {
                    resolvedEntity = WeakRef.resolve(workItemNext);
                    queryResult = Engine.executeHelperVariant130(resolvedEntity);
                    shouldJumpFirst = false;
                    if ((queryResult & 1) == 0) {
                        workItemNext = workItemNext + 8;
                        if (workItemAlt != workItemNext) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        this.enterState("ZombossDarkMagnetStun");
                    }
                } while (shouldJumpFirst);
            }
            if (workItemNext != 0) {
                if (resolvedEntity != workItemNext) {
                    do {
                        WeakRef.clear(resolvedEntity - 8);
                        resolvedEntity = resolvedEntity - 8;
                    } while (workItemNext != resolvedEntity);
                    result = localDataAlt;
                } else {
                    result = workItemNext;
                }
                Memory.release(result);
            }
            if (workItemNext != 0) {
                workItem = localDataExtra;
                if (workItem != workItemNext) {
                    resolvedEntity = workItem;
                    do {
                        resolvedEntity = resolvedEntity - 24;
                        if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 8));
                        }
                        workItem = resolvedEntity;
                    } while (workItemNext != workItem);
                    result = localData;
                    Memory.release(result);
                    queryResultNext = super.update();
                    return queryResultNext;
                }
                result = workItemNext;
                Memory.release(result);
            }
        }
        queryResultNext = super.update();
        return queryResultNext;
    }

    onPopAnimEvent(context) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0;
        let computedMetricAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0;
        let workItemSeventh = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        result = this;
        workItem = context;
        workItemNext = Memory.readUint8(context);
        workItemAlt = workItemSeventh;
        if (workItemAlt != 19) {
            if (workItemAlt != 13) {
                if (workItemAlt != 10) return result;
                queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "intro_roar", 10);
                workItemAux = (((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1);
                if (queryResult == 0) {
                    workItemNext = engine.app;
                    queryResultNext = Board.triggerScreenShake();
                    return queryResultNext;
                }
                queryResultAlt = Memory.compare(workItemAux, "hit_ground", 10);
                result = queryResultAlt;
                if (result != 0) return result;
                queryResultNext = Board.triggerScreenShake();
                return queryResultNext;
            }
            queryResultAux = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "intro_flyover", 13);
            result = queryResultAux;
            if (result != 0) return result;
            workItemNext = engine.app;
            queryResultNext = Board.triggerScreenShake();
            return queryResultNext;
        }
        let queryResultExtra = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "back_columns_flamed", 19);
        result = queryResultExtra;
        if (result == 0) {
            workItemNext = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
            workItemAux = engine.app;
            if ((Memory.readInt32(workItemNext, 220)) >= 1) {
                workItemExtra = Memory.readInt32(workItemNext, 216);
                workItemFifth = 0;
                workItemSixth = (Memory.readInt32(workItemNext, 216)) - 2;
                computedMetric = Number.MAX_VALUE;
                do {
                    queryResultFifth = ZombieZombossMech_Dark.getStaticClassVariant6();
                    queryResultSixth = Board.createBoardEffect(queryResultFifth, 66, 1);
                    localData = workItemSixth;
                    localDataNext = workItemFifth;
                    queryResultSeventh = ZombieZombossMech_Dark.processAnimation2(queryResultSixth, computedMetricAlt, 0, 2, computedMetricNext);
                    result = queryResultSeventh;
                    workItemNext = Memory.readInt32((Memory.readInt64((Memory.readInt64(workItemAux)) + 2472)) + 220);
                    workItemFifth = (workItemFifth) + 1;
                } while (workItemFifth < workItemNext);
                if ((workItemNext) >= 1) {
                    workItemExtra = (workItemExtra) - 1;
                    workItemFifth = 0;
                    do {
                        queryResultEighth = ZombieZombossMech_Dark.getStaticClassVariant6();
                        queryResultNinth = Board.createBoardEffect(queryResultEighth, 66, 1);
                        localData = workItemExtra;
                        localDataNext = workItemFifth;
                        queryResultTenth = ZombieZombossMech_Dark.processAnimation2(queryResultNinth, computedMetricAlt, 0, 1, computedMetricNext);
                        result = queryResultTenth;
                        workItemFifth = (workItemFifth) + 1;
                    } while (workItemFifth < (Memory.readInt32((Memory.readInt64((Memory.readInt64(workItemAux)) + 2472)) + 220)));
                }
            }
        }
        return result;
    }

    getZombossMechProps(target) {
        let board = 0, queryResultNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricNext = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        let props = Zombie.getPropertySheet(this);
        result = props;
        workItemExtra = target;
        computedMetricNext = this.currentStageIndex;
        stepGuard: {
            if ((Memory.readUint8(result, 696)) != 0) {
                workItem = Memory.readInt64(result, 728);
                workItemAux = Memory.readInt64(result, 736) - Memory.readInt64(result, 728);
                if ((Memory.readInt64(result, 736) - workItem) != 0) {
                    workItemNext = 0;
                    workItemAlt = 0;
                    workItemAux = workItemAux >> 2;
                    do {
                        computedMetricNext = (computedMetricNext) - (Memory.readInt32(workItem + (workItemAlt << 2)));
                        if (computedMetricNext < 0) {
                            computedMetricNext = Memory.readInt64(result, 672) + workItemNext;
                            break stepGuard;
                        }
                        workItemNext = workItemNext + 104;
                        workItemAlt = workItemAlt + 1;
                    } while (workItemAux > workItemAlt);
                }
                computedMetricNext = Memory.readInt64(result, 680) - 104;
            } else {
                computedMetricNext = Memory.readInt64(result, 672) + (computedMetricNext * 104);
            }
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (computedMetricNext + 32));
        let queryResult = this.processZombossDarkWalkActionHandler(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        localDataNext = 0;
        computedMetricNext = queryResult;
        if ((workItemExtra) == 24) {
            board = Board.getCurrent();
            queryResultNext = ZombieZombossMech_Dark.getStaticClassVariant5();
            Engine.invokeIsValidHelper(Memory.readInt64(board, 992), queryResultNext);
            ZombieZombossMech_Dark.processZombossMechLogicVariant41(computedMetric);
            localDataNext = localData;
        } else {
            this.processZombossSpawnDefLogic(localDataNext);
        }
        ZombieZombossMech_Dark.onZombossDarkWalkActionDefinitionHook(computedMetricNext, localDataNext, 0);
        this.setActionBusy(workItemExtra);
        let queryResultAlt = this.enterState(16);
        return queryResultAlt;
    }

    isGroundPlantResistantToBossCrush() {
        return 1;
    }

    enterStateZombossDarkMagnetStun() {
        let queryResult = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        this.playingMagnetStunStart = 1;
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onMagnetStunAnimDone");
        ZombieZombossMech_Dark.processVulnerable(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        this.applyCondition("zombossstun", 0, Number.MAX_VALUE, 0.0);
        let props = Zombie.getPropertySheet(this);
        result = props;
        workItemAux = this.currentStageIndex;
        if ((Memory.readUint8(result, 696)) != 0) {
            computedMetric = Memory.readInt64(result, 728);
            workItemAlt = Memory.readInt64(result, 736) - Memory.readInt64(result, 728);
            if ((Memory.readInt64(result, 736) - computedMetric) != 0) {
                workItem = 0;
                workItemNext = 0;
                workItemAlt = workItemAlt >> 2;
                do {
                    workItemAux = (workItemAux) - (Memory.readInt32(computedMetric + (workItemNext << 2)));
                    if (workItemAux < 0) {
                        computedMetric = Memory.readInt64(result, 672) + workItem;
                        this.onZombossMechHookSecondary(computedMetric.gridRow);
                        this.getActiveBossWeaponMount();
                        queryResult = this.processZombossMechLogicVariant21();
                        this.playingMagnetStunEnd = 0;
                        return queryResult;
                    }
                    workItem = workItem + 104;
                    workItemNext = workItemNext + 1;
                } while (workItemAlt > workItemNext);
            }
            computedMetric = Memory.readInt64(result, 680) - 104;
            this.onZombossMechHookSecondary(computedMetric.gridRow);
            this.getActiveBossWeaponMount();
            queryResult = this.processZombossMechLogicVariant21();
            this.playingMagnetStunEnd = 0;
            return queryResult;
        }
        computedMetric = Memory.readInt64(result, 672) + (workItemAux * 104);
        this.onZombossMechHookSecondary(computedMetric.gridRow);
        this.getActiveBossWeaponMount();
        queryResult = this.processZombossMechLogicVariant21();
        this.playingMagnetStunEnd = 0;
        return queryResult;
    }

    updateStateZombossDarkMagnetStun() {
        let animRig = 0, animRigNext = 0, animRigAlt = 0, queryResultExtra = 0, computedMetricNext = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, skipSectionThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        this.processZombossDropSandbagLogicSecondary(this.movementCurves);
        workItem = this.cachedHandle;
        workItemNext = this.colorCurve;
        shouldJumpFirst = false;
        if (workItemNext != workItem) {
            computedMetric = this.zombossScaledTime;
            if (workItemNext.positionZ <= computedMetric) {
                shouldJumpFirst = true;
            }
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        if (!enterBranchSecond) {
            animRig = Zombie.getAnimRig(this);
            workItemAlt = animRig;
        }
        enterBranchFourth = false;
        while (true) {
            do {
                enterBranchFifth = Boolean(enterBranchFourth);
                if (!enterBranchFifth) {
                    skipSectionThird = Boolean(enterBranchSecond);
                    if (!skipSectionThird) {
                        queryResult = Engine.executeHelperVariant82(workItemAlt);
                    }
                    if (!skipSectionThird) {
                        result = queryResult;
                    }
                }
                if (enterBranchFifth || (!skipSectionThird)) {
                    enterBranchSixth = Boolean(enterBranchFifth);
                    if (enterBranchSixth || (this.playingMagnetStunStart == 0)) {
                        enterBranchFourth = false;
                        if (this.playingMagnetStunEnd == 0) {
                            queryResultNext = this.clearPendingAnimCallback();
                            queryResultAlt = this.getZombieZombossMechDarkProps();
                            result = queryResultAlt;
                            if (queryResultNext > Memory.readFloat32(result, 760)) {
                                this.playingMagnetStunEnd = 1;
                                this.removeCondition("zombossstun");
                                Zombie.getAnimRig(this);
                                Engine.executeHelperVariant82();
                                animRigNext = Zombie.getAnimRig(this);
                                WeakRef.initEmpty(entityWeakRef);
                                WeakRef.copyAssign(entityWeakRef, this.thisPtr);
                                WeakRef.copy(entityWeakRefNext, entityWeakRef);
                                localData = 0;
                                localDataNext = 0;
                                PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onMagnetStunEndAnimDone");
                                ZombieZombossMech_Dark.processVulnerableEnd(animRigNext, entityWeakRefAlt);
                                WeakRef.clear(entityWeakRefAlt);
                                WeakRef.clear(entityWeakRefNext);
                                queryResultAux = WeakRef.clear(entityWeakRef);
                                result = queryResultAux;
                            }
                        }
                    }
                }
                if (!skipSectionThird) {
                    return result;
                }
                skipSectionThird = false;
                animRigAlt = Zombie.getAnimRig(this);
                workItemAlt = animRigAlt;
            } while (Memory.readFloat32(workItem - 8) <= computedMetric);
            ZombieZombossMech_Dark.processZombossMechLogicVariant33(this.colorCurve, this.zombossScaledTime, computedMetricNext);
            queryResultExtra = ZombieZombossMech_Dark.onAnimationHookSecondary(workItemAlt, computedMetricNext);
            result = queryResultExtra;
            if (this.playingMagnetStunStart == 0) {
                enterBranchFourth = true;
                continue;
            }
            break;
        }
        return result;
    }

    exitStateZombossDarkMagnetStun() {
        this.removeCondition("zombossstun");
        Zombie.getAnimRig(this);
        Engine.executeHelperVariant82();
        return this.onZombossMechHookSecondary(1.0);
    }

    static onZombossDarkWalkActionDefinitionHook(zombie, target, context) {
        Memory.writeInt32(zombie, 44, context);
        Memory.writeInt64(zombie, 36, Memory.readInt64(target));
        return;
    }

    static getStaticClass() {
        if (!ZombossWalkActionHandler._cachedRtClass) {
            ZombossWalkActionHandler._cachedRtClass = RtClass.create("ZombossWalkActionHandler", ZombossWalkActionDefinition.getStaticClass());
            ZombossWalkActionHandler.registerReflection();
        }
        return ZombossWalkActionHandler._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossWalkActionHandler", 96);
        }
    }

    static getStaticClassVariant2() {
        if (!ZombossJumpActionHandler._cachedRtClass) {
            ZombossJumpActionHandler._cachedRtClass = RtClass.create("ZombossJumpActionHandler", ZombieZombossMech.getStaticClass());
            ZombossJumpActionHandler.registerReflection();
        }
        return ZombossJumpActionHandler._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossJumpActionHandler", 104);
        }
    }

    static processZombossDarkLobFireballsLogic(target, outResult) {
        let queryResult = 0, queryResultNext = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false;
        let allocatedBuffer = 0, isMatch = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, resolvedEntity = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let entityWeakRefNext = 0, localData = 0, entityWeakRefAlt = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        resolvedEntity = Memory.readInt64(ZombieZombossMech_Dark.staticDescriptorPrimary);
        if (resolvedEntity == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItemSixth, 216, allocatedBuffer);
            Memory.writeInt32(allocatedBuffer, 8, 100);
            Memory.writeInt64(allocatedBuffer, 136, 0);
            Memory.writeInt64(allocatedBuffer, PVZDB.ClassDescriptor);
            Memory.writeInt64(allocatedBuffer, 16, Sexy_Event0.ClassDescriptor);
            Memory.writeInt64((allocatedBuffer + 128), 0);
            Memory.fill((allocatedBuffer + 24), 0, 96);
            Memory.writeInt64(allocatedBuffer, 120, (allocatedBuffer + 128));
            Memory.writeInt64((allocatedBuffer + 152), 0);
            Memory.writeInt64(allocatedBuffer, 160, 0);
            Memory.writeUint16(allocatedBuffer, 172, 0);
            Memory.writeInt64(allocatedBuffer, 144, (allocatedBuffer + 152));
            Memory.writeInt32(allocatedBuffer, 168, 141);
            resolvedEntity = allocatedBuffer;
        }
        Engine.invokeGetInstanceHelperVariant24(resolvedEntity, 70, localData);
        do {
            queryResult = Engine.executeHelperVariant165(localData);
            shouldJumpFirst = false;
            if ((queryResult & 1) != 0) {
                RtObjectIdMgr.getInstance(localData, entityWeakRefNext);
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                isMatch = WeakRef.isValid(entityWeakRefAlt);
                if ((isMatch & 1) != 0) {
                    workItemSeventh = Memory.readInt64(target);
                    workItemEighth = Memory.readInt64(target, 8);
                    resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 272));
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    stepGuard: {
                        if (workItemEighth != workItemSeventh) {
                            workItem = (((Memory.readUint8(resolvedEntity, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntity, 8)) >> 1) : Memory.readInt64(resolvedEntity, 16);
                            workItemNext = (((Memory.readUint8(resolvedEntity, 8)) & 1) != 0) ? resolvedEntity.positionX : ((resolvedEntity + 8) + 1);
                            resolvedEntity = workItem;
                            workItemSixth = workItemNext;
                            do {
                                workItemAlt = (((Memory.readUint8(workItemSeventh)) & 1) == 0) ? ((Memory.readUint8(workItemSeventh)) >> 1) : Memory.readInt64(workItemSeventh, 8);
                                workItemAux = Memory.readUint8(workItemSeventh);
                                workItemExtra = (Memory.readUint8(workItemSeventh)) >> 1;
                                stepGuardSecond: {
                                    if (workItemAlt == resolvedEntity) {
                                        result = (((workItemAux) & 1) != 0) ? Memory.readInt64(workItemSeventh, 16) : (workItemSeventh + 1);
                                        if (((workItemAux) & 1) == 0) {
                                            if (resolvedEntity == 0) break stepGuard;
                                            workItemAux = workItemSeventh + 1;
                                            workItemExtra = -workItemExtra;
                                            workItemFifth = workItemSixth;
                                            do {
                                                if ((Memory.readUint8(workItemAux)) != (Memory.readUint8(workItemFifth))) break stepGuardSecond;
                                                workItemAux = workItemAux + 1;
                                                workItemExtra = workItemExtra + 1;
                                                workItemFifth = workItemFifth + 1;
                                            } while (workItemExtra != 0);
                                            break stepGuard;
                                        }
                                        if (resolvedEntity == 0) break stepGuard;
                                        queryResultNext = Memory.compare(result, workItemSixth, resolvedEntity);
                                        if (queryResultNext == 0) break stepGuard;
                                    }
                                }
                                workItemSeventh = workItemSeventh + 24;
                            } while (workItemSeventh != workItemEighth);
                        }
                    }
                    WeakRef.clear(entityWeakRef);
                    if (Memory.readInt64(target, 8) != workItemSeventh) {
                        resolvedEntity = Memory.readInt64(outResult, 8);
                        if (resolvedEntity != Memory.readInt64(outResult, 16)) {
                            WeakRef.initEmpty(resolvedEntity);
                            WeakRef.copyAssign(resolvedEntity, entityWeakRefAlt);
                            Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                        } else {
                            ZombieZombossMech_Dark.processSpawnDefLogic(outResult, entityWeakRefAlt);
                        }
                    }
                }
                WeakRef.clear(entityWeakRefAlt);
                Engine.executeHelperVariant164(localData);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        let queryResultAlt = Engine.invokeClearHelperVariant2(localData);
        return queryResultAlt;
    }

    static processSpawnDefLogic(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemFifth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItemAlt = 0, entityWeakRefAlt = 0, workItemAux = 0, workItemExtra = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemNext = Memory.readInt64(zombie);
        entityWeakRefNext = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        workItemAlt = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemExtra = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemExtra == 0) {
                            entityWeakRef = 0;
                            break stepGuard;
                        }
                        if ((workItemExtra >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemExtra = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemExtra << 3);
                entityWeakRef = allocatedBuffer;
            }
            WeakRef.initEmpty(entityWeakRef + (entityWeakRefNext << 3));
            queryResultNext = WeakRef.copyAssign((entityWeakRef + (entityWeakRefNext << 3)), target);
            result = queryResultNext;
            workItemFifth = entityWeakRefNext;
            entityWeakRefNext = entityWeakRef + (entityWeakRefNext << 3);
            workItemAlt = (entityWeakRef + (workItemFifth << 3)) + 8;
            entityWeakRefAlt = Memory.readInt64(zombie);
            workItemAux = Memory.readInt64(zombie, 8);
            if (workItemAux != entityWeakRefAlt) {
                do {
                    WeakRef.initEmpty(entityWeakRefNext - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRefNext - 8), (workItemAux - 8));
                    result = queryResultAlt;
                    entityWeakRefNext = entityWeakRefNext - 8;
                    workItemAux = workItemAux - 8;
                } while (entityWeakRefAlt != workItemAux);
                entityWeakRefAlt = Memory.readInt64(zombie, 8);
                workItemAux = Memory.readInt64(zombie);
            } else {
                workItemAux = entityWeakRefAlt;
            }
            Memory.writeInt64(zombie, entityWeakRefNext);
            Memory.writeInt64(zombie, 8, workItemAlt);
            Memory.writeInt64(zombie, 16, (entityWeakRef + (workItemExtra << 3)));
            if (entityWeakRefAlt != workItemAux) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefAlt - 8);
                    result = queryResultAux;
                    entityWeakRefAlt = entityWeakRefAlt - 8;
                } while (workItemAux != entityWeakRefAlt);
            }
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static onAnimationHookSecondary(zombie, target) {
        Memory.writeUint8(zombie, 131, 1);
        Memory.writeBlock128(zombie + 136, Memory.readBlock128(target));
        return;
    }

    static computeLayerSortOrder(zombie, target) {
        return (target + ((5 - zombie) * -16000)) + 300000;
    }

    static processZombossSpawnDefLogic(zombie, target) {
        let randomRoll = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, enterBranchSecond = false;
        let queryResult = 0, workItem = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, gridCoords = 0, localDataAux = 0, localDataExtra = 0;
        localDataNext = 0;
        let board = Board.getCurrent(zombie);
        let queryResultExtra = ZombieZombossMech_Dark.getStaticClassVariant5();
        let queryResultFifth = Engine.invokeIsValidHelper(Memory.readInt64(board, 992), queryResultExtra);
        workItemSixth = zombie;
        if (queryResultFifth != 0) {
            queryResult = ZombieZombossMech_Dark.processZombossSpawnDefLogicTertiary();
            result = queryResult;
            workItemNext = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        } else {
            result = (Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 216)) - 1;
            workItemNext = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        }
        localDataNext = result;
        Memory.writeFloat64(localDataAlt, 2.121995791e-314);
        ZombieZombossMech_Dark.processZombossSpawnDefLogicSecondary(zombie, localDataNext, computedMetric);
        BoardEntity.getGridCoords(zombie, gridCoords);
        workItemNext = localData;
        workItemAlt = localDataExtra;
        workItemFifth = localDataExtra - localData;
        stepGuard: {
            enterBranchSecond = false;
            while (true) {
                if (enterBranchSecond || ((workItemAlt - workItemNext) == 0)) {
                    if (!enterBranchSecond) {
                        workItem = workItemNext == workItemAlt;
                        workItemNext = workItemAlt;
                        if (workItem) break stepGuard;
                    }
                    enterBranchSecond = false;
                    gridCoords = 0;
                    queryResultNext = RandomGenerator.getGlobal();
                    randomRoll = RandomGenerator.nextInt(gridCoords, queryResultNext, gridCoords);
                    Memory.writeInt64(target, Memory.readInt64(localData + (randomRoll << 3)));
                    result = localData;
                    if (result != 0) {
                        localDataExtra = result;
                        queryResultAlt = Memory.release(result);
                        result = queryResultAlt;
                    }
                    return result;
                }
                workItemAux = 0;
                workItemExtra = localDataAux;
                workItemFifth = workItemFifth >> 3;
                workItemSixth = workItemNext;
                do {
                    shouldJumpFirst = false;
                    if ((Memory.readInt32(workItemSixth, 4)) != (workItemExtra)) {
                        workItemAux = workItemAux + 1;
                        workItemSixth = workItemSixth + 8;
                        if (workItemFifth > workItemAux) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        workItemSeventh = (workItemAlt - (workItemSixth + 8)) >> 3;
                        if ((workItemAlt - (workItemSixth + 8)) != 0) {
                            Memory.move(workItemSixth);
                            workItemNext = localData;
                        }
                        localDataExtra = workItemSixth + (workItemSeventh << 3);
                        workItemAlt = workItemSixth + (workItemSeventh << 3);
                    }
                } while (shouldJumpFirst);
                if (workItemNext != workItemAlt) {
                    enterBranchSecond = true;
                    continue;
                }
                break;
            }
        }
        let boardNext = Board.getCurrent();
        let queryResultSixth = ZombieZombossMech_Dark.getStaticClassVariant5();
        let queryResultSeventh = Engine.invokeIsValidHelper(Memory.readInt64(boardNext, 992), queryResultSixth);
        if (queryResultSeventh != 0) {
            queryResultAux = ZombieZombossMech_Dark.processZombossSpawnDefLogicTertiary();
            result = queryResultAux;
        } else {
            result = (Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 216)) - 1;
        }
        Memory.writeInt64(target, ((result) | 12884901888));
        result = localData;
        if (result != 0) {
            localDataExtra = result;
            queryResultAlt = Memory.release(result);
            return queryResultAlt;
        }
        return result;
    }

    static processZombossMechLogicVariant21(zombie) {
        let queryResult = 0, computedMetricFifth = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeInt64(zombie, 1272, Memory.readInt64(zombie, 1264));
        let props = Zombie.getPropertySheet(zombie);
        result = props;
        workItemAux = zombie + 1264;
        workItemExtra = Memory.readInt32(zombie, 1160);
        stepGuard: {
            if ((Memory.readUint8(result, 696)) != 0) {
                computedMetric = Memory.readInt64(result, 728);
                workItemAlt = Memory.readInt64(result, 736) - Memory.readInt64(result, 728);
                if ((Memory.readInt64(result, 736) - computedMetric) != 0) {
                    workItem = 0;
                    workItemNext = 0;
                    workItemAlt = workItemAlt >> 2;
                    do {
                        workItemExtra = (workItemExtra) - (Memory.readInt32(computedMetric + (workItemNext << 2)));
                        if (workItemExtra < 0) {
                            computedMetric = Memory.readInt64(result, 672) + workItem;
                            break stepGuard;
                        }
                        workItem = workItem + 104;
                        workItemNext = workItemNext + 1;
                    } while (workItemAlt > workItemNext);
                }
                computedMetric = Memory.readInt64(result, 680) - 104;
            } else {
                computedMetric = Memory.readInt64(result, 672) + (workItemExtra * 104);
            }
        }
        Engine.executeHelperVariant176(computedMetricFifth, 255, 255, 255, 255);
        Memory.writeInt64(zombie, 1272, Memory.readInt64(zombie, 1264));
        Engine.executeHelperVariant173(localDataNext);
        Engine.executeHelperVariant173(localDataNext + 16);
        Memory.writeBlock128(localDataNext, Memory.readBlock128(localData));
        Memory.writeBlock128(localDataAlt, Memory.readBlock128(localData));
        workItemExtra = localDataNext + 16;
        workItemFifth = Memory.readInt64(zombie, 1272);
        workItemSixth = localDataNext;
        computedMetricAlt = computedMetric.gridCol;
        if (workItemFifth != Memory.readInt64(zombie, 1280)) {
            StringUtils.copy(workItemFifth, localDataNext);
            StringUtils.copy((workItemFifth + 16), workItemExtra);
            Memory.writeInt32(workItemFifth, 40, (Memory.readInt32((workItemSixth + 32) + 8)));
            Memory.writeInt64(workItemFifth, 32, workItemSixth.positionZ);
            Memory.writeInt64(zombie, 1272, (Memory.readInt64(zombie, 1272) + 44));
        } else {
            ZombieZombossMech_Dark.processZombossMechLogicVariant35(workItemAux, localDataNext);
        }
        Engine.executeHelperVariant176(localDataNext, 255, 255, 255, 0);
        let computedMetricSixth = ZombieZombossMech_Dark.processZombossMechLogicVariant28(workItemAux, (Memory.readInt64(zombie, 1272) - 28), localDataNext, 3, 0.2);
        result = computedMetricSixth;
        computedMetricNext = 0.2;
        if (computedMetricAlt > 0.0) {
            computedMetricAux = 0.0;
            do {
                Engine.executeHelperVariant176(localDataNext, 50, 50, 50, 255);
                Engine.executeHelperVariant176(computedMetricFifth, 255, 255, 255, 0);
                queryResult = ZombieZombossMech_Dark.processZombossMechLogicVariant28(workItemAux, computedMetricFifth, localDataNext, 9, computedMetricExtra);
                result = queryResult;
                computedMetricAux = computedMetricAux + computedMetricNext;
            } while (computedMetricAux < computedMetricAlt);
        }
        return result;
    }

    static processZombossDropSandbagLogicSecondary(zombie, target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, computedMetricNext = 0;
        let computedMetric = {};
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        result = zombie;
        if (target.positionZ != target.positionX) {
            localDataNext = 0;
            localDataAlt = 0;
            localDataFifth = 0;
            localData = 0;
            localDataSixth = 0;
            localData = 30722;
            localDataExtra = 0;
            ZombieZombossMech_Dark.processZombossDropSandbagLogicFourth(target, computedMetric);
            queryResult = Engine.invokeSetDamageFlagsHelper(Memory.readFloat32(zombie, 1288));
            Memory.writeFloat32(localDataAlt, queryResult);
            localData = 0;
            localDataSixth = 0;
            localDataNext = 0;
            localData = 30978;
            localDataExtra = 0;
            ZombieZombossMech_Dark.processZombossDropSandbagLogicFourth(target, computedMetric);
            queryResultNext = Engine.invokeSetDamageFlagsHelper(Memory.readFloat32(zombie, 1288));
            Memory.writeFloat32(localDataAux, queryResultNext);
            localData = 0;
            localDataSixth = 0;
            localDataNext = 0;
            localData = 31234;
            localDataExtra = 0;
            ZombieZombossMech_Dark.processZombossDropSandbagLogicFourth(target, computedMetric);
            queryResultAlt = Engine.invokeSetDamageFlagsHelper(Memory.readFloat32(zombie, 1288));
            Memory.writeFloat32(localDataFifth, queryResultAlt);
            computedMetricNext = zombie.setPosition(localDataAlt);
            result = computedMetricNext;
        }
        return result;
    }

    static processZombossDarkWalkActionHandler(zombie, target) {
        let rtClass = 0, rtClassNext = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        workItem = Memory.readInt64(ZombieZombossMech_Dark.staticDescriptorPrimary);
        if (workItem == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieZombossMech_Dark.staticDescriptorPrimary, rtClass);
            rtClassNext = ZombieZombossMech_Dark.getStaticClass();
            rtClass.initializeRtClass("ZombossDarkWalkActionHandler", rtClassNext, ZombossDarkWalkActionHandler.createInstance);
            ZombieZombossMech_Dark.registerReflectionVariant3();
            workItem = Memory.readInt64(ZombieZombossMech_Dark.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(workItem, 65, 1);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        ZombieActionHandler.bindOwnerAndDefinition(queryResult, zombie, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
        result = Memory.readInt64(zombie, 1136);
        workItemNext = queryResult;
        if (result < (Memory.readInt64(zombie, 1144))) {
            WeakRef.copyHandle(result, entityWeakRefAlt);
            Memory.writeInt64(zombie, 1136, (Memory.readInt64(zombie, 1136) + 8));
        } else {
            Engine.invokeCopyHandleHelperVariant2((zombie + 1128), entityWeakRefAlt);
        }
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRef);
        return workItemNext;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossDarkWalkActionHandler", 104);
        }
    }

    static getStaticClassVariant3() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieZombossMech_Dark.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieZombossMech_Dark.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieZombossMech_Dark.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 4016, rtClassNext);
                rtClassAlt = ZombiePropertySheet.getStaticClass();
                rtClassNext.initializeRtClass("ZombieZombossMechProps", rtClassAlt, ZombieZombossMechProps.createInstance);
                ZombieZombossMechProps.registerReflection();
                workItem = Memory.readInt64(workItemAux, 4016);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieZombossMechDarkProps", workItem, ZombieZombossMechDarkProps.createInstance);
            ZombieZombossMech_Dark.registerReflectionVariant4();
            result = Memory.readInt64(ZombieZombossMech_Dark.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieZombossMechDarkProps", 0);
        }
    }

    getStaticClassVariant4() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieZombossMech_Dark.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieZombossMech_Dark.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieZombossMech_Dark.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 4024, rtClassNext);
                rtClassAlt = ZombieWithActions.getStaticClass();
                rtClassNext.initializeRtClass("ZombieZombossMech", rtClassAlt, ZombieZombossMech.createInstance);
                ZombieZombossMech.registerReflection();
                workItem = Memory.readInt64(workItemAux, 4024);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieZombossMech_Dark", workItem, ZombieZombossMech_Dark.createInstance);
            ZombieZombossMech_Dark.registerReflectionVariant5();
            result = Memory.readInt64(ZombieZombossMech_Dark.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant5() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieZombossMech_Dark", 1384);
        }
        StateMachineTableBuilder.registerClassStates(ZombieZombossMech_Dark.getStaticClass(), [
            { stateId: 26, name: "ZombossDarkMagnetStun", onEnter: "enterStateZombossDarkMagnetStun", onUpdate: "updateStateZombossDarkMagnetStun", onExit: "exitStateZombossDarkMagnetStun" },
        ]);
    }

    getCachedStringList() {
        let queryResultAux = 0, allocatedBuffer = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, isMatch = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        workItem = this;
        shouldJumpThird = false;
        enterBranchFifth = false;
        enterBranchSixth = false;
        while (true) {
            while (enterBranchSixth || true) {
                enterBranchSeventh = Boolean(enterBranchSixth);
                if (enterBranchSeventh || (enterBranchFifth || (((Memory.atomicLoad(ZombieZombossMech_Dark.staticDescriptorPrimary)) & 1) != 0))) {
                    enterBranchSixth = false;
                    enterBranchFifth = false;
                    queryResult = Engine.executeHelperVariant101(this);
                    result = queryResult;
                    workItemNext = ZombieZombossMech_Dark.staticDescriptorSecondary;
                    workItemAlt = Memory.readInt64(ZombieZombossMech_Dark.staticDescriptorSecondary);
                    workItemAux = Memory.readInt64(ZombieZombossMech_Dark.staticDescriptorSecondary + 8);
                    if (Memory.readInt64(workItemNext, 8) != Memory.readInt64(workItemNext)) {
                        do {
                            shouldJumpFourth = false;
                            if ((Memory.readInt32(workItemAlt)) != (result)) {
                                workItemAlt = workItemAlt + 4;
                                if (workItemAux != workItemAlt) {
                                    shouldJumpFourth = true;
                                }
                            }
                        } while (shouldJumpFourth);
                    }
                    shouldJumpSecond = false;
                    if (Memory.readInt64(workItemNext, 8) != workItemAlt) {
                        result = 0;
                    } else {
                        queryResultNext = this.processZombossMechLogicVariant39();
                        workItem = queryResultNext;
                        shouldJumpFirst = false;
                        if (workItem != 0) {
                            queryResultAlt = ZombieZombossMech_Dark.getStaticClassVariant2();
                            isMatch = workItem.isInstanceOf(queryResultAlt);
                            if ((isMatch & 1) != 0) {
                                shouldJumpFirst = true;
                            }
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            result = 1;
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        return result;
                    }
                }
                queryResultAux = NativeRuntime.StaticInitGuard.acquire(ZombieZombossMech_Dark.staticDescriptorPrimary);
                if (queryResultAux == 0) {
                    enterBranchFifth = true;
                    continue;
                }
                break;
            }
            Memory.writeInt64(ZombieZombossMech_Dark.staticDescriptorSecondary, 0);
            Memory.writeInt64(ZombieZombossMech_Dark.staticDescriptorSecondary + 8, 0);
            Memory.writeInt64(ZombieZombossMech_Dark.staticDescriptorSecondary + 16, 0);
            allocatedBuffer = Memory.allocate(16);
            Memory.writeInt64(ZombieZombossMech_Dark.staticDescriptorSecondary, allocatedBuffer);
            Memory.writeBlock128(allocatedBuffer, Memory.readBlock128(ZombieZombossMech_Dark.staticDescriptorTertiary));
            Memory.writeInt64(ZombieZombossMech_Dark.staticDescriptorSecondary + 8, (allocatedBuffer + 16));
            Memory.writeInt64(ZombieZombossMech_Dark.staticDescriptorSecondary + 16, (allocatedBuffer + 16));
            NativeRuntime.StaticInitGuard.registerAtExit(ZombieZombossMech_Dark.staticDescriptorFourth, ZombieZombossMech_Dark.staticDescriptorSecondary, ZombieZombossMech_Dark.staticDescriptorFifth);
            NativeRuntime.StaticInitGuard.release(ZombieZombossMech_Dark.staticDescriptorPrimary);
            enterBranchSixth = true; continue;
            break;
        }
    }

    static processVulnerable(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = zombie;
        workItemExtra = Memory.readInt64((Memory.readInt64(zombie)) + 312);
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                if (workItemAlt < 23) {
                    localData = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemAux, targetX, workItemAlt);
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        queryResult = FunctionPointer.invoke(workItemExtra)(zombie, "vulnerable", 0, entityWeakRef);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) != -1;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    queryResult = FunctionPointer.invoke(workItemExtra)(zombie, "vulnerable", 0, entityWeakRef);
                    workItemNext = queryResult;
                    WeakRef.clear(entityWeakRef);
                    return (workItemNext) != -1;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, targetX, workItemAlt);
                Memory.writeUint8(workItemAux + workItemAlt, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            queryResult = FunctionPointer.invoke(workItemExtra)(zombie, "vulnerable", 0, entityWeakRef);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            return (workItemNext) != -1;
        }
        RuntimeError.throwLengthError();
    }

    getZombieZombossMechDarkProps() {
        let queryResult = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            queryResult = ZombieZombossMech_Dark.getStaticClassVariant3();
            isMatch = resolvedEntity.isInstanceOf(queryResult);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static processVulnerableEnd(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = zombie;
        workItemExtra = Memory.readInt64((Memory.readInt64(zombie)) + 312);
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                if (workItemAlt < 23) {
                    localData = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemAux, targetX, workItemAlt);
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        queryResult = FunctionPointer.invoke(workItemExtra)(zombie, "vulnerable_end", 0, entityWeakRef);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) != -1;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    queryResult = FunctionPointer.invoke(workItemExtra)(zombie, "vulnerable_end", 0, entityWeakRef);
                    workItemNext = queryResult;
                    WeakRef.clear(entityWeakRef);
                    return (workItemNext) != -1;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, targetX, workItemAlt);
                Memory.writeUint8(workItemAux + workItemAlt, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            queryResult = FunctionPointer.invoke(workItemExtra)(zombie, "vulnerable_end", 0, entityWeakRef);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            return (workItemNext) != -1;
        }
        RuntimeError.throwLengthError();
    }

    static processZombossBeachDiveDefLogicFourth(zombie, target) {
        let props = 0, entityWeakRef = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (zombie + 160));
        let queryResult = ZombossSpawnActionHandler.processZombossSpawnLogicEighth(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), (Memory.readInt32(target, 4)), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        workItemAux = target;
        workItemSixth = engine.app;
        stepGuardSecond: {
            if ((queryResult & 1) != 0) {
                workItemExtra = Memory.readInt32(target);
                if (workItemExtra < (Memory.readInt32((Memory.readInt64((Memory.readInt64(workItemSixth)) + 2472)) + 216))) {
                    props = Zombie.getPropertySheet(zombie);
                    result = props;
                    workItemFifth = Memory.readInt32(zombie, 1160);
                    stepGuard: {
                        if ((Memory.readUint8(result, 696)) != 0) {
                            computedMetric = Memory.readInt64(result, 728);
                            workItemAlt = Memory.readInt64(result, 736) - Memory.readInt64(result, 728);
                            if ((Memory.readInt64(result, 736) - computedMetric) != 0) {
                                workItem = 0;
                                workItemNext = 0;
                                workItemAlt = workItemAlt >> 2;
                                do {
                                    workItemFifth = (workItemFifth) - (Memory.readInt32(computedMetric + (workItemNext << 2)));
                                    if (workItemFifth < 0) {
                                        computedMetric = Memory.readInt64(result, 672) + workItem;
                                        break stepGuard;
                                    }
                                    workItem = workItem + 104;
                                    workItemNext = workItemNext + 1;
                                } while (workItemAlt > workItemNext);
                            }
                            computedMetric = Memory.readInt64(result, 680) - 104;
                        } else {
                            computedMetric = Memory.readInt64(result, 672) + (workItemFifth * 104);
                        }
                    }
                    if ((workItemExtra) >= (computedMetric.positionX)) break stepGuardSecond;
                }
            }
            return 0;
        }
        let propsNext = Zombie.getPropertySheet(zombie);
        result = propsNext;
        workItemAux = Memory.readInt32(target);
        workItemExtra = Memory.readInt32(zombie, 1160);
        if ((Memory.readUint8(result, 696)) != 0) {
            computedMetric = Memory.readInt64(result, 728);
            workItemAlt = Memory.readInt64(result, 736) - Memory.readInt64(result, 728);
            if ((Memory.readInt64(result, 736) - computedMetric) != 0) {
                workItem = 0;
                workItemNext = 0;
                workItemAlt = workItemAlt >> 2;
                do {
                    workItemExtra = (workItemExtra) - (Memory.readInt32(computedMetric + (workItemNext << 2)));
                    if (workItemExtra < 0) {
                        computedMetric = Memory.readInt64(result, 672) + workItem;
                        return (workItemAux) <= (computedMetric.positionY);
                    }
                    workItem = workItem + 104;
                    workItemNext = workItemNext + 1;
                } while (workItemAlt > workItemNext);
            }
            computedMetric = Memory.readInt64(result, 680) - 104;
            return (workItemAux) <= (computedMetric.positionY);
        }
        computedMetric = Memory.readInt64(result, 672) + (workItemExtra * 104);
        return (workItemAux) <= (computedMetric.positionY);
    }

    static processZombossSpawnDefLogicSecondary(zombie, target, outResult) {
        let queryResult = 0, queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0;
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = zombie;
        workItemNext = Memory.readInt32(target, 8);
        if (workItemNext >= 1) {
            workItem = Memory.readInt32(target, 12);
            workItemAlt = Memory.readInt32(target);
            workItemAux = Memory.readInt32(target);
            do {
                if ((workItem) >= 1) {
                    workItemExtra = Memory.readInt32(target, 4);
                    do {
                        localData = workItemAux;
                        queryResult = ZombieZombossMech_Dark.processZombossBeachDiveDefLogicFourth(zombie, computedMetric);
                        result = queryResult;
                        if ((result & 1) != 0) {
                            workItem = Memory.readInt64(outResult, 8);
                            if (workItem != Memory.readInt64(outResult, 16)) {
                                Memory.writeInt64(workItem, localData);
                                Memory.writeInt64(outResult, 8, (workItem + 8));
                            } else {
                                queryResultNext = Engine.executeHelperVariant41(outResult, computedMetric);
                                result = queryResultNext;
                            }
                        }
                        workItem = Memory.readInt32(target, 12);
                        workItemExtra = (workItemExtra) + 1;
                    } while (workItemExtra < (workItem + (Memory.readInt32(target, 4))));
                    workItemNext = Memory.readInt32(target, 8);
                    workItemAlt = Memory.readInt32(target);
                }
                workItemAux = (workItemAux) + 1;
            } while (workItemAux < ((workItemNext) + (workItemAlt)));
        }
        return result;
    }

    static processZombossMechLogicVariant28(zombie, target, context, duration) {
        let queryResult = 0, queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Engine.executeHelperVariant173(computedMetric);
        Engine.executeHelperVariant173(computedMetric + 16);
        Memory.writeBlock128(localData, Memory.readBlock128(target));
        Memory.writeFloat32(localDataAlt, Memory.readFloat32((Memory.readInt64(zombie, 8)) - 8));
        Memory.writeFloat32(localDataAux, (Memory.readFloat32((Memory.readInt64(zombie, 8)) - 8) + duration));
        Memory.writeBlock128(localDataNext, Memory.readBlock128(context));
        workItem = computedMetric + 16;
        workItemNext = Memory.readInt64(zombie, 8);
        workItemAlt = computedMetric;
        if (workItemNext != Memory.readInt64(zombie, 16)) {
            StringUtils.copy(workItemNext, computedMetric);
            queryResult = StringUtils.copy((workItemNext + 16), workItem);
            Memory.writeInt32(workItemNext, 40, (Memory.readInt32((workItemAlt + 32) + 8)));
            Memory.writeInt64(workItemNext, 32, workItemAlt.positionZ);
            Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 44));
            result = queryResult;
        } else {
            queryResultNext = ZombieZombossMech_Dark.processZombossMechLogicVariant35(zombie, computedMetric);
            result = queryResultNext;
        }
        return result;
    }

    static processZombossMechLogicVariant33(zombie, outResult, duration) {
        let workItemAlt = 0, workItemAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0;
        workItem = Memory.readInt64(zombie);
        workItemNext = outResult;
        computedMetric = Memory.readInt64(zombie, 8);
        computedMetricNext = duration;
        if (!(workItem != computedMetric) || !(workItem.positionZ <= computedMetricNext)) {
            return StringUtils.copy(workItemNext);
        }
        computedMetric = (((computedMetric - workItem) >> 2) * 3353953467947191203) - 1;
        if (Memory.readFloat32((workItem + (computedMetric * 44)) + 36) > computedMetricNext) {
            result = workItem - 44;
            do {
                workItemAlt = Memory.readFloat32(result, 80) <= computedMetricNext;
                workItemAux = result;
                result = result + 44;
                computedMetricAlt = Memory.readFloat32(workItemAux, 80);
            } while (workItemAlt);
            return ZombieZombossMech_Dark.processZombossMechLogicVariant34(result, (result + 16), result.gridCol, ((computedMetricNext - result.positionZ) / (computedMetricAlt - result.positionZ)), (computedMetricAlt - result.positionZ), result.positionZ);
        }
        return StringUtils.copy(workItemNext, ((workItem + (computedMetric * 44)) + 16));
    }

    static processZombossMechLogicVariant34(zombie, target, context, outResult, duration) {
        let queryResult = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0;
        let workItem = 0;
        let computedMetric = 0.0;
        workItem = context;
        computedMetric = duration;
        if (computedMetric > 0.0) {
            if (computedMetric < 1.0) {
                queryResult = DamageInfo.setDamageFlags(workItem);
                computedMetricNext = (Memory.readInt32(target, 4)) - (Memory.readInt32(zombie, 4));
                computedMetricAlt = queryResult * ((Memory.readInt32(target)) - (Memory.readInt32(zombie)));
                computedMetricAux = (Memory.readInt32(target, 8)) - (Memory.readInt32(zombie, 8));
                computedMetricExtra = (Memory.readInt32(target, 12)) - (Memory.readInt32(zombie, 12));
                return Engine.executeHelperVariant176(outResult, (computedMetricAlt + (Memory.readInt32(zombie))), ((queryResult * computedMetricNext) + (Memory.readInt32(zombie, 4))), ((queryResult * computedMetricAux) + (Memory.readInt32(zombie, 8))), ((queryResult * computedMetricExtra) + (Memory.readInt32(zombie, 12))), ((queryResult * computedMetricExtra) + (Memory.readInt32(zombie, 12))), (computedMetricAlt + (Memory.readInt32(zombie))), ((queryResult * computedMetricNext) + (Memory.readInt32(zombie, 4))), ((queryResult * computedMetricAux) + (Memory.readInt32(zombie, 8))));
            }
            if (workItem > 14) return StringUtils.copy();
            if (((1 << ((workItem) & 31)) & 30464) == 0) return StringUtils.copy();
        }
        return StringUtils.copy();
    }

    static processZombossDropSandbagLogicFourth(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false;
        let workItem = 0, computedMetric = 0;
        let result = 0, workItemNext = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetricExtra = 0, workItemSixth = 0;
        workItemNext = target;
        computedMetricNext = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemFifth = Memory.readInt64(zombie);
        shouldJumpFirst = false;
        if (computedMetricNext == 0) {
            workItemExtra = 18446744073709551615;
        } else {
            workItem = (((Memory.readUint8(workItemNext)) & 1) == 0) ? ((Memory.readUint8(workItemNext)) >> 1) : Memory.readInt64(workItemNext, 8);
            workItemAlt = workItem;
            workItemAux = (((Memory.readUint8(workItemNext)) & 1) != 0) ? Memory.readInt64(workItemNext, 16) : (workItemNext + 1);
            workItemExtra = 0;
            computedMetricExtra = (computedMetricNext >> 3) * 12297829382473034411;
            workItemSixth = 24;
            do {
                computedMetric = (((Memory.readUint8(workItemFifth + (workItemExtra * workItemSixth))) & 1) == 0) ? ((Memory.readUint8(workItemFifth + (workItemExtra * workItemSixth))) >> 1) : Memory.readInt64((workItemFifth + (workItemExtra * workItemSixth)) + 8);
                computedMetricNext = workItemFifth + (workItemExtra * workItemSixth);
                computedMetricAlt = (Memory.readUint8(workItemFifth + (workItemExtra * workItemSixth))) >> 1;
                computedMetricAux = Memory.readUint8(workItemFifth + (workItemExtra * workItemSixth));
                stepGuard: {
                    if (computedMetric == workItemAlt) {
                        result = (((computedMetricAux) & 1) != 0) ? Memory.readInt64((workItemFifth + (workItemExtra * workItemSixth)) + 16) : (computedMetricNext + 1);
                        if (((computedMetricAux) & 1) == 0) {
                            if (workItemAlt == 0) {
                                return zombie.positionX + (workItemExtra * 24);
                            }
                            computedMetricNext = computedMetricNext + 1;
                            computedMetricAlt = -computedMetricAlt;
                            computedMetricAux = workItemAux;
                            do {
                                if ((Memory.readUint8(computedMetricNext)) != (Memory.readUint8(computedMetricAux))) break stepGuard;
                                computedMetricNext = computedMetricNext + 1;
                                computedMetricAlt = computedMetricAlt + 1;
                                computedMetricAux = computedMetricAux + 1;
                            } while (computedMetricAlt != 0);
                            return zombie.positionX + (workItemExtra * 24);
                        }
                        if (workItemAlt == 0) return (zombie.positionX + (workItemExtra * 24));
                        queryResult = Memory.compare(result, workItemAux, workItemAlt);
                        if (queryResult == 0) return (zombie.positionX + (workItemExtra * 24));
                    }
                }
                workItemExtra = workItemExtra + 1;
            } while (computedMetricExtra > workItemExtra);
            shouldJumpFirst = true;
        }
        return zombie.positionX + (workItemExtra * 24);
    }

    static processZombossMechLogicVariant35(zombie, target) {
        let allocatedBuffer = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, computedMetricAlt = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricAux = 0, workItemFifth = 0;
        computedMetric = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 2) * 3353953467947191203) + 1;
        computedMetricNext = Memory.readInt64(zombie);
        workItem = 3353953467947191203;
        workItemAlt = target;
        workItemAux = 419244183493398900;
        computedMetricAux = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 2) * 3353953467947191203;
        if (computedMetric <= workItemAux) {
            computedMetricNext = ((Memory.readInt64(zombie, 16) - computedMetricNext) >> 2) * workItem;
            stepGuard: {
                if (computedMetricNext <= (209622091746699449)) {
                    workItemAux = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                    if (workItemAux == 0) {
                        workItemNext = 0;
                        break stepGuard;
                    }
                }
                allocatedBuffer = Memory.allocate(workItemAux * 44);
                workItemNext = allocatedBuffer;
            }
            StringUtils.copy((workItemNext + (computedMetricAux * 44)), target);
            StringUtils.copy(((workItemNext + (computedMetricAux * 44)) + 16), (target + 16));
            Memory.writeInt32((workItemNext + (computedMetricAux * 44)) + 40, (target.gridCol));
            Memory.writeInt64((workItemNext + (computedMetricAux * 44)) + 32, target.positionZ);
            result = Memory.readInt64(zombie);
            computedMetricAlt = workItemNext + (computedMetricAux * 44);
            workItemAlt = Memory.readInt64(zombie, 8);
            workItemExtra = 44;
            if (workItemAlt != result) {
                computedMetricAux = 0;
                workItemFifth = result - workItemAlt;
                do {
                    StringUtils.copy(((computedMetricAlt + computedMetricAux) - 44), ((workItemAlt + computedMetricAux) - 44));
                    StringUtils.copy(((computedMetricAlt + computedMetricAux) - 28), ((workItemAlt + computedMetricAux) - 28));
                    Memory.writeInt32((computedMetricAlt + computedMetricAux) - 4, (Memory.readInt32((workItemAlt + computedMetricAux) - 4)));
                    Memory.writeInt64((computedMetricAlt + computedMetricAux) - 12, Memory.readInt64((workItemAlt + computedMetricAux) - 12));
                    computedMetricAux = computedMetricAux - 44;
                } while (workItemFifth != computedMetricAux);
                result = Memory.readInt64(zombie);
                computedMetric = computedMetricAlt + computedMetricAux;
                Memory.writeInt64(zombie, computedMetric);
                Memory.writeInt64(zombie, 8, (computedMetricAlt + 44));
                Memory.writeInt64(zombie, 16, (workItemNext + (workItemAux * workItemExtra)));
                if (result != 0) {
                return Memory.release(result);
                }
                return result;
            }
            computedMetric = computedMetricAlt;
            Memory.writeInt64(zombie, computedMetric);
            Memory.writeInt64(zombie, 8, (computedMetricAlt + 44));
            Memory.writeInt64(zombie, 16, (workItemNext + (workItemAux * workItemExtra)));
            if (result != 0) {
                return Memory.release(result);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static onZombossMechHookSecondary(zombie, duration) {
        Memory.writeFloat32(zombie, 400, duration);
        return;
    }

    static clearPendingAnimCallback() {
        return;
    }

    static processZombossMechLogicVariant39(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 1120), entityWeakRef);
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
                return workItem;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        return workItem;
    }

    static setActionBusy(zombie, target) {
        Memory.writeInt32(zombie, 1096, target);
        return;
    }

    static getStaticClassVariant5() {
        if (!ZombossBattleModule._cachedRtClass) {
            ZombossBattleModule._cachedRtClass = RtClass.create("ZombossBattleModule", ZombieActionDefinition.getStaticClass());
            ZombossBattleModule.registerReflection();
        }
        return ZombossBattleModule._cachedRtClass;
    }

    static registerReflectionVariant6() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossBattleModule", 72);
        }
    }

    static processZombossSpawnDefLogicTertiary(zombie) {
        let board = Board.getCurrent(zombie);
        let queryResult = Engine.invokeGetInstanceHelperVariant3(zombie);
        let workItem = (Memory.readInt32(board, 216)) - (Memory.readInt32(queryResult, 132));
        return workItem;
    }

    static processZombossMechLogicVariant41(zombie, outResult) {
        let queryResult = Engine.invokeGetInstanceHelperVariant3(zombie);
        let queryResultNext = Engine.invokeGetInstanceHelperVariant3(zombie);
        Memory.writeInt32(outResult, (Memory.readInt32(queryResult, 140)));
        Memory.writeInt32(outResult, 4, (Memory.readInt32(queryResultNext, 136)));
        return queryResultNext;
    }

    static getStaticClassVariant6() {
        if (!GridSquareCoveringFlame._cachedRtClass) {
            GridSquareCoveringFlame._cachedRtClass = RtClass.create("GridSquareCoveringFlame", ZombieActionHandler.getStaticClass());
            GridSquareCoveringFlame.registerReflection();
        }
        return GridSquareCoveringFlame._cachedRtClass;
    }

    static registerReflectionVariant7() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridSquareCoveringFlame", 176);
        }
    }

    static processZombossDarkFireBreathLogicFifth(zombie, target) {
        let queryResultNext = 0;
        let result = 0, entityWeakRef = 0, workItem = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        entityWeakRef = target;
        if (entityWeakRef != 0) {
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, (target + 8));
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
            entityWeakRef = entityWeakRefNext;
            workItem = 1;
        } else {
            WeakRef.initEmpty(entityWeakRefNext);
            entityWeakRef = entityWeakRefNext;
            workItem = 0;
        }
        WeakRef.assign((zombie + 152), entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        result = queryResult;
        if ((workItem) != 0) {
            queryResultNext = WeakRef.clear(entityWeakRefAlt);
            result = queryResultNext;
        }
        return result;
    }

    static processAnimation2(zombie, target, context, options, duration) {
        let queryResultAux = 0, queryResult = 0, entityWeakRefAlt = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, timeMgr = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, entityWeakRefNext = 0;
        Memory.writeInt64((zombie + 164), Memory.readInt64(target));
        resolvedEntity = context;
        workItemNext = zombie + 164;
        workItemAlt = options;
        computedMetric = Number.MAX_VALUE;
        if (duration < computedMetric) {
            timeMgr = TimeManager.getInstance();
            computedMetric = timeMgr.curTime + duration;
        }
        Memory.writeFloat32(zombie, 136, computedMetric);
        ZombieZombossMech_Dark.processZombossDarkFireBreathLogicFifth(zombie, context);
        Memory.writeInt32(zombie, 160, Number.MAX_VALUE);
        let board = Board.getCurrent();
        let rtClass = Effect_PopAnim.getStaticClass();
        Board.spawnEffectPopAnim(board, rtClass);
        ZombieZombossMech_Dark.spawnScorchedEarthEdgeEffect((workItemAlt), entityWeakRef);
        workItemAlt = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItemAlt, 0);
        WeakRef.clear(entityWeakRef);
        localData = 0;
        localDataNext = 0;
        Engine.executeHelperVariant121(localData, "animation2", 0, Number.MAX_VALUE);
        Engine.executeHelperVariant123(resolvedEntity, localData);
        Engine.invokeGetInstanceHelperVariant2(resolvedEntity);
        PopAnimRig.playRandomVariantClip();
        Engine.executeHelperVariant73(workItemNext, entityWeakRef);
        computedMetricNext = simd_scvtf_2s(simd_splat_imm(1));
        Memory.writeFloat64(entityWeakRefNext, computedMetricNext);
        EffectPopAnim.setPosition3D(resolvedEntity, entityWeakRefNext, -1, computedMetricNext, simd_splat_imm(1));
        EffectPopAnim.setCentered(resolvedEntity, 1);
        let queryResultNext = ZombieZombossMech_Dark.computeLayerSortOrder(Memory.readInt32(zombie, 168), 1);
        Memory.writeInt32(resolvedEntity, 28, queryResultNext);
        WeakRef.initEmpty("animation2");
        WeakRef.copyAssign(entityWeakRefAlt, (resolvedEntity + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRefAlt);
        WeakRef.assign((zombie + 144), entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        let queryResultAlt = WeakRef.clear(entityWeakRefAlt);
        result = queryResultAlt;
        if (zombie != 0) {
            workItem = localDataNext;
            if (workItem != zombie) {
                resolvedEntity = workItem;
                do {
                    resolvedEntity = resolvedEntity - 32;
                    if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 16));
                    }
                    workItem = resolvedEntity;
                } while (zombie != workItem);
                result = localData;
                queryResultAux = Memory.release(result);
                return queryResultAux;
            }
            result = zombie;
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        return result;
    }

    static spawnScorchedEarthEdgeEffect(zombie, outResult) {
        let queryResultNext = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0, queryResult = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0;
        result = zombie;
        shouldJumpFirst = false;
        if (result != 1) {
            if ((result) != 2) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                allocatedBuffer = Memory.allocate(48);
                localDataNext = allocatedBuffer;
                result = allocatedBuffer;
                workItemNext = "POPANIM_EFFECTS_SCORCHED_EARTH_EDGE";
                workItemAlt = 69;
                workItemAux = 18244;
            }
        } else {
            workItem = "POPANIM_EFFECTS_SCORCHED_EARTH" + 30;
            Memory.writeUint8(workItem, 0);
            queryResultNext = Engine.invokeIsValidHelperVariant2("POPANIM_EFFECTS_SCORCHED_EARTH", outResult);
            result = queryResultNext;
            if ((localData & 1) != 0) {
                queryResult = Memory.release(localDataNext);
                result = queryResult;
            }
            return result;
            allocatedBufferNext = Memory.allocate(48);
            localDataNext = allocatedBufferNext;
            result = allocatedBufferNext;
            workItemNext = "POPANIM_EFFECTS_SCORCHED_EARTH_TILE";
            workItemAlt = 69;
            workItemAux = 19529;
        }
        Memory.writeUint8(result, 34, (workItemAlt));
        Memory.writeUint16(result, 32, (workItemAux));
        Memory.writeBlock128(localData, Memory.readBlock128(workItem + 3056));
        Memory.writeBlock128(result, Memory.readBlock128(workItemNext));
        Memory.writeBlock128(result + 16, Memory.readBlock128(workItemNext + 16));
        workItem = result + 35;
        Memory.writeUint8(workItem, 0);
        queryResultNext = Engine.invokeIsValidHelperVariant2("POPANIM_EFFECTS_SCORCHED_EARTH", outResult);
        result = queryResultNext;
        if ((localData & 1) != 0) {
            queryResult = Memory.release(localDataNext);
            result = queryResult;
        }
        return result;
    }

}
