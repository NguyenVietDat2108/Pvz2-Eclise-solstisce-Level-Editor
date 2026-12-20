/**
 * ZombieDropActionDefinition extends ZombieActionDefinition
 * Hierarchy: ZombieDropActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieDropActionDefinition extends ZombieActionDefinition {
    constructor() {
        super();
        this.Animation = "";
        this.AwardDrop = null;
        this.EffectPam = "";
        this.EffectAnim = "";
        this.EffectOffsetX = 0.0;
        this.EffectOffsetY = 0.0;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
    }

    getRtClass() {
        if (!ZombieDropActionDefinition._cachedRtClass) {
            ZombieDropActionDefinition._cachedRtClass = RtClass.create("ZombieDropActionDefinition", ZombieActionDefinition.getStaticClass());
            ZombieDropActionDefinition.registerReflection();
        }
        return ZombieDropActionDefinition._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombieDropActionDefinition.ClassDescriptor;
        if ((this.EffectAnim & 1) != 0) {
            Memory.release(this.cachedHandleFifth);
        }
        if ((this.EffectPam & 1) != 0) {
            Memory.release(this.cachedHandleFourth);
        }
        WeakRef.clear(this.AwardDrop);
        if ((this.Animation & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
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

    onActionAnimEvent(target) {
        let allocatedBuffer = 0, queryResultAlt = 0, queryResultAux = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, typeDirectory = 0, workItemExtra = 0;
        let entityWeakRef = 0;
        let resolvedEntityNext = WeakRef.resolve(this.AwardDrop);
        result = resolvedEntityNext;
        workItem = this.AwardDrop;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            result = queryResult;
            if (resolvedEntity != 0) {
                resolvedEntity = WeakRef.resolve(workItem);
                result = queryResultNext;
                workItem = resolvedEntity.velocityZ;
                workItemAlt = resolvedEntity.maxBaseHealth;
                if (workItem != workItemAlt) {
                    typeDirectory = ObjectTypeDirectory_ZombieType.ClassDescriptor;
                    workItemExtra = -1;
                    do {
                        resolvedEntity = Memory.readInt64(workItemAux, 1568);
                        if (resolvedEntity == 0) {
                            allocatedBuffer = Memory.allocate(64);
                            Memory.writeInt64(allocatedBuffer, 24, 0);
                            Memory.writeInt64(allocatedBuffer, 32, 0);
                            Memory.writeInt64((allocatedBuffer + 16), 0);
                            Memory.writeInt64(workItemAux, 1568, allocatedBuffer);
                            Memory.writeInt64(allocatedBuffer, 40, 0);
                            Memory.writeInt64(allocatedBuffer, 48, 0);
                            Memory.writeUint8(allocatedBuffer, 56, 0);
                            Memory.writeInt64(allocatedBuffer, typeDirectory);
                            Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
                            Memory.writeInt32(allocatedBuffer, 60, (workItemExtra));
                            resolvedEntity = allocatedBuffer;
                        }
                        queryResultAlt = Engine.executeHelperVariant20((resolvedEntity + 8), workItem);
                        workItemNext = queryResultAlt;
                        if ((resolvedEntity + 16) != workItemNext) {
                            WeakRef.initEmpty();
                            WeakRef.copyAssign(entityWeakRef, (workItemNext + 56));
                        } else {
                            WeakRef.initEmpty();
                        }
                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                        Engine.invokeGetInstanceHelperVariant19(resolvedEntity, target);
                        queryResultAux = WeakRef.clear(entityWeakRef);
                        result = queryResultAux;
                        workItem = workItem + 56;
                    } while (workItemAlt != workItem);
                }
            }
        }
        return result;
    }

    createActionHandler(target, context) {
        let entityWeakRef = {};
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        ZombieDropActionDefinition.processZombieDropActionHandler(context, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return 1;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieDropActionDefinition", 176);
        }
    }

    static processZombieDropActionHandler(actionHandler, target) {
        let rtClass = 0, rtClassNext = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        workItem = Memory.readInt64(ZombieDropActionDefinition.staticDescriptorPrimary);
        if (workItem == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieDropActionDefinition.staticDescriptorPrimary, rtClass);
            rtClassNext = ZombieActionHandler.getStaticClass();
            rtClass.initializeRtClass("ZombieDropActionHandler", rtClassNext, ZombieDropActionHandler.createInstance);
            ZombieDropActionDefinition.registerReflectionVariant2();
            workItem = Memory.readInt64(ZombieDropActionDefinition.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(workItem, 65, 1);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        ZombieActionHandler.bindOwnerAndDefinition(queryResult, actionHandler, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
        result = Memory.readInt64(actionHandler, 1136);
        workItemNext = queryResult;
        if (result < (Memory.readInt64(actionHandler, 1144))) {
            WeakRef.copyHandle(result, entityWeakRefAlt);
            Memory.writeInt64(actionHandler, 1136, (Memory.readInt64(actionHandler, 1136) + 8));
        } else {
            Engine.invokeCopyHandleHelperVariant2((actionHandler + 1128), entityWeakRefAlt);
        }
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRef);
        return workItemNext;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieDropActionHandler", 40);
        }
    }

}
