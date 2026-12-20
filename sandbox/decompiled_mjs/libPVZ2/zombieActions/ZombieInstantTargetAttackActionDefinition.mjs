/**
 * ZombieInstantTargetAttackActionDefinition extends ZombieProjectileLaunchActionDefinition
 * Hierarchy: ZombieInstantTargetAttackActionDefinition -> ZombieProjectileLaunchActionDefinition -> ZombieProjectileActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieInstantTargetAttackActionDefinition extends ZombieProjectileLaunchActionDefinition {
    constructor() {
        super();
        this.InstantAttack = "Invalid";
    }

    getRtClass() {
        return this.getStaticClassVariant4();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    createActionHandler(target, context) {
        let entityWeakRef = {};
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        ZombieInstantTargetAttackActionDefinition.processInstantTargetAttackDefLogicSecondary(context, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return 1;
    }

    startAction(target) {
        let rtClass = 0, isMatch = 0, queryResult = 0;
        let workItem = 0;
        if (this.InstantAttack == 1) {
            if (target == 0) {
                workItem = 0;
                return (workItem) & 1;
            }
            rtClass = Zombie.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            if ((isMatch & 1) == 0) {
                workItem = 0;
                return (workItem) & 1;
            }
            queryResult = ZombieInstantTargetAttackActionDefinition.processInstantTargetAttackDefLogic(target, 64);
            workItem = queryResult ^ 1;
            return (workItem) & 1;
        }
        workItem = 1;
        return (workItem) & 1;
    }

    static processInstantTargetAttackDefLogic(actionHandler, target) {
        let workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        workItemNext = Memory.readInt64(actionHandler, 536);
        workItemAlt = target;
        if (workItemNext != Memory.readInt64(actionHandler, 544)) {
            do {
                if ((workItemAlt) == 0) {
                    return 1;
                }
                resolvedEntity = WeakRef.resolve(workItemNext);
                workItem = resolvedEntity.velocityX;
                if (workItem == 0) {
                    resolvedEntityNext = Memory.readInt64(resolvedEntity, 16);
                    if (resolvedEntityNext == 0) {
                        resolvedEntityNext = WeakRef.resolve(resolvedEntity + 24);
                        Memory.writeInt64(resolvedEntity, 16, resolvedEntityNext);
                    }
                    workItem = Memory.readInt32(resolvedEntityNext, 92);
                }
                if (((workItem) & (workItemAlt)) != 0) {
                    return 1;
                }
                workItemNext = workItemNext + 8;
            } while (workItemNext != Memory.readInt64(actionHandler, 544));
        }
        return 0;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieInstantTargetAttackActionDefinition.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieInstantTargetAttackActionDefinition.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieInstantTargetAttackActionDefinition.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3320, rtClassNext);
                rtClassAlt = GameObject.getStaticClass();
                rtClassNext.initializeRtClass("ZombieActionHandler", rtClassAlt, ZombieActionHandler.createInstance);
                ZombieActionHandler.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3320);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieProjectileActionHandler", workItem, ZombieProjectileActionHandler.createInstance);
            ZombieProjectileActionHandler.registerReflection();
            result = Memory.readInt64(ZombieInstantTargetAttackActionDefinition.staticDescriptorPrimary);
        }
        return result;
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieInstantTargetAttackActionDefinition.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieInstantTargetAttackActionDefinition.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieInstantTargetAttackActionDefinition.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3312, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("ZombieActionDefinition", rtClassAlt, ZombieActionDefinition.createInstance);
                ZombieActionDefinition.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3312);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieProjectileActionDefinition", workItem, ZombieProjectileActionDefinition.createInstance);
            ZombieInstantTargetAttackActionDefinition.registerReflection();
            result = Memory.readInt64(ZombieInstantTargetAttackActionDefinition.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 184);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 56);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantGroups", 200);
        }
    }

    static getStaticClassVariant3() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieInstantTargetAttackActionDefinition.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieInstantTargetAttackActionDefinition.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieInstantTargetAttackActionDefinition.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3344, rtClassNext);
                rtClassAlt = ZombieInstantTargetAttackActionDefinition.getStaticClass();
                rtClassNext.initializeRtClass("ZombieProjectileLaunchActionHandler", rtClassAlt, ZombieProjectileLaunchActionHandler.createInstance);
                ZombieInstantTargetAttackActionDefinition.registerReflectionVariant2();
                workItem = Memory.readInt64(workItemAux, 3344);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieInstantTargetAttackActionHandler", workItem, ZombieInstantTargetAttackActionHandler.createInstance);
            ZombieInstantTargetAttackActionDefinition.registerReflectionVariant4();
            result = Memory.readInt64(ZombieInstantTargetAttackActionDefinition.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 80);
        }
    }

    getStaticClassVariant4() {
        let rtClass = 0, rtClassNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieInstantTargetAttackActionDefinition.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieInstantTargetAttackActionDefinition.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieInstantTargetAttackActionDefinition.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3376, rtClassNext);
                queryResult = ZombieInstantTargetAttackActionDefinition.getStaticClassVariant2();
                rtClassNext.initializeRtClass("ZombieProjectileLaunchActionDefinition", queryResult, ZombieProjectileLaunchActionDefinition.createInstance);
                ZombieInstantTargetAttackActionDefinition.registerReflectionVariant3();
                workItem = Memory.readInt64(workItemAux, 3376);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieInstantTargetAttackActionDefinition", workItem, ZombieInstantTargetAttackActionDefinition.createInstance);
            ZombieInstantTargetAttackActionDefinition.registerReflectionVariant5();
            result = Memory.readInt64(ZombieInstantTargetAttackActionDefinition.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PromoteRomans", 208);
        }
    }

    static processInstantTargetAttackDefLogicSecondary(actionHandler, target) {
        let entityWeakRef = {};
        let result = 0, workItem = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = ZombieInstantTargetAttackActionDefinition.getStaticClassVariant3(actionHandler);
        let queryResultNext = Board.createBoardEffect(queryResult, 65, 1);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        ZombieActionHandler.bindOwnerAndDefinition(queryResultNext, actionHandler, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResultNext + 8));
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
        result = Memory.readInt64(actionHandler, 1136);
        workItem = queryResultNext;
        if (result < (Memory.readInt64(actionHandler, 1144))) {
            WeakRef.copyHandle(result, entityWeakRefAlt);
            Memory.writeInt64(actionHandler, 1136, (Memory.readInt64(actionHandler, 1136) + 8));
        } else {
            Engine.invokeCopyHandleHelperVariant2((actionHandler + 1128), entityWeakRefAlt);
        }
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRef);
        return workItem;
    }

}
