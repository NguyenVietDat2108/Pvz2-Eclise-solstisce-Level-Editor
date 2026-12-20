/**
 * PlantBloomingHearts extends PlantFramework
 * Hierarchy: PlantBloomingHearts -> PlantFramework -> RtObject
 */
"use strict";

export class PlantBloomingHearts extends PlantFramework {
    constructor() {
        super();
        this.targetedBoardEntities = [];
        this.timesSpecialFired = null;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!PlantBloomingHearts._cachedRtClass) {
            PlantBloomingHearts._cachedRtClass = RtClass.create("PlantBloomingHearts", PlantFramework.getStaticClass());
            PlantBloomingHearts.registerReflection();
        }
        return PlantBloomingHearts._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantBloomingHearts.ClassDescriptor;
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
                return super.destroy();
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantBloomingHearts.ClassDescriptor;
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
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    onPlantEatenByZombie() {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, resolvedEntity = 0, workItemNext = 0;
        let localData = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = this.getProjectileTypeOverride(1, 0, localDataNext);
        result = queryResult;
        entityWeakRef = this;
        if (workItem != workItemNext) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                Memory.writeBlock128(localData, resolvedEntity.positionX);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
                this.getZombie(entityWeakRefNext, entityWeakRefAlt, Memory.readBlock128(localData), Memory.readFloat32(localDataAlt), resolvedEntity.positionZ);
                WeakRef.clear(entityWeakRefNext);
                queryResultNext = WeakRef.clear(entityWeakRefAlt);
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
                result = localDataNext;
                queryResultAlt = Memory.release(result);
                return queryResultAlt;
            }
            result = workItem;
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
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
                    this.processBloomingHeartsStep(resolvedEntity, entityWeakRef, 0.1, 0.1);
                    BoardEntity.playSound(this.plant, "Play_Cabbagepult_Throw", 0.0);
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
        this.processBloomingHeartsStep(resolvedEntity, entityWeakRef, 0.1, 0.1);
        BoardEntity.playSound(this.plant, "Play_Cabbagepult_Throw", 0.0);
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BloomingHeartsProps", 464);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantBloomingHearts", 48);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<BloomingHeartsProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processBloomingHeartsStep(target, context, duration, targetX) {
        let props = PlantBloomingHearts.getProps();
        let computedMetric = RandomGenerator.getGlobal(Memory.readFloat32(props, 456) * duration);
        let computedMetricNext = (((Memory.readInt64(computedMetric, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAlt = (((Memory.readInt64(computedMetric, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAux = Memory.readInt64(computedMetric + (((Memory.readInt64(computedMetric, 4992) + 1) - ((computedMetricNext >> 1) * 624)) << 3));
        let computedMetricExtra = Memory.readInt64(computedMetric + (((Memory.readInt64(computedMetric, 4992) + 397) - ((computedMetricAlt >> 1) * 624)) << 3));
        let workItem = (computedMetricAux & 2147483646) | (Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3), ((((-(computedMetricAux & 1)) & 2567483615) ^ computedMetricExtra) ^ (workItem >> 1)));
        Memory.writeInt64(computedMetric, 4992, ((Memory.readInt64(computedMetric, 4992) + 1) - ((computedMetricNext >> 1) * 624)));
        let computedMetricFifth = Math.max((Memory.readFloat32(props, 456) * duration), 0.0) - Math.min((Memory.readFloat32(props, 456) * duration), 0.0);
        let workItemNext = ((Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3))) >> 11) & 4294967295;
        let workItemAlt = 2636928640 & ((workItemNext ^ Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3))) << 7);
        let workItemAux = 4022730752 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3)))) << 15);
        let workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3))));
        let computedMetricSixth = Math.min((Memory.readFloat32(props, 456) * duration), 0.0) + (computedMetricFifth * ((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10));
        let computedMetricSeventh = RandomGenerator.getGlobal(computedMetricSixth, (Memory.readFloat32(props, 452) * targetX));
        let computedMetricEighth = Math.max((Memory.readFloat32(props, 452) * targetX), 0.0) - Math.min((Memory.readFloat32(props, 452) * targetX), 0.0);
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
        let computedMetricSlot13 = Math.min((Memory.readFloat32(props, 452) * targetX), 0.0) + (computedMetricEighth * ((workItemNinth ^ (workItemNinth >> 18)) * 2.3283064e-10));
        return Engine.executeHelperVariant411(target, context, (Memory.readFloat32(props, 456) + computedMetricSixth), (Memory.readFloat32(props, 452) + computedMetricSlot13));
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
        this.processBloomingHeartsStep(queryResultExtra, computedMetric, 1.0, 0.15);
        let queryResultFifth = WeakRef.copyAssign((queryResultExtra + 304), context);
        Memory.writeInt32(this.plant + 264, -1);
        return queryResultFifth;
    }

}
