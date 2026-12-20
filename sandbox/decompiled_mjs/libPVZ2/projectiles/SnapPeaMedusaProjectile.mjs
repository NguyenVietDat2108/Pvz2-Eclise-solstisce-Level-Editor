/**
 * SnapPeaMedusaProjectile extends ZombieParticleProjectile
 * Hierarchy: SnapPeaMedusaProjectile -> ZombieParticleProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class SnapPeaMedusaProjectile extends ZombieParticleProjectile {
    constructor() {
        super();
    }

    getRtClass() {
        if (!SnapPeaMedusaProjectile._cachedRtClass) {
            SnapPeaMedusaProjectile._cachedRtClass = RtClass.create("SnapPeaMedusaProjectile", ZombieParticleProjectile.getStaticClass());
            SnapPeaMedusaProjectile.registerReflection();
        }
        return SnapPeaMedusaProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = ZombieParticleProjectile.ClassDescriptor;
        this.secondaryInterface = ZombieParticleProjectile.ClassDescriptor + 456;
        WeakRef.clear(this.controlledParticle);
        super.destroy();
        return Memory.release(this);
    }

    onImpactTarget(target) {
        let targetXNext = 0, vl1_3_y = 0, queryResultNext = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let props = 0, propsNext = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetricNext = 0.0, healthThreshold = 0.0;
        let targetX = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let queryResult = super.onImpactTarget();
        workItemNext = target;
        shouldJumpSeventh = false;
        stepGuard: {
            shouldJumpSixth = false;
            if ((queryResult & 1) != 0) {
                props = Projectile.getPropertySheet(this);
                targetX = simd_scvtf_2s(Memory.readFloat64(props, 640));
                localDataAlt = 0;
                localDataAux = 0;
                targetXNext = simd_pack_f32x2(target.positionX, (target.positionY - target.positionZ));
                vl1_3_y = (target.positionY - target.positionZ) + simd_lane_f32(targetX, 1);
                targetX = simd_fcvtzs_2s(simd_pack_f32x2((target.positionX + simd_lane_f32(targetX, 0)), vl1_3_y));
                Memory.writeFloat64(localDataExtra, targetX);
                SnapPeaMedusaProjectile.processCactusStep(localDataAlt, 2, localDataExtra, targetX, targetXNext, (target.positionY - target.positionZ), target.positionZ);
                result = localDataAlt;
                shouldJumpFifth = false;
                if (localDataAux != result) {
                    workItemFifth = 0;
                    workItemSixth = computedMetric | 1;
                    shouldJumpFourth = false;
                    do {
                        queryResultNext = this.processSnapPeaMedusaProjectileStepFifth(Memory.readInt64(result + (workItemFifth << 3)));
                        workItemNext = Memory.readInt64(result + (workItemFifth << 3));
                        shouldJumpThird = false;
                        if ((queryResultNext & 1) != 0) {
                            propsNext = Projectile.getPropertySheet(this);
                            localDataNext = 0;
                            localData = 0;
                            workItem = propsNext + 704;
                            computedMetricNext = Memory.readFloat32(propsNext, 696);
                            healthThreshold = workItemNext.maxHealth;
                            shouldJumpSecond = false;
                            if (((Memory.readUint8(propsNext, 704)) & 1) == 0) {
                                localDataNext = Memory.readInt64(workItem, 16);
                                Memory.writeBlock128(localData, Memory.readBlock128(workItem));
                            } else {
                                workItemAlt = Memory.readInt64(workItem, 8);
                                if (workItemAlt >= -16) break stepGuard;
                                workItemAux = Memory.readInt64(workItem, 16);
                                shouldJumpFirst = false;
                                if (workItemAlt < 23) {
                                    localData = workItemAlt << 1;
                                    workItemExtra = workItemSixth;
                                    if (workItemAlt != 0) {
                                        shouldJumpFirst = true;
                                    }
                                } else {
                                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                                    localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                                    workItemExtra = allocatedBuffer;
                                    Memory.copy(workItemExtra, workItemAux, workItemAlt);
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    Memory.writeUint8(workItemExtra + workItemAlt, 0);
                                }
                            }
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                            if (!shouldJumpThird) {
                                SnapPeaMedusaProjectile.processSnapPeaMedusaProjectileStepTertiary(workItemNext, computedMetric, (computedMetricNext * healthThreshold));
                            }
                        }
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                            break;
                        }
                        result = localDataAlt;
                        workItemFifth = workItemFifth + 1;
                    } while (((localDataAux - result) >> 3) > workItemFifth);
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    if (result != 0) {
                        localDataAux = result;
                        Memory.release(result);
                    }
                    return 1;
                }
            }
            if (shouldJumpSixth) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                return 0;
            }
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static getStaticClass() {
        if (!ZombieParticleProjectile._cachedRtClass) {
            ZombieParticleProjectile._cachedRtClass = RtClass.create("ZombieParticleProjectile", ZombieParticleProjectile.getStaticClass());
            ZombieParticleProjectile.registerReflection();
        }
        return ZombieParticleProjectile._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieParticleProjectile", 0);
        }
    }

    static processCactusStep(zombie, target, context) {
        let queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localData = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        localDataExtra = 0;
        localDataAlt = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, SnapPeaMedusaProjectile.staticDescriptorPrimary));
        Memory.writeBlock128(localDataNext, Memory.readBlock128(context));
        Engine.executeHelperVariant194((computedMetric + 8), localDataAlt, computedMetric);
        let queryResult = Engine.executeHelperVariant189(zombie, target, computedMetric);
        localData = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        result = queryResult;
        workItem = target;
        if (zombie != 0) {
            if (workItem != zombie) {
                do {
                    (workItem - 48).destroy();
                    workItem = workItem - 48;
                } while (zombie != workItem);
                result = localDataExtra;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = zombie;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static getStaticClassVariant2() {
        if (!ZombieStatue._cachedRtClass) {
            ZombieStatue._cachedRtClass = RtClass.create("ZombieStatue", ZombieParticleProjectile.getStaticClass());
            ZombieStatue.registerReflection();
        }
        return ZombieStatue._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieStatue", 1104);
        }
    }

    static processSnapPeaMedusaProjectileStep(zombie, duration) {
        Engine.executeHelperVariant477(zombie, 2);
        SnapPeaMedusaProjectile.processSnapPeaMedusaProjectileStepSecondary(zombie, duration);
        return SnapPeaMedusaProjectile.processSnapPeaMedusaProjectileStepFourth(zombie, duration);
    }

    static processSnapPeaMedusaProjectileStepSecondary(zombie, duration) {
        Memory.writeFloat32(zombie, 376, duration);
        return;
    }

    static processSnapPeaMedusaProjectileStepTertiary(zombie, target, duration) {
        let queryResultAlt = 0, isMatch = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, typeDirectory = 0;
        let entityWeakRef = 0, targetX = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefNext = 0, localDataExtra = 0, localDataFifth = 0;
        targetX = zombie.positionX;
        workItemNext = Memory.readInt32(zombie, 80);
        workItemAlt = target;
        typeDirectory = Memory.readInt64(SnapPeaMedusaProjectile.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        let queryResult = Engine.executeHelperVariant57((typeDirectory + 8), target);
        workItemAlt = queryResult;
        if ((typeDirectory + 16) != workItemAlt) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRef, (workItemAlt + 56));
        } else {
            WeakRef.initEmpty();
        }
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        let queryResultNext = Board.spawnZombieByType(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefNext, 0, 2, (workItemNext));
        WeakRef.clear(entityWeakRefNext);
        workItemNext = queryResultNext;
        if (workItemNext != 0) {
            queryResultAlt = SnapPeaMedusaProjectile.getStaticClassVariant2();
            isMatch = workItemNext.isInstanceOf(queryResultAlt);
            if ((isMatch & 1) != 0) {
                SnapPeaMedusaProjectile.processSnapPeaMedusaProjectileStep(workItemNext, duration);
            }
        }
        BoardEntity.setPosition3D(workItemNext, targetX);
        localData = 0;
        Memory.fill((localData + 24), 0, 100, localData);
        zombie.applySplashDamage(localData);
        if (zombie != 0) {
            workItem = localDataFifth;
            if (workItem != zombie) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (zombie != workItem);
                result = localDataExtra;
            } else {
                result = zombie;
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
            Memory.release(result);
        }
        let queryResultAux = WeakRef.clear(entityWeakRef);
        return queryResultAux;
    }

    static processSnapPeaMedusaProjectileStepFourth(zombie, duration) {
        Memory.writeFloat32(zombie, 380, duration);
        return;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SnapPeaMedusaProjectile", 0);
        }
    }

    processSnapPeaMedusaProjectileStepFifth(target) {
        let isMatch = 0, isMatchNext = 0, isMatchAlt = 0, props = 0, queryResultNext = 0;
        let workItem = 0;
        let queryResult = Zombie.hasMovementBlockingCondition(target, 521);
        if ((queryResult & 1) == 0) {
            if (((Memory.readUint8(target, 371)) & BitUtils.bitMask(1)) == 0) {
                isMatch = Zombie.hasCondition(target, "butter");
                if ((isMatch & 1) == 0) {
                    isMatchNext = Zombie.hasCondition(target, "iceblocked");
                    if ((isMatchNext & 1) == 0) {
                        isMatchAlt = Zombie.hasCondition(target, "icecubed");
                        if ((isMatchAlt & 1) == 0) {
                            props = Projectile.getPropertySheet(this);
                            queryResultNext = Engine.executeHelperVariant625((props + 656), target);
                            workItem = queryResultNext ^ 1;
                            return (workItem) & 1;
                        }
                    }
                }
            }
        }
        workItem = 0;
        return (workItem) & 1;
    }

}
