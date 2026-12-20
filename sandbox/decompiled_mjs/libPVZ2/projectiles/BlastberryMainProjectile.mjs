/**
 * BlastberryMainProjectile extends Projectile
 * Hierarchy: BlastberryMainProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class BlastberryMainProjectile extends Projectile {
    constructor() {
        super();
        this.mainTargetPoint = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.numChildProjectiles = null;
        this.childDamage = null;
        this.childSplashRadius = null;
    }

    getRtClass() {
        if (!BlastberryMainProjectile._cachedRtClass) {
            BlastberryMainProjectile._cachedRtClass = RtClass.create("BlastberryMainProjectile", Projectile.getStaticClass());
            BlastberryMainProjectile.registerReflection();
        }
        return BlastberryMainProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualRealObjectStepVariant10() {
        return 0;
    }

    handleVirtualRealObjectStepVariant17() {
        let props = 0, board = 0, rtClass = 0, allocatedBuffer = 0, queryResultNext = 0, queryResult = 0;
        let computedMetric = {};
        let result = 0, resolvedEntity = 0, workItem = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0;
        let computedMetricFifth = 0.0, elapsedDuration = 0.0, computedMetricSixth = 0.0;
        let targetX = 0, localData = 0, entityWeakRef = 0, localDataNext = 0;
        result = this;
        if (result.velocityZ < 0.0) {
            props = Projectile.getPropertySheet(this);
            resolvedEntity = props;
            if (resolvedEntity != 0) {
                resolvedEntity = rt_dynamic_cast<BlastberryMainProjectileProps>resolvedEntity;
            }
            if (this.numChildProjectiles >= 1) {
                workItem = 0;
                computedMetricNext = this.mainTargetPointY;
                computedMetricAlt = this.mainTargetPointZ;
                computedMetricAux = this.mainTargetPointX + (Memory.readFloat32(resolvedEntity, 664) * 64.0);
                computedMetricExtra = 64.0;
                do {
                    this.getProps(computedMetricSixth, computedMetricFifth, elapsedDuration);
                    workItem = (workItem) + 1;
                    computedMetricAux = computedMetricAux + (Memory.readFloat32(resolvedEntity, 668) * computedMetricExtra);
                } while (workItem < this.numChildProjectiles);
            }
            board = Board.getCurrent();
            rtClass = Effect_PopAnim.getStaticClass();
            Board.spawnEffectPopAnim(board, rtClass);
            allocatedBuffer = Memory.allocate(64);
            localData = allocatedBuffer;
            Memory.writeBlock128(targetX, Memory.readBlock128("A"));
            Engine.executeHelperVariant468("POPANIM_EFFECTS_VINE_BLASTBERRY_PROJECTILE_GRENADE_EXPLOSION", entityWeakRef);
            workItem = queryResult;
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
            WeakRef.clear(entityWeakRef);
            localDataNext = 0;
            localData = 0;
            targetX = 12;
            EffectPopAnim.playEffectClip(resolvedEntity, computedMetric, 0);
            targetX = this.positionX;
            localDataNext = this.positionZ;
            EffectPopAnim.setPosition3D(resolvedEntity, computedMetric, -1);
            EffectPopAnim.setCentered(resolvedEntity, 1);
            queryResultNext = Board.attachEffectToEntity(this);
            result = queryResultNext;
        }
        return result;
    }

    static processTorchwoodStepSecondary(zombie, target, context, outResult) {
        let computedMetric = {};
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        localData = Memory.readInt32(context);
        let queryResult = WeakRef.fromObject(zombie);
        WeakRef.notEquals(queryResult, (Memory.readInt32(context)));
        let queryResultNext = WeakRef.fromObject();
        let queryResultAlt = WeakRef.equals(queryResultNext, (Memory.readInt32(context)));
        localDataNext = queryResultAlt;
        Engine.executeHelperVariant525(zombie, target, computedMetric, entityWeakRef);
        let queryResultAux = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultAux, localData);
        localDataNext = BlastberryMainProjectile.staticDescriptorPrimary;
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BlastberryMainProjectileProps", 672);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BlastberryMainProjectile", 400);
        }
    }

    static getProps(zombie, duration, targetX, targetY) {
        let allocatedBuffer = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, computedMetric = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefNext = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        Memory.writeFloat32(localDataExtra, duration);
        Memory.writeFloat32(localDataFifth, targetX);
        Memory.writeFloat32(localDataSixth, targetY);
        let props = Projectile.getPropertySheet(zombie);
        resolvedEntity = props;
        if (resolvedEntity != 0) {
            computedMetric = rt_dynamic_cast<BlastberryMainProjectileProps>resolvedEntity;
        } else {
            computedMetric = 0;
        }
        resolvedEntity = Memory.readInt64(BlastberryMainProjectile.staticDescriptorPrimary);
        if (resolvedEntity == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItemNext, 216, allocatedBuffer);
            Memory.writeInt32(allocatedBuffer, 8, 100);
            Memory.writeInt64(allocatedBuffer, 136, 0);
            Memory.writeInt64(allocatedBuffer, PVZDB.ClassDescriptor);
            Memory.writeInt64(allocatedBuffer, 16, Sexy_Event0.ClassDescriptor);
            Memory.writeInt64((allocatedBuffer + 128), 0);
            Memory.fill((allocatedBuffer + 24), 0, 96);
            Memory.writeInt64(allocatedBuffer, 120, (allocatedBuffer + 128));
            Memory.writeInt64((allocatedBuffer + 152), 0);
            Memory.writeInt64(allocatedBuffer, 160, 0);
            Memory.writeUint16(allocatedBuffer, 172, 0);
            Memory.writeInt64(allocatedBuffer, 144, (allocatedBuffer + 152));
            Memory.writeInt32(allocatedBuffer, 168, 141);
            resolvedEntity = allocatedBuffer;
        }
        Engine.executeHelperVariant716((computedMetric + 640), localDataNext);
        let queryResult = WeakRef.fromObject();
        let queryResultNext = Engine.executeHelperVariant730(queryResult, (((localDataNext & 1) == 0) ? (localDataNext | 4) : workItemAlt));
        localDataAlt = queryResultNext;
        let queryResultAlt = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAlt, localDataAlt);
        let queryResultAux = WeakRef.fromObject();
        let queryResultExtra = WeakRef.equals(queryResultAux, localDataAlt);
        localDataAux = queryResultExtra;
        BlastberryMainProjectile.processTorchwoodStepSecondary(resolvedEntity, 24, localDataAlt, entityWeakRefNext);
        let queryResultFifth = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultFifth, localDataAlt);
        localDataAux = BlastberryMainProjectile.staticDescriptorSecondary;
        computedMetric = zombie.chillTimer;
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        Memory.writeInt32(resolvedEntity, 96, (computedMetric));
        computedMetric = Memory.readInt32(zombie, 388);
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        Memory.writeInt32(resolvedEntity, 64, (computedMetric));
        computedMetric = Memory.readInt32(zombie, 388);
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        Memory.writeInt32(resolvedEntity, 88, (computedMetric));
        let board = Board.getCurrent();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        let targetXNext = Board.spawnProjectileByType(board, entityWeakRef, 0, zombie.positionX, zombie.positionY, zombie.positionZ);
        WeakRef.clear(entityWeakRef);
        Memory.writeInt32(targetXNext, 36, (zombie.entityFlags));
        Engine.executeHelperVariant66(localDataSeventh, (zombie + 336));
        let queryResultSixth = BlastberryMainProjectile.processBlastberryMainProjectileStep(zombie);
        result = targetXNext + 336;
        resolvedEntity = targetXNext;
        computedMetricAlt = queryResultSixth;
        if (result != localDataSeventh) {
            queryResultSeventh = Engine.executeHelperVariant85(result, localDataSeventh, localData);
            result = queryResultSeventh;
        }
        Memory.writeFloat32(resolvedEntity, 360, computedMetricNext);
        if (zombie != 0) {
            workItem = localData;
            if (workItem != zombie) {
                computedMetric = workItem;
                do {
                    computedMetric = computedMetric - 24;
                    if (((Memory.readUint8(computedMetric)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = computedMetric;
                } while (zombie != workItem);
                result = localDataSeventh;
                queryResultEighth = Memory.release(result);
                result = queryResultEighth;
                BlastberryMainProjectile.processBlastberryMainProjectileStepSecondary(result, resolvedEntity, localDataExtra, 1.0, 0.15);
                queryResultNinth = WeakRef.clear(entityWeakRefNext);
                return queryResultNinth;
            }
            result = zombie;
            queryResultEighth = Memory.release(result);
            result = queryResultEighth;
        }
        BlastberryMainProjectile.processBlastberryMainProjectileStepSecondary(result, resolvedEntity, localDataExtra, 1.0, 0.15);
        queryResultNinth = WeakRef.clear(entityWeakRefNext);
        return queryResultNinth;
    }

    static processBlastberryMainProjectileStepSecondary(target, context, duration, targetX) {
        let computedMetric = RandomGenerator.getGlobal(duration * 200.0);
        let computedMetricNext = (((Memory.readInt64(computedMetric, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAlt = (((Memory.readInt64(computedMetric, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAux = Memory.readInt64(computedMetric + (((Memory.readInt64(computedMetric, 4992) + 1) - ((computedMetricNext >> 1) * 624)) << 3));
        let computedMetricExtra = Memory.readInt64(computedMetric + (((Memory.readInt64(computedMetric, 4992) + 397) - ((computedMetricAlt >> 1) * 624)) << 3));
        let workItem = (computedMetricAux & 2147483646) | (Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3), ((((-(computedMetricAux & 1)) & 2567483615) ^ computedMetricExtra) ^ (workItem >> 1)));
        let workItemNext = ((Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3))) >> 11) & 4294967295;
        let workItemAlt = 2636928640 & ((workItemNext ^ Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3))) << 7);
        let workItemAux = 4022730752 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3)))) << 15);
        let workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3))));
        let computedMetricFifth = (Math.max((duration * 200.0), 0.0) - Math.min((duration * 200.0), 0.0)) * ((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10);
        Memory.writeInt64(computedMetric, 4992, ((Memory.readInt64(computedMetric, 4992) + 1) - ((computedMetricNext >> 1) * 624)));
        let computedMetricSixth = RandomGenerator.getGlobal((Math.min((duration * 200.0), 0.0) + computedMetricFifth), (targetX * 0.3));
        let computedMetricSeventh = (((Memory.readInt64(computedMetricSixth, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricEighth = (((Memory.readInt64(computedMetricSixth, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricNinth = Memory.readInt64(computedMetricSixth + (((Memory.readInt64(computedMetricSixth, 4992) + 1) - ((computedMetricSeventh >> 1) * 624)) << 3));
        let computedMetricTenth = Memory.readInt64(computedMetricSixth + (((Memory.readInt64(computedMetricSixth, 4992) + 397) - ((computedMetricEighth >> 1) * 624)) << 3));
        let workItemFifth = (computedMetricNinth & 2147483646) | (Memory.readInt64(computedMetricSixth + (Memory.readInt64(computedMetricSixth, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricSixth + (Memory.readInt64(computedMetricSixth, 4992) << 3), ((((-(computedMetricNinth & 1)) & 2567483615) ^ computedMetricTenth) ^ (workItemFifth >> 1)));
        Memory.writeInt64(computedMetricSixth, 4992, ((Memory.readInt64(computedMetricSixth, 4992) + 1) - ((computedMetricSeventh >> 1) * 624)));
        let workItemSixth = ((Memory.readInt64(computedMetricSixth + (Memory.readInt64(computedMetricSixth, 4992) << 3))) >> 11) & 4294967295;
        let workItemSeventh = 2636928640 & ((workItemSixth ^ Memory.readInt64(computedMetricSixth + (Memory.readInt64(computedMetricSixth, 4992) << 3))) << 7);
        let workItemEighth = 4022730752 & ((workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricSixth + (Memory.readInt64(computedMetricSixth, 4992) << 3)))) << 15);
        let workItemNinth = workItemEighth ^ (workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricSixth + (Memory.readInt64(computedMetricSixth, 4992) << 3))));
        let computedMetricSlot11 = (Math.max((targetX * 0.3), 0.0) - Math.min((targetX * 0.3), 0.0)) * ((workItemNinth ^ (workItemNinth >> 18)) * 2.3283064e-10);
        return Engine.executeHelperVariant411(target, context, ((Math.min((duration * 200.0), 0.0) + computedMetricFifth) + 200.0), ((Math.min((targetX * 0.3), 0.0) + computedMetricSlot11) + 0.3));
    }

}
