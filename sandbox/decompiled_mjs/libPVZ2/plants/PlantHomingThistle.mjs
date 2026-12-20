/**
 * PlantHomingThistle extends PlantFramework
 * Hierarchy: PlantHomingThistle -> PlantFramework -> RtObject
 */
"use strict";

export class PlantHomingThistle extends PlantFramework {
    constructor() {
        super();
        this.pfTargetIndex = -1;
        this.pfShotIndex = -1;
        this.pfTargets = [];
        this.isStateFlagActive = false;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!PlantHomingThistle._cachedRtClass) {
            PlantHomingThistle._cachedRtClass = RtClass.create("PlantHomingThistle", PlantFramework.getStaticClass());
            PlantHomingThistle.registerReflection();
        }
        return PlantHomingThistle._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantHomingThistle.ClassDescriptor;
        workItem = this.pfTargets;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.pfTargets;
                this.cachedHandleSecondary = workItem;
                Memory.release(result);
                WeakRef.clear(this.cachedHandle);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandleSecondary = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.cachedHandle);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantHomingThistle.ClassDescriptor;
        workItem = this.pfTargets;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.pfTargets;
                this.cachedHandleSecondary = workItem;
                Memory.release(result);
                WeakRef.clear(this.cachedHandle);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandleSecondary = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.cachedHandle);
        super.destroy();
        return Memory.release(this);
    }

    updateCombatActions(target, context) {
        let queryResultExtra = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultAlt = 0;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, isMatchNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, resolvedEntityNext = 0, workItemAux = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0;
        workItemAlt = context;
        resolvedEntityNext = target;
        workItemAux = queryResultAlt;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        let queryResultAux = this.canFireAtTargetsInLane();
        if ((queryResultAux & 1) != 0) {
            workItem = this.pfTargetIndex;
            workItemNext = this.cachedHandleSecondary - this.pfTargets;
            if ((workItemNext >> 3) <= workItem) {
                if (workItemNext == 0) {
                    Memory.writeInt32(this.plant + 264, 1);
                    queryResultExtra = this.processHomingThistleStep(1, ((Memory.readInt32(workItemAux, 460)) + (workItem)));
                    this.pfTargetIndex = this.pfTargetIndex + 1;
                    return queryResultExtra;
                }
                this.pfTargetIndex = 0;
            }
        }
        let queryResultFifth = this.canFireAtTargetsInLane();
        workItem = this.plant;
        if ((queryResultFifth & 1) != 0) {
            Memory.writeInt32(workItem, 264, 1);
            queryResultSixth = this.processHomingThistleStep(1, ((Memory.readInt32(workItemAux, 464)) + this.pfShotIndex));
            computedMetric = simd_add_2s(this.pfTargetIndex, simd_splat_imm(4294967297));
            this.pfTargetIndex = computedMetric;
            queryResult = ObjectIdManager.getInstance(this.pfTargetIndex);
            ObjectIdManager.lookupHandle(queryResult, (this.pfTargets + ((BitUtils.toUint32Bits(this.pfTargetIndex)) << 3)), entityWeakRef);
            isMatch = WeakRef.isNull(entityWeakRef);
            resolvedEntity = queryResult;
            workItemAlt = queryResultSixth;
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultSeventh = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
            result = queryResultSeventh;
            queryResultEighth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
            resolvedEntity = queryResultEighth;
        }
        let queryResultNinth = Plant.updateCombatCooldowns(workItem, target, (workItemAlt));
        workItemAlt = queryResultNinth;
        if (this.isStateFlagActive == 0) {
            PlantHomingThistle.processDartichokeStepVariant12(this.plant, 0, entityWeakRef);
            WeakRef.assign(this.cachedHandle, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            isMatchNext = WeakRef.isValid(this.cachedHandle);
            if ((isMatchNext & 1) != 0) {
                this.isStateFlagActive = 1;
            }
        }
        resolvedEntityNext = WeakRef.resolve(this.cachedHandle);
        PlantHomingThistle.processHomingThistleStepSecondary(workItemAlt, resolvedEntity);
        return workItemAlt;
    }

    findPrimaryTarget(target, context, options, outResult) {
        let isMatch = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0;
        workItem = context;
        if (this.isStateFlagActive != 0) {
            isMatch = WeakRef.isValid(this.cachedHandle);
            workItemNext = this.cachedHandle;
            if ((isMatch & 1) != 0) {
                resolvedEntity = WeakRef.resolve(workItemNext);
                queryResult = Zombie.isDyingOrDead(resolvedEntity);
                if ((queryResult & 1) == 0) {
                    if (((resolvedEntity.entityFlags) & BitUtils.bitMask(1)) != 0) {
                        queryResultNext = PlantHomingThistle.processDartichokeStepSecondary(resolvedEntity);
                        if ((queryResultNext & 1) == 0) {
                            queryResultAlt = Engine.executeHelperVariant382(resolvedEntity);
                            if ((queryResultAlt & 1) == 0) {
                                WeakRef.initEmpty(outResult);
                                queryResultAux = WeakRef.copyAssign(outResult, workItemNext);
                                return queryResultAux;
                            }
                        }
                    }
                }
            }
        }
        let queryResultExtra = super.findPrimaryTarget(target, (workItem), options, outResult);
        return queryResultExtra;
    }

    configureSpawnedProjectile() {
        let workItemNext = 0, computedMetric = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        workItem = this.cachedHandleSecondary - this.pfTargets;
        if (workItem != 0) {
            workItemNext = ((Memory.readInt32(resolvedEntity, 452)) > (workItem >> 3)) ? (Memory.readInt32(resolvedEntity, 452)) : (workItem >> 3);
            computedMetric = ((workItemNext * (1717986919)) >> 33) + ((workItemNext * (1717986919)) >> 63);
            result = computedMetric + 1;
        } else {
            result = Memory.readInt32(resolvedEntity, 456);
        }
        return result;
    }

    onPopAnimCommand() {
        this.isStateFlagActive = 0;
        return;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        let computedMetric = {};
        let shouldJumpFirst = false;
        let queryResult = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        this.getProjectileTypeOverride(0, 2048, computedMetric);
        workItemNext = this.pfTargets;
        workItemAlt = Memory.readInt64(this.pfTargets);
        shouldJumpFirst = false;
        if (Memory.readInt64(workItemNext) != 0) {
            entityWeakRef = Memory.readInt64(this.cachedHandleSecondary);
            workItem = this.cachedHandleSecondary;
            if (entityWeakRef == workItemAlt) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItemAlt != entityWeakRef);
                result = this.classDescriptor;
            }
        } else {
            workItem = this.cachedHandleSecondary;
            this.pfTargets = localData;
            Memory.writeInt64(workItem, localDataAlt);
            this.cachedHandleTertiary = localDataNext;
            PlantHomingThistle.processBlastberryStepSecondary(localData, localDataAlt);
            this.pfTargetIndex = 0;
            queryResult = super.activatePlantFood();
            return queryResult;
            result = workItemAlt;
        }
        Memory.writeInt64(workItem, workItemAlt);
        Memory.release(result);
        this.classDescriptor = 0;
        this.plant = 0;
        this.isStateFlagActive = 0;
        this.pfTargets = localData;
        Memory.writeInt64(workItem, localDataAlt);
        this.cachedHandleTertiary = localDataNext;
        PlantHomingThistle.processBlastberryStepSecondary(localData, localDataAlt);
        this.pfTargetIndex = 0;
        queryResult = super.activatePlantFood();
        return queryResult;
    }

    static processBlastberryStepSecondary(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRefNext = 0;
        result = zombie;
        entityWeakRef = zombie;
        workItem = target;
        workItemAlt = target - zombie;
        if ((workItem - result) >= 9) {
            Memory.writeBlock128(localDataNext, Memory.readBlock128(PlantHomingThistle.staticDescriptorPrimary));
            NativeRuntime.std_rs_get(localData);
            workItemNext = target - 8;
            if (workItemNext > zombie) {
                workItemAlt = (workItemAlt >> 3) - 1;
                do {
                    entityWeakRefNext = 0;
                    queryResult = Engine.executeHelperVariant65(localDataNext, localData, entityWeakRefNext);
                    workItem = queryResult;
                    if (workItem != 0) {
                        WeakRef.copyHandle(entityWeakRefNext, entityWeakRef);
                        WeakRef.assign(entityWeakRef, (entityWeakRef + (workItem << 3)));
                        WeakRef.assign((entityWeakRef + (workItem << 3)), entityWeakRefNext);
                        WeakRef.clear(entityWeakRefNext);
                    }
                    entityWeakRef = entityWeakRef + 8;
                    workItemAlt = workItemAlt - 1;
                } while (workItemNext > entityWeakRef);
            }
            queryResultNext = NativeRuntime.std_rs_default_rs_default_dtor(localData);
            result = queryResultNext;
        }
        return result;
    }

    static processDartichokeStepSecondary(zombie) {
        return ((Memory.readUint8(zombie, 370)) >> 2) & 1;
    }

    static processDartichokeStepTertiary(zombie, duration) {
        let queryResult = Math.cos(zombie, Memory.readFloat32(zombie, 216), Memory.readFloat32(zombie, 216));
        let queryResultNext = Math.sin(Memory.readFloat32(zombie, 216), Memory.readFloat32(zombie, 216));
        Memory.writeFloat32(zombie, 144, (queryResult * duration));
        Memory.writeFloat32(zombie, 148, (-(queryResultNext * duration)));
        Memory.writeInt32(zombie, 152, 0);
        return queryResultNext;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantHomingThistle", 64);
        }
    }

    processHomingThistleStep(target, context) {
        let queryResult = 0;
        let resolvedEntity = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        Plant.updateCombatCooldowns(this.plant, 0, target);
        workItem = context;
        workItemNext = queryResult;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        let computedMetricAlt = (Memory.readFloat32(resolvedEntity, 144) * Memory.readFloat32(resolvedEntity, 144)) + (Memory.readFloat32(resolvedEntity, 148) * Memory.readFloat32(resolvedEntity, 148));
        let computedMetricAux = ((Memory.readInt32(workItemNext, 468)) * (workItem)) * 3.1415927;
        Memory.writeFloat32(resolvedEntity, 216, (computedMetricAux / 180.0));
        computedMetric = computedMetricAlt + (Memory.readFloat32(resolvedEntity, 152) * Memory.readFloat32(resolvedEntity, 152));
        if (StreamRuntime.flushOverflow(Math.sqrt(computedMetric), Math.sqrt(computedMetric))) {
            Math.sqrt(computedMetricNext);
        }
        PlantHomingThistle.processDartichokeStepTertiary(resolvedEntity);
        return resolvedEntity;
    }

    static processHomingThistleStepSecondary(zombie, target) {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        if (target != 0) {
            WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        }
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((zombie + 376), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        return queryResult;
    }

    static processDartichokeStepVariant12(zombie, target, outResult) {
        let isMatch = 0, queryResultAlt = 0, isMatchNext = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        (Memory.readInt64(zombie, 128)).computeActionTriggerRect(localDataNext);
        let queryResult = (Memory.readInt64(zombie, 128)).getFootprintTileDimensions(target);
        localData = queryResult;
        let queryResultNext = (Memory.readInt64(zombie, 128)).getDefaultDisabledStateId(target);
        resolvedEntity = target;
        workItem = queryResultNext;
        if ((workItem & BitUtils.bitMask(1)) != 0) {
            (Memory.readInt64(zombie, 128)).findPrimaryTarget(localDataNext, (resolvedEntity), localData, entityWeakRef);
            isMatch = WeakRef.isValid(entityWeakRef);
            if ((isMatch & 1) != 0) {
                queryResultAlt = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResultAlt, entityWeakRef, entityWeakRefNext);
                isMatchNext = WeakRef.isNull(entityWeakRefNext);
                resolvedEntity = queryResultAlt;
                if ((isMatchNext & 1) != 0) {
                    resolvedEntity = 0;
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, (resolvedEntity + 8));
                    WeakRef.initEmpty(outResult);
                    WeakRef.copyAssign(outResult, entityWeakRefAlt);
                    WeakRef.clear(entityWeakRefAlt);
                    queryResultAux = WeakRef.clear();
                    return queryResultAux;
                }
                queryResultExtra = WeakRef.getTableId(entityWeakRefNext);
                queryResultFifth = ObjectIdManager.getTable(resolvedEntity, queryResultExtra);
                result = queryResultFifth;
                if (result == 0) {
                    resolvedEntity = 0;
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, (resolvedEntity + 8));
                    WeakRef.initEmpty(outResult);
                    WeakRef.copyAssign(outResult, entityWeakRefAlt);
                    WeakRef.clear(entityWeakRefAlt);
                    queryResultAux = WeakRef.clear();
                    return queryResultAux;
                }
                queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                resolvedEntity = queryResultSixth;
                WeakRef.clear(entityWeakRefNext);
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, (resolvedEntity + 8));
                WeakRef.initEmpty(outResult);
                WeakRef.copyAssign(outResult, entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAlt);
                queryResultAux = WeakRef.clear();
                return queryResultAux;
            }
            WeakRef.clear(entityWeakRef);
        }
        if (((workItem) & BitUtils.bitMask(2)) != 0) {
            (Memory.readInt64(zombie, 128)).evaluateTargetInActionRect(localDataNext, (resolvedEntity), entityWeakRef);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            if (resolvedEntity != 0) {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, (resolvedEntity + 8));
                WeakRef.initEmpty(outResult);
                WeakRef.copyAssign(outResult, entityWeakRefNext);
                queryResultAux = WeakRef.clear();
                return queryResultAux;
            }
        }
        let queryResultSeventh = WeakRef.initEmpty(outResult);
        return queryResultSeventh;
    }

}
