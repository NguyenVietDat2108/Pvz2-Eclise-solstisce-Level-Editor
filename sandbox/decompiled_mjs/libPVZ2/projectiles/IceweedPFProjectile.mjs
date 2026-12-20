/**
 * IceweedPFProjectile extends Projectile
 * Hierarchy: IceweedPFProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class IceweedPFProjectile extends Projectile {
    constructor() {
        super();
        this.pfBladeTargetX = 450.0;
        this.minScale = 1.0;
        this.numZombiesForMinScale = 3;
        this.pushedZombies = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.effectTimer = 0.0;
        this.stateCounter = 0;
        this.isStateFlagActive = false;
    }

    getRtClass() {
        if (!IceweedPFProjectile._cachedRtClass) {
            IceweedPFProjectile._cachedRtClass = RtClass.create("IceweedPFProjectile", Projectile.getStaticClass());
            IceweedPFProjectile.registerReflection();
        }
        return IceweedPFProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = IceweedPFProjectile.ClassDescriptor;
        this.secondaryInterface = IceweedPFProjectile.ClassDescriptor + 456;
        workItem = this.pushedZombies;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.pushedZombies;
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
        this.classDescriptor = IceweedPFProjectile.ClassDescriptor;
        this.secondaryInterface = IceweedPFProjectile.ClassDescriptor + 456;
        workItem = this.pushedZombies;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.pushedZombies;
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

    handleVirtualGameObjectStepFifth() {
        let shouldJumpFirst = false;
        let isMatch = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRef = 0;
        result = this;
        resolvedEntity = this.cachedHandle;
        workItemAlt = this.pushedZombies;
        if (((result.cachedHandle - result.pushedZombies) >> 3) >= 1) {
            workItem = 0;
            workItemNext = 0;
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (workItemAlt + workItem));
                isMatch = WeakRef.isValid(entityWeakRef);
                if ((isMatch & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    queryResult = Zombie.isDyingOrDead(resolvedEntity);
                    if ((queryResult & 1) == 0) {
                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                        Zombie.refreshRowAttachment(resolvedEntity, 0);
                    }
                }
                queryResultNext = WeakRef.clear(entityWeakRef);
                result = queryResultNext;
                resolvedEntity = this.cachedHandle;
                workItem = workItem + 8;
                workItemNext = workItemNext + 1;
                workItemAlt = this.pushedZombies;
            } while (workItemNext < ((resolvedEntity - workItemAlt) >> 3));
        }
        do {
            shouldJumpFirst = false;
            if (workItemAlt != resolvedEntity) {
                queryResultAlt = WeakRef.clear(resolvedEntity - 8);
                result = queryResultAlt;
                resolvedEntity = resolvedEntity - 8;
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        this.cachedHandle = workItemAlt;
        return result;
    }

    onImpactTarget(target) {
        let queryResultExtra = 0, isMatchFifth = 0, isMatchSixth = 0, isMatchSeventh = 0, computedMetricNext = 0, computedMetricAlt = 0, queryResultSeventh = 0, queryResultEighth = 0, entityWeakRefAux = 0, queryResultFifth = 0;
        let queryResultSixth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, targetX = 0, workItem = 0, queryResult = 0, rtClassAlt = 0, isMatchAlt = 0, rtClassAux = 0, queryResultNext = 0, isMatchAux = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, resolvedEntity = 0, workItemNext = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        resolvedEntity = target;
        workItemNext = this;
        shouldJumpThird = false;
        if (resolvedEntity != 0) {
            rtClass = ZombieZombossMech.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            shouldJumpSecond = false;
            if ((isMatch & 1) == 0) {
                rtClassNext = ZombieGeneralBase.getStaticClass();
                isMatchNext = target.isInstanceOf(rtClassNext);
                if ((isMatchNext & 1) == 0) {
                    shouldJumpSecond = true;
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                resolvedEntityAlt = 0;
                return (resolvedEntityAlt) & 1;
            }
        }
        if (!shouldJumpThird) {
            queryResultExtra = super.onImpactTarget(target);
            result = queryResultExtra;
            return (result) & 1;
            return (resolvedEntityAlt) & 1;
        }
        let rtClassExtra = Zombie.getStaticClass();
        let isMatchExtra = target.isInstanceOf(rtClassExtra);
        if ((isMatchExtra & 1) != 0) {
            WeakRef.initEmpty(entityWeakRefAux);
            WeakRef.copyAssign(entityWeakRefAux, (target + 8));
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefAux);
            WeakRef.clear(entityWeakRefAux);
            Engine.executeHelperVariant176(this);
            resolvedEntityAlt = queryResultFifth;
            resolvedEntityNext = WeakRef.resolve(entityWeakRefAlt);
            targetX = resolvedEntityAlt.positionX <= 200.0;
            workItem = resolvedEntityAlt;
            resolvedEntityAlt = 0;
            computedMetric = Memory.readFloat32(workItem, 24);
            stepGuard: {
                if (!targetX) {
                    if (computedMetric <= 776.0) {
                        resolvedEntityAlt = WeakRef.resolve(entityWeakRefAlt);
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, (resolvedEntityAlt + 160));
                        isMatchFifth = WeakRef.areEqual(entityWeakRefNext, IceweedPFProjectile.staticDescriptorPrimary);
                        if ((isMatchFifth & 1) != 0) {
                            WeakRef.clear(entityWeakRefNext);
                        } else {
                            resolvedEntityAlt = WeakRef.resolve(entityWeakRefAlt);
                            WeakRef.initEmpty(entityWeakRef);
                            WeakRef.copyAssign(entityWeakRef, (resolvedEntityAlt + 160));
                            isMatchSixth = WeakRef.areEqual(IceweedPFProjectile.staticDescriptorSecondary, entityWeakRef);
                            WeakRef.clear(entityWeakRef);
                            WeakRef.clear(entityWeakRefNext);
                            if ((isMatchSixth & 1) == 0) break stepGuard;
                        }
                        resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
                        queryResult = Zombie.isDyingOrDead(resolvedEntity);
                        if ((((resolvedEntityNext == 0) | queryResult) & 1) == 0) {
                            rtClassAlt = Plant.getStaticClass();
                            isMatchAlt = resolvedEntityNext.isInstanceOf(rtClassAlt);
                            if ((isMatchAlt & 1) != 0) {
                                rtClassAux = Plant.getStaticClass();
                                resolvedEntityNext.isInstanceOf(rtClassAux);
                                workItemNext = queryResultSixth;
                                resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
                                Zombie.resetToIdleAction(workItemNext, ((((resolvedEntity) & 1) != 0) ? resolvedEntityNext : 0));
                            }
                        }
                        resolvedEntityAlt = 0;
                    }
                }
                WeakRef.clear(entityWeakRefAlt);
                return (resolvedEntityAlt) & 1;
            }
            resolvedEntityNext = this.pushedZombies;
            resolvedEntityAlt = this.cachedHandle;
            if (resolvedEntityAlt != resolvedEntityNext) {
                do {
                    isMatchSeventh = WeakRef.areEqual(resolvedEntityNext, entityWeakRefAlt);
                    shouldJumpFirst = false;
                    if ((isMatchSeventh & 1) == 0) {
                        resolvedEntityNext = resolvedEntityNext + 8;
                        if (resolvedEntityAlt != resolvedEntityNext) {
                            shouldJumpFirst = true;
                        }
                    }
                } while (shouldJumpFirst);
                resolvedEntityAlt = this.cachedHandle;
            }
            if (resolvedEntityAlt == resolvedEntityNext) {
                resolvedEntityNext = WeakRef.resolve(entityWeakRefAlt);
                queryResultNext = Engine.executeHelperVariant397(resolvedEntityNext);
                if ((queryResultNext & 1) != 0) {
                    resolvedEntityAlt = 0;
                    WeakRef.clear(entityWeakRefAlt);
                    return (resolvedEntityAlt) & 1;
                }
                resolvedEntityNext = this.cachedHandle;
                if (resolvedEntityNext != this.cachedHandleSecondary) {
                    WeakRef.initEmpty(resolvedEntityNext);
                    WeakRef.copyAssign(resolvedEntityNext, entityWeakRefAlt);
                    this.cachedHandle = this.cachedHandle + 8;
                } else {
                    IceweedPFProjectile.processBrambleBushStepVariant10(this.pushedZombies, entityWeakRefAlt);
                }
                resolvedEntityNext = WeakRef.resolve(entityWeakRefAlt);
                this.stateCounter = resolvedEntityNext.positionX;
                resolvedEntityNext = WeakRef.resolve(entityWeakRefAlt);
                Zombie.refreshRowAttachment(resolvedEntityNext, 1);
                computedMetric = simd_scvtf(this.numZombiesForMinScale);
                computedMetricNext = Math.min((((this.cachedHandle - this.pushedZombies) >> 3) / computedMetric), 1.0);
                this.velocityScaleX = 1.0 - ((1.0 - this.minScale) * computedMetricNext);
                this.velocityScaleY = 1.0;
                this.velocityScaleZ = 1.0;
                computedMetricAlt = ObjectIdManager.getInstance((1.0 - ((1.0 - this.minScale) * computedMetricNext)), simd_pack_f32x2(1.0, 1.0), 1.0);
                ObjectIdManager.lookupHandle(computedMetricAlt, entityWeakRefAlt, entityWeakRefAux);
                isMatchAux = WeakRef.isNull(entityWeakRefAux);
                resolvedEntityNext = computedMetricAlt;
                if ((isMatchAux & 1) == 0) {
                    queryResultAlt = WeakRef.getTableId(entityWeakRefAux);
                    queryResultSeventh = ObjectIdManager.getTable(resolvedEntityNext, queryResultAlt);
                    result = queryResultSeventh;
                    if (result != 0) {
                        queryResultEighth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                        resolvedEntityNext = queryResultEighth;
                        WeakRef.clear(entityWeakRefAux);
                        localData = 0;
                        localDataNext = 0;
                        BoardEntity.playSound(resolvedEntityNext, "Play_IcebergLettuce_Freeze", 0.0);
                        this.spawnImpactEffect(target);
                        queryResultAux = this.checkCollisions(target);
                        resolvedEntityAlt = queryResultAux;
                        WeakRef.clear(entityWeakRefAlt);
                        return (resolvedEntityAlt) & 1;
                    }
                }
                resolvedEntityNext = 0;
                WeakRef.clear(entityWeakRefAux);
                localData = 0;
                localDataNext = 0;
                BoardEntity.playSound(resolvedEntityNext, "Play_IcebergLettuce_Freeze", 0.0);
                this.spawnImpactEffect(target);
                queryResultAux = this.checkCollisions(target);
                resolvedEntityAlt = queryResultAux;
                WeakRef.clear(entityWeakRefAlt);
                return (resolvedEntityAlt) & 1;
            }
        }
    }

    initializeTrajectory() {
        let queryResultSixth = 0, queryResultSeventh = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false;
        let isMatch = 0, queryResult = 0, isMatchNext = 0, queryResultNext = 0, workItem = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItemNext = 0, resolvedEntity = 0, entityWeakRef = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let targetX = 0.0, computedMetric = 0.0, computedMetricNext = 0.0, targetXNext = 0.0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, localData = 0;
        let queryResultFifth = super.initializeTrajectory();
        result = queryResultFifth;
        workItemNext = this.cachedHandle - this.pushedZombies;
        resolvedEntity = this.pushedZombies;
        targetX = this.positionX;
        targetXNext = this.positionX;
        shouldJumpSecond = false;
        shouldJumpFifth = false;
        enterBranchSixth = false;
        while (true) {
            if (enterBranchSixth || ((workItemNext >> 3) >= 1)) {
                enterBranchSeventh = Boolean(enterBranchSixth);
                if (!enterBranchSeventh) {
                    workItemAux = (workItemNext << 29) >> 32;
                }
                if (!enterBranchSeventh) {
                    computedMetric = 64.0;
                }
                if (!enterBranchSeventh) {
                    computedMetricNext = 776.0;
                }
                if (!enterBranchSeventh) {
                    targetXNext = targetX - targetXNext;
                }
                do {
                    if (!enterBranchSeventh) {
                        WeakRef.initEmpty(entityWeakRefAux);
                    }
                    if (!enterBranchSeventh) {
                        WeakRef.copyAssign(entityWeakRefAux, (resolvedEntity + ((workItemAux - 1) << 3)));
                    }
                    if (!enterBranchSeventh) {
                        isMatch = WeakRef.isValid(entityWeakRefAux);
                    }
                    if (!enterBranchSeventh) {
                        workItemExtra = workItemAux - 1;
                    }
                    if (!enterBranchSeventh) {
                        shouldJumpFirst = false;
                    }
                    if (!enterBranchSeventh) {
                        shouldJumpFourth = false;
                    }
                    if (!enterBranchSeventh) {
                        if ((isMatch & 1) != 0) {
                            queryResult = ObjectIdManager.getInstance();
                            ObjectIdManager.lookupHandle(queryResult, entityWeakRefAux, entityWeakRefExtra);
                            isMatchNext = WeakRef.isNull(entityWeakRefExtra);
                            resolvedEntity = queryResult;
                            if ((isMatchNext & 1) != 0) {
                                shouldJumpFourth = true;
                            }
                            if (!shouldJumpFourth) {
                                queryResultNext = WeakRef.getTableId(entityWeakRefExtra);
                                queryResultSixth = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                                result = queryResultSixth;
                                if (result == 0) {
                                    shouldJumpFourth = true;
                                }
                                if (!shouldJumpFourth) {
                                    queryResultSeventh = ObjectIdTable.resolveWeakRef(result, entityWeakRefExtra);
                                    resolvedEntity = queryResultSeventh;
                                    shouldJumpFirst = true;
                                }
                            }
                        }
                    }
                    if (!enterBranchSeventh) {
                        if (shouldJumpFourth) {
                            shouldJumpFifth = true;
                        }
                    }
                    shouldJumpStep11 = false;
                    if (enterBranchSeventh || (!shouldJumpFifth)) {
                        enterBranchEighth = Boolean(enterBranchSeventh);
                        if (!enterBranchEighth) {
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                        }
                        shouldJumpStep10 = false;
                        if (enterBranchEighth || (!shouldJumpSecond)) {
                            if (!enterBranchEighth) {
                                resolvedEntity = this.pushedZombies + (workItemExtra << 3);
                                entityWeakRef = (this.pushedZombies + (workItemExtra << 3)) + 8;
                                workItemFifth = this.cachedHandle;
                                stepGuard: {
                                    if ((resolvedEntity + 8) != workItemFifth) {
                                        do {
                                            WeakRef.assign(resolvedEntity, (resolvedEntity + 8));
                                            workItem = resolvedEntity;
                                            resolvedEntity = resolvedEntity + 8;
                                            workItemAlt = workItem + 8;
                                        } while (workItemAlt != workItemFifth);
                                        resolvedEntity = workItemAlt;
                                        entityWeakRef = this.cachedHandle;
                                        if (entityWeakRef == resolvedEntity) break stepGuard;
                                    }
                                    do {
                                        WeakRef.clear(entityWeakRef - 8);
                                        entityWeakRef = entityWeakRef - 8;
                                    } while (resolvedEntity != entityWeakRef);
                                }
                                this.cachedHandle = resolvedEntity;
                            }
                            enterBranchSixth = false;
                            queryResultAlt = WeakRef.clear(entityWeakRefAux);
                            result = queryResultAlt;
                            shouldJumpStep9 = false;
                            if (workItemAux >= 2) {
                                resolvedEntity = this.pushedZombies;
                                workItemAux = workItemExtra;
                                shouldJumpStep9 = true;
                            }
                            if (shouldJumpStep9) {
                                shouldJumpStep10 = true;
                            }
                            if (!shouldJumpStep10) {
                                targetX = this.positionX;
                            }
                        }
                        if (shouldJumpStep10) {
                            shouldJumpStep11 = true;
                        }
                    }
                } while (shouldJumpStep11);
            }
            if (!shouldJumpFifth) {
                skipSectionThird = Boolean(shouldJumpSecond);
                if (!skipSectionThird) {
                }
                if (!skipSectionThird) {
                    if (targetX <= 776.0) {
                        if (targetX <= (this.pfBladeTargetX * 64.0)) return result;
                    }
                }
                if (!skipSectionThird) {
                    if (this.isStateFlagActive == 0) {
                        queryResultAux = Engine.executeHelperVariant374(this);
                        resolvedEntity = queryResultAux;
                        if (resolvedEntity != 0) {
                            resolvedEntity = rt_dynamic_cast<EffectAnimRig_Iceweed>resolvedEntity;
                        }
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, this.thisPtr);
                        WeakRef.copy(entityWeakRefAlt, entityWeakRefNext);
                        PopAnimRig.bindCallbackDelegate(entityWeakRefFifth, entityWeakRefAlt, "onAnimComplete");
                        IceweedPFProjectile.processAnimation2(resolvedEntity, entityWeakRefFifth);
                        WeakRef.clear(entityWeakRefFifth);
                        WeakRef.clear(entityWeakRefAlt);
                        queryResultExtra = WeakRef.clear(entityWeakRefNext);
                        this.isStateFlagActive = 1;
                        result = queryResultExtra;
                    }
                }
                if (!skipSectionThird) {
                    return result;
                }
            }
            if (!skipSectionThird) {
                resolvedEntity = 0;
            }
            skipSectionThird = false;
            WeakRef.clear(entityWeakRefExtra);
            Memory.writeFloat32(localData, (targetXNext + resolvedEntity.positionX));
            targetX = targetXNext + resolvedEntity.positionX;
            if (targetX < computedMetricNext) {
                if ((targetX - this.stateCounter) < (this.effectTimer * computedMetric)) {
                    resolvedEntity = WeakRef.resolve(entityWeakRefAux);
                    resolvedEntity.handleVirtualRealObjectStep(localData);
                }
            }
            enterBranchSixth = true; continue;
            break;
        }
    }

    checkCollisions() {
        return super.checkCollisions();
    }

    static processBrambleBushStepVariant10(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemFifth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItemAlt = 0, entityWeakRefAlt = 0, workItemAux = 0, workItemExtra = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemNext = Memory.readInt64(zombie);
        entityWeakRefNext = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        workItemAlt = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemExtra = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemExtra == 0) {
                            entityWeakRef = 0;
                            break stepGuard;
                        }
                        if ((workItemExtra >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemExtra = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemExtra << 3);
                entityWeakRef = allocatedBuffer;
            }
            WeakRef.initEmpty(entityWeakRef + (entityWeakRefNext << 3));
            queryResultNext = WeakRef.copyAssign((entityWeakRef + (entityWeakRefNext << 3)), target);
            result = queryResultNext;
            workItemFifth = entityWeakRefNext;
            entityWeakRefNext = entityWeakRef + (entityWeakRefNext << 3);
            workItemAlt = (entityWeakRef + (workItemFifth << 3)) + 8;
            entityWeakRefAlt = Memory.readInt64(zombie);
            workItemAux = Memory.readInt64(zombie, 8);
            if (workItemAux != entityWeakRefAlt) {
                do {
                    WeakRef.initEmpty(entityWeakRefNext - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRefNext - 8), (workItemAux - 8));
                    result = queryResultAlt;
                    entityWeakRefNext = entityWeakRefNext - 8;
                    workItemAux = workItemAux - 8;
                } while (entityWeakRefAlt != workItemAux);
                entityWeakRefAlt = Memory.readInt64(zombie, 8);
                workItemAux = Memory.readInt64(zombie);
            } else {
                workItemAux = entityWeakRefAlt;
            }
            Memory.writeInt64(zombie, entityWeakRefNext);
            Memory.writeInt64(zombie, 8, workItemAlt);
            Memory.writeInt64(zombie, 16, (entityWeakRef + (workItemExtra << 3)));
            if (entityWeakRefAlt != workItemAux) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefAlt - 8);
                    result = queryResultAux;
                    entityWeakRefAlt = entityWeakRefAlt - 8;
                } while (workItemAux != entityWeakRefAlt);
            }
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("IceweedPFProjectile", 424);
        }
    }

    static processAnimation2(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = zombie;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                if (workItemAlt < 23) {
                    localData = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemAux, targetX, workItemAlt);
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        queryResult = PopAnimRig.playClipLooped(zombie, "animation2", 0, entityWeakRef);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) != -1;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    queryResult = PopAnimRig.playClipLooped(zombie, "animation2", 0, entityWeakRef);
                    workItemNext = queryResult;
                    WeakRef.clear(entityWeakRef);
                    return (workItemNext) != -1;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, targetX, workItemAlt);
                Memory.writeUint8(workItemAux + workItemAlt, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            queryResult = PopAnimRig.playClipLooped(zombie, "animation2", 0, entityWeakRef);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            return (workItemNext) != -1;
        }
        RuntimeError.throwLengthError();
    }

}
