/**
 * ZombossBattleModuleProperties extends LevelModuleProperties
 * Hierarchy: ZombossBattleModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombossBattleModuleProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.ZombossSpawnGridPosition = {"mX": 0, "mY": 0};
        this.ReservedColumnCount = null;
        this.ZombossDeathRow = null;
        this.ZombossDeathColumn = null;
        this.ZombossMechType = "";
        this.ShowInStreetView = false;
        this.SlideInStreetView = false;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!ZombossBattleModuleProperties._cachedRtClass) {
            ZombossBattleModuleProperties._cachedRtClass = RtClass.create("ZombossBattleModuleProperties", LevelModuleProperties.getStaticClass());
            ZombossBattleModuleProperties.registerReflection();
        }
        return ZombossBattleModuleProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombossBattleModuleProperties.ClassDescriptor;
        if ((this.ZombossMechType & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombossBattleModuleProperties.ClassDescriptor;
        if ((this.ZombossMechType & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    updateModule(target) {
        let workItem = 0, typeDirectory = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        super.updateModule();
        workItem = this;
        typeDirectory = Memory.readInt64(ZombossBattleModuleProperties.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        let queryResult = Engine.executeHelperVariant57((typeDirectory + 8), this.ZombossMechType);
        workItem = queryResult;
        if ((typeDirectory + 16) != workItem) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRef, (workItem + 56));
        } else {
            WeakRef.initEmpty();
        }
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        ZombossBattleModuleProperties.processZombossBattleModulePropertiesStep(entityWeakRefNext, target);
        WeakRef.clear(entityWeakRefNext);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    drawModuleBackground() {
        if (!ZombossBattleModule._cachedRtClass) {
            ZombossBattleModule._cachedRtClass = RtClass.create("ZombossBattleModule", LevelModuleProperties.getStaticClass());
            ZombossBattleModule.registerReflection();
        }
        return ZombossBattleModule._cachedRtClass;
    }

    static processZombossBattleModulePropertiesStep(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, zombie, entityWeakRef);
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
                Engine.executeHelperVariant469(workItem, target);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, zombie);
                ZombossBattleModuleProperties.processZombossBattleModulePropertiesStepSecondary(entityWeakRefNext, target);
                queryResultExtra = WeakRef.clear(entityWeakRefNext);
                return queryResultExtra;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        Engine.executeHelperVariant469(workItem, target);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, zombie);
        ZombossBattleModuleProperties.processZombossBattleModulePropertiesStepSecondary(entityWeakRefNext, target);
        queryResultExtra = WeakRef.clear(entityWeakRefNext);
        return queryResultExtra;
    }

    static processZombossBattleModulePropertiesStepSecondary(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultFifth = 0, entityWeakRef = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemExtra = 0, computedMetric = 0, workItemFifth = 0, computedMetricNext = 0, computedMetricAlt = 0, workItemSixth = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, zombie, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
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
        resolvedEntity = WeakRef.resolve(resolvedEntity + 224);
        result = queryResultExtra;
        workItem = Memory.readInt64(resolvedEntity, 680);
        workItemNext = Memory.readInt64(resolvedEntity, 672);
        if (workItem == workItemNext) {
            return result;
        }
        workItemAlt = 104;
        workItemAux = 5675921253449092805;
        workItemExtra = 0;
        do {
            computedMetric = Memory.readInt64((workItemNext + (workItemExtra * workItemAlt)) + 80);
            computedMetricNext = (workItemNext + (workItemExtra * workItemAlt)) + 80;
            computedMetricAlt = ((workItemNext + (workItemExtra * workItemAlt)) + 80) + 8;
            if (Memory.readInt64(computedMetricNext, 8) != computedMetric) {
                workItemFifth = 0;
                workItemSixth = 0;
                do {
                    resolvedEntityNext = WeakRef.resolve(computedMetric + workItemSixth);
                    queryResultFifth = resolvedEntityNext.updateModule(target);
                    result = queryResultFifth;
                    computedMetric = Memory.readInt64(computedMetricNext);
                    workItemFifth = workItemFifth + 1;
                    workItemSixth = workItemSixth + 8;
                } while (((Memory.readInt64(computedMetricAlt) - computedMetric) >> 3) > workItemFifth);
                workItem = Memory.readInt64(resolvedEntity, 680);
                workItemNext = Memory.readInt64(resolvedEntity, 672);
                workItemAlt = 104;
                workItemAux = 5675921253449092805;
            }
            workItemExtra = workItemExtra + 1;
        } while ((((workItem - workItemNext) >> 3) * workItemAux) > workItemExtra);
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossBattleModuleProperties", 176);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossBattleModule", 72);
        }
    }

}
