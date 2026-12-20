/**
 * InfernoProjectile extends Projectile
 * Hierarchy: InfernoProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class InfernoProjectile extends Projectile {
    constructor() {
        super();
        this.carriedZombie = null;
        this.targetsAlreadyHit = [];
        this.hasPickedUpZombie = null;
        this.timeToExpire = null;
        this.timeOfNextDamagePulse = null;
        this.tornadoDuration = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.stateCounter = 0;
        this.isStateFlagActive = false;
    }

    getRtClass() {
        if (!InfernoProjectile._cachedRtClass) {
            InfernoProjectile._cachedRtClass = RtClass.create("InfernoProjectile", Projectile.getStaticClass());
            InfernoProjectile.registerReflection();
        }
        return InfernoProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = InfernoProjectile.ClassDescriptor;
        this.secondaryInterface = InfernoProjectile.ClassDescriptor + 520;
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
                WeakRef.clear(this.carriedZombie);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.carriedZombie);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = InfernoProjectile.ClassDescriptor;
        this.secondaryInterface = InfernoProjectile.ClassDescriptor + 520;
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
                WeakRef.clear(this.carriedZombie);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.carriedZombie);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStepFifth() {
        let queryResultNext = 0;
        let result = 0, entityWeakRef = 0, workItem = 0;
        let queryResult = this.handleVirtualInfernoProjectileStep();
        result = queryResult;
        entityWeakRef = this.cachedHandle;
        workItem = this.targetsAlreadyHit;
        if (entityWeakRef != workItem) {
            do {
                queryResultNext = WeakRef.clear(entityWeakRef - 8);
                result = queryResultNext;
                entityWeakRef = entityWeakRef - 8;
            } while (workItem != entityWeakRef);
        }
        this.cachedHandle = workItem;
        return result;
    }

    handleVirtualRealObjectStepFifth() {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0;
        let computedMetric = 0.0;
        super.handleVirtualRealObjectStepFifth();
        let queryResult = this.handleVirtualInfernoProjectileStepTertiary();
        result = queryResult;
        workItemNext = this.isStateFlagActive;
        if ((result & 1) != 0) {
            if ((workItemNext) != 0) {
                return result;
            }
            this.handleVirtualLinkedEffectSecondary();
            this.handleVirtualInfernoProjectileStep();
            this.isStateFlagActive = 1;
            workItem = Memory.readInt64(this.classDescriptor + 480);
            return FunctionPointer.invoke(workItem)(this);
        }
        if ((workItemNext) == 0) {
            queryResultNext = this.handleVirtualInfernoProjectileStepSecondary();
            result = queryResultNext;
            computedMetric = this.timeOfNextDamagePulse;
            if (computedMetric == Number.MAX_VALUE) return result;
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime < computedMetric) return result;
            workItem = Memory.readInt64(this.classDescriptor + 464);
            return FunctionPointer.invoke(workItem)(this);
        }
        return result;
    }

    onImpactTarget(target) {
        let isMatchAux = 0, queryResultNext = 0, queryResultAlt = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, enterBranchSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefNext = 0;
        let isMatchAlt = WeakRef.isValid(this.thisPtr);
        workItemAlt = target;
        stepGuard: {
            if ((isMatchAlt & 1) != 0) {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, (target + 8));
                workItemNext = target + 8;
                workItemAux = this.targetsAlreadyHit;
                workItemExtra = this.cachedHandle;
                do {
                    shouldJumpFourth = false;
                    if (workItemExtra != workItemAux) {
                        isMatchAux = WeakRef.areEqual(workItemAux, entityWeakRefNext);
                        shouldJumpThird = false;
                        if ((isMatchAux & 1) == 0) {
                            workItemAux = workItemAux + 8;
                            shouldJumpThird = true;
                        }
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                    }
                } while (shouldJumpFourth);
                WeakRef.clear(entityWeakRefNext);
                if (this.cachedHandle == workItemAux) break stepGuard;
            }
            return 0;
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, workItemNext);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        result = this.cachedHandle;
        if (result < this.cachedHandleSecondary) {
            WeakRef.copyHandle(result, entityWeakRefNext);
            this.cachedHandle = this.cachedHandle + 8;
        } else {
            Engine.executeHelperVariant169(this.targetsAlreadyHit, entityWeakRefNext);
        }
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        super.onImpactTarget(workItemAlt);
        if (workItemAlt != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = workItemAlt.isInstanceOf(rtClass);
            rtClassNext = GridItem.getStaticClass();
            isMatchNext = workItemAlt.isInstanceOf(rtClassNext);
            workItemNext = ((isMatch & 1) != 0) ? workItemAlt : 0;
            workItemAlt = ((isMatchNext & 1) != 0) ? workItemAlt : 0;
        } else {
            workItemNext = 0;
        }
        let props = Projectile.getPropertySheet(this);
        workItemAux = props;
        shouldJumpFirst = false;
        if (workItemAux != 0) {
            workItem = rt_dynamic_cast<InfernoProjectileProps>workItemAux;
            if (workItemAlt != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                if (workItemNext == 0) return 0;
                if (this.hasPickedUpZombie != 0) return 0;
                queryResultNext = this.getPropsSecondary(workItemNext);
                if ((queryResultNext & 1) == 0) return 0;
                this.handleVirtualLinkedEffect(workItemNext);
                return 0;
            }
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        if (!enterBranchSecond) {
            workItem = 0;
        }
        if (enterBranchSecond || (workItemAlt != 0)) {
            queryResultAlt = InfernoProjectile.processHotPotatoStepVariant9((workItem + 688), workItemAlt);
            if ((queryResultAlt & 1) != 0) {
                queryResult = Engine.executeHelperVariant176(this);
                entityWeakRefNext = queryResult;
                Memory.fill((entityWeakRefNext + 24), 0, 100);
                workItemAlt.onImpactTarget(entityWeakRefNext);
                if (workItemAlt != 0) {
                    workItem = localDataExtra;
                    if (workItem != workItemAlt) {
                        workItemAux = workItem;
                        do {
                            workItemAux = workItemAux - 24;
                            if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 8));
                            }
                            workItem = workItemAux;
                        } while (workItemAlt != workItem);
                        result = localDataAux;
                    } else {
                        result = workItemAlt;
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
        if (workItemNext == 0) return 0;
        if (this.hasPickedUpZombie != 0) return 0;
        queryResultNext = this.getPropsSecondary(workItemNext);
        if ((queryResultNext & 1) == 0) return 0;
        this.handleVirtualLinkedEffect(workItemNext);
        return 0;
    }

    onReachedApex() {
        let timeMgr = 0, workItem = 0;
        timeMgr = this.cachedHandle;
        workItem = this.targetsAlreadyHit;
        if (timeMgr != workItem) {
            do {
                WeakRef.clear(timeMgr - 8);
                timeMgr = timeMgr - 8;
            } while (workItem != timeMgr);
        }
        this.cachedHandle = workItem;
        this.hasPickedUpZombie = 0;
        Memory.writeFloat64(this.timeToExpire, simd_splat_gpr(Number.MAX_VALUE));
        timeMgr = TimeManager.getInstance();
        this.tornadoDuration = 0;
        this.stateCounter = BitUtils.toInt32Bits(timeMgr.curTime);
        let queryResult = this.handleVirtualLinkedEffectTertiary();
        this.isStateFlagActive = 0;
        return queryResult;
    }

    initializeTrajectory(duration) {
        let localData = 0;
        let queryResult = this.getPropsTertiary();
        Memory.writeFloat32(localData, (this.positionX + (queryResult * duration)));
        this.handleVirtualRealObjectStep(localData);
        let queryResultNext = super.initializeTrajectory(duration);
        return queryResultNext;
    }

    handleVirtualInfernoProjectileStep() {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, isMatchNext = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemAlt = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefNext = 0, localDataFifth = 0, localDataSixth = 0;
        let isMatch = WeakRef.isValid(this.carriedZombie);
        result = isMatch;
        workItemNext = this.carriedZombie;
        resolvedEntity = this;
        stepGuardSecond: {
            stepGuard: {
                if ((result & 1) != 0) {
                    resolvedEntityNext = WeakRef.resolve(workItemNext);
                    Zombie.refreshRowAttachment(resolvedEntityNext, 0);
                    resolvedEntityNext = WeakRef.resolve(workItemNext);
                    InfernoProjectile.processInfernoProjectileStep(resolvedEntityNext, 0);
                    resolvedEntityNext = WeakRef.resolve(workItemNext);
                    queryResult = Zombie.isDyingOrDead(resolvedEntityNext);
                    result = queryResult;
                    if ((result & 1) == 0) {
                        resolvedEntityNext = WeakRef.resolve(workItemNext);
                        queryResultNext = resolvedEntityNext.isInBleedingOutState();
                        result = queryResultNext;
                        if ((result & 1) == 0) {
                            resolvedEntityNext = WeakRef.resolve(workItemNext);
                            workItemAlt = entityWeakRef;
                            if (resolvedEntityNext.currentHealth > 0.0) {
                                queryResultAlt = ObjectIdManager.getInstance();
                                ObjectIdManager.lookupHandle(queryResultAlt, workItemNext, entityWeakRef);
                                isMatchNext = WeakRef.isNull(entityWeakRef);
                                resolvedEntity = queryResultAlt;
                                if ((isMatchNext & 1) != 0) break stepGuard;
                                queryResultAux = WeakRef.getTableId(entityWeakRef);
                                queryResultExtra = ObjectIdManager.getTable(resolvedEntity, queryResultAux);
                                result = queryResultExtra;
                                if (result == 0) break stepGuard;
                                queryResultFifth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                                resolvedEntity = queryResultFifth;
                                break stepGuardSecond;
                            }
                            entityWeakRef = 0;
                            Memory.fill((workItemAlt + 16), 0, 108);
                            this.populateDamagePayload(entityWeakRef);
                            resolvedEntity = WeakRef.resolve(workItemNext);
                            workItemNext.onImpactTarget(entityWeakRef);
                            if (workItemNext != 0) {
                                workItem = localDataExtra;
                                if (workItem != workItemNext) {
                                    resolvedEntity = workItem;
                                    do {
                                        resolvedEntity = resolvedEntity - 24;
                                        if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                                            Memory.release(Memory.readInt64(workItem - 8));
                                        }
                                        workItem = resolvedEntity;
                                    } while (workItemNext != workItem);
                                    result = localDataAux;
                                } else {
                                    result = workItemNext;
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
                                queryResultSixth = Memory.release(result);
                                result = queryResultSixth;
                            }
                        }
                    }
                }
                return result;
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRef);
        resolvedEntity.requestWalkState();
        resolvedEntity = WeakRef.resolve(workItemNext);
        let animRig = Zombie.getAnimRig(workItemNext);
        WeakRef.initFromObject(entityWeakRefNext, 0);
        localDataFifth = 0;
        localDataSixth = 0;
        animRig.playWalkAnim(entityWeakRefNext);
        let queryResultSeventh = WeakRef.clear(entityWeakRefNext);
        return queryResultSeventh;
    }

    handleVirtualLinkedEffect(target) {
        let allocatedBuffer = 0, propsNext = 0, queryResultAlt = 0, queryResult = 0;
        let entityWeakRef = {};
        let result = 0, resolvedEntity = 0, timeMgr = 0, resolvedEntityNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, localDataNext = 0;
        this.hasPickedUpZombie = 1;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign(this.carriedZombie, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        timeMgr = this.carriedZombie;
        resolvedEntityNext = queryResult;
        resolvedEntity = WeakRef.resolve(this.carriedZombie);
        let animRig = Zombie.getAnimRig(resolvedEntityNext);
        WeakRef.initFromObject(entityWeakRefAlt, 0);
        localData = 0;
        localDataNext = 0;
        animRig.playIdleAnim(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        resolvedEntityNext = WeakRef.resolve(timeMgr);
        Zombie.refreshRowAttachment(resolvedEntityNext, 1);
        resolvedEntityNext = WeakRef.resolve(timeMgr);
        InfernoProjectile.processInfernoProjectileStep(timeMgr, 1);
        timeMgr = TimeManager.getInstance();
        let props = Projectile.getPropertySheet(this);
        this.timeOfNextDamagePulse = timeMgr.curTime + Memory.readFloat32(props, 644);
        timeMgr = Memory.readInt64(resolvedEntityNext, 16);
        if (timeMgr == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(resolvedEntityNext, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            timeMgr = allocatedBuffer;
        }
        this.timeToExpire = timeMgr.curTime + this.tornadoDuration;
        let queryResultNext = this.processInfernoPFProjectileStep("linkedEffect", (timeMgr.curTime + this.tornadoDuration), this.tornadoDuration);
        result = queryResultNext;
        resolvedEntity = queryResultNext;
        if (resolvedEntity != 0) {
            propsNext = PropsResolver.getEffect_PopAnim(resolvedEntity);
            queryResultAlt = target.getProjectileProps();
            Memory.writeInt32(propsNext, 28, (queryResultAlt - 1));
            result = queryResultAlt;
        }
        return result;
    }

    handleVirtualInfernoProjectileStepSecondary() {
        let queryResult = 0, computedMetric = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let isMatch = WeakRef.isValid(this.carriedZombie);
        result = isMatch;
        workItem = this.carriedZombie;
        resolvedEntity = this;
        if ((result & 1) != 0) {
            resolvedEntityNext = WeakRef.resolve(workItem);
            resolvedEntity = WeakRef.resolve(workItem);
            queryResult = workItem.handleVirtualRealObjectStep(computedMetric);
            result = queryResult;
        }
        return result;
    }

    handleVirtualInfernoProjectileStepTertiary() {
        let isMatch = 0, queryResult = 0;
        let timeMgr = 0, resolvedEntity = 0, workItem = 0;
        let computedMetric = 0.0;
        timeMgr = this;
        if (timeMgr.hasPickedUpZombie != 0) {
            isMatch = WeakRef.isValid(this.carriedZombie);
            workItem = this.carriedZombie;
            if ((isMatch & 1) == 0) {
                return 1;
            }
            resolvedEntity = WeakRef.resolve(workItem);
            queryResult = Zombie.isDyingOrDead(resolvedEntity);
            if ((queryResult & 1) != 0) {
                return 1;
            }
            computedMetric = this.timeToExpire;
            if (computedMetric != Number.MAX_VALUE) {
                timeMgr = TimeManager.getInstance();
                if (timeMgr.curTime >= computedMetric) {
                    return 1;
                }
            }
        }
        return 0;
    }

    handleVirtualLinkedEffectSecondary() {
        let queryResultNext = 0, computedMetric = 0, computedMetricNext = 0;
        let result = 0, workItem = 0;
        let queryResult = this.processInfernoPFProjectileStep("linkedEffect");
        result = queryResult;
        workItem = queryResult;
        if (workItem != 0) {
            computedMetric = "animation3";
            queryResultNext = Engine.executeHelperVariant99(workItem, computedMetricNext, 2);
            result = queryResultNext;
        }
        return result;
    }

    handleVirtualInfernoProjectileStepFourth() {
        let timeMgr = 0, resolvedEntity = 0;
        let isMatch = WeakRef.isValid(this.carriedZombie);
        timeMgr = this.carriedZombie;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(timeMgr);
            this.processPlantLevel(resolvedEntity);
            resolvedEntity = WeakRef.resolve(timeMgr);
            this.getProps(timeMgr);
        }
        timeMgr = TimeManager.getInstance();
        let props = Projectile.getPropertySheet(this);
        this.timeOfNextDamagePulse = timeMgr.curTime + Memory.readFloat32(props, 644);
        return props;
    }

    handleVirtualLinkedEffectTertiary() {
        let localData = 0;
        localData = 0;
        let queryResult = Engine.executeHelperVariant165(this, "linkedEffect", "POPANIM_EFFECTS_INFERNO_PROJECTILE_BACK", "animation", localData, -1, 0);
        return queryResult;
    }

    handleVirtualAnimation3() {
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = Engine.executeHelperVariant374(this);
        localData = 0;
        localData = 20;
        localDataNext = Sexy_Delegate1_std_string_const.ClassDescriptor;
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, InfernoProjectile.staticDescriptorPrimary));
        let queryResultNext = PopAnimRig.playClip(queryResult, "animation3", 0, localDataNext);
        return queryResultNext;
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

    static processExplodeONutStep(zombie, target) {
        Memory.writeUint8(zombie, 576, (target & 1));
        return;
    }

    static processInfernoProjectileStep(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 368)) | 512) : ((Memory.readInt32(zombie, 368)) & 4294966783);
        Memory.writeInt32(zombie, 368, workItem);
        return;
    }

    static processElectricCurrantStepFifth(zombie) {
        return ((Memory.readInt32(zombie, 176)) | 1) == 11;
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
                queryResult = InfernoProjectile.processGumnutStepSeventh(result, targetX);
                result = queryResult;
                return (result) & 1;
            }
        }
        result = 0;
        return (result) & 1;
    }

    static processBloomingHeartsProjectileStepFourth(zombie, target) {
        let workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        workItem = zombie;
        resolvedEntity = zombie.renderScale;
        if (workItem.renderScale == 0) {
            resolvedEntity = WeakRef.resolve(zombie + 96);
            Memory.writeInt64(zombie, 88, resolvedEntity);
        }
        let randomRoll = RandomGenerator.nextUint32();
        let computedMetricAlt = Memory.readFloat32((Memory.readInt64(resolvedEntity, 464)) + 4) - Memory.readFloat32(Memory.readInt64(resolvedEntity, 464));
        let computedMetricAux = Memory.readFloat32(Memory.readInt64(resolvedEntity, 464)) + (computedMetricAlt * (((randomRoll ^ (randomRoll >> 18)) * 2.3283064e-10) + 0.0));
        Memory.writeFloat32(target, computedMetricAux);
        resolvedEntity = zombie.renderScale;
        workItemNext = 4022730752;
        workItemAlt = 2636928640;
        workItemAux = 2567483615;
        workItemExtra = 945986875574848801;
        computedMetric = 0.0;
        computedMetricNext = 2.3283064e-10;
        if (resolvedEntity == 0) {
            resolvedEntity = WeakRef.resolve(zombie + 96);
            Memory.writeInt64(zombie, 88, resolvedEntity);
        }
        let queryResult = RandomGenerator.getGlobal();
        let computedMetricExtra = (((Memory.readInt64(queryResult, 4992) + 1) >> 4) * workItemExtra) >> 64;
        let computedMetricFifth = (((Memory.readInt64(queryResult, 4992) + 397) >> 4) * workItemExtra) >> 64;
        let computedMetricSixth = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricExtra >> 1) * 624)) << 3));
        let computedMetricSeventh = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 397) - ((computedMetricFifth >> 1) * 624)) << 3));
        let workItemFifth = (computedMetricSixth & 2147483646) | (Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3), ((((-(computedMetricSixth & 1)) & workItemAux) ^ computedMetricSeventh) ^ (workItemFifth >> 1)));
        Memory.writeInt64(queryResult, 4992, ((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricExtra >> 1) * 624)));
        let workItemSixth = ((Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) >> 11) & 4294967295;
        let workItemSeventh = workItemAlt & ((workItemSixth ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) << 7);
        let workItemEighth = workItemNext & ((workItemSeventh ^ (workItemSixth ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)))) << 15);
        let workItemNinth = workItemEighth ^ (workItemSeventh ^ (workItemSixth ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))));
        let computedMetricEighth = Memory.readFloat32((Memory.readInt64(resolvedEntity, 464)) + 12) - Memory.readFloat32((Memory.readInt64(resolvedEntity, 464)) + 8);
        let computedMetricNinth = Memory.readFloat32((Memory.readInt64(resolvedEntity, 464)) + 8) + (computedMetricEighth * (((workItemNinth ^ (workItemNinth >> 18)) * computedMetricNext) + computedMetric));
        Memory.writeFloat32(target, 4, computedMetricNinth);
        return queryResult;
    }

    static processPlantLevel(zombie, target) {
        let queryResultAux = 0, queryResultExtra = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false, shouldJumpSeventh = false, enterBranchEighth = false;
        let isMatch = 0, rtClass = 0, isMatchNext = 0, queryResult = 0, rtClassNext = 0, computedMetricNext = 0, computedMetricAlt = 0, workItem = 0, computedMetricAux = 0, queryResultNext = 0, queryResultAlt = 0, allocatedBuffer = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, computedMetricExtra = 0, computedMetricFifth = 0, resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, workItemAux = 0, workItemExtra = 0;
        let targetX = 0.0, targetY = 0.0, computedMetricSixth = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0, localDataExtra = 0, localDataFifth = 0;
        result = zombie;
        computedMetricFifth = zombie;
        resolvedEntity = zombie.renderScale;
        resolvedEntityNext = target;
        stepGuardFourth: {
            shouldJumpFifth = false;
            stepGuard: {
                shouldJumpFourth = false;
                enterBranchEighth = false;
                while (true) {
                    if (enterBranchEighth || (result.renderScale != 0)) {
                        if (!enterBranchEighth) {
                            workItemNext = Memory.readUint8(resolvedEntity, 416);
                            if ((workItemNext & 1) != 0) break stepGuard;
                        }
                        enterBranchEighth = false;
                        if ((workItemNext >> 1) != 0) {
                            shouldJumpFourth = true;
                        }
                        if (!shouldJumpFourth) {
                            return result;
                        }
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                    shouldJumpSeventh = false;
                    if (!shouldJumpFifth) {
                        resolvedEntity = WeakRef.resolve(zombie + 96);
                        Memory.writeInt64(zombie, 88, resolvedEntity);
                        result = queryResultAux;
                        workItemNext = Memory.readUint8(resolvedEntity, 416);
                        if ((workItemNext & 1) == 0) {
                            shouldJumpSeventh = true;
                        }
                    }
                    if (shouldJumpSeventh) {
                        enterBranchEighth = true;
                        continue;
                    }
                    break;
                }
            }
            enterBranchSixth = Boolean(shouldJumpFifth);
            if (enterBranchSixth || (Memory.readInt64(resolvedEntity, 424) != 0)) {
                Engine.executeHelperVariant468((resolvedEntity + 416), entityWeakRef);
                isMatch = WeakRef.isValid(entityWeakRef);
                if ((isMatch & 1) != 0) {
                    localDataAlt = 0;
                    InfernoProjectile.processBloomingHeartsProjectileStepFourth(zombie, localDataAlt);
                    stepGuardThird: {
                        stepGuardSecond: {
                            if (target != 0) {
                                rtClass = Zombie.getStaticClass();
                                isMatchNext = target.isInstanceOf(rtClass);
                                enterBranchThird = false;
                                while (true) {
                                    if (enterBranchThird || ((isMatchNext & 1) != 0)) {
                                        if (!enterBranchThird) {
                                            queryResult = InfernoProjectile.processGumnutStepFourth(target);
                                            if ((queryResult & 1) != 0) break stepGuardSecond;
                                        }
                                        enterBranchThird = false;
                                        if (target == 0) break stepGuardSecond;
                                        if ((Memory.readUint8(resolvedEntity, 107)) == 0) break stepGuardSecond;
                                        targetX = target.positionX + Memory.readFloat32(localDataAlt);
                                        targetY = target.positionY - target.positionZ;
                                        break stepGuardThird;
                                    }
                                    if ((0 & 1) == 0) {
                                        enterBranchThird = true;
                                        continue;
                                    }
                                    break;
                                }
                            }
                        }
                        targetX = zombie.positionX + Memory.readFloat32(localDataAlt);
                        targetY = zombie.positionY - zombie.positionZ;
                    }
                    rtClassNext = Effect_PopAnim.getStaticClass();
                    Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClassNext);
                    resolvedEntityAlt = queryResultExtra;
                    computedMetricSixth = Memory.readFloat32(localDataAux);
                    resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                    EffectPopAnim.attachRig(resolvedEntityNext, resolvedEntityAlt, 0);
                    EffectPopAnim.setCentered(resolvedEntityNext, 1);
                    Memory.writeFloat32(localData, targetX);
                    Memory.writeFloat32(localDataExtra, (targetY + computedMetricSixth));
                    localDataFifth = 0;
                    EffectPopAnim.setPosition3D(resolvedEntityNext, computedMetric, -1);
                    Memory.writeInt32(resolvedEntityNext, 28, ((Memory.readInt32(zombie, 208)) + 1));
                    InfernoProjectile.processExplodeONutStepSecondary(resolvedEntityNext);
                    Engine.executeHelperVariant725("Plant_Level_0%i", ((Memory.readInt32(zombie, 364)) + 1), computedMetric);
                    InfernoProjectile.processPokraStepSixth(resolvedEntityNext, "Plant_Level", (((localData & 1) == 0) ? (computedMetric | 1) : localDataNext));
                    resolvedEntityAlt = zombie.renderScale;
                    if (resolvedEntityAlt == 0) {
                        resolvedEntityAlt = WeakRef.resolve(zombie + 96);
                        Memory.writeInt64(zombie, 88, resolvedEntityAlt);
                    }
                    computedMetricNext = ((Memory.readInt64(resolvedEntityAlt, 448) - Memory.readInt64(resolvedEntityAlt, 440)) >> 3) * 2863311531;
                    if (computedMetricNext >= 1) {
                        workItemAux = Memory.readInt32(zombie, 364);
                        if (resolvedEntityAlt == 0) {
                            resolvedEntityAlt = WeakRef.resolve(zombie + 96);
                            Memory.writeInt64(zombie, 88, resolvedEntityAlt);
                        }
                        computedMetricAlt = ((Memory.readInt64(resolvedEntityAlt, 448) - Memory.readInt64(resolvedEntityAlt, 440)) >> 3) * 2863311531;
                        workItem = ((workItemAux) < (computedMetricAlt - 1)) ? (workItemAux) : (computedMetricAlt - 1);
                        workItemExtra = workItem;
                        if (resolvedEntityAlt == 0) {
                            resolvedEntityAlt = WeakRef.resolve(zombie + 96);
                            Memory.writeInt64(zombie, 88, resolvedEntityAlt);
                        }
                        computedMetricAux = Memory.readUint8((Memory.readInt64(resolvedEntityAlt, 440)) + ((((workItemAux) > 0) ? workItemExtra : 0) * 24));
                        workItemNext = ((workItemAux) > 0) ? workItemExtra : 0;
                        workItemAlt = Memory.readInt64(resolvedEntityAlt, 440);
                        computedMetricExtra = computedMetricAux;
                        shouldJumpFirst = false;
                        if ((computedMetricExtra & 1) == 0) {
                            if ((computedMetricExtra >> 1) != 0) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                queryResultNext = WeakRef.clear(entityWeakRef);
                                return queryResultNext;
                            }
                        }
                        enterBranchSecond = Boolean(shouldJumpFirst);
                        if (enterBranchSecond || (Memory.readInt64((workItemAlt + (workItemNext * 24)) + 8) != 0)) {
                            workItemAlt = Memory.readInt64(resolvedEntity, 440);
                            computedMetricExtra = Memory.readInt64(resolvedEntity, 440) + (workItemNext * 24);
                            if (((Memory.readUint8(workItemAlt + (workItemNext * 24))) & 1) == 0) {
                                computedMetricFifth = computedMetricExtra + 1;
                            } else {
                                computedMetricFifth = Memory.readInt64((workItemAlt + (workItemNext * 24)) + 16);
                            }
                            localData = 0;
                            localDataFifth = 0;
                            localDataNext = 0;
                            queryResultAlt = StringUtils.byteLength(computedMetricFifth);
                            resolvedEntity = queryResultAlt;
                            if (resolvedEntity >= -16) break stepGuardFourth;
                            if (resolvedEntity < 23) {
                                localData = resolvedEntity << 1;
                                resolvedEntityAlt = computedMetric | 1;
                                if (resolvedEntity != 0) {
                                    Memory.copy(resolvedEntityAlt, computedMetricFifth, resolvedEntity);
                                    Memory.writeUint8(resolvedEntityAlt + resolvedEntity, 0);
                                    EffectPopAnim.playEffectClip(resolvedEntityNext, computedMetric, 0);
                                    queryResultNext = WeakRef.clear(entityWeakRef);
                                    return queryResultNext;
                                }
                                Memory.writeUint8(resolvedEntityAlt + resolvedEntity, 0);
                                EffectPopAnim.playEffectClip(resolvedEntityNext, computedMetric, 0);
                                queryResultNext = WeakRef.clear(entityWeakRef);
                                return queryResultNext;
                            }
                            allocatedBuffer = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                            localData = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                            resolvedEntityAlt = allocatedBuffer;
                            Memory.copy(resolvedEntityAlt, computedMetricFifth, resolvedEntity);
                            Memory.writeUint8(resolvedEntityAlt + resolvedEntity, 0);
                            EffectPopAnim.playEffectClip(resolvedEntityNext, computedMetric, 0);
                        }
                    }
                }
                queryResultNext = WeakRef.clear(entityWeakRef);
                result = queryResultNext;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("InfernoProjectileProps", 744);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("InfernoProjectile", 432);
        }
    }

    static getProps(zombie, target) {
        let props = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        result = zombie;
        workItemNext = zombie;
        if ((Memory.readUint8(result, 80)) != 0) {
            props = Projectile.getPropertySheet(zombie);
            workItemAlt = props;
            if (workItemAlt != 0) {
                workItemAlt = rt_dynamic_cast<InfernoProjectileProps>workItemAlt;
            }
            localDataSixth = 0;
            localData = 0;
            Memory.fill((localDataSixth + 16), 0, 108, localDataSixth);
            zombie.populateDamagePayload(localDataSixth);
            Memory.writeFloat32(localData, (Memory.readFloat32(workItemAlt, 640) * Memory.readFloat32(localData)));
            target.onImpactTarget(localDataSixth, (Memory.readFloat32(workItemAlt, 640) * Memory.readFloat32(localData)), Memory.readFloat32(localData));
            if (target != 0) {
                workItem = localDataFifth;
                if (workItem != target) {
                    workItemNext = workItem;
                    do {
                        workItemNext = workItemNext - 24;
                        if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 8));
                        }
                        workItem = workItemNext;
                    } while (target != workItem);
                    result = localDataExtra;
                } else {
                    result = target;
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
                queryResult = Memory.release(result);
                result = queryResult;
            }
        }
        return result;
    }

    static getPropsSecondary(zombie, target) {
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0;
        let result = 0, workItem = 0, computedMetric = 0, workItemNext = 0;
        if ((Memory.readUint8(zombie, 408)) != 0) {
            return 0;
        }
        if (target != 0) {
            rtClass = ZombieGeneralBase.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                return 0;
            }
            rtClassNext = ZombieZombossMech.getStaticClass();
            isMatchNext = target.isInstanceOf(rtClassNext);
            if ((isMatchNext & 1) != 0) {
                return 0;
            }
        }
        let props = Projectile.getPropertySheet(zombie);
        workItemNext = props;
        if (workItemNext != 0) {
            workItem = rt_dynamic_cast<InfernoProjectileProps>workItemNext;
        } else {
            workItem = 0;
        }
        let queryResult = InfernoProjectile.processCactusStepFourth((workItem + 648), target);
        if ((queryResult & 1) != 0) {
            return 0;
        }
        let queryResultNext = Zombie.hasSecondaryEatTarget(target);
        if ((queryResultNext & 1) != 0) {
            return 0;
        }
        let queryResultAlt = Zombie.isDyingOrDead(target);
        if ((queryResultAlt & 1) != 0) {
            return 0;
        }
        let queryResultAux = Engine.executeHelperVariant397(target);
        if ((queryResultAux & 1) != 0) {
            return 0;
        }
        let queryResultExtra = InfernoProjectile.processElectricCurrantStepFifth(target);
        if ((queryResultExtra & 1) != 0) {
            return 0;
        }
        workItem = target.entityFlags;
        computedMetric = zombie.entityFlags;
        if ((computedMetric & BitUtils.bitMask(1)) != 0) {
            if (((workItem) & 1) != 0) {
                return 1;
            }
        }
        result = 0;
        if (((computedMetric) & 1) == 0) return result;
        if (((workItem) & BitUtils.bitMask(1)) == 0) return result;
        return 1;
    }

    getPropsTertiary() {
        let workItemNext = 0, queryResult = 0;
        let result = 0, timeMgr = 0, workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        let props = Projectile.getPropertySheet(this);
        result = props;
        timeMgr = props;
        if (result != 0) {
            workItemNext = rt_dynamic_cast<InfernoProjectileProps>timeMgr;
            result = workItemNext != null;
            workItem = workItemNext;
        } else {
            workItem = 0;
        }
        timeMgr = TimeManager.getInstance();
        computedMetric = Memory.readFloat32(workItem, 732);
        computedMetricNext = timeMgr.curTime - this.stateCounter;
        if (computedMetricNext < computedMetric) {
            if (computedMetric > 0.0) {
                computedMetric = computedMetricNext / computedMetric;
                if (computedMetric > 0.0) {
                    result = Memory.readInt32(workItem, 736);
                    if (computedMetric < 1.0) {
                        queryResult = DamageInfo.setDamageFlags(computedMetricAlt);
                        return queryResult;
                    }
                    if (result > 14) {
                        return result;
                    }
                    if (((1 << ((result) & 31)) & 30464) == 0) return result;
                }
            }
        }
        return result;
    }

    static processGumnutStepSeventh(target) {
        let board = Board.getCurrent();
        return Engine.executeHelperVariant359(board, target);
    }

    static processExplodeONutStepSecondary(zombie) {
        let queryResult = 0;
        let audioMgr = 0, resolvedEntity = 0, workItem = 0;
        audioMgr = Memory.readInt64(engine.audioManager);
        resolvedEntity = zombie;
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(zombie + 176);
        Engine.executeHelperVariant323(audioMgr, workItem);
        audioMgr = WeakRef.resolve(resolvedEntity);
        let queryResultNext = InfernoProjectile.processExplodeONutStep(audioMgr, 1);
        return queryResultNext;
    }

    static processPokraStepSixth(zombie, target, context) {
        let audioMgr = 0, workItem = 0, resolvedEntity = 0;
        InfernoProjectile.processExplodeONutStepSecondary(zombie);
        audioMgr = Memory.readInt64(engine.audioManager);
        workItem = zombie;
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        resolvedEntity = WeakRef.resolve(zombie + 176);
        let queryResult = Engine.executeHelperVariant324(audioMgr, target, context, workItem);
        return queryResult;
    }

    static processCactusStepFourth(zombie, target) {
        let workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, targetX = 0;
        workItemAux = queryResult;
        resolvedEntity = WeakRef.resolve(target + 160);
        workItemFifth = Memory.readInt64(zombie, 16);
        targetX = zombie.positionX;
        if (targetX != workItemFifth) {
            workItemSixth = (((Memory.readUint8(workItemAux, 8)) & 1) == 0) ? ((Memory.readUint8(workItemAux, 8)) >> 1) : Memory.readInt64(workItemAux, 16);
            workItemSeventh = (((Memory.readUint8(workItemAux, 8)) & 1) != 0) ? workItemAux.positionX : ((workItemAux + 8) + 1);
            workItemAux = workItemSixth;
            workItemExtra = workItemSeventh;
            do {
                workItemEighth = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                workItem = Memory.readUint8(workItemFifth);
                workItemNext = (Memory.readUint8(workItemFifth)) >> 1;
                stepGuard: {
                    if (workItemEighth == workItemAux) {
                        result = (((workItem) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                        if (((workItem) & 1) == 0) {
                            if (workItemAux == 0) {
                                workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                                return workItemNinth;
                            }
                            workItem = workItemFifth + 1;
                            workItemNext = -workItemNext;
                            workItemAlt = workItemExtra;
                            do {
                                if ((Memory.readUint8(workItem)) != (Memory.readUint8(workItemAlt))) break stepGuard;
                                workItem = workItem + 1;
                                workItemNext = workItemNext + 1;
                                workItemAlt = workItemAlt + 1;
                            } while (workItemNext != 0);
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        if (workItemAux == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        queryResultNext = Memory.compare(result, workItemExtra, workItemAux);
                        if (queryResultNext == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                    }
                }
                workItemFifth = workItemFifth + 24;
            } while (workItemFifth != targetX);
        }
        workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
        return workItemNinth;
    }

    static processHotPotatoStepVariant9(zombie, target) {
        let workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, targetX = 0;
        workItemAux = queryResult;
        resolvedEntity = WeakRef.resolve(target + 272);
        workItemFifth = Memory.readInt64(zombie, 16);
        targetX = zombie.positionX;
        if (targetX != workItemFifth) {
            workItemSixth = (((Memory.readUint8(workItemAux, 8)) & 1) == 0) ? ((Memory.readUint8(workItemAux, 8)) >> 1) : Memory.readInt64(workItemAux, 16);
            workItemSeventh = (((Memory.readUint8(workItemAux, 8)) & 1) != 0) ? workItemAux.positionX : ((workItemAux + 8) + 1);
            workItemAux = workItemSixth;
            workItemExtra = workItemSeventh;
            do {
                workItemEighth = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                workItem = Memory.readUint8(workItemFifth);
                workItemNext = (Memory.readUint8(workItemFifth)) >> 1;
                stepGuard: {
                    if (workItemEighth == workItemAux) {
                        result = (((workItem) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                        if (((workItem) & 1) == 0) {
                            if (workItemAux == 0) {
                                workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                                return workItemNinth;
                            }
                            workItem = workItemFifth + 1;
                            workItemNext = -workItemNext;
                            workItemAlt = workItemExtra;
                            do {
                                if ((Memory.readUint8(workItem)) != (Memory.readUint8(workItemAlt))) break stepGuard;
                                workItem = workItem + 1;
                                workItemNext = workItemNext + 1;
                                workItemAlt = workItemAlt + 1;
                            } while (workItemNext != 0);
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        if (workItemAux == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        queryResultNext = Memory.compare(result, workItemExtra, workItemAux);
                        if (queryResultNext == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                    }
                }
                workItemFifth = workItemFifth + 24;
            } while (workItemFifth != targetX);
        }
        workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
        return workItemNinth;
    }

}
