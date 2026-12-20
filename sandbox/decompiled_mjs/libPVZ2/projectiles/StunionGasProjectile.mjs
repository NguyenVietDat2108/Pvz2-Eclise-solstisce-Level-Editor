/**
 * StunionGasProjectile extends Projectile
 * Hierarchy: StunionGasProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class StunionGasProjectile extends Projectile {
    constructor() {
        super();
        this.endPosition = 0.0;
        this.poisonDPS = 0.0;
        this.stunDuration = 0.0;
        this.hitEntities = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!StunionGasProjectile._cachedRtClass) {
            StunionGasProjectile._cachedRtClass = RtClass.create("StunionGasProjectile", Projectile.getStaticClass());
            StunionGasProjectile.registerReflection();
        }
        return StunionGasProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = StunionGasProjectile.ClassDescriptor;
        this.secondaryInterface = StunionGasProjectile.ClassDescriptor + 456;
        workItem = this.hitEntities;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.hitEntities;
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
        this.classDescriptor = StunionGasProjectile.ClassDescriptor;
        this.secondaryInterface = StunionGasProjectile.ClassDescriptor + 456;
        workItem = this.hitEntities;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.hitEntities;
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

    handleVirtualRealObjectStepVariant17() {
        super.handleVirtualRealObjectStepVariant17();
        Engine.executeHelperVariant374(this, ((this.endPosition - this.positionX) / this.velocityX), 0.0, this.velocityX);
        return StunionGasProjectile.processStunionGasProjectileStep(Math.max(((this.endPosition - this.positionX) / this.velocityX), 0.0));
    }

    onBounce() {
        let result = 0;
        let targetX = 0.0;
        result = this;
        targetX = this.positionX;
        if (result.positionX < 840.0) {
            if (targetX < Memory.readFloat32(result, 372)) {
                return result;
            }
        }
        return Board.attachEffectToEntity();
    }

    checkCollisions(target) {
        let isMatchNext = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let rtClass = 0, isMatch = 0, board = 0, rtClassNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        if (target != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (target + 8));
                workItem = target + 8;
                workItemNext = this.hitEntities;
                workItemAlt = this.cachedHandle;
                do {
                    shouldJumpSecond = false;
                    if (workItemAlt != workItemNext) {
                        isMatchNext = WeakRef.areEqual(workItemNext, entityWeakRef);
                        shouldJumpFirst = false;
                        if ((isMatchNext & 1) == 0) {
                            workItemNext = workItemNext + 8;
                            shouldJumpFirst = true;
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                    }
                } while (shouldJumpSecond);
                WeakRef.clear(entityWeakRef);
                if (this.cachedHandle == workItemNext) {
                    board = Board.getCurrent();
                    rtClassNext = StunionGasProjectile.getStaticClass();
                    queryResultNext = Board.spawnGridItemAtCell(board, rtClassNext);
                    queryResult = this.processBlastberryMainProjectileStep();
                    StunionGasProjectile.processEffectChilibeanGasCloud(queryResultNext, target, this.stunDuration, queryResult, this.poisonDPS);
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, workItem);
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                    result = this.cachedHandle;
                    if (result < this.cachedHandleSecondary) {
                        WeakRef.copyHandle(result, entityWeakRef);
                        this.cachedHandle = this.cachedHandle + 8;
                    } else {
                        Engine.executeHelperVariant169(this.hitEntities, entityWeakRef);
                    }
                    WeakRef.clear(entityWeakRef);
                    WeakRef.clear(entityWeakRefNext);
                }
            }
        }
        let queryResultAlt = super.checkCollisions(target);
        result = queryResultAlt;
        return (result) & 1;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieFlatulence", 40);
        }
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(StunionGasProjectile.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(StunionGasProjectile.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(StunionGasProjectile.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3024, rtClassNext);
                rtClassAlt = GameSubSystem.getStaticClass();
                rtClassNext.initializeRtClass("PlantChilibeanSubSystem", rtClassAlt, PlantChilibeanSubSystem.createInstance);
                StunionGasProjectile.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3024);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PlantStunionSubSystem", workItem, PlantStunionSubSystem.createInstance);
            StunionGasProjectile.registerReflectionVariant2();
            result = Memory.readInt64(StunionGasProjectile.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantStunionSubSystem", 48);
        }
    }

    static processTreasureyeti(zombie) {
        let queryResult = 0, queryResultNext = 0, isMatch = 0, rtClass = 0, isMatchNext = 0, isMatchAux = 0, isMatchExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(zombie + 160);
        let workItemAlt = (((Memory.readUint8(resolvedEntity, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntity, 8)) >> 1) : Memory.readInt64((resolvedEntity + 8) + 8);
        workItem = resolvedEntity + 8;
        workItemNext = Memory.readUint8(resolvedEntity, 8);
        if (workItemAlt == 12) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? resolvedEntity.positionX : (workItem + 1)), "treasureyeti", 12);
            result = queryResult;
            if (result == 0) return result;
        }
        if (zombie != 0) {
            queryResultNext = StunionGasProjectile.getStaticClassVariant2();
            isMatch = zombie.isInstanceOf(queryResultNext);
            if ((isMatch & 1) != 0) {
                return 0;
            }
            rtClass = ZombieZombossMech.getStaticClass();
            isMatchNext = zombie.isInstanceOf(rtClass);
            if ((isMatchNext & 1) != 0) {
                return 0;
            }
        }
        let isMatchAlt = Zombie.hasCondition(zombie, "icecubed");
        if ((isMatchAlt & 1) == 0) {
            isMatchAux = Zombie.hasCondition(zombie, "present_boxed");
            if ((isMatchAux & 1) == 0) {
                isMatchExtra = Zombie.hasCondition(zombie, "stoneblocked");
                if ((isMatchExtra & 1) == 0) {
                    return ((zombie.entityFlags) >> 1) & 1;
                }
            }
        }
        return 0;
    }

    static processEffectChilibeanGasCloud(zombie, target, duration, targetX, targetY) {
        let computedMetricAlt = 0, queryResultNext = 0, queryResultAlt = 0, rtClass = 0, rtClassNext = 0, queryResultAux = 0, computedMetricExtra = 0, computedMetricAux = 0, workItemAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let queryResult = StunionGasProjectile.processTreasureyeti(target);
        result = queryResult;
        workItem = zombie;
        computedMetricNext = duration;
        if ((result & 1) != 0) {
            computedMetricAlt = zombie.handleVirtualRealObjectStepTertiary();
            localData = 0;
            localDataNext = 0;
            queryResultNext = Engine.executeHelperVariant387(target, computedMetricAlt, localDataExtra, localDataAux, localDataAlt, computedMetricAux, targetX);
            result = queryResultNext;
            if ((localData & 1) != 0) {
                queryResultAlt = Memory.release(localDataNext);
                result = queryResultAlt;
            }
            computedMetric = Memory.readFloat32(localDataAux) * computedMetric;
            if (computedMetric > 0.0) {
                if ((workItemAlt & 6) == 2) {
                    workItem = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                    if (Memory.readInt64(StunionGasProjectile.staticDescriptorPrimary) == 0) {
                        rtClass = RtClass.create();
                        Memory.writeInt64(workItemNext, 3040, rtClass);
                        rtClassNext = Effect_PopAnim.getStaticClass();
                        rtClass.initializeRtClass("Effect_ChilibeanGasCloud", rtClassNext, Effect_ChilibeanGasCloud.createInstance);
                        StunionGasProjectile.registerReflectionVariant3();
                    }
                    queryResultAux = Board.spawnEffectPopAnim(workItem);
                    StunionGasProjectile.processPOPANIMEFFECTSCHILIBEAN(queryResultAux, target, computedMetricNext);
                }
                if (targetY > 0.0) {
                    Zombie.applyCondition(target, "poisoned", 0, computedMetricNext, targetY);
                }
                computedMetricExtra = Zombie.applyCondition(target, "stun", 0, computedMetricNext, 0.0);
                result = computedMetricExtra;
            }
        }
        return result;
    }

    static processPOPANIMEFFECTSCHILIBEAN(zombie, target, duration) {
        let queryResultSeventh = 0, queryResult = 0, computedMetricAux = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0, elapsedDuration = 0.0;
        let entityWeakRefNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        localDataSixth = 0;
        localDataEighth = 1109393408;
        let allocatedBuffer = Memory.allocate(48);
        localDataFifth = allocatedBuffer;
        Memory.writeInt32(allocatedBuffer, 32, (StringUtils.packAscii("LOUD")));
        Memory.writeBlock128(entityWeakRefAlt, Memory.readBlock128("1"));
        Engine.executeHelperVariant468(entityWeakRefAlt, "POPANIM_EFFECTS_CHILIBEAN_STUN_CLOUD");
        workItemNext = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(zombie, workItemNext, 0);
        WeakRef.clear(entityWeakRef);
        let targetX = simd_pack_f32x2((target.positionX + Memory.readFloat32(localDataSixth)), (target.positionY + Memory.readFloat32(localDataSeventh)));
        Memory.writeFloat32(entityWeakRefAlt, (target.positionX + Memory.readFloat32(localDataSixth)));
        Memory.writeFloat32(localDataAux, (target.positionY + Memory.readFloat32(localDataSeventh)));
        Memory.writeFloat32(localDataExtra, (target.positionZ + Memory.readFloat32(localDataEighth)));
        let queryResultNext = target.getProjectileProps(targetX, (target.positionZ + Memory.readFloat32(localDataEighth)), Memory.readFloat64(localDataSixth), Memory.readFloat32(localDataEighth));
        EffectPopAnim.setPosition3D(zombie, entityWeakRefAlt, (queryResultNext + 1));
        EffectPopAnim.setWorldPosition(zombie, target, localDataSixth, 1);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.copy(entityWeakRefAlt, entityWeakRefNext);
        WeakRef.assign((zombie + 280), entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        EffectPopAnim.setCentered(zombie, 1);
        StunionGasProjectile.processZoybeanPodStep(zombie, 1);
        entityWeakRefNext = 0;
        localData = 0;
        entityWeakRefNext = 18;
        entityWeakRefAlt = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        localDataAlt = 0;
        localDataNext = 110;
        Engine.executeHelperVariant537(entityWeakRefAlt, entityWeakRefNext, 0);
        let queryResultAlt = Engine.executeHelperVariant62(zombie);
        entityWeakRefNext = 0;
        localData = 0;
        localDataAlt = 0;
        entityWeakRefNext = 18;
        localDataNext = 110;
        let queryResultAux = Engine.executeHelperVariant298(queryResultAlt, entityWeakRefNext);
        let queryResultExtra = Engine.executeHelperVariant62(zombie);
        let queryResultFifth = Engine.executeHelperVariant298(queryResultExtra, "animation3");
        computedMetricAlt = queryResultAux;
        elapsedDuration = queryResultFifth;
        computedMetric = computedMetric + computedMetricNext;
        if (computedMetric < duration) {
            Engine.executeHelperVariant538(entityWeakRefAlt, "animation2", 0, (duration - computedMetric));
        }
        computedMetricAux = "animation4";
        Engine.executeHelperVariant537(entityWeakRefAlt, computedMetricAux, 0);
        let queryResultSixth = Engine.executeHelperVariant540(zombie, entityWeakRefAlt);
        result = queryResultSixth;
        if (zombie != 0) {
            workItem = localDataExtra;
            if (workItem != zombie) {
                resolvedEntity = workItem;
                do {
                    resolvedEntity = resolvedEntity - 32;
                    if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 16));
                    }
                    workItem = resolvedEntity;
                } while (zombie != workItem);
                result = entityWeakRefAlt;
                queryResultSeventh = Memory.release(result);
                return queryResultSeventh;
            }
            result = zombie;
            queryResultSeventh = Memory.release(result);
            result = queryResultSeventh;
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("Effect_ChilibeanGasCloud", 288);
        }
    }

    static processZoybeanPodStep(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 16)) | 256) : ((Memory.readInt32(zombie, 16)) & 4294967039);
        Memory.writeInt32(zombie, 16, workItem);
        return;
    }

    static getStaticClassVariant2() {
        if (!ZombieMech._cachedRtClass) {
            ZombieMech._cachedRtClass = RtClass.create("ZombieMech", Projectile.getStaticClass());
            ZombieMech.registerReflection();
        }
        return ZombieMech._cachedRtClass;
    }

    static processBlastberryMainProjectileStep(zombie) {
        let isMatch = 0, workItemNext = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        result = zombie;
        if (Memory.readFloat32(result, 360) <= -1.0) {
            isMatch = WeakRef.isValid(result + 104);
            workItemNext = result;
            result = isMatch;
            workItem = workItemNext + 104;
            if ((result & 1) != 0) {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResult = resolvedEntity.spawnImpactEffect();
                result = queryResult;
            }
        }
        return result;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("StunionGasProjectile", 408);
        }
    }

    static processStunionGasProjectileStep(zombie) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        result = zombie;
        if (Memory.readFloat32(result, 588) >= fx0) {
            localDataSixth = 0;
            localDataAlt = 0;
            localData = 12;
            localDataExtra = 27491;
            localDataNext = StringUtils.packAscii("atta");
            localDataFifth = 0;
            queryResult = PopAnimRig.isPlayingClip(zombie, computedMetric);
            result = queryResult;
            workItem = queryResult;
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataAlt);
                result = queryResultNext;
            }
            if (((workItem) & 1) == 0) {
                localData = 12;
                localDataExtra = 27491;
                localDataNext = StringUtils.packAscii("atta");
                localDataSixth = 0;
                localDataAlt = 0;
                localDataFifth = 0;
                localDataAux = Sexy_Delegate1_std_string_const.ClassDescriptor;
                queryResultAlt = PopAnimRig.playClip(zombie, computedMetric, 0, localDataAux);
                result = queryResultAlt;
                if ((localData & 1) != 0) {
                    queryResultAux = Memory.release(localDataAlt);
                    result = queryResultAux;
                }
            }
        }
        return result;
    }

}
