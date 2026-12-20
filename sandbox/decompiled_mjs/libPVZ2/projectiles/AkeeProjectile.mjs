/**
 * AkeeProjectile extends Projectile
 * Hierarchy: AkeeProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class AkeeProjectile extends Projectile {
    constructor() {
        super();
        this.initialLobHeightThisBounce = null;
        this.initialTimeOfFlightThisBounce = null;
        this.reductionRatio = null;
        this.targetingRadius = null;
        this.rowBeingFiredAt = null;
        this.bounceCount = null;
        this.targetsAlreadyHit = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!AkeeProjectile._cachedRtClass) {
            AkeeProjectile._cachedRtClass = RtClass.create("AkeeProjectile", Projectile.getStaticClass());
            AkeeProjectile.registerReflection();
        }
        return AkeeProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = AkeeProjectile.ClassDescriptor;
        this.secondaryInterface = AkeeProjectile.ClassDescriptor + 456;
        workItem = this.targetsAlreadyHit;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.targetsAlreadyHit;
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
        this.classDescriptor = AkeeProjectile.ClassDescriptor;
        this.secondaryInterface = AkeeProjectile.ClassDescriptor + 456;
        workItem = this.targetsAlreadyHit;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.targetsAlreadyHit;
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

    onImpactTarget(target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        result = this.cachedHandle;
        workItem = target;
        if (result < this.cachedHandleSecondary) {
            WeakRef.copyHandle(result, entityWeakRef);
            this.cachedHandle = this.cachedHandle + 8;
        } else {
            Engine.executeHelperVariant169(this.targetsAlreadyHit, entityWeakRef);
        }
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        result = this;
        if (((result.cachedHandle - result.targetsAlreadyHit) >> 3) > result.bounceCount) {
            queryResult = Projectile.prototype.onImpactTarget.call(result, target);
            Board.attachEffectToEntity(this);
            workItem = queryResult;
        } else {
            AkeeProjectile.processAkeeProjectileStep();
            queryResultNext = super.onImpactTarget(target);
            workItem = queryResultNext;
        }
        return (workItem) & 1;
    }

    applySplashDamage() {
        let queryResult = super.applySplashDamage();
        Board.attachEffectToEntity(this);
        return queryResult & 1;
    }

    onReachedApex() {
        let props = Projectile.getPropertySheet(this);
        this.targetingRadius = Memory.readInt32(props, 640);
        this.reductionRatio = Memory.readInt32(props, 644);
        return props;
    }

    populateDamagePayload() {
        super.populateDamagePayload();
        let props = Projectile.getPropertySheet(this);
        this.damageAmount = this.damageAmount - Memory.readFloat32(props, 648);
        return props;
    }

    static processAkeeStep(duration) {
        return ((Math.floor((duration + -200.0) * 0.015625)) <= 8) ? (Math.floor((duration + -200.0) * 0.015625)) : (~0);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("AkeeProjectile", 424);
        }
    }

    static processAkeeProjectileStep(zombie) {
        let queryResultNext = 0, queryResultAlt = 0;
        let workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let entityWeakRef = 0;
        let props = Projectile.getPropertySheet(zombie);
        Memory.writeFloat32(zombie, 384, (Memory.readFloat32(props, 644) * zombie.speedModifier));
        let queryResult = AkeeProjectile.processAkeeProjectileStepSecondary(zombie, 3);
        workItem = queryResult;
        computedMetric = Memory.readFloat32(props, 644);
        computedMetricNext = Memory.readFloat32(zombie, 372);
        if (workItem == 0) {
            queryResultNext = AkeeProjectile.processAkeeProjectileStepSecondary(zombie, 4);
            workItem = queryResultNext;
            if (workItem == 0) {
                queryResultAlt = Board.attachEffectToEntity(zombie);
                return queryResultAlt;
            }
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (workItem + 8));
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        WeakRef.copyAssign((zombie + 304), entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext, (computedMetric * computedMetricNext), 1.0);
        WeakRef.clear(entityWeakRef);
        let healthThreshold = Engine.executeHelperVariant411(zombie, entityWeakRefNext, Math.max((computedMetric * computedMetricNext), 1.0), zombie.currentHealth);
        Memory.writeFloat32(zombie, 372, Math.max((computedMetric * computedMetricNext), 1.0));
        return healthThreshold;
    }

    static processAkeeProjectileStepSecondary(zombie, target) {
        let isMatchAux = 0, queryResultExtra = 0, isMatchExtra = 0, isMatchFifth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, enterBranchFifth = false;
        let queryResult = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResultNext = 0, rtClassAlt = 0, isMatchAlt = 0, queryResultAlt = 0, queryResultAux = 0, targetY = 0, workItem = 0, targetX = 0;
        let computedMetric = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricNext = 0, workItemFifth = 0, workItemSixth = 0;
        let targetXNext = 0.0, targetYNext = 0.0, targetXAlt = 0.0, computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        let targetXAux = AkeeProjectile.processAkeeStep(zombie, zombie.positionX);
        localDataNext = targetXAux;
        localData = 0;
        Board.queryEntitiesInGridRect(localData, target, localDataNext);
        workItemExtra = targetXAux;
        targetXNext = zombie.positionX;
        targetYNext = zombie.positionY;
        if (workItemAux != workItemFifth) {
            workItemAlt = 0;
            targetXAlt = zombie.speedModifier * zombie.speedModifier;
            computedMetricAlt = workItemExtra;
            do {
                computedMetric = zombie.entityFlags;
                workItemNext = Memory.readInt32((Memory.readInt64(workItemAux)) + 36);
                workItemExtra = Memory.readInt64(workItemAux);
                stepGuard: {
                    shouldJumpThird = false;
                    if ((workItemNext & BitUtils.bitMask(1)) != 0) {
                        if (((computedMetric) & 1) != 0) {
                            shouldJumpThird = true;
                        }
                    }
                    enterBranchFourth = Boolean(shouldJumpThird);
                    if (enterBranchFourth || (((workItemNext) & 1) != 0)) {
                        enterBranchFifth = Boolean(enterBranchFourth);
                        if (enterBranchFifth || (((computedMetric) & BitUtils.bitMask(1)) != 0)) {
                            if (workItemExtra.positionX >= computedMetricAlt) {
                                queryResult = AkeeProjectile.processAkeeStep();
                                if (queryResult <= 8) {
                                    WeakRef.initEmpty(entityWeakRef);
                                    WeakRef.copyAssign(entityWeakRef, (workItemExtra + 8));
                                    computedMetricNext = zombie.freezeTimer;
                                    workItemSixth = Memory.readInt64(zombie, 408);
                                    do {
                                        shouldJumpSecond = false;
                                        if (workItemSixth != computedMetricNext) {
                                            isMatchAux = WeakRef.areEqual(computedMetricNext, entityWeakRef);
                                            shouldJumpFirst = false;
                                            if ((isMatchAux & 1) == 0) {
                                                computedMetricNext = computedMetricNext + 8;
                                                shouldJumpFirst = true;
                                            }
                                            if (shouldJumpFirst) {
                                                shouldJumpSecond = true;
                                            }
                                        }
                                    } while (shouldJumpSecond);
                                    WeakRef.clear(entityWeakRef);
                                    if (Memory.readInt64(zombie, 408) == computedMetricNext) {
                                        stepGuardSecond: {
                                            if (workItemExtra != 0) {
                                                rtClass = Zombie.getStaticClass();
                                                isMatch = workItemExtra.isInstanceOf(rtClass);
                                                if ((isMatch & 1) != 0) {
                                                    queryResultExtra = Zombie.hasMovementBlockingCondition(workItemExtra, 9);
                                                    if ((queryResultExtra & 1) != 0) break stepGuard;
                                                    isMatchExtra = Zombie.hasCondition(workItemExtra, "icecubed");
                                                    if ((isMatchExtra & 1) != 0) break stepGuard;
                                                    isMatchFifth = Zombie.hasCondition(workItemExtra, "stoneblocked");
                                                    if ((isMatchFifth & 1) != 0) break stepGuard;
                                                }
                                                rtClassNext = Plant.getStaticClass();
                                                isMatchNext = workItemExtra.isInstanceOf(rtClassNext);
                                                if ((isMatchNext & 1) != 0) {
                                                    queryResultNext = Plant.getBaseAttackDamage(workItemExtra);
                                                    if ((queryResultNext & 1) != 0) break stepGuard;
                                                    if (((workItemExtra.gridCol) & BitUtils.bitMask(2)) != 0) break stepGuard;
                                                }
                                                rtClassAlt = GridItem.getStaticClass();
                                                isMatchAlt = workItemExtra.isInstanceOf(rtClassAlt);
                                                if ((isMatchAlt & 1) != 0) {
                                                    computedMetric = workItemExtra.entityFlags;
                                                    if ((computedMetric & 1) != 0) {
                                                        queryResultAlt = workItemExtra.getActiveHelmHealthFraction();
                                                        if ((queryResultAlt & 1) != 0) break stepGuardSecond;
                                                        computedMetric = workItemExtra.entityFlags;
                                                    }
                                                    if (((computedMetric) & BitUtils.bitMask(1)) == 0) break stepGuard;
                                                    queryResultAux = workItemExtra.setupAttachedPopAnimRig();
                                                    if ((queryResultAux & 1) == 0) break stepGuard;
                                                }
                                            }
                                        }
                                        targetY = ((workItemExtra.positionY - workItemExtra.positionZ) - targetYNext) * ((workItemExtra.positionY - workItemExtra.positionZ) - targetYNext);
                                        workItem = targetXAlt;
                                        targetXAlt = ((((workItemExtra.positionX - targetXNext) * (workItemExtra.positionX - targetXNext)) + targetY) < targetXAlt) ? (((workItemExtra.positionX - targetXNext) * (workItemExtra.positionX - targetXNext)) + targetY) : targetXAlt;
                                        targetX = ((((workItemExtra.positionX - targetXNext) * (workItemExtra.positionX - targetXNext)) + targetY) < workItem) ? workItemExtra : workItemAlt;
                                        workItemAlt = targetX;
                                    }
                                }
                            }
                        }
                    }
                }
                workItemAux = workItemAux + 8;
            } while (workItemAux != workItemFifth);
            if (workItemAux != 0) {
                Memory.release(workItemAux);
                return workItemAlt;
            }
            return workItemAlt;
        }
        workItemAlt = 0;
        if (workItemAux != 0) {
            Memory.release(workItemAux);
        }
        return workItemAlt;
    }

}
