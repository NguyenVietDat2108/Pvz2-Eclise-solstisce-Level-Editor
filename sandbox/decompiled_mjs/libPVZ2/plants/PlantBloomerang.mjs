/**
 * PlantBloomerang extends PlantFramework
 * Hierarchy: PlantBloomerang -> PlantFramework -> RtObject
 */
"use strict";

export class PlantBloomerang extends PlantFramework {
    constructor() {
        super();
        this.nextPlantfoodRoundTime = null;
        this.plantfoodRounds = null;
        this.preventReturnAnimation = null;
        this.plantfoodSoundActive = null;
        this.plantfoodBoomerangs = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!PlantBloomerang._cachedRtClass) {
            PlantBloomerang._cachedRtClass = RtClass.create("PlantBloomerang", PlantFramework.getStaticClass());
            PlantBloomerang.registerReflection();
        }
        return PlantBloomerang._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantBloomerang.ClassDescriptor;
        workItem = this.plantfoodBoomerangs;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.plantfoodBoomerangs;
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
        this.classDescriptor = PlantBloomerang.ClassDescriptor;
        workItem = this.plantfoodBoomerangs;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.plantfoodBoomerangs;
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

    initializeFramework() {
        this.preventReturnAnimation = 0;
        return;
    }

    updateCombatActions() {
        let queryResultAlt = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        this.preventReturnAnimation = 0;
        Memory.writeInt32(this.plant + 264, 0);
        let queryResult = Plant.updateCombatCooldowns(this.plant, 0, 0);
        Memory.writeInt32(this.plant + 264, -1);
        let queryResultNext = this.getBloomerangProps();
        let computedMetricAux = (Memory.readFloat32(queryResult, 144) * Memory.readFloat32(queryResult, 144)) + (Memory.readFloat32(queryResult, 148) * Memory.readFloat32(queryResult, 148));
        workItem = queryResult;
        workItemNext = queryResultNext;
        workItemAlt = Memory.readInt32(this.plant + 28);
        workItemAux = Memory.readInt32(this.plant + 24);
        computedMetric = Math.sqrt(computedMetricAux + (Memory.readFloat32(queryResult, 152) * Memory.readFloat32(queryResult, 152)));
        computedMetricNext = computedMetricAux + (Memory.readFloat32(queryResult, 152) * Memory.readFloat32(queryResult, 152));
        if (StreamRuntime.flushOverflow(Math.sqrt(computedMetricAux + (Memory.readFloat32(workItem, 152) * Memory.readFloat32(workItem, 152))), Math.sqrt(computedMetricAux + (Memory.readFloat32(workItem, 152) * Memory.readFloat32(workItem, 152))))) {
            queryResultAlt = Math.sqrt(computedMetricAlt);
            computedMetric = queryResultAlt;
        }
        Memory.writeInt32(workItem, 440, (workItemAux));
        Memory.writeInt32(workItem, 444, (workItemAlt));
        Memory.writeInt32(workItem, 428, (workItemAlt));
        Memory.writeInt32(workItem, 424, 1145569280);
        Memory.writeFloat32(workItem, 448, computedMetric);
        Memory.writeFloat32(workItem, 452, (computedMetric * 0.0));
        Memory.writeFloat32(workItem, 456, (computedMetric * 0.0));
        Memory.writeInt32(workItem, 464, (Memory.readInt32(workItemNext, 456)));
        Memory.writeUint8(workItem, 484, (Memory.readUint8(workItemNext, 460)));
        Memory.writeInt32(workItem, 480, (Memory.readInt32(workItemNext, 472)));
        Memory.writeInt64(workItem, 472, Memory.readInt64(workItemNext, 464));
        return workItem;
    }

    playPlantIdleAnimation() {
        let workItem = 0;
        let queryResult = super.playPlantIdleAnimation();
        workItem = queryResult;
        if ((workItem & 1) != 0) {
            BoardEntity.playSound(this.plant, "Play_Plant_Bloomerange_Attack", 0.0);
            this.preventReturnAnimation = 1;
        }
        return (workItem) & 1;
    }

