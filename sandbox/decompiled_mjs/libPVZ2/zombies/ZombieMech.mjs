/**
 * ZombieMech extends Zombie
 * Hierarchy: ZombieMech -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieMech extends Zombie {
    constructor() {
        super();
        this.stunDuration = null;
        this.stunDamageEffect = null;
        this.damageState = null;
    }

    getRtClass() {
        if (!ZombieMech._cachedRtClass) {
            ZombieMech._cachedRtClass = RtClass.create("ZombieMech", Zombie.getStaticClass());
            ZombieMech.registerReflection();
        }
        return ZombieMech._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieMech.ClassDescriptor;
        this.secondaryInterface = ZombieMech.ClassDescriptor + 1688;
        WeakRef.clear(this.stunDamageEffect);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombieMech.ClassDescriptor;
        this.secondaryInterface = ZombieMech.ClassDescriptor + 1688;
        WeakRef.clear(this.stunDamageEffect);
        super.destroy();
        return Memory.release(this);
    }

    onRemovedFromBoard() {
        let entityWeakRef = {};
        let entityWeakRefNext = 0, resolvedEntity = 0;
        let isMatch = WeakRef.isValid(this.stunDamageEffect);
        entityWeakRefNext = this.stunDamageEffect;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            Board.attachEffectToEntity(resolvedEntity);
        }
        WeakRef.initFromObject(entityWeakRef, 0);
        WeakRef.assign(entityWeakRefNext, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResult = super.onRemovedFromBoard();
        return queryResult;
    }

    update() {
        let animRig = 0, queryResultNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRef = 0;
        super.update();
        let queryResult = this.getZombieMechProps();
        workItemNext = Memory.readInt32(queryResult, 616);
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        let healthThreshold = WeakRef.clear(entityWeakRef, resolvedEntity.maxBaseHealth);
        let healthThresholdNext = (resolvedEntity.maxBaseHealth) / ((workItemNext) + 1);
        let workItemAlt = (workItemNext) - (this.hitpoints / healthThresholdNext);
        let workItemAux = ((workItemNext) < (workItemAlt & (~(workItemAlt >> 31)))) ? (workItemNext) : (workItemAlt & (~(workItemAlt >> 31)));
        result = healthThreshold;
        workItem = workItemAux;
        if (workItem != this.damageState) {
            this.damageState = workItem;
            animRig = Zombie.getAnimRig(this);
            queryResultNext = animRig.updateCustomVisualStage(this.damageState);
            result = queryResultNext;
        }
        return result;
    }

    onSpawned() {
        let queryResult = super.onSpawned();
        this.damageState = 0;
        return queryResult;
    }

    onHitByEmp(stunDuration, stunDurationNext) {
        this.stunDuration = stunDurationNext;
        this.empStunSourceId = stunDuration;
        return this.enterState("ZS_MECH_EMPeachStun");
    }

    isStunnedByEmp() {
        let isMatch = 0;
        let queryResult = Engine.executeHelperVariant101(this);
        if (queryResult != 16) {
            isMatch = this.hasCondition("stun");
            if ((isMatch & 1) == 0) return this.hasCondition("dazeystunned");
        }
        return 1;
    }

    canBeTossedStrong() {
        return 0;
    }

    canBeTossedWeak() {
        return 0;
    }

    getCollisionGroupMask() {
        return 262144;
    }

    enterStateEMPeachStun() {
        let computedMetric = 0, queryResultNext = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let allocatedBuffer = 0, queryResult = 0;
        let resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataAlt = 0;
        Zombie.getAnimRig(this);
        ZombieMech.processStunStart();
        let board = Board.getCurrent();
        let rtClass = Effect_PopAnim.getStaticClass();
        Board.spawnEffectPopAnim(board, rtClass);
        Engine.invokeIsValidHelperVariant2("POPANIM_EFFECTS_EMPEACH_DAMAGE", entityWeakRefNext);
        workItem = queryResultNext;
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        WeakRef.clear(entityWeakRefNext);
        EffectPopAnim.setCentered(resolvedEntity, 1);
        Memory.writeFloat64(localData, 0.0078125);
        localDataAlt = 1103626240;
        EffectPopAnim.setWorldPosition(resolvedEntity, this, entityWeakRef, 1);
        localData = 0;
        localDataAlt = 0;
        localDataNext = 0;
        let workItemAux = (this.empStunSourceId > 0) ? ((this.empStunSourceId < 1) ? this.empStunSourceId : (0 + 1)) : 0;
        let queryResultAlt = StringUtils.byteLength(Memory.readInt64((EngineGlobals.staticSlot199) + (workItemAux << 3)));
        workItem = Memory.readInt64((EngineGlobals.staticSlot199) + (workItemAux << 3));
        workItemNext = queryResultAlt;
        shouldJumpSecond = false;
        if (workItemNext < -16) {
            shouldJumpFirst = false;
            if (workItemNext < 23) {
                localData = workItemNext << 1;
                workItemAlt = entityWeakRef | 1;
                if (workItemNext != 0) {
                    shouldJumpFirst = true;
                }
            } else {
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAlt = allocatedBuffer;
                Memory.copy(workItemAlt, workItem, workItemNext);
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                Memory.writeUint8(workItemAlt + workItemNext, 0);
                EffectPopAnim.playLoopedEffectClip(resolvedEntity, entityWeakRef, 0, Number.MAX_VALUE);
                Engine.invokeGetInstanceHelperVariant2(resolvedEntity);
                PopAnimRig.playRandomVariantClip();
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, (resolvedEntity + 8));
                WeakRef.copy(entityWeakRef, entityWeakRefAlt);
                WeakRef.assign(this.stunDamageEffect, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                WeakRef.clear(entityWeakRefAlt);
                queryResult = this.getZombieMechProps();
                computedMetric = BoardEntity.playSound(this, (queryResult + 568), 0.0);
                return computedMetric;
            }
        }
        RuntimeError.throwLengthError(entityWeakRef);
    }

    updateStateEMPeachStun() {
        let result = 0;
        let queryResult = this.clearPendingAnimCallback();
        if (queryResult > this.stunDuration) {
            Zombie.getAnimRig(this);
            ZombieMech.processGargantuarMechLogicFifth();
            this.stunDuration = Number.MAX_VALUE;
        }
        Zombie.getAnimRig(this);
        let queryResultNext = Engine.executeHelperVariant76();
        result = queryResultNext;
        if ((result & 1) != 0) {
            return result;
        }
        return this.requestWalkState();
    }

    exitStateEMPeachStun() {
        let entityWeakRef = {};
        let entityWeakRefNext = 0, resolvedEntity = 0;
        let isMatch = WeakRef.isValid(this.stunDamageEffect);
        entityWeakRefNext = this.stunDamageEffect;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            Board.attachEffectToEntity(resolvedEntity);
        }
        WeakRef.initFromObject(entityWeakRef, 0);
        WeakRef.assign(entityWeakRefNext, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResult = this.getZombieMechProps();
        let computedMetric = BoardEntity.playSound(this, (queryResult + 592), 0.0);
        return computedMetric;
    }

    static processEntityLogicVariant19(zombie, target, context, options) {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((zombie + 40), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        Memory.writeInt32(zombie, 56, options);
        Memory.writeInt64(zombie, 48, Memory.readInt64(context));
        Memory.writeInt32(zombie, 16, ((Memory.readInt32(zombie, 16)) | 2));
        return queryResult;
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieMech", 1120);
        }
        StateMachineTableBuilder.registerClassStates(ZombieFutureProtector.getStaticClass(), [
            { stateId: 17, name: "ZS_Protector_ActivatingShield", onEnter: "enterStateActivatingShield", onUpdate: "updateStateActivatingShield", onExit: "exitStateActivatingShield" },
            { stateId: 18, name: "ZS_Protector_DeactivatingShield", onEnter: "enterStateDeactivatingShield", onUpdate: "updateStateDeactivatingShield", onExit: "exitStateDeactivatingShield" },
            { stateId: 16, name: "ZS_MECH_EMPeachStun", onEnter: "enterStateEMPeachStun", onUpdate: "updateStateEMPeachStun", onExit: "exitStateEMPeachStun" },
        ]);
    }

    getZombieMechProps() {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            rtClass = ZombieMech.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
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
        result = Memory.readInt64(ZombieMech.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieMech.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieMech.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieMechProps", workItem, ZombieMechProps.createInstance);
            ZombieMech.registerReflectionVariant2();
            result = Memory.readInt64(ZombieMech.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieMechProps", 624);
        }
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

    static processGargantuarMechLogicFifth(zombie) {
        let queryResult = 0, computedMetricNext = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localData = 16;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let computedMetric = zombie.spawnHitEffect(computedMetricNext, 0, localDataAlt);
        result = computedMetric;
        if ((localData & 1) != 0) {
            queryResult = Memory.release(localDataNext);
            result = queryResult;
        }
        Memory.writeInt32(zombie, 588, 6);
        return result;
    }

}
