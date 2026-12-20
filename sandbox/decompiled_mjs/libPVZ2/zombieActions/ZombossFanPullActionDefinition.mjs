/**
 * ZombossFanPullActionDefinition extends ZombieActionDefinition
 * Hierarchy: ZombossFanPullActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombossFanPullActionDefinition extends ZombieActionDefinition {
    constructor() {
        super();
        this.FanDuration = 5.0;
        this.PlantfoodDamageToInterrupt = 100.0;
        this.BasePullTimePerGridSquare = 0.1;
        this.AdditionalPullTimePerLinearDistanceFromFan = 0.0;
        this.AdditionalPullTimePerSquaredDistanceFromFan = 0.0;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombossFanPullActionDefinition._cachedRtClass) {
            ZombossFanPullActionDefinition._cachedRtClass = RtClass.create("ZombossFanPullActionDefinition", ZombieActionDefinition.getStaticClass());
            ZombossFanPullActionDefinition.registerReflection();
        }
        return ZombossFanPullActionDefinition._cachedRtClass;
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
        let shouldJumpFirst = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, gridCoords = 0, localDataAlt = 0, entityWeakRef = 0;
        localData = 0;
        localDataNext = 0;
        BoardEntity.getGridCoords(context, gridCoords);
        gridCoords = 4294967294;
        localDataAlt = localDataAlt - 1;
        Board.queryEntitiesInGridRect(localData, 32, gridCoords);
        result = localData;
        workItem = localDataNext;
        workItemNext = context;
        if (result != workItem) {
            workItemAlt = result;
            do {
                shouldJumpFirst = false;
                if (Memory.readInt64(workItemAlt) != context) {
                    workItemAlt = workItemAlt + 8;
                    if (workItem != workItemAlt) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
            if (workItemAlt != workItem) {
                workItemAux = (workItem - (workItemAlt + 8)) >> 3;
                if ((workItem - (workItemAlt + 8)) != 0) {
                    Memory.move(workItemAlt);
                    result = localData;
                }
                localDataNext = workItemAlt + (workItemAux << 3);
                workItem = workItemAlt + (workItemAux << 3);
            }
        }
        if (workItem == result) {
            workItemNext = 0;
            if (result != 0) {
                localDataNext = result;
                Memory.release(result);
            }
            return workItemNext;
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        ZombossFanPullActionDefinition.processZombossFanPullActionHandler(context, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        result = localData;
        workItemNext = 1;
        if (result != 0) {
            localDataNext = result;
            Memory.release(result);
            return workItemNext;
        }
        return workItemNext;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossFanPullActionDefinition", 112);
        }
    }

    static processZombossFanPullActionHandler(actionHandler, target) {
        let rtClass = 0, rtClassNext = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        workItem = Memory.readInt64(ZombossFanPullActionDefinition.staticDescriptorPrimary);
        if (workItem == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombossFanPullActionDefinition.staticDescriptorPrimary, rtClass);
            rtClassNext = ZombieActionHandler.getStaticClass();
            rtClass.initializeRtClass("ZombossFanPullActionHandler", rtClassNext, ZombossFanPullActionHandler.createInstance);
            ZombossFanPullActionDefinition.registerReflectionVariant2();
            workItem = Memory.readInt64(ZombossFanPullActionDefinition.staticDescriptorPrimary);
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
            ReflectionRegistry.registerClass("ZombossFanPullActionHandler", 64);
        }
    }

}
