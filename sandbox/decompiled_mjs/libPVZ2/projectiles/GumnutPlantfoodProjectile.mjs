/**
 * GumnutPlantfoodProjectile extends Projectile
 * Hierarchy: GumnutPlantfoodProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GumnutPlantfoodProjectile extends Projectile {
    constructor() {
        super();
        this.gumZombieType = "gum";
        this.baseGumHealth = 0.0;
        this.zombieGumHealthPercent = 0.0;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!GumnutPlantfoodProjectile._cachedRtClass) {
            GumnutPlantfoodProjectile._cachedRtClass = RtClass.create("GumnutPlantfoodProjectile", Projectile.getStaticClass());
            GumnutPlantfoodProjectile.registerReflection();
        }
        return GumnutPlantfoodProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = GumnutPlantfoodProjectile.ClassDescriptor;
        this.secondaryInterface = GumnutPlantfoodProjectile.ClassDescriptor + 456;
        if ((this.gumZombieType & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = GumnutPlantfoodProjectile.ClassDescriptor;
        this.secondaryInterface = GumnutPlantfoodProjectile.ClassDescriptor + 456;
        if ((this.gumZombieType & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        super.destroy();
        return Memory.release(this);
    }

    checkCollisions(target) {
        let rtClass = 0, isMatch = 0, queryResult = 0;
        let result = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        if (target != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            result = isMatch;
            if ((result & 1) != 0) {
                queryResult = GumnutPlantfoodProjectile.processGumnutPlantfoodProjectileStep(result, target);
                if ((queryResult & 1) != 0) {
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, (target + 8));
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                    this.processGumnutPlantfoodProjectileStepSecondary(entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    WeakRef.clear(entityWeakRefNext);
                    Board.attachEffectToEntity(this);
                    return 1;
                }
            }
        }
        return 0;
    }

    static getStaticClass() {
        if (!ZombieGum._cachedRtClass) {
            ZombieGum._cachedRtClass = RtClass.create("ZombieGum", Projectile.getStaticClass());
            ZombieGum.registerReflection();
        }
        return ZombieGum._cachedRtClass;
    }

    static processGumnutStep(zombie, target, duration) {
        Engine.executeHelperVariant477(zombie, 1);
        SnapPeaMedusaProjectile.processSnapPeaMedusaProjectileStepSecondary(zombie, duration);
        SnapPeaMedusaProjectile.processSnapPeaMedusaProjectileStepFourth(zombie, duration);
        return WeakRef.copyAssign((zombie + 1096), target);
    }

    static processGumnutStepSecondary(zombie) {
        let healthThreshold = SnowballProjectile.processSnowballProjectileStep(zombie, 0, zombie.maxHealth, Memory.readFloat32(zombie, 416));
        return healthThreshold;
    }

    static processGumnutStepTertiary(zombie, target, duration) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, skipSectionFourth = false, skipSectionFifth = false, shouldJumpSixth = false, enterBranchSeventh = false;
        let computedMetric = 0, rtClass = 0, isMatch = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, typeDirectory = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        workItemAlt = target;
        typeDirectory = Memory.readInt64(GumnutPlantfoodProjectile.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        let queryResult = Engine.executeHelperVariant57((typeDirectory + 8), target);
        workItemAlt = queryResult;
        if ((typeDirectory + 16) != workItemAlt) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRefAux, (workItemAlt + 56));
        } else {
            WeakRef.initEmpty();
        }
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        let isMatchNext = WeakRef.isValid(entityWeakRefAlt);
        if ((isMatchNext & 1) != 0) {
            Memory.fill((entityWeakRefAux + 16), 0, 108, entityWeakRefAux);
            Engine.executeHelperVariant151(entityWeakRefAux, 58, Number.MAX_VALUE, 0.0);
            zombie.onImpactTarget(entityWeakRefAux);
            stepGuard: {
                shouldJumpFirst = false;
                shouldJumpSixth = false;
                if ((Memory.readUint8((Memory.readInt64(zombie, 568)) + 58)) != 0) {
                    computedMetric = zombie.onEnteringHouseWin();
                    Memory.writeFloat32(localData, computedMetric);
                    Memory.writeFloat32(localDataNext, computedMetricNext);
                    Memory.writeFloat32(localDataAlt, computedMetricAlt);
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
                    queryResultNext = Board.spawnZombieByType(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefNext, 0, 6, -1);
                    WeakRef.clear(entityWeakRefNext);
                    BoardEntity.setPosition3D(queryResultNext, localData);
                    workItemNext = queryResultNext;
                    if (workItemNext != 0) {
                        rtClass = GumnutPlantfoodProjectile.getStaticClass();
                        isMatch = workItemNext.isInstanceOf(rtClass);
                        if ((isMatch & 1) != 0) {
                            WeakRef.initEmpty(entityWeakRefExtra);
                            WeakRef.copyAssign(entityWeakRefExtra, (zombie + 8));
                            WeakRef.initEmpty(entityWeakRef);
                            WeakRef.copyAssign(entityWeakRef, entityWeakRefExtra);
                            GumnutPlantfoodProjectile.processGumnutStep(workItemNext, entityWeakRef, duration);
                            WeakRef.clear(entityWeakRef);
                            WeakRef.clear(entityWeakRefExtra);
                        }
                    }
                    if (zombie == 0) break stepGuard;
                    workItem = localDataSeventh;
                    if (workItem == zombie) {
                        shouldJumpSixth = true;
                    }
                    if (!shouldJumpSixth) {
                        workItemNext = workItem;
                        do {
                            workItemNext = workItemNext - 24;
                            if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 8));
                            }
                            workItem = workItemNext;
                        } while (zombie != workItem);
                        result = localDataSixth;
                        shouldJumpFirst = true;
                    }
                }
                enterBranchSeventh = Boolean(shouldJumpSixth);
                if (!enterBranchSeventh) {
                    enterBranchThird = Boolean(shouldJumpFirst);
                }
                if (enterBranchSeventh || (enterBranchThird || (zombie != 0))) {
                    if (!enterBranchSeventh) {
                        skipSectionFifth = Boolean(enterBranchThird);
                        if (!skipSectionFifth) {
                            workItem = localDataSeventh;
                        }
                        if (!skipSectionFifth) {
                            shouldJumpSecond = false;
                        }
                        if (!skipSectionFifth) {
                            if (workItem != zombie) {
                                workItemNext = workItem;
                                do {
                                    workItemNext = workItemNext - 24;
                                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                                        Memory.release(Memory.readInt64(workItem - 8));
                                    }
                                    workItem = workItemNext;
                                } while (zombie != workItem);
                                result = localDataSixth;
                                shouldJumpSecond = true;
                            }
                        }
                        if (!skipSectionFifth) {
                            skipSectionFourth = Boolean(shouldJumpSecond);
                        }
                    }
                    if (!skipSectionFifth) {
                        if (!skipSectionFourth) {
                            result = zombie;
                        }
                    }
                    if (!skipSectionFifth) {
                        skipSectionFourth = false;
                    }
                    skipSectionFifth = false;
                    Memory.release(result);
                }
            }
            result = localDataFifth;
            if (result != 0) {
                Memory.release(result);
            }
            result = localDataExtra;
            if (result != 0) {
                Memory.release(result);
            }
            result = localDataAux;
            if (result != 0) {
                Memory.release(result);
            }
        }
        let queryResultAlt = WeakRef.clear(entityWeakRefAlt);
        return queryResultAlt;
    }

    static processGumnutStepFourth(zombie) {
        let queryResult = 0;
        let result = 0;
        let computedMetric = 0.0;
        let localData = 0, targetX = 0;
        result = zombie;
        computedMetric = zombie.positionZ;
        if (result.positionZ <= 0.0) {
            if (((Memory.readUint8(result, 368)) & BitUtils.bitMask(6)) == 0) {
                Memory.writeFloat32(localData, computedMetric);
                targetX = result.positionX;
                queryResult = GumnutPlantfoodProjectile.processGumnutStepSeventh(result, targetX);
                result = queryResult;
                return (result) & 1;
            }
        }
        result = 0;
        return (result) & 1;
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GumnutPlantfoodProjectile", 408);
        }
    }

    static processGumnutPlantfoodProjectileStep(target) {
        let isMatch = 0, isMatchNext = 0, isMatchAlt = 0, isMatchAux = 0, isMatchExtra = 0, queryResultNext = 0, queryResultAlt = 0, rtClass = 0, isMatchFifth = 0, queryResultAux = 0;
        let rtClassNext = 0, isMatchSixth = 0;
        let queryResult = target.isInBleedingOutState();
        if ((queryResult & 1) == 0) {
            isMatch = Zombie.hasCondition(target, "freeze");
            if ((isMatch & 1) == 0) {
                isMatchNext = Zombie.hasCondition(target, "butter");
                if ((isMatchNext & 1) == 0) {
                    isMatchAlt = Zombie.hasCondition(target, "gummed");
                    if ((isMatchAlt & 1) == 0) {
                        isMatchAux = Zombie.hasCondition(target, "warpingOut");
                        if ((isMatchAux & 1) == 0) {
                            isMatchExtra = Zombie.hasCondition(target, "warpingIn");
                            if ((isMatchExtra & 1) == 0) {
                                queryResultNext = target.isStunnedByEmp();
                                if ((queryResultNext & 1) == 0) {
                                    queryResultAlt = target.isInstantKillImmune();
                                    if ((queryResultAlt & 1) == 0) {
                                        rtClass = ZombieGeneralBase.getStaticClass();
                                        isMatchFifth = target.isInstanceOf(rtClass);
                                        if ((isMatchFifth & 1) == 0) {
                                            queryResultAux = Zombie.isDead(target);
                                            if ((queryResultAux & 1) == 0) {
                                                rtClassNext = ZombieZombossMech.getStaticClass();
                                                isMatchSixth = target.isInstanceOf(rtClassNext);
                                                if ((isMatchSixth & 1) != 0) {
                                                    return 0;
                                                }
                                                if (((Memory.readUint8(target, 371)) & BitUtils.bitMask(1)) != 0) return 0;
                                                if (((target.entityFlags) & 1) != 0) return 0;
                                                return target.isRetreatingFromBoard();
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        return 0;
    }

    processGumnutPlantfoodProjectileStepSecondary(targetPlant) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultEighth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResultExtra = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResultExtra, targetPlant, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        resolvedEntity = queryResultExtra;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRef);
                queryResultFifth = ObjectIdManager.getTable(resolvedEntity, queryResult);
                result = queryResultFifth;
                if (result != 0) {
                    queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntity = queryResultSixth;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRef);
        let queryResultSeventh = GumnutPlantfoodProjectile.processGumnutStepFourth(resolvedEntity);
        result = queryResultSeventh;
        shouldJumpFourth = false;
        stepGuardSecond: {
            shouldJumpThird = false;
            if ((result & 1) == 0) {
                resolvedEntity = WeakRef.resolve(targetPlant);
                localDataNext = 0;
                localData = 0;
                shouldJumpSecond = false;
                if ((this.gumZombieType & 1) == 0) {
                    localDataNext = Memory.readInt64(this.gumZombieType + 16);
                    Memory.writeBlock128(localData, Memory.readBlock128(this.gumZombieType));
                } else {
                    workItem = this.cachedHandle;
                    if (workItem >= -16) break stepGuardSecond;
                    workItemNext = this.cachedHandleSecondary;
                    shouldJumpFirst = false;
                    if (workItem < 23) {
                        localData = workItem << 1;
                        workItemAlt = localData | 1;
                        if (workItem != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBuffer = Memory.allocate((workItem + 16) & 18446744073709551600);
                        localData = ((workItem + 16) & 18446744073709551600) | 1;
                        workItemAlt = allocatedBuffer;
                        Memory.copy(workItemAlt, workItemNext, workItem);
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeUint8(workItemAlt + workItem, 0);
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, targetPlant);
                    queryResultEighth = this.processGumnutPlantfoodProjectileStepTertiary(entityWeakRefNext);
                    queryResultNext = Engine.executeHelperVariant176(this);
                    GumnutPlantfoodProjectile.processGumnutStepTertiary(resolvedEntity, localData, queryResultNext, queryResultEighth);
                    queryResultAlt = WeakRef.clear(entityWeakRefNext);
                    result = queryResultAlt;
                    if ((localData & 1) != 0) {
                        queryResultAux = Memory.release(localDataNext);
                        result = queryResultAux;
                    }
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                return result;
            }
        }
        RuntimeError.throwLengthError(localData);
    }

    static processGumnutPlantfoodProjectileStepTertiary(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemNext = target;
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
        let queryResultExtra = GumnutPlantfoodProjectile.processGumnutStepSecondary(resolvedEntity);
        localDataExtra = 0;
        localDataAlt = 0;
        localDataAux = 0;
        computedMetricExtra = queryResultExtra;
        computedMetricAux = Memory.readFloat32(zombie, 404);
        resolvedEntity = WeakRef.resolve(target);
        Engine.executeHelperVariant66(entityWeakRef, (zombie + 336));
        GumnutPlantfoodProjectile.processBlastberryMainProjectileStep(zombie);
        localDataFifth = 0;
        localData = 0;
        let queryResultFifth = Engine.executeHelperVariant387(workItemNext, entityWeakRef, localDataExtra, localDataAux, localDataAlt, localDataFifth);
        result = queryResultFifth;
        if ((localDataFifth & 1) != 0) {
            queryResultSixth = Memory.release(localData);
            result = queryResultSixth;
        }
        if (workItemNext != 0) {
            workItem = localDataNext;
            if (workItem != workItemNext) {
                resolvedEntity = workItem;
                do {
                    resolvedEntity = resolvedEntity - 24;
                    if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = resolvedEntity;
                } while (workItemNext != workItem);
                result = entityWeakRef;
                queryResultSeventh = Memory.release(result);
                result = queryResultSeventh;
                computedMetric = zombie.freezeTimer;
                computedMetricNext = Memory.readFloat32(localDataExtra);
                return ((computedMetricAlt * (computedMetricAux / 100.0)) + computedMetric) * computedMetricNext;
            }
            result = workItemNext;
            queryResultSeventh = Memory.release(result);
            result = queryResultSeventh;
        }
        computedMetric = zombie.freezeTimer;
        computedMetricNext = Memory.readFloat32(localDataExtra);
        return ((computedMetricAlt * (computedMetricAux / 100.0)) + computedMetric) * computedMetricNext;
    }

    static processGumnutStepSeventh(target) {
        let board = Board.getCurrent();
        return Engine.executeHelperVariant359(board, target);
    }

}
