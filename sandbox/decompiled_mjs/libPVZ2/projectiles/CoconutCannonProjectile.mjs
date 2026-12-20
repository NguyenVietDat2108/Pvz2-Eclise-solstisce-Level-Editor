/**
 * CoconutCannonProjectile extends Projectile
 * Hierarchy: CoconutCannonProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class CoconutCannonProjectile extends Projectile {
    constructor() {
        super();
        this.fuseLit = null;
        this.explosionTargetX = null;
        this.minScale = null;
        this.numZombiesForMinScale = null;
        this.pushedZombies = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!CoconutCannonProjectile._cachedRtClass) {
            CoconutCannonProjectile._cachedRtClass = RtClass.create("CoconutCannonProjectile", Projectile.getStaticClass());
            CoconutCannonProjectile.registerReflection();
        }
        return CoconutCannonProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = CoconutCannonProjectile.ClassDescriptor;
        this.secondaryInterface = CoconutCannonProjectile.ClassDescriptor + 456;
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
        this.classDescriptor = CoconutCannonProjectile.ClassDescriptor;
        this.secondaryInterface = CoconutCannonProjectile.ClassDescriptor + 456;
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

    handleVirtualGameObjectStepSecondary() {
        this.fuseLit = 0;
        Memory.writeFloat64(this.explosionTargetX, 0.00003051758590988385);
        this.numZombiesForMinScale = 5;
        return;
    }

    onImpactTarget(target) {
        let queryResultAlt = 0, isMatchSixth = 0, queryResultAux = 0, queryResultExtra = 0, computedMetricNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResult = 0, isMatchAlt = 0, queryResultNext = 0, rtClassAlt = 0, isMatchAux = 0, rtClassAux = 0, isMatchExtra = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItem = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        resolvedEntity = this;
        resolvedEntityNext = target;
        shouldJumpFourth = false;
        if (resolvedEntityNext != 0) {
            rtClass = ZombieZombossMech.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            shouldJumpThird = false;
            if ((isMatch & 1) == 0) {
                rtClassNext = ZombieGeneralBase.getStaticClass();
                isMatchNext = target.isInstanceOf(rtClassNext);
                if ((isMatchNext & 1) == 0) {
                    shouldJumpThird = true;
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                this.getAsEffectAnimRig_CoconutCannonball();
                return 0;
            }
        }
        if (!shouldJumpFourth) {
            queryResultAlt = super.onImpactTarget(target);
            result = queryResultAlt;
            return (result) & 1;
            return 0;
        }
        let rtClassExtra = Zombie.getStaticClass();
        let isMatchFifth = target.isInstanceOf(rtClassExtra);
        shouldJumpFirst = false;
        if ((isMatchFifth & 1) != 0) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (target + 8));
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            resolvedEntityNext = this.pushedZombies;
            workItem = this.cachedHandle;
            if (workItem != resolvedEntityNext) {
                do {
                    isMatchSixth = WeakRef.areEqual(resolvedEntityNext, entityWeakRef);
                    shouldJumpSecond = false;
                    if ((isMatchSixth & 1) == 0) {
                        resolvedEntityNext = resolvedEntityNext + 8;
                        if (workItem != resolvedEntityNext) {
                            shouldJumpSecond = true;
                        }
                    }
                } while (shouldJumpSecond);
                workItem = this.cachedHandle;
            }
            if (workItem != resolvedEntityNext) {
                WeakRef.clear(entityWeakRef);
                return 0;
            }
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, entityWeakRef, entityWeakRefNext);
            isMatchAlt = WeakRef.isNull(entityWeakRefNext);
            resolvedEntityNext = queryResult;
            if ((isMatchAlt & 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                queryResultNext = WeakRef.getTableId(entityWeakRefNext);
                queryResultAux = ObjectIdManager.getTable(resolvedEntityNext, queryResultNext);
                result = queryResultAux;
                if (result == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                    resolvedEntityNext = queryResultExtra;
                }
            }
        } else {
            rtClassAlt = GridItemGravestone.getStaticClass();
            isMatchAux = target.isInstanceOf(rtClassAlt);
            if ((isMatchAux & 1) != 0) {
                this.getAsEffectAnimRig_CoconutCannonball();
                return 0;
            }
            rtClassAux = PlantGroup.getStaticClass();
            isMatchExtra = target.isInstanceOf(rtClassAux);
            if ((isMatchExtra & 1) != 0) {
                this.getAsEffectAnimRig_CoconutCannonball();
                return 0;
            }
            queryResultAlt = super.onImpactTarget(target);
            result = queryResultAlt;
            return (result) & 1;
            resolvedEntityNext = 0;
        }
        WeakRef.clear(entityWeakRefNext);
        let queryResultFifth = Engine.executeHelperVariant397(resolvedEntityNext);
        if ((queryResultFifth & 1) == 0) {
            resolvedEntityNext = this.cachedHandle;
            if (resolvedEntityNext != this.cachedHandleSecondary) {
                WeakRef.initEmpty(resolvedEntityNext);
                WeakRef.copyAssign(resolvedEntityNext, entityWeakRef);
                this.cachedHandle = this.cachedHandle + 8;
            } else {
                CoconutCannonProjectile.processBrambleBushStepVariant10(this.pushedZombies, entityWeakRef);
            }
            resolvedEntityNext = WeakRef.resolve(entityWeakRef);
            Zombie.refreshRowAttachment(resolvedEntityNext, 1);
            resolvedEntityNext = WeakRef.resolve(entityWeakRef);
            Zombie.applyCondition(resolvedEntityNext, "stun", 0, 1000.0, 0.0);
            this.velocityScaleY = 1.0;
            this.velocityScaleZ = 1.0;
            computedMetric = simd_scvtf(this.numZombiesForMinScale);
            computedMetricNext = Math.min((((this.cachedHandle - this.pushedZombies) >> 3) / computedMetric), 1.0);
            this.velocityScaleX = 1.0 - ((1.0 - this.minScale) * computedMetricNext);
            Board.triggerScreenShake(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), 2, 2, 0.0, (1.0 - this.minScale), 1.0);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            BoardEntity.playSound(resolvedEntity, "Play_Bonk", 0.0);
        }
        WeakRef.clear(entityWeakRef);
        return 0;
    }

    initializeTrajectory(duration) {
        let queryResultFifth = 0, queryResultSeventh = 0, queryResultEighth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false;
        let queryResult = 0, allocatedBuffer = 0, isMatch = 0, queryResultNext = 0, isMatchNext = 0, queryResultAlt = 0, workItem = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItemNext = 0, resolvedEntity = 0, entityWeakRef = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let targetX = 0.0, computedMetric = 0.0, targetXNext = 0.0;
        let computedMetricNext = 0.0, elapsedDuration = 0.0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, localDataNext = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0;
        computedMetricNext = duration;
        if (this.fuseLit != 0) {
            workItemAux = this.position;
        } else {
            queryResult = Engine.executeHelperVariant374(this);
            resolvedEntity = queryResult;
            if (resolvedEntity != 0) {
                resolvedEntity = rt_dynamic_cast<EffectAnimRig_CoconutCannonball>resolvedEntity;
            }
            allocatedBuffer = Memory.allocate(48);
            localDataNext = allocatedBuffer;
            Memory.writeUint8(allocatedBuffer, 32, 101);
            Memory.writeBlock128(localData, Memory.readBlock128("1"));
            queryResultFifth = Engine.executeHelperVariant298(resolvedEntity, localData);
            elapsedDuration = queryResultFifth;
            workItemAux = this.position;
            if ((Memory.readFloat32(workItemAux) + ((targetXNext * this.velocityX) * this.velocityScaleX)) > this.explosionTargetX) {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, this.thisPtr);
                WeakRef.copy(entityWeakRefAlt, entityWeakRefNext);
                PopAnimRig.bindCallbackDelegate(entityWeakRefExtra, entityWeakRefAlt, "doExplosion");
                CoconutCannonProjectile.processCoconutProjectilePlantfood(resolvedEntity, entityWeakRefExtra);
                WeakRef.clear(entityWeakRefExtra);
                WeakRef.clear(entityWeakRefAlt);
                WeakRef.clear(entityWeakRefNext);
                this.fuseLit = 1;
            }
        }
        let queryResultSixth = super.initializeTrajectory(computedMetricNext);
        result = queryResultSixth;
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
                    workItemExtra = (workItemNext << 29) >> 32;
                }
                if (!enterBranchSeventh) {
                    computedMetric = targetX - targetXNext;
                }
                do {
                    if (!enterBranchSeventh) {
                        WeakRef.initEmpty(entityWeakRefFifth);
                    }
                    if (!enterBranchSeventh) {
                        WeakRef.copyAssign(entityWeakRefFifth, (resolvedEntity + ((workItemExtra - 1) << 3)));
                    }
                    if (!enterBranchSeventh) {
                        isMatch = WeakRef.isValid(entityWeakRefFifth);
                    }
                    if (!enterBranchSeventh) {
                        workItemFifth = workItemExtra - 1;
                    }
                    if (!enterBranchSeventh) {
                        shouldJumpFirst = false;
                    }
                    if (!enterBranchSeventh) {
                        shouldJumpFourth = false;
                    }
                    if (!enterBranchSeventh) {
                        if ((isMatch & 1) != 0) {
                            queryResultNext = ObjectIdManager.getInstance();
                            ObjectIdManager.lookupHandle(queryResultNext, entityWeakRefFifth, entityWeakRefAux);
                            isMatchNext = WeakRef.isNull(entityWeakRefAux);
                            resolvedEntity = queryResultNext;
                            if ((isMatchNext & 1) != 0) {
                                shouldJumpFourth = true;
                            }
                            if (!shouldJumpFourth) {
                                queryResultAlt = WeakRef.getTableId(entityWeakRefAux);
                                queryResultSeventh = ObjectIdManager.getTable(resolvedEntity, queryResultAlt);
                                result = queryResultSeventh;
                                if (result == 0) {
                                    shouldJumpFourth = true;
                                }
                                if (!shouldJumpFourth) {
                                    queryResultEighth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                                    resolvedEntity = queryResultEighth;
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
                                resolvedEntity = this.pushedZombies + (workItemFifth << 3);
                                entityWeakRef = (this.pushedZombies + (workItemFifth << 3)) + 8;
                                workItemSixth = this.cachedHandle;
                                stepGuard: {
                                    if ((resolvedEntity + 8) != workItemSixth) {
                                        do {
                                            WeakRef.assign(resolvedEntity, (resolvedEntity + 8));
                                            workItem = resolvedEntity;
                                            resolvedEntity = resolvedEntity + 8;
                                            workItemAlt = workItem + 8;
                                        } while (workItemAlt != workItemSixth);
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
                            queryResultAux = WeakRef.clear(entityWeakRefFifth);
                            result = queryResultAux;
                            shouldJumpStep9 = false;
                            if (workItemExtra >= 2) {
                                resolvedEntity = this.pushedZombies;
                                workItemExtra = workItemFifth;
                                shouldJumpStep9 = true;
                            }
                            if (shouldJumpStep9) {
                                shouldJumpStep10 = true;
                            }
                            if (!shouldJumpStep10) {
                                targetX = Memory.readFloat32(workItemAux);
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
                    if (targetX > (this.explosionTargetX + 10.0)) {
                        queryResultExtra = this.getAsEffectAnimRig_CoconutCannonball();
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
            WeakRef.clear(entityWeakRefAux);
            Memory.writeFloat32(localData, (computedMetric + resolvedEntity.positionX));
            resolvedEntity = WeakRef.resolve(entityWeakRefFifth);
            resolvedEntity.handleVirtualRealObjectStep(localData);
            enterBranchSixth = true; continue;
            break;
        }
    }

    static processMagnetShroomStepVariant11(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((zombie.maxHealth) | 4) : ((zombie.maxHealth) & 4294967291);
        Memory.writeInt32(zombie, 284, workItem);
        return;
    }

    static processCoconutCannonProjectileStep(zombie, target) {
        Memory.writeInt32(zombie, 280, target);
        return;
    }

    static processCoconutCannonProjectileStepSecondary(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((zombie.maxHealth) | 1) : ((zombie.maxHealth) & 4294967294);
        Memory.writeInt32(zombie, 284, workItem);
        return;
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
            ReflectionRegistry.registerClass("CoconutCannonProjectile", 408);
        }
    }

    static processCoconutProjectilePlantfood(zombie, target) {
        let queryResult = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeUint8(allocatedBuffer, 32, 101);
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        WeakRef.copy(entityWeakRef, target);
        localDataAux = 0;
        localDataAlt = 0;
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
                    localDataAlt = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemAux, targetX, workItemAlt);
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        Memory.writeBlock128(localDataFifth, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 40));
                        queryResult = PopAnimRig.playClipLooped(zombie, "coconut_projectile_plantfood_fuse", 0, entityWeakRef);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) != -1;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Memory.writeBlock128(localDataFifth, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 40));
                    queryResult = PopAnimRig.playClipLooped(zombie, "coconut_projectile_plantfood_fuse", 0, entityWeakRef);
                    workItemNext = queryResult;
                    WeakRef.clear(entityWeakRef);
                    return (workItemNext) != -1;
                }
                allocatedBufferNext = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localDataAlt = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBufferNext;
                Memory.copy(workItemAux, targetX, workItemAlt);
                Memory.writeUint8(workItemAux + workItemAlt, 0);
            }
            Memory.writeBlock128(localDataFifth, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 40));
            queryResult = PopAnimRig.playClipLooped(zombie, "coconut_projectile_plantfood_fuse", 0, entityWeakRef);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            return (workItemNext) != -1;
        }
        RuntimeError.throwLengthError();
    }

    getAsEffectAnimRig_CoconutCannonball() {
        let isMatch = 0;
        let audioMgr = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        resolvedEntity = this.pushedZombies;
        if (((this.cachedHandle - resolvedEntity) >> 3) >= 1) {
            workItem = 0;
            workItemNext = 0;
            do {
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, (resolvedEntity + workItem));
                isMatch = WeakRef.isValid(entityWeakRefAlt);
                if ((isMatch & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
                    Zombie.removeCondition(resolvedEntity, "stun");
                    resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
                    Zombie.refreshRowAttachment(resolvedEntity, 0);
                }
                WeakRef.clear(entityWeakRefAlt);
                resolvedEntity = this.pushedZombies;
                workItem = workItem + 8;
                workItemNext = workItemNext + 1;
            } while (workItemNext < ((this.cachedHandle - resolvedEntity) >> 3));
        }
        this.checkCollisions(0);
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        AudioSystem.playEvent(audioMgr, "Play_General_Explo_01", 0);
        let queryResult = Engine.executeHelperVariant374(this);
        resolvedEntity = queryResult;
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<EffectAnimRig_CoconutCannonball>resolvedEntity;
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAux, entityWeakRefNext, "handleExplosionDone");
        CoconutCannonProjectile.processCoconutExplosion(resolvedEntity, entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        this.processCoconutCannonProjectileStepSecondary(1);
        this.processMagnetShroomStepVariant11(1);
        let queryResultNext = this.processCoconutCannonProjectileStep(0);
        return queryResultNext;
    }

    static processCoconutExplosion(zombie, target) {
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
                        queryResult = PopAnimRig.playClipLooped(workItemNext, "coconut_explosion", 0, entityWeakRef);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) != -1;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    queryResult = PopAnimRig.playClipLooped(workItemNext, "coconut_explosion", 0, entityWeakRef);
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
            queryResult = PopAnimRig.playClipLooped(workItemNext, "coconut_explosion", 0, entityWeakRef);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            return (workItemNext) != -1;
        }
        RuntimeError.throwLengthError();
    }

}
