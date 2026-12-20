/**
 * ZombossDarkFireBreathActionDefinition extends ZombieActionDefinition
 * Hierarchy: ZombossDarkFireBreathActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombossDarkFireBreathActionDefinition extends ZombieActionDefinition {
    constructor() {
        super();
        this.FlameDuration = 5.0;
        this.FlameFillRowTime = 2.0;
        this.PlantfoodDamageToInterrupt = 100.0;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombossDarkFireBreathActionDefinition._cachedRtClass) {
            ZombossDarkFireBreathActionDefinition._cachedRtClass = RtClass.create("ZombossDarkFireBreathActionDefinition", ZombieActionDefinition.getStaticClass());
            ZombossDarkFireBreathActionDefinition.registerReflection();
        }
        return ZombossDarkFireBreathActionDefinition._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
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
        ZombossDarkFireBreathActionDefinition.processZombossDarkFireBreathActionHandler(context, entityWeakRef);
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
            ReflectionRegistry.registerClass("1", 104);
        }
    }

    static processZombossDarkFireBreathActionHandler(actionHandler, target) {
        let rtClass = 0, rtClassNext = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        workItem = Memory.readInt64(ZombossDarkFireBreathActionDefinition.staticDescriptorPrimary);
        if (workItem == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombossDarkFireBreathActionDefinition.staticDescriptorPrimary, rtClass);
            rtClassNext = ZombieActionHandler.getStaticClass();
            rtClass.initializeRtClass("ZombossDarkFireBreathActionHandler", rtClassNext, ZombossDarkFireBreathActionHandler.createInstance);
            ZombossDarkFireBreathActionDefinition.registerReflectionVariant2();
            workItem = Memory.readInt64(ZombossDarkFireBreathActionDefinition.staticDescriptorPrimary);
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
            ReflectionRegistry.registerClass("1", 96);
        }
    }

}
