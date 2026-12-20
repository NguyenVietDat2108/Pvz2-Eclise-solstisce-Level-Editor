/**
 * PlantPoisonPeashooterPlantFoodProjectile extends Projectile
 * Hierarchy: PlantPoisonPeashooterPlantFoodProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class PlantPoisonPeashooterPlantFoodProjectile extends Projectile {
    constructor() {
        super();
        this.isFirstTile = null;
        this.dps = null;
        this.speedPercentDecrease = null;
        this.duration = null;
        this.knockDistance = null;
        this.knockTime = null;
        this.knockHeight = null;
        this.gridLifetime = null;
        this.gridDuration = null;
        this.gridSpeedPercentDecrease = null;
        this.gridDPS = null;
    }

    getRtClass() {
        if (!PlantPoisonPeashooterPlantFoodProjectile._cachedRtClass) {
            PlantPoisonPeashooterPlantFoodProjectile._cachedRtClass = RtClass.create("PlantPoisonPeashooterPlantFoodProjectile", Projectile.getStaticClass());
            PlantPoisonPeashooterPlantFoodProjectile.registerReflection();
        }
        return PlantPoisonPeashooterPlantFoodProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualRealObjectStepVariant17() {
        this.processPoisonPeashooterPlantFoodProjectileStepSecondary();
        return super.handleVirtualRealObjectStepVariant17();
    }

    onImpactTarget(target) {
        this.processPoisonpeashooter();
        return super.onImpactTarget(target);
    }

    onReachedApex() {
        this.isFirstTile = 1;
        return;
    }

    checkCollisions() {
        return 1;
    }

    static processPennyPerkShockwaveProjectileStep(zombie, target) {
        let isMatch = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        workItem = Memory.readInt64(zombie, 16);
        workItemNext = zombie;
        if (workItemNext.positionX != workItem) {
            workItemAlt = 0;
            workItemAux = 0;
            workItemExtra = 14933078535860113213;
            do {
                isMatch = WeakRef.areEqual(((workItem + workItemAlt) + 64), entityWeakRef);
                if ((isMatch & 1) != 0) {
                    workItemNext = Memory.readInt64(zombie, 16) + workItemAlt;
                    WeakRef.clear(entityWeakRef);
                    return workItemNext;
                }
                workItem = Memory.readInt64(zombie, 16);
                workItemAlt = workItemAlt + 168;
                workItemAux = workItemAux + 1;
            } while ((((zombie.positionX - workItem) >> 3) * workItemExtra) > workItemAux);
        }
        workItemNext = 0;
        WeakRef.clear(entityWeakRef);
        return workItemNext;
    }

    static processPennyPerkShockwaveProjectileStepSecondary() {
        let queryResult = PlantPoisonPeashooterPlantFoodProjectile.processPennyPerkShockwaveProjectileStep();
        return queryResult != 0;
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

    static processPoisonPeashooterPlantFoodProjectileStep(target, context, options) {
        let workItem = 0, workItemNext = 0, workItemAlt = 0, typeDirectory = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = options;
        workItemNext = context;
        workItemAlt = target;
        typeDirectory = Memory.readInt64(engine.gridItemTypeDirectory);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getGridItemTypeDirectory();
        let typeDirectoryNext = TypeDirectory.findTypeByName((typeDirectory + 8), target);
        workItemAlt = typeDirectoryNext;
        if ((typeDirectory + 16) != workItemAlt) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRef, (workItemAlt + 56));
        } else {
            WeakRef.initEmpty();
        }
        WeakRef.initEmpty(entityWeakRefNext);
        let queryResult = WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        let queryResultNext = PlantShadowPeashooter.processShadowPeashooterStepFourth(queryResult, entityWeakRefNext, (workItemNext), (workItem));
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    static processGuacodileProjectileStepSecondary(zombie, target, context) {
        let computedMetric = {};
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false;
        let computedMetricNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        localDataSeventh = 0;
        GuacodileProjectile.processGuacodileProjectileStep(zombie, target, localDataSixth, computedMetric);
        result = localDataSeventh;
        workItemAlt = localDataSixth;
        stepGuard: {
            if (workItemAlt != result) {
                if (result == 0) break stepGuard;
                workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            } else {
                workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
            }
            FunctionPointer.invoke(workItem)(result);
        }
        result = context.positionZ;
        shouldJumpStep15 = false;
        stepGuardSecond: {
            shouldJumpFirst = false;
            shouldJumpFourth = false;
            shouldJumpSeventh = false;
            if (result != 0) {
                if (context == result) {
                    shouldJumpFirst = true;
                }
                shouldJumpThird = false;
                shouldJumpSixth = false;
                if (!shouldJumpFirst) {
                    computedMetricNext = result.destroy();
                    localDataAux = computedMetricNext;
                    if (workItemAlt != workItemAux) {
                        shouldJumpSixth = true;
                    }
                    if (!shouldJumpSixth) {
                        shouldJumpThird = true;
                    }
                }
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                }
                if (!shouldJumpSeventh) {
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                }
            }
            enterBranchEighth = Boolean(shouldJumpSeventh);
            if (!enterBranchEighth) {
                skipSectionFifth = Boolean(shouldJumpFourth);
                if (!skipSectionFifth) {
                    skipSectionSecond = Boolean(shouldJumpFirst);
                }
                if (!skipSectionFifth) {
                    if (!skipSectionSecond) {
                        localDataAux = 0;
                    }
                }
            }
            enterBranchStep9 = false;
            shouldJumpStep14 = false;
            while (true) {
                shouldJumpStep13 = false;
                if (enterBranchStep9 || (enterBranchEighth || (!skipSectionFifth))) {
                    enterBranchStep10 = Boolean(enterBranchStep9);
                    shouldJumpStep12 = false;
                    if (!enterBranchStep10) {
                        if (enterBranchEighth) {
                            shouldJumpStep12 = true;
                        }
                    }
                    if (shouldJumpStep12) {
                        shouldJumpStep13 = true;
                    }
                    if (!shouldJumpStep13) {
                        if (enterBranchStep10 || (!skipSectionSecond)) {
                            enterBranchStep11 = Boolean(enterBranchStep10);
                            if (!enterBranchStep11 && (workItemAlt == workItemAux)) {
                            } else {
                                do {
                                    enterBranchStep9 = false;
                                    localDataNext = Memory.readInt64(workItemAlt);
                                    result = localDataAux;
                                    if (result == 0) break stepGuardSecond;
                                    result.onPostSerialize(localDataNext);
                                    workItemAlt = workItemAlt + 8;
                                } while (workItemAux != workItemAlt);
                            }
                        }
                    }
                }
                if (shouldJumpStep13) {
                    shouldJumpStep14 = true;
                    break;
                }
                skipSectionFifth = false;
                do {
                    if (!skipSectionSecond) {
                        workItem = localDataAux;
                    }
                    if (!skipSectionSecond) {
                        stepGuardThird: {
                            if (workItem != 0) {
                                if (localDataAlt == workItem) {
                                    localDataFifth = localDataExtra;
                                    workItem.destroyAndFree(localDataExtra);
                                    workItem = localDataFifth;
                                    break stepGuardThird;
                                }
                                localDataFifth = workItem;
                                localDataAux = 0;
                            } else {
                                localDataFifth = 0;
                            }
                        }
                    }
                    if (!skipSectionSecond) {
                        stepGuardFourth: {
                            if (localDataExtra != workItem) {
                                if (workItem == 0) break stepGuardFourth;
                                workItemNext = Memory.readInt64((Memory.readInt64(workItem)) + 40);
                            } else {
                                workItemNext = Memory.readInt64((Memory.readInt64(workItem)) + 32);
                            }
                            FunctionPointer.invoke(workItemNext)(workItem);
                        }
                    }
                    if (!skipSectionSecond) {
                        result = localDataAux;
                    }
                    if (!skipSectionSecond) {
                        if (localDataAlt != result) {
                            if (result == 0) {
                                result = localData;
                                if (result != 0) {
                                    queryResult = Memory.release(result);
                                    result = queryResult;
                                }
                                return result;
                            }
                            workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
                            FunctionPointer.invoke(workItem)(result);
                            result = localData;
                            if (result != 0) {
                                queryResult = Memory.release(result);
                                result = queryResult;
                            }
                            return result;
                        }
                    }
                    if (!skipSectionSecond) {
                        workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
                    }
                    if (!skipSectionSecond) {
                        FunctionPointer.invoke(workItem)(result);
                    }
                    if (!skipSectionSecond) {
                        result = localData;
                    }
                    if (!skipSectionSecond) {
                        if (result != 0) {
                            queryResult = Memory.release(result);
                            result = queryResult;
                        }
                    }
                    if (!skipSectionSecond) {
                        return result;
                    }
                    skipSectionSecond = false;
                    localDataAux = localDataAlt;
                    result.destroyAndFree(localDataAlt);
                } while (workItemAlt == workItemAux);
                enterBranchStep9 = true; continue;
                break;
            }
            if (shouldJumpStep14) {
                shouldJumpStep15 = true;
            }
        }
        let queryResultNext = RuntimeError.allocate(8);
        Memory.writeInt64(queryResultNext, (std_bad_function_call.ClassDescriptor + 16));
        RuntimeError.raise(queryResultNext, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
    }

    static processGloomVineStep(zombie, target) {
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let workItemAlt = std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion.ClassDescriptor;
        localDataNext = workItemAlt + 16;
        let computedMetric = ((Memory.readInt32(target, 4)) * 76) + 222;
        Memory.writeFloat32(localData, (((Memory.readInt32(target)) << 6) + 232));
        Memory.writeFloat32(localDataAux, computedMetric);
        let queryResult = Engine.executeHelperVariant358(zombie, computedMetricNext, localDataNext);
        result = localDataAlt;
        workItemNext = queryResult;
        if (localDataNext != result) {
            if (result == 0) {
                return workItemNext != 0;
            }
            workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            FunctionPointer.invoke(workItem)(result);
            return workItemNext != 0;
        }
        workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
        FunctionPointer.invoke(workItem)(result);
        return workItemNext != 0;
    }

    static processSquashStepSecondary(zombie, target) {
        let queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let workItemNext = std_function_func_Board_DoPitOfDoomEffects_Sexy_SexyVector3_const_BoardEntity_0_std_allocator_Board_DoPitOfDoomEffects_Sexy_SexyVector3_const_BoardEntity_0_void_BoardRegion.ClassDescriptor;
        localDataNext = workItemNext + 16;
        let workItemAlt = std_function_func_Board_DoPitOfDoomEffects_Sexy_SexyVector3_const_BoardEntity_1_std_allocator_Board_DoPitOfDoomEffects_Sexy_SexyVector3_const_BoardEntity_1_bool_BoardRegion.ClassDescriptor;
        Memory.writeBlock128(localDataAlt, Memory.readInt64(target));
        localDataAux = localDataNext;
        PlantPoisonPeashooterPlantFoodProjectile.processGuacodileProjectileStepSecondary(zombie, target, localDataNext, localDataNext);
        result = localData;
        stepGuard: {
            if (computedMetric != result) {
                if (result == 0) break stepGuard;
                workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            } else {
                workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
            }
            FunctionPointer.invoke(workItem)(result);
        }
        result = localDataAux;
        if (localDataNext != result) {
            if (result == 0) return result;
            workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            queryResult = FunctionPointer.invoke(workItem)(result);
            return queryResult;
        }
        workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
        queryResult = FunctionPointer.invoke(workItem)(result);
        return queryResult;
    }

    static getZombieTosserSubSystem(zombie, target, targetX, targetY) {
        let rtClass = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, computedMetricAlt = 0, queryResultFifth = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let queryResult = PlantPoisonPeashooterPlantFoodProjectile.processBrambleBushStepSecondary(target);
        Memory.writeFloat32(localDataAux, queryResult);
        Memory.writeFloat32(localDataExtra, computedMetric);
        Memory.writeFloat32(localData, computedMetricNext);
        result = queryResult;
        workItemNext = target;
        workItemAlt = zombie;
        if (result > workItemNext.positionX) {
            rtClass = ZombieTosserSubSystem.getStaticClass();
            Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
            WeakRef.initFromObject(entityWeakRef, 0);
            localDataNext = 0;
            localDataAlt = 0;
            workItemAux = queryResultNext;
            resolvedEntity = WeakRef.resolve(zombie + 104);
            queryResultAlt = Engine.executeHelperVariant119(resolvedEntity, target, localDataAux, entityWeakRef, 1, workItemAlt, targetY, targetX);
            workItemNext = queryResultAlt;
            queryResultAux = WeakRef.clear(entityWeakRef);
            result = queryResultAux;
            if (((workItemNext) & 1) != 0) {
                queryResultExtra = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot2);
                Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                result = queryResultExtra;
                workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                workItemNext = engine.messageRouter;
                resolvedEntity = Memory.readInt64(queryResultExtra);
                workItemAlt = Memory.readInt64(queryResultExtra, 8);
                if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
                    do {
                        computedMetricAlt = resolvedEntity.registerOrSerializeFields(0);
                        result = computedMetricAlt;
                        resolvedEntity = resolvedEntity + 48;
                    } while (workItemAlt != resolvedEntity);
                    workItem = Memory.readInt32(workItemNext, 80);
                }
                Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
                if (((workItem) - 1) == 0) {
                    queryResultFifth = MessageRouter.flushDeferred(workItemNext);
                    result = queryResultFifth;
                }
            }
        }
        return result;
    }

    static processBlastberryMainProjectileStep(zombie) {
        let isMatch = 0, workItemNext = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        result = zombie;
        if (Memory.readFloat32(result, 360) <= -1.0) {
            isMatch = WeakRef.isValid(result + 104);
            workItemNext = result;
            result = isMatch;
            workItem = workItemNext + 104;
            if ((result & 1) != 0) {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResult = resolvedEntity.spawnImpactEffect();
                result = queryResult;
            }
        }
        return result;
    }

    static processOlivePitStepSeventh(zombie, target) {
        let rtClass = 0, isMatch = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        Engine.executeHelperVariant191(computedMetric, 4, zombie, target);
        if (workItem != workItemAlt) {
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    rtClass = PlantPoisonPeashooterPlantFoodProjectile.getStaticClass();
                    isMatch = workItemNext.isInstanceOf(rtClass);
                    if ((isMatch & 1) != 0) {
                        if (workItem != 0) {
                        Memory.release(workItem);
                        return workItemNext;
                        }
                        return workItemNext;
                    }
                }
                workItem = workItem + 8;
            } while (workItemAlt != workItem);
            workItemNext = 0;
            if (workItem != 0) {
                Memory.release(workItem);
                return workItemNext;
            }
            return workItemNext;
        }
        workItemNext = 0;
        if (workItem != 0) {
            Memory.release(workItem);
        }
        return workItemNext;
    }

    static processGridItemLava(zombie, target) {
        let rtClass = 0, rtClassNext = 0, queryResult = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        Engine.executeHelperVariant191(computedMetric, 4, zombie, target);
        if (workItem != workItemExtra) {
            workItemAlt = "GridItemLava";
            workItemAux = GridItemLava.createInstance;
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    workItemSixth = Memory.readInt64((Memory.readInt64(workItemNext)) + 32);
                    if (Memory.readInt64(workItemFifth, 456) == 0) {
                        rtClass = RtClass.create();
                        Memory.writeInt64(workItemFifth, 456, rtClass);
                        rtClassNext = GridItemAnimation.getStaticClass();
                        rtClass.initializeRtClass(workItemAlt, rtClassNext, workItemAux);
                        PlantPoisonPeashooterPlantFoodProjectile.registerReflection();
                    }
                    queryResult = FunctionPointer.invoke(workItemSixth)(workItemNext);
                    if ((queryResult & 1) != 0) {
                        if (workItem != 0) {
                        Memory.release(workItem);
                        return workItemNext;
                        }
                        return workItemNext;
                    }
                }
                workItem = workItem + 8;
            } while (workItemExtra != workItem);
            workItemNext = 0;
            if (workItem != 0) {
                Memory.release(workItem);
                return workItemNext;
            }
            return workItemNext;
        }
        workItemNext = 0;
        if (workItem != 0) {
            Memory.release(workItem);
        }
        return workItemNext;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemLava", 336);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 416);
        }
    }

    processPoisonpeashooter(target) {
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, isMatchAlt = 0, isMatchAux = 0, queryResult = 0, isMatchExtra = 0, queryResultNext = 0, queryResultAlt = 0;
        let rtClassAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, typeDirectory = 0, workItemAux = 0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRef = 0, localDataFifth = 0;
        result = this;
        workItemNext = this;
        if (target != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            result = isMatch;
            if ((result & 1) != 0) {
                rtClassNext = Zombie.getStaticClass();
                isMatchNext = target.isInstanceOf(rtClassNext);
                isMatchAlt = Zombie.hasCondition((((isMatchNext & 1) != 0) ? target : 0), 52);
                workItemAlt = ((isMatchNext & 1) != 0) ? target : 0;
                computedMetricNext = this.speedPercentDecrease;
                if ((isMatchAlt & 1) != 0) {
                    Zombie.removeCondition(workItemAlt, "stackableslow");
                }
                isMatchAux = Zombie.hasCondition(workItemAlt, "poisoned");
                if ((isMatchAux & 1) != 0) {
                    Zombie.removeCondition(workItemAlt, "poisoned");
                }
                typeDirectory = Memory.readInt64(PlantPoisonPeashooterPlantFoodProjectile.staticDescriptorPrimary);
                if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
                queryResult = Engine.executeHelperVariant28((typeDirectory + 8), "poisonpeashooter");
                workItemAux = queryResult;
                if ((typeDirectory + 16) != workItemAux) {
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (workItemAux + 56));
                } else {
                    WeakRef.initEmpty(entityWeakRef);
                }
                localDataAux = 0;
                localDataExtra = 0;
                isMatchExtra = WeakRef.isValid(entityWeakRef);
                if ((isMatchExtra & 1) != 0) {
                    typeDirectory = WeakRef.resolve(entityWeakRef);
                    if (localDataAux != (typeDirectory + 120)) {
                        Engine.executeHelperVariant85(localDataAux, Memory.readInt64(typeDirectory, 120), Memory.readInt64(typeDirectory, 128));
                    }
                }
                Engine.executeHelperVariant66(localDataNext, localDataAux);
                queryResultNext = this.processBlastberryMainProjectileStep();
                Engine.executeHelperVariant386(workItemAlt, 45, localDataNext, this.duration, this.dps, queryResultNext);
                if (typeDirectory != 0) {
                    workItem = localDataAlt;
                    if (workItem != typeDirectory) {
                        workItemAux = workItem;
                        do {
                            workItemAux = workItemAux - 24;
                            if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 8));
                            }
                            workItem = workItemAux;
                        } while (typeDirectory != workItem);
                        result = localDataNext;
                    } else {
                        result = typeDirectory;
                    }
                    Memory.release(result);
                }
                Engine.executeHelperVariant66("poisonpeashooter", localDataAux);
                queryResultAlt = this.processBlastberryMainProjectileStep();
                Engine.executeHelperVariant386(workItemAlt, 52, computedMetric, this.duration, (1.0 - (computedMetricNext / 100.0)), queryResultAlt);
                if (typeDirectory != 0) {
                    workItem = localDataFifth;
                    if (workItem != typeDirectory) {
                        workItemAux = workItem;
                        do {
                            workItemAux = workItemAux - 24;
                            if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 8));
                            }
                            workItem = workItemAux;
                        } while (typeDirectory != workItem);
                        result = localData;
                    } else {
                        result = typeDirectory;
                    }
                    Memory.release(result);
                }
                rtClassAlt = ZombieTosserSubSystem.getStaticClass();
                queryResultAux = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClassAlt);
                queryResultExtra = PlantPoisonPeashooterPlantFoodProjectile.processPennyPerkShockwaveProjectileStepSecondary(queryResultAux, workItemAlt);
                if ((queryResultExtra & 1) == 0) {
                    queryResultFifth = workItemAlt.canTargetBoardEntity(0);
                    if ((queryResultFifth & 1) != 0) {
                        this.getZombieTosserSubSystem(target, this.knockDistance, this.knockTime, this.knockHeight);
                    }
                }
                if (target != 0) {
                    workItem = localDataExtra;
                    if (workItem != target) {
                        workItemNext = workItem;
                        do {
                            workItemNext = workItemNext - 24;
                            if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 8));
                            }
                            workItem = workItemNext;
                        } while (target != workItem);
                        result = localDataAux;
                        Memory.release(result);
                        queryResultSixth = WeakRef.clear(entityWeakRef);
                        return queryResultSixth;
                    }
                    result = target;
                    Memory.release(result);
                }
                queryResultSixth = WeakRef.clear(entityWeakRef);
                result = queryResultSixth;
            }
        }
        return result;
    }

    static getAsPoisonGridItem(zombie, target) {
        let allocatedBuffer = 0, queryResultAlt = 0, rtClass = 0, isMatch = 0, queryResultAux = 0, computedMetricNext = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, typeDirectory = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        let queryResult = PlantPoisonPeashooterPlantFoodProjectile.processPoisonPeashooterPlantFoodProjectileStep(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), "poison_tile", Memory.readInt32(target), Memory.readInt32(target, 4));
        resolvedEntity = zombie;
        workItem = queryResult;
        if (workItem != 0) {
            workItem = rt_dynamic_cast<PoisonGridItem>workItem;
        }
        let queryResultNext = PlantPoisonPeashooterPlantFoodProjectile.processBlastberryMainProjectileStep(zombie);
        Memory.writeFloat32(workItem, 324, zombie.freezeTimer);
        Memory.writeInt64(workItem, 328, Memory.readInt64(zombie, 404));
        Memory.writeInt32(workItem, 336, (Memory.readInt32(zombie, 412)));
        Memory.writeFloat32(workItem, 340, queryResultNext);
        result = queryResultNext;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = zombie.freezeTimer;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            queryResultAlt = Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItemNext, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            result = queryResultAlt;
            typeDirectory = allocatedBuffer;
        }
        Memory.writeFloat32(workItem, 320, (computedMetric + typeDirectory.entityFlags));
        Memory.writeInt32(workItem, 36, (zombie.entityFlags));
        if ((Memory.readUint8(zombie, 369)) == 0) {
            rtClass = GridItemAnimation.getStaticClass();
            isMatch = workItem.isInstanceOf(rtClass);
            resolvedEntity = WeakRef.resolve((((isMatch & 1) != 0) ? workItem : 0) + 312);
            localData = 0;
            localData = 20;
            computedMetricNext = "ANIMATION2";
            localDataNext = Sexy_Delegate1_std_string_const.ClassDescriptor;
            PopAnimRig.playClip(resolvedEntity, computedMetricNext, 0, localDataNext);
            queryResultAux = WeakRef.clear(entityWeakRef);
            result = queryResultAux;
        }
        return result;
    }

    processPoisonPeashooterPlantFoodProjectileStepSecondary() {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let computedMetric = {};
        let result = 0, timeMgr = 0, workItem = 0, workItemNext = 0;
        let targetX = 0, targetY = 0;
        let props = Projectile.getPropertySheet(this);
        targetX = Math.floor(((this.positionX + Memory.readFloat32(props, 368)) + -200.0) * 0.015625);
        targetY = Math.floor((this.positionY + -160.0) / 76.0);
        let targetXNext = PlantPoisonPeashooterPlantFoodProjectile.processGloomVineStep(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), targetX, (((this.positionX + Memory.readFloat32(props, 368)) + -200.0) * 0.015625), ((this.positionY + -160.0) / 76.0), (this.positionY + -160.0), 76.0);
        timeMgr = this;
        workItem = engine.app;
        if ((targetXNext & 1) != 0) {
            PlantPoisonPeashooterPlantFoodProjectile.processSquashStepSecondary(Memory.readInt64((Memory.readInt64(workItem)) + 2472), computedMetric, 0);
            queryResult = Board.attachEffectToEntity(this);
            result = queryResult;
        } else {
            queryResultNext = PlantPoisonPeashooterPlantFoodProjectile.processPoisonGridItem(targetX, targetY);
            queryResultAlt = PlantPoisonPeashooterPlantFoodProjectile.processOlivePitStepSeventh(targetX, targetY);
            queryResultAux = PlantPoisonPeashooterPlantFoodProjectile.processGridItemLava(targetX, targetY);
            result = queryResultAux;
            workItem = queryResultNext;
            workItemNext = queryResultAlt;
            if (workItem != 0) {
                timeMgr = TimeManager.getInstance();
                Memory.writeFloat32(workItem, 320, (timeMgr.curTime + Memory.readFloat32(workItem, 324)));
                return result;
            }
            if (workItemNext == 0) {
                if (result == 0) {
                    queryResultExtra = this.getAsPoisonGridItem(targetX);
                    this.isFirstTile = 0;
                    result = queryResultExtra;
                }
            }
        }
        return result;
    }

    static processPoisonGridItem(zombie, target) {
        let rtClass = 0, rtClassNext = 0, queryResult = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        Engine.executeHelperVariant191(computedMetric, 4, zombie, target);
        if (workItem != workItemExtra) {
            workItemAlt = "PoisonGridItem";
            workItemAux = PoisonGridItem.createInstance;
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    workItemSixth = Memory.readInt64((Memory.readInt64(workItemNext)) + 32);
                    if (Memory.readInt64(workItemFifth, 2080) == 0) {
                        rtClass = RtClass.create();
                        Memory.writeInt64(workItemFifth, 2080, rtClass);
                        rtClassNext = GridItemAnimation.getStaticClass();
                        rtClass.initializeRtClass(workItemAlt, rtClassNext, workItemAux);
                        PlantPoisonPeashooterPlantFoodProjectile.registerReflectionVariant3();
                    }
                    queryResult = FunctionPointer.invoke(workItemSixth)(workItemNext);
                    if ((queryResult & 1) != 0) {
                        if (workItem != 0) {
                        Memory.release(workItem);
                        return workItemNext;
                        }
                        return workItemNext;
                    }
                }
                workItem = workItem + 8;
            } while (workItemExtra != workItem);
            workItemNext = 0;
            if (workItem != 0) {
                Memory.release(workItem);
                return workItemNext;
            }
            return workItemNext;
        }
        workItemNext = 0;
        if (workItem != 0) {
            Memory.release(workItem);
        }
        return workItemNext;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PoisonGridItem", 344);
        }
    }

    static getStaticClass() {
        if (!GridItemSliderTile._cachedRtClass) {
            GridItemSliderTile._cachedRtClass = RtClass.create("GridItemSliderTile", Projectile.getStaticClass());
            GridItemSliderTile.registerReflection();
        }
        return GridItemSliderTile._cachedRtClass;
    }

}
