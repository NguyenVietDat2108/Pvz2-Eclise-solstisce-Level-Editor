/**
 * ZombieEightiesPunk extends Zombie
 * Hierarchy: ZombieEightiesPunk -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieEightiesPunk extends Zombie {
    constructor() {
        super();
        this.curIsMyJam = null;
        this.nextPushTime = null;
        this.isAStreetZombie = null;
    }

    getRtClass() {
        if (!ZombieEightiesPunk._cachedRtClass) {
            ZombieEightiesPunk._cachedRtClass = RtClass.create("ZombieEightiesPunk", Zombie.getStaticClass());
            ZombieEightiesPunk.registerReflection();
        }
        return ZombieEightiesPunk._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onSpawned() {
        let queryResult = super.onSpawned();
        this.isAStreetZombie = 0;
        return queryResult;
    }

    isJamActive() {
        this.curIsMyJam = 1;
        let animRig = Zombie.getAnimRig(this);
        Memory.writeUint8(animRig, 664, 1);
        return this.processEightiesBreakDancerLogicFifth();
    }

    getJamSpeedMultiplier() {
        this.curIsMyJam = 0;
        let animRig = Zombie.getAnimRig(this);
        Memory.writeUint8(animRig, 664, 0);
        return this.processEightiesBreakDancerLogicFifth();
    }

    onJamChanged(outResult) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let props = ZombieEightiesPunk.getProps();
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = props;
        workItem = outResult;
        stepGuard: {
            if (((Memory.readUint8(result, 568)) & 1) == 0) {
                Memory.writeInt64(outResult, 16, Memory.readInt64((result + 568) + 16));
                Memory.writeBlock128(outResult, Memory.readBlock128(result + 568));
            } else {
                workItemNext = Memory.readInt64(result, 576);
                if (workItemNext >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(result, 584);
                if (workItemNext < 23) {
                    Memory.writeUint8(outResult, (workItemNext << 1));
                    workItem = outResult + 1;
                    if (workItemNext != 0) {
                        queryResult = Memory.copy(workItem, workItemAlt, workItemNext);
                        result = queryResult;
                        Memory.writeUint8(workItem + workItemNext, 0);
                        return result;
                    }
                    Memory.writeUint8(workItem + workItemNext, 0);
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                Memory.writeInt64(outResult, 8, workItemNext);
                Memory.writeInt64(outResult, 16, allocatedBuffer);
                Memory.writeInt64(outResult, (((workItemNext + 16) & 18446744073709551600) | 1));
                workItem = allocatedBuffer;
                queryResult = Memory.copy(workItem, workItemAlt, workItemNext);
                result = queryResult;
                Memory.writeUint8(workItem + workItemNext, 0);
            }
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    updateStateIdle() {
        if (this.isAStreetZombie != 0) {
            return Zombie.prototype.updateStateIdle.call();
        }
        return ZombieEightiesPunk.processStateTransition();
    }

    updateStateWalk() {
        if (this.curIsMyJam != 0) {
            return ZombieEightiesPunk.processStateTransition();
        }
        return Zombie.prototype.updateStateWalk.call();
    }

    updateStateEat() {
        let eatTarget = 0, queryResult = 0, queryResultNext = 0;
        let workItem = 0, workItemNext = 0;
        if (this.curIsMyJam != 0) {
            eatTarget = this.findTargetInAttackRect();
            queryResult = this.processEightiesPunkLogicTertiary(eatTarget);
            workItemNext = eatTarget;
            if ((queryResult & 1) != 0) {
                workItem = 16;
            } else {
                queryResultNext = this.processEightiesPunkLogicFourth(workItemNext);
                if ((queryResultNext & 1) == 0) return super.updateStateEat();
                workItem = 17;
            }
            return Zombie.enterState(this, workItem, 0);
        }
        return super.updateStateEat();
    }

    getWalkSpeed() {
        let queryResult = super.getWalkSpeed();
        this.isAStreetZombie = 1;
        return queryResult;
    }

    setupFromProperties() {
        this.curIsMyJam = 0;
        this.nextPushTime = 0;
        return;
    }

    enterBleedOutFromDamage() {
        this.getJamSpeedMultiplier();
        return super.enterBleedOutFromDamage();
    }

    enterStatePush() {
        let result = 0, timeMgr = 0;
        timeMgr = TimeManager.getInstance();
        let props = this.getProps();
        this.nextPushTime = timeMgr.curTime + props.PushCooldown;
        let queryResult = this.isInState("ZS_BleedingOut");
        result = queryResult;
        if ((result & 1) != 0) {
            return result;
        }
        let eatTarget = this.findTargetInAttackRect();
        this.playFutureFootballMvmtFlingSound(eatTarget);
        return this.processEightiesPunkLogicFifth(eatTarget);
    }

    updateStatePush() {
        return this.requestWalkState();
    }

    exitStatePush() {
        return;
    }

    enterStateKickDamageTarget() {
        return;
    }

    updateStateKickDamageTarget() {
        let queryResultNext = 0, queryResultAlt = 0, props = 0, queryResultAux = 0, workItemAux = 0, allocatedBuffer = 0, computedMetricNext = 0, queryResultExtra = 0, queryResultFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, typeDirectory = 0, workItemAlt = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        let eatTarget = this.findTargetInAttackRect();
        let queryResult = this.processEightiesPunkLogicTertiary(eatTarget);
        workItemNext = eatTarget;
        stepGuard: {
            stepGuardThird: {
                stepGuardSecond: {
                    if ((queryResult & 1) != 0) {
                        queryResultNext = this.enterState("ZS_PUNK_Push");
                        result = queryResultNext;
                    } else {
                        queryResultAlt = this.processEightiesPunkLogicFourth(workItemNext);
                        if ((queryResultAlt & 1) != 0) {
                            props = this.getProps();
                            queryResultAux = Zombie.getTypeRefPtr(this);
                            typeDirectory = queryResultAux;
                            computedMetric = props.KickFallbackDPS;
                            if ((Memory.readUint8(Memory.readInt64(typeDirectory, 80))) != 0) {
                                typeDirectory.destroyAndFree();
                                Memory.writeUint8(Memory.readInt64(typeDirectory, 80), 0);
                            }
                            workItemAux = typeDirectory;
                            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                            computedMetric = computedMetric * Memory.readFloat32(workItemAux, 60);
                            if (typeDirectory == 0) {
                                allocatedBuffer = Memory.allocate(104);
                                Memory.fill(allocatedBuffer, 0, 104);
                                Memory.writeInt64(workItemAlt, 16, allocatedBuffer);
                                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                                typeDirectory = allocatedBuffer;
                            }
                            computedMetricNext = this.getCollisionGroupMask((computedMetric * typeDirectory.gridCol), 0.0);
                            Memory.writeFloat32(localData, Math.max((computedMetric * typeDirectory.gridCol), 0.0));
                            Memory.fill((localDataSixth + 24), 0, 100, localDataSixth);
                            this.processEntityLogicVariant40(workItemNext, localDataSixth, 0);
                            if (this == 0) break stepGuard;
                            workItem = localDataFifth;
                            if (workItem == this) break stepGuardSecond;
                            workItemNext = workItem;
                            do {
                                workItemNext = workItemNext - 24;
                                if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItem - 8));
                                }
                                workItem = workItemNext;
                            } while (this != workItem);
                            result = localDataExtra;
                            break stepGuardThird;
                        }
                        queryResultExtra = this.requestWalkState();
                        result = queryResultExtra;
                    }
                    return result;
                }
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
            queryResultFifth = Memory.release(result);
            result = queryResultFifth;
        }
        return result;
    }

    exitStateKickDamageTarget() {
        return;
    }

    static processBeachFishermanLogicFourth(zombie, target, context) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Memory.writeInt64(zombie, target);
        Memory.writeInt64(zombie, 40, 0);
        Memory.writeInt64(zombie, 48, 0);
        Memory.writeInt64((zombie + 8), 0);
        Memory.writeInt64((zombie + 32), 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 24, 0);
        result = zombie;
        workItem = context;
        workItemNext = zombie + 32;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(zombie, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(zombie, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(workItem, 8);
                if (workItemAlt >= -16) break stepGuard;
                workItemAux = Memory.readInt64(workItem, 16);
                if (workItemAlt < 23) {
                    Memory.writeUint8(zombie, (workItemAlt << 1));
                    workItemNext = zombie + 1;
                    if (workItemAlt != 0) {
                        queryResult = Memory.copy(workItemNext, workItemAux, workItemAlt);
                        result = queryResult;
                        Memory.writeUint8(workItemNext + workItemAlt, 0);
                        return result;
                    }
                    Memory.writeUint8(workItemNext + workItemAlt, 0);
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                Memory.writeInt64(zombie, 40, workItemAlt);
                Memory.writeInt64(zombie, 48, allocatedBuffer);
                Memory.writeInt64(zombie, 32, (((workItemAlt + 16) & 18446744073709551600) | 1));
                workItemNext = allocatedBuffer;
                queryResult = Memory.copy(workItemNext, workItemAux, workItemAlt);
                result = queryResult;
                Memory.writeUint8(workItemNext + workItemAlt, 0);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processBeachFishermanLogicFifth(zombie) {
        let queryResult = 0, queryResultNext = 0;
        let workItem = 0;
        if (zombie != 0) {
            queryResult = Engine.executeHelperVariant129(zombie);
            if ((queryResult & 1) == 0) {
                if ((zombie.zombieRuntimeFlags) == 0) {
                    queryResultNext = ZombieSpawnActionDefinition.processSpawnDefLogicTertiary(zombie);
                    workItem = queryResultNext ^ 1;
                    return (workItem) & 1;
                }
            }
        }
        workItem = 0;
        return (workItem) & 1;
    }

    static processEightiesPunkLogic(zombie, target) {
        let queryResultAlt = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItem = 0, workItemNext = 0;
        let resolvedEntityAlt = WeakRef.resolve(target);
        result = resolvedEntityAlt;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(target);
            result = queryResult;
            if (resolvedEntity != 0) {
                resolvedEntity = WeakRef.resolve(target);
                resolvedEntity = Memory.readInt64(resolvedEntityNext, 136);
                workItem = Memory.readInt64(resolvedEntityNext, 144);
                if (resolvedEntity != workItem) {
                    workItemNext = 0;
                    do {
                        resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                        result = queryResultNext;
                        resolvedEntity = resolvedEntity + 8;
                        workItemNext = (workItemNext) | ((resolvedEntityNext.zombieRuntimeFlags) != 0);
                    } while (workItem != resolvedEntity);
                    if (((workItemNext) & 1) != 0) return result;
                }
                queryResultAlt = ZombieEightiesPunk.processEightiesPunkLogicSecondary(zombie, target);
                result = queryResultAlt;
            }
        }
        return result;
    }

    static processEightiesPunkLogicSecondary(zombie, target) {
        let queryResultAux = 0, queryResultExtra = 0, queryResultSixth = 0, queryResultNinth = 0, workItemSixth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultFifth = 0, queryResultSeventh = 0, queryResultEighth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, skipSectionStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false;
        let rtClass = 0, isMatch = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, workItemNext = 0;
        let result = 0, entityWeakRef = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, resolvedEntityAux = 0, resolvedEntityExtra = 0, workItemFifth = 0;
        let computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0, elapsedDuration = 0.0;
        let localData = 0, entityWeakRefNext = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefAlt = 0, localDataAux = 0;
        entityWeakRef = target;
        workItemAlt = Memory.readInt64(zombie);
        workItemAux = zombie;
        resolvedEntityNext = ThreadRuntime.getThreadLocalStorage();
        shouldJumpStep12 = false;
        if (workItemAlt != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = workItemAlt.isInstanceOf(rtClass);
            if ((isMatch & 1) == 0) {
                shouldJumpStep12 = true;
            }
            if (!shouldJumpStep12) {
                workItemAlt = Memory.readInt64(zombie);
            }
        }
        skipSectionStep13 = Boolean(shouldJumpStep12);
        enterBranchStep23 = false;
        while (true) {
            enterBranchStep27 = false;
            while (true) {
                if (enterBranchStep27 || (enterBranchStep23 || (!skipSectionStep13))) {
                    enterBranchStep28 = Boolean(enterBranchStep27);
                    if (!enterBranchStep28) {
                        enterBranchStep24 = Boolean(enterBranchStep23);
                    }
                    if (enterBranchStep28 || (!enterBranchStep24 && ((Memory.readUint8(target, 16)) != 0))) {
                        enterBranchStep27 = false;
                        workItemExtra = 1;
                    } else {
                        enterBranchStep23 = false;
                        WeakRef.initEmpty(entityWeakRefAlt);
                        WeakRef.copyAssign(entityWeakRefAlt, target);
                        queryResultAux = Engine.invokeGetInstanceHelperVariant9(zombie, entityWeakRefAlt, Memory.readInt32(target, 8), Memory.readInt32(target, 12));
                        WeakRef.clear(entityWeakRefAlt);
                        workItemExtra = queryResultAux;
                    }
                }
                if (!skipSectionStep13) {
                    resolvedEntity = WeakRef.resolve(target);
                }
                if (!skipSectionStep13) {
                    Engine.invokeInitEmptyHelperVariant12(localDataAlt, (resolvedEntity + 136));
                }
                if (!skipSectionStep13) {
                    if (resolvedEntity != resolvedEntityNext) {
                        localDataAux = zombie + 32;
                        do {
                            resolvedEntityAlt = WeakRef.resolve(resolvedEntity);
                            queryResultExtra = Engine.invokeInitEmptyHelperVariant11(queryResultFifth, resolvedEntityAux, Memory.readInt32(target, 8));
                            result = queryResultExtra;
                            stepGuard: {
                                if ((((workItemExtra) | result) & 1) != 0) {
                                    computedMetric = Memory.readFloat32(((((workItemExtra) | (~(result))) & 1) != 0) ? ZombieEightiesPunk.staticDescriptorPrimary : ZombieEightiesPunk.staticDescriptorSecondary);
                                    computedMetricNext = Memory.readFloat32(((((workItemExtra) | (~(result))) & 1) != 0) ? ZombieEightiesPunk.staticDescriptorTertiary : ZombieEightiesPunk.staticDescriptorFourth);
                                    resolvedEntityAlt = ((((workItemExtra) | (~(result))) & 1) != 0) ? 2 : (2 + 1);
                                    computedMetricAlt = computedMetricNext;
                                    computedMetricAux = computedMetric;
                                    if (((workItemExtra) & 1) != 0) {
                                        resolvedEntityExtra = WeakRef.resolve(resolvedEntity);
                                        queryResultSixth = Engine.executeHelperVariant133(resolvedEntityExtra, workItemAlt, Memory.readInt32(target, 8));
                                        if ((queryResultSixth & 1) != 0) break stepGuard;
                                    }
                                    Engine.invokeSubscribeHelper(Memory.readInt32(target, 8), resolvedEntityAux);
                                    resolvedEntityExtra = queryResultSeventh;
                                    resolvedEntityAux = WeakRef.resolve(resolvedEntity);
                                    workItem = resolvedEntityExtra;
                                    workItemFifth = Memory.readInt32(workItem, 184);
                                    resolvedEntityExtra = WeakRef.resolve(resolvedEntity);
                                    Memory.writeInt32(resolvedEntityExtra, 160, ((Memory.readInt32(resolvedEntityExtra, 160)) | 4));
                                    resolvedEntityExtra = WeakRef.resolve(resolvedEntity);
                                    localDataNext = resolvedEntityAux;
                                    GridItemPlantConditionTarget.processPlantConditionTargetLogicFourth(resolvedEntityExtra, localDataNext, (resolvedEntityAlt), elapsedDuration, computedMetricExtra);
                                    resolvedEntityAlt = WeakRef.resolve(resolvedEntity);
                                    BoardEntity.playSound(resolvedEntityAlt, localDataAux, 0.0);
                                }
                            }
                            resolvedEntity = resolvedEntity + 8;
                        } while (resolvedEntityNext != resolvedEntity);
                    }
                }
                if (!skipSectionStep13) {
                    if (workItemAlt != 0) {
                        queryResult = Zombie.isDyingOrDead(workItemAlt);
                        workItemExtra = queryResult;
                    } else {
                        workItemExtra = 0;
                    }
                }
                if (!skipSectionStep13) {
                    resolvedEntity = WeakRef.resolve(target);
                }
                if (!skipSectionStep13) {
                    result = queryResultEighth;
                }
                if (!skipSectionStep13) {
                    shouldJumpSecond = false;
                }
                enterBranchStep19 = false;
                shouldJumpStep22 = false;
                shouldJumpStep26 = false;
                while (true) {
                    if (enterBranchStep19 || (!skipSectionStep13)) {
                        enterBranchStep20 = Boolean(enterBranchStep19);
                        if (enterBranchStep20 || ((((workItemExtra) | (Memory.readInt64(resolvedEntity, 136) == Memory.readInt64(resolvedEntity, 144))) & 1) != 0)) {
                            enterBranchStep19 = false;
                        } else {
                            WeakRef.initEmpty(entityWeakRefNext);
                            WeakRef.copyAssign(entityWeakRefNext, target);
                            queryResultNinth = Engine.invokeGetInstanceHelperVariant10(zombie, entityWeakRefNext, Memory.readInt32(target, 8), Memory.readInt32(target, 12));
                            queryResultNext = WeakRef.clear(entityWeakRefNext);
                            result = queryResultNext;
                            workItemExtra = queryResultNinth;
                            shouldJumpFirst = false;
                            if (zombie != resolvedEntityAlt) {
                                shouldJumpFirst = true;
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                        }
                    }
                    if (!skipSectionStep13) {
                        skipSectionThird = Boolean(shouldJumpSecond);
                    }
                    if (!skipSectionStep13) {
                        if (!skipSectionThird) {
                            if (workItemAux != 0) {
                                if (entityWeakRef != workItemAux) {
                                    do {
                                        WeakRef.clear(entityWeakRef - 8);
                                        entityWeakRef = entityWeakRef - 8;
                                    } while (workItemAux != entityWeakRef);
                                    result = localDataAlt;
                                    queryResultAlt = Memory.release(result);
                                    return queryResultAlt;
                                }
                                result = workItemAux;
                                queryResultAlt = Memory.release(result);
                                result = queryResultAlt;
                            }
                        }
                    }
                    if (!skipSectionStep13) {
                        if (!skipSectionThird) {
                            return result;
                        }
                    }
                    skipSectionStep13 = false;
                    if (!skipSectionThird) {
                        workItemAlt = 0;
                    }
                    shouldJumpStep25 = false;
                    if (!skipSectionThird) {
                        if ((Memory.readUint8(target, 16)) != 0) {
                            shouldJumpStep25 = true;
                        }
                    }
                    if (shouldJumpStep25) {
                        shouldJumpStep26 = true;
                        break;
                    }
                    shouldJumpStep21 = false;
                    if (!skipSectionThird) {
                        shouldJumpStep21 = true;
                    }
                    if (shouldJumpStep21) {
                        shouldJumpStep22 = true;
                        break;
                    }
                    shouldJumpStep18 = false;
                    do {
                        if (!skipSectionThird) {
                            resolvedEntity = 1;
                        }
                        shouldJumpStep11 = false;
                        shouldJumpStep17 = false;
                        do {
                            if (!skipSectionThird) {
                                resolvedEntityNext = WeakRef.resolve(workItemAux);
                            }
                            if (!skipSectionThird) {
                                workItemSixth = resolvedEntityNext;
                            }
                            if (!skipSectionThird) {
                                workItemFifth = Memory.readInt32(workItemSixth, 184);
                            }
                            if (!skipSectionThird) {
                                resolvedEntityNext = WeakRef.resolve(workItemAux);
                            }
                            if (!skipSectionThird) {
                                localData = workItemExtra;
                            }
                            if (!skipSectionThird) {
                                queryResultTenth = GridItemPlantConditionTarget.processPlantConditionTargetLogicFourth(resolvedEntityNext, localData, (resolvedEntity), Memory.readFloat32(resolvedEntityAux, 160), computedMetricExtra);
                            }
                            if (!skipSectionThird) {
                                result = queryResultTenth;
                            }
                            shouldJumpSixth = false;
                            shouldJumpStep10 = false;
                            shouldJumpStep16 = false;
                            repeatStep4: while (true) {
                                if (!skipSectionThird) {
                                    workItemAux = workItemAux + 8;
                                }
                                shouldJumpStep15 = false;
                                if (!skipSectionThird) {
                                    shouldJumpStep14 = false;
                                    if (!(resolvedEntityAlt != workItemAux)) {
                                        shouldJumpStep14 = true;
                                    }
                                    if (shouldJumpStep14) {
                                        shouldJumpStep15 = true;
                                    }
                                }
                                if (shouldJumpStep15) {
                                    shouldJumpStep16 = true;
                                    break;
                                }
                                skipSectionThird = false;
                                resolvedEntity = WeakRef.resolve(workItemAux);
                                queryResultSlot11 = Engine.executeHelperVariant132(resolvedEntity, workItemAlt);
                                result = queryResultSlot11;
                                shouldJumpFifth = false;
                                shouldJumpStep9 = false;
                                if ((result & 1) == 0) {
                                    shouldJumpEighth = false;
                                    if ((Memory.readUint8(entityWeakRef, 17)) == 0) {
                                        computedMetricAlt = Memory.readFloat32(ZombieEightiesPunk.staticDescriptorFourth);
                                        resolvedEntity = WeakRef.resolve(workItemAux);
                                        workItemNext = (((Memory.readInt32(resolvedEntity, 188)) - (workItemExtra)) >= 0) ? ((Memory.readInt32(resolvedEntity, 188)) - (workItemExtra)) : (-((Memory.readInt32(resolvedEntity, 188)) - (workItemExtra)));
                                        shouldJumpSeventh = false;
                                        if (workItemNext <= 1) {
                                            if ((Memory.readInt32(entityWeakRef, 12)) < 2) {
                                                shouldJumpSeventh = true;
                                            }
                                        }
                                        if (shouldJumpSeventh) {
                                            shouldJumpEighth = true;
                                        }
                                    }
                                    if (shouldJumpEighth) {
                                        shouldJumpStep9 = true;
                                    }
                                    if (!shouldJumpStep9) {
                                        resolvedEntity = 0;
                                        computedMetricAlt = Memory.readFloat32(resolvedEntityExtra, 164);
                                        shouldJumpFifth = true;
                                    }
                                }
                                if (shouldJumpStep9) {
                                    shouldJumpStep10 = true;
                                    break;
                                }
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                    break;
                                }
                                continue repeatStep4;
                                break;
                            }
                            if (shouldJumpStep16) {
                                shouldJumpStep17 = true;
                                break;
                            }
                            if (shouldJumpStep10) {
                                shouldJumpStep11 = true;
                                break;
                            }
                        } while (shouldJumpSixth);
                        if (shouldJumpStep17) {
                            shouldJumpStep18 = true;
                            break;
                        }
                    } while (shouldJumpStep11);
                    if (shouldJumpStep18) {
                        enterBranchStep19 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep26) {
                    enterBranchStep27 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep22) {
                enterBranchStep23 = true;
                continue;
            }
            break;
        }
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieEightiesPunkProps", 648);
        }
    }

    static registerReflectionVariant2() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieEightiesPunk", 1112);
        }
        StateMachineTableBuilder.registerClassStates(ZombieEightiesPunk.getStaticClass(), [
            { stateId: 16, name: "ZS_PUNK_Push", onEnter: "enterStatePush", onUpdate: "updateStatePush", onExit: "exitStatePush" },
            { stateId: 17, name: "ZS_PUNK_Kick_Damage_Target", onEnter: "enterStateKickDamageTarget", onUpdate: "updateStateKickDamageTarget", onExit: "exitStateKickDamageTarget" },
        ]);
    }

    processStateTransition() {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let eatTarget = this.findTargetInAttackRect();
        let queryResult = this.processEightiesPunkLogicTertiary(eatTarget);
        workItemNext = eatTarget;
        if ((queryResult & 1) != 0) {
            workItem = 16;
        } else {
            queryResultNext = this.processEightiesPunkLogicFourth(workItemNext);
            if ((queryResultNext & 1) != 0) {
                workItem = 17;
            } else {
                if (workItemNext == 0) {
                    queryResultAlt = this.isInState("ZS_Walk");
                    result = queryResultAlt;
                    if ((result & 1) != 0) {
                    return result;
                    }
                    return this.requestWalkState();
                }
                workItem = 2;
            }
        }
        return Zombie.enterState(this, workItem, 0);
        if ((result & 1) != 0) {
            return result;
        }
        return this.requestWalkState();
    }

    processEightiesPunkLogicTertiary(target) {
        let rtClass = 0, isMatch = 0, props = 0, queryResultNext = 0;
        let result = 0, workItem = 0, timeMgr = 0, workItemNext = 0;
        timeMgr = target;
        if (timeMgr != 0) {
            rtClass = PlantGroup.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            workItemNext = ((isMatch & 1) != 0) ? target : 0;
        } else {
            workItemNext = 0;
        }
        let queryResult = this.isInState("ZS_BleedingOut");
        result = 0;
        workItem = queryResult;
        if (workItemNext != 0) {
            if (target != 0) {
                if (((workItem) & 1) == 0) {
                    props = this.getProps();
                    queryResultNext = ZombieEightiesPunk.processEightiesPunkLogicSixth(workItemNext, (props + 608));
                    if ((queryResultNext & 1) == 0) {
                        if (this.curIsMyJam != 0) {
                            timeMgr = TimeManager.getInstance();
                            return timeMgr.curTime >= this.nextPushTime;
                        }
                    }
                    result = 0;
                }
            }
        }
        return result;
    }

    processEightiesPunkLogicFourth(target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false;
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        if (target != 0) {
            rtClass = GridItem.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            rtClassNext = PlantGroup.getStaticClass();
            isMatchNext = target.isInstanceOf(rtClassNext);
            workItem = ((isMatchNext & 1) != 0) ? target : 0;
            workItemNext = ((isMatch & 1) != 0) ? target : 0;
        } else {
            workItem = 0;
            workItemNext = 0;
        }
        let queryResult = this.isInState("ZS_BleedingOut");
        shouldJumpThird = false;
        enterBranchFourth = false;
        while (true) {
            if (enterBranchFourth || ((queryResult & 1) != 0)) {
                enterBranchFourth = false;
                result = 0;
            } else {
                result = 0;
                shouldJumpSecond = false;
                if (target != 0) {
                    shouldJumpFirst = false;
                    if (this.curIsMyJam != 0) {
                        if (workItemNext == 0) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            result = 1;
                        }
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
            }
            if (!shouldJumpThird) {
                return result;
            }
            if (workItem == 0) {
                enterBranchFourth = true;
                continue;
            }
            break;
        }
        let props = this.getProps();
        return ZombieEightiesPunk.processEightiesPunkLogicSixth(workItem, (props + 608));
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ZombieEightiesPunkProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    playFutureFootballMvmtFlingSound(target) {
        let rtClass = 0, isMatch = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, entityWeakRefNext = 0, localDataAlt = 0, entityWeakRefAlt = 0;
        let allocatedBuffer = Memory.allocate(48);
        localDataAlt = allocatedBuffer;
        Memory.writeInt32(allocatedBuffer, 32, StringUtils.packAscii("ling"));
        Memory.writeBlock128(entityWeakRefNext, Memory.readBlock128("1"));
        ZombieEightiesPunk.processBeachFishermanLogicFourth(localData, this, entityWeakRefNext);
        workItem = target;
        if (target != 0) {
            rtClass = PlantGroup.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                queryResult = ZombieEightiesPunk.processZombossFanPullLogicVariant12(target, 0);
                if ((queryResult & 1) != 0) {
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, (target + 8));
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                    WeakRef.initEmpty(entityWeakRefNext);
                    localDataAlt = 0;
                    WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    WeakRef.clear(entityWeakRefAlt);
                    ZombieEightiesPunk.processEightiesPunkLogic(localData, entityWeakRefNext);
                    WeakRef.clear(entityWeakRefNext);
                }
            }
        }
        result = localDataNext;
        if (result != 0) {
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    processEightiesPunkLogicFifth(target) {
        let rtClass = 0, isMatch = 0, props = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        result = this;
        workItemNext = this;
        if (target != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            result = isMatch;
            if ((result & 1) != 0) {
                localDataSixth = 0;
                localData = 0;
                Memory.fill((localDataSixth + 16), 0, 108, localDataSixth);
                props = this.getProps();
                localData = props.PushDamageToZombies;
                target.takeDamage(localDataSixth);
                if (target != 0) {
                    workItem = localDataFifth;
                    if (workItem != target) {
                        workItemNext = workItem;
                        do {
                            workItemNext = workItemNext - 24;
                            if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 8));
                            }
                            workItem = workItemNext;
                        } while (target != workItem);
                        result = localDataExtra;
                    } else {
                        result = target;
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
            }
        }
        return result;
    }

    static processEightiesBreakDancerLogicFifth(zombie) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0;
        result = zombie;
        if (((Memory.readInt32(result, 176)) & BitUtils.bitMask(31)) == 0) {
            if (zombie.hasCustomAnimRig == 0) {
                if (zombie.pushStepCount == 0) {
                    if (Memory.readInt64(zombie, 208) == 0) {
                    if (Memory.readInt64(zombie, 192) == 0) {
                    Memory.writeInt64(zombie, 352, 0);
                    return result;
                    }
                    }
                    queryResult = (zombie + 184).drawShadow(Memory.readInt32(zombie, 176));
                    result = queryResult;
                    Memory.writeInt64(zombie, 352, 0);
                    return result;
                }
            }
            queryResultNext = (zombie + 280).canStackOnTile();
            result = queryResultNext;
            if (Memory.readInt64(zombie, 208) == 0) {
                if (Memory.readInt64(zombie, 192) == 0) {
                    Memory.writeInt64(zombie, 352, 0);
                    return result;
                }
            }
            queryResult = (zombie + 184).drawShadow(Memory.readInt32(zombie, 176));
            result = queryResult;
        }
        Memory.writeInt64(zombie, 352, 0);
        return result;
    }

    static processEntityLogicVariant40(zombie, target, context, options) {
        let workItemAux = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        result = zombie;
        workItem = options;
        if (target != 0) {
            workItemAux = rt_dynamic_cast<Zombie>target;
            rtClass = PlantGroup.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            rtClassNext = GridItem.getStaticClass();
            isMatchNext = target.isInstanceOf(rtClassNext);
            result = isMatchNext;
            workItemNext = ((isMatch & 1) != 0) ? target : 0;
            workItemAlt = ((isMatchNext & 1) != 0) ? target : 0;
            if ((queryResult & 1) != 0) {
                return ZombieEightiesPunk.processEntityLogicVariant41(zombie, target, context);
            }
            if (workItemAlt != 0) {
                queryResultNext = workItemAlt.onBoardWaveConfigured();
                result = queryResultNext;
                if ((result & 1) == 0) {
                    return result;
                }
                return workItemAlt.takeDamage(context);
            }
            if (workItemNext != 0) {
                return ZombieEightiesPunk.processEntityLogicVariant42(zombie, workItemNext, context, (workItem));
            }
        }
        return result;
    }

    static processEntityLogicVariant41(zombie, target, context) {
        let shouldJumpFirst = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, damageInfo = 0;
        DamageInfo.initialize(damageInfo, context);
        let computedMetricNext = zombie.getCollisionGroupMask();
        shouldJumpFirst = false;
        if ((computedMetricNext & BitUtils.bitMask(19)) == 0) {
            computedMetric = 1.0;
            if (((target.entityFlags) & 1) != 0) {
                shouldJumpFirst = true;
            }
        } else {
            queryResult = Engine.invokeFromObjectHelperVariant2();
            computedMetric = Memory.readFloat32(queryResult, 140);
            if (((target.entityFlags) & 1) != 0) {
                queryResultNext = Engine.invokeFromObjectHelperVariant2();
                computedMetric = computedMetric * Memory.readFloat32(queryResultNext, 144);
            }
        }
        Memory.writeFloat32(localData, (computedMetric * Memory.readFloat32(localData)));
        target.takeDamage(damageInfo);
        if (target != 0) {
            workItem = localDataFifth;
            if (workItem != target) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (target != workItem);
                result = localDataExtra;
            } else {
                result = target;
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
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    static processEntityLogicVariant42(zombie, target, context, options) {
        let entityWeakRef = 0;
        let localData = 0, entityWeakRefNext = 0;
        ZombieEightiesPunk.processSpawnDefLogicFifth((target + 136), localData);
        let isMatch = WeakRef.isValid(localData);
        entityWeakRef = options;
        if ((isMatch & 1) != 0) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, localData);
            ZombieEightiesPunk.playGulpSound(zombie, entityWeakRefNext, context, (entityWeakRef));
            WeakRef.clear(entityWeakRefNext);
            entityWeakRef = localData;
        } else {
            entityWeakRef = localData;
        }
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static playGulpSound(zombie, target, context, options) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultFifth = 0, isMatchNext = 0, computedMetric = 0, entityWeakRef = 0, queryResultSixth = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = target;
        resolvedEntity = options;
        resolvedEntityNext = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntityNext, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntityNext = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntityNext = 0;
        }
        WeakRef.clear(entityWeakRef);
        let queryResultExtra = Engine.executeHelperVariant129(resolvedEntityNext);
        result = queryResultExtra;
        if ((result & 1) == 0) {
            resolvedEntityNext = WeakRef.resolve(target);
            queryResultFifth = resolvedEntityNext.takeDamage(context);
            result = queryResultFifth;
            if ((resolvedEntity) == 1) {
                isMatchNext = WeakRef.isValid(target);
                if ((isMatchNext & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(target);
                    result = queryResultSixth;
                    if (Memory.readFloat32(workItem, 164) > 0.0) return result;
                }
                computedMetric = BoardEntity.playSound(zombie, "Play_Gulp", 0.0);
                result = computedMetric;
            }
        }
        return result;
    }

    static processEntityTargetingLogicNinth(zombie) {
        let workItem = 0;
        if ((zombie.zombieRuntimeFlags) == 0) {
            if (((zombie.gridCol) & BitUtils.bitMask(2)) == 0) {
                workItem = Memory.readInt64(zombie, 480);
                if ((Memory.readUint8(workItem)) != 0) {
                    (zombie + 400).destroyAndFree();
                    Memory.writeUint8(Memory.readInt64(zombie, 480), 0);
                    workItem = Memory.readInt64(zombie, 480);
                }
                if ((Memory.readUint8(workItem, 1)) == 0) return (Memory.readInt64(zombie, 128)).requestIdleState();
            }
        }
        return 0;
    }

    static processEntityTargetingLogicTenth(zombie) {
        return (Memory.readInt64(zombie, 128)).requestWalkState();
    }

    static processSpawnDefLogicFifth(zombie, outResult) {
        let workItem = 0;
        workItem = Memory.readInt64(zombie);
        if (Memory.readInt64(zombie, 8) == workItem) {
            return WeakRef.initEmpty(outResult);
        }
        WeakRef.initEmpty(outResult);
        let queryResult = WeakRef.copyAssign(outResult, workItem);
        return queryResult;
    }

    static processEightiesPunkLogicSixth(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let result = 0, workItem = 0, entityWeakRef = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0;
        Engine.invokeInitEmptyHelperVariant12(localData, (zombie + 136));
        entityWeakRef = target;
        shouldJumpFirst = false;
        if (workItem != workItemAlt) {
            workItemNext = 0;
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResult = ZombieEightiesPunk.processPushGriditemLogicFourth(target, resolvedEntity);
                workItem = workItem + 8;
                workItemNext = (workItemNext) | queryResult;
            } while (workItemAlt != workItem);
            if (workItem != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                return (workItemNext) & 1;
            }
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        if (!enterBranchSecond) {
            workItemNext = 0;
        }
        if (enterBranchSecond || (workItem != 0)) {
            if (target != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = localData;
                Memory.release(result);
                return (workItemNext) & 1;
            }
            result = workItem;
            Memory.release(result);
        }
        return (workItemNext) & 1;
    }

    static processZombossFanPullLogicVariant12(zombie, target) {
        let queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0;
        workItemAlt = Memory.readInt64(zombie, 136);
        workItemAux = Memory.readInt64(zombie, 144);
        if (workItemAlt != workItemAux) {
            do {
                resolvedEntity = WeakRef.resolve(workItemAlt);
                queryResult = ZombieEightiesPunk.processBeachFishermanLogicFifth(resolvedEntity);
                shouldJumpSecond = false;
                if ((queryResult & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(workItemAlt);
                    queryResultNext = ZombieEightiesPunk.processEntityTargetingLogicNinth(resolvedEntity);
                    shouldJumpFirst = false;
                    if ((queryResultNext & 1) != 0) {
                        if (target != 0) {
                            resolvedEntity = WeakRef.resolve(workItemAlt);
                            queryResultAlt = ZombieEightiesPunk.processEntityTargetingLogicTenth(resolvedEntity, target);
                            if ((queryResultAlt & 1) == 0) {
                                return 0;
                            }
                            resolvedEntity = WeakRef.resolve(workItemAlt);
                            workItem = resolvedEntity.entityFlags;
                            workItemNext = target.entityFlags;
                            if (!((workItemNext & BitUtils.bitMask(1)) != 0) || !(((workItem) & 1) != 0)) {
                                result = 0;
                                if (((workItemNext) & 1) == 0) return result;
                                if (((workItem) & BitUtils.bitMask(1)) == 0) return result;
                            }
                        }
                        workItemAlt = workItemAlt + 8;
                        if (workItemAux != workItemAlt) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            return 1;
                        }
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                }
            } while (shouldJumpSecond);
        }
        return 0;
    }

    static processPushGriditemLogicFourth(zombie, target) {
        let workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, targetX = 0;
        workItemAux = queryResult;
        resolvedEntity = WeakRef.resolve(target + 272);
        workItemFifth = Memory.readInt64(zombie, 16);
        targetX = zombie.positionX;
        if (targetX != workItemFifth) {
            workItemSixth = (((Memory.readUint8(workItemAux, 8)) & 1) == 0) ? ((Memory.readUint8(workItemAux, 8)) >> 1) : Memory.readInt64(workItemAux, 16);
            workItemSeventh = (((Memory.readUint8(workItemAux, 8)) & 1) != 0) ? workItemAux.positionX : ((workItemAux + 8) + 1);
            workItemAux = workItemSixth;
            workItemExtra = workItemSeventh;
            do {
                workItemEighth = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                workItem = Memory.readUint8(workItemFifth);
                workItemNext = (Memory.readUint8(workItemFifth)) >> 1;
                stepGuard: {
                    if (workItemEighth == workItemAux) {
                        result = (((workItem) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                        if (((workItem) & 1) == 0) {
                            if (workItemAux == 0) {
                                workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                                return workItemNinth;
                            }
                            workItem = workItemFifth + 1;
                            workItemNext = -workItemNext;
                            workItemAlt = workItemExtra;
                            do {
                                if ((Memory.readUint8(workItem)) != (Memory.readUint8(workItemAlt))) break stepGuard;
                                workItem = workItem + 1;
                                workItemNext = workItemNext + 1;
                                workItemAlt = workItemAlt + 1;
                            } while (workItemNext != 0);
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        if (workItemAux == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        queryResultNext = Memory.compare(result, workItemExtra, workItemAux);
                        if (queryResultNext == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                    }
                }
                workItemFifth = workItemFifth + 24;
            } while (workItemFifth != targetX);
        }
        workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
        return workItemNinth;
    }

}
