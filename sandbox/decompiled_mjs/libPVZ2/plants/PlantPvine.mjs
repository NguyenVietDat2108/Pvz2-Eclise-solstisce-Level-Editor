/**
 * PlantPvine extends PlantFramework
 * Hierarchy: PlantPvine -> PlantFramework -> RtObject
 */
"use strict";

export class PlantPvine extends PlantFramework {
    constructor() {
        super();
        this.plantfood = {"m_shotsPerSecond": 0.0, "m_startTime": 0.0, "m_shotsFired": 0, "m_shotTotal": 0, "m_backwardsProjectiles": false};
        this.boostRadius = null;
    }

    getRtClass() {
        if (!PlantPvine._cachedRtClass) {
            PlantPvine._cachedRtClass = RtClass.create("PlantPvine", PlantFramework.getStaticClass());
            PlantPvine.registerReflection();
        }
        return PlantPvine._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantPvine.ClassDescriptor;
        WeakRef.clear(this.boostRadius);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantPvine.ClassDescriptor;
        WeakRef.clear(this.boostRadius);
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        let props = this.getProps();
        let queryResult = Engine.executeHelperVariant375(this.plant);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        let queryResultNext = PlantPvine.processPvineStepTertiary(queryResult, entityWeakRefNext, "BoostRadius");
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (queryResultNext + 8));
        WeakRef.copy(entityWeakRefAux, entityWeakRefAlt);
        WeakRef.assign(this.boostRadius, entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefAlt);
        workItem = props;
        workItemNext = this.boostRadius;
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntity = WeakRef.resolve(workItemNext);
        PlantPvine.processPvineStepFourth(workItemNext, (workItem + 456));
        let queryResultAlt = this.processPOPANIMEFFECTSPVINE(this.plant);
        return queryResultAlt;
    }

    updateCombatActions(target, context) {
        let workItem = 0;
        let queryResult = this.canFireAtTargetsInLane();
        workItem = context;
        if ((queryResult & 1) != 0) {
            return 0;
        }
        return Plant.updateCombatCooldowns(this.plant, target, (workItem));
    }

    updatePlantFoodTick() {
        let queryResult = 0;
        let resolvedEntity = 0, workItem = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, entityWeakRef = 0;
        localData = Memory.readInt64(this.plant + 24);
        workItem = queryResult;
        computedMetric = Memory.readFloat32(this.plant + 152);
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        PlantPvine.updateAndSpawn(this.plantfood, resolvedEntity, localData, (Memory.readInt64(workItem, 152) + 120), computedMetricNext);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        super.activatePlantFood();
        let props = this.getProps();
        let animRig = Plant.getAnimRig(this.plant);
        let queryResult = animRig.getArmParticleLayerName(0);
        return PlantPvine.initialize(this.plantfood, Memory.readInt32(props, 452), Memory.readFloat32(props, 84), queryResult, queryResult);
    }

    handleVirtualFrameworkStep() {
        return this.processPvineStepSecondary(this.plant);
    }

    handleVirtualFrameworkStepSecondary() {
        return this.processPOPANIMEFFECTSPVINE(this.plant);
    }

    handleVirtualFrameworkStepVariant17() {
        let queryResultNext = 0, isMatchNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        let props = this.getProps();
        let queryResult = Engine.executeHelperVariant375(this.plant);
        PlantPvine.processPvineStep(queryResult, "BoostRadius", entityWeakRef);
        workItem = props;
        let isMatch = WeakRef.isValid(entityWeakRef);
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            if (resolvedEntity != 0) {
                queryResultNext = PlantPvine.getStaticClassVariant2();
                isMatchNext = resolvedEntity.isInstanceOf(queryResultNext);
                result = ((isMatchNext & 1) != 0) ? resolvedEntity : 0;
            } else {
                result = 0;
            }
            PlantPvine.processPvineStepFourth(result, (workItem + 456));
        }
        let queryResultAlt = WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    static processPvineStep(zombie, target, outResult) {
        let workItemSeventh = 0, workItemEighth = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetric = 0, resolvedEntity = 0, healthThreshold = 0, workItemSixth = 0;
        let queryResult = WeakRef.initEmpty(outResult);
        result = queryResult;
        computedMetric = zombie.velocityZ;
        healthThreshold = zombie.maxBaseHealth;
        if (computedMetric != healthThreshold) {
            workItemSixth = target + 1;
            do {
                WeakRef.copyAssign(outResult, computedMetric);
                resolvedEntity = WeakRef.resolve(outResult);
                workItemSeventh = (((Memory.readUint8(resolvedEntity, 16)) & 1) == 0) ? ((Memory.readUint8(resolvedEntity, 16)) >> 1) : Memory.readInt64((resolvedEntity + 16) + 8);
                workItemEighth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                workItemNext = workItemSeventh;
                workItemAlt = resolvedEntity + 16;
                workItemAux = Memory.readUint8(resolvedEntity, 16);
                workItemExtra = (Memory.readUint8(resolvedEntity, 16)) >> 1;
                workItemFifth = Memory.readUint8(target);
                stepGuard: {
                    if (workItemNext == workItemEighth) {
                        result = (((workItemAux) & 1) != 0) ? resolvedEntity.positionZ : (workItemAlt + 1);
                        workItem = (((workItemFifth) & 1) == 0) ? workItemSixth : Memory.readInt64(target, 16);
                        if (((workItemAux) & 1) == 0) {
                            if (workItemNext == 0) return result;
                            workItemAlt = workItemAlt + 1;
                            workItemAux = -workItemExtra;
                            do {
                                if ((Memory.readUint8(workItemAlt)) != (Memory.readUint8(workItem))) break stepGuard;
                                workItem = workItem + 1;
                                workItemAlt = workItemAlt + 1;
                                workItemAux = workItemAux + 1;
                            } while (workItemAux != 0);
                            return result;
                        }
                        if (workItemNext == 0) return result;
                        queryResultNext = Memory.compare();
                        result = queryResultNext;
                        if (result == 0) return result;
                    }
                }
                WeakRef.clear(outResult);
                queryResultAlt = WeakRef.initEmpty(outResult);
                result = queryResultAlt;
                computedMetric = computedMetric + 8;
            } while (computedMetric != healthThreshold);
        }
        return result;
    }

    static initialize(zombie, target, duration, targetX) {
        let result = 0, workItem = 0, timeMgr = 0;
        Memory.writeFloat32(zombie, (target / duration));
        result = zombie;
        workItem = target;
        timeMgr = TimeManager.getInstance();
        Memory.writeInt32(zombie, 8, 0);
        Memory.writeInt32(zombie, 12, (workItem));
        Memory.writeFloat32(zombie, 20, targetX);
        Memory.writeInt32(zombie, 4, (BitUtils.toInt32Bits(timeMgr.curTime)));
        return result;
    }

    static updateAndSpawn(zombie, target, context, options, duration) {
        let allocatedBuffer = 0, queryResult = 0, computedMetricSlot12 = 0, workItemSixth = 0, queryResultNext = 0, board = 0, queryResultAlt = 0, computedMetricSlot13 = 0, queryResultAux = 0, queryResultExtra = 0;
        let computedMetricSlot14 = 0, computedMetricSlot15 = 0, computedMetricSlot16 = 0, computedMetricSlot17 = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, computedMetricSlot18 = 0;
        let result = 0, workItem = 0, workItemNext = 0, typeDirectory = 0, entityWeakRef = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0, computedMetricSeventh = 0.0, computedMetricEighth = 0.0;
        let computedMetricNinth = 0.0, elapsedDuration = 0.0, computedMetricTenth = 0.0, elapsedDurationNext = 0.0, computedMetricSlot11 = 0.0, elapsedDurationAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, entityWeakRefNext = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0;
        result = zombie;
        workItemNext = context;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        workItemAlt = ThreadRuntime.getThreadLocalStorage();
        computedMetricTenth = duration;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            queryResult = Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(entityWeakRef, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            result = queryResult;
            typeDirectory = allocatedBuffer;
        }
        computedMetric = Memory.readFloat32(zombie, 20);
        computedMetricNext = typeDirectory.entityFlags - Memory.readFloat32(zombie, 4);
        if (computedMetricNext >= computedMetric) {
            computedMetricSlot12 = ((computedMetricNext - computedMetric) * Memory.readFloat32(zombie)) - (Memory.readInt32(zombie, 8));
            workItemSixth = (((Memory.readInt32(zombie, 12)) - (Memory.readInt32(zombie, 8))) < computedMetricSlot12) ? ((Memory.readInt32(zombie, 12)) - (Memory.readInt32(zombie, 8))) : computedMetricSlot12;
            localDataAlt = workItemSixth;
            if (workItemSixth >= 1) {
                queryResultNext = (Memory.readInt64(target, 128)).onAttackAnimStarted(options, computedMetricTenth);
                Engine.executeHelperVariant705(localDataSlot14);
                Engine.executeHelperVariant706(localDataSlot14);
                computedMetricTenth = elapsedDuration;
                elapsedDurationNext = queryResultNext;
                computedMetricSlot11 = computedMetricNinth;
                computedMetricExtra = Memory.readFloat32(context);
                computedMetricFifth = Memory.readFloat32(context, 4);
                if (Math.abs(zombie.positionX) < 0.001) {
                    workItemFifth = 0;
                } else {
                    PlantPvine.processPeashooterStepTertiary(localDataEighth);
                    Memory.writeBlock128(localDataSlot14, Memory.readBlock128(localDataEighth));
                    Memory.writeBlock128(localDataSlot15, Memory.readBlock128(localDataTenth));
                    workItemFifth = 1;
                }
                localDataNext = target + 400;
                localData = Memory.readInt64(PlantConditionTracker.ClassDescriptor + 40);
                workItemNext = options + 8;
                entityWeakRef = localDataEighth + 136;
                workItemAux = 0;
                computedMetricAlt = computedMetricExtra + computedMetricAlt;
                computedMetricAux = computedMetricAux + computedMetricFifth;
                computedMetricFifth = 0.7;
                computedMetricSixth = -0.0;
                computedMetricSeventh = 1.0;
                computedMetricEighth = 2.3283064e-10;
                do {
                    board = Board.getCurrent();
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, workItemNext);
                    queryResultAlt = Board.spawnProjectileByType(board, entityWeakRefNext, target, elapsedDurationNext, computedMetricSlot11, computedMetricTenth);
                    WeakRef.clear(entityWeakRefNext);
                    Memory.writeInt64(queryResultAlt, 248, (Memory.readInt64(queryResultAlt, 248) | 4096));
                    localDataFifth = Memory.readInt64(queryResultAlt, 24);
                    localDataSeventh = Memory.readInt32(queryResultAlt, 32);
                    computedMetric = simd_scvtf(Memory.readFloat32(zombie, 8));
                    computedMetricSlot13 = Math.sin((computedMetric * 10.0), 10.0);
                    localDataAux = 0;
                    Memory.writeFloat32(localDataExtra, (computedMetricSlot13 * 5.0));
                    workItemAlt = queryResultAlt;
                    computedMetric = 0.0;
                    computedMetricNext = computedMetricSlot13 * 5.0;
                    elapsedDurationAlt = computedMetricSlot13;
                    if ((workItemFifth) != 0) {
                        queryResultAux = PlantPvine.processPeashooterStepSecondary(localDataSlot14, localDataAux);
                        Memory.writeFloat32(localDataAux, queryResultAux);
                        Memory.writeFloat32(localDataExtra, computedMetricNext);
                        computedMetric = queryResultAux;
                    }
                    Memory.writeFloat32(localDataFifth, (computedMetric + Memory.readFloat32(localDataFifth)));
                    Memory.writeFloat32(localDataSixth, (computedMetricNext + Memory.readFloat32(localDataSixth)));
                    Memory.writeFloat32(localDataSeventh, (Memory.readFloat32(localDataSeventh) + (computedMetricExtra * -10.0)));
                    workItemAlt.onPlantDamaged(localDataFifth, (Memory.readFloat32(localDataSeventh) + (computedMetricExtra * -10.0)), (computedMetricExtra * -10.0), Memory.readFloat32(localDataFifth));
                    if ((workItemFifth) != 0) {
                        PlantPvine.processPeashooterStep(workItemAlt, localDataSlot14);
                    }
                    PlantPvine.processBowlingBulbStep(localDataEighth, localDataNext);
                    localDataEighth = PlantConditionTracker.ClassDescriptor;
                    workItemExtra = options.gridRow;
                    if ((Memory.readUint8(localDataSlot13)) != 0) {
                        FunctionPointer.invoke(localData)(localDataEighth);
                        Memory.writeUint8(localDataSlot13, 0);
                    }
                    WeakRef.clear(entityWeakRef, Memory.readFloat32(localDataSlot12), workItemExtra);
                    result = localDataSlot13;
                    computedMetricExtra = Memory.readFloat32(localDataSlot12) * workItemExtra;
                    if (result != 0) {
                        Memory.release(result);
                    }
                    result = localDataSlot11;
                    workItemExtra = computedMetricExtra;
                    if (result != 0) {
                        Memory.release(result);
                    }
                    result = localDataNinth;
                    if (result != 0) {
                        localDataTenth = result;
                        Memory.release(result);
                    }
                    if ((workItemExtra) != 0) {
                        Memory.writeFloat32(workItemAlt, 236, workItemExtra);
                    }
                    workItem = options.prevPositionX;
                    if (workItem != 0) {
                        Memory.writeFloat32(workItemAlt, 240, workItem);
                    }
                    queryResultExtra = RandomGenerator.getGlobal();
                    computedMetricSlot14 = (((Memory.readInt64(queryResultExtra, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
                    computedMetricSlot15 = (((Memory.readInt64(queryResultExtra, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
                    computedMetricSlot16 = Memory.readInt64(queryResultExtra + (((Memory.readInt64(queryResultExtra, 4992) + 1) - ((computedMetricSlot14 >> 1) * 624)) << 3));
                    computedMetricSlot17 = Memory.readInt64(queryResultExtra + (((Memory.readInt64(queryResultExtra, 4992) + 397) - ((computedMetricSlot15 >> 1) * 624)) << 3));
                    workItemSeventh = (computedMetricSlot16 & 2147483646) | (Memory.readInt64(queryResultExtra + (Memory.readInt64(queryResultExtra, 4992) << 3)) & 18446744071562067968);
                    Memory.writeInt64(queryResultExtra + (Memory.readInt64(queryResultExtra, 4992) << 3), ((((-(computedMetricSlot16 & 1)) & 2567483615) ^ computedMetricSlot17) ^ (workItemSeventh >> 1)));
                    Memory.writeInt64(queryResultExtra, 4992, ((Memory.readInt64(queryResultExtra, 4992) + 1) - ((computedMetricSlot14 >> 1) * 624)));
                    Memory.writeInt64(workItemAlt, 172, Memory.readInt64(workItemAlt, 172));
                    workItemEighth = ((Memory.readInt64(queryResultExtra + (Memory.readInt64(queryResultExtra, 4992) << 3))) >> 11) & 4294967295;
                    workItemNinth = 2636928640 & ((workItemEighth ^ Memory.readInt64(queryResultExtra + (Memory.readInt64(queryResultExtra, 4992) << 3))) << 7);
                    workItemTenth = 4022730752 & ((workItemNinth ^ (workItemEighth ^ Memory.readInt64(queryResultExtra + (Memory.readInt64(queryResultExtra, 4992) << 3)))) << 15);
                    workItemSlot11 = workItemTenth ^ (workItemNinth ^ (workItemEighth ^ Memory.readInt64(queryResultExtra + (Memory.readInt64(queryResultExtra, 4992) << 3))));
                    computedMetricSlot18 = Memory.readFloat32(workItemAlt, 168) * (((((workItemSlot11 ^ (workItemSlot11 >> 18)) * computedMetricEighth) * computedMetricFifth) + 0.0) + computedMetricSeventh);
                    Memory.writeFloat32(workItemAlt, 168, computedMetricSlot18);
                    result = queryResultExtra;
                    computedMetric = computedMetricSlot18;
                    if ((Memory.readUint8(zombie, 16)) != 0) {
                        Memory.writeFloat32(workItemAlt, 168, (-computedMetric));
                        Memory.writeUint8(workItemAlt, 232, (computedMetric > computedMetricSixth));
                    }
                    Memory.writeInt32(zombie, 8, ((Memory.readInt32(zombie, 8)) + 1));
                    workItemAux = (workItemAux) + 1;
                } while (workItemAux < localDataAlt);
            }
        }
        return result;
    }

    static processBowlingBulbStep(zombie, target) {
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 24, 0);
        Memory.writeInt64(zombie, EntityConditionTracker_Plant_PlantConditions.ClassDescriptor);
        Memory.writeInt64((zombie + 8), 0);
        workItemNext = zombie + 8;
        workItemAux = Memory.readInt64(target, 16) - Memory.readInt64(target, 8);
        stepGuardThird: {
            stepGuardSecond: {
                stepGuard: {
                    if (workItemAux != 0) {
                        if ((workItemAux & BitUtils.bitMask(63)) != 0) break stepGuard;
                        allocatedBuffer = Memory.allocate(workItemAux);
                        Memory.writeInt64(zombie, 8, allocatedBuffer);
                        Memory.writeInt64(zombie, 16, allocatedBuffer);
                        Memory.writeInt64(zombie, 24, (allocatedBuffer + workItemAux));
                        workItem = Memory.readInt64(target, 8);
                        workItemAlt = allocatedBuffer;
                        workItemAux = Memory.readInt64(target, 16) - Memory.readInt64(target, 8);
                        if ((Memory.readInt64(target, 16) - workItem) >= 1) {
                            Memory.copy(workItemAlt, workItem, workItemAux);
                            Memory.writeInt64(zombie, 16, (workItemAlt + workItemAux));
                        }
                    }
                    Memory.writeInt64((zombie + 32), 0);
                    Memory.writeInt64((zombie + 32) + 8, 0);
                    Memory.writeInt64((zombie + 32) + 16, 0);
                    result = target.gridCol - target.positionZ;
                    workItemAlt = zombie + 32;
                    if (result != 0) {
                        workItemExtra = result >> 4;
                        if ((workItemExtra >> 60) != 0) break stepGuardSecond;
                        allocatedBufferNext = Memory.allocate(result);
                        Memory.writeInt64(zombie, 32, allocatedBufferNext);
                        Memory.writeInt64(zombie, 40, allocatedBufferNext);
                        Memory.writeInt64(zombie, 48, (allocatedBufferNext + (workItemExtra << 4)));
                        workItem = target.positionZ;
                        workItemAux = allocatedBufferNext;
                        workItemExtra = target.gridCol - target.positionZ;
                        if ((target.gridCol - workItem) >= 1) {
                            Memory.copy(workItemAux, workItem, workItemExtra);
                            Memory.writeInt64(zombie, 40, (workItemAux + workItemExtra));
                        }
                    }
                    Memory.writeInt64((zombie + 80), 0);
                    Memory.writeInt64((zombie + 80) + 8, 0);
                    Memory.writeInt64((zombie + 80) + 16, 0);
                    Memory.writeInt32((zombie + 80) - 8, (target.maxBaseHealth));
                    Memory.writeBlock128((zombie + 80) - 24, Memory.readBlock128(target + 56));
                    workItemAux = zombie + 80;
                    workItemFifth = target.renderScale - Memory.readInt64(target, 80);
                    if (workItemFifth != 0) {
                        if ((workItemFifth & BitUtils.bitMask(63)) != 0) break stepGuardThird;
                        allocatedBufferAlt = Memory.allocate(workItemFifth);
                        Memory.writeInt64(zombie, 80, allocatedBufferAlt);
                        Memory.writeInt64(zombie, 88, allocatedBufferAlt);
                        Memory.writeInt64(zombie, 96, (allocatedBufferAlt + workItemFifth));
                        workItem = Memory.readInt64(target, 80);
                        workItemExtra = allocatedBufferAlt;
                        workItemFifth = target.renderScale - Memory.readInt64(target, 80);
                        if ((target.renderScale - workItem) >= 1) {
                            Memory.copy(workItemExtra, workItem, workItemFifth);
                            Memory.writeInt64(zombie, 88, (workItemExtra + workItemFifth));
                        }
                    }
                    StringUtils.copy((zombie + 104), (target + 104));
                    StringUtils.copy((zombie + 120), (target + 120));
                    WeakRef.initEmpty(zombie + 136);
                    queryResult = WeakRef.copyAssign((zombie + 136), (target + 136));
                    return queryResult;
                }
                RuntimeError.throwLengthError(zombie);
            }
            RuntimeError.throwLengthError(workItemAlt);
        }
        RuntimeError.throwLengthError(workItemAux);
    }

    static getStaticClass() {
        if (!ComponentConditionRadius._cachedRtClass) {
            ComponentConditionRadius._cachedRtClass = RtClass.create("ComponentConditionRadius", PlantFramework.getStaticClass());
            ComponentConditionRadius.registerReflection();
        }
        return ComponentConditionRadius._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ComponentConditionRadiusProps", 224);
        }
    }

    static processConcealmintStep(zombie, target) {
        Engine.executeHelperVariant509(zombie);
        return PlantPvine.processConcealmintStepSecondary((zombie + 376), target);
    }

    static processConcealmintStepSecondary(zombie, target) {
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
        Memory.writeInt64(zombie, 184, Memory.readInt64(target, 184));
        if (zombie != target) {
            PlantPvine.processConcealmintStepTertiary((zombie + 192), Memory.readInt64(target, 192), Memory.readInt64(target, 200));
        }
        Memory.writeUint8(zombie, 216, (Memory.readUint8(target, 216)));
        return zombie;
    }

    static processConcealmintStepTertiary(zombie, target, context) {
        let allocatedBuffer = 0, computedMetricAux = 0, queryResult = 0, computedMetricExtra = 0, queryResultNext = 0, computedMetricFifth = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, computedMetric = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, computedMetricNext = 0, workItemSeventh = 0, computedMetricAlt = 0;
        result = zombie;
        computedMetric = Memory.readInt64(zombie, 16);
        workItemAlt = target;
        workItemAux = context - target;
        workItemExtra = Memory.readInt64(zombie);
        workItemFifth = context;
        computedMetricNext = ((context - target) >> 2) * 12297829382473034411;
        workItemSeventh = 12297829382473034411;
        stepGuard: {
            if ((((workItemFifth - workItemAlt) >> 2) * workItemSeventh) > (((Memory.readInt64(result, 16) - Memory.readInt64(result)) >> 2) * workItemSeventh)) {
                if (workItemExtra != 0) {
                    Memory.writeInt64(zombie, 8, workItemExtra);
                    Memory.release(workItemExtra);
                    Memory.writeInt64(zombie, 0);
                    Memory.writeInt64(zombie, 8, 0);
                    Memory.writeInt64(zombie, 16, 0);
                    computedMetric = 0;
                }
                workItemNext = 1537228672809129301;
                if (computedMetricNext > workItemNext) break stepGuard;
                computedMetric = (computedMetric >> 2) * 12297829382473034411;
                if (computedMetric <= (768614336404564649)) {
                    workItemNext = ((computedMetric << 1) < computedMetricNext) ? computedMetricNext : (computedMetric << 1);
                }
                allocatedBuffer = Memory.allocate((workItemNext + (workItemNext << 1)) << 2);
                Memory.writeInt64(zombie, allocatedBuffer);
                Memory.writeInt64(zombie, 8, allocatedBuffer);
                Memory.writeInt64(zombie, 16, (allocatedBuffer + ((workItemNext + (workItemNext << 1)) << 2)));
                result = allocatedBuffer;
                workItemExtra = allocatedBuffer;
                if (workItemAux < 1) {
                    return result;
                }
                computedMetricAux = (workItemAux * (12297829382473034411)) >> 64;
                queryResult = Memory.copy(workItemExtra, target, workItemAux);
                result = queryResult;
                computedMetric = workItemExtra + ((computedMetricAux >> 3) * 12);
                Memory.writeInt64(zombie, 8, computedMetric);
                return result;
            }
            computedMetricExtra = (computedMetricNext > (((Memory.readInt64(zombie, 8) - workItemExtra) >> 2) * workItemSeventh)) ? (target + (Memory.readInt64(zombie, 8) - workItemExtra)) : context;
            workItemAux = computedMetricExtra;
            workItemSixth = computedMetricExtra - target;
            computedMetricAlt = ((Memory.readInt64(zombie, 8) - workItemExtra) >> 2) * workItemSeventh;
            if ((workItemAux - target) != 0) {
                queryResultNext = Memory.move(workItemExtra, target, workItemSixth);
                result = queryResultNext;
            }
            if (computedMetricNext > computedMetricAlt) {
                workItem = context - workItemAux;
                if (workItem < 1) return result;
                computedMetricFifth = (workItem * (12297829382473034411)) >> 64;
                queryResultAlt = Memory.copy(Memory.readInt64(zombie, 8), workItemAux);
                result = queryResultAlt;
                computedMetric = Memory.readInt64(zombie, 8) + ((computedMetricFifth >> 3) * 12);
                Memory.writeInt64(zombie, 8, computedMetric);
                return result;
            }
            computedMetric = workItemExtra + (((workItemSixth >> 2) * workItemSeventh) * 12);
            Memory.writeInt64(zombie, 8, computedMetric);
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processPeashooterStep(zombie, target) {
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let queryResult = PlantPvine.processEscapeRootStepVariant22(target, (zombie + 144));
        Memory.writeFloat32(zombie, 144, queryResult);
        Memory.writeFloat32(zombie, 148, computedMetric);
        Memory.writeFloat32(zombie, 152, computedMetricNext);
        return queryResult;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PvineProps", 704);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PeashooterPlantfood", 28);
        }
    }

    processPOPANIMEFFECTSPVINE(target) {
        let queryResultNext = 0, queryResultAlt = 0, computedMetric = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0;
        localData = 0;
        localDataNext = 0;
        localDataAux = 0;
        localData = 26;
        localDataAlt = 0;
        let queryResult = (target + 576).setupPlantProperties(localData);
        result = queryResult;
        workItem = this;
        resolvedEntity = target + 576;
        workItemNext = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataAux);
            result = queryResultNext;
        }
        if ((workItemNext) == -1) {
            this.handleVirtualFrameworkStepTertiary();
            this.handleVirtualFrameworkStepFourth(0);
            localData = 0;
            localDataNext = 0;
            localDataAux = 0;
            localData = 26;
            localDataAlt = 0;
            queryResultAlt = Engine.executeHelperVariant100(resolvedEntity, localData);
            workItem = queryResultAlt;
            Engine.executeHelperVariant468(localData, entityWeakRef);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            PropsResolver.getEffect_PopAnim(workItem, resolvedEntity);
            WeakRef.clear(entityWeakRef);
            Engine.executeHelperVariant98(workItem, "animation", 2);
            Memory.writeFloat64(localData, -524288.0);
            localDataNext = 0;
            computedMetric = workItem.destroyAndFree(target, localData, -2000);
            result = computedMetric;
        }
        return result;
    }

    processPvineStepSecondary(target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        localData = 0;
        localDataAlt = 0;
        localDataNext = 0;
        localData = 26;
        localDataAux = 0;
        let queryResult = (target + 576).setupPlantProperties(computedMetric);
        result = queryResult;
        workItem = target + 576;
        workItemNext = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        if ((workItemNext) != -1) {
            this.handleVirtualFrameworkStepFourth(1);
            localData = 0;
            localDataAlt = 0;
            localDataNext = 0;
            localData = 26;
            localDataAux = 0;
            queryResultAlt = Engine.executeHelperVariant101(workItem, computedMetric);
            result = queryResultAlt;
            if ((localData & 1) != 0) {
                queryResultAux = Memory.release(localDataNext);
                result = queryResultAux;
            }
        }
        return result;
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<PvineProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processPvineStepTertiary(zombie, target, context) {
        let entityWeakRef = {};
        let queryResult = PlantPvine.getStaticClassVariant2(zombie);
        let queryResultNext = Board.createBoardEffect(queryResult, 65, 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.executeHelperVariant84(zombie, queryResultNext, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    static getStaticClassVariant2() {
        if (!ComponentFamilyConditionRadius._cachedRtClass) {
            ComponentFamilyConditionRadius._cachedRtClass = RtClass.create("ComponentFamilyConditionRadius", PlantFramework.getStaticClass());
            ComponentFamilyConditionRadius.registerReflection();
        }
        return ComponentFamilyConditionRadius._cachedRtClass;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 248);
        }
    }

    static processPvineStepFourth(zombie, target) {
        let result = 0;
        PlantPvine.processConcealmintStep(zombie);
        let queryResult = PlantPvine.processConcealmintStepSecondary((zombie + 600), target);
        result = queryResult;
        if ((zombie + 600) != target) {
            return Engine.executeHelperVariant85((zombie + 824), Memory.readInt64(target, 224), Memory.readInt64(target, 232));
        }
        return result;
    }

    static processPeashooterStepSecondary(zombie, target) {
        let computedMetric = (Memory.readFloat32(zombie) * Memory.readFloat32(target)) + (Memory.readFloat32(zombie, 4) * Memory.readFloat32(target, 4));
        let computedMetricNext = (Memory.readFloat32(target) * Memory.readFloat32(zombie, 12)) + (Memory.readFloat32(target, 4) * Memory.readFloat32(zombie, 16));
        return;
    }

    static processEscapeRootStepVariant22(zombie, target) {
        let computedMetric = (Memory.readFloat32(zombie) * Memory.readFloat32(target)) + (Memory.readFloat32(zombie, 4) * Memory.readFloat32(target, 4));
        let computedMetricNext = (Memory.readFloat32(target) * Memory.readFloat32(zombie, 12)) + (Memory.readFloat32(target, 4) * Memory.readFloat32(zombie, 16));
        let targetX = (Memory.readFloat32(target) * zombie.positionX) + (Memory.readFloat32(target, 4) * zombie.positionY);
        return;
    }

    static processPeashooterStepTertiary(outResult, duration) {
        let localData = 0;
        let queryResult = Math.sin();
        Memory.writeFloat64(localData, queryResult);
        let queryResultNext = Math.cos(duration);
        let computedMetric = simd_pack_f32x2((Memory.readFloat32(localData) + (queryResultNext * 0.0)), ((Memory.readBlock128(localData) * 0.0) + (queryResultNext * 0.0)));
        Memory.writeFloat32(outResult, 12, (((queryResultNext * 0.0) - Memory.readBlock128(localData)) + 0.0));
        let computedMetricNext = simd_pack_f32x2(((Memory.readBlock128(localData) * -0.0) + queryResultNext), ((Memory.readBlock128(localData) * -0.0) + (queryResultNext * 0.0)));
        let computedMetricAlt = simd_pack_f32x2(((Memory.readFloat32(localData) + (queryResultNext * 0.0)) + 0.0), (((Memory.readBlock128(localData) * 0.0) + (queryResultNext * 0.0)) + 0.0));
        let computedMetricAux = simd_pack_f32x2((((Memory.readBlock128(localData) * -0.0) + queryResultNext) + 0.0), (((Memory.readBlock128(localData) * -0.0) + (queryResultNext * 0.0)) + 0.0));
        Memory.writeFloat32(outResult, ((queryResultNext + (Memory.readBlock128(localData) * 0.0)) + 0.0));
        Memory.writeFloat32(outResult, 4, ((Memory.readFloat32(localData) + (queryResultNext * 0.0)) + 0.0));
        Memory.writeFloat32(outResult, 8, (((Memory.readBlock128(localData) * 0.0) + (queryResultNext * 0.0)) + 0.0));
        Memory.writeFloat32(outResult, 16, (((Memory.readBlock128(localData) * -0.0) + queryResultNext) + 0.0));
        Memory.writeFloat32(outResult, 20, (((Memory.readBlock128(localData) * -0.0) + (queryResultNext * 0.0)) + 0.0));
        Memory.writeFloat64(outResult, 24, 0.0);
        Memory.writeInt32(outResult, 32, 1.0);
        return queryResultNext;
    }

}
