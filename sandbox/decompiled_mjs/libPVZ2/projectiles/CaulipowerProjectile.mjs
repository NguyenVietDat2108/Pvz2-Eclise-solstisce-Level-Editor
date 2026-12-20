/**
 * CaulipowerProjectile extends Projectile
 * Hierarchy: CaulipowerProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class CaulipowerProjectile extends Projectile {
    constructor() {
        super();
        this.HealsOnHypnosis = false;
        this.HypnotismHealPercentage = 1.0;
        this.targetZombie = null;
    }

    getRtClass() {
        if (!CaulipowerProjectile._cachedRtClass) {
            CaulipowerProjectile._cachedRtClass = RtClass.create("CaulipowerProjectile", Projectile.getStaticClass());
            CaulipowerProjectile.registerReflection();
        }
        return CaulipowerProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = CaulipowerProjectile.ClassDescriptor;
        this.secondaryInterface = CaulipowerProjectile.ClassDescriptor + 456;
        WeakRef.clear(this.targetZombie);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = CaulipowerProjectile.ClassDescriptor;
        this.secondaryInterface = CaulipowerProjectile.ClassDescriptor + 456;
        WeakRef.clear(this.targetZombie);
        super.destroy();
        return Memory.release(this);
    }

    initializeTrajectory(duration) {
        let queryResultEighth = 0, board = 0, rtClassNext = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false;
        let queryResult = 0, queryResultNext = 0, rtClass = 0, isMatch = 0, queryResultAlt = 0, isMatchNext = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let result = 0, entityWeakRef = 0, resolvedEntity = 0;
        let targetY = 0.0, computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, targetYNext = 0.0, computedMetricAux = 0.0, targetX = 0.0;
        let computedMetricExtra = 0.0, elapsedDuration = 0.0, computedMetricFifth = 0.0, elapsedDurationNext = 0.0, computedMetricSixth = 0.0, elapsedDurationAlt = 0.0;
        let localData = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        let isMatchAlt = WeakRef.isValid(this.targetZombie);
        entityWeakRef = this.targetZombie;
        shouldJumpSecond = false;
        if ((isMatchAlt & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            queryResultEighth = Zombie.hasMovementBlockingCondition(resolvedEntity, 521);
            if ((queryResultEighth & 1) != 0) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                queryResult = Engine.executeHelperVariant396(resolvedEntity);
                if ((queryResult & 1) == 0) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    if (((resolvedEntity.entityFlags) & 1) != 0) {
                        shouldJumpSecond = true;
                    }
                }
            }
        }
        enterBranchThird = Boolean(shouldJumpSecond);
        if (!enterBranchThird) {
            board = Board.getCurrent();
            rtClassNext = CaulipowerProjectile.getStaticClass();
            queryResultNinth = Board.spawnGridItemAtCell(board, rtClassNext);
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
            queryResultTenth = CaulipowerProjectile.processCaulipowerStepSecondary(queryResultNinth, entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
        }
        if (enterBranchThird || ((queryResultTenth & 1) != 0)) {
            WeakRef.initEmpty(entityWeakRefAux);
            WeakRef.assign(entityWeakRef, entityWeakRefAux);
            WeakRef.clear(entityWeakRefAux);
            queryResultNext = Engine.executeHelperVariant176(this);
            resolvedEntity = queryResultNext;
            if (resolvedEntity != 0) {
                rtClass = Plant.getStaticClass();
                isMatch = resolvedEntity.isInstanceOf(rtClass);
                if ((isMatch & 1) != 0) {
                    if (Memory.readInt64(resolvedEntity, 128) != 0) {
                        CaulipowerProjectile.processCaulipowerStepFourth(entityWeakRefNext);
                        WeakRef.copyAssign(this.targetZombie, entityWeakRefNext);
                        WeakRef.clear(entityWeakRefNext);
                    }
                }
            }
        }
        let isMatchAux = WeakRef.isValid(entityWeakRef);
        shouldJumpFirst = false;
        if ((isMatchAux & 1) != 0) {
            queryResultAlt = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResultAlt, entityWeakRef, entityWeakRefAux);
            isMatchNext = WeakRef.isNull(entityWeakRefAux);
            resolvedEntity = queryResultAlt;
            computedMetricNext = this.velocityZ;
            computedMetricAlt = this.velocityX;
            targetYNext = this.positionY;
            computedMetricAux = this.velocityY;
            targetX = this.positionX;
            if ((isMatchNext & 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                queryResultAux = WeakRef.getTableId(entityWeakRefAux);
                queryResultSlot11 = ObjectIdManager.getTable(resolvedEntity, queryResultAux);
                result = queryResultSlot11;
                if (result == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultSlot12 = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                    entityWeakRef = queryResultSlot12;
                }
            }
        } else {
            queryResultExtra = Board.attachEffectToEntity(this);
            return queryResultExtra;
            entityWeakRef = 0;
        }
        WeakRef.clear(entityWeakRefAux);
        targetY = entityWeakRef.positionY - targetYNext;
        if (Math.abs(entityWeakRef.positionX - targetX) < 0.001) {
            targetY = Memory.readFloat32(CaulipowerProjectile.staticDescriptorPrimary + ((targetY < 0.0) << 2));
        } else {
            queryResultFifth = Math.atan2(-targetY);
            targetY = queryResultFifth;
        }
        elapsedDuration = computedMetricExtra;
        if (Math.abs(targetY) > 3.1415927) {
            computedMetricFifth = simd_bit_16b(6.2831855, computedMetricExtra, simd_splat_imm(9223372039002259456));
            computedMetric = targetY - computedMetricFifth;
        }
        this.rotation = computedMetric;
        Memory.writeBlock128(localData, computedMetricExtra);
        let queryResultSlot13 = Math.cos();
        computedMetricExtra = Math.sqrt(((computedMetricAlt * computedMetricAlt) + (computedMetricAux * computedMetricAux)) + (computedMetricNext * computedMetricNext));
        let workItem = computedMetricNext;
        computedMetricNext = Math.sqrt(((computedMetricAlt * computedMetricAlt) + (computedMetricAux * computedMetricAux)) + (computedMetricNext * computedMetricNext));
        computedMetricAlt = ((computedMetricAlt * computedMetricAlt) + (computedMetricAux * computedMetricAux)) + (workItem * workItem);
        elapsedDurationAlt = queryResultSlot13;
        if (StreamRuntime.flushOverflow(computedMetricExtra, computedMetricExtra)) {
            queryResultSixth = Math.sqrt(computedMetricSixth);
            targetY = queryResultSixth;
        }
        let queryResultSlot14 = Math.sin(Memory.readBlock128(localData));
        elapsedDurationAlt = queryResultSlot14;
        computedMetricAux = targetYNext * targetY;
        if (StreamRuntime.flushOverflow(computedMetricNext, computedMetricNext)) {
            queryResultSeventh = Math.sqrt(computedMetricSixth);
            elapsedDurationNext = queryResultSeventh;
        }
        this.velocityX = computedMetricAux;
        this.velocityY = -(targetYNext * computedMetricNext);
        this.velocityZ = 0;
        let queryResultSlot15 = super.initializeTrajectory(duration);
        return queryResultSlot15;
    }

    checkCollisions(target) {
        let rtClass = 0, isMatch = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0;
        if (target != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                if (((Memory.readUint8(target, 371)) & BitUtils.bitMask(1)) == 0) {
                    resolvedEntity = WeakRef.resolve(this.targetZombie);
                    if (resolvedEntity != target) {
                        result = 0;
                        return (result) & 1;
                    }
                    queryResult = Engine.executeHelperVariant176(this);
                    CaulipowerProjectile.processEnchantmintStep(target, this.HealsOnHypnosis, queryResult, this.HypnotismHealPercentage);
                }
            }
        }
        let queryResultNext = super.checkCollisions(target);
        result = queryResultNext;
        return (result) & 1;
    }

    static processCaulipowerStep(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = zombie;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemAlt = zombie;
        workItemAux = Memory.readInt64(zombie);
        workItemExtra = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 3) + 1) >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemAux;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemEighth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemEighth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                        if ((workItemEighth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemEighth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 3);
                result = allocatedBuffer;
                workItemSixth = allocatedBuffer;
            }
            Memory.writeInt64((workItemSixth + (workItemSeventh << 3)), Memory.readInt64(target));
            workItemFifth = workItemSixth + (workItemEighth << 3);
            workItemSeventh = (workItemSixth + (workItemSeventh << 3)) + 8;
            if (workItemExtra >= 1) {
                queryResultNext = Memory.copy(workItemSixth, workItemAux, workItemExtra);
                result = queryResultNext;
            }
            Memory.writeInt64(zombie, workItemSixth);
            Memory.writeInt64(zombie, 8, workItemSeventh);
            Memory.writeInt64(zombie, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processCoinSilver(zombie, target) {
        let queryResultNext = 0, boardAlt = 0, queryResultAlt = 0, boardAux = 0, queryResultAux = 0, boardExtra = 0, rtClass = 0, queryResultExtra = 0, queryResultFifth = 0, boardFifth = 0;
        let queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0;
        let queryResultSlot16 = 0, boardSixth = 0, queryResultSlot17 = 0, computedMetricAux = 0, computedMetricExtra = 0, boardSeventh = 0, queryResultSlot18 = 0, boardEighth = 0, queryResultSlot19 = 0, computedMetricAlt = 0;
        let computedMetricFifth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, skipSectionStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, skipSectionStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, skipSectionStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, enterBranchStep33 = false, enterBranchStep34 = false, enterBranchStep35 = false, skipSectionStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, enterBranchStep42 = false, enterBranchStep43 = false, enterBranchStep44 = false, enterBranchStep45 = false, enterBranchStep46 = false, enterBranchStep47 = false, enterBranchStep48 = false, enterBranchStep49 = false, enterBranchStep50 = false, enterBranchStep51 = false, enterBranchStep52 = false, enterBranchStep53 = false, enterBranchStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, shouldJumpStep62 = false, shouldJumpStep63 = false, shouldJumpStep64 = false, shouldJumpStep65 = false, shouldJumpStep66 = false, shouldJumpStep67 = false, shouldJumpStep68 = false, shouldJumpStep69 = false, shouldJumpStep70 = false, shouldJumpStep71 = false, shouldJumpStep72 = false, shouldJumpStep73 = false, shouldJumpStep74 = false, shouldJumpStep75 = false, shouldJumpStep76 = false, shouldJumpStep77 = false, shouldJumpStep78 = false, shouldJumpStep79 = false, enterBranchStep80 = false, enterBranchStep81 = false, enterBranchStep82 = false, enterBranchStep83 = false, enterBranchStep84 = false, enterBranchStep85 = false, enterBranchStep86 = false, enterBranchStep87 = false, enterBranchStep88 = false, enterBranchStep89 = false, enterBranchStep90 = false, enterBranchStep91 = false, enterBranchStep92 = false, enterBranchStep93 = false, enterBranchStep94 = false, enterBranchStep95 = false, enterBranchStep96 = false, enterBranchStep97 = false, enterBranchStep98 = false, enterBranchStep99 = false, shouldJumpStep100 = false, shouldJumpStep101 = false, shouldJumpStep102 = false, shouldJumpStep103 = false, shouldJumpStep104 = false, shouldJumpStep105 = false, shouldJumpStep106 = false, shouldJumpStep107 = false, shouldJumpStep108 = false, shouldJumpStep109 = false, shouldJumpStep110 = false, shouldJumpStep111 = false, shouldJumpStep112 = false, shouldJumpStep113 = false;
        let computedMetric = 0, board = 0, queryResult = 0, boardNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, typeDirectory = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, entityWeakRefExtra = 0, localDataEighth = 0, targetX = 0, localDataNinth = 0, computedMetricNext = 0, localDataTenth = 0;
        workItem = zombie - 1;
        workItemNext = target;
        typeDirectory = 0;
        workItemAlt = zombie;
        shouldJumpSecond = false;
        shouldJumpSixth = false;
        shouldJumpStep9 = false;
        shouldJumpStep13 = false;
        shouldJumpStep17 = false;
        shouldJumpStep20 = false;
        shouldJumpStep25 = false;
        enterBranchStep28 = false;
        enterBranchStep42 = false;
        enterBranchStep43 = false;
        shouldJumpStep58 = false;
        enterBranchStep80 = false;
        enterBranchStep81 = false;
        shouldJumpStep113 = false;
        while (true) {
            shouldJumpStep112 = false;
            while (enterBranchStep81 || true) {
                enterBranchStep82 = Boolean(enterBranchStep81);
                shouldJumpStep111 = false;
                while (enterBranchStep82 || (enterBranchStep80 || true)) {
                    enterBranchStep83 = Boolean(enterBranchStep82);
                    shouldJumpStep100 = false;
                    if (!enterBranchStep83) {
                        if (enterBranchStep80) {
                            shouldJumpStep100 = true;
                        }
                        if (!shouldJumpStep100) {
                            shouldJumpStep57 = false;
                        }
                    }
                    if (shouldJumpStep100) {
                        shouldJumpStep111 = true;
                        break;
                    }
                    shouldJumpStep110 = false;
                    while (enterBranchStep83 || (enterBranchStep43 || true)) {
                        enterBranchStep84 = Boolean(enterBranchStep83);
                        if (!enterBranchStep84) {
                            enterBranchStep44 = Boolean(enterBranchStep43);
                            shouldJumpStep56 = false;
                        }
                        shouldJumpStep109 = false;
                        while (enterBranchStep84 || (enterBranchStep44 || (enterBranchStep42 || true))) {
                            enterBranchStep85 = Boolean(enterBranchStep84);
                            if (!enterBranchStep85) {
                                enterBranchStep45 = Boolean(enterBranchStep44);
                                shouldJumpStep55 = false;
                                if (!enterBranchStep45) {
                                    if (enterBranchStep42) {
                                        shouldJumpStep55 = true;
                                    }
                                }
                                if (shouldJumpStep55) {
                                    shouldJumpStep56 = true;
                                    break;
                                }
                            }
                            enterBranchStep86 = false;
                            enterBranchStep87 = false;
                            enterBranchStep88 = false;
                            enterBranchStep89 = false;
                            shouldJumpStep108 = false;
                            while (true) {
                                shouldJumpStep107 = false;
                                while (enterBranchStep89 || true) {
                                    enterBranchStep90 = Boolean(enterBranchStep89);
                                    shouldJumpStep106 = false;
                                    while (enterBranchStep90 || (enterBranchStep88 || true)) {
                                        enterBranchStep91 = Boolean(enterBranchStep90);
                                        shouldJumpStep101 = false;
                                        if (!enterBranchStep91) {
                                            if (enterBranchStep88) {
                                                shouldJumpStep101 = true;
                                            }
                                        }
                                        if (shouldJumpStep101) {
                                            shouldJumpStep106 = true;
                                            break;
                                        }
                                        shouldJumpStep105 = false;
                                        while (enterBranchStep91 || (enterBranchStep87 || true)) {
                                            enterBranchStep92 = Boolean(enterBranchStep91);
                                            shouldJumpStep102 = false;
                                            if (!enterBranchStep92) {
                                                if (enterBranchStep87) {
                                                    shouldJumpStep102 = true;
                                                }
                                            }
                                            if (shouldJumpStep102) {
                                                shouldJumpStep105 = true;
                                                break;
                                            }
                                            shouldJumpStep104 = false;
                                            if (enterBranchStep92 || (enterBranchStep86 || (enterBranchStep85 || (enterBranchStep45 || (enterBranchStep28 || (workItem <= 13)))))) {
                                                enterBranchStep93 = Boolean(enterBranchStep92);
                                                shouldJumpStep103 = false;
                                                if (!enterBranchStep93) {
                                                    if (enterBranchStep86) {
                                                        shouldJumpStep103 = true;
                                                    }
                                                    if (!shouldJumpStep103) {
                                                        if (enterBranchStep85) {
                                                            shouldJumpStep103 = true;
                                                        }
                                                        if (!shouldJumpStep103) {
                                                            enterBranchStep46 = Boolean(enterBranchStep45);
                                                            if (!enterBranchStep46) {
                                                                enterBranchStep29 = Boolean(enterBranchStep28);
                                                                if (!enterBranchStep29) {
                                                                    computedMetric = Memory.readInt32(CaulipowerProjectile.staticDescriptorPrimary + (workItem << 2)) + CaulipowerProjectile.staticDescriptorPrimary;
                                                                    shouldJumpFirst = false;
                                                                    shouldJumpFifth = false;
                                                                    shouldJumpEighth = false;
                                                                    shouldJumpStep12 = false;
                                                                    shouldJumpStep16 = false;
                                                                    shouldJumpStep19 = false;
                                                                    shouldJumpStep24 = false;
                                                                    if (!((computedMetric == 0) || (computedMetric == 1))) {
                                                                        if (computedMetric == 2) {
                                                                            shouldJumpStep19 = true;
                                                                        }
                                                                        shouldJumpStep23 = false;
                                                                        if (!shouldJumpStep19) {
                                                                            if ((computedMetric == 3) || (computedMetric == 4) || (computedMetric == 5) || (computedMetric == 6)) return typeDirectory;
                                                                            if (computedMetric == 7) {
                                                                                shouldJumpEighth = true;
                                                                            }
                                                                            shouldJumpStep11 = false;
                                                                            shouldJumpStep15 = false;
                                                                            shouldJumpStep22 = false;
                                                                            if (!shouldJumpEighth) {
                                                                                if ((computedMetric == 8) || (computedMetric == 9)) {
                                                                                    shouldJumpStep22 = true;
                                                                                }
                                                                                if (!shouldJumpStep22) {
                                                                                    if (computedMetric == 10) {
                                                                                        shouldJumpStep15 = true;
                                                                                    }
                                                                                    if (!shouldJumpStep15) {
                                                                                        if (computedMetric == 11) {
                                                                                            shouldJumpStep11 = true;
                                                                                        }
                                                                                        if (!shouldJumpStep11) {
                                                                                            if (computedMetric == 12) {
                                                                                                shouldJumpFirst = true;
                                                                                            }
                                                                                            shouldJumpFourth = false;
                                                                                            if (!shouldJumpFirst) {
                                                                                                if (computedMetric == 13) {
                                                                                                    shouldJumpFourth = true;
                                                                                                }
                                                                                                if (!shouldJumpFourth) {
                                                                                                    return typeDirectory;
                                                                                                }
                                                                                            }
                                                                                            if (shouldJumpFourth) {
                                                                                                shouldJumpFifth = true;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep22) {
                                                                                shouldJumpStep23 = true;
                                                                            }
                                                                            if (!shouldJumpStep23) {
                                                                                if (shouldJumpStep15) {
                                                                                    shouldJumpStep16 = true;
                                                                                }
                                                                                if (!shouldJumpStep16) {
                                                                                    if (shouldJumpStep11) {
                                                                                        shouldJumpStep12 = true;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep23) {
                                                                            shouldJumpStep24 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep24) {
                                                                        shouldJumpStep25 = true;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep103) {
                                                    shouldJumpStep104 = true;
                                                }
                                                if (!shouldJumpStep104) {
                                                    if (enterBranchStep93 || (enterBranchStep46 || (enterBranchStep29 || (!shouldJumpStep25)))) {
                                                        enterBranchStep94 = Boolean(enterBranchStep93);
                                                        if (!enterBranchStep94) {
                                                            enterBranchStep47 = Boolean(enterBranchStep46);
                                                            if (!enterBranchStep47) {
                                                                enterBranchStep30 = Boolean(enterBranchStep29);
                                                                if (!enterBranchStep30) {
                                                                    if (shouldJumpStep19) {
                                                                        shouldJumpStep20 = true;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (enterBranchStep94 || (enterBranchStep47 || (enterBranchStep30 || (!shouldJumpStep20)))) {
                                                            enterBranchStep95 = Boolean(enterBranchStep94);
                                                            if (!enterBranchStep95) {
                                                                enterBranchStep48 = Boolean(enterBranchStep47);
                                                                if (!enterBranchStep48) {
                                                                    enterBranchStep31 = Boolean(enterBranchStep30);
                                                                    if (!enterBranchStep31) {
                                                                        if (shouldJumpStep16) {
                                                                            shouldJumpStep17 = true;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (enterBranchStep95 || (enterBranchStep48 || (enterBranchStep31 || (!shouldJumpStep17)))) {
                                                                enterBranchStep96 = Boolean(enterBranchStep95);
                                                                if (!enterBranchStep96) {
                                                                    enterBranchStep49 = Boolean(enterBranchStep48);
                                                                    if (!enterBranchStep49) {
                                                                        enterBranchStep32 = Boolean(enterBranchStep31);
                                                                        if (!enterBranchStep32) {
                                                                            if (shouldJumpStep12) {
                                                                                shouldJumpStep13 = true;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (enterBranchStep96 || (enterBranchStep49 || (enterBranchStep32 || (!shouldJumpStep13)))) {
                                                                    enterBranchStep97 = Boolean(enterBranchStep96);
                                                                    if (!enterBranchStep97) {
                                                                        enterBranchStep50 = Boolean(enterBranchStep49);
                                                                        if (!enterBranchStep50) {
                                                                            enterBranchStep33 = Boolean(enterBranchStep32);
                                                                            if (!enterBranchStep33) {
                                                                                if (shouldJumpEighth) {
                                                                                    shouldJumpStep9 = true;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                    if (enterBranchStep97 || (enterBranchStep50 || (enterBranchStep33 || (!shouldJumpStep9)))) {
                                                                        enterBranchStep98 = Boolean(enterBranchStep97);
                                                                        if (!enterBranchStep98) {
                                                                            enterBranchStep51 = Boolean(enterBranchStep50);
                                                                            if (!enterBranchStep51) {
                                                                                enterBranchStep34 = Boolean(enterBranchStep33);
                                                                                if (!enterBranchStep34) {
                                                                                    if (shouldJumpFifth) {
                                                                                        shouldJumpSixth = true;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                        if (enterBranchStep98 || (enterBranchStep51 || (enterBranchStep34 || (!shouldJumpSixth)))) {
                                                                            enterBranchStep99 = Boolean(enterBranchStep98);
                                                                            if (!enterBranchStep99) {
                                                                                enterBranchStep52 = Boolean(enterBranchStep51);
                                                                                if (!enterBranchStep52) {
                                                                                    enterBranchStep35 = Boolean(enterBranchStep34);
                                                                                    if (!enterBranchStep35) {
                                                                                        if (shouldJumpFirst) {
                                                                                            shouldJumpSecond = true;
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (enterBranchStep99 || (enterBranchStep52 || (enterBranchStep35 || (!shouldJumpSecond)))) {
                                                                                if (!enterBranchStep99) {
                                                                                    enterBranchStep53 = Boolean(enterBranchStep52);
                                                                                    if (!enterBranchStep53) {
                                                                                        skipSectionStep36 = Boolean(enterBranchStep35);
                                                                                    }
                                                                                    if (!enterBranchStep53) {
                                                                                        if (!skipSectionStep36) {
                                                                                            targetX = 0;
                                                                                        }
                                                                                    }
                                                                                    if (!enterBranchStep53) {
                                                                                        if (!skipSectionStep36) {
                                                                                            computedMetricNext = 0;
                                                                                        }
                                                                                    }
                                                                                    if (!enterBranchStep53) {
                                                                                        if (!skipSectionStep36) {
                                                                                            localDataTenth = 0;
                                                                                        }
                                                                                    }
                                                                                    if (!enterBranchStep53) {
                                                                                        if (!skipSectionStep36) {
                                                                                            stepGuard: {
                                                                                                if ((workItemAlt) != 2) {
                                                                                                    if ((workItemAlt) != 1) break stepGuard;
                                                                                                    StringUtils.assign(targetX, "coin_silver", 11);
                                                                                                } else {
                                                                                                    StringUtils.assign(targetX, "coin_gold", 9);
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    if (!enterBranchStep53) {
                                                                                        if (!skipSectionStep36) {
                                                                                            board = Board.getCurrent();
                                                                                        }
                                                                                    }
                                                                                    if (!enterBranchStep53) {
                                                                                        if (!skipSectionStep36) {
                                                                                            queryResultNext = Board.snapEntityToCellCenter(board, targetX, target);
                                                                                        }
                                                                                    }
                                                                                    if (!enterBranchStep53) {
                                                                                        if (!skipSectionStep36) {
                                                                                            typeDirectory = queryResultNext;
                                                                                        }
                                                                                    }
                                                                                }
                                                                                enterBranchStep89 = false;
                                                                                enterBranchStep88 = false;
                                                                                enterBranchStep87 = false;
                                                                                enterBranchStep86 = false;
                                                                                enterBranchStep81 = false;
                                                                                enterBranchStep80 = false;
                                                                                if (enterBranchStep53 || (!skipSectionStep36)) {
                                                                                    enterBranchStep54 = Boolean(enterBranchStep53);
                                                                                    if (enterBranchStep54 || ((targetX & 1) != 0)) {
                                                                                        if (!enterBranchStep54) {
                                                                                            result = localDataTenth;
                                                                                        }
                                                                                        enterBranchStep43 = false;
                                                                                        enterBranchStep42 = false;
                                                                                        Memory.release(result);
                                                                                    }
                                                                                }
                                                                                skipSectionStep36 = false;
                                                                                enterBranchStep28 = false;
                                                                                if (typeDirectory != 0) {
                                                                                    if (typeDirectory.positionY >= 490.0) {
                                                                                        targetX = typeDirectory.positionX;
                                                                                        computedMetricNext = typeDirectory.positionZ;
                                                                                        typeDirectory.handleVirtualRealObjectStep(targetX);
                                                                                        if ((Memory.readInt32(typeDirectory, 360)) == 1) {
                                                                                            Memory.writeFloat64(localDataAlt, 0.0);
                                                                                            localDataExtra = 0;
                                                                                            Memory.writeFloat64(localDataNext, 0.0);
                                                                                            BowlingBulbProjectile.processBowlingBulbProjectileStep(typeDirectory, localDataAlt, localDataNext, localDataEighth);
                                                                                            Engine.executeHelperVariant93(typeDirectory, localDataAlt, localDataNext, localDataEighth);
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
                                                }
                                            }
                                            if (shouldJumpStep104) {
                                                shouldJumpStep105 = true;
                                                break;
                                            }
                                            if (!shouldJumpStep25) {
                                                skipSectionStep21 = Boolean(shouldJumpStep20);
                                                if (!skipSectionStep21) {
                                                    skipSectionStep18 = Boolean(shouldJumpStep17);
                                                }
                                                if (!skipSectionStep21) {
                                                    if (!skipSectionStep18) {
                                                        skipSectionStep14 = Boolean(shouldJumpStep13);
                                                    }
                                                }
                                                if (!skipSectionStep21) {
                                                    if (!skipSectionStep18) {
                                                        if (!skipSectionStep14) {
                                                            skipSectionStep10 = Boolean(shouldJumpStep9);
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep21) {
                                                    if (!skipSectionStep18) {
                                                        if (!skipSectionStep14) {
                                                            if (!skipSectionStep10) {
                                                                skipSectionSeventh = Boolean(shouldJumpSixth);
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep21) {
                                                    if (!skipSectionStep18) {
                                                        if (!skipSectionStep14) {
                                                            if (!skipSectionStep10) {
                                                                if (!skipSectionSeventh) {
                                                                    skipSectionThird = Boolean(shouldJumpSecond);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep21) {
                                                    if (!skipSectionStep18) {
                                                        if (!skipSectionStep14) {
                                                            if (!skipSectionStep10) {
                                                                if (!skipSectionSeventh) {
                                                                    if (!skipSectionThird) {
                                                                        return typeDirectory;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep21) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    boardAlt = Board.getCurrent();
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep21) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    targetX = 0;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep21) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    computedMetricNext = 0;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep21) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    localDataTenth = 0;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep21) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    targetX = (((workItemAlt) == 9) ? 13 : 7) << 1;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep21) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    Memory.copy((targetX | 1), (((workItemAlt) == 9) ? "present_shiny" : "present"), (((workItemAlt) == 9) ? 13 : 7));
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep21) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    Memory.writeUint8((targetX | 1) + (((workItemAlt) == 9) ? 13 : 7), 0);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep21) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    queryResultAlt = Board.snapEntityToCellCenter(boardAlt, targetX, target);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep21) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    typeDirectory = queryResultAlt;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            shouldJumpStep64 = false;
                                            if (!skipSectionStep21) {
                                                shouldJumpStep63 = false;
                                                if (!skipSectionStep18) {
                                                    shouldJumpStep62 = false;
                                                    if (!skipSectionStep14) {
                                                        shouldJumpStep61 = false;
                                                        if (!skipSectionStep10) {
                                                            shouldJumpStep60 = false;
                                                            if (!skipSectionSeventh) {
                                                                shouldJumpStep59 = false;
                                                                if (!skipSectionThird) {
                                                                    shouldJumpStep59 = true;
                                                                }
                                                                if (shouldJumpStep59) {
                                                                    shouldJumpStep60 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep60) {
                                                                shouldJumpStep61 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep61) {
                                                            shouldJumpStep62 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep62) {
                                                        shouldJumpStep63 = true;
                                                    }
                                                }
                                                if (shouldJumpStep63) {
                                                    shouldJumpStep64 = true;
                                                }
                                            }
                                            if (shouldJumpStep64) {
                                                enterBranchStep86 = true;
                                                continue;
                                            }
                                            break;
                                        }
                                        if (shouldJumpStep105) {
                                            shouldJumpStep106 = true;
                                            break;
                                        }
                                        skipSectionStep21 = false;
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep14) {
                                                if (!skipSectionStep10) {
                                                    if (!skipSectionSeventh) {
                                                        if (!skipSectionThird) {
                                                            targetX = 0;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep14) {
                                                if (!skipSectionStep10) {
                                                    if (!skipSectionSeventh) {
                                                        if (!skipSectionThird) {
                                                            computedMetricNext = 0;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep14) {
                                                if (!skipSectionStep10) {
                                                    if (!skipSectionSeventh) {
                                                        if (!skipSectionThird) {
                                                            localDataTenth = 0;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep14) {
                                                if (!skipSectionStep10) {
                                                    if (!skipSectionSeventh) {
                                                        if (!skipSectionThird) {
                                                            StringUtils.assign(targetX, "gem_diamond", 11);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep14) {
                                                if (!skipSectionStep10) {
                                                    if (!skipSectionSeventh) {
                                                        if (!skipSectionThird) {
                                                            boardAux = Board.getCurrent();
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep14) {
                                                if (!skipSectionStep10) {
                                                    if (!skipSectionSeventh) {
                                                        if (!skipSectionThird) {
                                                            queryResultAux = Board.snapEntityToCellCenter(boardAux, targetX, target);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep14) {
                                                if (!skipSectionStep10) {
                                                    if (!skipSectionSeventh) {
                                                        if (!skipSectionThird) {
                                                            typeDirectory = queryResultAux;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        shouldJumpStep69 = false;
                                        if (!skipSectionStep18) {
                                            shouldJumpStep68 = false;
                                            if (!skipSectionStep14) {
                                                shouldJumpStep67 = false;
                                                if (!skipSectionStep10) {
                                                    shouldJumpStep66 = false;
                                                    if (!skipSectionSeventh) {
                                                        shouldJumpStep65 = false;
                                                        if (!skipSectionThird) {
                                                            shouldJumpStep65 = true;
                                                        }
                                                        if (shouldJumpStep65) {
                                                            shouldJumpStep66 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep66) {
                                                        shouldJumpStep67 = true;
                                                    }
                                                }
                                                if (shouldJumpStep67) {
                                                    shouldJumpStep68 = true;
                                                }
                                            }
                                            if (shouldJumpStep68) {
                                                shouldJumpStep69 = true;
                                            }
                                        }
                                        if (shouldJumpStep69) {
                                            enterBranchStep87 = true;
                                            continue;
                                        }
                                        break;
                                    }
                                    if (shouldJumpStep106) {
                                        shouldJumpStep107 = true;
                                        break;
                                    }
                                    skipSectionStep18 = false;
                                    if (!skipSectionStep14) {
                                        if (!skipSectionStep10) {
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionThird) {
                                                    boardExtra = Board.getCurrent();
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep14) {
                                        if (!skipSectionStep10) {
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionThird) {
                                                    rtClass = LawnMowerModule.getStaticClass();
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep14) {
                                        if (!skipSectionStep10) {
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionThird) {
                                                    queryResultExtra = Engine.executeHelperVariant334(Memory.readInt64(boardExtra, 992), rtClass);
                                                }
                                            }
                                        }
                                    }
                                    shouldJumpStep75 = false;
                                    if (!skipSectionStep14) {
                                        shouldJumpStep74 = false;
                                        if (!skipSectionStep10) {
                                            shouldJumpStep73 = false;
                                            if (!skipSectionSeventh) {
                                                shouldJumpStep72 = false;
                                                if (!skipSectionThird) {
                                                    shouldJumpStep71 = false;
                                                    if (queryResultExtra != 0) {
                                                        queryResult = BowlingBulbProjectile.processBowlingBulbProjectileStepFourth();
                                                        shouldJumpStep70 = false;
                                                        if ((queryResult & 1) != 0) {
                                                            boardNext = Board.getCurrent();
                                                            queryResultFifth = Board.snapEntityToCellCenter(boardNext, "lawn_mower", target);
                                                            typeDirectory = queryResultFifth;
                                                            shouldJumpStep70 = true;
                                                        }
                                                        if (shouldJumpStep70) {
                                                            shouldJumpStep71 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep71) {
                                                        shouldJumpStep72 = true;
                                                    }
                                                }
                                                if (shouldJumpStep72) {
                                                    shouldJumpStep73 = true;
                                                }
                                            }
                                            if (shouldJumpStep73) {
                                                shouldJumpStep74 = true;
                                            }
                                        }
                                        if (shouldJumpStep74) {
                                            shouldJumpStep75 = true;
                                        }
                                    }
                                    if (shouldJumpStep75) {
                                        enterBranchStep88 = true;
                                        continue;
                                    }
                                    break;
                                }
                                if (shouldJumpStep107) {
                                    shouldJumpStep108 = true;
                                    break;
                                }
                                if (!skipSectionStep14) {
                                    if (!skipSectionStep10) {
                                        if (!skipSectionSeventh) {
                                            if (!skipSectionThird) {
                                                typeDirectory = 0;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep14) {
                                    if (!skipSectionStep10) {
                                        if (!skipSectionSeventh) {
                                            if (!skipSectionThird) {
                                                return typeDirectory;
                                            }
                                        }
                                    }
                                }
                                skipSectionStep14 = false;
                                if (!skipSectionStep10) {
                                    if (!skipSectionSeventh) {
                                        if (!skipSectionThird) {
                                            boardFifth = Board.getCurrent();
                                        }
                                    }
                                }
                                if (!skipSectionStep10) {
                                    if (!skipSectionSeventh) {
                                        if (!skipSectionThird) {
                                            targetX = 12;
                                        }
                                    }
                                }
                                if (!skipSectionStep10) {
                                    if (!skipSectionSeventh) {
                                        if (!skipSectionThird) {
                                            localDataNinth = StringUtils.packAscii("spro");
                                        }
                                    }
                                }
                                if (!skipSectionStep10) {
                                    if (!skipSectionSeventh) {
                                        if (!skipSectionThird) {
                                            queryResultSixth = Board.snapEntityToCellCenter(boardFifth, targetX, target);
                                        }
                                    }
                                }
                                if (!skipSectionStep10) {
                                    if (!skipSectionSeventh) {
                                        if (!skipSectionThird) {
                                            typeDirectory = queryResultSixth;
                                        }
                                    }
                                }
                                shouldJumpStep78 = false;
                                if (!skipSectionStep10) {
                                    shouldJumpStep77 = false;
                                    if (!skipSectionSeventh) {
                                        shouldJumpStep76 = false;
                                        if (!skipSectionThird) {
                                            shouldJumpStep76 = true;
                                        }
                                        if (shouldJumpStep76) {
                                            shouldJumpStep77 = true;
                                        }
                                    }
                                    if (shouldJumpStep77) {
                                        shouldJumpStep78 = true;
                                    }
                                }
                                if (shouldJumpStep78) {
                                    enterBranchStep89 = true;
                                    continue;
                                }
                                break;
                            }
                            if (shouldJumpStep108) {
                                shouldJumpStep109 = true;
                                break;
                            }
                            skipSectionStep10 = false;
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    targetX = 0;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    computedMetricNext = 0;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    localDataTenth = 0;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    localDataEighth = 22;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    queryResultSeventh = Board.getLevelModuleManager(localDataEighth);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    if ((queryResultSeventh & 1) != 0) {
                                        typeDirectory = Memory.readInt64(CaulipowerProjectile.staticDescriptorSecondary);
                                        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPowerupTypeDirectory();
                                        localDataAlt = 0;
                                        localDataExtra = 0;
                                        localDataFifth = 0;
                                        localDataAlt = 38;
                                        localDataSixth = StringUtils.packAscii("ger");
                                        Memory.writeBlock128(localData, Memory.readBlock128("powerupwizardfinger"));
                                        queryResultEighth = BowlingBulbProjectile.processBowlingBulbProjectileStepSecondary((typeDirectory + 8), "powerupwizardfinger");
                                        workItemAlt = queryResultEighth;
                                        if ((typeDirectory + 16) != workItemAlt) {
                                            WeakRef.initEmpty(entityWeakRefExtra);
                                            WeakRef.copyAssign(entityWeakRefExtra, (workItemAlt + 56));
                                        } else {
                                            WeakRef.initEmpty(entityWeakRefExtra);
                                        }
                                        typeDirectory = WeakRef.resolve(entityWeakRefExtra);
                                        WeakRef.clear(entityWeakRefExtra);
                                        typeDirectory = Memory.readUint8(typeDirectory, 185);
                                        if ((typeDirectory) != 0) {
                                            localDataAlt = 0;
                                            localDataExtra = 0;
                                            localDataAlt = 38;
                                            localDataFifth = 0;
                                            Memory.writeBlock128(localDataAux, Memory.readBlock128(localData));
                                            localDataSixth = StringUtils.packAscii("ger");
                                            workItem = computedMetricNext;
                                            if (workItem < localDataTenth) {
                                                Memory.writeInt64(workItem, 16, localDataFifth);
                                                Memory.writeBlock128(workItem, Memory.readBlock128(localDataAlt));
                                                localDataAlt = 0;
                                                localDataExtra = 0;
                                                localDataFifth = 0;
                                                computedMetricNext = computedMetricNext + 24;
                                            } else {
                                                ReflectionBuilder.registerField(targetX, localDataAlt);
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    localDataEighth = 24;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    queryResultNinth = Board.getLevelModuleManager(localDataEighth);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    if ((queryResultNinth & 1) != 0) {
                                        typeDirectory = Memory.readInt64(CaulipowerProjectile.staticDescriptorSecondary);
                                        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPowerupTypeDirectory();
                                        localDataAlt = 0;
                                        localDataExtra = 0;
                                        localDataFifth = 0;
                                        localDataAlt = 36;
                                        localDataSixth = 25961;
                                        Memory.writeBlock128(localData, Memory.readBlock128("poweruppinchzombie"));
                                        computedMetricAlt = "poweruppinchzombie";
                                        queryResultTenth = BowlingBulbProjectile.processBowlingBulbProjectileStepSecondary((typeDirectory + 8), computedMetricAlt);
                                        workItemAlt = queryResultTenth;
                                        if ((typeDirectory + 16) != workItemAlt) {
                                            WeakRef.initEmpty(entityWeakRefAux);
                                            WeakRef.copyAssign(entityWeakRefAux, (workItemAlt + 56));
                                        } else {
                                            WeakRef.initEmpty(entityWeakRefAux);
                                        }
                                        typeDirectory = WeakRef.resolve(entityWeakRefAux);
                                        WeakRef.clear(entityWeakRefAux);
                                        typeDirectory = Memory.readUint8(typeDirectory, 185);
                                        if ((typeDirectory) != 0) {
                                            localDataAlt = 0;
                                            localDataExtra = 0;
                                            localDataAlt = 36;
                                            localDataFifth = 0;
                                            localDataSixth = 25961;
                                            Memory.writeBlock128(localDataAux, Memory.readBlock128(localData));
                                            localDataSeventh = 0;
                                            workItem = computedMetricNext;
                                            if (workItem < localDataTenth) {
                                                Memory.writeInt64(workItem, 16, localDataFifth);
                                                Memory.writeBlock128(workItem, Memory.readBlock128(localDataAlt));
                                                localDataAlt = 0;
                                                localDataExtra = 0;
                                                localDataFifth = 0;
                                                computedMetricNext = computedMetricNext + 24;
                                            } else {
                                                ReflectionBuilder.registerField(targetX, localDataAlt);
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    localDataEighth = 23;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    queryResultSlot11 = Board.getLevelModuleManager(localDataEighth);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    if ((queryResultSlot11 & 1) != 0) {
                                        typeDirectory = Memory.readInt64(CaulipowerProjectile.staticDescriptorSecondary);
                                        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPowerupTypeDirectory();
                                        localDataAlt = 0;
                                        localDataExtra = 0;
                                        localDataFifth = 0;
                                        localDataAlt = 36;
                                        localDataSixth = 25961;
                                        Memory.writeBlock128(localData, Memory.readBlock128("powerupflickzombie"));
                                        computedMetricAlt = "powerupflickzombie";
                                        queryResultSlot12 = BowlingBulbProjectile.processBowlingBulbProjectileStepSecondary((typeDirectory + 8), computedMetricAlt);
                                        workItemAlt = queryResultSlot12;
                                        if ((typeDirectory + 16) != workItemAlt) {
                                            WeakRef.initEmpty(entityWeakRefAlt);
                                            WeakRef.copyAssign(entityWeakRefAlt, (workItemAlt + 56));
                                        } else {
                                            WeakRef.initEmpty(entityWeakRefAlt);
                                        }
                                        typeDirectory = WeakRef.resolve(entityWeakRefAlt);
                                        WeakRef.clear(entityWeakRefAlt);
                                        typeDirectory = Memory.readUint8(typeDirectory, 185);
                                        if ((typeDirectory) != 0) {
                                            localDataAlt = 0;
                                            localDataExtra = 0;
                                            localDataAlt = 36;
                                            localDataFifth = 0;
                                            localDataSixth = 25961;
                                            Memory.writeBlock128(localDataAux, Memory.readBlock128(localData));
                                            localDataSeventh = 0;
                                            workItem = computedMetricNext;
                                            if (workItem < localDataTenth) {
                                                Memory.writeInt64(workItem, 16, localDataFifth);
                                                Memory.writeBlock128(workItem, Memory.readBlock128(localDataAlt));
                                                localDataAlt = 0;
                                                localDataExtra = 0;
                                                localDataFifth = 0;
                                                computedMetricNext = computedMetricNext + 24;
                                            } else {
                                                ReflectionBuilder.registerField(targetX, localDataAlt);
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    localDataEighth = 30;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    queryResultSlot13 = Board.getLevelModuleManager(localDataEighth);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    if ((queryResultSlot13 & 1) != 0) {
                                        typeDirectory = Memory.readInt64(CaulipowerProjectile.staticDescriptorSecondary);
                                        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPowerupTypeDirectory();
                                        localDataAlt = 0;
                                        localDataExtra = 0;
                                        localDataFifth = 0;
                                        localDataAlt = 38;
                                        localDataSixth = StringUtils.packAscii("wer");
                                        Memory.writeBlock128(localData, Memory.readBlock128("powerupflamethrower"));
                                        computedMetricAlt = "powerupflamethrower";
                                        queryResultSlot14 = BowlingBulbProjectile.processBowlingBulbProjectileStepSecondary((typeDirectory + 8), computedMetricAlt);
                                        workItemAlt = queryResultSlot14;
                                        if ((typeDirectory + 16) != workItemAlt) {
                                            WeakRef.initEmpty(entityWeakRefNext);
                                            WeakRef.copyAssign(entityWeakRefNext, (workItemAlt + 56));
                                        } else {
                                            WeakRef.initEmpty(entityWeakRefNext);
                                        }
                                        typeDirectory = WeakRef.resolve(entityWeakRefNext);
                                        WeakRef.clear(entityWeakRefNext);
                                        typeDirectory = Memory.readUint8(typeDirectory, 185);
                                        if ((typeDirectory) != 0) {
                                            localDataAlt = 0;
                                            localDataExtra = 0;
                                            localDataAlt = 38;
                                            localDataFifth = 0;
                                            Memory.writeBlock128(localDataAux, Memory.readBlock128(localData));
                                            localDataSixth = StringUtils.packAscii("wer");
                                            workItem = computedMetricNext;
                                            if (workItem < localDataTenth) {
                                                Memory.writeInt64(workItem, 16, localDataFifth);
                                                Memory.writeBlock128(workItem, Memory.readBlock128(localDataAlt));
                                                localDataAlt = 0;
                                                localDataExtra = 0;
                                                localDataFifth = 0;
                                                computedMetricNext = computedMetricNext + 24;
                                            } else {
                                                ReflectionBuilder.registerField(targetX, localDataAlt);
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    localDataEighth = 34;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    queryResultSlot15 = Board.getLevelModuleManager(localDataEighth);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    if ((queryResultSlot15 & 1) != 0) {
                                        typeDirectory = Memory.readInt64(CaulipowerProjectile.staticDescriptorSecondary);
                                        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPowerupTypeDirectory();
                                        localDataAlt = 0;
                                        localDataExtra = 0;
                                        localDataAlt = 30;
                                        localDataFifth = 0;
                                        queryResultSlot16 = BowlingBulbProjectile.processBowlingBulbProjectileStepSecondary((typeDirectory + 8), localDataAlt);
                                        workItemAlt = queryResultSlot16;
                                        if ((typeDirectory + 16) != workItemAlt) {
                                            WeakRef.initEmpty(entityWeakRef);
                                            WeakRef.copyAssign(entityWeakRef, (workItemAlt + 56));
                                        } else {
                                            WeakRef.initEmpty(entityWeakRef);
                                        }
                                        typeDirectory = WeakRef.resolve(entityWeakRef);
                                        WeakRef.clear(entityWeakRef);
                                        typeDirectory = Memory.readUint8(typeDirectory, 185);
                                        if ((typeDirectory) != 0) {
                                            localDataAlt = 0;
                                            localDataExtra = 0;
                                            localDataAlt = 30;
                                            localDataFifth = 0;
                                            workItem = computedMetricNext;
                                            if (workItem < localDataTenth) {
                                                Memory.writeInt64(workItem, 16, localDataFifth);
                                                Memory.writeBlock128(workItem, Memory.readBlock128(localDataAlt));
                                                localDataAlt = 0;
                                                localDataExtra = 0;
                                                localDataFifth = 0;
                                                computedMetricNext = computedMetricNext + 24;
                                            } else {
                                                ReflectionBuilder.registerField(targetX, localDataAlt);
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    boardSixth = Board.getCurrent();
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    queryResultSlot17 = Engine.executeHelperVariant708();
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    computedMetricAux = queryResultSlot17 - ((queryResultSlot17 / (((computedMetricNext - targetX) >> 3) * 12297829382473034411)) * (((computedMetricNext - targetX) >> 3) * 12297829382473034411));
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    computedMetricExtra = Board.snapEntityToCellCenter(boardSixth, (targetX + (computedMetricAux * 24)), target);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    workItemNext = targetX;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    typeDirectory = computedMetricExtra;
                                }
                            }
                            shouldJumpStep27 = false;
                            if (!skipSectionSeventh) {
                                shouldJumpStep26 = false;
                                if (!skipSectionThird) {
                                    if (workItemNext == 0) {
                                        shouldJumpStep26 = true;
                                    }
                                }
                                if (shouldJumpStep26) {
                                    shouldJumpStep27 = true;
                                }
                            }
                            if (shouldJumpStep27) {
                                enterBranchStep28 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep109) {
                            shouldJumpStep110 = true;
                            break;
                        }
                        if (shouldJumpStep56) {
                            shouldJumpStep57 = true;
                            break;
                        }
                        if (!skipSectionSeventh) {
                            if (!skipSectionThird) {
                                workItem = computedMetricNext;
                            }
                        }
                        shouldJumpStep39 = false;
                        if (!skipSectionSeventh) {
                            shouldJumpStep38 = false;
                            if (!skipSectionThird) {
                                shouldJumpStep37 = false;
                                if (workItem != workItemNext) {
                                    workItemAlt = workItem;
                                    do {
                                        workItemAlt = workItemAlt - 24;
                                        if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                            Memory.release(Memory.readInt64(workItem - 8));
                                        }
                                        workItem = workItemAlt;
                                    } while (workItemNext != workItem);
                                    computedMetricNext = workItemNext;
                                    result = targetX;
                                    shouldJumpStep37 = true;
                                }
                                if (shouldJumpStep37) {
                                    shouldJumpStep38 = true;
                                }
                            }
                            if (shouldJumpStep38) {
                                shouldJumpStep39 = true;
                            }
                        }
                        if (shouldJumpStep39) {
                            enterBranchStep42 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep110) {
                        shouldJumpStep111 = true;
                        break;
                    }
                    if (shouldJumpStep57) {
                        shouldJumpStep58 = true;
                        break;
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            computedMetricNext = workItemNext;
                        }
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            result = workItemNext;
                        }
                    }
                    shouldJumpStep41 = false;
                    if (!skipSectionSeventh) {
                        shouldJumpStep40 = false;
                        if (!skipSectionThird) {
                            shouldJumpStep40 = true;
                        }
                        if (shouldJumpStep40) {
                            shouldJumpStep41 = true;
                        }
                    }
                    if (shouldJumpStep41) {
                        enterBranchStep43 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep111) {
                    shouldJumpStep112 = true;
                    break;
                }
                skipSectionSeventh = false;
                if (!skipSectionThird) {
                    boardSeventh = Board.getCurrent();
                }
                if (!skipSectionThird) {
                    computedMetricFifth = "sun_small";
                }
                if (!skipSectionThird) {
                    queryResultSlot18 = Board.snapEntityToCellCenter(boardSeventh, computedMetricFifth, target);
                }
                if (!skipSectionThird) {
                    typeDirectory = queryResultSlot18;
                }
                shouldJumpStep79 = false;
                if (!skipSectionThird) {
                    shouldJumpStep79 = true;
                }
                if (shouldJumpStep79) {
                    enterBranchStep80 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep112) {
                shouldJumpStep113 = true;
                break;
            }
            skipSectionThird = false;
            boardEighth = Board.getCurrent();
            targetX = 0;
            computedMetricNext = 0;
            localDataTenth = 0;
            targetX = 6;
            localDataNinth = StringUtils.packAscii("sun");
            queryResultSlot19 = Board.snapEntityToCellCenter(boardEighth, targetX, target);
            typeDirectory = queryResultSlot19;
            enterBranchStep81 = true; continue;
            break;
        }
    }

    static getStaticClass() {
        if (!PlantChilibeanSubSystem._cachedRtClass) {
            PlantChilibeanSubSystem._cachedRtClass = RtClass.create("PlantChilibeanSubSystem", Projectile.getStaticClass());
            PlantChilibeanSubSystem.registerReflection();
        }
        return PlantChilibeanSubSystem._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieFlatulence", 40);
        }
    }

    static processCaulipowerStepSecondary(zombie, target) {
        let isMatch = 0;
        let entityWeakRef = {};
        let entityWeakRefNext = 0, workItem = 0, targetX = 0, workItemNext = 0;
        workItem = Memory.readInt64(zombie, 16);
        targetX = zombie.positionX;
        if (workItem != targetX) {
            entityWeakRefNext = entityWeakRef + 8;
            workItemNext = entityWeakRef + 16;
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, workItem);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, (workItem + 8));
                Memory.writeInt32(workItemNext, 16, (Memory.readInt32((workItem + 8) + 24)));
                Memory.writeBlock128(workItemNext, Memory.readBlock128((workItem + 8) + 8));
                isMatch = WeakRef.areEqual(entityWeakRefNext, target);
                WeakRef.clear(entityWeakRefNext);
                WeakRef.clear(entityWeakRef);
                workItem = workItem + 8;
                if ((isMatch & 1) != 0) {
                    return 1;
                }
                workItem = workItem + 32;
            } while (workItem != targetX);
        }
        return 0;
    }

    static processSunSmall(zombie, target, context, options, outResult) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultTenth = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, computedMetric = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0;
        localData = workItemSlot12;
        let queryResultExtra = GridItemGravestoneSunOnDestruction.processSunSmall(zombie, context, (options & 1), localDataNinth, localDataTenth, localDataEighth);
        result = queryResultExtra;
        workItemAux = workItemSlot13;
        workItemExtra = ThreadRuntime.getThreadLocalStorage();
        workItemFifth = target;
        if ((workItemSlot14 & 1) != 0) {
            localDataNinth = 0;
        }
        localDataFifth = 0;
        localDataSixth = 0;
        localDataSeventh = 0;
        workItemSixth = localDataTenth;
        shouldJumpStep11 = false;
        if (workItemSixth >= 1) {
            workItemSeventh = 30067;
            workItemEighth = 0;
            workItemNinth = 6;
            workItemTenth = 110;
            workItemSlot11 = localDataNext | 1;
            shouldJumpStep10 = false;
            do {
                localDataNext = 0;
                localDataAux = 0;
                localDataExtra = 0;
                localDataNext = workItemNinth;
                Memory.writeUint8(workItemSlot11, 2, (workItemTenth));
                Memory.writeUint16(workItemSlot11, (workItemSeventh));
                localDataAlt = 0;
                queryResultFifth = Engine.executeHelperVariant352(result, localDataNext);
                localDataSlot11 = queryResultFifth;
                result = queryResultFifth;
                workItem = localDataSixth;
                shouldJumpStep9 = false;
                if (workItem < localDataSeventh) {
                    Memory.writeInt64(workItem, result);
                    localDataSixth = localDataSixth + 8;
                    if ((localDataNext & 1) != 0) {
                        shouldJumpStep9 = true;
                    }
                } else {
                    queryResultSixth = GridItemGravestoneSunOnDestruction.processGravestoneSunOnDestructionStepFourth(localDataFifth, localDataSlot11);
                    result = queryResultSixth;
                    if ((localDataNext & 1) != 0) {
                        queryResult = Memory.release(localDataExtra);
                        result = queryResult;
                    }
                }
                if (shouldJumpStep9) {
                    shouldJumpStep10 = true;
                    break;
                }
                workItemEighth = (workItemEighth) + 1;
            } while (workItemEighth < (workItemSixth));
            if (shouldJumpStep10) {
                shouldJumpStep11 = true;
            }
        }
        workItemEighth = localDataNinth;
        shouldJumpEighth = false;
        if (workItemEighth > 0) {
            workItemExtra = 108;
            workItemSixth = localDataFifth + 8;
            workItemSeventh = localDataNext | 1;
            workItemNinth = 0;
            workItemTenth = Memory.readInt64("sun_small");
            workItemSlot11 = 18;
            shouldJumpSeventh = false;
            do {
                localDataNext = 0;
                localDataAux = 0;
                localDataExtra = 0;
                localDataNext = workItemSlot11;
                Memory.writeInt64(workItemSeventh, workItemTenth);
                Memory.writeUint8(workItemSeventh, 8, (workItemExtra));
                queryResultSeventh = Engine.executeHelperVariant352(result, localDataNext);
                localDataSlot11 = queryResultSeventh;
                result = queryResultSeventh;
                workItem = localDataSixth;
                shouldJumpSixth = false;
                if (workItem < localDataSeventh) {
                    Memory.writeInt64(workItem, result);
                    localDataSixth = localDataSixth + 8;
                    if ((localDataNext & 1) != 0) {
                        shouldJumpSixth = true;
                    }
                } else {
                    queryResultEighth = GridItemGravestoneSunOnDestruction.processGravestoneSunOnDestructionStepFourth(localDataFifth, localDataSlot11);
                    result = queryResultEighth;
                    if ((localDataNext & 1) != 0) {
                        queryResultNext = Memory.release(localDataExtra);
                        result = queryResultNext;
                    }
                }
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                    break;
                }
                workItemNinth = (workItemNinth) + 1;
            } while (workItemNinth < (workItemEighth));
            if (shouldJumpSeventh) {
                shouldJumpEighth = true;
            }
        } else {
            workItemSixth = localDataFifth + 8;
        }
        let queryResultNinth = GridItemGravestoneSunOnDestruction.processGravestoneSunOnDestructionStepTertiary(localDataFifth, Memory.readInt64(workItemSixth));
        result = queryResultNinth;
        workItemSlot11 = target;
        enterBranchFifth = false;
        while (true) {
            if (enterBranchFifth || ((localData & 1) != 0)) {
                if (!enterBranchFifth) {
                    result = localDataFifth;
                    if (Memory.readInt64(workItemSixth) == result) {
                        Memory.writeInt64(outResult, 0);
                        Memory.writeInt64(outResult, 8, 0);
                        Memory.writeInt64(outResult, 16, 0);
                        if (result != 0) {
                            Memory.writeInt64(workItemSixth, result);
                            queryResultAlt = Memory.release(result);
                            result = queryResultAlt;
                        }
                        return result;
                    }
                    workItemFifth = 3289776128;
                    workItemEighth = 0;
                    workItemTenth = workItemExtra;
                    computedMetricNext = 3.1415927;
                    computedMetricAlt = 1.5707964;
                    computedMetricAux = 100.0;
                    do {
                        Engine.executeHelperVariant91(Memory.readInt64(result + (workItemEighth << 3)), 1);
                        (Memory.readInt64(workItemSeventh + (workItemEighth << 3))).handleVirtualRealObjectStep(workItemSlot11);
                        computedMetric = ((workItemEighth + 1) * computedMetricNext) / (((Memory.readInt64(workItemSixth) - workItemSeventh) >> 3) + 1);
                        queryResultTenth = Math.sin((computedMetric + computedMetricAlt), (((Memory.readInt64(workItemSixth) - workItemSeventh) >> 3) + 1));
                        queryResultAux = Math.cos(computedMetric + computedMetricAlt);
                        Memory.writeFloat32(localDataNext, (queryResultTenth * computedMetricAux));
                        localDataAlt = 0;
                        Memory.writeFloat32(localDataAux, (-(queryResultAux * computedMetricAux)));
                        localDataSlot11 = 0;
                        Engine.executeHelperVariant93(Memory.readInt64(localDataFifth + (workItemEighth << 3)), localDataNext, localDataSlot11, 1);
                        result = localDataFifth;
                        workItem = Memory.readInt64(workItemSixth);
                        workItemEighth = workItemEighth + 1;
                    } while (workItemEighth < ((workItem - result) >> 3));
                    workItemExtra = workItemTenth;
                    if (workItem == result) {
                        Memory.writeInt64(outResult, 0);
                        Memory.writeInt64(outResult, 8, 0);
                        Memory.writeInt64(outResult, 16, 0);
                        if (result != 0) {
                            Memory.writeInt64(workItemSixth, result);
                            queryResultAlt = Memory.release(result);
                            result = queryResultAlt;
                        }
                        return result;
                    }
                }
                enterBranchFifth = false;
                workItemFifth = 0;
                workItemSeventh = workItemExtra;
                do {
                    if (((workItemAux) & 1) != 0) {
                        GridItemGravestoneSunOnDestruction.processGravestoneSunOnDestructionStep();
                    } else {
                        Engine.executeHelperVariant92();
                    }
                    result = localDataFifth;
                    workItemExtra = Memory.readInt64(workItemSixth);
                    workItemFifth = workItemFifth + 1;
                } while (workItemFifth < ((workItemExtra - result) >> 3));
                Memory.writeInt64(outResult, 0);
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeInt64(outResult, 16, 0);
                if (result != workItemExtra) {
                    workItem = 0;
                    workItemNext = 0;
                    workItemAux = result + 8;
                    repeatStep4: while (true) {
                        localDataNext = Memory.readInt64(workItemAux - 8);
                        workItemAlt = Memory.readInt64(workItemAux - 8);
                        shouldJumpSecond = false;
                        if (workItem < workItemNext) {
                            Memory.writeInt64(workItem, workItemAlt);
                            Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                            shouldJumpFirst = false;
                            if (workItemExtra != workItemAux) {
                                workItem = Memory.readInt64(outResult, 8);
                                workItemNext = Memory.readInt64(outResult, 16);
                                workItemAux = workItemAux + 8;
                                shouldJumpFirst = true;
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                result = localDataFifth;
                                workItemExtra = workItemSeventh;
                                if (result != 0) {
                                    Memory.writeInt64(workItemSixth, result);
                                    queryResultAlt = Memory.release(result);
                                    return queryResultAlt;
                                }
                                return result;
                            }
                        }
                        if (shouldJumpSecond) {
                            continue repeatStep4;
                        }
                        GridItemGravestoneSunOnDestruction.processGravestoneSunOnDestructionStepFifth(outResult, localDataNext);
                        shouldJumpThird = false;
                        if (workItemExtra != workItemAux) {
                            workItem = Memory.readInt64(outResult, 8);
                            workItemNext = Memory.readInt64(outResult, 16);
                            workItemAux = workItemAux + 8;
                            shouldJumpThird = true;
                        }
                        if (shouldJumpThird) {
                            continue repeatStep4;
                        }
                        break;
                    }
                    result = localDataFifth;
                }
                workItemExtra = workItemSeventh;
                if (result != 0) {
                    Memory.writeInt64(workItemSixth, result);
                    queryResultAlt = Memory.release(result);
                    return queryResultAlt;
                }
                return result;
            }
            GridItemGravestoneSunOnDestruction.processGravestoneSunOnDestructionStepSecondary(result, localDataFifth, workItemSlot11);
            result = localDataFifth;
            if (Memory.readInt64(workItemSixth) != result) {
                enterBranchFifth = true;
                continue;
            }
            break;
        }
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        if (result != 0) {
            Memory.writeInt64(workItemSixth, result);
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    static getStaticClassVariant2() {
        if (!ZombieGargantuar._cachedRtClass) {
            ZombieGargantuar._cachedRtClass = RtClass.create("ZombieGargantuar", Projectile.getStaticClass());
            ZombieGargantuar.registerReflection();
        }
        return ZombieGargantuar._cachedRtClass;
    }

    static processEnchantmintStep(zombie, target, duration) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let healthThreshold = 0.0, computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        Memory.fill((localDataFifth + 16), 0, 108);
        Engine.executeHelperVariant151(localDataFifth, 23, Number.MAX_VALUE, 0.0);
        zombie.onImpactTarget(localDataFifth);
        workItemNext = target;
        computedMetricNext = duration;
        if ((Memory.readUint8((Memory.readInt64(zombie, 568)) + 23)) != 0) {
            Zombie.getAnimRig(zombie, 1);
            Engine.executeHelperVariant385(zombie);
            queryResult = engine.messageRouter.destroyAndFree(CaulipowerProjectile.staticDescriptorPrimary);
            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
            workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
            workItemAlt = engine.messageRouter;
            workItemAux = Memory.readInt64(queryResult);
            workItemExtra = Memory.readInt64(queryResult, 8);
            if (workItemAux != workItemExtra) {
                do {
                    workItemAux.registerOrSerializeFields(zombie);
                    workItemAux = workItemAux + 48;
                } while (workItemExtra != workItemAux);
                workItem = Memory.readInt32(workItemAlt, 80);
            }
            Memory.writeInt32(workItemAlt, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                MessageRouter.flushDeferred(workItemAlt);
            }
            Engine.executeHelperVariant477(zombie, 1);
            Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 928, simd_splat_gpr(Number.MAX_VALUE));
            Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 568)) + 58, 0);
            Zombie.refreshChillAndFreezeVisuals(zombie, 58);
            if (((workItemNext) & 1) != 0) {
                healthThreshold = zombie.maxHealth * computedMetric;
                if (zombie.currentHealth < healthThreshold) {
                    Memory.writeFloat32(zombie, 376, healthThreshold);
                }
                Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 720, simd_splat_gpr(Number.MAX_VALUE));
                Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
                Memory.writeUint8((Memory.readInt64(zombie, 568)) + 45, 0);
                Zombie.refreshChillAndFreezeVisuals(zombie, 45);
                Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 736, simd_splat_gpr(Number.MAX_VALUE));
                Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
                Memory.writeUint8((Memory.readInt64(zombie, 568)) + 46, 0);
                Zombie.refreshChillAndFreezeVisuals(zombie, 46);
                Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 752, simd_splat_gpr(Number.MAX_VALUE));
                Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
                Memory.writeUint8((Memory.readInt64(zombie, 568)) + 47, 0);
                Zombie.refreshChillAndFreezeVisuals(zombie, 47);
                Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 784, simd_splat_gpr(Number.MAX_VALUE));
                Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
                Memory.writeUint8((Memory.readInt64(zombie, 568)) + 49, 0);
                Zombie.refreshChillAndFreezeVisuals(zombie, 49);
                Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 768, simd_splat_gpr(Number.MAX_VALUE));
                Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
                Memory.writeUint8((Memory.readInt64(zombie, 568)) + 48, 0);
                Zombie.refreshChillAndFreezeVisuals(zombie, 48);
            }
        }
        if (zombie != 0) {
            workItem = localDataExtra;
            if (workItem != zombie) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (zombie != workItem);
                result = localDataAux;
            } else {
                result = zombie;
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
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static processCaulipowerStepTertiary(zombie, outResult) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let queryResult = IntVector.pushBackSlowPath(outResult, (resolvedEntity + 488));
        result = queryResult;
        workItem = resolvedEntity + 492;
        workItemNext = Memory.readInt64(outResult, 8);
        workItemAlt = Memory.readInt64(outResult, 16);
        if (workItemNext != workItemAlt) {
            Memory.writeInt32(workItemNext, (Memory.readInt32(workItem)));
            Memory.writeInt64(outResult, 8, (workItemNext + 4));
            workItemNext = workItemNext + 4;
        } else {
            queryResultNext = IntVector.pushBackSlowPath(outResult);
            result = queryResultNext;
            workItemNext = Memory.readInt64(outResult, 8);
            workItemAlt = Memory.readInt64(outResult, 16);
        }
        workItem = resolvedEntity + 496;
        if (workItemNext != workItemAlt) {
            Memory.writeInt32(workItemNext, (Memory.readInt32(workItem)));
            Memory.writeInt64(outResult, 8, (workItemNext + 4));
        } else {
            queryResultAlt = IntVector.pushBackSlowPath(outResult);
            result = queryResultAlt;
        }
        return result;
    }

    static processCaulipowerStepFourth(zombie, outResult) {
        let queryResultSixth = 0, queryResultSeventh = 0, isMatchAlt = 0, queryResultEighth = 0, randomRoll = 0, randomRollNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false;
        let queryResult = 0, board = 0, rtClass = 0, workItem = 0, rtClassNext = 0, isMatch = 0, queryResultNext = 0, isMatchNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0, queryResultExtra = 0, computedMetricNext = 0, workItemNext = 0, queryResultFifth = 0;
        let entityWeakRef = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, targetX = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, entityWeakRefSixth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0;
        CaulipowerProjectile.processCaulipowerStepTertiary(zombie, localDataFifth);
        zombie.handleVirtualRealObjectStepEighth(2, 2048, localDataAux);
        entityWeakRefNext = outResult;
        entityWeakRefAlt = zombie;
        do {
            shouldJumpStep19 = false;
            if (localDataExtra != entityWeakRefAux) {
                resolvedEntity = WeakRef.resolve(entityWeakRefAux);
                queryResult = Engine.executeHelperVariant382(resolvedEntity);
                shouldJumpStep16 = false;
                if ((queryResult & 1) == 0) {
                    board = Board.getCurrent();
                    rtClass = CaulipowerProjectile.getStaticClass();
                    queryResultSixth = Board.spawnGridItemAtCell(board, rtClass);
                    WeakRef.initEmpty(entityWeakRefSixth);
                    WeakRef.copyAssign(entityWeakRefSixth, (resolvedEntity + 8));
                    WeakRef.initEmpty(entityWeakRefFifth);
                    WeakRef.copyAssign(entityWeakRefFifth, entityWeakRefSixth);
                    queryResultSeventh = CaulipowerProjectile.processCaulipowerStepSecondary(queryResultSixth, entityWeakRefFifth);
                    WeakRef.clear(entityWeakRefFifth);
                    WeakRef.clear(entityWeakRefSixth);
                    resolvedEntity = queryResultSeventh;
                    resolvedEntityNext = queryResultSixth;
                    shouldJumpStep15 = false;
                    if ((resolvedEntity & 1) == 0) {
                        entityWeakRefAux = entityWeakRefAux + 8;
                        shouldJumpStep15 = true;
                    }
                    if (shouldJumpStep15) {
                        shouldJumpStep16 = true;
                    }
                }
                if (shouldJumpStep16) {
                    shouldJumpStep19 = true;
                }
                if (!shouldJumpStep19) {
                    resolvedEntityNext = entityWeakRefAux + 8;
                    shouldJumpStep14 = false;
                    shouldJumpStep18 = false;
                    if (resolvedEntityNext != workItemSeventh) {
                        entityWeakRef = entityWeakRefAux;
                        do {
                            WeakRef.assign(entityWeakRef, (entityWeakRef + 8));
                            workItem = entityWeakRef;
                            entityWeakRef = entityWeakRef + 8;
                            resolvedEntity = workItem + 8;
                        } while (resolvedEntity != workItemSeventh);
                        if (resolvedEntityNext != resolvedEntity) {
                            shouldJumpStep14 = true;
                        }
                        shouldJumpStep17 = false;
                        if (!shouldJumpStep14) {
                            shouldJumpStep17 = true;
                        }
                        if (shouldJumpStep17) {
                            shouldJumpStep18 = true;
                        }
                    }
                    if (shouldJumpStep18) {
                        shouldJumpStep19 = true;
                    }
                    if (!shouldJumpStep19) {
                        if (!shouldJumpStep14) {
                            resolvedEntity = entityWeakRefAux;
                        }
                        do {
                            WeakRef.clear(resolvedEntityNext - 8);
                            resolvedEntityNext = resolvedEntityNext - 8;
                        } while (resolvedEntity != resolvedEntityNext);
                        shouldJumpStep19 = true;
                    }
                }
            }
        } while (shouldJumpStep19);
        WeakRef.initEmpty(entityWeakRefExtra);
        if (localDataExtra != localDataAux) {
            if (((localDataSixth - localDataFifth) >> 2) > 2) {
                localData = 0;
                localDataNext = 0;
                localDataAlt = 0;
                entityWeakRefSixth = 0;
                localDataTenth = 0;
                localDataSlot11 = 0;
                CaulipowerProjectile.processCaulipowerStepSeventh(localData, entityWeakRefSixth);
                if (resolvedEntity != 0) {
                    if (entityWeakRefAux != resolvedEntity) {
                        do {
                            WeakRef.clear(entityWeakRefAux - 8);
                            entityWeakRefAux = entityWeakRefAux - 8;
                        } while (resolvedEntity != entityWeakRefAux);
                        entityWeakRef = entityWeakRefSixth;
                    } else {
                        entityWeakRef = resolvedEntity;
                    }
                    Memory.release(entityWeakRef);
                }
                entityWeakRefSixth = 0;
                localDataTenth = 0;
                localDataSlot11 = 0;
                workItemAux = localDataNext;
                if (workItemAux < localDataAlt) {
                    Memory.writeInt64(workItemAux, 8, 0);
                    Memory.writeInt64(workItemAux, 16, 0);
                    Memory.writeInt64(workItemAux, 0);
                    Memory.writeBlock128(workItemAux, Memory.readBlock128(entityWeakRefSixth));
                    Memory.writeInt64(workItemAux, 16, localDataSlot11);
                    entityWeakRefSixth = 0;
                    localDataTenth = 0;
                    localDataSlot11 = 0;
                    localDataNext = localDataNext + 24;
                } else {
                    CaulipowerProjectile.processCaulipowerStepSeventh(localData, entityWeakRefSixth);
                    if (resolvedEntity != 0) {
                        if (entityWeakRefAux != resolvedEntity) {
                            do {
                                WeakRef.clear(entityWeakRefAux - 8);
                                entityWeakRefAux = entityWeakRefAux - 8;
                            } while (resolvedEntity != entityWeakRefAux);
                            entityWeakRef = entityWeakRefSixth;
                        } else {
                            entityWeakRef = resolvedEntity;
                        }
                        Memory.release(entityWeakRef);
                    }
                }
                entityWeakRefSixth = 0;
                localDataTenth = 0;
                localDataSlot11 = 0;
                workItemAux = localDataNext;
                if (workItemAux < localDataAlt) {
                    Memory.writeInt64(workItemAux, 8, 0);
                    Memory.writeInt64(workItemAux, 16, 0);
                    Memory.writeInt64(workItemAux, 0);
                    Memory.writeBlock128(workItemAux, Memory.readBlock128(entityWeakRefSixth));
                    Memory.writeInt64(workItemAux, 16, localDataSlot11);
                    entityWeakRefSixth = 0;
                    localDataTenth = 0;
                    localDataSlot11 = 0;
                    localDataNext = localDataNext + 24;
                } else {
                    CaulipowerProjectile.processCaulipowerStepSeventh(localData, entityWeakRefSixth);
                    if (resolvedEntity != 0) {
                        if (entityWeakRefAux != resolvedEntity) {
                            do {
                                WeakRef.clear(entityWeakRefAux - 8);
                                entityWeakRefAux = entityWeakRefAux - 8;
                            } while (resolvedEntity != entityWeakRefAux);
                            entityWeakRef = entityWeakRefSixth;
                        } else {
                            entityWeakRef = resolvedEntity;
                        }
                        Memory.release(entityWeakRef);
                    }
                }
                if (entityWeakRefAux != workItemSeventh) {
                    workItemEighth = 1;
                    workItemNinth = 24;
                    do {
                        resolvedEntity = WeakRef.resolve(entityWeakRefAux);
                        if (resolvedEntity != 0) {
                            rtClassNext = Zombie.getStaticClass();
                            isMatch = resolvedEntity.isInstanceOf(rtClassNext);
                            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
                        }
                        resolvedEntityNext = Memory.readInt64(entityWeakRefAlt, 16);
                        targetX = entityWeakRefAlt.positionX;
                        if (targetX != resolvedEntityNext) {
                            do {
                                isMatchAlt = WeakRef.areEqual(resolvedEntityNext, localDataSeventh);
                                shouldJumpStep13 = false;
                                if ((isMatchAlt & 1) == 0) {
                                    resolvedEntityNext = resolvedEntityNext + 8;
                                    if (targetX != resolvedEntityNext) {
                                        shouldJumpStep13 = true;
                                    }
                                }
                            } while (shouldJumpStep13);
                            targetX = entityWeakRefAlt.positionX;
                        }
                        if (targetX == resolvedEntityNext) {
                            queryResultEighth = CaulipowerProjectile.processCaulipowerStepSixth(entityWeakRefAlt, resolvedEntity);
                            if ((queryResultEighth & 1) == 0) {
                                resolvedEntityNext = WeakRef.resolve(resolvedEntity + 160);
                                if ((Memory.readUint8(resolvedEntityNext, 234)) != 0) {
                                    workItemAux = 0;
                                } else {
                                    if (resolvedEntity != 0) {
                                        queryResultNext = CaulipowerProjectile.getStaticClassVariant2();
                                        isMatchNext = resolvedEntity.isInstanceOf(queryResultNext);
                                        workItemAux = ((isMatchNext & 1) != 0) ? resolvedEntity : 0;
                                    } else {
                                        workItemAux = 0;
                                    }
                                    workItemAux = (workItemAux != 0) ? workItemEighth : (workItemEighth + 1);
                                }
                                workItemExtra = localData;
                                resolvedEntity = Memory.readInt64((localData + (workItemAux * workItemNinth)) + 8);
                                resolvedEntityNext = (localData + (workItemAux * workItemNinth)) + 8;
                                if (Memory.readInt64((workItemExtra + (workItemAux * workItemNinth)) + 8) != Memory.readInt64(((workItemExtra + (workItemAux * workItemNinth)) + 8) + 8)) {
                                    WeakRef.initEmpty(resolvedEntity);
                                    WeakRef.copyAssign(resolvedEntity, localDataSeventh);
                                    Memory.writeInt64(resolvedEntityNext, (Memory.readInt64(resolvedEntityNext) + 8));
                                } else {
                                    Engine.executeHelperVariant376((workItemExtra + (workItemAux * workItemNinth)), localDataSeventh);
                                }
                            }
                        }
                        entityWeakRefAux = entityWeakRefAux + 8;
                    } while (entityWeakRefAux != workItemSeventh);
                }
                localDataSlot13 = 0;
                localDataSlot14 = 0;
                localDataSlot12 = 0;
                localDataTenth = 0;
                localDataSlot11 = 0;
                entityWeakRefSixth = 0;
                if (Memory.readInt64(localData, 8) == Memory.readInt64(localData)) {
                    workItemAlt = 0;
                    workItemAux = 0;
                } else {
                    workItemAux = localDataTenth;
                    workItemExtra = entityWeakRefSixth;
                    workItemSixth = localDataTenth - entityWeakRefSixth;
                    entityWeakRefAlt = Memory.readInt32(localDataFifth);
                    shouldJumpStep12 = false;
                    if ((workItemAux - workItemExtra) != 0) {
                        workItemExtra = workItemExtra + 4;
                        workItemFifth = 0;
                        workItemSixth = workItemSixth >> 3;
                        shouldJumpStep11 = false;
                        do {
                            shouldJumpStep10 = false;
                            if ((Memory.readInt32(workItemExtra - 4)) == 0) {
                                localDataSlot12 = (entityWeakRefAlt) - (Memory.readInt32(workItemExtra));
                                Memory.writeInt32(workItemExtra, (entityWeakRefAlt));
                                workItemAlt = (entityWeakRefAlt) - (Memory.readInt32(workItemExtra));
                                shouldJumpStep10 = true;
                            }
                            if (shouldJumpStep10) {
                                shouldJumpStep11 = true;
                                break;
                            }
                            workItemExtra = workItemExtra + 8;
                            workItemFifth = workItemFifth + 1;
                        } while (workItemFifth < workItemSixth);
                        if (shouldJumpStep11) {
                            shouldJumpStep12 = true;
                        }
                    }
                    if (!shouldJumpStep12) {
                        localDataSeventh = 0;
                        localDataEighth = entityWeakRefAlt;
                        if (localDataSlot11 > workItemAux) {
                            Memory.writeInt64(workItemAux, localDataSeventh);
                            localDataTenth = localDataTenth + 8;
                        } else {
                            CaulipowerProjectile.processCaulipowerStep(entityWeakRefSixth, localDataSeventh);
                        }
                        localDataSlot12 = localDataSlot12 + (entityWeakRefAlt);
                        workItemAlt = localDataSlot12 + (entityWeakRefAlt);
                    }
                    workItemAux = 1;
                }
                if (Memory.readInt64(localData, 32) != Memory.readInt64(localData, 24)) {
                    workItemAux = localDataTenth;
                    workItemExtra = entityWeakRefSixth;
                    workItemSixth = localDataTenth - entityWeakRefSixth;
                    entityWeakRefAlt = Memory.readInt32(localDataFifth, 4);
                    shouldJumpStep9 = false;
                    if ((workItemAux - workItemExtra) != 0) {
                        workItemExtra = workItemExtra + 4;
                        workItemFifth = 0;
                        workItemSixth = workItemSixth >> 3;
                        shouldJumpEighth = false;
                        do {
                            shouldJumpSeventh = false;
                            if ((Memory.readInt32(workItemExtra - 4)) == 1) {
                                localDataSlot12 = ((entityWeakRefAlt) - (Memory.readInt32(workItemExtra))) + (workItemAlt);
                                Memory.writeInt32(workItemExtra, (entityWeakRefAlt));
                                workItemAlt = ((entityWeakRefAlt) - (Memory.readInt32(workItemExtra))) + (workItemAlt);
                                shouldJumpSeventh = true;
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                                break;
                            }
                            workItemExtra = workItemExtra + 8;
                            workItemFifth = workItemFifth + 1;
                        } while (workItemFifth < workItemSixth);
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                        }
                    }
                    if (!shouldJumpStep9) {
                        localDataSeventh = 1;
                        localDataEighth = entityWeakRefAlt;
                        if (localDataSlot11 > workItemAux) {
                            Memory.writeInt64(workItemAux, localDataSeventh);
                            localDataTenth = localDataTenth + 8;
                        } else {
                            CaulipowerProjectile.processCaulipowerStep(entityWeakRefSixth, localDataSeventh);
                        }
                        localDataSlot12 = localDataSlot12 + (entityWeakRefAlt);
                        workItemAlt = localDataSlot12 + (entityWeakRefAlt);
                    }
                    workItemAux = 1;
                }
                if (Memory.readInt64(localData, 56) != Memory.readInt64(localData, 48)) {
                    workItemAux = localDataTenth;
                    workItemExtra = entityWeakRefSixth;
                    workItemSixth = localDataTenth - entityWeakRefSixth;
                    entityWeakRefAlt = Memory.readInt32(localDataFifth, 8);
                    shouldJumpSixth = false;
                    if ((workItemAux - workItemExtra) != 0) {
                        workItemExtra = workItemExtra + 4;
                        workItemFifth = 0;
                        workItemSixth = workItemSixth >> 3;
                        shouldJumpFifth = false;
                        do {
                            shouldJumpFourth = false;
                            if ((Memory.readInt32(workItemExtra - 4)) == 2) {
                                localDataSlot12 = ((entityWeakRefAlt) - (Memory.readInt32(workItemExtra))) + (workItemAlt);
                                Memory.writeInt32(workItemExtra, (entityWeakRefAlt));
                                workItemAlt = ((entityWeakRefAlt) - (Memory.readInt32(workItemExtra))) + (workItemAlt);
                                shouldJumpFourth = true;
                            }
                            if (shouldJumpFourth) {
                                shouldJumpFifth = true;
                                break;
                            }
                            workItemExtra = workItemExtra + 8;
                            workItemFifth = workItemFifth + 1;
                        } while (workItemFifth < workItemSixth);
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                    }
                    if (!shouldJumpSixth) {
                        localDataSeventh = 2;
                        localDataEighth = entityWeakRefAlt;
                        if (localDataSlot11 > workItemAux) {
                            Memory.writeInt64(workItemAux, localDataSeventh);
                            localDataTenth = localDataTenth + 8;
                        } else {
                            CaulipowerProjectile.processCaulipowerStep(entityWeakRefSixth, localDataSeventh);
                        }
                        localDataSlot12 = localDataSlot12 + (entityWeakRefAlt);
                        workItemAlt = localDataSlot12 + (entityWeakRefAlt);
                    }
                    workItemAux = 1;
                }
                if (((workItemAux) & 1) != 0) {
                    if (localDataSlot13 != 0) {
                        queryResultAlt = Engine.executeHelperVariant814();
                        entityWeakRef = queryResultAlt;
                    } else {
                        localDataSeventh = 0;
                        localDataNinth = workItemAlt - 1;
                        queryResultAux = RandomGenerator.getGlobal();
                        randomRoll = RandomGenerator.nextInt(localDataSeventh, queryResultAux, localDataSeventh);
                        entityWeakRef = randomRoll;
                    }
                    workItemFifth = entityWeakRefSixth;
                    workItemSixth = localDataTenth - entityWeakRefSixth;
                    shouldJumpThird = false;
                    if ((localDataTenth - workItemFifth) != 0) {
                        workItemAux = 0;
                        workItemExtra = 0;
                        workItemFifth = workItemFifth + 4;
                        workItemSixth = workItemSixth >> 3;
                        shouldJumpSecond = false;
                        do {
                            workItemExtra = (Memory.readInt32(workItemFifth)) + (workItemExtra);
                            shouldJumpFirst = false;
                            if ((entityWeakRef) < workItemExtra) {
                                workItemAux = Memory.readInt32(workItemFifth - 4);
                                shouldJumpFirst = true;
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                                break;
                            }
                            workItemAux = workItemAux + 1;
                            workItemFifth = workItemFifth + 8;
                        } while (workItemAux < workItemSixth);
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                    }
                    if (!shouldJumpThird) {
                        workItemAux = 0;
                    }
                    computedMetric = Memory.readInt64((localData + (workItemAux * 24)) + 8) - Memory.readInt64(localData + (workItemAux * 24));
                    localDataSeventh = 0;
                    localDataNinth = ((computedMetric << 29) >> 32) - 1;
                    queryResultExtra = RandomGenerator.getGlobal();
                    randomRollNext = RandomGenerator.nextInt(localDataSeventh, queryResultExtra, localDataSeventh);
                    computedMetricNext = Memory.readInt64(localData + (workItemAux * 24)) + (randomRollNext << 3);
                    WeakRef.copyAssign(entityWeakRefExtra, computedMetricNext);
                    entityWeakRefAlt = localData + (workItemAux * 24);
                }
                if (localDataSlot14 != 0) {
                    entityWeakRef = localDataSlot13;
                    if (entityWeakRef != 0) {
                        Memory.release(entityWeakRef);
                    }
                }
                localDataSlot13 = 0;
                entityWeakRef = entityWeakRefSixth;
                if (entityWeakRef != 0) {
                    localDataTenth = entityWeakRef;
                    Memory.release(entityWeakRef);
                }
                if (entityWeakRefAux != 0) {
                    if (resolvedEntityNext != entityWeakRefAux) {
                        resolvedEntity = resolvedEntityNext;
                        do {
                            workItemNext = resolvedEntity;
                            resolvedEntity = resolvedEntity - 24;
                            workItemSeventh = Memory.readInt64(workItemNext - 24);
                            if (Memory.readInt64(resolvedEntity) != 0) {
                                entityWeakRefAlt = Memory.readInt64(resolvedEntityNext - 16);
                                if (entityWeakRefAlt != workItemSeventh) {
                                    do {
                                        WeakRef.clear(entityWeakRefAlt - 8);
                                        entityWeakRefAlt = entityWeakRefAlt - 8;
                                    } while (workItemSeventh != entityWeakRefAlt);
                                    entityWeakRef = Memory.readInt64(resolvedEntity);
                                } else {
                                    entityWeakRef = workItemSeventh;
                                }
                                Memory.writeInt64(resolvedEntityNext - 16, workItemSeventh);
                                Memory.release(entityWeakRef);
                            }
                            resolvedEntityNext = resolvedEntity;
                        } while (resolvedEntityNext != entityWeakRefAux);
                        entityWeakRef = localData;
                    } else {
                        entityWeakRef = entityWeakRefAux;
                    }
                    Memory.release(entityWeakRef);
                }
            }
        }
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRefExtra);
        WeakRef.clear(entityWeakRefExtra);
        if (entityWeakRefAlt != 0) {
            if (entityWeakRefNext != entityWeakRefAlt) {
                do {
                    WeakRef.clear(entityWeakRefNext - 8);
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (entityWeakRefAlt != entityWeakRefNext);
                entityWeakRef = localDataAux;
                Memory.release(entityWeakRef);
                entityWeakRef = localDataFifth;
                if (entityWeakRef != 0) {
                    localDataSixth = entityWeakRef;
                    queryResultFifth = Memory.release(entityWeakRef);
                    entityWeakRef = queryResultFifth;
                }
                return entityWeakRef;
            }
            entityWeakRef = entityWeakRefAlt;
            Memory.release(entityWeakRef);
        }
        entityWeakRef = localDataFifth;
        if (entityWeakRef != 0) {
            localDataSixth = entityWeakRef;
            queryResultFifth = Memory.release(entityWeakRef);
            entityWeakRef = queryResultFifth;
        }
        return entityWeakRef;
    }

    static processCaulipowerStepSixth(zombie, target) {
        let queryResultNext = 0;
        let workItem = 0, resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        let queryResult = CaulipowerProjectile.processCaulipowerStepEighth((resolvedEntity + 504), target);
        if ((queryResult & 1) != 0) {
            workItem = 1;
        } else {
            queryResultNext = target.isFlyingOrElevated();
            workItem = queryResultNext ^ 1;
        }
        return (workItem) & 1;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CaulipowerProjectile", 0);
        }
    }

    static processCaulipowerStepSeventh(zombie, target) {
        let allocatedBuffer = 0, workItemSixth = 0, queryResult = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, computedMetricAux = 0, workItemExtra = 0, workItemFifth = 0;
        computedMetric = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 12297829382473034411) + 1;
        computedMetricNext = Memory.readInt64(zombie);
        computedMetricAlt = 12297829382473034411;
        entityWeakRef = zombie;
        workItemAux = target;
        computedMetricAux = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 12297829382473034411;
        workItemExtra = 768614336404564650;
        if (computedMetric <= workItemExtra) {
            computedMetricNext = ((Memory.readInt64(zombie, 16) - computedMetricNext) >> 3) * computedMetricAlt;
            stepGuard: {
                if (computedMetricNext <= (384307168202282324)) {
                    workItemExtra = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                    if (workItemExtra == 0) {
                        result = 0;
                        break stepGuard;
                    }
                }
                allocatedBuffer = Memory.allocate((workItemExtra + (workItemExtra << 1)) << 3);
                result = allocatedBuffer;
            }
            Memory.writeInt64((result + (computedMetricAux * 24)) + 8, 0);
            Memory.writeInt64((result + (computedMetricAux * 24)) + 16, 0);
            Memory.writeBlock128((result + (computedMetricAux * 24)), Memory.readBlock128(target));
            Memory.writeInt64((result + (computedMetricAux * 24)) + 16, Memory.readInt64(target, 16));
            Memory.writeInt64(target, 8, 0);
            Memory.writeInt64(target, 16, 0);
            Memory.writeInt64(target, 0);
            computedMetric = result + (computedMetricAux * 24);
            computedMetricNext = result + (workItemExtra * 24);
            computedMetricAlt = (result + (computedMetricAux * 24)) + 24;
            workItemNext = Memory.readInt64(zombie, 8);
            computedMetricAux = Memory.readInt64(zombie);
            if (workItemNext != computedMetricAux) {
                workItem = 0;
                workItemAlt = computedMetricAux - workItemNext;
                do {
                    Memory.writeInt64((computedMetric + workItem) - 16, 0);
                    Memory.writeInt64((computedMetric + workItem) - 8, 0);
                    Memory.writeInt64((computedMetric + workItem) - 24, 0);
                    Memory.writeBlock128((computedMetric + workItem) - 24, Memory.readBlock128((workItemNext + workItem) - 24));
                    Memory.writeInt64((computedMetric + workItem) - 8, Memory.readInt64((workItemNext + workItem) - 8));
                    Memory.writeInt64((workItemNext + workItem) - 24, 0);
                    Memory.writeInt64((workItemNext + workItem) - 16, 0);
                    Memory.writeInt64((workItemNext + workItem) - 8, 0);
                    workItem = workItem - 24;
                } while (workItemAlt != workItem);
                computedMetric = computedMetric + workItem;
                workItemAux = Memory.readInt64(zombie);
                computedMetricAux = Memory.readInt64(zombie, 8);
            } else {
                workItemAux = computedMetricAux;
            }
            Memory.writeInt64(zombie, computedMetric);
            Memory.writeInt64(zombie, 8, computedMetricAlt);
            Memory.writeInt64(zombie, 16, computedMetricNext);
            if (computedMetricAux != workItemAux) {
                workItemExtra = computedMetricAux;
                do {
                    workItemSixth = workItemExtra;
                    workItemExtra = workItemExtra - 24;
                    workItemFifth = Memory.readInt64(workItemSixth - 24);
                    if (Memory.readInt64(workItemExtra) != 0) {
                        entityWeakRef = Memory.readInt64(computedMetricAux - 16);
                        if (entityWeakRef != workItemFifth) {
                            do {
                                WeakRef.clear(entityWeakRef - 8);
                                entityWeakRef = entityWeakRef - 8;
                            } while (workItemFifth != entityWeakRef);
                            result = Memory.readInt64(workItemExtra);
                        } else {
                            result = workItemFifth;
                        }
                        Memory.writeInt64(computedMetricAux - 16, workItemFifth);
                        queryResult = Memory.release(result);
                        result = queryResult;
                    }
                    computedMetricAux = workItemExtra;
                } while (computedMetricAux != workItemAux);
            }
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processCaulipowerStepEighth(zombie, target) {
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
                                resolvedEntity = workItemNinth;
                                return (resolvedEntity) ^ 1;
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
                            resolvedEntity = workItemNinth;
                            return (resolvedEntity) ^ 1;
                        }
                        if (workItemAux == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            resolvedEntity = workItemNinth;
                            return (resolvedEntity) ^ 1;
                        }
                        queryResultNext = Memory.compare(result, workItemExtra, workItemAux);
                        if (queryResultNext == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            resolvedEntity = workItemNinth;
                            return (resolvedEntity) ^ 1;
                        }
                    }
                }
                workItemFifth = workItemFifth + 24;
            } while (workItemFifth != targetX);
        }
        workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
        resolvedEntity = workItemNinth;
        return (resolvedEntity) ^ 1;
    }

}
