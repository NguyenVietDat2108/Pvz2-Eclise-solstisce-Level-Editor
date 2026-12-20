/**
 * GrapeshotProjectile extends Projectile
 * Hierarchy: GrapeshotProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GrapeshotProjectile extends Projectile {
    constructor() {
        super();
        this.lastRowHit = -1;
        this.numberOfTimesBounced = 0;
    }

    getRtClass() {
        if (!GrapeshotProjectile._cachedRtClass) {
            GrapeshotProjectile._cachedRtClass = RtClass.create("GrapeshotProjectile", Projectile.getStaticClass());
            GrapeshotProjectile.registerReflection();
        }
        return GrapeshotProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualRealObjectStepSixth() {
        return 1;
    }

    onImpactTarget(target) {
        let queryResult = 0, randomUnit = 0, propsNext = 0, queryResultNext = 0;
        let workItem = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, targetX = 0.0, targetY = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0;
        let localData = 0, gridCoords = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let props = Projectile.getPropertySheet(this);
        workItemNext = props;
        if (workItemNext != 0) {
            workItemNext = rt_dynamic_cast<GrapeshotProjectileProps>workItemNext;
        }
        BoardEntity.getGridCoords(target, gridCoords);
        workItem = localDataNext;
        if (workItem == this.lastRowHit) {
            workItem = 0;
        } else {
            this.lastRowHit = workItem;
            localDataAux = this.velocityX;
            Memory.writeFloat32(localDataExtra, this.velocityY);
            localData = this.velocityZ;
            computedMetric = this.velocityY;
            targetX = 0.5;
            if (Math.abs(computedMetric) <= targetX) {
                Engine.executeHelperVariant705(localDataAlt);
                Engine.executeHelperVariant706(localDataAlt);
                Engine.executeHelperVariant124(localDataAlt, (-workItemNext.BounceAngleInRadians));
                queryResult = GrapeshotProjectile.processEscapeRootStepVariant22(localDataAlt, localDataAux);
                Memory.writeFloat32(localDataAux, queryResult);
                Memory.writeFloat32(localDataExtra, computedMetricNext);
                Memory.writeFloat32(localData, computedMetricAlt);
                workItem = localDataNext;
                stepGuard: {
                    if (workItem != 3) {
                        if ((workItem) != 1) break stepGuard;
                        targetX = workItemNext.BounceOutwardTendency;
                    } else {
                        targetX = 1.0 - workItemNext.BounceOutwardTendency;
                    }
                }
                randomUnit = RandomGenerator.nextUnitFloat();
                computedMetricNext = ((((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) + 0.0) > targetX) ? -1.0 : 1.0;
                Memory.writeFloat32(localDataExtra, (Memory.readFloat32(localDataExtra) * computedMetricNext));
                workItem = localDataNext;
                computedMetric = Memory.readFloat32(localDataExtra) * computedMetricNext;
            }
            stepGuardSecond: {
                if ((workItem) != 0) {
                    if ((workItem) != 4) {
                        computedMetricNext = (computedMetric > 0.0) ? -1.0 : 1.0;
                        break stepGuardSecond;
                    }
                    computedMetricNext = -1.0;
                } else {
                    computedMetricNext = 1.0;
                }
            }
            Memory.writeFloat32(localDataExtra, (computedMetricNext * Math.abs(computedMetric)));
            this.velocityY = computedMetricNext * Math.abs(computedMetric);
            this.velocityX = localDataAux;
            this.velocityZ = localData;
            this.processAnimationVerticleUp();
            propsNext = this.getProps();
            workItemNext = propsNext;
            targetX = target.positionX;
            targetY = target.positionY;
            computedMetricAux = target.positionZ;
            if ((workItemNext & 1) != 0) {
                this.getEffect_PopAnim(computedMetricExtra, (targetY - computedMetricAux));
            }
            queryResultNext = super.onImpactTarget(target);
            workItem = (workItemNext) | queryResultNext;
        }
        return (workItem) & 1;
    }

    initializeTrajectory() {
        let props = 0, queryResultNext = 0;
        let result = 0, targetY = 0;
        let queryResult = super.initializeTrajectory();
        result = queryResult;
        targetY = Math.floor((this.positionY + -160.0) / 76.0);
        stepGuard: {
            if ((targetY & BitUtils.bitMask(31)) == 0) {
                if ((targetY) < 5) break stepGuard;
                this.velocityY = -Math.abs(this.velocityY);
                targetY = -100;
                this.lastRowHit = targetY;
                props = this.getProps();
                queryResultNext = this.processAnimationVerticleUp();
                result = queryResultNext;
                if ((props & 1) != 0) {
                return this.getEffect_PopAnim(this.positionX, this.positionY);
                }
                return result;
            }
            this.velocityY = Math.abs(this.velocityY);
            targetY = -100;
            this.lastRowHit = targetY;
            props = this.getProps();
            queryResultNext = this.processAnimationVerticleUp();
            result = queryResultNext;
            if ((props & 1) != 0) {
                return this.getEffect_PopAnim(this.positionX, this.positionY);
            }
            return result;
        }
        if (((Math.floor((this.positionX + -200.0) * 0.015625)) & BitUtils.bitMask(31)) != 0) {
            this.velocityX = Math.abs(this.velocityX);
            targetY = -100;
            this.lastRowHit = targetY;
            props = this.getProps();
            queryResultNext = this.processAnimationVerticleUp();
            result = queryResultNext;
            if ((props & 1) != 0) {
            return this.getEffect_PopAnim(this.positionX, this.positionY);
            }
            return result;
        }
        return result;
    }

    static processAnimationVerticleUp(zombie) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, computedMetricAux = 0, workItem = 0;
        let result = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localDataNext = 0;
        computedMetric = Memory.readFloat32(zombie, 144);
        computedMetricNext = Memory.readFloat32(zombie, 148);
        computedMetricAlt = 1.0;
        if (Math.abs(computedMetric) <= computedMetricAlt) {
            if (Math.abs(computedMetricNext) > computedMetricAlt) {
                if (computedMetricNext >= 0.0) {
                    StringUtils.assign(computedMetricAux, "animation_verticle_down", 23);
                    queryResult = Engine.executeHelperVariant374(zombie);
                    localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                    queryResultNext = PopAnimRig.playClipWithCallback(queryResult, computedMetricAux, 0, localDataAlt);
                    result = queryResultNext;
                    if ((localData & 1) != 0) {
                    queryResultAlt = Memory.release(localDataNext);
                    result = queryResultAlt;
                    }
                    return result;
                }
                StringUtils.assign(computedMetricAux, "animation_verticle_up", 21);
                queryResult = Engine.executeHelperVariant374(zombie);
                localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                queryResultNext = PopAnimRig.playClipWithCallback(queryResult, computedMetricAux, 0, localDataAlt);
                result = queryResultNext;
                if ((localData & 1) != 0) {
                queryResultAlt = Memory.release(localDataNext);
                result = queryResultAlt;
                }
                return result;
            }
        }
        if (computedMetric != 0.0) {
            if ((workItem & 1) == 0) {
                StringUtils.assign(computedMetricAux, "animation_forward", 17);
                queryResult = Engine.executeHelperVariant374(zombie);
                localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                queryResultNext = PopAnimRig.playClipWithCallback(queryResult, computedMetricAux, 0, localDataAlt);
                result = queryResultNext;
                if ((localData & 1) != 0) {
                queryResultAlt = Memory.release(localDataNext);
                result = queryResultAlt;
                }
                return result;
            }
        }
        StringUtils.assign(computedMetricAux, "animation_backward", 18);
        queryResult = Engine.executeHelperVariant374(zombie);
        localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        queryResultNext = PopAnimRig.playClipWithCallback(queryResult, computedMetricAux, 0, localDataAlt);
        result = queryResultNext;
        if ((localData & 1) != 0) {
            queryResultAlt = Memory.release(localDataNext);
            result = queryResultAlt;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GrapeshotProjectileProps", 680);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GrapeshotProjectile", 0);
        }
    }

    getProps() {
        let audioMgr = 0, workItem = 0, workItemNext = 0;
        let props = Projectile.getPropertySheet(this);
        workItem = this;
        workItemNext = props;
        if (workItemNext != 0) {
            audioMgr = rt_dynamic_cast<GrapeshotProjectileProps>workItemNext;
        } else {
            audioMgr = 0;
        }
        this.numberOfTimesBounced = this.numberOfTimesBounced + 1;
        if ((this.numberOfTimesBounced + 1) < (Memory.readInt32(audioMgr, 648))) {
            audioMgr = Memory.readInt64(engine.audioManager);
            if (audioMgr == 0) audioMgr = AudioSystem.getManager();
            AudioSystem.playEvent(audioMgr, "Play_Plant_GrapeShot_Riccochet", 0);
            return 0;
        }
        Board.attachEffectToEntity(this);
        return 1;
    }

    getEffect_PopAnim(duration, targetX) {
        let queryResult = 0;
        let resolvedEntity = 0, workItem = 0;
        let computedMetric = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0;
        Memory.writeFloat64(localDataNext, targetX);
        Memory.writeFloat64(localData, duration);
        let rtClass = Effect_PopAnim.getStaticClass(this);
        Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        let props = Projectile.getPropertySheet(this);
        Engine.executeHelperVariant468((props + 656), entityWeakRef);
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        elapsedDuration = simd_fcvtzs_2s(simd_pack_f32x2((Memory.readFloat32(localData) + -145.0), (Memory.readFloat32(localDataNext) + -192.0)));
        WeakRef.clear(entityWeakRef, simd_pack_f32x2((Memory.readFloat32(localData) + -145.0), (Memory.readFloat32(localDataNext) + -192.0)), Memory.readBlock128(localDataNext), simd_pack_f32x2(Memory.readFloat32(localData), Memory.readFloat32(localDataNext)));
        resolvedEntity.handleVirtualRealObjectStepSecondary(1.5);
        computedMetric = simd_scvtf_2s(elapsedDuration);
        Memory.writeFloat64(localDataAlt, computedMetric);
        EffectPopAnim.setPosition3D(resolvedEntity, localDataAlt, -1);
        Memory.writeInt32(resolvedEntity, 28, 500000);
        let queryResultNext = EffectPopAnim.playEffectClip(resolvedEntity, "animation", 0);
        return queryResultNext;
    }

    static processEscapeRootStepVariant22(zombie, target) {
        let computedMetric = (Memory.readFloat32(zombie) * Memory.readFloat32(target)) + (Memory.readFloat32(zombie, 4) * Memory.readFloat32(target, 4));
        let computedMetricNext = (Memory.readFloat32(target) * Memory.readFloat32(zombie, 12)) + (Memory.readFloat32(target, 4) * Memory.readFloat32(zombie, 16));
        let targetX = (Memory.readFloat32(target) * zombie.positionX) + (Memory.readFloat32(target, 4) * zombie.positionY);
        return;
    }

}
