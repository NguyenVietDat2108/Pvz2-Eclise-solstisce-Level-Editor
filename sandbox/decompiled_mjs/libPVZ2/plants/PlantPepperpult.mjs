/**
 * PlantPepperpult extends PlantFramework
 * Hierarchy: PlantPepperpult -> PlantFramework -> RtObject
 */
"use strict";

export class PlantPepperpult extends PlantFramework {
    constructor() {
        super();
        this.warmingRadius = null;
        this.targetedBoardEntities = [];
        this.timesSpecialFired = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!PlantPepperpult._cachedRtClass) {
            PlantPepperpult._cachedRtClass = RtClass.create("PlantPepperpult", PlantFramework.getStaticClass());
            PlantPepperpult.registerReflection();
        }
        return PlantPepperpult._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantPepperpult.ClassDescriptor;
        workItem = this.targetedBoardEntities;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.targetedBoardEntities;
                this.cachedHandle = workItem;
                Memory.release(result);
                WeakRef.clear(this.warmingRadius);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.warmingRadius);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantPepperpult.ClassDescriptor;
        workItem = this.targetedBoardEntities;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.targetedBoardEntities;
                this.cachedHandle = workItem;
                Memory.release(result);
                WeakRef.clear(this.warmingRadius);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.warmingRadius);
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let queryResultAlt = 0, isMatch = 0, entityWeakRefFifth = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0;
        let queryResult = Engine.executeHelperVariant375(this.plant);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        let queryResultNext = PlantPepperpult.processFirePeashooterStepFourth(queryResult, entityWeakRefNext, "WarmingRadius");
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (queryResultNext + 8));
        WeakRef.copy(entityWeakRefAux, entityWeakRefAlt);
        WeakRef.assign(this.warmingRadius, entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefAlt);
        workItemNext = this.warmingRadius;
        resolvedEntity = this;
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(workItemNext);
        WeakRef.initEmpty("WarmingRadius");
        WeakRef.copyAssign(entityWeakRefFifth, this.plant.propertySheet);
        resolvedEntity = WeakRef.resolve(entityWeakRefFifth);
        PlantPepperpult.processEscapeRootStepFourth((resolvedEntity + 176), 2, 0, entityWeakRefExtra);
        resolvedEntity = WeakRef.resolve(entityWeakRefExtra);
        if (resolvedEntity != 0) {
            queryResultAlt = PlantPepperpult.getStaticClassVariant2();
            isMatch = resolvedEntity.isInstanceOf(queryResultAlt);
            workItem = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        } else {
            workItem = 0;
        }
        PlantPepperpult.processFirePeashooterStep(workItemNext, (workItem + 64));
        WeakRef.clear(entityWeakRefExtra);
        let queryResultAux = WeakRef.clear(entityWeakRefFifth);
        return queryResultAux;
    }

    onPlantEatenByZombie() {
        let queryResult = 0, isMatchNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, computedMetric = 0, computedMetricNext = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let queryResultEighth = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, resolvedEntity = 0, resolvedEntityNext = 0, entityWeakRefNext = 0, resolvedEntityAlt = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, entityWeakRefAlt = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRefFifth = 0;
        let isMatch = WeakRef.isValid(this.warmingRadius);
        entityWeakRef = this;
        resolvedEntityNext = this.warmingRadius;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(resolvedEntityNext);
            resolvedEntityNext = WeakRef.resolve(this.plant.propertySheet);
            PlantPepperpult.processEscapeRootStepFourth((resolvedEntityNext + 176), 2, 1, entityWeakRefFifth);
            resolvedEntityNext = WeakRef.resolve(entityWeakRefFifth);
            if (resolvedEntityNext != 0) {
                queryResult = PlantPepperpult.getStaticClassVariant2();
                isMatchNext = resolvedEntityNext.isInstanceOf(queryResult);
                workItem = ((isMatchNext & 1) != 0) ? resolvedEntityNext : 0;
                entityWeakRefNext = Memory.readInt64((Memory.readInt64(resolvedEntityNext)) + 32);
            } else {
                workItem = 0;
            }
            PlantPepperpult.processFirePeashooterStep(resolvedEntity, (workItem + 64));
            WeakRef.clear(entityWeakRefFifth);
        }
        let props = this.getProps();
        let workItemExtra = ((Memory.readInt32(props, 460)) < 0) ? ((Memory.readInt32(props, 460)) + 3) : (Memory.readInt32(props, 460));
        let workItemFifth = ((workItemExtra >> 2) > 1) ? (workItemExtra >> 2) : (0 + 1);
        PlantPepperpult.processBlastberryStepFourth(localDataExtra, this.targetedBoardEntities);
        let queryResultNext = this.processBlastberryStep(workItemFifth, localDataExtra, localDataFifth);
        result = queryResultNext;
        resolvedEntity = workItemFifth;
        resolvedEntityNext = this.targetedBoardEntities;
        workItemNext = Memory.readInt64(this.targetedBoardEntities);
        workItemAlt = this.cachedHandle;
        if (resolvedEntityAlt != 0) {
            if (entityWeakRefNext != resolvedEntityAlt) {
                do {
                    WeakRef.clear(entityWeakRefNext - 8);
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (resolvedEntityAlt != entityWeakRefNext);
                result = localDataExtra;
            } else {
                result = resolvedEntityAlt;
            }
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        if (entityWeakRefNext != workItemAux) {
            do {
                WeakRef.initEmpty(entityWeakRefExtra);
                WeakRef.copyAssign(entityWeakRefExtra, entityWeakRefNext);
                resolvedEntityAlt = this.cachedHandle;
                if (resolvedEntityAlt != this.cachedHandleSecondary) {
                    WeakRef.initEmpty(resolvedEntityAlt);
                    WeakRef.copyAssign(resolvedEntityAlt, entityWeakRefExtra);
                    this.cachedHandle = this.cachedHandle + 8;
                } else {
                    Engine.executeHelperVariant376(resolvedEntityNext, entityWeakRefExtra);
                }
                resolvedEntityAlt = WeakRef.resolve(entityWeakRefExtra);
                Memory.writeBlock128(localData, resolvedEntityAlt.positionX);
                WeakRef.initEmpty(entityWeakRefAux);
                WeakRef.copyAssign(entityWeakRefAux, entityWeakRefExtra);
                this.getZombie(entityWeakRefAux, entityWeakRefExtra, Memory.readBlock128(localData), Memory.readFloat32(localDataNext), resolvedEntityAlt.positionZ);
                WeakRef.clear(entityWeakRefAux);
                queryResultAux = WeakRef.clear(entityWeakRefExtra);
                result = queryResultAux;
                entityWeakRefNext = entityWeakRefNext + 8;
            } while (workItemAux != entityWeakRefNext);
        }
        if ((workItemAlt - workItemNext) == (this.cachedHandle - this.targetedBoardEntities)) {
            PlantPepperpult.processBlastberryStepFourth(localDataAlt, resolvedEntityNext);
            queryResultExtra = this.processBlastberryStepTertiary((resolvedEntity), localDataAlt, localDataAux);
            result = queryResultExtra;
            if (resolvedEntityNext != 0) {
                if (resolvedEntity != resolvedEntityNext) {
                    do {
                        WeakRef.clear(resolvedEntity - 8);
                        resolvedEntity = resolvedEntity - 8;
                    } while (resolvedEntityNext != resolvedEntity);
                    result = localDataAlt;
                } else {
                    result = resolvedEntityNext;
                }
                queryResultFifth = Memory.release(result);
                result = queryResultFifth;
            }
            if (resolvedEntity != resolvedEntityNext) {
                entityWeakRefNext = 76;
                do {
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.initEmpty(entityWeakRefExtra);
                    computedMetric = ((Memory.readFloat32(resolvedEntity)) << 6) + 232;
                    computedMetricNext = ((Memory.readFloat32(resolvedEntity, 4)) * (entityWeakRefNext)) + 222;
                    this.getZombie(entityWeakRefAlt, entityWeakRefExtra, computedMetric, computedMetricNext, 0.0);
                    WeakRef.clear(entityWeakRefExtra);
                    queryResultSixth = WeakRef.clear(entityWeakRefAlt);
                    result = queryResultSixth;
                    resolvedEntity = resolvedEntity + 12;
                } while (resolvedEntity != resolvedEntityNext);
            }
            if (resolvedEntity != 0) {
                queryResultSeventh = Memory.release(resolvedEntity);
                result = queryResultSeventh;
            }
        }
        this.timesSpecialFired = this.timesSpecialFired + 1;
        if (resolvedEntity != 0) {
            if (this != resolvedEntity) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (resolvedEntity != entityWeakRef);
                result = localDataFifth;
                queryResultEighth = Memory.release(result);
                return queryResultEighth;
            }
            result = resolvedEntity;
            queryResultEighth = Memory.release(result);
            result = queryResultEighth;
        }
        return result;
    }

    updateCombatActions(target, context) {
        let queryResultNext = 0, isMatch = 0, queryResultAux = 0, isMatchNext = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, props = 0, queryResultSeventh = 0, queryResultAlt = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = this.canFireAtTargetsInLane();
        resolvedEntity = target;
        workItem = context;
        stepGuardSecond: {
            stepGuard: {
                if ((queryResult & 1) != 0) {
                    this.onPlantEatenByZombie();
                    resolvedEntity = 0;
                } else {
                    Plant.updateCombatCooldowns(this.plant, target, (workItem));
                    queryResultNext = this.getFootprintTileDimensions(0);
                    entityWeakRef = queryResultNext;
                    this.computeActionTriggerRect(0, entityWeakRefAlt);
                    this.findPrimaryTarget(entityWeakRefAlt, 0, entityWeakRef, entityWeakRefNext);
                    Memory.writeFloat64(localData, 2.1219957954e-314);
                    entityWeakRefAlt = Memory.readInt32(this.plant + 188);
                    this.evaluateTargetInActionRect(entityWeakRefAlt, (workItem), entityWeakRef);
                    workItem = queryResultAlt;
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    entityWeakRef = 0;
                    localDataAlt = 0;
                    isMatch = WeakRef.isValid(entityWeakRefNext);
                    if ((isMatch & 1) != 0) {
                        queryResultAux = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResultAux, entityWeakRefNext, entityWeakRefAlt);
                        isMatchNext = WeakRef.isNull(entityWeakRefAlt);
                        workItem = queryResultAux;
                        if ((isMatchNext & 1) != 0) break stepGuard;
                        queryResultExtra = WeakRef.getTableId(entityWeakRefAlt);
                        queryResultFifth = ObjectIdManager.getTable(workItem, queryResultExtra);
                        result = queryResultFifth;
                        if (result == 0) break stepGuard;
                        queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                        workItem = queryResultSixth;
                        break stepGuardSecond;
                    }
                    if (workItem != 0) {
                        props = this.getProps();
                        queryResultSeventh = workItem.isUndergroundOrLowPlant(Memory.readFloat32(props, 452));
                        Memory.writeFloat32(entityWeakRef, queryResultSeventh);
                        Memory.writeFloat32(localDataNext, computedMetric);
                        Memory.writeFloat32(localDataAlt, computedMetricNext);
                    } else {
                        Memory.writeFloat32(entityWeakRef, (Memory.readFloat32(this.plant + 24) + 600.0));
                        localDataNext = Memory.readInt32(this.plant + 28);
                        localDataAlt = 0;
                    }
                    this.processPepperpultStep(resolvedEntity, entityWeakRef, 0.1, 0.1);
                    BoardEntity.playSound(this.plant, "Play_Pepperpult_Throw", 0.0);
                    WeakRef.clear(entityWeakRefNext);
                }
                return resolvedEntity;
            }
            workItem = 0;
        }
        WeakRef.clear(entityWeakRefAlt);
        let propsNext = this.getProps();
        let queryResultEighth = workItem.isManualTapActivated(Memory.readFloat32(propsNext, 452));
        Memory.writeFloat32(entityWeakRef, queryResultEighth);
        Memory.writeFloat32(localDataNext, computedMetric);
        Memory.writeFloat32(localDataAlt, computedMetricNext);
        computedMetric = Memory.readFloat32(this.plant + 24);
        if (queryResultEighth < computedMetric) {
            Memory.writeFloat32(entityWeakRef, computedMetric);
        }
        this.processPepperpultStep(resolvedEntity, entityWeakRef, 0.1, 0.1);
        BoardEntity.playSound(this.plant, "Play_Pepperpult_Throw", 0.0);
        WeakRef.clear(entityWeakRefNext);
        return resolvedEntity;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        let entityWeakRef = 0, workItem = 0;
        entityWeakRef = this.cachedHandle;
        workItem = this.targetedBoardEntities;
        if (entityWeakRef != workItem) {
            do {
                WeakRef.clear(entityWeakRef - 8);
                entityWeakRef = entityWeakRef - 8;
            } while (workItem != entityWeakRef);
        }
        this.cachedHandle = workItem;
        this.timesSpecialFired = 0;
        return super.activatePlantFood();
    }

    finishPlantFood() {
        let queryResult = 0, isMatchNext = 0, queryResultNext = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemNext = 0;
        let entityWeakRef = 0;
        super.finishPlantFood();
        let isMatch = WeakRef.isValid(this.warmingRadius);
        result = isMatch;
        resolvedEntityNext = this;
        workItemNext = this.warmingRadius;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItemNext);
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, this.plant.propertySheet);
            resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
            PlantPepperpult.processEscapeRootStepFourth((resolvedEntityNext + 176), 2, 0, entityWeakRef);
            resolvedEntityNext = WeakRef.resolve(entityWeakRef);
            if (resolvedEntityNext != 0) {
                queryResult = PlantPepperpult.getStaticClassVariant2();
                isMatchNext = resolvedEntityNext.isInstanceOf(queryResult);
                workItem = ((isMatchNext & 1) != 0) ? resolvedEntityNext : 0;
            } else {
                workItem = 0;
            }
            PlantPepperpult.processFirePeashooterStep(resolvedEntity, (workItem + 64));
            WeakRef.clear(entityWeakRef);
            queryResultNext = WeakRef.clear(entityWeakRefNext);
            result = queryResultNext;
        }
        return result;
    }

    handleVirtualFrameworkStepVariant17() {
        let queryResult = 0, isMatchNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchAlt = 0, queryResultFifth = 0, queryResultSixth = 0, isMatchAux = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0;
        let isMatch = WeakRef.isValid(this.warmingRadius);
        result = isMatch;
        resolvedEntityNext = this;
        workItemNext = this.warmingRadius;
        stepGuardSecond: {
            stepGuard: {
                if ((result & 1) != 0) {
                    workItemAlt = Memory.readInt32(this.plant + 156);
                    resolvedEntity = WeakRef.resolve(workItemNext);
                    resolvedEntityNext = this.plant;
                    if ((workItemAlt) == 5) {
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, (resolvedEntityNext + 312));
                        queryResult = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRefAux);
                        isMatchNext = WeakRef.isNull(entityWeakRefAux);
                        resolvedEntityNext = queryResult;
                        if ((isMatchNext & 1) != 0) break stepGuard;
                        queryResultNext = WeakRef.getTableId(entityWeakRefAux);
                        queryResultAlt = ObjectIdManager.getTable(resolvedEntityNext, queryResultNext);
                        result = queryResultAlt;
                        if (result == 0) break stepGuard;
                        queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                        resolvedEntityNext = queryResultAux;
                        break stepGuardSecond;
                    }
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (resolvedEntityNext + 312));
                    resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                    PlantPepperpult.processEscapeRootStepFourth((resolvedEntityNext + 176), 2, 0, entityWeakRefExtra);
                    resolvedEntityNext = WeakRef.resolve(entityWeakRefExtra);
                    if (resolvedEntityNext != 0) {
                        queryResultExtra = PlantPepperpult.getStaticClassVariant2();
                        isMatchAlt = resolvedEntityNext.isInstanceOf(queryResultExtra);
                        workItem = ((isMatchAlt & 1) != 0) ? resolvedEntityNext : 0;
                    } else {
                        workItem = 0;
                    }
                    PlantPepperpult.processFirePeashooterStep(resolvedEntity, (workItem + 64));
                    WeakRef.clear(entityWeakRefExtra);
                    queryResultFifth = WeakRef.clear();
                    result = queryResultFifth;
                }
                return result;
            }
            resolvedEntityNext = 0;
        }
        WeakRef.clear(entityWeakRefAux);
        PlantPepperpult.processEscapeRootStepFourth((resolvedEntityNext + 176), 2, 1, entityWeakRefAlt);
        resolvedEntityNext = WeakRef.resolve(entityWeakRefAlt);
        if (resolvedEntityNext != 0) {
            queryResultSixth = PlantPepperpult.getStaticClassVariant2();
            isMatchAux = resolvedEntityNext.isInstanceOf(queryResultSixth);
            workItem = ((isMatchAux & 1) != 0) ? resolvedEntityNext : 0;
        } else {
            workItem = 0;
        }
        PlantPepperpult.processFirePeashooterStep(resolvedEntity, (workItem + 64));
        WeakRef.clear(entityWeakRefAlt);
        queryResultFifth = WeakRef.clear();
        return queryResultFifth;
    }

    static getStaticClass() {
        if (!ComponentWarmingRadius._cachedRtClass) {
            ComponentWarmingRadius._cachedRtClass = RtClass.create("ComponentWarmingRadius", PlantFramework.getStaticClass());
            ComponentWarmingRadius.registerReflection();
        }
        return ComponentWarmingRadius._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ComponentWarmingRadiusProps", 760);
        }
    }

    static processFirePeashooterStep(zombie, target) {
        Engine.executeHelperVariant509(zombie);
        return PlantPepperpult.processFirePeashooterStepSecondary((zombie + 376), target);
    }

    static processFirePeashooterStepSecondary(zombie, target) {
        let targetX = 0, targetXNext = 0;
        Memory.writeInt32(zombie, 16, (Memory.readInt32(target, 16)));
        Memory.writeBlock128(zombie, Memory.readBlock128(target));
        if (zombie != target) {
            targetX = (((target.positionX) & 1) != 0) ? target.gridCol : ((target + 24) + 1);
            targetXNext = (((target.positionX) & 1) == 0) ? ((target.positionX) >> 1) : target.positionZ;
            StringUtils.assign((zombie + 24), targetX, targetXNext);
            Memory.writeBlock128(zombie + 48, Memory.readBlock128(target + 48));
            Memory.writeInt32(zombie, 64, (target.velocityZ));
            WeakRef.copyAssign((zombie + 80), (target + 80));
            Engine.executeHelperVariant146((zombie + 88), target.renderScale, target.facingDirection);
            Memory.writeInt64(zombie, 112, Memory.readInt64(target, 112));
            Engine.executeHelperVariant149((zombie + 120), Memory.readInt64(target, 120), Memory.readInt64(target, 128));
            Engine.executeHelperVariant150((zombie + 144), Memory.readInt64(target, 144), Memory.readInt64(target, 152));
        } else {
            Memory.writeInt32(zombie, 64, (target.velocityZ));
            Memory.writeBlock128(zombie + 48, Memory.readBlock128(target + 48));
            WeakRef.copyAssign((zombie + 80), (target + 80));
        }
        Memory.writeUint8(zombie, 168, (Memory.readUint8(target, 168)));
        WeakRef.copyAssign((zombie + 176), (target + 176));
        Memory.writeInt32(zombie, 184, (Memory.readInt32(target, 184)));
        WeakRef.copyAssign((zombie + 200), (target + 200));
        if (zombie != target) {
            Engine.executeHelperVariant146((zombie + 208), Memory.readInt64(target, 208), Memory.readInt64(target, 216));
            Memory.writeInt32(zombie, 232, (Memory.readInt32(target, 232)));
            Engine.executeHelperVariant147((zombie + 240), Memory.readInt64(target, 240), Memory.readInt64(target, 248));
            Engine.executeHelperVariant148((zombie + 264), target.gridCellX, target.gridItemTypeRef);
            WeakRef.copyAssign((zombie + 296), (target + 296));
            Engine.executeHelperVariant146((zombie + 304), target.hasCustomAnimRig, target.animRigRef);
            Memory.writeInt32(zombie, 328, (target.zombieRuntimeFlags));
            Engine.executeHelperVariant147((zombie + 336), target.activeStateId, target.stateElapsedTime);
            Engine.executeHelperVariant148((zombie + 360), Memory.readInt64(target, 360), Memory.readInt64(target, 368));
        } else {
            WeakRef.copyAssign((zombie + 296), (target + 296));
        }
        return zombie;
    }

    static processBlastberryStep(zombie, target, context, outResult) {
        let isMatch = 0, queryResultAlt = 0, isMatchNext = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let computedMetric = 0, allocatedBuffer = 0, queryResult = 0, computedMetricNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, entityWeakRefNext = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRefAlt = 0, localData = 0, localDataNext = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        zombie.getProjectileTypeOverride(2, 8, localData);
        PlantPepperpult.processBlastberryStepSecondary(localData, localDataNext);
        entityWeakRefNext = outResult;
        workItemNext = target;
        workItemAux = 0;
        if (workItemNext >= 1) {
            if (resolvedEntity < workItem) {
                workItemAux = 0;
                do {
                    WeakRef.initEmpty(entityWeakRefExtra);
                    WeakRef.copyAssign(entityWeakRefExtra, resolvedEntity);
                    workItemAlt = Memory.readInt64(context);
                    workItemExtra = Memory.readInt64(context, 8);
                    if (workItemExtra != workItemAlt) {
                        do {
                            isMatch = WeakRef.areEqual(workItemAlt, entityWeakRefExtra);
                            shouldJumpThird = false;
                            if ((isMatch & 1) == 0) {
                                workItemAlt = workItemAlt + 8;
                                if (workItemExtra != workItemAlt) {
                                    shouldJumpThird = true;
                                }
                            }
                        } while (shouldJumpThird);
                        workItemExtra = Memory.readInt64(context, 8);
                    }
                    if (workItemExtra == workItemAlt) {
                        WeakRef.initEmpty(entityWeakRefAlt);
                        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefExtra);
                        computedMetric = zombie.canPerformAttackAction(entityWeakRefAlt);
                        WeakRef.clear(entityWeakRefAlt);
                        if ((computedMetric & 1) != 0) {
                            WeakRef.initEmpty(entityWeakRefAux);
                            WeakRef.copyAssign(entityWeakRefAux, entityWeakRefExtra);
                            result = Memory.readInt64(outResult, 8);
                            if (result < (Memory.readInt64(outResult, 16))) {
                                WeakRef.copyHandle(result, entityWeakRefAux);
                                Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                            } else {
                                Engine.executeHelperVariant169(outResult, entityWeakRefAux);
                            }
                            WeakRef.clear(entityWeakRefAux);
                            workItemAux = (workItemAux) + 1;
                        }
                    }
                    WeakRef.clear(entityWeakRefExtra);
                    shouldJumpFourth = false;
                    if ((workItemAux) < (workItemNext)) {
                        resolvedEntity = resolvedEntity + 8;
                        if (resolvedEntity < localDataNext) {
                            shouldJumpFourth = true;
                        }
                    }
                } while (shouldJumpFourth);
            }
        }
        resolvedEntity = Memory.readInt64(PlantPepperpult.staticDescriptorPrimary);
        if (resolvedEntity == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItemAlt, 216, allocatedBuffer);
            Memory.writeInt32(allocatedBuffer, 8, 100);
            Memory.writeInt64(allocatedBuffer, 136, 0);
            Memory.writeInt64(allocatedBuffer, PVZDB.ClassDescriptor);
            Memory.writeInt64(allocatedBuffer, 16, Sexy_Event0.ClassDescriptor);
            Memory.writeInt64((allocatedBuffer + 128), 0);
            Memory.fill((allocatedBuffer + 24), 0, 96);
            Memory.writeInt64(allocatedBuffer, 120, (allocatedBuffer + 128));
            Memory.writeInt64((allocatedBuffer + 152), 0);
            Memory.writeInt64(allocatedBuffer, 160, 0);
            Memory.writeUint16(allocatedBuffer, 172, 0);
            Memory.writeInt64(allocatedBuffer, 144, (allocatedBuffer + 152));
            Memory.writeInt32(allocatedBuffer, 168, 141);
            resolvedEntity = allocatedBuffer;
        }
        Engine.executeHelperVariant526(resolvedEntity, 73, entityWeakRefExtra);
        do {
            queryResultAlt = Engine.executeHelperVariant743(entityWeakRefExtra);
            shouldJumpSecond = false;
            if (((queryResultAlt & ((workItemAux) < (workItemNext))) & 1) != 0) {
                RtObjectIdMgr.getInstance(entityWeakRefExtra, entityWeakRefAux);
                WeakRef.initEmpty(entityWeakRefFifth);
                WeakRef.copyAssign(entityWeakRefFifth, entityWeakRefAux);
                WeakRef.clear(entityWeakRefAux);
                resolvedEntity = WeakRef.resolve(entityWeakRefFifth);
                queryResult = resolvedEntity.playSleepOrDisableAnim();
                if ((queryResult & 1) != 0) {
                    resolvedEntity = Memory.readInt64(context);
                    workItemAlt = Memory.readInt64(context, 8);
                    if (workItemAlt != resolvedEntity) {
                        do {
                            isMatchNext = WeakRef.areEqual(resolvedEntity, entityWeakRefFifth);
                            shouldJumpFirst = false;
                            if ((isMatchNext & 1) == 0) {
                                resolvedEntity = resolvedEntity + 8;
                                if (workItemAlt != resolvedEntity) {
                                    shouldJumpFirst = true;
                                }
                            }
                        } while (shouldJumpFirst);
                        workItemAlt = Memory.readInt64(context, 8);
                    }
                    if (workItemAlt == resolvedEntity) {
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, entityWeakRefFifth);
                        computedMetricNext = zombie.isActionReadyToFire(entityWeakRef);
                        WeakRef.clear(entityWeakRef);
                        if ((computedMetricNext & 1) != 0) {
                            WeakRef.initEmpty(entityWeakRefAux);
                            WeakRef.copyAssign(entityWeakRefAux, entityWeakRefFifth);
                            result = Memory.readInt64(outResult, 8);
                            if (result < (Memory.readInt64(outResult, 16))) {
                                WeakRef.copyHandle(result, entityWeakRefAux);
                                Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                            } else {
                                Engine.executeHelperVariant169(outResult, entityWeakRefAux);
                            }
                            WeakRef.clear(entityWeakRefAux);
                            workItemAux = (workItemAux) + 1;
                        }
                    }
                }
                WeakRef.clear(entityWeakRefFifth);
                Engine.executeHelperVariant742(entityWeakRefExtra);
                shouldJumpSecond = true;
            }
        } while (shouldJumpSecond);
        let queryResultAux = Engine.executeHelperVariant741(entityWeakRefExtra);
        result = queryResultAux;
        if (context != 0) {
            if (outResult != context) {
                do {
                    WeakRef.clear(entityWeakRefNext - 8);
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (context != entityWeakRefNext);
                result = localData;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = context;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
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
            Memory.writeBlock128(localDataNext, Memory.readBlock128(PlantPepperpult.staticDescriptorPrimary));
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

    static processBlastberryStepTertiary(zombie, target, outResult) {
        let computedMetricSlot11 = 0, queryResultAux = 0;
        let queryResult = 0, board = 0, queryResultNext = 0, boardNext = 0, workItem = 0, computedMetric = 0, computedMetricNext = 0, workItemNext = 0, workItemAlt = 0, allocatedBuffer = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemAux = 0, queryResultAlt = 0;
        let result = 0, computedMetricExtra = 0, computedMetricFifth = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, computedMetricSixth = 0, workItemSeventh = 0, computedMetricSeventh = 0, computedMetricEighth = 0, workItemEighth = 0;
        let computedMetricNinth = 0.0, computedMetricTenth = 0.0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        result = zombie;
        workItemExtra = target;
        stepGuard: {
            if (workItemExtra >= 1) {
                workItemSeventh = 0;
                computedMetricSeventh = 12297829382473034411;
                workItemEighth = 12;
                repeatStep1: while (true) {
                    queryResult = Engine.executeHelperVariant708();
                    board = Board.getCurrent();
                    queryResultNext = Engine.executeHelperVariant708();
                    boardNext = Board.getCurrent();
                    workItem = queryResult / (Memory.readInt32(board, 216) - Memory.readInt32((Memory.readInt64(zombie, 8)) + 188));
                    computedMetric = queryResult - (workItem * (Memory.readInt32(board, 216) - Memory.readInt32((Memory.readInt64(zombie, 8)) + 188)));
                    computedMetricNext = queryResultNext - ((queryResultNext / (Memory.readInt32(boardNext, 220))) * (Memory.readInt32(boardNext, 220)));
                    workItemNext = computedMetric + (Memory.readInt32((Memory.readInt64(zombie, 8)) + 188));
                    computedMetricSlot11 = zombie.getBoardGridCell(workItemNext, computedMetricNext);
                    result = computedMetricSlot11;
                    workItemFifth = computedMetric + (Memory.readInt32((Memory.readInt64(zombie, 8)) + 188));
                    workItemSixth = computedMetricNext;
                    if ((result & 1) == 0) {
                        continue repeatStep1;
                    }
                    computedMetricExtra = Memory.readInt64(outResult, 16);
                    computedMetricFifth = Memory.readInt64(outResult, 8);
                    computedMetricNinth = workItemSixth;
                    computedMetricTenth = workItemFifth;
                    if (computedMetricFifth < computedMetricExtra) {
                        Memory.writeFloat32(computedMetricFifth, computedMetricTenth);
                        Memory.writeFloat32(computedMetricFifth, 4, computedMetricNinth);
                        Memory.writeInt32(computedMetricFifth, 8, 0);
                        Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 12));
                    } else {
                        workItemAlt = computedMetricFifth;
                        computedMetricFifth = (((computedMetricFifth - Memory.readInt64(outResult)) >> 2) * computedMetricSeventh) + 1;
                        workItemFifth = Memory.readInt64(outResult);
                        workItemSixth = workItemAlt - Memory.readInt64(outResult);
                        computedMetricSixth = ((workItemAlt - Memory.readInt64(outResult)) >> 2) * computedMetricSeventh;
                        computedMetricEighth = 1537228672809129301;
                        if (computedMetricFifth > computedMetricEighth) break stepGuard;
                        computedMetricExtra = ((computedMetricExtra - workItemFifth) >> 2) * computedMetricSeventh;
                        stepGuardSecond: {
                            if (computedMetricExtra <= (768614336404564649)) {
                                computedMetricEighth = ((computedMetricExtra << 1) < computedMetricFifth) ? computedMetricFifth : (computedMetricExtra << 1);
                                if (computedMetricEighth == 0) {
                                    result = 0;
                                    break stepGuardSecond;
                                }
                            }
                            allocatedBuffer = Memory.allocate((computedMetricEighth + (computedMetricEighth << 1)) << 2);
                            result = allocatedBuffer;
                        }
                        computedMetricAlt = ((workItemSixth * 15372286728091293013) >> 64) >> 1;
                        computedMetricAux = computedMetricAlt + (((workItemSixth * 15372286728091293013) >> 64) >> 63);
                        Memory.writeFloat32((result + (computedMetricSixth * workItemEighth)), computedMetricTenth);
                        Memory.writeFloat32((result + (computedMetricSixth * workItemEighth)) + 4, computedMetricNinth);
                        Memory.writeInt32((result + (computedMetricSixth * workItemEighth)) + 8, 0);
                        workItemAux = computedMetricSixth;
                        computedMetricSixth = (result + (computedMetricSixth * workItemEighth)) + (computedMetricAux * workItemEighth);
                        computedMetricSeventh = (result + (workItemAux * workItemEighth)) + 12;
                        computedMetricEighth = result + (computedMetricEighth * workItemEighth);
                        if (workItemSixth >= 1) {
                            queryResultAux = Memory.copy(computedMetricSixth, workItemFifth, workItemSixth);
                            result = queryResultAux;
                        }
                        Memory.writeInt64(outResult, computedMetricSixth);
                        Memory.writeInt64(outResult, 8, computedMetricSeventh);
                        Memory.writeInt64(outResult, 16, computedMetricEighth);
                        computedMetricSeventh = 12297829382473034411;
                        if (workItemFifth != 0) {
                            queryResultAlt = Memory.release(workItemFifth);
                            result = queryResultAlt;
                        }
                    }
                    workItemSeventh = (workItemSeventh) + 1;
                    if (workItemSeventh < (workItemExtra)) {
                        continue repeatStep1;
                    }
                    break;
                }
            }
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    static processBlastberryStepFourth(zombie, target) {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0;
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 0);
        result = Memory.readInt64(target, 8) - Memory.readInt64(target);
        workItemNext = target;
        stepGuard: {
            if (result != 0) {
                workItem = result >> 3;
                if ((workItem >> 61) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(result);
                Memory.writeInt64(zombie, allocatedBuffer);
                Memory.writeInt64(zombie, 8, allocatedBuffer);
                Memory.writeInt64(zombie, 16, (allocatedBuffer + (workItem << 3)));
                result = allocatedBuffer;
                workItem = Memory.readInt64(target);
                entityWeakRef = allocatedBuffer;
                workItemNext = Memory.readInt64(target, 8);
                if (workItem != workItemNext) {
                    do {
                        WeakRef.initEmpty(entityWeakRef);
                        queryResult = WeakRef.copyAssign(entityWeakRef, workItem);
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
                        result = queryResult;
                        workItem = workItem + 8;
                        entityWeakRef = Memory.readInt64(zombie, 8) + 8;
                    } while (workItemNext != workItem);
                }
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processEscapeRootStepFourth(zombie) {
        return PlantPepperpult.processEscapeRootStepFifth(zombie);
    }

    static processEscapeRootStepFifth(zombie, target, context, outResult) {
        let resolvedEntityNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResult = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        workItem = context;
        workItemNext = target;
        workItemAlt = Memory.readInt64(zombie);
        workItemAux = Memory.readInt64(zombie, 8);
        if (workItemAlt != workItemAux) {
            entityWeakRef = localDataAlt + 32;
            do {
                Engine.executeHelperVariant70(localDataAlt, workItemAlt);
                resolvedEntity = 0;
                if (localDataAlt == (workItemNext)) {
                    if (localDataAux == (workItem)) {
                        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                        result = resolvedEntityNext;
                        stepGuard: {
                            if ((result & 1) != 0) {
                                resolvedEntity = WeakRef.resolve(entityWeakRef);
                                result = queryResult;
                                if (resolvedEntity != 0) break stepGuard;
                            }
                            Engine.executeHelperVariant414(result, localDataAlt);
                        }
                        WeakRef.initEmpty(outResult);
                        WeakRef.copyAssign(outResult, entityWeakRef);
                        resolvedEntity = 1;
                    }
                }
                queryResultNext = WeakRef.clear(entityWeakRef);
                result = queryResultNext;
                if ((localData & 1) != 0) {
                    queryResultAlt = Memory.release(localDataNext);
                    result = queryResultAlt;
                }
                if ((resolvedEntity) != 0) return result;
                workItemAlt = workItemAlt + 40;
            } while (workItemAux != workItemAlt);
        }
        let queryResultAux = WeakRef.initEmpty(outResult);
        return queryResultAux;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PepperpultProps", 464);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantPepperpult", 56);
        }
    }

    static processFirePeashooterStepFourth(zombie, target, context) {
        let entityWeakRef = {};
        let rtClass = PlantPepperpult.getStaticClass(zombie);
        let queryResult = Board.createBoardEffect(rtClass, 65, 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.executeHelperVariant84(zombie, queryResult, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<PepperpultProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processPepperpultStep(target, context, duration, targetX) {
        let props = this.getProps();
        let propsNext = this.getProps();
        let computedMetric = RandomGenerator.getGlobal(Memory.readFloat32(propsNext, 456) * duration);
        let computedMetricNext = (((Memory.readInt64(computedMetric, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAlt = (((Memory.readInt64(computedMetric, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAux = Memory.readInt64(computedMetric + (((Memory.readInt64(computedMetric, 4992) + 1) - ((computedMetricNext >> 1) * 624)) << 3));
        let computedMetricExtra = Memory.readInt64(computedMetric + (((Memory.readInt64(computedMetric, 4992) + 397) - ((computedMetricAlt >> 1) * 624)) << 3));
        let workItem = (computedMetricAux & 2147483646) | (Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3), ((((-(computedMetricAux & 1)) & 2567483615) ^ computedMetricExtra) ^ (workItem >> 1)));
        Memory.writeInt64(computedMetric, 4992, ((Memory.readInt64(computedMetric, 4992) + 1) - ((computedMetricNext >> 1) * 624)));
        let workItemNext = ((Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3))) >> 11) & 4294967295;
        let workItemAlt = 2636928640 & ((workItemNext ^ Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3))) << 7);
        let workItemAux = 4022730752 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3)))) << 15);
        let workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3))));
        let computedMetricFifth = Math.max((Memory.readFloat32(propsNext, 456) * duration), 0.0) - Math.min((Memory.readFloat32(propsNext, 456) * duration), 0.0);
        let computedMetricSixth = Math.min((Memory.readFloat32(propsNext, 456) * duration), 0.0) + (computedMetricFifth * ((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10));
        let propsAlt = this.getProps(computedMetricSixth, ((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10));
        let propsAux = this.getProps();
        let computedMetricSeventh = RandomGenerator.getGlobal(Memory.readFloat32(propsAux, 452) * targetX);
        let computedMetricEighth = Math.max((Memory.readFloat32(propsAux, 452) * targetX), 0.0) - Math.min((Memory.readFloat32(propsAux, 452) * targetX), 0.0);
        let computedMetricNinth = (((Memory.readInt64(computedMetricSeventh, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricTenth = (((Memory.readInt64(computedMetricSeventh, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot11 = Memory.readInt64(computedMetricSeventh + (((Memory.readInt64(computedMetricSeventh, 4992) + 1) - ((computedMetricNinth >> 1) * 624)) << 3));
        let computedMetricSlot12 = Memory.readInt64(computedMetricSeventh + (((Memory.readInt64(computedMetricSeventh, 4992) + 397) - ((computedMetricTenth >> 1) * 624)) << 3));
        let workItemFifth = (computedMetricSlot11 & 2147483646) | (Memory.readInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3), ((((-(computedMetricSlot11 & 1)) & 2567483615) ^ computedMetricSlot12) ^ (workItemFifth >> 1)));
        Memory.writeInt64(computedMetricSeventh, 4992, ((Memory.readInt64(computedMetricSeventh, 4992) + 1) - ((computedMetricNinth >> 1) * 624)));
        let workItemSixth = ((Memory.readInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3))) >> 11) & 4294967295;
        let workItemSeventh = 2636928640 & ((workItemSixth ^ Memory.readInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3))) << 7);
        let workItemEighth = 4022730752 & ((workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3)))) << 15);
        let workItemNinth = workItemEighth ^ (workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3))));
        let computedMetricSlot13 = Math.min((Memory.readFloat32(propsAux, 452) * targetX), 0.0) + (computedMetricEighth * ((workItemNinth ^ (workItemNinth >> 18)) * 2.3283064e-10));
        return Engine.executeHelperVariant411(target, context, (Memory.readFloat32(props, 456) + computedMetricSixth), (Memory.readFloat32(propsAlt, 452) + computedMetricSlot13));
    }

    getZombie(target, context, duration, targetX, targetY) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, rtClass = 0, isMatchNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeFloat32(localData, duration);
        Memory.writeFloat32(localDataNext, targetX);
        Memory.writeFloat32(localDataAlt, targetY);
        Memory.writeInt32(this.plant + 264, 1);
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemNext = this.plant;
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
        if (workItemAlt != 0) {
            rtClass = Zombie.getStaticClass();
            isMatchNext = workItemAlt.isInstanceOf(rtClass);
            workItem = ((isMatchNext & 1) != 0) ? workItemAlt : 0;
        } else {
            workItem = 0;
        }
        let queryResultExtra = Plant.updateCombatCooldowns(workItemNext, workItem, 1);
        Memory.writeInt64(queryResultExtra, 248, (Memory.readInt64(queryResultExtra, 248) | 4096));
        this.processPepperpultStep(queryResultExtra, computedMetric, 1.0, 0.15);
        let queryResultFifth = WeakRef.copyAssign((queryResultExtra + 304), context);
        Memory.writeInt32(this.plant + 264, -1);
        return queryResultFifth;
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantPepperpult.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantPepperpult.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantPepperpult.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PowerPropsWarmingRadius", workItem, PowerPropsWarmingRadius.createInstance);
            PlantPepperpult.registerReflectionVariant4();
            result = Memory.readInt64(PlantPepperpult.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PowerPropsWarmingRadius", 0);
        }
    }

}
