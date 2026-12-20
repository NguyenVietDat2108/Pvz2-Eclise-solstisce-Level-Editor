/**
 * PlantDraftodilProjectile extends Projectile
 * Hierarchy: PlantDraftodilProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class PlantDraftodilProjectile extends Projectile {
    constructor() {
        super();
        this.lightweightZombieFlickChance = 0.0;
    }

    getRtClass() {
        if (!PlantDraftodilProjectile._cachedRtClass) {
            PlantDraftodilProjectile._cachedRtClass = RtClass.create("PlantDraftodilProjectile", Projectile.getStaticClass());
            PlantDraftodilProjectile.registerReflection();
        }
        return PlantDraftodilProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onImpactTarget(target) {
        let rtClass = Zombie.getStaticClass(this);
        let isMatch = target.isInstanceOf(rtClass);
        if ((isMatch & 1) != 0) {
            this.getProps(target);
        }
        return super.onImpactTarget(target);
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
        PlantConcealmint.processConcealmintStepSeventh(localDataAux, localDataAlt);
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
            PlantConcealmint.processConcealmintStepSeventh(localDataAux, localDataAlt);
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
            PlantConcealmint.processConcealmintStepSeventh(localDataAux, localDataAlt);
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
            PlantConcealmint.processConcealmintStepSeventh(localDataAux, localDataAlt);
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
            PlantConcealmint.processConcealmintStepSeventh(localDataAux, localDataAlt);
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
            PlantConcealmint.processConcealmintStepSeventh(localDataAux, localDataAlt);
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
            PlantConcealmint.processConcealmintStepSeventh(localDataAux, localDataAlt);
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
            PlantConcealmint.processConcealmintStepSeventh(localDataAux, localDataAlt);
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DraftodilProjectileProps", 688);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantDraftodilProjectile", 376);
        }
    }

    getProps(target) {
        let isMatch = 0, queryResult = 0, queryResultNext = 0, props = 0, queryResultAlt = 0, isMatchNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        result = this;
        if (target != 0) {
            isMatch = Zombie.hasCondition(target, "blownoff");
            if ((isMatch & 1) == 0) {
                queryResult = Engine.executeHelperVariant384(target);
                if ((queryResult & 1) == 0) {
                    queryResultNext = target.canTriggerLawnMowerOrWin();
                    if ((queryResultNext & 1) != 0) {
                        return this.getPropsSecondary(target);
                    }
                }
            }
            props = Projectile.getPropertySheet(this);
            workItemNext = props;
            if (workItemNext == 0) {
                workItem = 0;
                queryResultAlt = Engine.executeHelperVariant625((workItem + 648), target);
                if ((queryResultAlt & 1) == 0) {
                isMatchNext = Zombie.hasCondition(target, "shrunken");
                if ((isMatchNext & 1) == 0) return this.getPropsTertiary(target);
                }
                return this.playUiPowerUpFlickSecondarySound(target);
            }
            workItem = rt_dynamic_cast<DraftodilProjectileProps>workItemNext;
            queryResultAlt = Engine.executeHelperVariant625((workItem + 648), target);
            if ((queryResultAlt & 1) == 0) {
            isMatchNext = Zombie.hasCondition(target, "shrunken");
            if ((isMatchNext & 1) == 0) return this.getPropsTertiary(target);
            }
            return this.playUiPowerUpFlickSecondarySound(target);
        }
        return result;
        if ((queryResultAlt & 1) == 0) {
            isMatchNext = Zombie.hasCondition(target, "shrunken");
            if ((isMatchNext & 1) == 0) return this.getPropsTertiary(target);
        }
        return this.playUiPowerUpFlickSecondarySound(target);
    }

    static getPropsSecondary(zombie, target) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let rtClass = 0, isMatch = 0, queryResult = 0, queryResultNext = 0, computedMetric = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefNext = 0;
        let props = Projectile.getPropertySheet(zombie);
        workItemNext = target;
        workItemAlt = zombie;
        workItemAux = props;
        if (workItemAux != 0) {
            workItemExtra = rt_dynamic_cast<DraftodilProjectileProps>workItemAux;
        } else {
            workItemExtra = 0;
        }
        let queryResultAux = Engine.executeHelperVariant176(zombie);
        let board = Board.getCurrent();
        let rtClassNext = PlantDraftodilProjectile.getStaticClass();
        let queryResultExtra = Board.spawnGridItemAtCell(board, rtClassNext);
        workItemAlt = queryResultExtra;
        workItemAux = queryResultAux;
        shouldJumpFirst = false;
        if (workItemAux != 0) {
            rtClass = Plant.getStaticClass();
            isMatch = workItemAux.isInstanceOf(rtClass);
            WeakRef.initFromObject(entityWeakRef, 0);
            localDataAlt = 0;
            localDataAux = 0;
            queryResultFifth = PlantDraftodilProjectile.processBloverStepFifth(workItemAlt, (((isMatch & 1) != 0) ? workItemAux : 0), target, entityWeakRef, workItemAux, Memory.readFloat32(workItemExtra, 640), Memory.readFloat32(workItemExtra, 644));
            workItemNext = queryResultFifth;
            queryResult = WeakRef.clear(entityWeakRef);
            result = queryResult;
            if (((workItemNext) & 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                return result;
            }
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        if (!enterBranchSecond) {
            WeakRef.initFromObject(entityWeakRefNext, 0);
            localData = 0;
            localDataNext = 0;
            queryResultSixth = PlantDraftodilProjectile.processBloverStepFifth(workItemAlt, 0, target, entityWeakRefNext, 0, Memory.readFloat32(workItemExtra, 640), Memory.readFloat32(workItemExtra, 644));
            workItemNext = queryResultSixth;
            queryResultSeventh = WeakRef.clear(entityWeakRefNext);
            result = queryResultSeventh;
        }
        if (enterBranchSecond || (((workItemNext) & 1) != 0)) {
            queryResultNext = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot2);
            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
            result = queryResultNext;
            workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
            workItemNext = engine.messageRouter;
            workItemAlt = Memory.readInt64(queryResultNext);
            workItemAux = Memory.readInt64(queryResultNext, 8);
            if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
                do {
                    computedMetric = workItemAlt.registerOrSerializeFields(1);
                    result = computedMetric;
                    workItemAlt = workItemAlt + 48;
                } while (workItemAux != workItemAlt);
                workItem = Memory.readInt32(workItemNext, 80);
            }
            Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                queryResultAlt = MessageRouter.flushDeferred(workItemNext);
                result = queryResultAlt;
            }
        }
        return result;
    }

    static playUiPowerUpFlickSecondarySound(zombie, target) {
        let queryResultNext = 0, computedMetricExtra = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = RandomGenerator.getGlobal(zombie);
        let computedMetric = (((Memory.readInt64(queryResult, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricNext = (((Memory.readInt64(queryResult, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAlt = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetric >> 1) * 624)) << 3));
        let computedMetricAux = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 397) - ((computedMetricNext >> 1) * 624)) << 3));
        let workItemExtra = (computedMetricAlt & 2147483646) | (Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3), ((((-(computedMetricAlt & 1)) & 2567483615) ^ computedMetricAux) ^ (workItemExtra >> 1)));
        Memory.writeInt64(queryResult, 4992, ((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetric >> 1) * 624)));
        let workItemFifth = ((Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) >> 11) & 4294967295;
        let workItemSixth = 2636928640 & ((workItemFifth ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) << 7);
        let workItemSeventh = 4022730752 & ((workItemSixth ^ (workItemFifth ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)))) << 15);
        let workItemEighth = workItemSeventh ^ (workItemSixth ^ (workItemFifth ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))));
        result = queryResult;
        workItemNext = target;
        if (Memory.readFloat32(zombie, 372) >= (((workItemEighth ^ (workItemEighth >> 18)) * 2.3283064e-10) + 0.0)) {
            Memory.writeFloat32(localData, (target.positionX + 850.0));
            Memory.writeFloat32(localDataNext, Math.max(target.positionZ, 150.0));
            PlantDraftodilProjectile.processBoulderProjectileStepVariant9(target, localData, 400.0, -1120.0, 850.0, 150.0);
            BoardEntity.playSound(target, "Play_UI_PowerUp_Flick_Secondary", 0.0);
            queryResultNext = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot2);
            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
            result = queryResultNext;
            workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
            workItemNext = engine.messageRouter;
            workItemAlt = Memory.readInt64(queryResultNext);
            workItemAux = Memory.readInt64(queryResultNext, 8);
            if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
                do {
                    computedMetricExtra = workItemAlt.registerOrSerializeFields(2);
                    result = computedMetricExtra;
                    workItemAlt = workItemAlt + 48;
                } while (workItemAux != workItemAlt);
                workItem = Memory.readInt32(workItemNext, 80);
            }
            Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                queryResultAlt = MessageRouter.flushDeferred(workItemNext);
                result = queryResultAlt;
            }
        }
        return result;
    }

    static getPropsTertiary(zombie) {
        let workItem = 0, workItemNext = 0;
        let props = Projectile.getPropertySheet(zombie);
        workItemNext = props;
        if (workItemNext != 0) {
            workItemNext = rt_dynamic_cast<DraftodilProjectileProps>workItemNext;
        }
        let queryResult = Engine.executeHelperVariant176(zombie);
        workItem = queryResult;
        if (workItem != 0) {
        } else {
        }
        return Zombie.applyCondition();
    }

    static getStaticClass() {
        if (!ZombieBlowerSubSystem._cachedRtClass) {
            ZombieBlowerSubSystem._cachedRtClass = RtClass.create("ZombieBlowerSubSystem", Projectile.getStaticClass());
            ZombieBlowerSubSystem.registerReflection();
        }
        return ZombieBlowerSubSystem._cachedRtClass;
    }

    static processBloverStepFifth(zombie, target, context, options, duration, targetX) {
        let queryResult = 0, workItemFifth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let workItem = 0, workItemNext = 0;
        let workItemAlt = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, resolvedEntity = 0, entityWeakRefAux = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRefExtra = 0, entityWeakRefFifth = 0, localData = 0, localDataNext = 0, entityWeakRefSixth = 0, localDataAlt = 0;
        workItemAlt = workItemFifth;
        entityWeakRef = zombie;
        entityWeakRefNext = options;
        entityWeakRefAlt = context;
        resolvedEntity = target;
        shouldJumpSeventh = false;
        stepGuard: {
            shouldJumpSixth = false;
            if (entityWeakRefAlt != 0) {
                WeakRef.initEmpty(entityWeakRefFifth);
                WeakRef.copyAssign(entityWeakRefFifth, (context + 8));
                WeakRef.initEmpty(entityWeakRefExtra);
                WeakRef.copyAssign(entityWeakRefExtra, entityWeakRefFifth);
                WeakRef.clear(entityWeakRefFifth);
                if (target != 0) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    WeakRef.initEmpty(entityWeakRefSixth);
                }
            } else {
                WeakRef.initEmpty(entityWeakRefExtra);
                if (target == 0) {
                    WeakRef.initEmpty(entityWeakRefSixth);
                    break stepGuard;
                }
                WeakRef.initEmpty(entityWeakRefFifth);
                WeakRef.copyAssign(entityWeakRefFifth, (target + 8));
                WeakRef.initEmpty(entityWeakRefSixth);
                WeakRef.copyAssign(entityWeakRefSixth, entityWeakRefFifth);
                WeakRef.clear(entityWeakRefFifth);
            }
            if (shouldJumpSixth) {
                shouldJumpSeventh = true;
            }
        }
        workItemExtra = Memory.readInt64(zombie, 16);
        enterBranchFifth = false;
        while (true) {
            if (enterBranchFifth || (zombie.positionX == workItemExtra)) {
                enterBranchFifth = false;
                entityWeakRefFifth = 0;
                WeakRef.initEmpty(entityWeakRefFifth + 24);
                WeakRef.initEmpty(entityWeakRefFifth + 32);
                WeakRef.initFromObject((entityWeakRefFifth + 40), 0);
                localData = 0;
                localDataNext = 0;
                localDataAlt = 0;
                WeakRef.copyAssign((entityWeakRefFifth + 32), entityWeakRefSixth);
                WeakRef.copyAssign((entityWeakRefFifth + 24), entityWeakRefExtra);
                WeakRef.copyAssign((entityWeakRefFifth + 40), options, entityWeakRefFifth);
                entityWeakRefAlt = entityWeakRefFifth + 24;
                resolvedEntity = entityWeakRefFifth + 32;
                entityWeakRefAux = entityWeakRefFifth + 40;
                workItemExtra = entityWeakRefFifth;
                if (entityWeakRefAux != options) {
                    workItem = (((Memory.readUint8(options, 8)) & 1) != 0) ? options.positionX : ((options + 8) + 1);
                    workItemNext = (((Memory.readUint8(options, 8)) & 1) == 0) ? ((Memory.readUint8(options, 8)) >> 1) : Memory.readInt64(options, 16);
                    StringUtils.assign((workItemExtra + 48), workItem, workItemNext);
                }
                Memory.writeBlock128((workItemExtra + 80) + 12, Memory.readBlock128(options + 52));
                Memory.writeBlock128((workItemExtra + 80), Memory.readBlock128(options + 40));
                localDataAlt = Memory.readUint8(options, 80);
                queryResult = PlantBlover.processBloverStepSixth(zombie, entityWeakRefFifth, workItemFifth, duration, targetX);
                workItemAlt = queryResult;
                WeakRef.clear(entityWeakRefAux);
                WeakRef.clear(resolvedEntity);
                WeakRef.clear(entityWeakRefAlt);
                entityWeakRef = entityWeakRefExtra;
                entityWeakRefNext = entityWeakRefSixth;
                WeakRef.clear(entityWeakRefNext);
                WeakRef.clear(entityWeakRef);
                return (workItemAlt) & 1;
            }
            entityWeakRefAux = 0;
            workItemAux = 24;
            shouldJumpFourth = false;
            do {
                resolvedEntity = WeakRef.resolve(workItemExtra + workItemAux);
                shouldJumpFirst = false;
                shouldJumpThird = false;
                if (resolvedEntity != context) {
                    entityWeakRefAux = entityWeakRefAux + 1;
                    workItemAux = workItemAux + 128;
                    workItemExtra = Memory.readInt64(zombie, 16);
                    if (((zombie.positionX - workItemExtra) >> 7) > entityWeakRefAux) {
                        shouldJumpFirst = true;
                    }
                    shouldJumpSecond = false;
                    if (!shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                }
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                    break;
                }
            } while (shouldJumpFirst);
            if (shouldJumpFourth) {
                enterBranchFifth = true;
                continue;
            }
            break;
        }
        workItemAlt = 0;
        entityWeakRef = entityWeakRefExtra;
        entityWeakRefNext = entityWeakRefSixth;
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        return (workItemAlt) & 1;
    }

}
