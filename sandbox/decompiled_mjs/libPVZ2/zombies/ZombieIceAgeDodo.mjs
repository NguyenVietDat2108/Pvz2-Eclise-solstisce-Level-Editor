/**
 * ZombieIceAgeDodo extends Zombie
 * Hierarchy: ZombieIceAgeDodo -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieIceAgeDodo extends Zombie {
    constructor() {
        super();
        this.boardSpaceLeftToFlyForward = null;
        this.flightStartX = null;
        this.flightMaximumX = null;
        this.walkStartX = null;
        this.nextCheckX = null;
        this.chanceToStartFlying = null;
        this.timeFlyingAvailable = null;
        this.damageState = null;
    }

    getRtClass() {
        if (!ZombieIceAgeDodo._cachedRtClass) {
            ZombieIceAgeDodo._cachedRtClass = RtClass.create("ZombieIceAgeDodo", Zombie.getStaticClass());
            ZombieIceAgeDodo.registerReflection();
        }
        return ZombieIceAgeDodo._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    getGroundBaselineY() {
        let queryResult = Engine.executeHelperVariant101(this);
        if (queryResult == 4) {
            return 0;
        }
        return super.getGroundBaselineY();
    }

    getShadowGroundY() {
        let queryResultNext = 0;
        let result = 0;
        let queryResult = Zombie.isDead(this);
        if ((queryResult & 1) != 0) {
            result = 0;
        } else {
            queryResultNext = Engine.executeHelperVariant101(this);
            result = queryResultNext != 4;
        }
        return result;
    }

    getCollisionRect(outResult) {
        let result = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        super.getCollisionRect();
        let queryResult = Zombie.isDead(this);
        result = queryResult;
        if ((result & 1) != 0) {
            computedMetric = simd_scvtf(Memory.readFloat32(outResult, 4));
            computedMetricNext = simd_scvtf(Memory.readFloat32(outResult, 12));
            Memory.writeInt32(outResult, 4, (computedMetric + -80.0));
            Memory.writeInt32(outResult, 12, (computedMetricNext + 80.0));
        }
        return result;
    }

    update() {
        let animRig = 0, queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        super.update();
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        let healthThreshold = WeakRef.clear(entityWeakRef, resolvedEntity.maxBaseHealth);
        let healthThresholdNext = (resolvedEntity.maxBaseHealth) * (1431655766);
        let workItemNext = this.hitpoints / (healthThresholdNext / 4294967296);
        let workItemAlt = (((2 - workItemNext) & (~((2 - workItemNext) >> 31))) < 2) ? ((2 - workItemNext) & (~((2 - workItemNext) >> 31))) : 2;
        result = healthThreshold;
        workItem = workItemAlt;
        if (workItem != this.damageState) {
            this.damageState = workItem;
            animRig = Zombie.getAnimRig(this);
            queryResult = ZombieIceAgeDodo.updateDamage1DodoTailLayer(animRig, this.damageState);
            result = queryResult;
        }
        return result;
    }

    onConditionApplied(conditionType) {
        let result = 0;
        result = this;
        if ((conditionType - 43) <= 1) {
            Zombie.getAnimRig();
            return ZombieIceAgeDodo.updateZombieImpArmLayer();
        }
        return result;
    }

    canTargetPlantHeight(plantHeightClass) {
        let result = 0, workItem = 0;
        let queryResult = Engine.executeHelperVariant100(this);
        result = queryResult;
        workItem = plantHeightClass;
        if (workItem <= 1) {
            if (((result) & 1) == 0) {
                return 0;
            }
        }
        return super.canTargetPlantHeight(workItem);
    }

    getFlickAndKnockbackFlags() {
        return 1;
    }

    updateStateWalk() {
        let queryResult = 0, queryResultNext = 0, props = 0, queryResultAlt = 0, queryResultExtra = 0, randomRoll = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, computedMetric = 0, workItemNext = 0, timeMgr = 0;
        let targetX = 0.0;
        let localData = 0;
        let eatTarget = this.findTargetInAttackRect();
        result = eatTarget;
        workItemNext = eatTarget;
        timeMgr = TimeManager.getInstance();
        stepGuard: {
            if (timeMgr.curTime > this.timeFlyingAvailable) {
                queryResult = this.processIceAgeDodoLogic(workItemNext);
                if ((queryResult & 1) == 0) {
                    queryResultNext = this.processIceAgeDodoLogicSecondary();
                    result = queryResultNext;
                    if ((result & 1) == 0) break stepGuard;
                }
                props = this.getProps();
                this.nextCheckX = this.positionX + -64.0;
                this.flightStartX = this.positionX;
                computedMetric = props.MaximumGridSquaresToFlyOver;
                targetX = this.positionX;
                this.flightMaximumX = targetX - ((computedMetric) << 6);
                workItem = 16;
                queryResultAlt = Zombie.enterState(this, workItem, 0);
                return queryResultAlt;
            }
        }
        if (workItemNext != 0) {
            workItem = 2;
            queryResultAlt = Zombie.enterState(this, workItem, 0);
            return queryResultAlt;
        }
        computedMetric = this.nextCheckX;
        if (this.positionX >= computedMetric) return result;
        this.nextCheckX = (computedMetric) - 64;
        let queryResultAux = this.processIceAgeDodoLogicTertiary();
        let propsNext = this.getProps();
        result = propsNext;
        workItemNext = propsNext;
        if ((queryResultAux & 1) != 0) {
            localData = 0;
            queryResultExtra = RandomGenerator.getGlobal();
            randomRoll = RandomGenerator.nextInt(localData, queryResultExtra, localData);
            computedMetricNext = (randomRoll + (workItemNext.MinRandomGridSquaresToFlyOver)) << 6;
            this.nextCheckX = this.positionX - computedMetricNext;
            this.flightStartX = this.positionX;
            computedMetric = workItemNext.MaximumGridSquaresToFlyOver;
            targetX = this.positionX;
            this.flightMaximumX = targetX - ((computedMetric) << 6);
            workItem = 16;
            queryResultAlt = Zombie.enterState(this, workItem, 0);
            return queryResultAlt;
        }
        this.chanceToStartFlying = workItemNext.AddRandomChanceForJumpPerGridWalked + this.chanceToStartFlying;
        return result;
    }

    updateStateEat() {
        let eatTarget = 0, queryResult = 0, queryResultNext = 0, props = 0, targetX = 0;
        let timeMgr = 0;
        timeMgr = TimeManager.getInstance();
        if (timeMgr.curTime > this.timeFlyingAvailable) {
            eatTarget = this.findTargetInAttackRect();
            queryResult = this.processIceAgeDodoLogic(eatTarget);
            if ((queryResult & 1) == 0) {
                queryResultNext = this.processIceAgeDodoLogicSecondary();
                if ((queryResultNext & 1) == 0) return super.updateStateEat();
            }
            props = this.getProps();
            this.flightStartX = this.positionX;
            this.nextCheckX = this.positionX + -64.0;
            targetX = this.positionX - ((props.MaximumGridSquaresToFlyOver) << 6);
            this.flightMaximumX = targetX;
            return Zombie.enterState(this, 16, 0, targetX, ((props.MaximumGridSquaresToFlyOver) << 6));
        }
        return super.updateStateEat();
    }

    setupFromProperties() {
        let result = 0, workItem = 0, timeMgr = 0;
        let props = this.getProps();
        result = props;
        workItem = props;
        timeMgr = TimeManager.getInstance();
        this.timeFlyingAvailable = BitUtils.bitCast(timeMgr.curTime);
        this.chanceToStartFlying = workItem.InitialSetRandomChanceForJump;
        Memory.writeFloat64(this.flightStartX, 0.0);
        this.damageState = 0;
        this.nextCheckX = 744;
        this.walkStartX = this.positionX;
        return this.positionX;
    }

    getShockEffectPamName(outResult) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let props = ZombieIceAgeDodo.getProps();
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = props;
        workItem = outResult;
        stepGuard: {
            if (((Memory.readUint8(result, 704)) & 1) == 0) {
                Memory.writeInt64(outResult, 16, Memory.readInt64((result + 704) + 16));
                Memory.writeBlock128(outResult, Memory.readBlock128(result + 704));
            } else {
                workItemNext = Memory.readInt64(result, 712);
                if (workItemNext >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(result, 720);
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

    canBeTossedWeak() {
        return 0;
    }

    enterStateFlyStart() {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        Engine.executeHelperVariant102(this, 1);
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onFlyStartAnimDone");
        ZombieIceAgeDodo.processFlyStart(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let computedMetric = this.applyCondition("unsuspendable", 0, Number.MAX_VALUE, 0.0);
        return computedMetric;
    }

    updateStateFlyStart() {
        return;
    }

    exitStateFlyStart() {
        return;
    }

    enterStateFlyForward() {
        let computedMetric = {};
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let animRig = Zombie.getAnimRig(this);
        localData = 0;
        localData = 16;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        PopAnimRig.playClipWithCallback(animRig, computedMetric, 0, localDataAlt);
        let queryResult = this.onBullHookSecondary(1);
        return queryResult;
    }

    updateStateFlyForward() {
        let computedMetricNext = 0, eatTarget = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let targetX = 0.0, computedMetric = 0.0;
        let queryResult = Zombie.getTypeRefPtr(this);
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 80);
        workItemNext = queryResult;
        if ((Memory.readUint8(Memory.readInt64(result, 80))) != 0) {
            computedMetricNext = workItemNext.destroyAndFree();
            Memory.writeUint8(Memory.readInt64(workItemNext, 80), 0);
            result = computedMetricNext;
            workItem = Memory.readInt64(workItemNext, 80);
        }
        stepGuard: {
            if ((Memory.readUint8(workItem, 2)) == 0) {
                computedMetric = simd_scvtf(this.flightMaximumX);
                targetX = this.positionX;
                if (targetX >= computedMetric) break stepGuard;
            }
            return this.enterState("ZS_DODO_FlyEnd");
        }
        workItem = this.nextCheckX;
        if (targetX < workItem) {
            this.nextCheckX = (workItem) - 64;
            eatTarget = this.findTargetInAttackRect();
            queryResultNext = this.processIceAgeDodoLogic(eatTarget);
            result = queryResultNext;
            if ((result & 1) == 0) {
                queryResultAlt = this.processIceAgeDodoLogicSecondary();
                result = queryResultAlt;
                if ((result & 1) == 0) return this.enterState("ZS_DODO_FlyEnd");
            }
        }
        return result;
    }

    exitStateFlyForward() {
        return;
    }

    enterStateFlyEnd() {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        Engine.executeHelperVariant102(this, 0);
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onFlyEndAnimDone");
        ZombieIceAgeDodo.processIceAgeDodoLogicFourth(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updateStateFlyEnd() {
        return;
    }

    exitStateFlyEnd() {
        let workItem = 0, timeMgr = 0;
        let computedMetric = 0.0;
        let props = this.getProps();
        this.chanceToStartFlying = props.LandedResetRandomChanceForJump;
        workItem = props;
        timeMgr = TimeManager.getInstance();
        computedMetric = simd_scvtf(workItem.CooldownSecondsUntilNextJumpAvailable);
        this.timeFlyingAvailable = timeMgr.curTime + computedMetric;
        return this.removeCondition("unsuspendable", (timeMgr.curTime + computedMetric), timeMgr.curTime);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieIceAgeDodoProps", 728);
        }
    }

    static registerReflectionVariant2() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieIceAgeDodo", 1128);
        }
        StateMachineTableBuilder.registerClassStates(ZombieIceAgeDodo.getStaticClass(), [
            { stateId: 16, name: "ZS_DODO_FlyStart", onEnter: "enterStateFlyStart", onUpdate: "updateStateFlyStart", onExit: "exitStateFlyStart" },
            { stateId: 17, name: "ZS_DODO_FlyForward", onEnter: "enterStateFlyForward", onUpdate: "updateStateFlyForward", onExit: "exitStateFlyForward" },
            { stateId: 18, name: "ZS_DODO_FlyEnd", onEnter: "enterStateFlyEnd", onUpdate: "updateStateFlyEnd", onExit: "exitStateFlyEnd" },
        ]);
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ZombieIceAgeDodoProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static updateDamage1DodoTailLayer(zombie, target) {
        let queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        PopAnimRig.setLayerVisible(zombie, "damage1_dodo_tail", (target > 0));
        workItem = target;
        computedMetric = "damage1_dodo_body_back";
        PopAnimRig.setLayerVisible(zombie, computedMetric, ((workItem) > 0));
        PopAnimRig.setLayerVisible(zombie, localDataAlt, ((workItem) > 0));
        computedMetric = "damage1_dodo_neck";
        PopAnimRig.setLayerVisible(zombie, computedMetric, ((workItem) > 0));
        PopAnimRig.setLayerVisible(zombie, localDataAlt, ((workItem) > 0));
        Memory.writeBlock128(localDataAlt, Memory.readBlock128(localDataNext));
        PopAnimRig.setLayerVisible(zombie, localDataAlt, ((workItem) > 0));
        computedMetric = "damage2_dodo_tail";
        PopAnimRig.setLayerVisible(zombie, computedMetric, ((workItem) == 2));
        Memory.writeBlock128(localDataAlt, Memory.readBlock128(localDataNext));
        PopAnimRig.setLayerVisible(zombie, localDataAlt, ((workItem) == 2));
        computedMetric = "damage2_dodo_neck";
        PopAnimRig.setLayerVisible(zombie, computedMetric, ((workItem) == 2));
        Memory.writeBlock128(localDataAlt, Memory.readBlock128(localData));
        PopAnimRig.setLayerVisible(zombie, localDataAlt, ((workItem) == 2));
        Memory.writeBlock128(localDataAlt, Memory.readBlock128(localDataNext));
        let queryResult = PopAnimRig.setLayerVisible(zombie, localDataAlt, ((workItem) == 2));
        result = queryResult;
        if ((localDataAlt & 1) != 0) {
            queryResultNext = Memory.release(localDataAux);
            result = queryResultNext;
        }
        return result;
    }

    static updateZombieImpArmLayer(zombie) {
        let localData = 0, localDataNext = 0;
        PopAnimRig.setLayerVisible(zombie, localDataNext, 0);
        Memory.writeBlock128(localDataNext, Memory.readBlock128(localData));
        PopAnimRig.setLayerVisible(zombie, localDataNext, 0);
        Memory.writeBlock128(localDataNext, Memory.readBlock128(localData));
        PopAnimRig.setLayerVisible(zombie, localDataNext, 0);
        PopAnimRig.setLayerVisible(zombie, localDataNext, 0);
        PopAnimRig.setLayerVisible(zombie, localDataNext, 0);
        PopAnimRig.setLayerVisible(zombie, "zombie_imp_eye", 0);
        computedMetric = "zombie_imp_eye_sm";
        PopAnimRig.setLayerVisible(zombie, computedMetric, 0);
        computedMetric = "zombie_imp_hand_inner";
        PopAnimRig.setLayerVisible(zombie, computedMetric, 0);
        computedMetric = "zombie_imp_hand_outer";
        PopAnimRig.setLayerVisible(zombie, computedMetric, 0);
        computedMetric = "zombie_imp_jaw";
        PopAnimRig.setLayerVisible(zombie, computedMetric, 0);
        Memory.writeBlock128(localDataNext, Memory.readBlock128(localData));
        PopAnimRig.setLayerVisible(zombie, localDataNext, 0);
        Memory.writeBlock128(localDataNext, Memory.readBlock128(localData));
        PopAnimRig.setLayerVisible(zombie, localDataNext, 0);
        computedMetric = "zombie_imp_pupil";
        PopAnimRig.setLayerVisible(zombie, computedMetric, 0);
        computedMetric = "zombie_imp_skull";
        PopAnimRig.setLayerVisible(zombie, computedMetric, 0);
        computedMetric = "zombie_imp_toe_outer";
        PopAnimRig.setLayerVisible(zombie, computedMetric, 0);
        computedMetric = "zombie_imp_torso";
        PopAnimRig.setLayerVisible(zombie, computedMetric, 0);
        computedMetric = "zombie_imp_waist";
        PopAnimRig.setLayerVisible(zombie, computedMetric, 0);
        computedMetric = "imp_hoodie";
        PopAnimRig.setLayerVisible(zombie, computedMetric, 0);
        computedMetric = "hoodie_back";
        PopAnimRig.setLayerVisible(zombie, computedMetric, 0);
        computedMetric = "_zombie_imp_head_idle";
        PopAnimRig.setLayerVisible(zombie, computedMetric, 0);
        computedMetric = "_zombie_imp_head_top";
        let queryResult = PopAnimRig.setLayerVisible(zombie, computedMetric, 0);
        return queryResult;
    }

    processIceAgeDodoLogic(target) {
        let props = 0, rtClass = 0, isMatch = 0, queryResult = 0, queryResultNext = 0, rtClassNext = 0, isMatchNext = 0, queryResultAlt = 0;
        let workItem = 0;
        if (target != 0) {
            props = ZombieIceAgeDodo.getProps();
            rtClass = PlantGroup.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            workItem = props;
            if ((isMatch & 1) != 0) {
                queryResult = ZombieIceAgeDodo.processEightiesPunkLogicSixth(target, (workItem + 624));
                if ((queryResult & 1) != 0) {
                    queryResultNext = ZombieIceAgeDodo.processIceAgeDodoLogicSixth(target);
                    if ((queryResultNext & 1) == 0) {
                        return 1;
                    }
                }
            }
            rtClassNext = GridItem.getStaticClass();
            isMatchNext = target.isInstanceOf(rtClassNext);
            if ((isMatchNext & 1) != 0) {
                queryResultAlt = ZombieIceAgeDodo.processPushDefLogicSeventh((workItem + 664), target);
                if ((queryResultAlt & 1) != 0) {
                    return 1;
                }
            }
        }
        return 0;
    }

    processIceAgeDodoLogicSecondary() {
        let queryResult = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localDataNext = 0;
        localDataAlt = 0;
        this.getAttackRect(localData);
        this.getRenderSortOrder(localDataAux);
        let targetY = ((Math.floor((this.positionY + -160.0) / 76.0)) + localDataExtra) - 1;
        Engine.invokeInvokeGetCurrentHelperHelperVariant2(localDataNext, 36, localData, (Math.floor((this.positionY + -160.0) / 76.0)), targetY, ((this.positionY + -160.0) / 76.0), 76.0);
        workItem = localDataNext;
        workItemNext = this;
        if (localDataAlt != workItem) {
            workItemAlt = 0;
            do {
                queryResult = this.processIceAgeDodoLogic(Memory.readInt64(workItem + (workItemAlt << 3)));
                if ((queryResult & 1) != 0) {
                    workItem = localDataNext;
                    workItemNext = 1;
                    if (workItem != 0) {
                    localDataAlt = workItem;
                    Memory.release(workItem);
                    return workItemNext;
                    }
                    return workItemNext;
                }
                workItem = localDataNext;
                workItemAlt = workItemAlt + 1;
            } while (((localDataAlt - workItem) >> 3) > workItemAlt);
        }
        workItemNext = 0;
        if (workItem != 0) {
            localDataAlt = workItem;
            Memory.release(workItem);
        }
        return workItemNext;
        if (workItem != 0) {
            localDataAlt = workItem;
            Memory.release(workItem);
            return workItemNext;
        }
        return workItemNext;
    }

    processIceAgeDodoLogicTertiary() {
        let randomUnit = 0;
        let timeMgr = 0;
        timeMgr = TimeManager.getInstance();
        if (timeMgr.curTime > this.timeFlyingAvailable) {
            randomUnit = RandomGenerator.nextUnitFloat();
            if ((((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) + 0.0) < this.chanceToStartFlying) {
                return 1;
            }
        }
        return 0;
    }

    static processFlyStart(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemAux = Memory.readInt64((Memory.readInt64(zombie)) + 312);
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAlt = result + 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAlt, targetX, workItemNext);
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        FunctionPointer.invoke(workItemAux)(zombie, "fly_start", 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        return queryResult;
                    }
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    FunctionPointer.invoke(workItemAux)(zombie, "fly_start", 0, entityWeakRef);
                    queryResult = WeakRef.clear(entityWeakRef);
                    return queryResult;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAlt = allocatedBuffer;
                Memory.copy(workItemAlt, targetX, workItemNext);
                Memory.writeUint8(workItemAlt + workItemNext, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            FunctionPointer.invoke(workItemAux)(zombie, "fly_start", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            return queryResult;
        }
        RuntimeError.throwLengthError();
    }

    static processIceAgeDodoLogicFourth(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localDataFifth = 14;
        localData = 0;
        WeakRef.copy(entityWeakRef);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemAux = Memory.readInt64((Memory.readInt64(zombie)) + 312);
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                shouldJumpFirst = false;
                if (workItemNext < 23) {
                    localDataNext = workItemNext << 1;
                    workItemAlt = result + 1;
                    if (workItemNext != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                    localDataNext = ((workItemNext + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, targetX, workItemNext);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                FunctionPointer.invoke(workItemAux)(zombie, localDataFifth, 0, entityWeakRef);
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
                if ((localDataFifth & 1) != 0) {
                    queryResultNext = Memory.release(localData);
                    result = queryResultNext;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

    static onBullHookSecondary(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 368)) | 1) : ((Memory.readInt32(zombie, 368)) & 4294967294);
        Memory.writeInt32(zombie, 368, workItem);
        return;
    }

    static processIceAgeDodoLogicFifth(zombie) {
        let workItem = 0;
        workItem = Memory.readInt64(zombie, 408);
        if ((Memory.readUint8(workItem, 6)) != 0) {
            return 1;
        }
        return (Memory.readUint8(workItem, 20)) != 0;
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
                queryResult = ZombieIceAgeDodo.processPushGriditemLogicFourth(target, resolvedEntity);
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

    static processIceAgeDodoLogicSixth(zombie) {
        let queryResult = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0;
        workItem = Memory.readInt64(zombie, 136);
        workItemNext = Memory.readInt64(zombie, 144);
        if (workItem != workItemNext) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResult = ZombieIceAgeDodo.processIceAgeDodoLogicFifth(resolvedEntity);
                if ((queryResult & 1) != 0) {
                    return 1;
                }
                workItem = workItem + 8;
            } while (workItemNext != workItem);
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

    static processPushDefLogicSeventh(zombie, target) {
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
