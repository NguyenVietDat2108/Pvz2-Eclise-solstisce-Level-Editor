/**
 * ZombieFutureImp extends ZombieImp
 * Hierarchy: ZombieFutureImp -> ZombieImp -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieFutureImp extends ZombieImp {
    constructor() {
        super();
        this.stunDuration = -1.0;
    }

    getRtClass() {
        if (!ZombieFutureImp._cachedRtClass) {
            ZombieFutureImp._cachedRtClass = RtClass.create("ZombieFutureImp", ZombieImp.getStaticClass());
            ZombieFutureImp.registerReflection();
        }
        return ZombieFutureImp._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    getGroundBaselineY() {
        let animRig = 0;
        let result = 0;
        let queryResult = super.getGroundBaselineY();
        if ((queryResult & 1) != 0) {
            animRig = Zombie.getAnimRig(this);
            result = (Memory.readUint8(animRig, 680)) == 0;
        } else {
            result = 0;
        }
        return result;
    }

    onHitByEmp(stunDuration) {
        this.stunDuration = stunDuration;
        return this.enterState("ZS_FUTUREIMP_EMPeachStun");
    }

    isStunnedByEmp() {
        let isMatch = 0;
        let queryResult = Engine.executeHelperVariant101(this);
        if (queryResult != 21) {
            isMatch = this.hasCondition("stun");
            if ((isMatch & 1) == 0) return this.hasCondition("dazeystunned");
        }
        return 1;
    }

    canBeTossedStrong() {
        let queryResult = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        resolvedEntity = WeakRef.resolve(this.type);
        let workItemAlt = (((Memory.readUint8(resolvedEntity, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntity, 8)) >> 1) : Memory.readInt64((resolvedEntity + 8) + 8);
        workItem = resolvedEntity + 8;
        workItemNext = Memory.readUint8(resolvedEntity, 8);
        if (workItemAlt == 10) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? resolvedEntity.positionX : (workItem + 1)), "future_imp", 10);
            resolvedEntity = queryResult != 0;
            return resolvedEntity;
        }
        WeakRef.clear(entityWeakRef);
            return 1;
        return resolvedEntity;
    }

    canBeTossedWeak() {
        let queryResult = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        resolvedEntity = WeakRef.resolve(this.type);
        let workItemAlt = (((Memory.readUint8(resolvedEntity, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntity, 8)) >> 1) : Memory.readInt64((resolvedEntity + 8) + 8);
        workItem = resolvedEntity + 8;
        workItemNext = Memory.readUint8(resolvedEntity, 8);
        if (workItemAlt == 10) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? resolvedEntity.positionX : (workItem + 1)), "future_imp", 10);
            resolvedEntity = queryResult != 0;
            return resolvedEntity;
        }
        WeakRef.clear(entityWeakRef);
            return 1;
        return resolvedEntity;
    }

    updateImpAirbornePhysics() {
        let animRig = Zombie.getAnimRig(this);
        Memory.writeUint8(animRig, 680, 1);
        this.getsUpFromLanding = 1;
        return animRig;
    }

    enterStateEMPeachStun() {
        Zombie.getAnimRig();
        return ZombieFutureImp.processStunStart();
    }

    updateStateEMPeachStun() {
        let animRig = 0, queryResultNext = 0;
        let computedMetric = {};
        let result = 0, timeMgr = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        timeMgr = TimeManager.getInstance();
        this.stunDuration = this.stunDuration - timeMgr.deltaTime;
        if ((this.stunDuration - timeMgr.deltaTime) < 0.0) {
            animRig = Zombie.getAnimRig(this);
            localData = 0;
            localData = 16;
            localDataNext = 0;
            localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
            animRig.playClipWithCallback(computedMetric, 0, localDataAlt);
            timeMgr = animRig;
            Memory.writeInt32(timeMgr, 588, 6);
            this.stunDuration = Number.MAX_VALUE;
        }
        Zombie.getAnimRig(this);
        let queryResult = Engine.executeHelperVariant76();
        result = queryResult;
        if ((result & 1) == 0) {
            queryResultNext = this.requestWalkState();
            this.stunDuration = -1.0;
            result = queryResultNext;
        }
        return result;
    }

    exitStateEMPeachStun() {
        return;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieFutureImp.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieFutureImp.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieFutureImp.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3512, rtClassNext);
                rtClassAlt = Zombie.getStaticClass();
                rtClassNext.initializeRtClass("ZombieBasic", rtClassAlt, ZombieBasic.createInstance);
                ZombieBasic.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3512);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieImp", workItem, ZombieImp.createInstance);
            ZombieFutureImp.registerReflectionVariant2();
            result = Memory.readInt64(ZombieFutureImp.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieFutureImp", 1120);
        }
        StateMachineTableBuilder.registerClassStates(ZombieFutureImp.getStaticClass(), [
            { stateId: 21, name: "ZS_FUTUREIMP_EMPeachStun", onEnter: "enterStateEMPeachStun", onUpdate: "updateStateEMPeachStun", onExit: "exitStateEMPeachStun" },
            { stateId: 16, name: "ZS_I_Flying", onEnter: "enterStateFlying", onUpdate: "updateStateFlying", onExit: "exitStateFlying" },
            { stateId: 17, name: "ZS_I_Landing", onEnter: "enterStateLanding", onUpdate: "updateStateLanding", onExit: "exitStateLanding" },
            { stateId: 18, name: "ZS_I_HitHead", onEnter: "enterStateHitHead", onUpdate: "updateStateHitHead", onExit: "exitStateHitHead" },
            { stateId: 19, name: "ZS_I_Falling", onEnter: "enterStateFalling", onUpdate: "updateStateFalling", onExit: "exitStateFalling" },
            { stateId: 20, name: "ZS_I_GettingUp", onEnter: "enterStateGettingUp", onUpdate: "updateStateGettingUp", onExit: "exitStateGettingUp" },
        ]);
    }

    static processStunStart(zombie) {
        let result = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (zombie + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onStunStartEnd");
        zombie.onDamageTaken("stun_start", 0, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        result = queryResult;
        Memory.writeInt32(zombie, 588, 6);
        return result;
    }

    static registerReflectionVariant2() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieImp", 1112);
        }
        StateMachineTableBuilder.registerClassStates(ZombieBigHeadImp.getStaticClass(), [
            { stateId: 16, name: "ZS_I_Flying", onEnter: "enterStateFlying", onUpdate: "updateStateFlying", onExit: "exitStateFlying" },
            { stateId: 17, name: "ZS_I_Landing", onEnter: "enterStateLanding", onUpdate: "updateStateLanding", onExit: "exitStateLanding" },
            { stateId: 18, name: "ZS_I_HitHead", onEnter: "enterStateHitHead", onUpdate: "updateStateHitHead", onExit: "exitStateHitHead" },
            { stateId: 19, name: "ZS_I_Falling", onEnter: "enterStateFalling", onUpdate: "updateStateFalling", onExit: "exitStateFalling" },
            { stateId: 20, name: "ZS_I_GettingUp", onEnter: "enterStateGettingUp", onUpdate: "updateStateGettingUp", onExit: "exitStateGettingUp" },
        ]);
    }

}
