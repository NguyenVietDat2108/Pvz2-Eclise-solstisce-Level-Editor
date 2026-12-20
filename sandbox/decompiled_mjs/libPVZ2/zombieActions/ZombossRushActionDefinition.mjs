/**
 * ZombossRushActionDefinition extends ZombieActionDefinition
 * Hierarchy: ZombossRushActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombossRushActionDefinition extends ZombieActionDefinition {
    constructor() {
        super();
        this.RushDamageToInterrupt = 100.0;
        this.RushTime = 1.0;
        this.RushLeadupTime = 1.5;
        this.RushLeadupStartRate = 1.0;
        this.RushLeadupEndRate = 1.0;
        this.RushLeadupBackup = 60.0;
        this.RushStartRate = 1.5;
        this.RushEndRate = 8.0;
        this.RushOvershoot = 200.0;
        this.RushSound = "";
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!ZombossRushActionDefinition._cachedRtClass) {
            ZombossRushActionDefinition._cachedRtClass = RtClass.create("ZombossRushActionDefinition", ZombieActionDefinition.getStaticClass());
            ZombossRushActionDefinition.registerReflection();
        }
        return ZombossRushActionDefinition._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombossRushActionDefinition.ClassDescriptor;
        if ((this.RushSound & 1) != 0) {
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
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombossRushActionDefinition.ClassDescriptor;
        if ((this.RushSound & 1) != 0) {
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

    createActionHandler(target, context) {
        let entityWeakRef = {};
        let result = 0, workItem = 0;
        let localData = 0, gridCoords = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        localDataNext = 0;
        localDataAlt = 0;
        BoardEntity.getGridCoords(context, gridCoords);
        localDataAux = 0;
        Memory.writeFloat64(localData, 4.243991587e-314);
        Board.queryEntitiesInGridRect(localDataNext, 1, localDataAux);
        result = localDataNext;
        workItem = context;
        if (localDataAlt == result) {
            workItem = 0;
            if (result != 0) {
                localDataAlt = result;
                Memory.release(result);
            }
            return workItem;
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        ZombossRushActionDefinition.processZombossRushActionHandler(context, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        result = localDataNext;
        workItem = 1;
        if (result != 0) {
            localDataAlt = result;
            Memory.release(result);
            return workItem;
        }
        return workItem;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossRushActionDefinition", 152);
        }
    }

    static processZombossRushActionHandler(actionHandler, target) {
        let rtClass = 0, rtClassNext = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        workItem = Memory.readInt64(ZombossRushActionDefinition.staticDescriptorPrimary);
        if (workItem == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombossRushActionDefinition.staticDescriptorPrimary, rtClass);
            rtClassNext = ZombieActionHandler.getStaticClass();
            rtClass.initializeRtClass("ZombossRushActionHandler", rtClassNext, ZombossRushActionHandler.createInstance);
            ZombossRushActionDefinition.registerReflectionVariant2();
            workItem = Memory.readInt64(ZombossRushActionDefinition.staticDescriptorPrimary);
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
            ReflectionRegistry.registerClass("ZombossRushActionHandler", 112);
        }
    }

}
