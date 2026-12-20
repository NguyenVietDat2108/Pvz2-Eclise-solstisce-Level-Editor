/**
 * ZombieCarnieDove extends ZombiePirateParrot
 * Hierarchy: ZombieCarnieDove -> ZombiePirateParrot -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieCarnieDove extends ZombiePirateParrot {
    constructor() {
        super();
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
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

    onDeathCleanup() {
        return this.spawnChickenEffect(1);
    }

    spawnChickenEffect() {
        let queryResultNext = 0, computedMetricSixth = 0;
        let resolvedEntity = 0, workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let targetX = 0.0, elapsedDuration = 0.0, computedMetricAux = 0.0;
        let entityWeakRef = 0;
        let queryResult = this.getZombieCarnieMagicianDoveProps();
        let rtClass = Effect_PopAnim.getStaticClass();
        Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        Engine.invokeIsValidHelperVariant2("POPANIM_ZOMBIE_CHICKEN", entityWeakRef);
        workItem = queryResultNext;
        targetX = this.positionX;
        elapsedDuration = Memory.readFloat64(queryResult, 600);
        computedMetricAux = Memory.readFloat64(queryResult, 228);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        let computedMetricExtra = simd_pack_f32x2(((computedMetric - computedMetricAlt) + computedMetricNext), ((simd_lane_f32(targetX, 1) - simd_lane_f32(computedMetricAux, 1)) + simd_lane_f32(elapsedDuration, 1)));
        WeakRef.clear(entityWeakRef, simd_pack_f32x2((computedMetric - computedMetricAlt), (simd_lane_f32(targetX, 1) - simd_lane_f32(computedMetricAux, 1))));
        EffectPopAnim.setPosition3D(resolvedEntity, computedMetricFifth, -1);
        let queryResultAlt = this.isTargetableOnBoard();
        Memory.writeInt32(resolvedEntity, 28, (queryResultAlt + 1));
        computedMetricSixth = "feather_burst";
        EffectPopAnim.playEffectClip(resolvedEntity, computedMetricFifth, 0);
        computedMetricSixth = "Play_Bird_Explo";
        let computedMetricSeventh = BoardEntity.playSound(this, computedMetricFifth, 0.0);
        return computedMetricSeventh;
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombiePirateParrot", 1144);
        }
        StateMachineTableBuilder.registerClassStates(ZombieCarnieDove.getStaticClass(), [
            { stateId: 16, name: "ZS_P_FlyToTarget", onEnter: "enterStateFlyToTarget", onUpdate: "updateStateFlyToTarget", onExit: "exitStateFlyToTarget" },
            { stateId: 17, name: "ZS_P_AttachedToPlant", onEnter: "enterStateAttachedToPlant", onUpdate: "updateStateAttachedToPlant", onExit: "exitStateAttachedToPlant" },
            { stateId: 18, name: "ZS_P_PickingUpPlant", onEnter: "enterStatePickingUpPlant", onUpdate: "updateStatePickingUpPlant", onExit: "exitStatePickingUpPlant" },
            { stateId: 19, name: "ZS_P_DestroyingPlant", onEnter: "enterStateDestroyingPlant", onUpdate: "updateStateDestroyingPlant", onExit: "exitStateDestroyingPlant" },
            { stateId: 20, name: "ZS_P_Returning", onEnter: "enterStateReturning", onUpdate: "updateStateReturning", onExit: "exitStateReturning" },
            { stateId: 21, name: "ZS_P_FlyingAway", onEnter: "enterStateFlyingAway", onUpdate: "updateStateFlyingAway", onExit: "exitStateFlyingAway" },
        ]);
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieCarnieDove.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieCarnieDove.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieCarnieDove.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1912, rtClassNext);
                rtClassAlt = Zombie.getStaticClass();
                rtClassNext.initializeRtClass("ZombiePirateParrot", rtClassAlt, ZombiePirateParrot.createInstance);
                ZombieCarnieDove.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1912);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieCarnieDove", workItem, ZombieCarnieDove.createInstance);
            ZombieCarnieDove.registerReflectionVariant2();
            result = Memory.readInt64(ZombieCarnieDove.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieCarnieDove", 1144);
        }
    }

    getZombieCarnieMagicianDoveProps() {
        let queryResult = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            queryResult = ZombieCarnieDove.getStaticClassVariant3();
            isMatch = resolvedEntity.isInstanceOf(queryResult);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieCarnieDove.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieCarnieDove.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieCarnieDove.staticDescriptorSecondary);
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
            ZombiePirateCaptainParrotProps.registerReflection();
            result = Memory.readInt64(ZombieCarnieDove.staticDescriptorPrimary);
        }
        return result;
    }

    static getStaticClassVariant3() {
        if (!ZombieCarnieMagicianDoveProps._cachedRtClass) {
            ZombieCarnieMagicianDoveProps._cachedRtClass = RtClass.create("ZombieCarnieMagicianDoveProps", ZombiePirateParrot.getStaticClass());
            ZombieCarnieMagicianDoveProps.registerReflection();
        }
        return ZombieCarnieMagicianDoveProps._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieCarnieMagicianDoveProps", 608);
        }
    }

}
