/**
 * ZombossDropZombieActionDefinition extends ZombieActionDefinition
 * Hierarchy: ZombossDropZombieActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombossDropZombieActionDefinition extends ZombieActionDefinition {
    constructor() {
        super();
        this.SpawnJumpAction = null;
        this.SpawnZombieTypes = [];
        this.SpawnWavesBetweenPlantFood = {"Min": 0.0, "Max": 0.0};
        this.SpawnZombieWavePointRange = {"Min": 0.0, "Max": 0.0};
        this.ValidSpawningRegion = {"mX": 0, "mY": 0, "mWidth": 0, "mHeight": 0};
        this.NumberOfRowsToSpawnDown = 1;
        this.ZombieDropSpeed = 100.0;
        this.SpawnCooldownTime = 1.0;
        this.MovementCurveType = "linear";
        this.MovementSpeed = 160.0;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!ZombossDropZombieActionDefinition._cachedRtClass) {
            ZombossDropZombieActionDefinition._cachedRtClass = RtClass.create("ZombossDropZombieActionDefinition", ZombieActionDefinition.getStaticClass());
            ZombossDropZombieActionDefinition.registerReflection();
        }
        return ZombossDropZombieActionDefinition._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombossDropZombieActionDefinition.ClassDescriptor;
        workItemNext = this.SpawnZombieTypes;
        if (workItemNext != 0) {
            workItem = this.cachedHandleTertiary;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.SpawnZombieTypes;
                this.cachedHandleTertiary = workItemNext;
                Memory.release(result);
                WeakRef.clear(this.SpawnJumpAction);
                return super.destroy();
            }
            result = workItemNext;
            this.cachedHandleTertiary = workItemNext;
            Memory.release(result);
        }
        WeakRef.clear(this.SpawnJumpAction);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombossDropZombieActionDefinition.ClassDescriptor;
        workItemNext = this.SpawnZombieTypes;
        if (workItemNext != 0) {
            workItem = this.cachedHandleTertiary;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.SpawnZombieTypes;
            } else {
                result = workItemNext;
            }
            this.cachedHandleTertiary = workItemNext;
            Memory.release(result);
        }
        WeakRef.clear(this.SpawnJumpAction);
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
                super.destroy();
                return Memory.release(this);
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    onActionAnimEvent(target) {
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, typeDirectory = 0;
        let entityWeakRef = 0;
        result = this;
        workItem = this.SpawnZombieTypes;
        if (result.cachedHandleTertiary == result.SpawnZombieTypes) {
            return result;
        }
        workItemNext = 0;
        workItemAlt = 0;
        workItemExtra = 12297829382473034411;
        typeDirectory = ObjectTypeDirectory_ZombieType.ClassDescriptor;
        do {
            resolvedEntity = Memory.readInt64(workItemAux, 1568);
            if (resolvedEntity == 0) {
                allocatedBuffer = Memory.allocate(64);
                Memory.writeInt64(allocatedBuffer, 24, 0);
                Memory.writeInt64(allocatedBuffer, 32, 0);
                Memory.writeInt64((allocatedBuffer + 16), 0);
                Memory.writeInt64(allocatedBuffer, typeDirectory);
                Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
                Memory.writeInt64(workItemAux, 1568, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, 40, 0);
                Memory.writeInt64(allocatedBuffer, 48, 0);
                Memory.writeUint8(allocatedBuffer, 56, 0);
                Memory.writeInt32(allocatedBuffer, 60, -1);
                resolvedEntity = allocatedBuffer;
            }
            queryResult = Engine.executeHelperVariant20((resolvedEntity + 8), (workItem + workItemNext));
            workItem = queryResult;
            if ((resolvedEntity + 16) != workItem) {
                WeakRef.initEmpty();
                WeakRef.copyAssign(entityWeakRef, (workItem + 56));
            } else {
                WeakRef.initEmpty();
            }
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            Engine.invokeGetInstanceHelperVariant19(resolvedEntity, target);
            queryResultNext = WeakRef.clear(entityWeakRef);
            result = queryResultNext;
            workItem = this.SpawnZombieTypes;
            workItemNext = workItemNext + 24;
            workItemAlt = workItemAlt + 1;
        } while ((((this.cachedHandleTertiary - workItem) >> 3) * workItemExtra) > workItemAlt);
        return result;
    }

    createActionHandler(target, context) {
        let entityWeakRef = {};
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        ZombossDropZombieActionDefinition.processZombossDropZombieActionHandler(context, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return 1;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 176);
        }
    }

    static processZombossDropZombieActionHandler(actionHandler, target) {
        let rtClass = 0, rtClassNext = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        workItem = Memory.readInt64(ZombossDropZombieActionDefinition.staticDescriptorPrimary);
        if (workItem == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombossDropZombieActionDefinition.staticDescriptorPrimary, rtClass);
            rtClassNext = ZombieActionHandler.getStaticClass();
            rtClass.initializeRtClass("ZombossDropZombieActionHandler", rtClassNext, ZombossDropZombieActionHandler.createInstance);
            ZombossDropZombieActionDefinition.registerReflectionVariant2();
            workItem = Memory.readInt64(ZombossDropZombieActionDefinition.staticDescriptorPrimary);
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
            ReflectionRegistry.registerClass("ZombossDropZombieActionHandler", 128);
        }
    }

}
