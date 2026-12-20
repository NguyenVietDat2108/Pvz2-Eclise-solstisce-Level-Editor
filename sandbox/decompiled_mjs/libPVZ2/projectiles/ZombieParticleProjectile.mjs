/**
 * ZombieParticleProjectile extends Projectile
 * Hierarchy: ZombieParticleProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieParticleProjectile extends Projectile {
    constructor() {
        super();
        this.controlledParticle = null;
    }

    getRtClass() {
        if (!ZombieParticleProjectile._cachedRtClass) {
            ZombieParticleProjectile._cachedRtClass = RtClass.create("ZombieParticleProjectile", Projectile.getStaticClass());
            ZombieParticleProjectile.registerReflection();
        }
        return ZombieParticleProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieParticleProjectile.ClassDescriptor;
        this.secondaryInterface = ZombieParticleProjectile.ClassDescriptor + 456;
        WeakRef.clear(this.controlledParticle);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombieParticleProjectile.ClassDescriptor;
        this.secondaryInterface = ZombieParticleProjectile.ClassDescriptor + 456;
        WeakRef.clear(this.controlledParticle);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStepFifth() {
        let queryResultNext = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let queryResult = ZombieParticleProjectile.processMagnetShroomStepSecondary(this.controlledParticle);
        result = queryResult;
        workItem = this.controlledParticle;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            queryResultNext = Board.attachEffectToEntity(resolvedEntity);
            result = queryResultNext;
        }
        return result;
    }

    handleVirtualRealObjectStepVariant14(target, context) {
        let computedMetric = 0, workItemAlt = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let queryResult = ZombieParticleProjectile.processMagnetShroomStepSecondary(this.controlledParticle);
        result = queryResult;
        workItem = target;
        workItemNext = this.controlledParticle;
        if (((workItem ^ context) & 1) != 0) {
            if (((result) & 1) != 0) {
                resolvedEntity = WeakRef.resolve(workItemNext);
                computedMetric = resolvedEntity.handleVirtualRealObjectStepVariant14(((workItem) & 1), (((resolvedEntity.gridCol) >> 2) & 1));
                workItemAlt = (((workItem) & 1) != 0) ? ((resolvedEntity.gridCol) | 4) : ((resolvedEntity.gridCol) & 4294967291);
                Memory.writeInt32(resolvedEntity, 40, workItemAlt);
                result = computedMetric;
            }
        }
        return result;
    }

    onImpactTarget(target) {
        let randomUnit = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let workItemAux = 0, workItemExtra = 0, computedMetricSixth = 0, computedMetricSeventh = 0, computedMetricEighth = 0, computedMetricNinth = 0, computedMetricTenth = 0, computedMetricSlot11 = 0, workItemFifth = 0, workItemSixth = 0;
        let workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, computedMetricSlot12 = 0;
        let entityWeakRef = {};
        let result = 0, entityWeakRefNext = 0, resolvedEntity = 0;
        let queryResult = ZombieParticleProjectile.processMagnetShroomStepSecondary(this.controlledParticle);
        entityWeakRefNext = this.controlledParticle;
        if ((queryResult & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            randomUnit = RandomGenerator.nextUnitFloat();
            computedMetric = ((((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) * 40.0) + 0.0) + -20.0;
            computedMetricNext = RandomGenerator.getGlobal(((((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) * 40.0) + 0.0), -20.0);
            computedMetricAlt = (((Memory.readInt64(computedMetricNext, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
            computedMetricAux = (((Memory.readInt64(computedMetricNext, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
            computedMetricExtra = Memory.readInt64(computedMetricNext + (((Memory.readInt64(computedMetricNext, 4992) + 1) - ((computedMetricAlt >> 1) * 624)) << 3));
            computedMetricFifth = Memory.readInt64(computedMetricNext + (((Memory.readInt64(computedMetricNext, 4992) + 397) - ((computedMetricAux >> 1) * 624)) << 3));
            workItem = (computedMetricExtra & 2147483646) | (Memory.readInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3)) & 18446744071562067968);
            Memory.writeInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3), ((((-(computedMetricExtra & 1)) & 2567483615) ^ computedMetricFifth) ^ (workItem >> 1)));
            Memory.writeInt64(computedMetricNext, 4992, ((Memory.readInt64(computedMetricNext, 4992) + 1) - ((computedMetricAlt >> 1) * 624)));
            workItemNext = ((Memory.readInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3))) >> 11) & 4294967295;
            workItemAlt = 2636928640 & ((workItemNext ^ Memory.readInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3))) << 7);
            workItemAux = 4022730752 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3)))) << 15);
            workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3))));
            computedMetricSixth = ((((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10) * 20.0) + 0.0) + -10.0;
            computedMetricSeventh = RandomGenerator.getGlobal(((((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10) * 20.0) + 0.0), -10.0);
            computedMetricEighth = (((Memory.readInt64(computedMetricSeventh, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
            computedMetricNinth = (((Memory.readInt64(computedMetricSeventh, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
            computedMetricTenth = Memory.readInt64(computedMetricSeventh + (((Memory.readInt64(computedMetricSeventh, 4992) + 1) - ((computedMetricEighth >> 1) * 624)) << 3));
            computedMetricSlot11 = Memory.readInt64(computedMetricSeventh + (((Memory.readInt64(computedMetricSeventh, 4992) + 397) - ((computedMetricNinth >> 1) * 624)) << 3));
            workItemFifth = (computedMetricTenth & 2147483646) | (Memory.readInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3)) & 18446744071562067968);
            Memory.writeInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3), ((((-(computedMetricTenth & 1)) & 2567483615) ^ computedMetricSlot11) ^ (workItemFifth >> 1)));
            Memory.writeInt64(computedMetricSeventh, 4992, ((Memory.readInt64(computedMetricSeventh, 4992) + 1) - ((computedMetricEighth >> 1) * 624)));
            workItemSixth = ((Memory.readInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3))) >> 11) & 4294967295;
            workItemSeventh = 2636928640 & ((workItemSixth ^ Memory.readInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3))) << 7);
            workItemEighth = 4022730752 & ((workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3)))) << 15);
            workItemNinth = workItemEighth ^ (workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3))));
            computedMetricSlot12 = ((((workItemNinth ^ (workItemNinth >> 18)) * 2.3283064e-10) * 150.0) + 0.0) + 150.0;
            ZombieParticleProjectile.processMagnetShroomStepSixth(resolvedEntity, computedMetric, computedMetricSixth, computedMetricSlot12);
            WeakRef.initFromObject(entityWeakRef, 0);
            WeakRef.assign(entityWeakRefNext, entityWeakRef);
            WeakRef.clear(entityWeakRef);
        }
        let queryResultNext = super.onImpactTarget(target);
        result = queryResultNext;
        return (result) & 1;
    }

    onBounce() {
        let queryResultNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let targetX = 0;
        let queryResult = ZombieParticleProjectile.processMagnetShroomStepSecondary(this.controlledParticle);
        result = queryResult;
        workItem = this.controlledParticle;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            targetX = this.positionX;
            resolvedEntity.handleVirtualRealObjectStep(targetX);
            resolvedEntity = WeakRef.resolve(workItem);
            queryResultNext = ZombieParticleProjectile.processParticleProjectileStep(workItem, this.rotation);
            result = queryResultNext;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieParticleProjectile", 0);
        }
    }

    static processMagnetShroomStepSecondary(zombie) {
        let result = 0, resolvedEntity = 0;
        let resolvedEntityNext = WeakRef.resolve(zombie);
        if ((resolvedEntityNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(zombie);
            result = resolvedEntity != 0;
        }
    }

    static processMagnetShroomStepSixth(zombie, duration, targetX, targetY) {
        let computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0;
        let result = 0, timeMgr = 0;
        let computedMetric = 0.0;
        let localData = 0, targetXNext = 0;
        Memory.writeInt32(zombie, 200, 3296329728);
        Memory.writeInt64(zombie, 192, 0);
        Memory.writeFloat32(zombie, 180, duration);
        Memory.writeFloat32(zombie, 184, targetX);
        Memory.writeFloat32(zombie, 188, targetY);
        result = zombie;
        if ((Memory.readInt32(result, 248)) != 1) {
            Memory.writeInt32(zombie, 248, 1);
            timeMgr = TimeManager.getInstance();
            Memory.writeUint8(zombie, 160, 0);
            Memory.writeInt32(zombie, 152, (BitUtils.toInt32Bits(timeMgr.curTime)));
            computedMetricNext = (Memory.readInt32(zombie, 176)) + (Memory.readInt32(zombie, 172));
            computedMetricAlt = Engine.executeHelperVariant126(Memory.readInt64(EngineGlobals.sexyAppInstance), ((computedMetricNext * 0.5) * 0.5), 0.5);
            result = computedMetricAlt;
            computedMetric = computedMetricAlt;
            if (zombie.positionZ < result) {
                Memory.writeFloat32(localData, (computedMetric + 1.0));
                targetXNext = zombie.positionX;
                computedMetricAux = zombie.handleVirtualRealObjectStep(targetXNext, (computedMetric + 1.0), 1.0);
                result = computedMetricAux;
            }
        }
        return result;
    }

    static processParticleProjectileStep(zombie, duration) {
        Memory.writeFloat32(zombie, 140, duration);
        return;
    }

}
