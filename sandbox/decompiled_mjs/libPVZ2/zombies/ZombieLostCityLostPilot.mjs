/**
 * ZombieLostCityLostPilot extends ZombieWithActions
 * Hierarchy: ZombieLostCityLostPilot -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieLostCityLostPilot extends ZombieWithActions {
    constructor() {
        super();
        this.timeToFallFromHang = null;
    }

    getRtClass() {
        if (!ZombieLostCityLostPilot._cachedRtClass) {
            ZombieLostCityLostPilot._cachedRtClass = RtClass.create("ZombieLostCityLostPilot", ZombieWithActions.getStaticClass());
            ZombieLostCityLostPilot.registerReflection();
        }
        return ZombieLostCityLostPilot._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = ZombieWithActions.ClassDescriptor;
        this.secondaryInterface = ZombieWithActions.ClassDescriptor + 1752;
        workItem = this.actionQueue;
        if (workItem != 0) {
            entityWeakRef = this.activeActionsEnd;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.actionQueue;
                this.activeActionsEnd = workItem;
                Memory.release(result);
                WeakRef.clear(this.currentAction);
                WeakRef.clear(this.lastAction);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.activeActionsEnd = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.currentAction);
        WeakRef.clear(this.lastAction);
        super.destroy();
        return Memory.release(this);
    }

    onConditionApplied(conditionType) {
        let queryResult = 0, animRig = 0;
        let result = 0, workItem = 0;
        result = this;
        workItem = conditionType;
        if (workItem <= 44) {
            if (((1 << ((workItem) & 63)) & 26388279068672) != 0) {
                queryResult = Engine.executeHelperVariant101(this);
                result = queryResult;
                if ((result - 19) <= 2) {
                    Engine.executeHelperVariant102(this, 0);
                    animRig = Zombie.getAnimRig(this);
                    Memory.writeUint8(animRig, 664, 0);
                    return this.enterState("ZS_Walk");
                }
            }
        }
        return result;
    }

    canBeBlownByWind(target) {
        let rtClass = 0, isMatch = 0, queryResult = 0, workItemAlt = 0, queryResultNext = 0, queryResultAlt = 0, animRig = 0, queryResultExtra = 0, queryResultFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        stepGuard: {
            if (target != 0) {
                rtClass = Plant.getStaticClass();
                isMatch = target.isInstanceOf(rtClass);
                if ((isMatch & 1) != 0) {
                    queryResult = target.getDefaultPropertySheet();
                    workItemAlt = (((Memory.readUint8(queryResult)) & 1) == 0) ? ((Memory.readUint8(queryResult)) >> 1) : Memory.readInt64(queryResult, 8);
                    result = queryResult;
                    workItemNext = Memory.readUint8(queryResult);
                    if (workItemAlt == 6) {
                        queryResultNext = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(result, 16) : (result + 1)), "blover", 6);
                        if (queryResultNext == 0) break stepGuard;
                    }
                }
            }
            queryResultAlt = Engine.executeHelperVariant101(this);
            result = queryResultAlt;
            if ((result - 19) <= 2) {
                Engine.executeHelperVariant102(this, 0);
                animRig = Zombie.getAnimRig(this);
                Memory.writeUint8(animRig, 664, 0);
                workItem = 1;
                return Zombie.enterState(this, workItem, 0);
            }
            return result;
        }
        let queryResultAux = Zombie.isDead(this);
        result = queryResultAux;
        if ((result & 1) != 0) {
            queryResultExtra = Engine.executeHelperVariant101(this);
            result = queryResultExtra;
            if (result != 1) {
                queryResultFifth = Engine.executeHelperVariant101(this);
                if (queryResultFifth == 19) {
                Zombie.refreshRowAttachment(this, 0);
                }
                workItem = 22;
                return Zombie.enterState(this, workItem, 0);
            }
        }
        return result;
        if (queryResultFifth == 19) {
            Zombie.refreshRowAttachment(this, 0);
        }
        workItem = 22;
        return Zombie.enterState(this, workItem, 0);
    }

    onBlownByWind() {
        let queryResultNext = 0, animRig = 0;
        let result = 0;
        let queryResult = Engine.executeHelperVariant101(this);
        result = queryResult;
        if (result != 19) {
            queryResultNext = Engine.executeHelperVariant101(this);
            result = queryResultNext;
            if ((result - 19) <= 2) {
                Engine.executeHelperVariant102(this, 0);
                animRig = Zombie.getAnimRig(this);
                Memory.writeUint8(animRig, 664, 0);
                return this.enterState("ZS_Walk");
            }
        }
        return result;
    }

    getAttackRect(outResult) {
        let queryResultNext = 0;
        let result = 0;
        super.getAttackRect();
        let queryResult = this.isInState("ZS_LP_HangIdle");
        if ((queryResult & 1) == 0) {
            queryResultNext = this.isInState("ZS_LP_HangEat");
            result = queryResultNext;
            if ((result & 1) == 0) {
                return result;
            }
        }
        let props = this.getProps();
        Memory.writeInt32(outResult, 4, ((Memory.readInt32(outResult, 4)) + (props.HangingAttackRectOffsetY)));
        return props;
    }

    canTargetPlantHeight(plantHeightClass) {
        let workItem = 0;
        let queryResult = Zombie.isDead(this);
        workItem = plantHeightClass;
        if ((queryResult & 1) != 0) {
            return (workItem) > 1;
        }
        return super.canTargetPlantHeight(workItem);
    }

    getFlickAndKnockbackFlags() {
        return 1;
    }

    updateStateWalk() {
        let result = 0;
        let eatTarget = this.findTargetInAttackRect();
        result = eatTarget;
        if (result != 0) {
            return this.enterState("ZS_Eat");
        }
        return result;
    }

    updateStateEat() {
        let result = 0, workItem = 0;
        let eatTarget = this.findTargetInAttackRect();
        workItem = eatTarget;
        if (workItem != 0) {
            return this.processMeleeEatTick(workItem);
        }
        let queryResult = Zombie.hasSecondaryEatTarget(this);
        result = queryResult;
        if ((result & 1) != 0) {
            return result;
        }
        return this.enterState("ZS_Walk");
    }

    updateWaterSubmersion() {
        let animRig = Zombie.getAnimRig(this);
        Memory.writeUint8(animRig, 664, 0);
        let animRigNext = Zombie.getAnimRig(this);
        return animRigNext.playDeathAnim();
    }

    refreshArmorVisualStage() {
        let queryResultNext = 0, animRig = 0;
        let result = 0;
        let queryResult = Engine.executeHelperVariant101(this);
        result = queryResult;
        if (result != 19) {
            queryResultNext = Engine.executeHelperVariant101(this);
            result = queryResultNext;
            if ((result - 19) <= 2) {
                Engine.executeHelperVariant102(this, 0);
                animRig = Zombie.getAnimRig(this);
                Memory.writeUint8(animRig, 664, 0);
                return this.enterState("ZS_Walk");
            }
        }
        return result;
    }

    enterBleedOutFromDamage() {
        let queryResult = Zombie.isDead(this);
        if ((queryResult & 1) != 0) {
            return this.enterState("ZS_LP_HangBleed");
        }
        return super.enterBleedOutFromDamage();
    }

    canBeTossedStrong() {
        let animRig = Zombie.getAnimRig();
        return (Memory.readUint8(animRig, 664)) == 0;
    }

    canBeTossedWeak() {
        let animRig = Zombie.getAnimRig();
        return (Memory.readUint8(animRig, 664)) == 0;
    }

    enterStateHangStart() {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        Engine.executeHelperVariant102(this, 1);
        let animRig = Zombie.getAnimRig(this);
        Memory.writeUint8(animRig, 664, 1);
        let animRigNext = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onHangStartCompleted");
        ZombieLostCityLostPilot.processHANGDROP(animRigNext, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let queryResult = Zombie.refreshRowAttachment(this, 1);
        return queryResult;
    }

    updateStateHangStart() {
        return;
    }

    exitStateHangStart() {
        return;
    }

    enterStateHangIdle() {
        let entityWeakRef = {};
        let result = 0, workItem = 0, timeMgr = 0;
        let localData = 0, localDataNext = 0;
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataNext = 0;
        localData = 0;
        ZombieLostCityLostPilot.processHANGIDLE(animRig, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let props = this.getProps();
        result = props;
        workItem = props;
        timeMgr = TimeManager.getInstance();
        this.timeToFallFromHang = timeMgr.curTime + workItem.HangingNoEatTimeUntilDrop;
        return result;
    }

    updateStateHangIdle() {
        let result = 0, workItem = 0, timeMgr = 0;
        let eatTarget = this.findTargetInAttackRect();
        result = eatTarget;
        if (result != 0) {
            workItem = 21;
        } else {
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime < this.timeToFallFromHang) {
                return result;
            }
            this.timeToFallFromHang = Number.MAX_VALUE;
            workItem = 22;
        }
        return Zombie.enterState(this, workItem, 0);
    }

    exitStateHangIdle() {
        return;
    }

    enterStateHangEat() {
        let entityWeakRef = 0;
        let result = 0, timeMgr = 0;
        let localData = 0, localDataNext = 0;
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataNext = 0;
        localData = 0;
        ZombieLostCityLostPilot.processLostCityLostPilotLogic(animRig, entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        result = queryResult;
        timeMgr = TimeManager.getInstance();
        this.nextChewSoundTime = BitUtils.bitCast(timeMgr.curTime);
        return result;
    }

    updateStateHangEat() {
        let workItem = 0;
        let eatTarget = this.findTargetInAttackRect();
        workItem = eatTarget;
        if (workItem != 0) {
            return this.processMeleeEatTick(workItem);
        }
        return this.enterState("ZS_LP_HangIdle");
    }

    exitStateHangEat() {
        return;
    }

    enterStateHangCut() {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        Engine.executeHelperVariant102(this, 0);
        let animRig = Zombie.getAnimRig(this);
        Memory.writeUint8(animRig, 664, 0);
        let animRigNext = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onHangCutCompleted");
        ZombieLostCityLostPilot.processLostCityLostPilotLogicSecondary(animRigNext, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let computedMetric = this.applyCondition("unsuspendable", 0, Number.MAX_VALUE, 0.0);
        return computedMetric;
    }

    updateStateHangCut() {
        return;
    }

    exitStateHangCut() {
        return this.removeCondition("unsuspendable");
    }

    enterStateHangBleed() {
        let animRig = Zombie.getAnimRig();
        return animRig.playDeathAnim();
    }

    updateStateHangBleed() {
        return;
    }

    exitStateHangBleed() {
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieLostCityLostPilotProps", 600);
        }
    }

    static registerReflectionVariant2() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieLostCityLostPilot", 1160);
        }
        StateMachineTableBuilder.registerClassStates(ZombieLostCityLostPilot.getStaticClass(), [
            { stateId: 19, name: "ZS_LP_HangStart", onEnter: "enterStateHangStart", onUpdate: "updateStateHangStart", onExit: "exitStateHangStart" },
            { stateId: 20, name: "ZS_LP_HangIdle", onEnter: "enterStateHangIdle", onUpdate: "updateStateHangIdle", onExit: "exitStateHangIdle" },
            { stateId: 21, name: "ZS_LP_HangEat", onEnter: "enterStateHangEat", onUpdate: "updateStateHangEat", onExit: "exitStateHangEat" },
            { stateId: 22, name: "ZS_LP_HangCut", onEnter: "enterStateHangCut", onUpdate: "updateStateHangCut", onExit: "exitStateHangCut" },
            { stateId: 23, name: "ZS_LP_HangBleed", onEnter: "enterStateHangBleed", onUpdate: "updateStateHangBleed", onExit: "exitStateHangBleed" },
        ]);
    }

    static processHANGDROP(zombie, target) {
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
                        queryResult = FunctionPointer.invoke(workItemExtra)(zombie, "HANG_DROP", 0, entityWeakRef);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) != 0;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    queryResult = FunctionPointer.invoke(workItemExtra)(zombie, "HANG_DROP", 0, entityWeakRef);
                    workItemNext = queryResult;
                    WeakRef.clear(entityWeakRef);
                    return (workItemNext) != 0;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, targetX, workItemAlt);
                Memory.writeUint8(workItemAux + workItemAlt, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            queryResult = FunctionPointer.invoke(workItemExtra)(zombie, "HANG_DROP", 0, entityWeakRef);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            return (workItemNext) != 0;
        }
        RuntimeError.throwLengthError();
    }

    static processHANGIDLE(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = zombie;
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
                        queryResult = PopAnimRig.queueClip(zombie, "HANG_IDLE", 0, entityWeakRef);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) != 0;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    queryResult = PopAnimRig.queueClip(zombie, "HANG_IDLE", 0, entityWeakRef);
                    workItemNext = queryResult;
                    WeakRef.clear(entityWeakRef);
                    return (workItemNext) != 0;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, targetX, workItemAlt);
                Memory.writeUint8(workItemAux + workItemAlt, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            queryResult = PopAnimRig.queueClip(zombie, "HANG_IDLE", 0, entityWeakRef);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            return (workItemNext) != 0;
        }
        RuntimeError.throwLengthError();
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ZombieLostCityLostPilotProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processLostCityLostPilotLogic(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localData = 0;
        localDataFifth = 16;
        WeakRef.copy(entityWeakRef);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = zombie;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                if (workItemAlt < 23) {
                    localDataNext = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemAux, targetX, workItemAlt);
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                        queryResult = PopAnimRig.queueClip(zombie, localDataFifth, 0, entityWeakRef);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) != 0;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                    queryResult = PopAnimRig.queueClip(zombie, localDataFifth, 0, entityWeakRef);
                    workItemNext = queryResult;
                    WeakRef.clear(entityWeakRef);
                    return (workItemNext) != 0;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localDataNext = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, targetX, workItemAlt);
                Memory.writeUint8(workItemAux + workItemAlt, 0);
            }
            Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
            queryResult = PopAnimRig.queueClip(zombie, localDataFifth, 0, entityWeakRef);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            return (workItemNext) != 0;
        }
        RuntimeError.throwLengthError();
    }

    static processLostCityLostPilotLogicSecondary(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localData = 0;
        localDataFifth = 16;
        WeakRef.copy(entityWeakRef);
        localDataAlt = 0;
        localDataNext = 0;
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
                    localDataNext = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemAux, targetX, workItemAlt);
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                        queryResult = FunctionPointer.invoke(workItemExtra)(zombie, localDataFifth, 0, entityWeakRef);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) != 0;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                    queryResult = FunctionPointer.invoke(workItemExtra)(zombie, localDataFifth, 0, entityWeakRef);
                    workItemNext = queryResult;
                    WeakRef.clear(entityWeakRef);
                    return (workItemNext) != 0;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localDataNext = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, targetX, workItemAlt);
                Memory.writeUint8(workItemAux + workItemAlt, 0);
            }
            Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
            queryResult = FunctionPointer.invoke(workItemExtra)(zombie, localDataFifth, 0, entityWeakRef);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            return (workItemNext) != 0;
        }
        RuntimeError.throwLengthError();
    }

    static processMeleeEatTick(zombie, target) {
        let workItemExtra = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, allocatedBuffer = 0, queryResultNext = 0, queryResult = 0, computedMetricNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        zombie.buildMeleeAttackDamage(localData);
        ZombieLostCityLostPilot.processEntityLogicVariant40(zombie, target, localData, 1);
        workItemNext = target;
        if ((Memory.readUint8(Memory.readInt64(zombie, 640))) != 0) {
            (zombie + 560).destroyAndFree();
            Memory.writeUint8(Memory.readInt64(zombie, 640), 0);
        }
        if ((Memory.readFloat32(zombie, 620) * Memory.readFloat32(zombie, 396)) > 0.0) {
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime > Memory.readFloat32(zombie, 424)) {
                if (target != 0) {
                    workItemExtra = rt_dynamic_cast<Zombie>target;
                    rtClass = PlantGroup.getStaticClass();
                    isMatch = target.isInstanceOf(rtClass);
                    rtClassNext = GridItem.getStaticClass();
                    isMatchNext = target.isInstanceOf(rtClassNext);
                    workItemNext = ((isMatchNext & 1) != 0) ? target : 0;
                    timeMgr = ((queryResult & 1) != 0) ? target : 0;
                    workItemAlt = ((isMatch & 1) != 0) ? target : 0;
                } else {
                    timeMgr = 0;
                    workItemAlt = 0;
                }
                zombie.playChompSound();
                stepGuard: {
                    if (workItemAlt != 0) {
                        ZombieLostCityLostPilot.processEntityLogicVariant60(workItemAlt);
                    } else {
                        if (workItemNext != 0) {
                            BoardEntity.playSound(workItemNext, "Play_Chomp_Soft", 0.0);
                        } else {
                            if (timeMgr == 0) break stepGuard;
                            computedMetricNext = "Play_Chomp_Soft";
                            BoardEntity.playSound(timeMgr, computedMetric, 0.0);
                        }
                    }
                }
                workItemNext = Memory.readInt64(workItemAux, 16);
                if (workItemNext == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(workItemAux, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                    workItemNext = allocatedBuffer;
                }
                Memory.writeFloat32(zombie, 424, (workItemNext.entityFlags + 1.0));
            }
        }
        if (zombie != 0) {
            workItem = localDataFifth;
            if (workItem != zombie) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (zombie != workItem);
                result = localDataExtra;
            } else {
                result = zombie;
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
                return ZombieLostCityLostPilot.processEntityLogicVariant41(zombie, target, context);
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
                return ZombieLostCityLostPilot.processEntityLogicVariant42(zombie, workItemNext, context, (workItem));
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
        ZombieSpawnActionDefinition.processSpawnDefLogicFifth((target + 136), localData);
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

    static processEntityLogicVariant60(zombie) {
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        resolvedEntity = Memory.readInt64(zombie, 136);
        if (Memory.readInt64(zombie, 144) == resolvedEntity) {
            WeakRef.initEmpty();
        } else {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRef, resolvedEntity);
        }
        let isMatch = WeakRef.isValid(entityWeakRef);
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            (Memory.readInt64(resolvedEntity, 128)).syncAttachedEntities();
        }
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

}
