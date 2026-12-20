/**
 * PlantReinforcemint extends PlantEmpowermint
 * Hierarchy: PlantReinforcemint -> PlantEmpowermint -> PlantFramework -> RtObject
 */
"use strict";

export class PlantReinforcemint extends PlantEmpowermint {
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
        this.powerUpFlags = 64;
        let queryResult = this.getAsPlantAnimRig_Empowermint(10);
        this.activeEndTime = Number.MAX_VALUE;
        return queryResult;
    }

    handleVirtualEmpowermintStepFourth() {
        let queryResultNext = 0, queryResultAlt = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, entityWeakRefNext = 0, workItemNext = 0;
        let localData = 0, entityWeakRefAlt = 0;
        let queryResult = this.getProjectileTypeOverride(2, 2048, localData);
        result = queryResult;
        entityWeakRefNext = this;
        if (workItem != workItemNext) {
            do {
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, workItem);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                this.getZombieTosserSubSystem(entityWeakRef);
                WeakRef.clear(entityWeakRef);
                queryResultNext = WeakRef.clear(entityWeakRefAlt);
                result = queryResultNext;
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        if (workItem != 0) {
            if (this != workItem) {
                do {
                    WeakRef.clear(entityWeakRefNext - 8);
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (workItem != entityWeakRefNext);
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

    static processBrambleBushStepSecondary(zombie, duration) {
        let result = 0, resolvedEntity = 0;
        let targetY = 0.0, computedMetric = 0.0, targetX = 0.0;
        let computedMetricNext = 0.0;
        let entityWeakRef = 0;
        let board = Board.getCurrent(zombie);
        targetY = zombie.positionY;
        computedMetricNext = duration;
        targetX = zombie.positionX;
        resolvedEntity = WeakRef.resolve(board + 984);
        let workItem = computedMetric;
        computedMetric = ((targetX + computedMetric) > ((Memory.readInt32(resolvedEntity, 120)) + 776)) ? ((Memory.readInt32(resolvedEntity, 120)) + 776) : (targetX + computedMetric);
        let queryResult = WeakRef.clear(entityWeakRef, ((Memory.readInt32(resolvedEntity, 120)) + 776));
        result = queryResult;
        return computedMetricNext;
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantReinforcemint.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantReinforcemint.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantReinforcemint.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PlantReinforcemint", workItem, PlantReinforcemint.createInstance);
            PlantReinforcemint.registerReflection();
            result = Memory.readInt64(PlantReinforcemint.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantReinforcemint", 56);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ReinforcemintProps", 520);
        }
    }

    getZombieTosserSubSystem(target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetricAlt = 0, props = 0, queryResultFifth = 0, board = 0, rtClass = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let queryResultEighth = 0, queryResultNinth = 0, computedMetricAux = 0, queryResultTenth = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRefNext);
        let isMatch = WeakRef.isNull(entityWeakRefNext);
        workItemNext = this;
        workItemAlt = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRefNext);
                queryResultAlt = ObjectIdManager.getTable(workItemAlt, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                    workItemAlt = queryResultAux;
                    break stepGuard;
                }
            }
            workItemAlt = 0;
        }
        let queryResultExtra = WeakRef.clear(entityWeakRefNext);
        result = queryResultExtra;
        if (workItemAlt != 0) {
            computedMetricAlt = workItemAlt.configureActionProjectileStats(0);
            result = computedMetricAlt;
            if ((result & 1) != 0) {
                props = this.getProps();
                queryResultFifth = PlantReinforcemint.processBrambleBushStepSecondary(workItemAlt, Memory.readFloat32(props, 512));
                Memory.writeFloat32(localData, queryResultFifth);
                Memory.writeFloat32(localDataAux, computedMetric);
                Memory.writeFloat32(localDataExtra, computedMetricNext);
                result = queryResultFifth;
                workItemAux = props;
                if (result > workItemAlt.positionX) {
                    board = Board.getCurrent();
                    rtClass = ZombieTosserSubSystem.getStaticClass();
                    queryResultSixth = Board.spawnGridItemAtCell(board, rtClass);
                    WeakRef.initFromObject(entityWeakRef, 0);
                    localDataAlt = 0;
                    localDataNext = 0;
                    queryResultSeventh = Engine.executeHelperVariant119(queryResultSixth, workItemAlt, entityWeakRefNext, entityWeakRef, 1, this.plant, Memory.readFloat32(workItemAux, 516), Memory.readFloat32(workItemAux, 508));
                    workItemNext = queryResultSeventh;
                    queryResultEighth = WeakRef.clear(entityWeakRef);
                    result = queryResultEighth;
                    if (((workItemNext) & 1) != 0) {
                        queryResultNinth = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot2);
                        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                        result = queryResultNinth;
                        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                        workItemNext = engine.messageRouter;
                        workItemAlt = Memory.readInt64(queryResultNinth);
                        workItemAux = Memory.readInt64(queryResultNinth, 8);
                        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
                            do {
                                computedMetricAux = workItemAlt.registerOrSerializeFields(0);
                                result = computedMetricAux;
                                workItemAlt = workItemAlt + 48;
                            } while (workItemAux != workItemAlt);
                            workItem = Memory.readInt32(workItemNext, 80);
                        }
                        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
                        if (((workItem) - 1) == 0) {
                            queryResultTenth = MessageRouter.flushDeferred(workItemNext);
                            result = queryResultTenth;
                        }
                    }
                }
            }
        }
        return result;
    }

    static getProps(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ReinforcemintProps>resolvedEntity;
        }
        return resolvedEntity;
    }

}
