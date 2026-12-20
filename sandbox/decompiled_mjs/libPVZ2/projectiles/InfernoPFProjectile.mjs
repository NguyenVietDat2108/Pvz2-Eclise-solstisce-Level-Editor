/**
 * InfernoPFProjectile extends InfernoProjectile
 * Hierarchy: InfernoPFProjectile -> InfernoProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class InfernoPFProjectile extends InfernoProjectile {
    constructor() {
        super();
        this.carriedZombies = [];
        this.cachedHandle = null;
        this.stateCounter = 0;
        this.isStateFlagActive = false;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.stateCounterSecondary = 0;
    }

    getRtClass() {
        return this.getStaticClassVariant2();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = InfernoPFProjectile.ClassDescriptor;
        this.secondaryInterface = InfernoPFProjectile.ClassDescriptor + 520;
        workItem = this.carriedZombies;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.carriedZombies;
            } else {
                result = workItem;
            }
            this.cachedHandleSecondary = workItem;
            Memory.release(result);
        }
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
        this.classDescriptor = InfernoPFProjectile.ClassDescriptor;
        this.secondaryInterface = InfernoPFProjectile.ClassDescriptor + 520;
        workItem = this.carriedZombies;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.carriedZombies;
            } else {
                result = workItem;
            }
            this.cachedHandleSecondary = workItem;
            Memory.release(result);
        }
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
        let queryResult = this.handleVirtualInfernoPFProjectileStep();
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
        let queryResult = 0, rtClassNext = 0, rtClassAlt = 0, queryResultAlt = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetricNext = 0.0, targetX = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        super.handleVirtualRealObjectStepFifth();
        localDataFifth = 0;
        localDataSixth = 0;
        localDataAux = 0;
        localDataExtra = 0;
        let props = Projectile.getPropertySheet(this);
        let rtClass = InfernoPFProjectile.getStaticClass();
        let isMatch = props.isInstanceOf(rtClass);
        let vl0_5_x = 64.0 * Memory.readFloat32((((isMatch & 1) != 0) ? props : 0) + 748);
        let vl0_6_y = 76.0 * Memory.readFloat32((((isMatch & 1) != 0) ? props : 0) + 748);
        computedMetricNext = simd_fcvtzs_2s(simd_pack_f32x2(vl0_5_x, vl0_6_y));
        targetX = simd_scvtf_2s(computedMetricNext);
        targetX = simd_fcvtzs_2s(simd_pack_f32x2((this.positionX - simd_lane_f32(targetX, 0)), (this.positionY - simd_lane_f32(targetX, 1))));
        Memory.writeFloat64(localDataAux, targetX);
        Memory.writeFloat64(localDataExtra, simd_splat_imm(1));
        InfernoPFProjectile.processCactusStep(localDataFifth, 2, localDataAux);
        localDataSeventh = 0;
        localDataNext = 0;
        localDataAlt = 0;
        workItemNext = props;
        workItemAlt = Memory.readInt64((Memory.readInt64(props)) + 32);
        if (workItemNext != Memory.readInt64((Memory.readInt64(workItemNext)) + 32)) {
            do {
                localData = Memory.readInt64(workItemNext);
                queryResult = this.getPropsSecondary(Memory.readInt64(workItemNext));
                if ((queryResult & 1) != 0) {
                    workItem = localDataNext;
                    if ((((this.cachedHandleSecondary - this.carriedZombies) >> 3) + ((workItem - localDataSeventh) >> 3)) < this.stateCounterSecondary) {
                        if (localDataAlt != workItem) {
                            Memory.writeInt64(workItem, localData);
                            localDataNext = localDataNext + 8;
                        } else {
                            Engine.executeHelperVariant58(localDataSeventh, computedMetric);
                        }
                    }
                }
                workItemNext = workItemNext + 8;
            } while (workItemAlt != workItemNext);
        }
        let board = Board.getCurrent();
        workItemNext = board;
        if (Memory.readInt64(InfernoPFProjectile.staticDescriptorPrimary) == 0) {
            rtClassNext = RtClass.create();
            Memory.writeInt64(workItemAux, 336, rtClassNext);
            rtClassAlt = GameSubSystem.getStaticClass();
            rtClassNext.initializeRtClass("InfernoSubsystem", rtClassAlt, InfernoSubsystem.createInstance);
            InfernoPFProjectile.registerReflectionVariant5();
        }
        let queryResultNext = Board.spawnGridItemAtCell(workItemNext);
        InfernoPFProjectile.processInfernoPFProjectileStepTertiary(queryResultNext, this, localDataSeventh);
        result = localDataSeventh;
        if (result != 0) {
            localDataNext = result;
            Memory.release(result);
        }
        result = localDataFifth;
        if (result != 0) {
            localDataSixth = result;
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    onReachedApex() {
        let rtClass = 0, rtClassNext = 0;
        let timeMgr = 0, workItem = 0, workItemNext = 0;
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
        this.handleVirtualLinkedEffectTertiary();
        this.isStateFlagActive = 0;
        timeMgr = this.cachedHandleSecondary;
        workItem = this.carriedZombies;
        if (timeMgr != workItem) {
            do {
                WeakRef.clear(timeMgr - 8);
                timeMgr = timeMgr - 8;
            } while (workItem != timeMgr);
        }
        this.cachedHandleSecondary = workItem;
        this.stateCounterSecondary = 0;
        let board = Board.getCurrent();
        timeMgr = board;
        if (Memory.readInt64(InfernoPFProjectile.staticDescriptorPrimary) == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(workItemNext, 336, rtClass);
            rtClassNext = GameSubSystem.getStaticClass();
            rtClass.initializeRtClass("InfernoSubsystem", rtClassNext, InfernoSubsystem.createInstance);
            InfernoPFProjectile.registerReflectionVariant5();
        }
        let queryResult = Board.spawnGridItemAtCell(timeMgr);
        return InfernoPFProjectile.processInfernoPFProjectileStepSecondary(queryResult, this);
    }

    handleVirtualInfernoPFProjectileStep() {
        let isMatch = 0, queryResult = 0, queryResultNext = 0, animRig = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0;
        result = this;
        workItem = this.carriedZombies;
        workItemNext = this.cachedHandleSecondary;
        if (result.carriedZombies != result.cachedHandleSecondary) {
            workItemAlt = entityWeakRef + 8;
            workItemAux = entityWeakRef + 40;
            do {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, workItem);
                isMatch = WeakRef.isValid(entityWeakRefNext);
                if ((isMatch & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                    Zombie.refreshRowAttachment(resolvedEntity, 0);
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                    queryResult = Zombie.isDyingOrDead(resolvedEntity);
                    if ((queryResult & 1) == 0) {
                        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                        queryResultNext = resolvedEntity.isInBleedingOutState();
                        if ((queryResultNext & 1) == 0) {
                            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                            resolvedEntity.requestWalkState();
                            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                            animRig = Zombie.getAnimRig(resolvedEntity);
                            WeakRef.initFromObject(entityWeakRef, 0);
                            Memory.writeInt64(workItemAlt, 0);
                            Memory.writeInt64(workItemAlt, 8, 0);
                            Memory.writeInt64(workItemAlt, 16, 0);
                            Memory.writeInt64(workItemAux, 0);
                            Memory.writeInt64(workItemAux, 8, 0);
                            Memory.writeInt32(workItemAux, 24, 0);
                            Memory.writeInt64(workItemAux, 16, 0);
                            animRig.playWalkAnim(entityWeakRef);
                            WeakRef.clear(entityWeakRef);
                        }
                    }
                }
                queryResultAlt = WeakRef.clear(entityWeakRefNext);
                result = queryResultAlt;
                workItem = workItem + 8;
            } while (workItemNext != workItem);
            workItem = this.carriedZombies;
            resolvedEntity = this.cachedHandleSecondary;
            if (resolvedEntity != workItem) {
                do {
                    queryResultAux = WeakRef.clear(resolvedEntity - 8);
                    result = queryResultAux;
                    resolvedEntity = resolvedEntity - 8;
                } while (workItem != resolvedEntity);
            }
        }
        this.cachedHandleSecondary = workItem;
        return result;
    }

    handleVirtualLinkedEffect(target) {
        let props = 0, propsNext = 0, queryResultNext = 0;
        let entityWeakRef = {};
        let result = 0, timeMgr = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, localDataNext = 0;
        if (this.carriedZombies == this.cachedHandleSecondary) {
            timeMgr = TimeManager.getInstance();
            props = Projectile.getPropertySheet(this);
            this.timeOfNextDamagePulse = timeMgr.curTime + Memory.readFloat32(props, 644);
        }
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        result = this.cachedHandleSecondary;
        if (result < this.cachedHandleTertiary) {
            WeakRef.copyHandle(result, entityWeakRef);
            this.cachedHandleSecondary = this.cachedHandleSecondary + 8;
        } else {
            Engine.executeHelperVariant120(this.carriedZombies, entityWeakRef);
        }
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        let animRig = Zombie.getAnimRig(target);
        WeakRef.initFromObject(entityWeakRefAlt, 0);
        localData = 0;
        localDataNext = 0;
        animRig.playIdleAnim(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        Zombie.refreshRowAttachment(target, 1);
        let queryResult = this.processInfernoPFProjectileStep("linkedEffect");
        result = queryResult;
        timeMgr = queryResult;
        if (timeMgr != 0) {
            propsNext = PropsResolver.getEffect_PopAnim(timeMgr);
            queryResultNext = target.getProjectileProps();
            Memory.writeInt32(propsNext, 28, (queryResultNext - 500));
            result = queryResultNext;
        }
        if (((this.cachedHandleSecondary - this.carriedZombies) >> 3) >= this.stateCounterSecondary) {
            this.hasPickedUpZombie = 1;
        }
        return result;
    }

    handleVirtualInfernoPFProjectileStepSecondary() {
        let isMatch = 0, queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRef = 0, targetX = 0;
        result = this;
        workItem = this.carriedZombies;
        workItemNext = this.cachedHandleSecondary;
        if (result.carriedZombies != result.cachedHandleSecondary) {
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, workItem);
                isMatch = WeakRef.isValid(entityWeakRef);
                if ((isMatch & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    targetX = this.positionX;
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    resolvedEntity.handleVirtualRealObjectStep(targetX);
                }
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        return result;
    }

    handleVirtualInfernoPFProjectileStepTertiary() {
        let timeMgr = 0;
        let computedMetric = 0.0;
        computedMetric = this.timeToExpire;
        if (computedMetric != Number.MAX_VALUE) {
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime >= computedMetric) {
                return 1;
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
            computedMetric = "animation4";
            queryResultNext = Engine.executeHelperVariant99(workItem, computedMetricNext, 2);
            result = queryResultNext;
        }
        return result;
    }

    handleVirtualInfernoPFProjectileStepFourth() {
        let isMatch = 0;
        let timeMgr = 0, resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0;
        timeMgr = this.carriedZombies;
        workItem = this.cachedHandleSecondary;
        if (timeMgr != workItem) {
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, timeMgr);
                isMatch = WeakRef.isValid(entityWeakRef);
                if ((isMatch & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    this.processPlantLevel(resolvedEntity);
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    this.getProps(resolvedEntity);
                }
                WeakRef.clear(entityWeakRef);
                timeMgr = timeMgr + 8;
            } while (workItem != timeMgr);
        }
        timeMgr = TimeManager.getInstance();
        let props = Projectile.getPropertySheet(this);
        this.timeOfNextDamagePulse = timeMgr.curTime + Memory.readFloat32(props, 644);
        return props;
    }

    handleVirtualLinkedEffectTertiary() {
        let localData = 0;
        localData = 0;
        let queryResult = Engine.executeHelperVariant165(this, "linkedEffect", "POPANIM_EFFECTS_INFERNO_PROJECTILE_BACK", "animation2", localData, -1, 0);
        return queryResult;
    }

    handleVirtualAnimation4() {
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = Engine.executeHelperVariant374(this);
        localData = 0;
        localData = 20;
        localDataNext = Sexy_Delegate1_std_string_const.ClassDescriptor;
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, InfernoPFProjectile.staticDescriptorPrimary));
        let queryResultNext = PopAnimRig.playClip(queryResult, "animation4", 0, localDataNext);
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

    static processCactusStep(zombie, target, context) {
        let queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localData = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        localDataExtra = 0;
        localDataAlt = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, InfernoPFProjectile.staticDescriptorPrimary));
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

    static processExplodeONutStep(zombie, target) {
        Memory.writeUint8(zombie, 576, (target & 1));
        return;
    }

    static processChilibeanStepVariant14(zombie, target) {
        let computedMetric = {};
        let localData = 0, localDataNext = 0;
        Engine.executeHelperVariant388(zombie, target, localDataNext, computedMetric);
        return Memory.readFloat32(localData) < 1.0;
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
                queryResult = InfernoPFProjectile.processGumnutStepSeventh(result, targetX);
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
                    InfernoPFProjectile.processBloomingHeartsProjectileStepFourth(zombie, localDataAlt);
                    stepGuardThird: {
                        stepGuardSecond: {
                            if (target != 0) {
                                rtClass = Zombie.getStaticClass();
                                isMatchNext = target.isInstanceOf(rtClass);
                                enterBranchThird = false;
                                while (true) {
                                    if (enterBranchThird || ((isMatchNext & 1) != 0)) {
                                        if (!enterBranchThird) {
                                            queryResult = InfernoPFProjectile.processGumnutStepFourth(target);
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
                    InfernoPFProjectile.processExplodeONutStepSecondary(resolvedEntityNext);
                    Engine.executeHelperVariant725("Plant_Level_0%i", ((Memory.readInt32(zombie, 364)) + 1), computedMetric);
                    InfernoPFProjectile.processPokraStepSixth(resolvedEntityNext, "Plant_Level", (((localData & 1) == 0) ? (computedMetric | 1) : localDataNext));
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
        let queryResult = InfernoPFProjectile.processCactusStepFourth((workItem + 648), target);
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
        let queryResultExtra = InfernoPFProjectile.processElectricCurrantStepFifth(target);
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

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(InfernoPFProjectile.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(InfernoPFProjectile.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(InfernoPFProjectile.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 304, rtClassNext);
                rtClassAlt = ProjectilePropertySheet.getStaticClass();
                rtClassNext.initializeRtClass("InfernoProjectileProps", rtClassAlt, InfernoProjectileProps.createInstance);
                InfernoPFProjectile.registerReflection();
                workItem = workItemAux.hasCustomAnimRig;
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "InfernoPFProjectileProps", workItem, InfernoPFProjectileProps.createInstance);
            InfernoPFProjectile.registerReflectionVariant3();
            result = Memory.readInt64(InfernoPFProjectile.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("InfernoPFProjectileProps", 752);
        }
    }

    getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(InfernoPFProjectile.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(InfernoPFProjectile.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(InfernoPFProjectile.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 312, rtClassNext);
                rtClassAlt = Projectile.getStaticClass();
                rtClassNext.initializeRtClass("InfernoProjectile", rtClassAlt, InfernoProjectile.createInstance);
                InfernoPFProjectile.registerReflectionVariant2();
                workItem = workItemAux.animRigRef;
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "InfernoPFProjectile", workItem, InfernoPFProjectile.createInstance);
            InfernoPFProjectile.registerReflectionVariant4();
            result = Memory.readInt64(InfernoPFProjectile.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("InfernoPFProjectile", 464);
        }
    }

    static processInfernoPFProjectileStepSecondary(zombie, target) {
        let queryResultNext = 0;
        let targetX = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = InfernoPFProjectile.processInfernoPFProjectileStepFourth(zombie);
        targetX = queryResult;
        if ((targetX & 1) == 0) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (target + 8));
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
            targetX = zombie.positionX;
            if (targetX < (zombie.positionZ)) {
                WeakRef.copyHandle(targetX, entityWeakRef);
                Memory.writeInt64(zombie, 24, (zombie.positionX + 8));
            } else {
                InfernoPFProjectile.processInfernoPFProjectileStepFifth((zombie + 16), entityWeakRef);
            }
            WeakRef.clear(entityWeakRef);
            queryResultNext = WeakRef.clear(entityWeakRefNext);
            targetX = queryResultNext;
        }
        return targetX;
    }

    static processInfernoPFProjectileStepTertiary(zombie, target, context) {
        let queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep20 = false, shouldJumpStep21 = false;
        let queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, computedMetric = 0;
        let result = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        localDataAux = target;
        result = zombie;
        computedMetricNext = target;
        workItemAux = Memory.readInt64(context);
        workItemExtra = Memory.readInt64(context, 8);
        shouldJumpFifth = false;
        enterBranchSixth = false;
        while (true) {
            enterBranchStep11 = false;
            while (true) {
                if (enterBranchStep11 || (enterBranchSixth || (workItemAux != workItemExtra))) {
                    enterBranchStep12 = Boolean(enterBranchStep11);
                    if (!enterBranchStep12) {
                        enterBranchSeventh = Boolean(enterBranchSixth);
                    }
                    if (!enterBranchStep12) {
                        if (!enterBranchSeventh) {
                            Memory.writeBlock128(localData, Memory.readBlock128("CyclonePull Absolute"));
                        }
                    }
                    if (!enterBranchStep12) {
                        if (!enterBranchSeventh) {
                            workItemAlt = 40;
                        }
                    }
                    if (!enterBranchStep12) {
                        if (!enterBranchSeventh) {
                            workItemFifth = localDataNext | 1;
                        }
                    }
                    if (!enterBranchStep12) {
                        if (!enterBranchSeventh) {
                            workItemSixth = zombie + 48;
                        }
                    }
                    if (!enterBranchStep12) {
                        if (!enterBranchSeventh) {
                            workItemEighth = StringUtils.packAscii("lute");
                        }
                    }
                    do {
                        if (!enterBranchStep12) {
                            if (!enterBranchSeventh) {
                                queryResult = Engine.executeHelperVariant176(computedMetricNext);
                            }
                        }
                        if (!enterBranchStep12) {
                            if (!enterBranchSeventh) {
                                localDataNext = 0;
                            }
                        }
                        if (!enterBranchStep12) {
                            if (!enterBranchSeventh) {
                                localDataAlt = 0;
                            }
                        }
                        if (!enterBranchStep12) {
                            if (!enterBranchSeventh) {
                                localDataNext = workItemAlt;
                            }
                        }
                        if (!enterBranchStep12) {
                            if (!enterBranchSeventh) {
                                Memory.writeInt32(workItemFifth, 16, (workItemEighth));
                            }
                        }
                        if (!enterBranchStep12) {
                            if (!enterBranchSeventh) {
                                Memory.writeBlock128(workItemFifth, Memory.readBlock128(localData));
                            }
                        }
                        if (!enterBranchStep12) {
                            if (!enterBranchSeventh) {
                                queryResultAlt = InfernoPFProjectile.processChilibeanStepVariant14(Memory.readInt64(workItemAux), queryResult, localDataNext);
                            }
                        }
                        if (!enterBranchStep12) {
                            if (!enterBranchSeventh) {
                                result = queryResultAlt;
                            }
                        }
                        if (!enterBranchStep12) {
                            if (!enterBranchSeventh) {
                                workItem = Memory.readInt64(workItemAux);
                            }
                        }
                        if (!enterBranchStep12) {
                            if (!enterBranchSeventh) {
                                workItemNext = queryResultAlt;
                            }
                        }
                        if (!enterBranchStep12) {
                            if (!enterBranchSeventh) {
                                if ((localDataNext & 1) != 0) {
                                    queryResultNext = Memory.release(localDataAlt);
                                    result = queryResultNext;
                                }
                            }
                        }
                        if (!enterBranchStep12) {
                            if (!enterBranchSeventh) {
                                shouldJumpFourth = false;
                            }
                        }
                        if (enterBranchStep12 || (enterBranchSeventh || (((workItemNext) & 1) == 0))) {
                            enterBranchStep13 = Boolean(enterBranchStep12);
                            if (!enterBranchStep13) {
                                enterBranchEighth = Boolean(enterBranchSeventh);
                            }
                            if (!enterBranchStep13) {
                                if (!enterBranchEighth) {
                                    workItemSeventh = Memory.readInt64(workItemSixth);
                                }
                            }
                            if (!enterBranchStep13) {
                                if (!enterBranchEighth) {
                                    shouldJumpThird = false;
                                }
                            }
                            if (!enterBranchStep13) {
                                if (!enterBranchEighth) {
                                    stepGuard: {
                                        shouldJumpSecond = false;
                                        if (workItemSeventh != 0) {
                                            workItemAlt = workItemSixth;
                                            repeatStep19: while (true) {
                                                computedMetricNext = workItemSeventh.positionZ;
                                                shouldJumpFirst = false;
                                                shouldJumpStep17 = false;
                                                if (workItem < computedMetricNext) {
                                                    computedMetricNext = Memory.readInt64(workItemSeventh);
                                                    shouldJumpStep16 = false;
                                                    if (computedMetricNext != 0) {
                                                        workItemAlt = workItemSeventh;
                                                        workItemSeventh = computedMetricNext;
                                                        shouldJumpStep16 = true;
                                                    }
                                                    if (shouldJumpStep16) {
                                                        shouldJumpStep17 = true;
                                                    }
                                                    if (!shouldJumpStep17) {
                                                        shouldJumpFirst = true;
                                                    }
                                                }
                                                if (shouldJumpStep17) {
                                                    continue repeatStep19;
                                                }
                                                if (shouldJumpFirst) {
                                                    shouldJumpSecond = true;
                                                }
                                                shouldJumpStep18 = false;
                                                if (!shouldJumpSecond) {
                                                    if (computedMetricNext >= workItem) break stepGuard;
                                                    computedMetricNext = Memory.readInt64(workItemSeventh, 8);
                                                    workItemAlt = workItemSeventh + 8;
                                                    if (computedMetricNext == 0) break stepGuard;
                                                    workItemSeventh = computedMetricNext;
                                                    shouldJumpStep18 = true;
                                                }
                                                if (shouldJumpStep18) {
                                                    continue repeatStep19;
                                                }
                                                break;
                                            }
                                        }
                                        if (shouldJumpSecond) {
                                            shouldJumpThird = true;
                                        }
                                        if (!shouldJumpThird) {
                                            workItemAlt = workItemSixth;
                                            workItemSeventh = workItemSixth;
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep13) {
                                if (!enterBranchEighth) {
                                    if (shouldJumpThird) {
                                        shouldJumpFourth = true;
                                    }
                                }
                            }
                            if (enterBranchStep13 || (enterBranchEighth || (!shouldJumpFourth))) {
                                enterBranchStep14 = Boolean(enterBranchStep13);
                                if (!enterBranchStep14) {
                                    skipSectionStep9 = Boolean(enterBranchEighth);
                                    if (!skipSectionStep9) {
                                        workItemNext = Memory.readInt64(workItemAlt);
                                    }
                                }
                                if (enterBranchStep14 || (!skipSectionStep9)) {
                                    enterBranchStep15 = Boolean(enterBranchStep14);
                                    if (enterBranchStep15 || (workItemNext == 0)) {
                                        enterBranchStep11 = false;
                                        allocatedBuffer = Memory.allocate(64);
                                        Memory.writeInt64(allocatedBuffer, 48, 0);
                                        Memory.writeInt64(allocatedBuffer, 56, 0);
                                        Memory.writeInt64(allocatedBuffer, 32, workItem);
                                        Memory.writeInt64(allocatedBuffer, 40, 0);
                                        Memory.writeInt64(allocatedBuffer, 0);
                                        Memory.writeInt64(allocatedBuffer, 8, 0);
                                        Memory.writeInt64(allocatedBuffer, 16, workItemSeventh);
                                        Memory.writeInt64(workItemAlt, allocatedBuffer);
                                        computedMetricNext = Memory.readInt64(zombie.gridCol);
                                        workItemNext = allocatedBuffer;
                                        if (computedMetricNext != 0) {
                                            Memory.writeInt64(zombie, 40, computedMetricNext);
                                        }
                                        computedMetric = Engine.executeHelperVariant5(zombie.prevPositionX);
                                        Memory.writeInt64(zombie, 56, (zombie.velocityX + 1));
                                        result = computedMetric;
                                    }
                                }
                                skipSectionStep9 = false;
                                enterBranchSixth = false;
                                computedMetricNext = workItemNext.prevPositionX;
                                if (computedMetricNext != workItemNext.velocityX) {
                                    Memory.writeInt64(computedMetricNext, localDataAux);
                                    Memory.writeInt64(workItemNext, 48, (workItemNext.prevPositionX + 8));
                                } else {
                                    queryResultAux = InfernoPFProjectile.processInfernoPFProjectileStepSixth((workItemNext + 40), localDataAux);
                                    result = queryResultAux;
                                }
                                workItemAlt = 40;
                            }
                        }
                        if (shouldJumpFourth) {
                            shouldJumpFifth = true;
                        }
                        shouldJumpStep21 = false;
                        if (!shouldJumpFifth) {
                            workItemAux = workItemAux + 8;
                            shouldJumpStep20 = false;
                            if (workItemAux != workItemExtra) {
                                computedMetricNext = localDataAux;
                                shouldJumpStep20 = true;
                            }
                            if (shouldJumpStep20) {
                                shouldJumpStep21 = true;
                            }
                        }
                    } while (shouldJumpStep21);
                }
                if (!shouldJumpFifth) {
                    return result;
                }
                workItemNext = Memory.readInt64(workItemSeventh);
                workItemAlt = workItemSeventh;
                shouldJumpStep10 = false;
                if (workItemNext == 0) {
                    shouldJumpStep10 = true;
                }
                if (shouldJumpStep10) {
                    enterBranchStep11 = true;
                    continue;
                }
                break;
            }
            enterBranchSixth = true; continue;
            break;
        }
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("InfernoSubsystem", 64);
        }
    }

    static processInfernoPFProjectileStepFourth(zombie, target) {
        let isMatch = 0, entityWeakRef = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let workItem = 0, workItemNext = 0, targetX = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (target + 8));
        workItem = zombie;
        workItemNext = Memory.readInt64(zombie, 16);
        targetX = zombie.positionX;
        do {
            shouldJumpSecond = false;
            if (targetX != workItemNext) {
                isMatch = WeakRef.areEqual(workItemNext, entityWeakRef);
                shouldJumpFirst = false;
                if ((isMatch & 1) == 0) {
                    workItemNext = workItemNext + 8;
                    shouldJumpFirst = true;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
            }
        } while (shouldJumpSecond);
        WeakRef.clear(entityWeakRef);
        return workItem.positionX != workItemNext;
    }

    static processInfernoPFProjectileStepFifth(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemSixth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, entityWeakRefNext = 0, workItemExtra = 0, workItemFifth = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemNext = Memory.readInt64(zombie);
        entityWeakRef = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        workItemAux = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemFifth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemFifth == 0) {
                            workItemAlt = 0;
                            break stepGuard;
                        }
                        if ((workItemFifth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemFifth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemFifth << 3);
                workItemAlt = allocatedBuffer;
            }
            queryResultNext = WeakRef.copyHandle((workItemAlt + (entityWeakRef << 3)), target);
            result = queryResultNext;
            workItemSixth = entityWeakRef;
            entityWeakRef = workItemAlt + (entityWeakRef << 3);
            workItemAux = (workItemAlt + (workItemSixth << 3)) + 8;
            entityWeakRefNext = Memory.readInt64(zombie);
            workItemExtra = Memory.readInt64(zombie, 8);
            if (workItemExtra != entityWeakRefNext) {
                do {
                    WeakRef.initEmpty(entityWeakRef - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRef - 8), (workItemExtra - 8));
                    result = queryResultAlt;
                    entityWeakRef = entityWeakRef - 8;
                    workItemExtra = workItemExtra - 8;
                } while (entityWeakRefNext != workItemExtra);
                entityWeakRefNext = Memory.readInt64(zombie, 8);
                workItemExtra = Memory.readInt64(zombie);
            } else {
                workItemExtra = entityWeakRefNext;
            }
            Memory.writeInt64(zombie, entityWeakRef);
            Memory.writeInt64(zombie, 8, workItemAux);
            Memory.writeInt64(zombie, 16, (workItemAlt + (workItemFifth << 3)));
            if (entityWeakRefNext != workItemExtra) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefNext - 8);
                    result = queryResultAux;
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (workItemExtra != entityWeakRefNext);
            }
            if (workItemExtra != 0) {
                return Memory.release(workItemExtra);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processInfernoPFProjectileStepSixth(zombie, target) {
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
        let queryResultNext = InfernoPFProjectile.processExplodeONutStep(audioMgr, 1);
        return queryResultNext;
    }

    static processPokraStepSixth(zombie, target, context) {
        let audioMgr = 0, workItem = 0, resolvedEntity = 0;
        InfernoPFProjectile.processExplodeONutStepSecondary(zombie);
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

}
