/**
 * PlantPoisonPeashooterProjectile extends Projectile
 * Hierarchy: PlantPoisonPeashooterProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class PlantPoisonPeashooterProjectile extends Projectile {
    constructor() {
        super();
        this.stacks = null;
        this.dps = null;
        this.speedPercentDecrease = null;
        this.duration = null;
    }

    getRtClass() {
        if (!PlantPoisonPeashooterProjectile._cachedRtClass) {
            PlantPoisonPeashooterProjectile._cachedRtClass = RtClass.create("PlantPoisonPeashooterProjectile", Projectile.getStaticClass());
            PlantPoisonPeashooterProjectile.registerReflection();
        }
        return PlantPoisonPeashooterProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onImpactTarget(target) {
        this.processPoisonpeashooter();
        return super.onImpactTarget(target);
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
            ReflectionRegistry.registerClass("PlantPoisonPeashooterProjectile", 392);
        }
    }

    processPoisonpeashooter(target) {
        let queryResultSeventh = 0, isMatchAux = 0, isMatchExtra = 0, computedMetricEighth = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false;
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, isMatchAlt = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, workItem = 0, workItemNext = 0, typeDirectory = 0, workItemAlt = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let computedMetricSixth = 0.0, elapsedDuration = 0.0, computedMetricSeventh = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, entityWeakRef = 0, localDataNinth = 0;
        result = this;
        workItemNext = target;
        if (workItemNext != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            result = isMatch;
            if ((result & 1) != 0) {
                rtClassNext = Zombie.getStaticClass();
                isMatchNext = target.isInstanceOf(rtClassNext);
                workItemNext = ((isMatchNext & 1) != 0) ? target : 0;
                typeDirectory = Memory.readInt64(PlantPoisonPeashooterProjectile.staticDescriptorPrimary);
                if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
                queryResultSeventh = Engine.executeHelperVariant28((typeDirectory + 8), "poisonpeashooter");
                workItemAlt = queryResultSeventh;
                if ((typeDirectory + 16) != workItemAlt) {
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (workItemAlt + 56));
                } else {
                    WeakRef.initEmpty(entityWeakRef);
                }
                localDataSeventh = 0;
                localDataEighth = 0;
                isMatchAlt = WeakRef.isValid(entityWeakRef);
                if ((isMatchAlt & 1) != 0) {
                    typeDirectory = WeakRef.resolve(entityWeakRef);
                    if (localDataSeventh != (typeDirectory + 120)) {
                        Engine.executeHelperVariant85(localDataSeventh, Memory.readInt64(typeDirectory, 120), Memory.readInt64(typeDirectory, 128));
                    }
                }
                isMatchAux = Zombie.hasCondition(workItemNext, "stackableslow");
                computedMetricAux = this.speedPercentDecrease;
                if ((isMatchAux & 1) != 0) {
                    queryResult = Zombie.getTypeRefPtr(workItemNext);
                    Zombie.removeCondition(workItemNext, "stackableslow");
                    computedMetricExtra = Memory.readFloat32((Memory.readInt64(queryResult, 32)) + 844);
                } else {
                    computedMetricExtra = 1.0;
                }
                isMatchExtra = Zombie.hasCondition(workItemNext, "poisoned");
                computedMetricNext = 0.0;
                if ((isMatchExtra & 1) != 0) {
                    queryResultNext = Zombie.getTypeRefPtr(workItemNext);
                    Zombie.removeCondition(workItemNext, "poisoned");
                    computedMetricNext = Memory.readFloat32((Memory.readInt64(queryResultNext, 32)) + 732);
                }
                computedMetricAlt = this.duration;
                computedMetricFifth = this.dps;
                stepGuard: {
                    shouldJumpFifth = false;
                    if (computedMetricNext < (this.stacks * computedMetricFifth)) {
                        Engine.executeHelperVariant66(localDataFifth, localDataSeventh);
                        queryResultAlt = this.processBlastberryMainProjectileStep();
                        Engine.executeHelperVariant386(workItemNext, 45, localDataFifth, elapsedDuration, (computedMetricNext + computedMetricFifth), queryResultAlt);
                        if (typeDirectory == 0) break stepGuard;
                        workItem = localDataSixth;
                        shouldJumpFourth = false;
                        if (workItem == typeDirectory) {
                            result = typeDirectory;
                            shouldJumpFourth = true;
                        }
                        if (shouldJumpFourth) {
                            shouldJumpFifth = true;
                        }
                        if (!shouldJumpFifth) {
                            workItemAlt = workItem;
                            do {
                                workItemAlt = workItemAlt - 24;
                                if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItem - 8));
                                }
                                workItem = workItemAlt;
                            } while (typeDirectory != workItem);
                            result = localDataFifth;
                            shouldJumpFifth = true;
                        }
                    }
                    enterBranchSixth = Boolean(shouldJumpFifth);
                    if (!enterBranchSixth) {
                        Engine.executeHelperVariant66(localDataAux, localDataSeventh);
                        queryResultAux = this.processBlastberryMainProjectileStep();
                        Engine.executeHelperVariant386(workItemNext, 45, localDataAux, elapsedDuration, computedMetricSixth, queryResultAux);
                    }
                    if (enterBranchSixth || (typeDirectory != 0)) {
                        if (!enterBranchSixth) {
                            workItem = localDataExtra;
                            if (workItem != typeDirectory) {
                                workItemAlt = workItem;
                                do {
                                    workItemAlt = workItemAlt - 24;
                                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                        Memory.release(Memory.readInt64(workItem - 8));
                                    }
                                    workItem = workItemAlt;
                                } while (typeDirectory != workItem);
                                result = localDataAux;
                            } else {
                                result = typeDirectory;
                            }
                        }
                        Memory.release(result);
                    }
                }
                computedMetricEighth = (computedMetricExtra - (computedMetricAux / 100.0)) >= Math.max(((100.0 - (this.stacks * this.speedPercentDecrease)) / 100.0), 0.1);
                computedMetricNext = this.duration;
                computedMetricAlt = computedMetricExtra - (computedMetricAux / 100.0);
                computedMetricAux = Math.max(((100.0 - (this.stacks * this.speedPercentDecrease)) / 100.0), 0.1);
                stepGuardSecond: {
                    shouldJumpSecond = false;
                    if (!computedMetricEighth) {
                        Engine.executeHelperVariant66(localDataNext, localDataSeventh);
                        queryResultExtra = this.processBlastberryMainProjectileStep();
                        Engine.executeHelperVariant386(workItemNext, 52, localDataNext, computedMetricSixth, computedMetricSeventh, queryResultExtra);
                        if (this == 0) break stepGuardSecond;
                        workItem = localDataAlt;
                        shouldJumpFirst = false;
                        if (workItem == this) {
                            result = this;
                            shouldJumpFirst = true;
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            workItemNext = workItem;
                            do {
                                workItemNext = workItemNext - 24;
                                if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItem - 8));
                                }
                                workItem = workItemNext;
                            } while (this != workItem);
                            result = localDataNext;
                            shouldJumpSecond = true;
                        }
                    }
                    enterBranchThird = Boolean(shouldJumpSecond);
                    if (!enterBranchThird) {
                        Engine.executeHelperVariant66("poisonpeashooter", localDataSeventh);
                        queryResultFifth = this.processBlastberryMainProjectileStep();
                        Engine.executeHelperVariant386(workItemNext, 52, computedMetric, computedMetricSixth, elapsedDuration, queryResultFifth);
                    }
                    if (enterBranchThird || (this != 0)) {
                        if (!enterBranchThird) {
                            workItem = localDataNinth;
                            if (workItem != this) {
                                workItemNext = workItem;
                                do {
                                    workItemNext = workItemNext - 24;
                                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                                        Memory.release(Memory.readInt64(workItem - 8));
                                    }
                                    workItem = workItemNext;
                                } while (this != workItem);
                                result = localData;
                            } else {
                                result = this;
                            }
                        }
                        Memory.release(result);
                    }
                }
                if (this != 0) {
                    workItem = localDataEighth;
                    if (workItem != this) {
                        workItemNext = workItem;
                        do {
                            workItemNext = workItemNext - 24;
                            if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 8));
                            }
                            workItem = workItemNext;
                        } while (this != workItem);
                        result = localDataSeventh;
                        Memory.release(result);
                        queryResultSixth = WeakRef.clear(entityWeakRef);
                        return queryResultSixth;
                    }
                    result = this;
                    Memory.release(result);
                }
                queryResultSixth = WeakRef.clear(entityWeakRef);
                result = queryResultSixth;
            }
        }
        return result;
    }

}
