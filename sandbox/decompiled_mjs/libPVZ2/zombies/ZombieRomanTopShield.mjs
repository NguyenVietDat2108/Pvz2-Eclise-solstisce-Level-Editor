/**
 * ZombieRomanTopShield extends ZombieRomanShield
 * Hierarchy: ZombieRomanTopShield -> ZombieRomanShield -> ZombieCamel -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieRomanTopShield extends ZombieRomanShield {
    constructor() {
        super();
    }

    getRtClass() {
        if (!ZombieRomanTopShield._cachedRtClass) {
            ZombieRomanTopShield._cachedRtClass = RtClass.create("ZombieRomanTopShield", ZombieRomanShield.getStaticClass());
            ZombieRomanTopShield.registerReflection();
        }
        return ZombieRomanTopShield._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onArmorBroken(brokenArmor, context) {
        let queryResultAux = 0, queryResultAlt = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, rtClass = 0, allocatedBufferNext = 0, workItem = 0, queryResultNext = 0, computedMetricNext = 0;
        let workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, resolvedEntityNext = 0, computedMetricAlt = 0;
        let computedMetricAux = 0.0, targetY = 0.0, targetX = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let computedMetricSixth = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localDataExtra = 0;
        localDataAlt = 0;
        workItemNext = brokenArmor;
        workItemAlt = context;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                localDataExtra = Memory.readInt64(workItemAlt, 16);
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(workItemAlt));
            } else {
                resolvedEntity = Memory.readInt64(workItemAlt, 8);
                if (resolvedEntity >= -16) break stepGuard;
                resolvedEntityNext = Memory.readInt64(workItemAlt, 16);
                shouldJumpFirst = false;
                if (resolvedEntity < 23) {
                    localDataAlt = resolvedEntity << 1;
                    computedMetricAlt = localDataAlt | 1;
                    if (resolvedEntity != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                    localDataAlt = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                    computedMetricAlt = allocatedBuffer;
                    Memory.copy(computedMetricAlt, resolvedEntityNext, resolvedEntity);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(computedMetricAlt + resolvedEntity, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                super.onArmorBroken(workItemNext, localDataAlt);
                Zombie.getTypeRefPtr(this);
                queryResult = Zombie.getFacingMultiplier();
                resolvedEntityNext = queryResultAlt;
                computedMetricSixth = queryResult;
                targetY = this.positionY;
                targetX = this.positionX;
                resolvedEntity = WeakRef.resolve(this.propertySheetRef);
                computedMetricExtra = Memory.readFloat32(resolvedEntityNext, 228);
                resolvedEntity = WeakRef.resolve(resolvedEntity);
                rtClass = Effect_PopAnim.getStaticClass();
                queryResultAux = Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
                allocatedBufferNext = Memory.allocate(48);
                localDataNext = allocatedBufferNext;
                Memory.writeBlock128(localData, Memory.readBlock128("1"));
                Engine.invokeIsValidHelperVariant2("POPANIM_EFFECTS_ZOMBIE_ROMAN_TOP_SHIELD_BREAK", entityWeakRef);
                workItem = resolvedEntity;
                resolvedEntity = queryResultAux;
                computedMetricFifth = Memory.readFloat32(workItem, 232);
                resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                EffectPopAnim.attachRig(resolvedEntity, resolvedEntityNext, 0);
                WeakRef.clear(entityWeakRef, ((targetY - (computedMetricAux * computedMetricFifth)) + (computedMetricAux * -67.0)), (computedMetricAux * -67.0), -67.0);
                resolvedEntityNext = (targetX - (computedMetricAux * computedMetricExtra)) + (computedMetricAux * -30.0);
                computedMetricAlt = (targetY - (computedMetricAux * computedMetricFifth)) + (computedMetricAux * -67.0);
                Memory.writeFloat32(localData, resolvedEntityNext);
                Memory.writeFloat32(localDataAux, computedMetricAlt);
                EffectPopAnim.setPosition3D(resolvedEntity, computedMetric, -1);
                queryResultNext = this.isTargetableOnBoard();
                Memory.writeInt32(resolvedEntity, 28, (queryResultNext + 1));
                EffectPopAnim.playEffectClip(resolvedEntity, "animation", 0);
                computedMetricNext = resolvedEntity.onPositionUpdated(computedMetricSixth);
                return computedMetricNext;
            }
        }
        RuntimeError.throwLengthError(localDataAlt);
    }

    isCamelFlagEnabled() {
        return 0;
    }

    isCamelFlagEnabledSecondary() {
        return 0;
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieCamelSegmentType", 1112);
        }
        StateMachineTableBuilder.registerClassStates(ZombieCamel.getStaticClass(), [
            { stateId: 16, name: "ZS_C_CamelIdle", onEnter: "enterStateCamelIdle", onUpdate: "updateStateCamelIdle", onExit: "exitStateCamelIdle" },
            { stateId: 17, name: "ZS_C_Surprised", onEnter: "enterStateSurprised", onUpdate: "updateStateSurprised", onExit: "exitStateSurprised" },
        ]);
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieRomanTopShield.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieRomanTopShield.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieRomanTopShield.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1656, rtClassNext);
                rtClassAlt = Zombie.getStaticClass();
                rtClassNext.initializeRtClass("ZombieCamel", rtClassAlt, ZombieCamel.createInstance);
                ZombieRomanTopShield.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1656);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieRomanShield", workItem, ZombieRomanShield.createInstance);
            ZombieRomanTopShield.registerReflectionVariant2();
            result = Memory.readInt64(ZombieRomanTopShield.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieRomanShield", 1112);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieRomanTopShield", 1112);
        }
    }

}
