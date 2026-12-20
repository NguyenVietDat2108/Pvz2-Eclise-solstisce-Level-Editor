/**
 * PlantWintermint extends PlantEmpowermint
 * Hierarchy: PlantWintermint -> PlantEmpowermint -> PlantFramework -> RtObject
 */
"use strict";

export class PlantWintermint extends PlantEmpowermint {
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

    initializeFramework() {
        this.powerUpFlags = 16;
        let queryResult = this.getAsPlantAnimRig_Empowermint(10);
        this.activeEndTime = Number.MAX_VALUE;
        return queryResult;
    }

    handleVirtualEmpowermintStepFourth() {
        return this.getZombie();
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantWintermint.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantWintermint.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantWintermint.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1784, rtClassNext);
                rtClassAlt = PlantFramework.getStaticClass();
                rtClassNext.initializeRtClass("PlantEmpowermint", rtClassAlt, PlantEmpowermint.createInstance);
                PlantEmpowermint.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1784);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PlantWintermint", workItem, PlantWintermint.createInstance);
            PlantWintermint.registerReflection();
            result = Memory.readInt64(PlantWintermint.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantWintermint", 56);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("WintermintProps", 0);
        }
    }

    getZombie() {
        let rtClass = 0, isMatch = 0, props = 0, queryResultNext = 0, queryResultAlt = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, resolvedEntity = 0, workItemNext = 0;
        let localData = 0;
        let queryResult = this.getProjectileTypeOverride(2, 2048, localData);
        result = queryResult;
        entityWeakRef = this;
        if (workItem != workItemNext) {
            do {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, workItem);
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                if (resolvedEntity != 0) {
                    rtClass = Zombie.getStaticClass();
                    isMatch = resolvedEntity.isInstanceOf(rtClass);
                    if ((isMatch & 1) != 0) {
                        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                        props = this.getProps();
                        Zombie.applyCondition(resolvedEntity, "chill", this.plant, Memory.readFloat32(props, 508), 0.0);
                    }
                }
                queryResultNext = WeakRef.clear(entityWeakRefNext);
                result = queryResultNext;
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        if (workItem != 0) {
            if (this != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = localData;
                queryResultAlt = Memory.release(result);
                return queryResultAlt;
            }
            result = workItem;
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    static getProps(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<WintermintProps>resolvedEntity;
        }
        return resolvedEntity;
    }

}
