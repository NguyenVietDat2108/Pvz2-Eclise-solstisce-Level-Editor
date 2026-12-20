/**
 * ZombieBull extends Zombie
 * Hierarchy: ZombieBull -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieBull extends Zombie {
    constructor() {
        super();
        this.hitEntity = null;
        this.walkCycled = null;
        this.damageState = null;
        this.isStateFlagActive = false;
    }

    getRtClass() {
        if (!ZombieBull._cachedRtClass) {
            ZombieBull._cachedRtClass = RtClass.create("ZombieBull", Zombie.getStaticClass());
            ZombieBull.registerReflection();
        }
        return ZombieBull._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    update() {
        let animRig = 0;
        let workItem = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        WeakRef.clear(entityWeakRef, resolvedEntity.maxBaseHealth);
        let healthThreshold = (resolvedEntity.maxBaseHealth) * (1431655766);
        let workItemNext = this.hitpoints / (healthThreshold / 4294967296);
        let workItemAlt = (((2 - workItemNext) & (~((2 - workItemNext) >> 31))) < 2) ? ((2 - workItemNext) & (~((2 - workItemNext) >> 31))) : 2;
        workItem = workItemAlt;
        if (workItem != this.damageState) {
            this.damageState = workItem;
            animRig = Zombie.getAnimRig(this);
            ZombieBull.updateDamage1BullBodyLayer(animRig, this.damageState);
        }
        let queryResult = super.update();
        return queryResult;
    }

    onSpawned() {
        let localData = 0;
        this.damageState = 0;
        this.walkCycled = 0;
        this.isStateFlagActive = 0;
        super.onSpawned();
        this.enterState("ZS_BULL_Entering");
        localData = 1147535360;
        let queryResult = this.setPosition(localData);
        return queryResult;
    }

    onConditionApplied(conditionType) {
        let result = 0, workItem = 0;
        result = this;
        workItem = conditionType;
        if ((workItem - 43) <= 1) {
            Zombie.getAnimRig(this);
            return ZombieBull.updateZombieCowboyHatLayer();
        }
        if ((workItem) != 58) {
            if ((workItem) != 23) {
                return result;
            }
            Zombie.getAnimRig(this, 0);
            return this.enterState("ZS_BULL_Rearing");
        }
        if (this.isStateFlagActive == 0) return this.enterState("ZS_BULL_Rearing");
        return result;
    }

    enterStateWalk(stateContext) {
        let animRig = Zombie.getAnimRig(this);
        this.configureSpawnedMinion();
        ZombieBull.processBeachFastSwimmerLogicFourth(animRig);
        return super.enterStateWalk(stateContext);
    }

    exitStateElectrocute(stateContext) {
        let animRig = Zombie.getAnimRig(this);
        Engine.executeHelperVariant84(animRig, 0);
        return super.exitStateElectrocute(stateContext);
    }

    updateStateAsh() {
        return;
    }

    enterStateAsh() {
        return this.enterState("ZS_Die");
    }

    exitStateAsh() {
        return;
    }

    onPopAnimEvent(eventName, context, options, eventNameNext) {
        let queryResult = 0;
        let workItem = 0;
        let workItemNext = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        workItem = Memory.readUint8(context);
        if (workItemNext == 6) {
            queryResult = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), "launch", 6);
            if (queryResult == 0) {
                this.getCachedStringList();
            }
        }
        return super.onPopAnimEvent(eventName, context, options, eventNameNext);
    }

    enterStateElectrocute() {
        Zombie.getAnimRig(this);
        ZombieBull.updateZombieCowboyHatLayer();
        return super.enterStateElectrocute();
    }

    getShockEffectPamName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let allocatedBuffer = Memory.allocate(48);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        Memory.writeUint8(allocatedBuffer, 32, 75);
        Memory.writeBlock128(outResult, Memory.readBlock128("1"));
        return "POPANIM_EFFECTS_ZOMBIE_BULL_SHOCK";
    }

    enterStateDie() {
        BoardEntity.playSound(this, "Play_Zomb_WildWest_Bull_Death", 0.0);
        let queryResult = super.enterStateDie();
        return queryResult;
    }

    onEnteringHouseWin() {
        let computedMetric = 0.0;
        computedMetric = (this.isStateFlagActive == 0) ? 20.0 : -50.0;
        return;
    }

    handleVirtualStateTransition() {
        let result = 0;
        let queryResult = Zombie.isDyingOrDead(this);
        result = queryResult;
        if ((result & 1) != 0) {
            return result;
        }
        return this.enterState("ZS_BULL_Rearing");
    }

    enterStateEntering() {
        let queryResultNext = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        this.onBullHookSecondary(1);
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        ZombieBull.processWalkLogicSecondary(entityWeakRefAlt, entityWeakRefNext, "onWalkAnimContinued");
        animRig.playWalkAnim(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let animRigNext = Zombie.getAnimRig(this);
        let queryResult = this.getZombieBullProps();
        ZombieBull.processBeachFastSwimmerLogicFourth(animRigNext, Memory.readFloat32(queryResult, 588));
        let computedMetric = BoardEntity.playSound(this, "Play_Zomb_WildWest_Bull_Snort", 0.0);
        result = computedMetric;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    updateStateEntering() {
        let queryResultNext = 0;
        let result = 0;
        let queryResult = this.getZombieBullProps();
        result = queryResult;
        if (this.positionX <= Memory.readFloat32(result, 584)) {
            if (this.walkCycled != 0) {
                queryResultNext = this.enterState("ZS_BULL_Pawing");
                result = queryResultNext;
            }
        }
        this.walkCycled = 0;
        return result;
    }

    exitStateEntering() {
        return this.exitStateWalk();
    }

    enterStatePawing() {
        let queryResult = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onPawingAnimDone");
        ZombieBull.processBullLogic(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        BoardEntity.playSound(this, "Play_Zomb_WildWest_Bull_Snort", 0.0);
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeUint8(allocatedBuffer, 32, 0);
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        let computedMetric = BoardEntity.playSound(this, "Play_Zomb_WildWest_Bull_FS_Scuff", 0.0);
        result = computedMetric;
        if ((localData & 1) != 0) {
            queryResult = Memory.release(localDataNext);
            result = queryResult;
        }
        return result;
    }

    updateStatePawing() {
        return;
    }

    exitStatePawing() {
        return;
    }

    enterStatePreRun() {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        this.onBullHook(1);
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onPreRunAnimDone");
        ZombieBull.processBullLogicSecondary(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let animRigNext = Zombie.getAnimRig(this);
        let queryResult = this.getZombieBullProps();
        let queryResultNext = ZombieBull.processBeachFastSwimmerLogicFourth(animRigNext, Memory.readFloat32(queryResult, 580));
        return queryResultNext;
    }

    updateStatePreRun() {
        return;
    }

    exitStatePreRun() {
        return this.onBullHook(0);
    }

    enterStateRunning() {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        this.onBullHook(1);
        let animRig = Zombie.getAnimRig(this);
        Memory.writeUint8(animRig, 664, 1);
        let animRigNext = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        ZombieBull.processWalkLogicSecondary(entityWeakRefAlt, entityWeakRefNext, "onWalkAnimContinued");
        animRigNext.playWalkAnim(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let animRigAlt = Zombie.getAnimRig(this);
        let queryResult = this.getZombieBullProps();
        ZombieBull.processBeachFastSwimmerLogicFourth(animRigAlt, Memory.readFloat32(queryResult, 580));
        Memory.writeUint16(this.hitEntity, 256);
        let queryResultNext = this.processBullLogicFourth();
        return queryResultNext;
    }

    updateStateRunning() {
        let entityWeakRef = {};
        let shouldJumpFirst = false, enterBranchSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, enterBranchStep14 = false, skipSectionStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false;
        let queryResult = 0, queryResultNext = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, isMatchAlt = 0, queryResultAlt = 0, isMatchAux = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResultAux = this.getZombieBullProps();
        let workItemAux = ((Memory.readInt32(queryResultAux, 572)) >= 0) ? (Memory.readInt32(queryResultAux, 572)) : ((Memory.readInt32(queryResultAux, 572)) + 1);
        computedMetricAlt = simd_scvtf(Memory.readFloat32(queryResultAux, 564));
        let targetX = Engine.executeHelperVariant99(this, Memory.readFloat32(queryResultAux, 564), this.positionX, (workItemAux >> 1), this.positionZ);
        computedMetricNext = simd_scvtf(Memory.readFloat32(queryResultAux, 568));
        let targetXNext = (this.positionX - (workItemAux >> 1)) + (targetX * computedMetricAlt);
        let targetY = (this.positionY - this.positionZ) - (Memory.readInt32(queryResultAux, 576));
        localDataNext = targetXNext;
        localDataAlt = 0;
        localData = 0;
        Engine.invokeInvokeGetCurrentHelperHelperVariant2(localDataAlt, 38, localDataNext, (Math.floor((this.positionY + -160.0) / 76.0)), (Math.floor((this.positionY + -160.0) / 76.0)), ((this.positionY + -160.0) / 76.0), 76.0, computedMetricNext, -160.0);
        computedMetric = localDataAlt;
        enterBranchStep14 = false;
        enterBranchStep16 = false;
        while (true) {
            while (enterBranchStep16 || true) {
                enterBranchStep17 = Boolean(enterBranchStep16);
                if (enterBranchStep17 || (enterBranchStep14 || (localData == computedMetric))) {
                    if (!enterBranchStep17) {
                        skipSectionStep15 = Boolean(enterBranchStep14);
                    }
                    enterBranchStep16 = false;
                    if (!skipSectionStep15) {
                        computedMetric = this.hitEntity != 0;
                    }
                    if (!skipSectionStep15) {
                        workItemNext = 0;
                    }
                    skipSectionStep15 = false;
                    enterBranchStep14 = false;
                    this.hitEntity = computedMetric;
                    if (this.walkCycled != 0) {
                        if ((computedMetric) != 0) {
                            this.handleVirtualStateTransition(workItemNext);
                        }
                    }
                    this.walkCycled = 0;
                    result = localDataAlt;
                    if (result != 0) {
                        localData = result;
                        queryResult = Memory.release(result);
                        result = queryResult;
                    }
                    return result;
                }
                workItemAlt = 0;
                shouldJumpStep13 = false;
                do {
                    queryResultNext = (Memory.readInt64(computedMetric + (workItemAlt << 3))).getElevationHeight();
                    workItemNext = Memory.readInt64(computedMetric + (workItemAlt << 3));
                    shouldJumpFirst = false;
                    shouldJumpSeventh = false;
                    if (queryResultNext >= 2) {
                        computedMetric = workItemNext.entityFlags;
                        workItem = this.teamFlags;
                        shouldJumpFourth = false;
                        if ((workItem & BitUtils.bitMask(1)) != 0) {
                            shouldJumpThird = false;
                            if (((computedMetric) & 1) != 0) {
                                computedMetric = 1;
                                shouldJumpThird = true;
                            }
                            if (shouldJumpThird) {
                                shouldJumpFourth = true;
                            }
                        }
                        if (shouldJumpFourth) {
                            shouldJumpSeventh = true;
                        }
                        if (!shouldJumpSeventh) {
                            if (((workItem) & 1) == 0) {
                                shouldJumpFirst = true;
                            }
                            shouldJumpSixth = false;
                            if (!shouldJumpFirst) {
                                if (((computedMetric) & BitUtils.bitMask(1)) == 0) {
                                    shouldJumpFirst = true;
                                }
                                shouldJumpFifth = false;
                                if (!shouldJumpFirst) {
                                    computedMetric = 1;
                                    shouldJumpFifth = true;
                                }
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                }
                            }
                            if (shouldJumpSixth) {
                                shouldJumpSeventh = true;
                            }
                        }
                    }
                    if (shouldJumpSeventh) {
                        shouldJumpStep13 = true;
                        break;
                    }
                    enterBranchSecond = Boolean(shouldJumpFirst);
                    shouldJumpStep12 = false;
                    if (enterBranchSecond || (workItemNext != 0)) {
                        rtClass = PlantGroup.getStaticClass();
                        isMatch = workItemNext.isInstanceOf(rtClass);
                        shouldJumpStep11 = false;
                        if ((isMatch & 1) != 0) {
                            rtClassNext = PlantGroup.getStaticClass();
                            isMatchNext = workItemNext.isInstanceOf(rtClassNext);
                            ZombieBull.processSpawnDefLogicSixth((((isMatchNext & 1) != 0) ? workItemNext : 0), 1, entityWeakRef);
                            isMatchAlt = WeakRef.isValid(entityWeakRef);
                            shouldJumpStep10 = false;
                            if ((isMatchAlt & 1) != 0) {
                                resolvedEntity = WeakRef.resolve(entityWeakRef);
                                resolvedEntity = Memory.readInt64(resolvedEntity, 128);
                                shouldJumpStep9 = false;
                                if (resolvedEntity != 0) {
                                    queryResultAlt = ZombieBull.getStaticClassVariant2();
                                    isMatchAux = resolvedEntity.isInstanceOf(queryResultAlt);
                                    shouldJumpEighth = false;
                                    if ((isMatchAux & 1) != 0) {
                                        WeakRef.clear(entityWeakRef);
                                        computedMetric = 1;
                                        shouldJumpEighth = true;
                                    }
                                    if (shouldJumpEighth) {
                                        shouldJumpStep9 = true;
                                    }
                                }
                                if (shouldJumpStep9) {
                                    shouldJumpStep10 = true;
                                }
                            }
                            if (shouldJumpStep10) {
                                shouldJumpStep11 = true;
                            }
                            if (!shouldJumpStep11) {
                                WeakRef.clear(entityWeakRef);
                            }
                        }
                        if (shouldJumpStep11) {
                            shouldJumpStep12 = true;
                        }
                    }
                    if (shouldJumpStep12) {
                        shouldJumpStep13 = true;
                        break;
                    }
                    computedMetric = localDataAlt;
                    workItemAlt = workItemAlt + 1;
                } while (((localData - computedMetric) >> 3) > workItemAlt);
                if (shouldJumpStep13) {
                    enterBranchStep14 = true;
                    continue;
                }
                break;
            }
            enterBranchStep16 = true; continue;
            break;
        }
    }

    exitStateRunning() {
        let animRig = Zombie.getAnimRig(this);
        Memory.writeUint8(animRig, 664, 0);
        return this.onBullHook(0);
    }

    enterStateRearing() {
        let queryResultNext = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        this.onBullHook(1);
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onRearingAnimDone");
        ZombieBull.processBullLogicTertiary(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let animRigNext = Zombie.getAnimRig(this);
        let queryResult = this.getZombieBullProps();
        ZombieBull.processBeachFastSwimmerLogicFourth(animRigNext, Memory.readFloat32(queryResult, 580));
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeUint8(allocatedBuffer, 32, 0);
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        let computedMetric = BoardEntity.playSound(this, "Play_Zomb_WildWest_Imp_VO_Giggle", 0.0);
        result = computedMetric;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    updateStateRearing() {
        return;
    }

    exitStateRearing() {
        let result = 0;
        let isMatch = this.hasCondition("hypnotized");
        result = isMatch;
        if ((result & 1) != 0) {
            return Zombie.getAnimRig(this, 1);
        }
        return result;
    }

    static processBeachFastSwimmerLogic(zombie, target) {
        let workItemEighth = 0, workItemNinth = 0, queryResult = 0, computedMetricNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        workItem = target;
        workItemAlt = zombie + 8;
        workItemSixth = Memory.readInt64(zombie, 8);
        if (Memory.readInt64(workItemAlt) != 0) {
            workItemEighth = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            workItemAux = zombie;
            workItemExtra = (((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1);
            workItemFifth = workItemEighth;
            do {
                workItemNinth = (((workItemSixth.positionZ) & 1) == 0) ? ((workItemSixth.positionZ) >> 1) : Memory.readInt64((workItemSixth + 32) + 8);
                workItemNext = workItemSixth + 32;
                computedMetric = workItemSixth.positionZ;
                workItemSeventh = workItemNinth;
                stepGuard: {
                    if (((workItemFifth < workItemSeventh) ? workItemFifth : workItemSeventh) != 0) {
                        queryResult = Memory.compare(((((computedMetric) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNext + 1)), workItemExtra);
                        result = queryResult;
                        if (result != 0) break stepGuard;
                    }
                    result = (workItemSeventh >= workItemFifth) ? (workItemFifth < workItemSeventh) : (~0);
                }
                workItemAux = ((result) < 0) ? workItemAux : workItemSixth;
                workItemSixth = Memory.readInt64(((result) < 0) ? (workItemSixth + 8) : workItemSixth);
            } while (workItemSixth != 0);
            if (workItemAux != zombie) {
                computedMetricNext = (((workItemAux.positionZ) & 1) == 0) ? ((workItemAux.positionZ) >> 1) : Memory.readInt64((workItemAux + 32) + 8);
                workItemNext = workItemAux + 32;
                computedMetric = workItemAux.positionZ;
                workItemSixth = computedMetricNext;
                if (((workItemSixth < workItemFifth) ? workItemSixth : workItemFifth) != 0) {
                    queryResultNext = Memory.compare(workItemExtra, ((((computedMetric) & 1) != 0) ? workItemAux.prevPositionX : (workItemNext + 1)));
                    result = queryResultNext;
                    if (result != 0) {
                        if (((result) & BitUtils.bitMask(31)) != 0) {
                            return zombie;
                        }
                        return workItemAux;
                    }
                }
                if (workItemFifth >= workItemSixth) {
                    return workItemAux;
                }
            }
        }
        return zombie;
    }

    static processBeachFastSwimmerLogicSecondary(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false;
        let workItem = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        result = zombie;
        workItemAlt = context;
        workItemExtra = zombie + 8;
        workItemSixth = Memory.readInt64(zombie, 8);
        shouldJumpFourth = false;
        shouldJumpStep9 = false;
        enterBranchStep18 = false;
        while (true) {
            if (enterBranchStep18 || (Memory.readInt64(result, 8) != 0)) {
                if (!enterBranchStep18) {
                    workItem = (((Memory.readUint8(workItemAlt)) & 1) == 0) ? ((Memory.readUint8(workItemAlt)) >> 1) : Memory.readInt64(workItemAlt, 8);
                    workItemExtra = result + 8;
                    workItemFifth = (((Memory.readUint8(workItemAlt)) & 1) != 0) ? Memory.readInt64(workItemAlt, 16) : (workItemAlt + 1);
                    workItemSeventh = workItem;
                }
                do {
                    enterBranchStep18 = false;
                    workItemNext = (((workItemSixth.positionZ) & 1) == 0) ? ((workItemSixth.positionZ) >> 1) : Memory.readInt64((workItemSixth + 32) + 8);
                    workItemEighth = workItemNext;
                    workItemNinth = workItemSixth + 32;
                    workItemTenth = workItemSixth.positionZ;
                    shouldJumpThird = false;
                    shouldJumpEighth = false;
                    stepGuard: {
                        shouldJumpSecond = false;
                        shouldJumpSeventh = false;
                        enterBranchStep12 = false;
                        while (true) {
                            if (enterBranchStep12 || (((workItemEighth < workItemSeventh) ? workItemEighth : workItemSeventh) != 0)) {
                                enterBranchStep13 = Boolean(enterBranchStep12);
                                if (!enterBranchStep13) {
                                    queryResult = Memory.compare(workItemFifth, ((((workItemTenth) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNinth + 1)));
                                    result = queryResult;
                                    shouldJumpFirst = false;
                                    shouldJumpSixth = false;
                                }
                                if (enterBranchStep13 || (result != 0)) {
                                    if (!enterBranchStep13) {
                                        if (((result) & BitUtils.bitMask(31)) != 0) break stepGuard;
                                    }
                                    enterBranchStep12 = false;
                                    if (((workItemSeventh < workItemEighth) ? workItemSeventh : workItemEighth) == 0) {
                                        shouldJumpSixth = true;
                                    }
                                    if (!shouldJumpSixth) {
                                        queryResultNext = Memory.compare(((((workItemTenth) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNinth + 1)), workItemFifth);
                                        result = queryResultNext;
                                        if (result == 0) {
                                            shouldJumpSixth = true;
                                        }
                                        if (!shouldJumpSixth) {
                                            if (((result) & BitUtils.bitMask(31)) != 0) {
                                                shouldJumpFirst = true;
                                            }
                                            if (!shouldJumpFirst) {
                                                Memory.writeInt64(target, workItemSixth);
                                                return workItemExtra;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                }
                                if (!shouldJumpSeventh) {
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                            shouldJumpStep11 = false;
                            if (!shouldJumpEighth) {
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                }
                                shouldJumpStep10 = false;
                                if (!shouldJumpThird) {
                                    if (workItemSeventh >= workItemEighth) {
                                        shouldJumpStep10 = true;
                                    }
                                }
                                if (shouldJumpStep10) {
                                    shouldJumpStep11 = true;
                                }
                            }
                            if (shouldJumpStep11) {
                                enterBranchStep12 = true;
                                continue;
                            }
                            break;
                        }
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                    shouldJumpStep15 = false;
                    if (!shouldJumpStep9) {
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                        shouldJumpStep14 = false;
                        if (!shouldJumpFourth) {
                            workItemAux = Memory.readInt64(workItemSixth);
                            if (workItemAux == 0) {
                                Memory.writeInt64(target, workItemSixth);
                                return workItemSixth;
                            }
                            workItemExtra = workItemSixth;
                            workItemSixth = workItemAux;
                            shouldJumpStep14 = true;
                        }
                        if (shouldJumpStep14) {
                            shouldJumpStep15 = true;
                        }
                    }
                } while (shouldJumpStep15);
            }
            if (!shouldJumpStep9) {
                enterBranchFifth = Boolean(shouldJumpFourth);
                if (!enterBranchFifth) {
                    Memory.writeInt64(target, zombie);
                }
                if (!enterBranchFifth) {
                    return workItemExtra;
                }
            }
            shouldJumpStep17 = false;
            if (enterBranchFifth || (workItemEighth < workItemSeventh)) {
                workItemAux = Memory.readInt64(workItemSixth, 8);
                workItemExtra = workItemSixth + 8;
                shouldJumpStep16 = false;
                if (workItemAux != 0) {
                    workItemSixth = workItemAux;
                    shouldJumpStep16 = true;
                }
                if (shouldJumpStep16) {
                    shouldJumpStep17 = true;
                }
            }
            if (shouldJumpStep17) {
                enterBranchStep18 = true;
                continue;
            }
            break;
        }
        Memory.writeInt64(target, workItemSixth);
        return workItemExtra;
    }

    static processBeachFastSwimmerLogicTertiary(zombie, context, outResult) {
        let queryResult = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let allocatedBuffer = Memory.allocate(80);
        Memory.writeInt64(outResult, allocatedBuffer);
        Memory.writeInt64(outResult, 8, (zombie + 8));
        Memory.writeUint8(outResult, 16, 0);
        Memory.writeInt64((allocatedBuffer + 32), 0);
        Memory.writeInt64(allocatedBuffer, 40, 0);
        Memory.writeInt64(allocatedBuffer, 48, 0);
        result = allocatedBuffer + 32;
        workItem = Memory.readInt64(context);
        workItemNext = allocatedBuffer;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(workItem, 8);
                if (workItemAlt >= -16) break stepGuard;
                workItemAux = Memory.readInt64(workItem, 16);
                if (workItemAlt < 23) {
                    Memory.writeUint8(workItemNext, 32, (workItemAlt << 1));
                    workItemExtra = workItemNext + 33;
                    if (workItemAlt != 0) {
                        queryResult = Memory.copy(workItemExtra, workItemAux, workItemAlt);
                        result = queryResult;
                        Memory.writeUint8(workItemExtra + workItemAlt, 0);
                        Memory.writeInt64((workItemNext + 64), 0);
                        Memory.writeInt64((workItemNext + 64) + 8, 0);
                        Memory.writeInt64((workItemNext + 64) - 8, (workItemNext + 64));
                        Memory.writeUint8(outResult, 16, 1);
                        return result;
                    }
                    Memory.writeUint8(workItemExtra + workItemAlt, 0);
                    Memory.writeInt64((workItemNext + 64), 0);
                    Memory.writeInt64((workItemNext + 64) + 8, 0);
                    Memory.writeInt64((workItemNext + 64) - 8, (workItemNext + 64));
                    Memory.writeUint8(outResult, 16, 1);
                    return result;
                }
                allocatedBufferNext = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                Memory.writeInt64(workItemNext, 40, workItemAlt);
                Memory.writeInt64(workItemNext, 48, allocatedBufferNext);
                Memory.writeInt64(workItemNext, 32, (((workItemAlt + 16) & 18446744073709551600) | 1));
                workItemExtra = allocatedBufferNext;
                queryResult = Memory.copy(workItemExtra, workItemAux, workItemAlt);
                result = queryResult;
                Memory.writeUint8(workItemExtra + workItemAlt, 0);
            }
            Memory.writeInt64((workItemNext + 64), 0);
            Memory.writeInt64((workItemNext + 64) + 8, 0);
            Memory.writeInt64((workItemNext + 64) - 8, (workItemNext + 64));
            Memory.writeUint8(outResult, 16, 1);
            return result;
        }
        RuntimeError.throwLengthError();
    }

    static processBeachFastSwimmerLogicFourth(zombie, duration) {
        let queryResult = 0, computedMetricAux = 0, queryResultNext = 0, computedMetricExtra = 0, computedMetricAlt = 0;
        let result = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeFloat32(zombie, 620, duration);
        Engine.executeHelperVariant80(zombie, computedMetricAlt);
        if ((((localData & 1) == 0) ? (localData >> 1) : localDataAlt) != 0) {
            queryResult = PopAnim.setLayerVisible(zombie, (zombie + 592), computedMetricAlt);
            computedMetricNext = queryResult;
            if (computedMetricNext <= 0.0) {
                computedMetricAux = zombie.onPositionUpdated(Memory.readFloat32(zombie, 624));
                result = computedMetricAux;
                if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
                }
                return result;
            }
            Board.getCurrent();
            computedMetricExtra = zombie.onPositionUpdated((((Memory.readFloat32(zombie, 620) * 64.0) / computedMetric) * Memory.readFloat32(zombie, 624)), 64.0, Memory.readFloat32(zombie, 624));
            result = computedMetricExtra;
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
            }
            return result;
        }
        let computedMetricFifth = zombie.onPositionUpdated(Memory.readFloat32(zombie, 624));
        result = computedMetricFifth;
        if ((localData & 1) != 0) {
        queryResultNext = Memory.release(localDataNext);
        result = queryResultNext;
        }
        return result;
    }

    static processEntityLogicVariant14(zombie, target, context, options) {
        let result = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        let queryResult = Engine.invokeExecuteHelperVariant38Helper(zombie, target, localDataNext, computedMetric, 0);
        result = queryResult;
        if (result != 0) {
            Memory.writeInt32(context, localDataNext);
            Memory.writeInt32(options, localData);
            result = 1;
        }
        return result;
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

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieBull", 1104);
        }
        StateMachineTableBuilder.registerClassStates(ZombieBull.getStaticClass(), [
            { stateId: 16, name: "ZS_BULL_Entering", onEnter: "enterStateEntering", onUpdate: "updateStateEntering", onExit: "exitStateEntering" },
            { stateId: 17, name: "ZS_BULL_Pawing", onEnter: "enterStatePawing", onUpdate: "updateStatePawing", onExit: "exitStatePawing" },
            { stateId: 18, name: "ZS_BULL_PreRun", onEnter: "enterStatePreRun", onUpdate: "updateStatePreRun", onExit: "exitStatePreRun" },
            { stateId: 19, name: "ZS_BULL_Running", onEnter: "enterStateRunning", onUpdate: "updateStateRunning", onExit: "exitStateRunning" },
            { stateId: 20, name: "ZS_BULL_Rearing", onEnter: "enterStateRearing", onUpdate: "updateStateRearing", onExit: "exitStateRearing" },
        ]);
    }

    static updateDamage1BullBodyLayer(zombie, target) {
        let workItem = 0;
        let localData = 0, localDataNext = 0;
        PopAnimRig.setLayerVisible(zombie, "damage1_bull_body", (target == 1));
        workItem = target;
        computedMetric = "damage1_bull_hip";
        PopAnimRig.setLayerVisible(zombie, computedMetric, ((workItem) == 1));
        computedMetric = "damage1_bull_neck";
        PopAnimRig.setLayerVisible(zombie, computedMetric, ((workItem) == 1));
        PopAnimRig.setLayerVisible(zombie, localDataNext, ((workItem) == 1));
        computedMetric = "damage1_bull_shoulder";
        PopAnimRig.setLayerVisible(zombie, computedMetric, ((workItem) == 1));
        computedMetric = "damage2_bull_body";
        PopAnimRig.setLayerVisible(zombie, computedMetric, ((workItem) == 2));
        computedMetric = "damage2_bull_brow_01";
        PopAnimRig.setLayerVisible(zombie, computedMetric, ((workItem) == 2));
        computedMetric = "damage2_bull_brow_02";
        PopAnimRig.setLayerVisible(zombie, computedMetric, ((workItem) == 2));
        computedMetric = "damage2_bull_brow_03";
        PopAnimRig.setLayerVisible(zombie, computedMetric, ((workItem) == 2));
        computedMetric = "damage2_bull_brow_04";
        PopAnimRig.setLayerVisible(zombie, computedMetric, ((workItem) == 2));
        computedMetric = "damage2_bull_eye_01";
        PopAnimRig.setLayerVisible(zombie, computedMetric, ((workItem) == 2));
        computedMetric = "damage2_bull_eye_02";
        PopAnimRig.setLayerVisible(zombie, computedMetric, ((workItem) == 2));
        PopAnimRig.setLayerVisible(zombie, localDataNext, ((workItem) == 2));
        computedMetric = "damage2_bull_head_01";
        PopAnimRig.setLayerVisible(zombie, computedMetric, ((workItem) == 2));
        computedMetric = "damage2_bull_hip";
        PopAnimRig.setLayerVisible(zombie, computedMetric, ((workItem) == 2));
        computedMetric = "damage2_bull_neck";
        PopAnimRig.setLayerVisible(zombie, computedMetric, ((workItem) == 2));
        Memory.writeBlock128(localDataNext, Memory.readBlock128(localData));
        PopAnimRig.setLayerVisible(zombie, localDataNext, ((workItem) == 2));
        computedMetric = "damage2_bull_shoulder";
        let queryResult = PopAnimRig.setLayerVisible(zombie, computedMetric, ((workItem) == 2));
        return queryResult;
    }

    getZombieBullProps() {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            rtClass = ZombieBull.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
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
        let queryResult = ZombieBull.processWalkLogic(zombie);
        return queryResult;
    }

    static processBullLogic(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = target;
        workItemExtra = Memory.readInt64((Memory.readInt64(zombie)) + 312);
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
                    localData = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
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
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                queryResult = FunctionPointer.invoke(workItemExtra)(zombie, "bull stamp", 0, entityWeakRef);
                workItemNext = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((workItemNext) != -1) {
                    Memory.writeInt32(zombie, 588, 6);
                    result = 1;
                } else {
                    result = 0;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

    static processBullLogicSecondary(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = target;
        workItemExtra = Memory.readInt64((Memory.readInt64(zombie)) + 312);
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
                    localData = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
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
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                queryResult = FunctionPointer.invoke(workItemExtra)(zombie, "bull run lead in", 0, entityWeakRef);
                workItemNext = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((workItemNext) != -1) {
                    Memory.writeInt32(zombie, 588, 6);
                    result = 1;
                } else {
                    result = 0;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

    static processBullLogicTertiary(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = target;
        workItemExtra = Memory.readInt64((Memory.readInt64(zombie)) + 312);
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
                    localData = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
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
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                queryResult = FunctionPointer.invoke(workItemExtra)(zombie, "bull jump back", 0, entityWeakRef);
                workItemNext = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((workItemNext) != -1) {
                    Memory.writeInt32(zombie, 588, 6);
                    result = 1;
                } else {
                    result = 0;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

    getCachedStringList() {
        let isMatch = 0, isMatchNext = 0, queryResultNext = 0, queryResultAlt = 0, isMatchAlt = 0, computedMetricNext = 0, queryResultAux = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false;
        let board = 0, allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, typeDirectory = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0;
        result = this;
        shouldJumpThird = false;
        enterBranchFourth = false;
        enterBranchFifth = false;
        shouldJumpStep13 = false;
        while (true) {
            shouldJumpStep12 = false;
            while (enterBranchFifth || true) {
                enterBranchSixth = Boolean(enterBranchFifth);
                shouldJumpStep11 = false;
                if (enterBranchSixth || (enterBranchFourth || (result.isStateFlagActive == 0))) {
                    enterBranchSeventh = Boolean(enterBranchSixth);
                    shouldJumpStep10 = false;
                    if (!enterBranchSeventh) {
                        if (enterBranchFourth) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            isMatch = this.hasCondition("shrinking");
                            result = isMatch;
                            shouldJumpSecond = false;
                        }
                    }
                    if (shouldJumpStep10) {
                        shouldJumpStep11 = true;
                    }
                    if (!shouldJumpStep11) {
                        if (enterBranchSeventh || ((result & 1) == 0)) {
                            enterBranchEighth = Boolean(enterBranchSeventh);
                            if (!enterBranchEighth) {
                                isMatchNext = this.hasCondition("shrunken");
                                result = isMatchNext;
                                shouldJumpFirst = false;
                            }
                            if (enterBranchEighth || ((result & 1) == 0)) {
                                enterBranchStep9 = Boolean(enterBranchEighth);
                                if (!enterBranchStep9) {
                                    Zombie.getAnimRig(this);
                                    ZombieBull.updateZombieCowboyHatLayer();
                                    board = Board.getCurrent();
                                    workItem = board;
                                    typeDirectory = Memory.readInt64(ZombieBull.staticDescriptorPrimary);
                                    if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
                                    queryResultNext = Engine.executeHelperVariant20((typeDirectory + 8), "west_bullrider");
                                    workItemNext = queryResultNext;
                                    if ((typeDirectory + 16) != workItemNext) {
                                        WeakRef.initEmpty(entityWeakRef);
                                        WeakRef.copyAssign(entityWeakRef, (workItemNext + 56));
                                    } else {
                                        WeakRef.initEmpty(entityWeakRef);
                                    }
                                    queryResultAlt = Board.spawnZombieByType(workItem, entityWeakRef, -1, 6, -1);
                                    WeakRef.clear(entityWeakRef);
                                    workItem = queryResultAlt;
                                    Memory.writeUint8(workItem, 1101, 1);
                                    isMatchAlt = this.hasCondition("hypnotized");
                                    if ((isMatchAlt & 1) != 0) {
                                        Zombie.applyCondition(workItem, "hypnotized", 0, Number.MAX_VALUE, 0.0);
                                        Memory.writeInt32(workItem, 36, this.teamFlags);
                                    }
                                    if (((Memory.atomicLoad(ZombieBull.staticDescriptorSecondary)) & 1) == 0) {
                                        shouldJumpFirst = true;
                                    }
                                }
                                if (enterBranchStep9 || (!shouldJumpFirst)) {
                                    enterBranchFifth = false;
                                    enterBranchFourth = false;
                                    Memory.writeFloat32(localData, (this.positionX + Memory.readFloat32(ZombieBull.staticDescriptorTertiary + 0)));
                                    Memory.writeFloat32(localDataAlt, (this.positionY + 0.0));
                                    Memory.writeFloat32(localDataAux, (this.positionZ + Memory.readFloat32(ZombieBull.staticDescriptorFourth)));
                                    BoardEntity.setPosition3D(workItem, computedMetric, simd_pack_f32x2((this.positionX + Memory.readFloat32(ZombieBull.staticDescriptorTertiary + 0)), (this.positionY + 0.0)), (this.positionZ + Memory.readFloat32(ZombieBull.staticDescriptorFourth)), simd_pack_f32x2(Memory.readFloat32(ZombieBull.staticDescriptorTertiary + 0), 0.0), Memory.readFloat32(ZombieBull.staticDescriptorFourth));
                                    workItem.updateStateEntering(0, (this.positionX + -256.0), this.positionY, this.positionZ, 0.75);
                                    BoardEntity.playSound(workItem, "Play_Zomb_WildWest_Imp_VO_Throw", 0.0);
                                    allocatedBuffer = Memory.allocate(48);
                                    localDataNext = allocatedBuffer;
                                    Memory.writeUint16(allocatedBuffer, 32, 30575);
                                    Memory.writeBlock128(localData, Memory.readBlock128("1"));
                                    computedMetricNext = BoardEntity.playSound(this, "Play_Zomb_WildWest_Bull_Yell_Throw", 0.0);
                                    result = computedMetricNext;
                                    if ((localData & 1) != 0) {
                                        queryResult = Memory.release(localDataNext);
                                        result = queryResult;
                                    }
                                    this.isStateFlagActive = 1;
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
                }
                if (shouldJumpStep11) {
                    shouldJumpStep12 = true;
                    break;
                }
                if (!shouldJumpThird) {
                    return result;
                }
                queryResultAux = NativeRuntime.StaticInitGuard.acquire(ZombieBull.staticDescriptorSecondary);
                if (queryResultAux == 0) {
                    enterBranchFourth = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep12) {
                shouldJumpStep13 = true;
                break;
            }
            Memory.writeInt32(ZombieBull.staticDescriptorTertiary, 3262119936);
            Memory.writeInt32(ZombieBull.staticDescriptorFourth, 1112014848);
            NativeRuntime.StaticInitGuard.release(ZombieBull.staticDescriptorSecondary);
            enterBranchFifth = true; continue;
            break;
        }
    }

    static updateZombieCowboyHatLayer(zombie) {
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        PopAnimRig.setLayerVisible(zombie, "zombie_cowboy_hat_back", 0);
        PopAnimRig.setLayerVisible(zombie, localDataAux, 0);
        PopAnimRig.setLayerVisible(zombie, localDataAux, 0);
        Memory.writeBlock128(localDataAux, Memory.readBlock128(localDataAlt));
        PopAnimRig.setLayerVisible(zombie, localDataAux, 0);
        Memory.writeBlock128(localDataAux, Memory.readBlock128(localDataAlt));
        PopAnimRig.setLayerVisible(zombie, localDataAux, 0);
        PopAnimRig.setLayerVisible(zombie, localDataAux, 0);
        Memory.writeBlock128(localDataAux, Memory.readBlock128(localDataNext));
        PopAnimRig.setLayerVisible(zombie, localDataAux, 0);
        PopAnimRig.setLayerVisible(zombie, localDataAux, 0);
        computedMetric = "zombie_imp_eye";
        PopAnimRig.setLayerVisible(zombie, computedMetric, 0);
        computedMetric = "zombie_imp_eye_sm";
        PopAnimRig.setLayerVisible(zombie, computedMetric, 0);
        computedMetric = "zombie_imp_hand_inner";
        PopAnimRig.setLayerVisible(zombie, computedMetric, 0);
        computedMetric = "zombie_imp_hand_outer";
        PopAnimRig.setLayerVisible(zombie, computedMetric, 0);
        computedMetric = "zombie_imp_jaw";
        PopAnimRig.setLayerVisible(zombie, computedMetric, 0);
        Memory.writeBlock128(localDataAux, Memory.readBlock128(localDataAlt));
        PopAnimRig.setLayerVisible(zombie, localDataAux, 0);
        Memory.writeBlock128(localDataAux, Memory.readBlock128(localDataAlt));
        PopAnimRig.setLayerVisible(zombie, localDataAux, 0);
        Memory.writeBlock128(localDataAux, Memory.readBlock128(localDataAlt));
        PopAnimRig.setLayerVisible(zombie, localDataAux, 0);
        let allocatedBuffer = Memory.allocate(32);
        localDataExtra = allocatedBuffer;
        Memory.writeBlock128(allocatedBuffer + 10, Memory.readBlock128("zombie_imp_leg_outer_upper" + 10));
        Memory.writeBlock128(localData, Memory.readBlock128("zombie_imp_leg_outer_upper"));
        Memory.writeBlock128(localDataNext, Memory.readBlock128("zombie_imp_leg_outer_upper" + 10));
        Memory.writeBlock128(localDataAux, Memory.readBlock128(localDataAlt));
        PopAnimRig.setLayerVisible(zombie, localDataAux, 0);
        computedMetric = "zombie_imp_pupil";
        PopAnimRig.setLayerVisible(zombie, computedMetric, 0);
        computedMetric = "zombie_imp_skull";
        PopAnimRig.setLayerVisible(zombie, computedMetric, 0);
        computedMetric = "zombie_imp_toe_inner";
        PopAnimRig.setLayerVisible(zombie, computedMetric, 0);
        computedMetric = "zombie_imp_toe_outer";
        PopAnimRig.setLayerVisible(zombie, computedMetric, 0);
        computedMetric = "zombie_imp_torso";
        PopAnimRig.setLayerVisible(zombie, computedMetric, 0);
        computedMetric = "zombie_imp_waist";
        PopAnimRig.setLayerVisible(zombie, computedMetric, 0);
        let allocatedBufferNext = Memory.allocate(32);
        localDataExtra = allocatedBufferNext;
        Memory.writeUint8(allocatedBufferNext, 26, 0);
        Memory.writeBlock128(localDataAux, Memory.readBlock128(localDataAlt));
        Memory.writeBlock128(allocatedBufferNext + 10, Memory.readBlock128(localDataNext));
        Memory.writeBlock128(allocatedBufferNext, Memory.readBlock128(localData));
        PopAnimRig.setLayerVisible(zombie, localDataAux, 0);
        computedMetric = "_zombie_imp_head_top";
        let queryResult = PopAnimRig.setLayerVisible(zombie, computedMetric, 0);
        return queryResult;
    }

    static processBullLogicFourth(zombie) {
        Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 96, simd_splat_gpr(Number.MAX_VALUE));
        Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
        Memory.writeUint8((Memory.readInt64(zombie, 568)) + 6, 0);
        return Zombie.refreshChillAndFreezeVisuals(zombie, 6);
    }

    static onBullHook(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 368)) | 1) : ((Memory.readInt32(zombie, 368)) & 4294967294);
        Memory.writeInt32(zombie, 368, workItem);
        return;
    }

    static onBullHookSecondary(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 368)) | 1) : ((Memory.readInt32(zombie, 368)) & 4294967294);
        Memory.writeInt32(zombie, 368, workItem);
        return;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieBull.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieBull.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieBull.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieBullProps", workItem, ZombieBullProps.createInstance);
            ZombieBull.registerReflectionVariant2();
            result = Memory.readInt64(ZombieBull.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieBullProps", 592);
        }
    }

    static getStaticClassVariant2() {
        if (!PlantBrambleBush._cachedRtClass) {
            PlantBrambleBush._cachedRtClass = RtClass.create("PlantBrambleBush", Zombie.getStaticClass());
            PlantBrambleBush.registerReflection();
        }
        return PlantBrambleBush._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantBrambleBush", 64);
        }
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

    static processBeachFastSwimmerLogicSixth(zombie, target) {
        let queryResult = 0, targetXExtra = 0, healthThreshold = 0, computedMetricExtra = 0, queryResultNext = 0;
        let computedMetric = 0, computedMetricNext = 0, workItem = 0, targetX = 0, workItemNext = 0, targetXNext = 0, workItemAlt = 0, targetXAlt = 0, computedMetricAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, computedMetricAux = 0;
        let targetXAux = Memory.readInt64((target.positionX) + 32) + ((Memory.readFloat32(target, 12)) * 56);
        computedMetric = zombie;
        workItemAlt = targetXAux;
        targetXAlt = Memory.readInt64((target.positionX) + 32);
        computedMetricAlt = Memory.readFloat32(target, 12);
        if ((Memory.readUint8(target, 11)) != 0) {
            queryResult = Engine.invokeExecuteHelperVariant152Helper(zombie, target, workItemAlt);
            computedMetric = queryResult;
        }
        if ((Memory.readUint8((targetXAlt + (computedMetricAlt * 56)) + 24)) != 0) {
            if (zombie.facingDirection != target) {
                return computedMetric;
            }
            if ((Memory.readUint8(zombie, 178)) == 0) return computedMetric;
            Memory.writeUint8(zombie, 178, 0);
            computedMetric = zombie.positionZ;
            if (computedMetric == 0) return computedMetric;
            return computedMetric.destroyAndFree(zombie.positionX);
        }
        computedMetricNext = Memory.readInt64((targetXAlt + (computedMetricAlt * 56)) + 8);
        workItem = Memory.readInt64(workItemAlt);
        computedMetricAlt = (targetXAlt + (computedMetricAlt * 56)) + 8;
        if (((computedMetricNext - workItem) >> 2) >= 1) {
            workItemAux = 0;
            workItemExtra = 36;
            workItemFifth = 3067833783;
            workItemSixth = 1;
            do {
                targetXExtra = Memory.readInt64((target.positionX) + 112) + (Memory.readInt32(workItem + (workItemAux << 2)) * workItemExtra);
                targetX = target.positionX;
                workItemNext = Memory.readInt32(workItem + (workItemAux << 2));
                targetXNext = Memory.readInt64((target.positionX) + 112);
                if ((Memory.readUint8(targetXExtra, 6)) != 0) {
                    healthThreshold = Memory.readInt64((target.maxBaseHealth + (Memory.readInt32(targetXNext + (workItemNext * workItemExtra)) << 6)) + 8);
                    targetXAlt = healthThreshold;
                    if (targetXAlt != 0) {
                        computedMetricExtra = (Memory.readInt32(target, 16)) * ((targetX.gridCol - targetX.positionZ) >> 3);
                        computedMetricNext = Memory.readInt32(targetXAlt, 20);
                        computedMetricAux = (Memory.readFloat32(target, 12)) + (computedMetricExtra * (workItemFifth));
                        if (computedMetricNext != computedMetricAux) {
                            if ((computedMetricNext) != ((computedMetricAux) - 1)) {
                                Memory.writeInt64(targetXAlt, 12, 0);
                                Memory.writeUint16(targetXAlt, 8, 0);
                                Memory.writeUint8(targetXAlt, 11, (workItemSixth));
                            }
                        }
                        queryResultNext = ZombieBull.processBeachFastSwimmerLogicSixth(zombie, targetXAlt);
                        Memory.writeInt32(targetXAlt, 20, (computedMetricAux));
                        computedMetric = queryResultNext;
                        computedMetricNext = Memory.readInt64(computedMetricAlt);
                        workItem = Memory.readInt64(workItemAlt);
                    }
                }
                workItemAux = workItemAux + 1;
            } while (workItemAux < ((computedMetricNext - workItem) >> 2));
        }
        return computedMetric;
    }

}
