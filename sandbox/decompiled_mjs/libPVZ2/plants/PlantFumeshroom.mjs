/**
 * PlantFumeshroom extends PlantFramework
 * Hierarchy: PlantFumeshroom -> PlantFramework -> RtObject
 */
"use strict";

export class PlantFumeshroom extends PlantFramework {
    constructor() {
        super();
        this.plantfoodPushedZombies = [];
        this.plantfoodDamageApplied = null;
        this.plantfoodNextHitEffect = null;
        this.plantfoodAttackDuration = null;
        this.hasStartedPlantfoodAttack = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!PlantFumeshroom._cachedRtClass) {
            PlantFumeshroom._cachedRtClass = RtClass.create("PlantFumeshroom", PlantFramework.getStaticClass());
            PlantFumeshroom.registerReflection();
        }
        return PlantFumeshroom._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantFumeshroom.ClassDescriptor;
        workItem = this.plantfoodPushedZombies;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.plantfoodPushedZombies;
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
        this.classDescriptor = PlantFumeshroom.ClassDescriptor;
        workItem = this.plantfoodPushedZombies;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.plantfoodPushedZombies;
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
        this.cachedHandleSecondary = 0;
        this.plantfoodDamageApplied = 0;
        return;
    }

    updateCombatActions() {
        let allocatedBufferNext = 0, vl19_1_x = 0, vl19_2_y = 0, queryResultNext = 0;
        let resolvedEntity = 0, workItem = 0, typeDirectory = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0;
        let board = Board.getCurrent(this);
        let rtClass = Effect_PopAnim.getStaticClass();
        let queryResult = Board.spawnEffectPopAnim(board, rtClass);
        let allocatedBuffer = Memory.allocate(48);
        localDataAux = allocatedBuffer;
        Memory.writeUint16(allocatedBuffer, 32, 21317);
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        Engine.executeHelperVariant468(localData, entityWeakRef);
        workItem = queryResult;
        typeDirectory = queryResultNext;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(workItem, typeDirectory, 0);
        WeakRef.clear(entityWeakRef);
        let queryResultAlt = BoardEntity.computeRenderOrder(412000, Memory.readInt32(this.plant + 184), 0);
        Memory.writeInt32(workItem, 28, queryResultAlt);
        typeDirectory = WeakRef.resolve(this.plant.propertySheet);
        let queryResultAux = this.canFireAtTargetsInLane();
        workItemNext = Memory.readInt64(typeDirectory, 152);
        if ((queryResultAux & 1) != 0) {
            EffectPopAnim.playEffectClip(workItem, "plantfood", 0);
            this.hasStartedPlantfoodAttack = 1;
            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
            workItemAlt = this.plant;
            computedMetric = Memory.readFloat32(this.plant + 212);
            if (typeDirectory == 0) {
                allocatedBufferNext = Memory.allocate(104);
                Memory.fill(allocatedBufferNext, 0, 104);
                Memory.writeInt64(workItemAux, 16, allocatedBufferNext);
                Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                typeDirectory = allocatedBufferNext;
            }
            this.plantfoodAttackDuration = computedMetric - typeDirectory.entityFlags;
            vl19_1_x = workItemAlt.positionX + Memory.readFloat32((workItemNext + ((resolvedEntity) * 120)) + 112);
            vl19_2_y = workItemAlt.positionY + Memory.readFloat32((workItemNext + ((resolvedEntity) * 120)) + 116);
            Memory.writeFloat32(localData, vl19_1_x);
            Memory.writeFloat32(localDataNext, vl19_2_y);
            localDataAlt = 0;
            EffectPopAnim.setPosition3D(workItem, localData, -1, simd_pack_f32x2(vl19_1_x, vl19_2_y), Memory.readFloat64((workItemNext + ((resolvedEntity) * 120)) + 112));
            return 0;
        }
        localData = 0;
        localDataAlt = 0;
        localDataAux = 0;
        localData = 14;
        EffectPopAnim.playEffectClip(workItem, localData, 0);
        this.processFumeshroomStepSecondary(resolvedEntity);
        workItemAlt = this.plant;
        vl19_1_x = workItemAlt.positionX + Memory.readFloat32((workItemNext + ((resolvedEntity) * 120)) + 112);
        vl19_2_y = workItemAlt.positionY + Memory.readFloat32((workItemNext + ((resolvedEntity) * 120)) + 116);
        Memory.writeFloat32(localData, vl19_1_x);
        Memory.writeFloat32(localDataNext, vl19_2_y);
        localDataAlt = 0;
        EffectPopAnim.setPosition3D(workItem, localData, -1, simd_pack_f32x2(vl19_1_x, vl19_2_y), Memory.readFloat64((workItemNext + ((resolvedEntity) * 120)) + 112));
        return 0;
    }

    updatePlantFoodTick() {
        let queryResult = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, timeMgr = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, damageInfo = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0;
        result = this;
        if (result.hasStartedPlantfoodAttack != 0) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.plant.propertySheet);
            timeMgr = WeakRef.resolve(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            Engine.executeHelperVariant572(this.plant, (Memory.readInt64(timeMgr, 152) + 120), localDataFifth);
            localDataSeventh = localDataSeventh | 4096;
            computedMetricNext = this.plantfoodDamageApplied;
            computedMetricAlt = Memory.readFloat32(localDataSixth);
            stepGuard: {
                if (computedMetricNext < computedMetricAlt) {
                    timeMgr = TimeManager.getInstance();
                    computedMetric = computedMetricAlt * (timeMgr.deltaTime / this.plantfoodAttackDuration);
                    if ((computedMetricNext + computedMetric) > computedMetricAlt) {
                        computedMetric = computedMetricAlt - computedMetricNext;
                        if (computedMetric <= 0.0) break stepGuard;
                    }
                    if (computedMetric > 0.0) {
                        Memory.writeFloat32(localDataSixth, computedMetric);
                        this.plantfoodDamageApplied = computedMetricNext + computedMetric;
                        DamageInfo.initialize(damageInfo, localDataFifth);
                        this.processFumeshroomStep(1, damageInfo);
                        if (this != 0) {
                            workItem = localDataExtra;
                            if (workItem != this) {
                                timeMgr = workItem;
                                do {
                                    timeMgr = timeMgr - 24;
                                    if (((Memory.readUint8(timeMgr)) & 1) != 0) {
                                        Memory.release(Memory.readInt64(workItem - 8));
                                    }
                                    workItem = timeMgr;
                                } while (this != workItem);
                                result = localDataAux;
                            } else {
                                result = this;
                            }
                            Memory.release(result);
                        }
                        result = localDataAlt;
                        if (result != 0) {
                            Memory.release(result);
                        }
                        result = localDataNext;
                        if (result != 0) {
                            Memory.release(result);
                        }
                        result = localData;
                        if (result != 0) {
                            Memory.release(result);
                        }
                    }
                }
            }
            if (this != 0) {
                workItem = localDataSlot12;
                if (workItem != this) {
                    timeMgr = workItem;
                    do {
                        timeMgr = timeMgr - 24;
                        if (((Memory.readUint8(timeMgr)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 8));
                        }
                        workItem = timeMgr;
                    } while (this != workItem);
                    result = localDataSlot11;
                } else {
                    result = this;
                }
                Memory.release(result);
            }
            result = localDataTenth;
            if (result != 0) {
                Memory.release(result);
            }
            result = localDataNinth;
            if (result != 0) {
                Memory.release(result);
            }
            result = localDataEighth;
            if (result != 0) {
                queryResult = Memory.release(result);
                result = queryResult;
            }
        }
        return result;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        let queryResult = super.activatePlantFood();
        this.plantfoodDamageApplied = 0;
        return queryResult;
    }

    finishPlantFood() {
        let queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0, damageInfo = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, computedMetricAlt = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0;
        super.finishPlantFood();
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        Engine.executeHelperVariant572(this.plant, (Memory.readInt64(resolvedEntity, 152) + 120), localDataSeventh);
        resolvedEntity = Memory.readInt64(resolvedEntity, 152) + 120;
        computedMetric = this.plantfoodDamageApplied;
        computedMetricNext = Memory.readFloat32(computedMetricAlt);
        if (computedMetric < computedMetricNext) {
            localDataTenth = 0;
            Memory.writeFloat32(localDataFifth, (computedMetricNext - computedMetric));
            computedMetricAlt = Memory.readInt32(((computedMetricNext - computedMetric) > 0.0) ? localDataFifth : localDataTenth);
            localDataEighth = localDataEighth | 4096;
            DamageInfo.initialize(damageInfo, localDataSeventh);
            this.processFumeshroomStep(1, damageInfo);
            if (resolvedEntity != 0) {
                workItem = localDataSixth;
                if (workItem != resolvedEntity) {
                    workItemNext = workItem;
                    do {
                        workItemNext = workItemNext - 24;
                        if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 8));
                        }
                        workItem = workItemNext;
                    } while (resolvedEntity != workItem);
                    result = localDataExtra;
                } else {
                    result = resolvedEntity;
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
                Memory.release(result);
            }
        }
        this.plantfoodDamageApplied = 0;
        this.hasStartedPlantfoodAttack = 0;
        resolvedEntity = this.cachedHandle;
        workItemNext = this.plantfoodPushedZombies;
        if (resolvedEntity != workItemNext) {
            do {
                WeakRef.clear(resolvedEntity - 8);
                resolvedEntity = resolvedEntity - 8;
            } while (workItemNext != resolvedEntity);
        }
        this.cachedHandle = workItemNext;
        if (this != 0) {
            workItem = localData;
            if (workItem != this) {
                resolvedEntity = workItem;
                do {
                    resolvedEntity = resolvedEntity - 24;
                    if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = resolvedEntity;
                } while (this != workItem);
                result = localDataSlot13;
            } else {
                result = this;
            }
            Memory.release(result);
        }
        result = localDataSlot12;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataSlot11;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataNinth;
        if (result != 0) {
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    blocksZombieLane() {
        return this.canFireAtTargetsInLane();
    }

    onSpecialAnimCue(target, context) {
        let queryResult = 0, workItemAux = 0, queryResultNext = 0;
        let workItem = 0, workItemNext = 0;
        let workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        if (workItemAlt == 10) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "PlaySample", 10);
            if (queryResult == 0) {
                workItemAux = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
                workItemNext = Memory.readUint8(context);
                if (workItemAux == 40) {
                    queryResultNext = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), "Play_Plant_DarkAges_FumeShroom_PF_Attack", 40);
                    if (queryResultNext == 0) {
                        this.hasStartedPlantfoodAttack = 0;
                    }
                }
            }
        }
        return 0;
    }

    handleVirtualFrameworkStepVariant16(target, context) {
        let queryResultNext = 0;
        let result = 0;
        let queryResult = this.canFireAtTargetsInLane();
        result = queryResult;
        if ((result & 1) != 0) {
            if ((Memory.readInt32(target)) == 3) {
                queryResultNext = this.configureSpawnedProjectile();
                Memory.writeFloat32(context, 8, (Memory.readFloat32(context, 8) * queryResultNext));
                result = queryResultNext;
            }
        }
        return result;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantFumeshroom.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantFumeshroom.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantFumeshroom.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "FumeshroomProps", workItem, FumeshroomProps.createInstance);
            FumeshroomProps.registerReflection();
            result = Memory.readInt64(PlantFumeshroom.staticDescriptorPrimary);
        }
        return result;
    }

    static processChilibeanStepVariant14(zombie, target) {
        let computedMetric = {};
        let localData = 0, localDataNext = 0;
        Engine.executeHelperVariant388(zombie, target, localDataNext, computedMetric);
        return Memory.readFloat32(localData) < 1.0;
    }

    static processChomperStepFourth(zombie, target, context, duration, targetX) {
        let allocatedBuffer = 0, queryResult = 0, randomUnit = 0, allocatedBufferNext = 0;
        let computedMetric = {};
        let typeDirectory = 0, workItem = 0, computedMetricNext = 0;
        let computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, targetXNext = 0.0, computedMetricSixth = 0.0, computedMetricSeventh = 0.0;
        let computedMetricEighth = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, computedMetricNinth = 0;
        Engine.executeHelperVariant388(zombie, context, localDataAlt, localDataNext);
        typeDirectory = target;
        computedMetricEighth = duration;
        elapsedDuration = targetX;
        computedMetricSeventh = 1.0;
        stepGuard: {
            if (Memory.readFloat32(localDataNext) >= computedMetricSeventh) {
                zombie.refreshArmorVisualStage();
                Memory.writeFloat32(localData, zombie.positionX);
                computedMetricNinth = zombie.positionZ;
                computedMetricNext = zombie.positionZ;
                targetXNext = zombie.positionX;
                if (targetXNext <= computedMetricExtra) break stepGuard;
                if (((typeDirectory) & 1) != 0) break stepGuard;
            }
            return 0;
        }
        computedMetricAux = (targetXNext > computedMetricExtra) ? -1.0 : computedMetricSeventh;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetricSixth = -1.0;
        computedMetricSeventh = (computedMetricFifth * 64.0) * computedMetricAux;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItem, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        let computedMetricTenth = (targetXNext > computedMetricExtra) ? ((targetXNext + (computedMetricSeventh * typeDirectory.gridCol)) < computedMetricExtra) : ((targetXNext + (computedMetricSeventh * typeDirectory.gridCol)) > computedMetricExtra);
        computedMetricAlt = (computedMetricTenth != 0) ? computedMetricExtra : (targetXNext + (computedMetricSeventh * typeDirectory.gridCol));
        Memory.writeFloat32(localData, computedMetricAlt);
        computedMetricFifth = BitUtils.toFloat32(computedMetricNext);
        if (computedMetricAlt != computedMetricExtra) {
            queryResult = Math.sin(computedMetricAlt + computedMetricAlt);
            computedMetricAlt = ((queryResult + computedMetricSixth) * 0.5) * 10.0;
        } else {
            randomUnit = RandomGenerator.nextUnitFloat();
            computedMetricAlt = -((((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) * 10.0) + 0.0);
        }
        typeDirectory = Memory.readInt64(workItem, 16);
        computedMetricExtra = computedMetricAlt - computedMetricFifth;
        if (typeDirectory == 0) {
            allocatedBufferNext = Memory.allocate(104);
            Memory.fill(allocatedBufferNext, 0, 104);
            Memory.writeInt64(workItem, 16, allocatedBufferNext);
            Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBufferNext;
        }
        computedMetricAux = (((computedMetricExtra * typeDirectory.gridCol) * 10.0) >= 0.0) ? 0.0 : ((computedMetricExtra * typeDirectory.gridCol) * 10.0);
        computedMetricAlt = (((computedMetricExtra * typeDirectory.gridCol) * 10.0) > -10.0) ? computedMetricAux : -10.0;
        Memory.writeFloat32(computedMetricNinth, computedMetricAlt);
        zombie.onPlantDamaged(computedMetric, computedMetricAlt, computedMetricAux, 0.0, -10.0);
        return 1;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantFumeshroom", 56);
        }
    }

    processFumeshroomStep(target, context) {
        let queryResultSixth = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false;
        let queryResult = 0, rtClass = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, allocatedBuffer = 0, allocatedBufferNext = 0, randomRoll = 0, computedMetricNext = 0, rtClassNext = 0, isMatchNext = 0, workItem = 0, queryResultExtra = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, typeDirectory = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0, computedMetricSeventh = 0.0, computedMetricEighth = 0.0;
        let computedMetricNinth = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0;
        let queryResultFifth = this.isUndergroundOrLowPlant();
        Memory.writeInt64(context, 16, (Memory.readInt64(context, 16) | queryResultFifth));
        localData = 0;
        localDataNext = 0;
        this.getProjectileSpawnOffset(target, computedMetric);
        Engine.executeHelperVariant192(localData, 6, computedMetric, Memory.readInt32(this.plant + 184), (Memory.readInt32(this.plant + 184)));
        result = localData;
        workItemNext = target;
        if (localDataNext == result) {
            if (result != 0) {
                localDataNext = result;
                queryResult = Memory.release(result);
                result = queryResult;
            }
            return result;
        }
        workItemAux = 0;
        workItemExtra = 624;
        workItemFifth = TimeMgr.ClassDescriptor;
        workItemSixth = TimeMgr.ClassDescriptor;
        computedMetricAlt = -40.0;
        computedMetricAux = -10.0;
        computedMetricExtra = 2.3283064e-10;
        computedMetricFifth = 0.5;
        computedMetricSixth = 0.0;
        computedMetricSeventh = 1.5;
        do {
            workItemAlt = Memory.readInt64(result + (workItemAux << 3));
            stepGuard: {
                shouldJumpFourth = false;
                if (workItemAlt != 0) {
                    rtClass = Zombie.getStaticClass();
                    isMatch = workItemAlt.isInstanceOf(rtClass);
                    shouldJumpThird = false;
                    if ((isMatch & 1) != 0) {
                        queryResultSixth = Engine.executeHelperVariant398(workItemAlt, 8197, this.plant);
                        if ((queryResultSixth & 1) != 0) break stepGuard;
                        queryResultNext = Engine.executeHelperVariant382(workItemAlt);
                        if ((queryResultNext & 1) != 0) break stepGuard;
                        shouldJumpFirst = false;
                        if ((workItemNext) != 1) {
                            this.getEffect_PopAnim(workItemAlt, elapsedDuration, computedMetricNinth, 0.0);
                            shouldJumpFirst = true;
                        }
                        if (shouldJumpFirst) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            queryResultAlt = workItemAlt.handleVirtualFrameworkStepSixth(0);
                            if ((queryResultAlt & 1) != 0) {
                                queryResultAux = Engine.executeHelperVariant397(workItemAlt);
                                if ((queryResultAux & 1) == 0) {
                                    this.getFumeshroomProps(workItemAlt);
                                }
                            }
                            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                            computedMetricEighth = this.plantfoodNextHitEffect;
                            shouldJumpSecond = false;
                            if (computedMetricEighth != 0.0) {
                                if (typeDirectory == 0) {
                                    allocatedBuffer = Memory.allocate(104);
                                    Memory.fill(allocatedBuffer, 0, 104);
                                    Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
                                    Memory.writeInt64(allocatedBuffer, (workItemFifth + 16));
                                    typeDirectory = allocatedBuffer;
                                }
                                if (typeDirectory.entityFlags <= computedMetricEighth) {
                                    shouldJumpSecond = true;
                                }
                            }
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                            if (!shouldJumpThird) {
                                if (typeDirectory == 0) {
                                    allocatedBufferNext = Memory.allocate(104);
                                    Memory.fill(allocatedBufferNext, 0, 104);
                                    Memory.writeInt64(engine.plantTypeDirectory, allocatedBufferNext);
                                    Memory.writeInt64(allocatedBufferNext, workItemSixth);
                                    typeDirectory = allocatedBufferNext;
                                }
                                randomRoll = RandomGenerator.nextUint32();
                                computedMetricNext = (typeDirectory.entityFlags + computedMetricSeventh) + ((((randomRoll ^ (randomRoll >> 18)) * computedMetricExtra) * computedMetricFifth) + computedMetricSixth);
                                this.plantfoodNextHitEffect = computedMetricNext;
                                this.getEffect_PopAnim(workItemAlt, elapsedDuration, computedMetricNinth, 0.0);
                                shouldJumpThird = true;
                            }
                        }
                    }
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        result = localData;
                    }
                }
                enterBranchFifth = Boolean(shouldJumpFourth);
                if (!enterBranchFifth) {
                    rtClassNext = GridItem.getStaticClass(result);
                    isMatchNext = (Memory.readInt64(result + (workItemAux << 3))).isInstanceOf(rtClassNext);
                    workItem = Memory.readInt64((Memory.readInt64(((isMatchNext & 1) != 0) ? Memory.readInt64(result + (workItemAux << 3)) : 0)) + 416);
                    queryResultExtra = (((isMatchNext & 1) != 0) ? Memory.readInt64(result + (workItemAux << 3)) : 0).playSleepOrDisableAnim();
                }
                if (enterBranchFifth || ((queryResultExtra & 1) != 0)) {
                    (Memory.readInt64(localData + (workItemAux << 3))).onAttackAnimationComplete(context);
                }
            }
            result = localData;
            workItemAux = workItemAux + 1;
        } while (((localDataNext - result) >> 3) > workItemAux);
        if (result != 0) {
            localDataNext = result;
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    processFumeshroomStepSecondary() {
        let queryResultNext = 0, queryResult = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, damageInfo = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.propertySheet);
        workItemNext = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        Engine.executeHelperVariant572(this.plant, (Memory.readInt64(workItemNext, 152) + (resolvedEntity * 120)), localDataFifth);
        DamageInfo.initialize(damageInfo, localDataFifth);
        this.processFumeshroomStep((resolvedEntity), damageInfo);
        if (this != 0) {
            workItem = localDataExtra;
            if (workItem != this) {
                resolvedEntity = workItem;
                do {
                    resolvedEntity = resolvedEntity - 24;
                    if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = resolvedEntity;
                } while (this != workItem);
                result = localDataAux;
            } else {
                result = this;
            }
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataNext;
        if (result != 0) {
            Memory.release(result);
        }
        result = localData;
        if (result != 0) {
            Memory.release(result);
        }
        if (this != 0) {
            workItem = localDataTenth;
            if (workItem != this) {
                resolvedEntity = workItem;
                do {
                    resolvedEntity = resolvedEntity - 24;
                    if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = resolvedEntity;
                } while (this != workItem);
                result = localDataNinth;
            } else {
                result = this;
            }
            Memory.release(result);
        }
        result = localDataEighth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataSeventh;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataSixth;
        if (result != 0) {
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static getFumeshroomProps(zombie, target) {
        let queryResult = 0, rtClass = 0, isMatch = 0, queryResultNext = 0;
        let result = 0, resolvedEntity = 0;
        let targetX = 0.0, computedMetric = 0.0;
        let computedMetricNext = 0.0;
        result = zombie;
        targetX = target.positionX;
        if (targetX > 200.0) {
            computedMetric = 776.0;
            if (targetX <= computedMetric) {
                queryResult = PlantFumeshroom.processChilibeanStepVariant14(target, Memory.readInt64(zombie, 8), "FumePush Absolute");
                result = queryResult;
                resolvedEntity = queryResult;
                if (((resolvedEntity) & 1) == 0) {
                    resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
                    if (resolvedEntity != 0) {
                        rtClass = PlantFumeshroom.getStaticClass();
                        isMatch = resolvedEntity.isInstanceOf(rtClass);
                        resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
                    }
                    PlantFumeshroom.processChomperStepFourth(target, 1, 0, computedMetricNext, Memory.readFloat32(resolvedEntity, 452));
                    queryResultNext = PlantFumeshroom.processFumeshroomStepTertiary(zombie, target);
                    result = queryResultNext;
                }
            }
        }
        return result;
    }

    static getEffect_PopAnim(zombie, target, duration, targetX, targetY) {
        let queryResult = 0;
        let computedMetric = {};
        let resolvedEntity = 0, workItem = 0;
        let targetXNext = 0.0, targetYNext = 0.0, computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0;
        let board = Board.getCurrent(zombie);
        let rtClass = Effect_PopAnim.getStaticClass();
        Board.spawnEffectPopAnim(board, rtClass);
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        Engine.executeHelperVariant468("POPANIM_EFFECTS_FUMESHROOM_BUBBLES_HIT", entityWeakRef);
        workItem = queryResult;
        targetXNext = target.positionX;
        targetYNext = target.positionY;
        computedMetricNext = target.positionZ;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        WeakRef.clear(entityWeakRef, 0.0, (targetYNext - computedMetricNext));
        let workItemNext = targetXNext;
        targetXNext = (targetYNext - computedMetricNext) + 0.0;
        targetYNext = workItemNext + 0.0;
        EffectPopAnim.setCentered(resolvedEntity, 1);
        Memory.writeFloat32(localData, (duration + targetYNext));
        Memory.writeFloat32(localDataAlt, (targetX + targetXNext));
        Memory.writeFloat32(localDataAux, (targetY + 0.0));
        EffectPopAnim.setPosition3D(resolvedEntity, computedMetric, -1);
        let queryResultNext = BoardEntity.computeRenderOrder(412001, Memory.readInt32((Memory.readInt64(zombie, 8)) + 184), 0);
        Memory.writeInt32(resolvedEntity, 28, queryResultNext);
        let queryResultAlt = EffectPopAnim.playEffectClip(resolvedEntity, "animation", 2);
        return queryResultAlt;
    }

    static processFumeshroomStepTertiary(zombie, target) {
        let isMatch = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let queryResult = 0, queryResultNext = 0;
        let targetX = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (target + 8));
        workItemNext = zombie + 16;
        workItemAlt = target + 8;
        workItemAux = Memory.readInt64(zombie, 16);
        workItemExtra = Memory.readInt64((zombie + 16) + 8);
        do {
            shouldJumpSecond = false;
            if (workItemExtra != workItemAux) {
                isMatch = WeakRef.areEqual(workItemAux, entityWeakRef);
                shouldJumpFirst = false;
                if ((isMatch & 1) == 0) {
                    workItemAux = workItemAux + 8;
                    shouldJumpFirst = true;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
            }
        } while (shouldJumpSecond);
        let queryResultAlt = WeakRef.clear(entityWeakRef);
        targetX = queryResultAlt;
        if (zombie.positionX == workItemAux) {
            queryResult = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot2);
            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
            workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
            workItemAux = engine.messageRouter;
            workItemExtra = Memory.readInt64(queryResult);
            workItemFifth = Memory.readInt64(queryResult, 8);
            if (workItemExtra != workItemFifth) {
                do {
                    workItemExtra.registerOrSerializeFields(0);
                    workItemExtra = workItemExtra + 48;
                } while (workItemFifth != workItemExtra);
                workItem = Memory.readInt32(workItemAux, 80);
            }
            Memory.writeInt32(workItemAux, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                MessageRouter.flushDeferred(workItemAux);
            }
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, workItemAlt);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
            targetX = zombie.positionX;
            if (targetX < (zombie.positionZ)) {
                WeakRef.copyHandle(targetX, entityWeakRef);
                Memory.writeInt64(zombie, 24, (zombie.positionX + 8));
            } else {
                Engine.executeHelperVariant120(workItemNext, entityWeakRef);
            }
            WeakRef.clear(entityWeakRef);
            queryResultNext = WeakRef.clear(entityWeakRefNext);
            targetX = queryResultNext;
        }
        return targetX;
    }

}
