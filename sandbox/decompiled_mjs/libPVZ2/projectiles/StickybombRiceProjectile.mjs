/**
 * StickybombRiceProjectile extends Projectile
 * Hierarchy: StickybombRiceProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class StickybombRiceProjectile extends Projectile {
    constructor() {
        super();
        this.effectTimer = 0.0;
        this.effectTimerSecondary = 0.0;
        this.effectTimerTertiary = 0.0;
        this.effectTimerFourth = 0.0;
    }

    getRtClass() {
        if (!StickybombRiceProjectile._cachedRtClass) {
            StickybombRiceProjectile._cachedRtClass = RtClass.create("StickybombRiceProjectile", Projectile.getStaticClass());
            StickybombRiceProjectile.registerReflection();
        }
        return StickybombRiceProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    checkCollisions(target) {
        this.getAsStickybombBomb();
        return super.checkCollisions(target);
    }

    onDeflectedOrReflected() {
        return this.getAsStickybombBomb();
    }

    static processStickybombRiceProjectileStep(zombie, target) {
        let props = PropsResolver.getEffect_PopAnim(zombie);
        Engine.executeHelperVariant540(props, target);
        let queryResult = Engine.executeHelperVariant368(props, 1);
        Memory.writeInt32(zombie, 40, 1);
        return queryResult;
    }

    static processInfernoPFProjectileStep(zombie, target) {
        let queryResultNext = 0;
        let result = 0, workItem = 0;
        let queryResult = (zombie + 48).handleVirtualGameObjectStepFifth();
        workItem = zombie + 48;
        if (queryResult != -1) {
            queryResultNext = Engine.executeHelperVariant100(zombie, target);
            result = queryResultNext;
        } else {
            result = 0;
        }
        return result;
    }

    static processStickybombRiceProjectileStepSecondary(duration) {
        let workItemExtra = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let computedMetricSixth = 0.0, elapsedDuration = 0.0, computedMetricSeventh = 0.0;
        let localData = 0;
        Engine.executeHelperVariant389(computedMetric);
        computedMetricNext = 1.0;
        computedMetricSixth = 1.0;
        elapsedDuration = 1.0;
        computedMetricSeventh = duration;
        if (workItemAlt != workItem) {
            workItemNext = workItemAlt;
            computedMetricAlt = 1.0;
            elapsedDuration = 1.0;
            do {
                workItemExtra = workItemNext;
                workItemNext = workItemNext + 32;
                computedMetricAlt = computedMetricAlt * Memory.readFloat32(workItemExtra, 24);
                computedMetricAux = computedMetricAux * Memory.readFloat32(workItemExtra, 28);
            } while (workItem != workItemNext);
        }
        let workItemFifth = computedMetricExtra;
        computedMetricExtra = ((computedMetricAux + computedMetricExtra) > 0.0) ? Math.min((computedMetricAux + computedMetricExtra), computedMetricNext) : 0.0;
        computedMetricFifth = computedMetricAlt + workItemFifth;
        if (workItemAlt != 0) {
            if (workItemAlt != workItem) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 32;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 16));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = localData;
                Memory.release(result);
                workItem = computedMetricExtra < 1.0;
                workItemNext = computedMetricFifth < 1.0;
                return (workItemNext) | (workItem);
            }
            result = workItemAlt;
            Memory.release(result);
        }
        workItem = computedMetricExtra < 1.0;
        workItemNext = computedMetricFifth < 1.0;
        return (workItemNext) | (workItem);
    }

    static processStickybombRiceStepFifth(zombie, target) {
        let queryResultNext = 0;
        let result = 0, workItem = 0;
        let queryResult = (zombie + 856).handleVirtualGameObjectStepFifth();
        workItem = zombie + 856;
        if (queryResult != -1) {
            queryResultNext = Engine.executeHelperVariant100(workItem, target);
            result = queryResultNext;
        } else {
            result = 0;
        }
        return result;
    }

    static processStickybombRiceProjectileStepTertiary(zombie) {
        return Engine.executeHelperVariant100(zombie + 856);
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
            ReflectionRegistry.registerClass("StickybombBomb", 192);
        }
    }

    static processAnimation2(zombie, duration, targetX, targetY, scaleFactor) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItemAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, timeMgr = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        result = zombie;
        workItemNext = Memory.readInt32(zombie, 128);
        computedMetric = duration;
        shouldJumpFirst = false;
        shouldJumpSecond = false;
        shouldJumpThird = false;
        if ((Memory.readInt32(result, 128)) > 2) {
            workItem = 1;
            workItemNext = Memory.readInt32(zombie, 124);
            if (workItemNext == 0) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                if ((((workItem) | ((workItemNext) == 2)) & 1) != 0) return result;
                localDataAlt = 0;
                localDataExtra = 0;
                localDataFifth = 0;
                localDataAlt = 8;
                localDataAux = StringUtils.packAscii("bomb");
                queryResultNext = StickybombRiceProjectile.processInfernoPFProjectileStep(zombie, localDataAlt);
                timeMgr = queryResultNext;
                if ((Memory.readInt32(zombie, 128)) >= 2) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    localDataAlt = 0;
                    localDataExtra = 0;
                    localDataFifth = 0;
                    localDataAlt = 20;
                    workItem = localDataAlt | 1;
                    workItemNext = 12910;
                    workItemAlt = Memory.readInt64("animation2");
                }
            }
        } else {
            Memory.writeInt32(zombie, 128, ((workItemNext) + 1));
            Memory.writeFloat32(zombie, 140, (Memory.readFloat32(zombie, 140) + computedMetric));
            workItem = 0;
            workItemNext = Memory.readInt32(zombie, 124);
            if (workItemNext != 0) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeFloat64(localDataAlt, -524288.1281738281);
                localDataExtra = 0;
                queryResultAlt = Engine.executeHelperVariant165(zombie, "bomb", "POPANIM_EFFECTS_STICKYBOMB_EXPLOSION", "animation", localDataAlt, 1, 0);
                localDataSixth = 0;
                localData = 0;
                localDataSixth = 18;
                localDataAlt = 0;
                localDataExtra = 0;
                localDataFifth = 0;
                Engine.executeHelperVariant537(localDataAlt, "animation", 0);
                timeMgr = queryResultAlt;
                if ((Memory.readInt32(zombie, 128)) < 2) {
                    localDataSixth = 0;
                    localData = 0;
                    localDataNext = 0;
                    localDataSixth = 20;
                    workItem = localDataSixth | 1;
                    workItemNext = 12910;
                    workItemAlt = Memory.readInt64("animation2");
                } else if ((workItemAux & 4) != 0) {
                    localDataSixth = 0;
                    localData = 0;
                    localDataNext = 0;
                    localDataSixth = 20;
                    workItem = localDataSixth | 1;
                    workItemNext = 13166;
                    workItemAlt = Memory.readInt64("animation3");
                } else {
                    localDataSixth = 0;
                    localData = 0;
                    localDataSixth = 20;
                    localDataNext = 0;
                    workItem = localDataSixth | 1;
                    workItemNext = 13422;
                    workItemAlt = Memory.readInt64("animation4");
                }
                Memory.writeUint8(workItem, 10, 0);
                Engine.executeHelperVariant538(localDataAlt, localDataSixth, 0, Number.MAX_VALUE);
                queryResultAux = StickybombRiceProjectile.processStickybombRiceProjectileStep(timeMgr, localDataAlt);
                result = queryResultAux;
                timeMgr = TimeManager.getInstance();
                Memory.writeFloat32(zombie, 144, targetY);
                Memory.writeFloat32(zombie, 148, scaleFactor);
                Memory.writeInt32(zombie, 124, 1);
                Memory.writeFloat32(zombie, 136, (timeMgr.curTime + targetX));
                if (zombie != 0) {
                    workItem = localDataExtra;
                    if (workItem != zombie) {
                        timeMgr = workItem;
                        do {
                            timeMgr = timeMgr - 32;
                            if (((Memory.readUint8(timeMgr)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 16));
                            }
                            workItem = timeMgr;
                        } while (zombie != workItem);
                        result = localDataAlt;
                        queryResult = Memory.release(result);
                        return queryResult;
                    }
                    result = zombie;
                    queryResult = Memory.release(result);
                    result = queryResult;
                }
                return result;
                if ((workItemAux & 4) != 0) {
                    localDataAlt = 0;
                    localDataExtra = 0;
                    localDataFifth = 0;
                    localDataAlt = 20;
                    workItem = localDataAlt | 1;
                    workItemNext = 13166;
                    workItemAlt = Memory.readInt64("animation3");
                } else {
                    localDataAlt = 0;
                    localDataExtra = 0;
                    localDataAlt = 20;
                    localDataFifth = 0;
                    workItem = localDataAlt | 1;
                    workItemNext = 13422;
                    workItemAlt = Memory.readInt64("animation4");
                }
            }
        }
        localDataAux = workItemAlt;
        Memory.writeUint8(workItem, 10, 0);
        let queryResultExtra = Engine.executeHelperVariant98(timeMgr, localDataAlt, 2);
        result = queryResultExtra;
        if ((localDataAlt & 1) != 0) {
            result = localDataFifth;
            queryResult = Memory.release(result);
            return queryResult;
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("StickybombRiceProjectile", 392);
        }
    }

    getAsStickybombBomb(target) {
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, isMatchAlt = 0, queryResultAux = 0, isMatchAux = 0;
        let queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, rtClassAlt = 0, isMatchExtra = 0;
        let computedMetricAlt = 0;
        let result = 0, workItem = 0, timeMgr = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRefAux = 0;
        result = this;
        timeMgr = this;
        workItemExtra = target;
        if (workItemExtra != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            result = isMatch;
            if ((result & 1) != 0) {
                rtClassNext = Zombie.getStaticClass();
                isMatchNext = target.isInstanceOf(rtClassNext);
                Engine.executeHelperVariant66(entityWeakRefAlt, this.plantFamilies);
                this.processBlastberryMainProjectileStep();
                queryResult = StickybombRiceProjectile.processStickybombRiceProjectileStepSecondary((((isMatchNext & 1) != 0) ? target : 0), entityWeakRefAlt, "Stickybomb Bomb");
                result = queryResult;
                workItemNext = ((isMatchNext & 1) != 0) ? target : 0;
                workItemAlt = queryResult;
                workItemAux = this.plantFamilies;
                if (workItemFifth != 0) {
                    workItem = localDataAux;
                    if (workItem != workItemFifth) {
                        workItemSixth = workItem;
                        do {
                            workItemSixth = workItemSixth - 24;
                            if (((Memory.readUint8(workItemSixth)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 8));
                            }
                            workItem = workItemSixth;
                        } while (workItemFifth != workItem);
                        result = entityWeakRefAlt;
                    } else {
                        result = workItemFifth;
                    }
                    queryResultNext = Memory.release(result);
                    result = queryResultNext;
                }
                if (((workItemAlt) & 1) == 0) {
                    entityWeakRefAlt = 0;
                    localDataAux = 0;
                    localDataSixth = 0;
                    entityWeakRefAlt = 20;
                    localDataExtra = 25197;
                    localDataFifth = 0;
                    queryResultAlt = StickybombRiceProjectile.processStickybombRiceStepFifth(workItemNext, entityWeakRefAlt);
                    workItemAlt = queryResultAlt;
                    if (workItemAlt != 0) {
                        isMatchAlt = WeakRef.isValid(workItemAlt + 32);
                        workItemAlt = workItemAlt + 32;
                        if ((isMatchAlt & 1) != 0) {
                            WeakRef.initEmpty(entityWeakRefNext);
                            WeakRef.copyAssign(entityWeakRefNext, workItemAlt);
                            queryResultAux = ObjectIdManager.getInstance();
                            ObjectIdManager.lookupHandle(queryResultAux, entityWeakRefNext, entityWeakRefAlt);
                            isMatchAux = WeakRef.isNull(entityWeakRefAlt);
                            workItemNext = queryResultAux;
                            if ((isMatchAux & 1) != 0) {
                                workItemNext = 0;
                                WeakRef.clear(entityWeakRefAlt);
                                if (workItemNext != 0) {
                                workItemNext = rt_dynamic_cast<StickybombBomb>workItemNext;
                                }
                                WeakRef.clear(entityWeakRefNext);
                                queryResultExtra = StickybombRiceProjectile.processAnimation2(workItemNext, this.effectTimerTertiary, this.effectTimer, this.effectTimerSecondary, this.effectTimerFourth);
                                return queryResultExtra;
                            }
                            queryResultFifth = WeakRef.getTableId(entityWeakRefAlt);
                            queryResultSixth = ObjectIdManager.getTable(workItemNext, queryResultFifth);
                            result = queryResultSixth;
                            if (result == 0) {
                                workItemNext = 0;
                                WeakRef.clear(entityWeakRefAlt);
                                if (workItemNext != 0) {
                                workItemNext = rt_dynamic_cast<StickybombBomb>workItemNext;
                                }
                                WeakRef.clear(entityWeakRefNext);
                                queryResultExtra = StickybombRiceProjectile.processAnimation2(workItemNext, this.effectTimerTertiary, this.effectTimer, this.effectTimerSecondary, this.effectTimerFourth);
                                return queryResultExtra;
                            }
                            queryResultSeventh = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                            workItemNext = queryResultSeventh;
                            WeakRef.clear(entityWeakRefAlt);
                            if (workItemNext != 0) {
                            workItemNext = rt_dynamic_cast<StickybombBomb>workItemNext;
                            }
                            WeakRef.clear(entityWeakRefNext);
                            queryResultExtra = StickybombRiceProjectile.processAnimation2(workItemNext, this.effectTimerTertiary, this.effectTimer, this.effectTimerSecondary, this.effectTimerFourth);
                            return queryResultExtra;
                        }
                    }
                    queryResultEighth = Engine.executeHelperVariant819("StickybombBomb");
                    queryResultNinth = Board.createBoardEffect(queryResultEighth, 66, 1);
                    StickybombRiceProjectile.processAnimation2(this.effectTimerTertiary, this.effectTimer, this.effectTimerSecondary, this.effectTimerFourth);
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, (target + 8));
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                    WeakRef.copyAssign((queryResultNinth + 184), entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    WeakRef.clear(entityWeakRefAlt);
                    Engine.executeHelperVariant66(localData, workItemAux);
                    queryResultTenth = this.processBlastberryMainProjectileStep();
                    result = queryResultNinth + 152;
                    workItemAlt = queryResultNinth;
                    computedMetricNext = queryResultTenth;
                    if (localData != result) {
                        Engine.executeHelperVariant85(result, localData, localDataNext);
                    }
                    Memory.writeFloat32(workItemAlt, 176, computedMetric);
                    if (this != 0) {
                        workItem = localDataNext;
                        if (workItem != this) {
                            workItemAux = workItem;
                            do {
                                workItemAux = workItemAux - 24;
                                if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItem - 8));
                                }
                                workItem = workItemAux;
                            } while (this != workItem);
                            result = localData;
                        } else {
                            result = this;
                        }
                        Memory.release(result);
                    }
                    entityWeakRefAlt = 0;
                    localDataAux = 0;
                    localDataSixth = 0;
                    entityWeakRefAlt = 20;
                    localDataExtra = 25197;
                    localDataFifth = 0;
                    queryResultSlot11 = StickybombRiceProjectile.processStickybombRiceProjectileStepTertiary(workItemNext, entityWeakRefAlt);
                    timeMgr = queryResultSlot11;
                    WeakRef.initEmpty(entityWeakRefAux);
                    WeakRef.copyAssign(entityWeakRefAux, (workItemAlt + 8));
                    WeakRef.copyAssign((timeMgr + 32), entityWeakRefAux);
                    WeakRef.clear(entityWeakRefAux);
                    Memory.writeFloat32(entityWeakRefAlt, -10.0);
                    Memory.writeFloat32(localDataAlt, 0.0);
                    localDataAux = 1101004800;
                    timeMgr.destroyAndFree(workItemNext, entityWeakRefAlt, 1);
                    if (workItemNext != 0) {
                        rtClassAlt = ZombieZombossMech.getStaticClass();
                        isMatchExtra = workItemNext.isInstanceOf(rtClassAlt);
                        result = isMatchExtra;
                        if ((result & 1) != 0) {
                            timeMgr = TimeManager.getInstance();
                            Memory.writeInt32(workItemAlt, 136, (BitUtils.toInt32Bits(timeMgr.curTime)));
                            return result;
                        }
                    }
                    computedMetricAlt = Zombie.applyCondition(workItemNext, "stickybombed", 0, Number.MAX_VALUE, 0.0);
                    result = computedMetricAlt;
                }
            }
        }
        return result;
        if (workItemNext != 0) {
            workItemNext = rt_dynamic_cast<StickybombBomb>workItemNext;
        }
        WeakRef.clear(entityWeakRefNext);
        queryResultExtra = StickybombRiceProjectile.processAnimation2(workItemNext, this.effectTimerTertiary, this.effectTimer, this.effectTimerSecondary, this.effectTimerFourth);
        return queryResultExtra;
    }

}
