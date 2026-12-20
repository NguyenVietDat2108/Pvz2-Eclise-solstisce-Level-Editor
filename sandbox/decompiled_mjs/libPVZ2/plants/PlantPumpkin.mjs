/**
 * PlantPumpkin extends PlantFramework
 * Hierarchy: PlantPumpkin -> PlantFramework -> RtObject
 */
"use strict";

export class PlantPumpkin extends PlantFramework {
    constructor() {
        super();
        this.shield = null;
    }

    getRtClass() {
        if (!PlantPumpkin._cachedRtClass) {
            PlantPumpkin._cachedRtClass = RtClass.create("PlantPumpkin", PlantFramework.getStaticClass());
            PlantPumpkin.registerReflection();
        }
        return PlantPumpkin._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantPumpkin.ClassDescriptor;
        WeakRef.clear(this.shield);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantPumpkin.ClassDescriptor;
        WeakRef.clear(this.shield);
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let queryResultAlt = 0;
        let entityWeakRef = {};
        let resolvedEntity = 0, workItem = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0;
        let computedMetric = 0.0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        let queryResult = this.getStaticClassVariant2();
        let queryResultNext = Board.createBoardEffect(queryResult, 65, 1);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (queryResultNext + 8));
        WeakRef.copy(entityWeakRefAux, entityWeakRefAlt);
        WeakRef.assign(this.shield, entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefAlt);
        workItem = this.shield;
        resolvedEntityNext = queryResultAlt;
        resolvedEntity = WeakRef.resolve(this.shield);
        resolvedEntityAlt = WeakRef.resolve(this.plant.propertySheet);
        Engine.executeHelperVariant412((resolvedEntityAlt + 176), 4, entityWeakRefNext);
        resolvedEntityAlt = WeakRef.resolve(entityWeakRefNext);
        let rtClass = PlantPumpkin.getStaticClass();
        let isMatch = resolvedEntityAlt.isInstanceOf(rtClass);
        computedMetric = simd_scvtf(Memory.readFloat32((((isMatch & 1) != 0) ? resolvedEntityAlt : 0) + 64));
        Memory.writeFloat32(entityWeakRefAlt, computedMetric);
        PlantPumpkin.processBlockoliStepFifth(resolvedEntityNext, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        resolvedEntityNext = WeakRef.resolve(workItem);
        let animRig = Plant.getAnimRig(this.plant);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, (animRig + 8));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefAux);
        PlantPumpkin.processBlockoliStepSixth(workItem, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultAux = WeakRef.clear(entityWeakRefAux);
        return queryResultAux;
    }

    getZombieEatSound() {
        let computedMetric = BoardEntity.playSound(this.plant, "Play_Chomp_Soft", 0.0);
        return computedMetric;
    }

    canActivatePlantFood() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRef = 0;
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
                queryResultExtra = PlantPumpkin.processBlockoliStepVariant11(workItem);
                result = queryResultExtra;
                return (result) & 1;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        queryResultExtra = PlantPumpkin.processBlockoliStepVariant11(workItem);
        result = queryResultExtra;
        return (result) & 1;
    }

    activatePlantFood() {
        let queryResultNext = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let localData = 0, localDataNext = 0;
        Engine.executeHelperVariant576(this.plant);
        Memory.writeInt32(this.plant + 156, 5);
        super.activatePlantFood();
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(this.shield);
        workItem.onPlantDamaged();
        let computedMetric = BoardEntity.playSound(this.plant, "Play_Plant_Pumpkin_Plantfood", 0.0);
        result = computedMetric;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    finishPlantFood() {
        let queryResult = super.finishPlantFood();
        Memory.writeInt32(this.plant + 156, 4);
        return queryResult;
    }

    isShadowPowered() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRef = 0;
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
                queryResultExtra = PlantPumpkin.processBlockoliStepVariant9(workItem);
                result = queryResultExtra;
                return (result) & 1;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        queryResultExtra = PlantPumpkin.processBlockoliStepVariant9(workItem);
        result = queryResultExtra;
        return (result) & 1;
    }

    queryPlantStatusFlags(targetPlant, context) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.shield, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = targetPlant;
        workItemNext = this.shield;
        workItemAlt = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItemAlt, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItemAlt = queryResultAux;
                    break stepGuard;
                }
            }
            workItemAlt = 0;
        }
        WeakRef.clear(entityWeakRef);
        Memory.writeInt32(targetPlant, (workItemAlt.positionX));
        let targetX = ObjectIdManager.getInstance(workItemAlt.positionX);
        ObjectIdManager.lookupHandle(targetX, workItemNext, entityWeakRef);
        let isMatchNext = WeakRef.isNull(entityWeakRef);
        workItem = targetX;
        if ((isMatchNext & 1) == 0) {
            queryResultExtra = WeakRef.getTableId(entityWeakRef);
            queryResultFifth = ObjectIdManager.getTable(workItem, queryResultExtra);
            result = queryResultFifth;
            if (result != 0) {
                queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultSixth;
                queryResultSeventh = WeakRef.clear(entityWeakRef);
                Memory.writeInt32(context, (workItem.positionY));
                return queryResultSeventh;
            }
        }
        workItem = 0;
        queryResultSeventh = WeakRef.clear(entityWeakRef);
        Memory.writeInt32(context, (workItem.positionY));
        return queryResultSeventh;
    }

    allowsMultiTileOccupancy() {
        return 0;
    }

    buildAttackDamageInfo(damageInfo, outResult) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRef = 0;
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
                queryResultExtra = PlantPumpkin.processBlockoliStepEighth(workItem, damageInfo, outResult);
                return queryResultExtra;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        queryResultExtra = PlantPumpkin.processBlockoliStepEighth(workItem, damageInfo, outResult);
        return queryResultExtra;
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
                queryResultExtra = PlantPumpkin.processBlockoliStepVariant10(workItem, damageInfo);
                result = queryResultExtra;
                if ((result & 1) == 0) {
                queryResultFifth = Engine.executeHelperVariant574(this.plant, 68719476736, 0);
                result = queryResultFifth;
                }
                return result;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        queryResultExtra = PlantPumpkin.processBlockoliStepVariant10(workItem, damageInfo);
        result = queryResultExtra;
        if ((result & 1) == 0) {
            queryResultFifth = Engine.executeHelperVariant574(this.plant, 68719476736, 0);
            result = queryResultFifth;
        }
        return result;
    }

    getEffectiveSplashDamage(damageInfo) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRef = 0;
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
                queryResultExtra = PlantPumpkin.processMurkadamiaStepSeventh(workItem, damageInfo);
                result = queryResultExtra;
                return (result) & 1;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        queryResultExtra = PlantPumpkin.processMurkadamiaStepSeventh(workItem, damageInfo);
        result = queryResultExtra;
        return (result) & 1;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantPumpkin", 24);
        }
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantPumpkin.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantPumpkin.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantPumpkin.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1968, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("PowerPropertySheet", rtClassAlt, PowerPropertySheet.createInstance);
                DuplicatableProps.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1968);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PowerPropsShield", workItem, PowerPropsShield.createInstance);
            PlantPumpkin.registerReflectionVariant2();
            result = Memory.readInt64(PlantPumpkin.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PowerPropsShield", 72);
        }
    }

    static getStaticClassVariant2() {
        if (!Shield._cachedRtClass) {
            Shield._cachedRtClass = RtClass.create("Shield", PlantFramework.getStaticClass());
            Shield.registerReflection();
        }
        return Shield._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ShieldProps", 8);
        }
    }

    static processBlockoliStepFifth(zombie, target) {
        Memory.writeInt64(zombie, 28, Memory.readInt64(target));
        return;
    }

    static processBlockoliStepSixth(zombie) {
        WeakRef.copyAssign(zombie + 16);
        return PlantPumpkin.processBlockoliStepSeventh(zombie);
    }

    static processBlockoliStepSeventh(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetricAlt = 0, entityWeakRef = 0;
        let result = 0, computedMetric = 0, workItem = 0, resolvedEntity = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 16), entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = zombie + 16;
        resolvedEntity = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntity = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRef);
        let computedMetricNext = resolvedEntity.isWallOrDefensivePlant(zombie.positionZ);
        let targetX = (zombie.positionY - zombie.positionX) / zombie.positionY;
        result = computedMetricNext;
        computedMetric = targetX * computedMetricNext;
        if ((zombie.entityFlags) != (targetX * result)) {
            Memory.writeInt32(zombie, 36, (computedMetric));
            resolvedEntity = WeakRef.resolve(workItem);
            computedMetricAlt = workItem.onGridCellUpdated(zombie.entityFlags, zombie.positionZ);
            result = computedMetricAlt;
        }
        return result;
    }

    static processBlockoliStepEighth(zombie, target, outResult) {
        let computedMetric = 0, computedMetricNext = 0;
        let result = 0, workItem = 0;
        let targetX = 0.0;
        DamageInfo.initialize(outResult);
        workItem = zombie + 24;
        targetX = zombie.positionX;
        if (Memory.readFloat32(workItem) > 0.0) {
            if (Memory.readFloat32(target, 8) <= targetX) {
                computedMetric = zombie.getZombieEatSound();
                result = computedMetric;
                workItem = outResult + 8;
                Memory.writeInt32(workItem, 0);
                return result;
            }
            computedMetricNext = zombie.onPlantEatenByZombie();
            Memory.writeFloat32(outResult, 8, (Memory.readFloat32(zombie) + Memory.readFloat32(outResult, 8)));
            result = computedMetricNext;
            Memory.writeInt32(workItem, 0);
            return result;
        }
        let computedMetricAlt = zombie.onPlantKilled();
        return computedMetricAlt;
    }

    static processBlockoliStepVariant9(zombie) {
        return zombie.positionX > 0.0;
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

    static processMurkadamiaStepSeventh(zombie) {
        let result = 0;
        result = zombie;
        if (result.positionX > 0.0) {
            result.getPlantHitOffset();
            return 1;
        }
        return 0;
    }

    static processBlockoliStepVariant11(zombie) {
        return zombie.positionX != zombie.positionY;
    }

}
