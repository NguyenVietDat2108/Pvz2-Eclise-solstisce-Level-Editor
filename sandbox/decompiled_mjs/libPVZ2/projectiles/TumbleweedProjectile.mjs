/**
 * TumbleweedProjectile extends BouncingAndRollingProjectile
 * Hierarchy: TumbleweedProjectile -> BouncingAndRollingProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class TumbleweedProjectile extends BouncingAndRollingProjectile {
    constructor() {
        super();
        this.effectTimer = 0.0;
        this.effectTimerSecondary = 0.0;
    }

    getRtClass() {
        if (!TumbleweedProjectile._cachedRtClass) {
            TumbleweedProjectile._cachedRtClass = RtClass.create("TumbleweedProjectile", BouncingAndRollingProjectile.getStaticClass());
            TumbleweedProjectile.registerReflection();
        }
        return TumbleweedProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    checkCollisions(target) {
        this.processTumbleweedProjectileStep();
        return super.checkCollisions(target);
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

    static processBoulderProjectileStepVariant9(zombie, target, duration, targetX) {
        let animRig = 0, targetY = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let allocatedBuffer = 0, targetXNext = 0, vl43_3_x = 0, vl43_4_y = 0, queryResult = 0, workItem = 0, queryResultNext = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        localDataAux = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        localDataAlt = 14;
        TumbleweedProjectile.processConcealmintStepSeventh(localDataAux, localDataAlt);
        localDataAlt = 15;
        workItemNext = localDataExtra;
        workItemAlt = localDataFifth;
        workItemAux = 15;
        workItemNinth = Memory.readUint8((Memory.readInt64(zombie, 568)) + 3);
        if (workItemNext < workItemAlt) {
            Memory.writeInt32(workItemNext, (workItemAux));
            localDataExtra = workItemNext + 4;
            workItemNext = workItemNext + 4;
        } else {
            TumbleweedProjectile.processConcealmintStepSeventh(localDataAux, localDataAlt);
            workItemNext = localDataExtra;
            workItemAlt = localDataFifth;
        }
        localDataAlt = 16;
        workItemAux = 16;
        if (workItemNext < workItemAlt) {
            Memory.writeInt32(workItemNext, (workItemAux));
            localDataExtra = workItemNext + 4;
            workItemNext = workItemNext + 4;
        } else {
            TumbleweedProjectile.processConcealmintStepSeventh(localDataAux, localDataAlt);
            workItemNext = localDataExtra;
            workItemAlt = localDataFifth;
        }
        localDataAlt = 17;
        workItemAux = 17;
        if (workItemNext < workItemAlt) {
            Memory.writeInt32(workItemNext, (workItemAux));
            localDataExtra = workItemNext + 4;
            workItemNext = workItemNext + 4;
        } else {
            TumbleweedProjectile.processConcealmintStepSeventh(localDataAux, localDataAlt);
            workItemNext = localDataExtra;
            workItemAlt = localDataFifth;
        }
        localDataAlt = 18;
        workItemAux = 18;
        if (workItemNext < workItemAlt) {
            Memory.writeInt32(workItemNext, (workItemAux));
            localDataExtra = workItemNext + 4;
            workItemNext = workItemNext + 4;
        } else {
            TumbleweedProjectile.processConcealmintStepSeventh(localDataAux, localDataAlt);
            workItemNext = localDataExtra;
            workItemAlt = localDataFifth;
        }
        localDataAlt = 19;
        workItemAux = 19;
        if (workItemNext < workItemAlt) {
            Memory.writeInt32(workItemNext, (workItemAux));
            localDataExtra = workItemNext + 4;
            workItemNext = workItemNext + 4;
        } else {
            TumbleweedProjectile.processConcealmintStepSeventh(localDataAux, localDataAlt);
            workItemNext = localDataExtra;
            workItemAlt = localDataFifth;
        }
        localDataAlt = 27;
        workItemAux = 27;
        if (workItemNext < workItemAlt) {
            Memory.writeInt32(workItemNext, (workItemAux));
            localDataExtra = workItemNext + 4;
            workItemNext = workItemNext + 4;
        } else {
            TumbleweedProjectile.processConcealmintStepSeventh(localDataAux, localDataAlt);
            workItemNext = localDataExtra;
            workItemAlt = localDataFifth;
        }
        localDataAlt = 44;
        workItemAux = 44;
        if (workItemNext < workItemAlt) {
            Memory.writeInt32(workItemNext, (workItemAux));
            localDataExtra = workItemNext + 4;
            workItemNext = workItemNext + 4;
        } else {
            TumbleweedProjectile.processConcealmintStepSeventh(localDataAux, localDataAlt);
            workItemNext = localDataExtra;
        }
        localData = 0;
        localDataSixth = 0;
        localDataNext = 0;
        workItemSeventh = workItemNext - workItemEighth;
        stepGuard: {
            stepGuardSecond: {
                if (workItemSeventh != 0) {
                    workItemTenth = workItemSeventh >> 2;
                    if ((workItemTenth >> 62) != 0) break stepGuard;
                    allocatedBuffer = Memory.allocate(workItemSeventh);
                    localDataNext = allocatedBuffer + (workItemTenth << 2);
                    workItemSixth = allocatedBuffer;
                    if (workItemSeventh < 1) {
                        workItemAux = workItemSixth;
                        workItemExtra = workItemSixth;
                        break stepGuardSecond;
                    }
                    Memory.copy(workItemSixth, workItemEighth, workItemSeventh);
                    localDataSixth = workItemSixth + workItemSeventh;
                    workItemAux = workItemSixth + workItemSeventh;
                    workItemExtra = workItemSixth;
                } else {
                    workItemAux = 0;
                    workItemExtra = 0;
                    workItemSixth = 0;
                }
            }
            workItemNext = Memory.readInt64(zombie, 600);
            workItemAlt = Memory.readInt64(zombie, 592);
            if (((workItemNext - workItemAlt) >> 4) >= 1) {
                workItemSixth = 0;
                workItemSeventh = 1;
                elapsedDuration = simd_splat_gpr(Number.MAX_VALUE);
                do {
                    workItemFifth = workItemAux;
                    if (workItemFifth != workItemExtra) {
                        workItemFifth = workItemExtra;
                        do {
                            shouldJumpFirst = false;
                            if (workItemSixth != Memory.readInt32(workItemFifth)) {
                                workItemFifth = workItemFifth + 4;
                                if (workItemAux != workItemFifth) {
                                    shouldJumpFirst = true;
                                }
                            }
                        } while (shouldJumpFirst);
                    }
                    if (workItemAux == workItemFifth) {
                        if ((Memory.readUint8((Memory.readInt64(zombie, 568)) + workItemSixth)) != 0) {
                            Memory.writeFloat64(workItemAlt + (workItemSixth << 4), elapsedDuration);
                            Memory.writeUint8(Memory.readInt64(zombie, 640), (workItemSeventh));
                            Memory.writeUint8((Memory.readInt64(zombie, 568)) + workItemSixth, 0);
                            Zombie.refreshChillAndFreezeVisuals(zombie, (workItemSixth));
                            workItemNext = Memory.readInt64(zombie, 600);
                            workItemAlt = Memory.readInt64(zombie, 592);
                        }
                    }
                    workItemSixth = workItemSixth + 1;
                    shouldJumpSecond = false;
                    if (workItemSixth < ((workItemNext - workItemAlt) >> 4)) {
                        workItemAux = localDataSixth;
                        workItemExtra = localData;
                        shouldJumpSecond = true;
                    }
                } while (shouldJumpSecond);
                workItemExtra = workItemSixth;
            }
            if (workItemExtra != 0) {
                localDataSixth = workItemExtra;
                Memory.release(workItemSixth);
            }
            if ((workItemNinth) != 0) {
                animRig = Zombie.getAnimRig(zombie);
                Engine.executeHelperVariant220(animRig, 1);
            }
            targetY = simd_pack_f32x2((zombie.positionY - Memory.readFloat32(target, 4)), (zombie.positionZ - Memory.readFloat32(target, 8)));
            targetXNext = (zombie.positionX - Memory.readFloat32(target)) * (zombie.positionX - Memory.readFloat32(target));
            vl43_3_x = (zombie.positionY - Memory.readFloat32(target, 4)) * (zombie.positionY - Memory.readFloat32(target, 4));
            vl43_4_y = (zombie.positionZ - Memory.readFloat32(target, 8)) * (zombie.positionZ - Memory.readFloat32(target, 8));
            computedMetricNext = Math.sqrt((targetXNext + simd_pack_f32x2(vl43_3_x, vl43_4_y)) + vl43_4_y);
            computedMetricAlt = (targetXNext + simd_pack_f32x2(vl43_3_x, vl43_4_y)) + vl43_4_y;
            if (StreamRuntime.flushOverflow(computedMetricNext, computedMetricNext)) {
                queryResult = Math.sqrt(computedMetricAux);
                computedMetricNext = queryResult;
            }
            Memory.writeInt64(zombie, 448, Memory.readInt64(target));
            workItem = computedMetricNext;
            computedMetricNext = (computedMetricNext != 0.0) ? computedMetricNext : 1.0;
            Memory.writeFloat32(zombie, 460, (computedMetricNext / duration));
            Memory.writeInt32(zombie, 456, (Memory.readInt32(target, 8)));
            Memory.writeFloat32(zombie, 464, ((computedMetricNext / duration) * targetX));
            zombie.refreshArmorVisualStage();
            Zombie.enterState(zombie, 8, 0);
            result = localDataAux;
            if (result != 0) {
                localDataExtra = result;
                queryResultNext = Memory.release(result);
                result = queryResultNext;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processConcealmintStepSeventh(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = zombie;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 2) + 1;
        workItemAlt = zombie;
        workItemAux = Memory.readInt64(zombie);
        workItemExtra = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 2;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 2) + 1) >> 62) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemAux;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 2) <= (2305843009213693950)) {
                        workItemEighth = ((workItemNext >> 1) < workItem) ? workItem : (workItemNext >> 1);
                        if (workItemEighth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                        if ((workItemEighth >> 62) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemEighth = 4611686018427387903;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 2);
                result = allocatedBuffer;
                workItemSixth = allocatedBuffer;
            }
            Memory.writeInt32((workItemSixth + (workItemSeventh << 2)), (Memory.readInt32(target)));
            workItemFifth = workItemSixth + (workItemEighth << 2);
            workItemSeventh = (workItemSixth + (workItemSeventh << 2)) + 4;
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

    static getZombieTosserSubSystem(zombie, target, targetX, targetY) {
        let rtClass = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, computedMetricAlt = 0, queryResultFifth = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let queryResult = TumbleweedProjectile.processBrambleBushStepSecondary(target);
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

    static getStaticClass() {
        if (!BouncingAndRollingProjectile._cachedRtClass) {
            BouncingAndRollingProjectile._cachedRtClass = RtClass.create("BouncingAndRollingProjectile", BouncingAndRollingProjectile.getStaticClass());
            BouncingAndRollingProjectile.registerReflection();
        }
        return BouncingAndRollingProjectile._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BouncingAndRollingProjectile", 376);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TumbleweedProjectile", 392);
        }
    }

    processTumbleweedProjectileStep(target) {
        let props = 0, queryResult = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        result = this;
        workItem = this;
        if (target != 0) {
            props = Projectile.getPropertySheet(this);
            queryResult = this.processTumbleweedProjectileStepSecondary(target);
            workItemNext = props;
            if ((queryResult & 1) != 0) {
                rtClass = Zombie.getStaticClass();
                isMatch = target.isInstanceOf(rtClass);
                result = isMatch;
                if ((result & 1) == 0) return result;
                rtClassNext = Zombie.getStaticClass();
                isMatchNext = target.isInstanceOf(rtClassNext);
                Memory.writeFloat32(localDataNext, (Memory.readFloat32((((isMatchNext & 1) != 0) ? target : 0) + 24) + 850.0));
                Memory.writeFloat32(localData, Math.max(Memory.readFloat32((((isMatchNext & 1) != 0) ? target : 0) + 32), 150.0));
                queryResultNext = TumbleweedProjectile.processBoulderProjectileStepVariant9((((isMatchNext & 1) != 0) ? target : 0), localDataNext, 400.0, -1120.0, Memory.readFloat32((((isMatchNext & 1) != 0) ? target : 0) + 24), Memory.readFloat32((((isMatchNext & 1) != 0) ? target : 0) + 32));
                return queryResultNext;
            }
            queryResultAlt = this.processTumbleweedProjectileStepTertiary(target);
            if ((queryResultAlt & 1) != 0) {
                this.getZombieTosserSubSystem(target, this.effectTimerSecondary, Memory.readFloat32(workItemNext, 648), Memory.readFloat32(workItemNext, 652));
            }
            queryResultAux = this.processTumbleweedProjectileStepFourth(target);
            result = queryResultAux;
            if ((result & 1) != 0) {
                queryResultExtra = Engine.executeHelperVariant176(this);
                computedMetric = Zombie.applyCondition(target, "stun", queryResultExtra, this.effectTimer, 0.0);
                result = computedMetric;
            }
        }
        return result;
    }

    static processTumbleweedProjectileStepSecondary(target) {
        let randomUnit = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let props = Projectile.getPropertySheet();
        let queryResult = TumbleweedProjectile.processDartichokeStepSeventh((props + 656), target);
        workItem = props;
        workItemNext = queryResult;
        if (((Memory.readInt64(workItem, 696) - Memory.readInt64(workItem, 688)) >> 2) > workItemNext) {
            randomUnit = RandomGenerator.nextUnitFloat();
            computedMetric = (((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) + 0.0) <= Memory.readFloat32((Memory.readInt64(workItem, 688)) + (workItemNext << 2));
            result = computedMetric;
        } else {
            result = 0;
        }
        return result;
    }

    static processTumbleweedProjectileStepTertiary(zombie, target) {
        let rtClass = 0, isMatch = 0;
        let result = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let queryResult = RandomGenerator.getGlobal(zombie);
        let computedMetricAlt = (((Memory.readInt64(queryResult, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAux = (((Memory.readInt64(queryResult, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricExtra = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricAlt >> 1) * 624)) << 3));
        let computedMetricFifth = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 397) - ((computedMetricAux >> 1) * 624)) << 3));
        let workItem = (computedMetricExtra & 2147483646) | (Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3), ((((-(computedMetricExtra & 1)) & 2567483615) ^ computedMetricFifth) ^ (workItem >> 1)));
        Memory.writeInt64(queryResult, 4992, ((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricAlt >> 1) * 624)));
        let workItemNext = ((Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) >> 11) & 4294967295;
        let workItemAlt = 2636928640 & ((workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) << 7);
        let workItemAux = 4022730752 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)))) << 15);
        let workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))));
        computedMetric = Memory.readFloat32(zombie, 388);
        computedMetricNext = ((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10) + 0.0;
        if (target != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            result = ((isMatch & 1) != 0) ? target : 0;
            if (computedMetricNext > computedMetric) {
                return 0;
            }
            if (result == 0) return 0;
            if (zombie.speedModifier <= 0.0) return 0;
            return result.canTargetBoardEntity(1);
        }
        result = 0;
        if (computedMetricNext <= computedMetric) {
            if (result == 0) return 0;
            if (zombie.speedModifier <= 0.0) return 0;
            return result.canTargetBoardEntity(1);
        }
        return 0;
    }

    static processTumbleweedProjectileStepFourth(zombie, target) {
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0;
        let workItem = 0, workItemNext = 0;
        let queryResult = RandomGenerator.getGlobal(zombie);
        let computedMetric = (((Memory.readInt64(queryResult, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricNext = (((Memory.readInt64(queryResult, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAlt = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetric >> 1) * 624)) << 3));
        let computedMetricAux = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 397) - ((computedMetricNext >> 1) * 624)) << 3));
        let workItemAlt = (computedMetricAlt & 2147483646) | (Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3), ((((-(computedMetricAlt & 1)) & 2567483615) ^ computedMetricAux) ^ (workItemAlt >> 1)));
        Memory.writeInt64(queryResult, 4992, ((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetric >> 1) * 624)));
        let workItemAux = ((Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) >> 11) & 4294967295;
        let workItemExtra = 2636928640 & ((workItemAux ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) << 7);
        let workItemFifth = 4022730752 & ((workItemExtra ^ (workItemAux ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)))) << 15);
        let workItemSixth = workItemFifth ^ (workItemExtra ^ (workItemAux ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))));
        workItem = 0;
        workItemNext = zombie;
        if ((((workItemSixth ^ (workItemSixth >> 18)) * 2.3283064e-10) + 0.0) <= workItemNext.currentHealth) {
            if (zombie.maxHealth > 0.0) {
                if (target != 0) {
                    rtClass = Zombie.getStaticClass();
                    isMatch = target.isInstanceOf(rtClass);
                    if ((isMatch & 1) != 0) {
                        rtClassNext = ZombieZombossMech.getStaticClass();
                        isMatchNext = target.isInstanceOf(rtClassNext);
                        workItem = isMatchNext ^ 1;
                        return (workItem) & 1;
                    }
                }
            }
            workItem = 0;
        }
        return (workItem) & 1;
    }

    static processDartichokeStepSeventh(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        workItem = Memory.readInt64(zombie, 8);
        workItemNext = 0;
        workItemAlt = Memory.readInt64(zombie, 16);
        if (workItem != workItemAlt) {
            do {
                queryResult = Engine.executeHelperVariant625(workItem, target);
                shouldJumpFirst = false;
                if ((queryResult & 1) == 0) {
                    workItem = workItem + 40;
                    workItemNext = (workItemNext) + 1;
                    if (workItemAlt != workItem) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
        }
        return workItemNext;
    }

}