    executeMeleeOrSpecialAction() {
        let queryResult = 0, isMatch = 0, allocatedBuffer = 0, computedMetric = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        result = this;
        if (result.plantfoodSoundActive != 0) {
            queryResult = this.canFireAtTargetsInLane();
            result = queryResult;
            if ((result & 1) == 0) {
                workItem = this.plantfoodBoomerangs;
                if (this.cachedHandle != workItem) {
                    entityWeakRef = 0;
                    workItemNext = 0;
                    do {
                        isMatch = WeakRef.isValid(workItem + entityWeakRef);
                        result = isMatch;
                        if ((result & 1) != 0) return result;
                        workItem = this.plantfoodBoomerangs;
                        entityWeakRef = entityWeakRef + 8;
                        workItemNext = workItemNext + 1;
                    } while (((this.cachedHandle - workItem) >> 3) > workItemNext);
                }
                allocatedBuffer = Memory.allocate(48);
                localDataNext = allocatedBuffer;
                Memory.writeUint8(allocatedBuffer, 34, 100);
                Memory.writeUint16(allocatedBuffer, 32, 28229);
                Memory.writeBlock128(localData, Memory.readBlock128("1"));
                computedMetric = BoardEntity.playSound(this.plant, "Play_Plant_Bloomerange_Nitro_LP_End", 0.0);
                result = computedMetric;
                if ((localData & 1) != 0) {
                    queryResultNext = Memory.release(localDataNext);
                    result = queryResultNext;
                }
                this.plantfoodSoundActive = 0;
                entityWeakRef = this.cachedHandle;
                workItemNext = this.plantfoodBoomerangs;
                if (entityWeakRef != workItemNext) {
                    do {
                        queryResultAlt = WeakRef.clear(entityWeakRef - 8);
                        result = queryResultAlt;
                        entityWeakRef = entityWeakRef - 8;
                    } while (workItemNext != entityWeakRef);
                }
                this.cachedHandle = workItemNext;
            }
        }
        return result;
    }

