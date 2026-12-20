/**
 * ZombieWeasel extends ZombieChicken
 * Hierarchy: ZombieWeasel -> ZombieChicken -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieWeasel extends ZombieChicken {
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
        super.destroy();
        return Memory.release(this);
    }

    enterStateElectrocute() {
        let queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemNext = 0;
        let targetX = 0.0, elapsedDuration = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0;
        targetX = this.positionX;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        let rtClass = Effect_PopAnim.getStaticClass();
        let queryResult = Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.type);
        let workItemAlt = resolvedEntity;
        resolvedEntity = queryResult;
        elapsedDuration = Memory.readFloat64(workItemAlt, 228);
        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        Engine.invokeIsValidHelperVariant2((resolvedEntityNext + 128), entityWeakRefNext);
        resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
        EffectPopAnim.attachRig(resolvedEntity, resolvedEntityNext, 0);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        EffectPopAnim.setPosition3D(resolvedEntity, localData, -1);
        let queryResultNext = this.isTargetableOnBoard();
        Memory.writeInt32(resolvedEntity, 28, (queryResultNext + 1));
        EffectPopAnim.playEffectClip(resolvedEntity, "weasel_shock", 0);
        let queryResultAlt = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot91);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResultAlt;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        resolvedEntity = engine.messageRouter;
        resolvedEntityNext = Memory.readInt64(queryResultAlt);
        workItemNext = Memory.readInt64(queryResultAlt, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultAux = resolvedEntityNext.registerOrSerializeFields(this);
                result = queryResultAux;
                resolvedEntityNext = resolvedEntityNext + 48;
            } while (workItemNext != resolvedEntityNext);
            workItem = Memory.readInt32(resolvedEntity, 80);
        }
        Memory.writeInt32(resolvedEntity, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            queryResultExtra = MessageRouter.flushDeferred(resolvedEntity);
            result = queryResultExtra;
        }
        return result;
    }

    playAshDeathEffect() {
        let queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemNext = 0;
        let targetX = 0.0, elapsedDuration = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0;
        targetX = this.positionX;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        let rtClass = Effect_PopAnim.getStaticClass();
        let queryResult = Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.type);
        let workItemAlt = resolvedEntity;
        resolvedEntity = queryResult;
        elapsedDuration = Memory.readFloat64(workItemAlt, 228);
        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        Engine.invokeIsValidHelperVariant2((resolvedEntityNext + 128), entityWeakRefNext);
        resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
        EffectPopAnim.attachRig(resolvedEntity, resolvedEntityNext, 0);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        EffectPopAnim.setPosition3D(resolvedEntity, localData, -1);
        let queryResultNext = this.isTargetableOnBoard();
        Memory.writeInt32(resolvedEntity, 28, (queryResultNext + 1));
        EffectPopAnim.playEffectClip(resolvedEntity, "weasel_burn", 0);
        let queryResultAlt = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot90);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResultAlt;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        resolvedEntity = engine.messageRouter;
        resolvedEntityNext = Memory.readInt64(queryResultAlt);
        workItemNext = Memory.readInt64(queryResultAlt, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultAux = resolvedEntityNext.registerOrSerializeFields(this);
                result = queryResultAux;
                resolvedEntityNext = resolvedEntityNext + 48;
            } while (workItemNext != resolvedEntityNext);
            workItem = Memory.readInt32(resolvedEntity, 80);
        }
        Memory.writeInt32(resolvedEntity, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            queryResultExtra = MessageRouter.flushDeferred(resolvedEntity);
            result = queryResultExtra;
        }
        return result;
    }

    handleVirtualChickenBucket() {
        let resolvedEntity = 0, resolvedEntityNext = 0;
        let targetX = 0.0, elapsedDuration = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0;
        targetX = this.positionX;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        let rtClass = Effect_PopAnim.getStaticClass();
        let queryResult = Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.type);
        let workItem = resolvedEntity;
        resolvedEntity = queryResult;
        elapsedDuration = Memory.readFloat64(workItem, 228);
        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        Engine.invokeIsValidHelperVariant2((resolvedEntityNext + 128), entityWeakRefNext);
        resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
        EffectPopAnim.attachRig(resolvedEntity, resolvedEntityNext, 0);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        EffectPopAnim.setPosition3D(resolvedEntity, localData, -1);
        let queryResultNext = this.isTargetableOnBoard();
        Memory.writeInt32(resolvedEntity, 28, (queryResultNext + 1));
        let queryResultAlt = EffectPopAnim.playEffectClip(resolvedEntity, "weasel_die", 0);
        return queryResultAlt;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieChicken", 1096);
        }
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieWeasel.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieWeasel.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieWeasel.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3592, rtClassNext);
                rtClassAlt = Zombie.getStaticClass();
                rtClassNext.initializeRtClass("ZombieChicken", rtClassAlt, ZombieChicken.createInstance);
                ZombieWeasel.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3592);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieWeasel", workItem, ZombieWeasel.createInstance);
            ZombieWeasel.registerReflectionVariant2();
            result = Memory.readInt64(ZombieWeasel.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieWeasel", 1096);
        }
    }

}
