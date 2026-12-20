/**
 * ZombieProjectileActionDefinition extends ZombieActionDefinition
 * Hierarchy: ZombieProjectileActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieProjectileActionDefinition extends ZombieActionDefinition {
    constructor() {
        super();
        this.Projectile = null;
        this.ProjectileSound = "";
        this.SpawnOffset = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.TimeBeforeFirst = {"Min": 0.0, "Max": 0.0};
        this.TimeBetween = {"Min": 0.0, "Max": 0.0};
        this.TimeBetweenBarrages = {"Min": 0.0, "Max": 0.0};
        this.OverrideProjectileAnimation = "";
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
    }

    getRtClass() {
        return this.getStaticClassVariant2();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombieProjectileActionDefinition.ClassDescriptor;
        if ((this.OverrideProjectileAnimation & 1) != 0) {
            Memory.release(this.cachedHandleFourth);
        }
        if ((this.ProjectileSound & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        WeakRef.clear(this.Projectile);
        this.classDescriptor = ZombieActionDefinition.ClassDescriptor;
        if ((this.SoundOnStart & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        this.classDescriptor = PropertySheetBase.ClassDescriptor;
        workItemNext = this.ScaledProps;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 40;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 24));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.ScaledProps;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                return super.destroy();
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    createActionHandler(target, context) {
        let entityWeakRef = {};
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        ZombieProjectileActionDefinition.processProjectileDefLogic(context, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return 1;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieProjectileActionDefinition.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieProjectileActionDefinition.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieProjectileActionDefinition.staticDescriptorSecondary);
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
            ZombieProjectileActionDefinition.registerReflection();
            result = Memory.readInt64(ZombieProjectileActionDefinition.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieProjectileActionHandler", 40);
        }
    }

    static processProjectileDefLogic(actionHandler, target) {
        let entityWeakRef = {};
        let result = 0, workItem = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let rtClass = ZombieProjectileActionDefinition.getStaticClass(actionHandler);
        let queryResult = Board.createBoardEffect(rtClass, 65, 1);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        ZombieActionHandler.bindOwnerAndDefinition(queryResult, actionHandler, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
        result = Memory.readInt64(actionHandler, 1136);
        workItem = queryResult;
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

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieProjectileActionDefinition.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieProjectileActionDefinition.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieProjectileActionDefinition.staticDescriptorSecondary);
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
            ZombieProjectileActionDefinition.registerReflectionVariant2();
            result = Memory.readInt64(ZombieProjectileActionDefinition.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 184);
        }
    }

}
