/**
 * PlantPrimalWallnut extends PlantWallnut
 * Hierarchy: PlantPrimalWallnut -> PlantWallnut -> PlantFramework -> RtObject
 */
"use strict";

export class PlantPrimalWallnut extends PlantWallnut {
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
        this.classDescriptor = PlantWallnut.ClassDescriptor;
        WeakRef.clear(this.shield);
        super.destroy();
        return Memory.release(this);
    }

    getEffectiveAttackDamage(damageInfo) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.shield, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRef);
                queryResultExtra = PlantPrimalWallnut.processBlockoliStepVariant10(workItem, damageInfo);
                result = queryResultExtra;
                if ((result & 1) == 0) {
                queryResultFifth = this.processPrimalWallnutStep(damageInfo);
                result = queryResultFifth;
                }
                return result;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        queryResultExtra = PlantPrimalWallnut.processBlockoliStepVariant10(workItem, damageInfo);
        result = queryResultExtra;
        if ((result & 1) == 0) {
            queryResultFifth = this.processPrimalWallnutStep(damageInfo);
            result = queryResultFifth;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PrimalWallnutProps", 456);
        }
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantPrimalWallnut.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantPrimalWallnut.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantPrimalWallnut.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 496, rtClassNext);
                rtClassAlt = PlantFramework.getStaticClass();
                rtClassNext.initializeRtClass("PlantWallnut", rtClassAlt, PlantWallnut.createInstance);
                PlantPrimalWallnut.registerReflectionVariant3();
                workItem = Memory.readInt64(workItemAux, 496);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PlantPrimalWallnut", workItem, PlantPrimalWallnut.createInstance);
            PlantPrimalWallnut.registerReflectionVariant2();
            result = Memory.readInt64(PlantPrimalWallnut.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantPrimalWallnut", 24);
        }
    }

    processPrimalWallnutStep() {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        localData = 0;
        Memory.fill((localDataSixth + 16), 0, 108);
        let props = this.getProps();
        localData = Memory.readInt32(props, 452);
        this.plant.onAttackAnimationComplete(localDataSixth);
        if (this != 0) {
            workItem = localDataFifth;
            if (workItem != this) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (this != workItem);
                result = localDataExtra;
            } else {
                result = this;
            }
            Memory.release(result);
        }
        result = localDataAux;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataNext;
        if (result != 0) {
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    static getProps(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<PrimalWallnutProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantWallnut", 24);
        }
    }

    static processBlockoliStepVariant10(zombie) {
        let result = 0;
        result = zombie;
        if (result.positionX > 0.0) {
            result.getPlantHitOffset();
            return 1;
        }
        return 0;
    }

}
