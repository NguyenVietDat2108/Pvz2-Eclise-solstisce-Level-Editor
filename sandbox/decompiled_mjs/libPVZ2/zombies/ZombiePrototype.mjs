/**
 * ZombiePrototype extends Zombie
 * Hierarchy: ZombiePrototype -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombiePrototype extends Zombie {
    constructor() {
        super();
    }

    getRtClass() {
        if (!ZombiePrototype._cachedRtClass) {
            ZombiePrototype._cachedRtClass = RtClass.create("ZombiePrototype", Zombie.getStaticClass());
            ZombiePrototype.registerReflection();
        }
        return ZombiePrototype._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    setupFromProperties() {
        let queryResult = 0, queryResultNext = 0, isMatch = 0, queryResultAlt = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let animRig = Zombie.getAnimRig(this);
        result = animRig;
        workItem = animRig;
        workItemNext = this;
        if (result != 0) {
            queryResult = this.getZombiePrototypeProps();
            queryResultNext = Engine.invokeGetStaticClassHelperVariant6();
            (Memory.readInt64((Memory.readInt64(engine.app)) + 1992)).destroy(queryResultNext, (queryResult + 568), 0, entityWeakRefNext);
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            isMatch = WeakRef.isValid(entityWeakRefAlt);
            workItemNext = queryResult;
            if ((isMatch & 1) != 0) {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                ZombiePrototype.processPrototypeLogic(workItem, entityWeakRef);
                WeakRef.clear(entityWeakRef);
            }
            ZombiePrototype.onPrototypeHook(workItem, Memory.readFloat32(workItemNext, 224), Memory.readFloat32(workItemNext, 224));
            queryResultAlt = WeakRef.clear(entityWeakRefAlt);
            result = queryResultAlt;
        }
        return result;
    }

    getZombiePrototypeProps() {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            rtClass = ZombiePrototype.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombiePrototype.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombiePrototype.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombiePrototype.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombiePrototypeProps", workItem, ZombiePrototypeProps.createInstance);
            ZombiePrototype.registerReflection();
            result = Memory.readInt64(ZombiePrototype.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombiePrototypeProps", 592);
        }
    }

    static processPrototypeLogic(zombie) {
        return WeakRef.copyAssign(zombie + 664);
    }

    static onPrototypeHook(zombie, duration, targetX) {
        Memory.writeFloat32(zombie, 672, duration);
        Memory.writeFloat32(zombie, 676, targetX);
        return;
    }

    static processRailcartLogicSecondary() {
        let queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, computedMetric = 0;
        let workItem = 0, workItemNext = 0;
        let queryResult = Engine.invokeGetStaticClassHelperVariant6();
        let queryResultNext = Engine.invokeCreateInstanceHelper();
        Memory.writeInt64(queryResult, 72, queryResultNext);
        let queryResultAlt = Engine.invokeGetStaticClassHelperVariant6();
        Memory.writeInt64(queryResultAlt, 80, ZombiePrototype.staticDescriptorPrimary);
        let queryResultAux = Engine.invokeGetStaticClassHelperVariant6();
        let queryResultExtra = WeakRef.fromObject();
        let queryResultFifth = Engine.executeHelperVariant157(queryResultExtra, "I");
        let queryResultSixth = WeakRef.fromObject();
        WeakRef.notEquals(queryResultSixth, queryResultFifth);
        let queryResultSeventh = WeakRef.fromObject();
        WeakRef.equals(queryResultSeventh, queryResultFifth);
        workItem = queryResultFifth;
        workItemNext = queryResultAux;
        if ((workItemNext.renderScale) != workItem) {
            queryResultEighth = WeakRef.fromObject();
            WeakRef.releaseHandle(queryResultEighth, workItemNext.renderScale);
            Memory.writeInt32(workItemNext, 88, (workItem));
            queryResultNinth = WeakRef.fromObject();
            WeakRef.notEquals(queryResultNinth, workItemNext.renderScale);
            queryResultTenth = WeakRef.fromObject();
            computedMetric = WeakRef.equals(queryResultTenth, workItemNext.renderScale);
            Memory.writeInt64(workItemNext, 96, computedMetric);
        }
        let queryResultSlot11 = WeakRef.fromObject();
        let queryResultSlot12 = WeakRef.releaseHandle(queryResultSlot11, (workItem));
        return queryResultSlot12;
    }

}
