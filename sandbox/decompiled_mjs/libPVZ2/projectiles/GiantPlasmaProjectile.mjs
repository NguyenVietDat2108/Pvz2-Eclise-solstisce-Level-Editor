/**
 * GiantPlasmaProjectile extends Projectile
 * Hierarchy: GiantPlasmaProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GiantPlasmaProjectile extends Projectile {
    constructor() {
        super();
    }

    getRtClass() {
        if (!GiantPlasmaProjectile._cachedRtClass) {
            GiantPlasmaProjectile._cachedRtClass = RtClass.create("GiantPlasmaProjectile", Projectile.getStaticClass());
            GiantPlasmaProjectile.registerReflection();
        }
        return GiantPlasmaProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onImpactTarget(target) {
        let rtClass = 0, isMatch = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, isMatchAlt = 0, rtClassAlt = 0, isMatchAux = 0, rtClassAux = 0, isMatchExtra = 0;
        let queryResultAux = 0, allocatedBuffer = 0, queryResultExtra = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        workItemNext = this;
        stepGuard: {
            if (target != 0) {
                rtClass = Zombie.getStaticClass();
                isMatch = target.isInstanceOf(rtClass);
                if ((isMatch & 1) != 0) {
                    queryResult = Zombie.isDyingOrDead(target);
                    if ((queryResult & 1) == 0) break stepGuard;
                }
            }
            localData = 0;
            Memory.fill((computedMetric + 16), 0, 108, computedMetric);
            queryResultNext = Engine.executeHelperVariant176(this);
            localData = queryResultNext;
            localDataNext = localDataNext | 4096;
            target.applySplashDamage(computedMetric);
            if (target != 0) {
                workItem = localDataSixth;
                if (workItem != target) {
                    workItemNext = workItem;
                    do {
                        workItemNext = workItemNext - 24;
                        if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 8));
                        }
                        workItem = workItemNext;
                    } while (target != workItem);
                    result = localDataFifth;
                } else {
                    result = target;
                }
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
            result = localDataAlt;
            if (result != 0) {
                Memory.release(result);
            }
            return 0;
        }
        let rtClassNext = ZombieZombossMech.getStaticClass();
        let isMatchNext = target.isInstanceOf(rtClassNext);
        if ((isMatchNext & 1) == 0) {
            queryResultAlt = GiantPlasmaProjectile.getStaticClassVariant2();
            isMatchAlt = target.isInstanceOf(queryResultAlt);
            if ((isMatchAlt & 1) == 0) {
                rtClassAlt = ZombieGeneralBase.getStaticClass();
                isMatchAux = target.isInstanceOf(rtClassAlt);
                if ((isMatchAux & 1) == 0) {
                    rtClassAux = GiantPlasmaProjectile.getStaticClass();
                    isMatchExtra = target.isInstanceOf(rtClassAux);
                    if ((isMatchExtra & 1) == 0) {
                        queryResultAux = Engine.executeHelperVariant176(this);
                        allocatedBuffer = Memory.allocate(48);
                        localDataNext = allocatedBuffer;
                        Memory.writeBlock128(localData, Memory.readBlock128("1"));
                        queryResultExtra = GiantPlasmaProjectile.processChomperStepSecondary(target, queryResultAux, "CitronPlasmaBurst SpecialDamage or NormalDamage");
                        workItemAlt = queryResultExtra;
                        if (((workItemAlt) & 1) == 0) {
                            this.playFutureCitronPfImpactSound(target);
                            return 0;
                        }
                    }
                }
            }
        }
        let queryResultFifth = this.spawnImpactEffect(target);
        GiantPlasmaProjectile.processPOPANIMEFFECTSCITRON(queryResultFifth, target, 0);
        Board.attachEffectToEntity(this);
        return 0;
    }

    static processGiantPlasmaProjectileStep(zombie, target, context, options) {
        let workItemAux = 0, workItemExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0;
        let computedMetricFifth = (Memory.readFloat32(target) * Memory.readFloat32(options, 4)) - (Memory.readFloat32(target, 4) * Memory.readFloat32(options));
        result = zombie;
        workItem = context;
        workItemNext = workItemAux;
        workItemAlt = workItemExtra;
        computedMetric = Memory.readFloat32(target);
        computedMetricNext = computedMetricFifth;
        computedMetricAlt = Memory.readFloat32(target, 4);
        computedMetricAux = Memory.readFloat32(options);
        computedMetricExtra = Memory.readFloat32(options, 4);
        if (Math.abs(computedMetricNext) < fx0) {
            return 0;
        }
        let computedMetricSixth = (computedMetricExtra * (Memory.readFloat32(workItem) - Memory.readFloat32(result))) - (computedMetricAux * (Memory.readFloat32(workItem, 4) - Memory.readFloat32(result, 4)));
        let computedMetricSeventh = (computedMetricAlt * (Memory.readFloat32(workItem) - Memory.readFloat32(result))) - (computedMetric * (Memory.readFloat32(workItem, 4) - Memory.readFloat32(result, 4)));
        Memory.writeFloat32(workItemNext, (computedMetricSixth / computedMetricNext));
        Memory.writeFloat32(workItemAlt, (computedMetricSeventh / computedMetricNext));
        return 1;
    }

    static getStaticClass() {
        if (!ZombieGargantuar._cachedRtClass) {
            ZombieGargantuar._cachedRtClass = RtClass.create("ZombieGargantuar", Projectile.getStaticClass());
            ZombieGargantuar.registerReflection();
        }
        return ZombieGargantuar._cachedRtClass;
    }

    static getStaticClassVariant2() {
        if (!ZombieMech._cachedRtClass) {
            ZombieMech._cachedRtClass = RtClass.create("ZombieMech", Projectile.getStaticClass());
            ZombieMech.registerReflection();
        }
        return ZombieMech._cachedRtClass;
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieMech", 1120);
        }
        StateMachineTableBuilder.registerClassStates(GiantPlasmaProjectile.getStaticClass(), [
            { stateId: 16, name: "ZS_MECH_EMPeachStun", onEnter: "enterStateEMPeachStun", onUpdate: "updateStateEMPeachStun", onExit: "exitStateEMPeachStun" },
        ]);
    }

    static processChomperStepSecondary(zombie, target) {
        let computedMetric = {};
        let workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        Engine.executeHelperVariant388(zombie, target, localDataNext, computedMetric);
        workItem = Memory.readFloat32(localData) < 1.0;
        workItemNext = Memory.readFloat32(localDataNext) < 1.0;
        return (workItem) | (workItemNext);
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
        GiantPlasmaProjectile.processConcealmintStepSeventh(localDataAux, localDataAlt);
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
            GiantPlasmaProjectile.processConcealmintStepSeventh(localDataAux, localDataAlt);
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
            GiantPlasmaProjectile.processConcealmintStepSeventh(localDataAux, localDataAlt);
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
            GiantPlasmaProjectile.processConcealmintStepSeventh(localDataAux, localDataAlt);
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
            GiantPlasmaProjectile.processConcealmintStepSeventh(localDataAux, localDataAlt);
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
            GiantPlasmaProjectile.processConcealmintStepSeventh(localDataAux, localDataAlt);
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
            GiantPlasmaProjectile.processConcealmintStepSeventh(localDataAux, localDataAlt);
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
            GiantPlasmaProjectile.processConcealmintStepSeventh(localDataAux, localDataAlt);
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

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GiantPlasmaProjectile", 376);
        }
    }

    static processPOPANIMEFFECTSCITRON(target, context) {
        let queryResultExtra = 0, queryResultFifth = 0, targetX = 0, queryResultSixth = 0, computedMetric = 0, computedMetricNext = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0, queryResult = 0, isMatch = 0, queryResultNext = 0, allocatedBufferNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataAlt = 0;
        let board = Board.getCurrent();
        let rtClass = Effect_PopAnim.getStaticClass();
        let queryResultAux = Board.spawnEffectPopAnim(board, rtClass);
        result = 48;
        workItem = queryResultAux;
        shouldJumpFirst = false;
        if ((context & 1) != 0) {
            allocatedBuffer = Memory.allocate(result);
            localDataNext = allocatedBuffer;
            Memory.writeBlock128(localData, Memory.readBlock128("1"));
            Engine.executeHelperVariant468("POPANIM_EFFECTS_CITRON_PLANTFOOD_SHOCK", entityWeakRef);
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, entityWeakRef, entityWeakRefNext);
            isMatch = WeakRef.isNull(entityWeakRefNext);
            resolvedEntity = queryResult;
            if ((isMatch & 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                queryResultNext = WeakRef.getTableId(entityWeakRefNext);
                queryResultExtra = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                result = queryResultExtra;
                if (result == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultFifth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                    resolvedEntity = queryResultFifth;
                }
            }
        } else {
            allocatedBufferNext = Memory.allocate(result);
            localDataNext = allocatedBufferNext;
            Memory.writeBlock128(localData, Memory.readBlock128("1"));
            Engine.executeHelperVariant468("POPANIM_EFFECTS_CITRON_PLANTFOOD_ORB_HIT", entityWeakRef);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            EffectPopAnim.attachRig(workItem, resolvedEntity, 0);
            WeakRef.clear(entityWeakRef);
            EffectPopAnim.playEffectClip(workItem, "animation", 0);
            queryResultAlt = target.getProjectileProps();
            Memory.writeInt32(workItem, 28, (queryResultAlt + 1));
            Engine.executeHelperVariant370(workItem, 0);
            targetX = simd_pack_f32x2((target.positionX + -85.0), (target.positionY + -135.0));
            Memory.writeFloat32(localData, (target.positionX + -85.0));
            Memory.writeFloat32(localDataAlt, (target.positionY + -135.0));
            queryResultSixth = EffectPopAnim.setPosition3D(workItem, computedMetric, -1, targetX, simd_pack_f32x2(-85.0, -135.0));
            return queryResultSixth;
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRefNext);
        EffectPopAnim.attachRig(workItem, resolvedEntity, 0);
        WeakRef.clear(entityWeakRef);
        computedMetricNext = "animation3";
        EffectPopAnim.playEffectClip(workItem, computedMetric, 0);
        queryResultAlt = target.getProjectileProps();
        Memory.writeInt32(workItem, 28, (queryResultAlt + 1));
        Engine.executeHelperVariant370(workItem, 0);
        targetX = simd_pack_f32x2((target.positionX + -85.0), (target.positionY + -135.0));
        Memory.writeFloat32(localData, (target.positionX + -85.0));
        Memory.writeFloat32(localDataAlt, (target.positionY + -135.0));
        queryResultSixth = EffectPopAnim.setPosition3D(workItem, computedMetric, -1, targetX, simd_pack_f32x2(-85.0, -135.0));
        return queryResultSixth;
    }

    static playFutureCitronPfImpactSound(zombie, target) {
        let queryResultAux = 0, queryResultExtra = 0;
        let result = 0, audioMgr = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, targetX = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        let props = Projectile.getPropertySheet(zombie);
        let queryResult = Engine.executeHelperVariant701(Memory.readFloat32(props, 640), Memory.readFloat32(props, 644));
        targetX = target.positionX;
        localDataSeventh = target.positionZ;
        let computedMetricAux = Math.cos(((queryResult * 3.1415927) / 180.0), 3.1415927, 180.0);
        let computedMetricExtra = Math.sin((queryResult * 3.1415927) / 180.0);
        Memory.writeFloat32(localDataFifth, computedMetricAux);
        Memory.writeFloat32(localDataSixth, computedMetricExtra);
        Memory.writeFloat32(localDataAux, 850.0);
        Memory.writeFloat32(localDataExtra, 0.0);
        localDataNext = 1146388480;
        localDataEighth = 0;
        localDataAlt = target.positionZ;
        Memory.writeFloat64(localData, 0.0078125);
        let computedMetricFifth = GiantPlasmaProjectile.processGiantPlasmaProjectileStep(targetX, localDataFifth, localDataAux, computedMetricSixth, localDataNinth, localDataEighth, 0.0001);
        workItem = target;
        workItemNext = zombie;
        computedMetric = Memory.readFloat32(props, 648);
        computedMetricNext = Memory.readFloat32(props, 652);
        if ((computedMetricFifth & 1) != 0) {
            Memory.writeFloat32(localDataNext, ((Memory.readFloat32(localDataNinth) * Memory.readFloat32(localDataFifth)) + Memory.readFloat32(targetX)));
            Memory.writeFloat32(localDataAlt, ((Memory.readFloat32(localDataNinth) * Memory.readFloat32(localDataSixth)) + Memory.readFloat32(localDataSeventh)));
        }
        GiantPlasmaProjectile.processBoulderProjectileStepVariant9(target, localDataNext, computedMetricAlt, elapsedDuration);
        let queryResultNext = Engine.executeHelperVariant176(zombie);
        Zombie.applyCondition(target, "lightning", queryResultNext, 100.0, 0.0);
        let queryResultAlt = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot2);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResultAlt;
        audioMgr = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = Memory.readInt64(queryResultAlt);
        workItemAux = Memory.readInt64(queryResultAlt, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultAux = workItemAlt.registerOrSerializeFields(2);
                result = queryResultAux;
                workItemAlt = workItemAlt + 48;
            } while (workItemAux != workItemAlt);
            audioMgr = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((audioMgr) - 1));
        if (((audioMgr) - 1) == 0) {
            queryResultExtra = MessageRouter.flushDeferred(workItemNext);
            result = queryResultExtra;
        }
        GiantPlasmaProjectile.processPOPANIMEFFECTSCITRON(result, target, 1);
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        let queryResultFifth = AudioSystem.playEvent(audioMgr, "Play_Plant_Future_Citron_PF_Impact_Flick", 0);
        return queryResultFifth;
    }

}