    updatePlantFoodTick() {
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, board = 0, queryResultAlt = 0, computedMetricNext = 0, queryResultAux = 0, workItemExtra = 0, entityWeakRefNext = 0;
        let result = 0, timeMgr = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, entityWeakRef = 0, localDataEighth = 0;
        result = this;
        timeMgr = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = this.nextPlantfoodRoundTime;
        if (timeMgr == 0) {
            allocatedBuffer = Memory.allocate(104);
            queryResult = Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            result = queryResult;
            timeMgr = allocatedBuffer;
        }
        if (computedMetric <= timeMgr.curTime) {
            queryResultNext = this.getBloomerangProps();
            result = queryResultNext;
            if (this.plantfoodRounds < (Memory.readInt32(result, 452))) {
                Memory.writeBlock128(localDataFifth, Memory.readBlock128(PlantBloomerang.staticDescriptorPrimary));
                Memory.writeBlock128(localDataSixth, Memory.readBlock128(PlantBloomerang.staticDescriptorSecondary));
                Memory.writeBlock128(localDataSeventh, Memory.readBlock128(PlantBloomerang.staticDescriptorTertiary));
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(PlantBloomerang.staticDescriptorFourth));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(PlantBloomerang.staticDescriptorFifth));
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(PlantBloomerang.staticDescriptorEntry6));
                timeMgr = this.plantfoodBoomerangs;
                workItem = localDataFifth;
                workItemNext = 0;
                workItemAlt = localDataAlt | 8;
                workItemAux = PlantBloomerang.staticDescriptorEntry7;
                do {
                    board = Board.getCurrent();
                    localDataNext = 0;
                    result = board;
                    if (workItemNext <= 3) {
                        return (Memory.readInt32(workItemAux + ((workItemNext & 4294967295) << 2)) + workItemAux)(result);
                    }
                    queryResultAlt = this.processBloomerangStepSecondary(localDataNext, workItem, 1);
                    computedMetricNext = simd_pack_f32x2((Memory.readFloat32(queryResultAlt, 24) + Memory.readFloat32(workItemAlt - 8)), (Memory.readFloat32(queryResultAlt, 28) + Memory.readFloat32(workItemAlt - 4)));
                    Memory.writeFloat32(entityWeakRef, (Memory.readFloat32(queryResultAlt, 24) + Memory.readFloat32(workItemAlt - 8)));
                    Memory.writeFloat32(localDataEighth, (Memory.readFloat32(queryResultAlt, 28) + Memory.readFloat32(workItemAlt - 4)));
                    Memory.writeFloat32(localData, (Memory.readFloat32(queryResultAlt, 32) + Memory.readFloat32(workItemAlt)));
                    queryResultAlt.onPlantDamaged(entityWeakRef, computedMetricNext, (Memory.readFloat32(queryResultAlt, 32) + Memory.readFloat32(workItemAlt)), Memory.readFloat64(workItemAlt - 8), Memory.readFloat32(workItemAlt));
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, (queryResultAlt + 8));
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                    result = this.cachedHandle;
                    if (result < this.cachedHandleSecondary) {
                        WeakRef.copyHandle(result, entityWeakRef);
                        this.cachedHandle = this.cachedHandle + 8;
                    } else {
                        PlantBloomerang.processBloomerangStepTertiary(timeMgr, entityWeakRef);
                    }
                    WeakRef.clear(entityWeakRef);
                    queryResultAux = WeakRef.clear(entityWeakRefNext);
                    workItemExtra = workItemNext < 3;
                    result = queryResultAux;
                    workItem = workItem + 12;
                    workItemNext = workItemNext + 1;
                    workItemAlt = workItemAlt + 12;
                } while (workItemExtra);
                this.plantfoodRounds = this.plantfoodRounds + 1;
                timeMgr = TimeManager.getInstance();
                this.nextPlantfoodRoundTime = timeMgr.curTime + 0.07;
            }
        }
        return result;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        let timeMgr = 0;
        this.plantfoodRounds = 0;
        timeMgr = TimeManager.getInstance();
        this.preventReturnAnimation = 257;
        this.nextPlantfoodRoundTime = timeMgr.curTime + 0.7;
        return super.activatePlantFood((timeMgr.curTime + 0.7), 0.7);
    }

    finishPlantFood() {
        let queryResult = super.finishPlantFood();
        this.preventReturnAnimation = 0;
        return queryResult;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantBloomerang.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantBloomerang.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantBloomerang.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3552, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("PlantPropertySheet", rtClassAlt, PlantPropertySheet.createInstance);
                PlantAction.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3552);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "BloomerangProps", workItem, BloomerangProps.createInstance);
            PlantBloomerang.registerReflection();
            result = Memory.readInt64(PlantBloomerang.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BloomerangProps", 0);
        }
    }

    static processBloomerangStep(zombie, duration, targetX, targetY) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        Memory.writeFloat32(zombie, 24, duration);
        Memory.writeFloat32(zombie, 28, targetX);
        Memory.writeInt32(zombie, 184, (Memory.readInt32(zombie, 180)));
        Memory.writeInt32(zombie, 132, (zombie.positionX));
        Memory.writeFloat64(zombie, 136, zombie.positionY);
        Memory.writeFloat32(zombie, 32, targetY);
        result = zombie;
        computedMetric = targetX;
        if (result.positionY != computedMetric) {
            queryResult = Engine.executeHelperVariant278(computedMetricNext);
            Memory.writeInt32(zombie, 180, queryResult);
            workItem = queryResult;
            if ((Memory.readInt32(zombie, 192)) == -1) {
                Memory.writeInt32(zombie, 192, (workItem));
            }
            queryResultNext = BoardEntity.computeRenderOrder(412000, (workItem), 0);
            Memory.writeInt32(zombie, 208, queryResultNext);
            result = queryResultNext;
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantBloomerang", 56);
        }
    }

    processBloomerangStepSecondary(target, context, options) {
        let queryResultAlt = 0, computedMetricNinth = 0, computedMetricTenth = 0, computedMetricSlot11 = 0, randomUnit = 0, computedMetricSlot12 = 0, queryResultAux = 0, workItemExtra = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let computedMetricSixth = 0.0, computedMetricSeventh = 0.0;
        Memory.writeInt32(this.plant + 264, 0);
        let queryResult = Plant.updateCombatCooldowns(this.plant, 0, 0);
        Memory.writeInt32(this.plant + 264, -1);
        let queryResultNext = this.getBloomerangProps();
        let computedMetricEighth = (Memory.readFloat32(queryResult, 144) * Memory.readFloat32(queryResult, 144)) + (Memory.readFloat32(queryResult, 148) * Memory.readFloat32(queryResult, 148));
        workItem = queryResult;
        workItemNext = queryResultNext;
        workItemAlt = target;
        workItemAux = options;
        computedMetric = Math.sqrt(computedMetricEighth + (Memory.readFloat32(queryResult, 152) * Memory.readFloat32(queryResult, 152)));
        computedMetricNext = computedMetricEighth + (Memory.readFloat32(queryResult, 152) * Memory.readFloat32(queryResult, 152));
        computedMetricAlt = Memory.readFloat32(this.plant + 28);
        computedMetricFifth = Memory.readFloat32(this.plant + 24);
        if (StreamRuntime.flushOverflow(Math.sqrt(computedMetricEighth + (Memory.readFloat32(workItem, 152) * Memory.readFloat32(workItem, 152))), Math.sqrt(computedMetricEighth + (Memory.readFloat32(workItem, 152) * Memory.readFloat32(workItem, 152))))) {
            queryResultAlt = Math.sqrt(computedMetricSixth);
            computedMetric = queryResultAlt;
        }
        Memory.writeFloat32(workItem, 440, computedMetricFifth);
        Memory.writeFloat32(workItem, 444, computedMetricAlt);
        computedMetricAux = computedMetric * Memory.readFloat32(context, 8);
        computedMetricSeventh = simd_pack_f32x2((Memory.readFloat32(context) * computedMetric), (Memory.readFloat32(context, 4) * computedMetric));
        if (((workItemAux) & 1) != 0) {
            Memory.writeInt64(workItem, 432, Memory.readInt64(target));
            computedMetric = simd_scvtf(Memory.readFloat32(PlantBloomerang.staticDescriptorPrimary));
            computedMetricNinth = Math.sin(computedMetric * 10.0);
            computedMetricNext = simd_scvtf(Memory.readFloat32(PlantBloomerang.staticDescriptorPrimary));
            computedMetricTenth = Math.sin((computedMetricNext * 10.0), computedMetricNext, Memory.readFloat32(PlantBloomerang.staticDescriptorPrimary));
            computedMetricNext = simd_scvtf(Memory.readFloat32(PlantBloomerang.staticDescriptorPrimary));
            computedMetricSlot11 = Math.sin((computedMetricNext * 10.0), computedMetricNext, Memory.readFloat32(PlantBloomerang.staticDescriptorPrimary));
            Memory.writeInt32(PlantBloomerang.staticDescriptorPrimary, ((Memory.readInt32(PlantBloomerang.staticDescriptorPrimary)) + 1));
            PlantBloomerang.processBloomerangStep(workItem, (computedMetricFifth + ((computedMetricSlot11 * 15.0) * Memory.readFloat32(context, 4))), (computedMetricAlt + ((computedMetricTenth * 10.0) * Memory.readFloat32(context))), (workItem.positionZ + ((computedMetricNinth * 15.0) * Memory.readFloat32(context))));
            Memory.writeInt32(workItem, 464, -1);
            Memory.writeInt64(workItem, 248, (Memory.readInt64(workItem, 248) | 4096));
            randomUnit = RandomGenerator.nextUnitFloat();
            computedMetricSlot12 = ((((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) * 0.6) + 0.0) + 0.7;
            Memory.writeInt64(queryResultAux, 4992, ((Memory.readInt64(queryResultAux, 4992) + 1) - ((workItemExtra >> 1) * 624)));
            computedMetricAux = computedMetricAux * computedMetricSlot12;
            computedMetricSeventh = simd_pack_f32x2((computedMetricExtra * computedMetricSlot12), (simd_lane_f32(computedMetricSeventh, 1) * computedMetricSlot12));
        } else {
            Memory.writeInt64(workItem, 424, Memory.readInt64(target));
            Memory.writeInt32(workItem, 464, (Memory.readInt32(workItemNext, 456)));
        }
        Memory.writeFloat64(workItem, 448, computedMetricSeventh);
        Memory.writeFloat32(workItem, 456, computedMetricAux);
        Memory.writeUint8(workItem, 484, (Memory.readUint8(workItemNext, 460)));
        Memory.writeInt32(workItem, 480, (Memory.readInt32(workItemNext, 472)));
        Memory.writeInt64(workItem, 472, Memory.readInt64(workItemNext, 464));
        return workItem;
    }

    getBloomerangProps() {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            rtClass = PlantBloomerang.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static processBloomerangStepTertiary(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemSixth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, entityWeakRefNext = 0, workItemExtra = 0, workItemFifth = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemNext = Memory.readInt64(zombie);
        entityWeakRef = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        workItemAux = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemFifth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemFifth == 0) {
                            workItemAlt = 0;
                            break stepGuard;
                        }
                        if ((workItemFifth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemFifth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemFifth << 3);
                workItemAlt = allocatedBuffer;
            }
            queryResultNext = WeakRef.copyHandle((workItemAlt + (entityWeakRef << 3)), target);
            result = queryResultNext;
            workItemSixth = entityWeakRef;
            entityWeakRef = workItemAlt + (entityWeakRef << 3);
            workItemAux = (workItemAlt + (workItemSixth << 3)) + 8;
            entityWeakRefNext = Memory.readInt64(zombie);
            workItemExtra = Memory.readInt64(zombie, 8);
            if (workItemExtra != entityWeakRefNext) {
                do {
                    WeakRef.initEmpty(entityWeakRef - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRef - 8), (workItemExtra - 8));
                    result = queryResultAlt;
                    entityWeakRef = entityWeakRef - 8;
                    workItemExtra = workItemExtra - 8;
                } while (entityWeakRefNext != workItemExtra);
                entityWeakRefNext = Memory.readInt64(zombie, 8);
                workItemExtra = Memory.readInt64(zombie);
            } else {
                workItemExtra = entityWeakRefNext;
            }
            Memory.writeInt64(zombie, entityWeakRef);
            Memory.writeInt64(zombie, 8, workItemAux);
            Memory.writeInt64(zombie, 16, (workItemAlt + (workItemFifth << 3)));
            if (entityWeakRefNext != workItemExtra) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefNext - 8);
                    result = queryResultAux;
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (workItemExtra != entityWeakRefNext);
            }
            if (workItemExtra != 0) {
                return Memory.release(workItemExtra);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

}
