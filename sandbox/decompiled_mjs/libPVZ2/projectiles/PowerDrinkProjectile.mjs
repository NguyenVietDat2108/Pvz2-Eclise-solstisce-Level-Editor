/**
 * PowerDrinkProjectile extends Projectile
 * Hierarchy: PowerDrinkProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class PowerDrinkProjectile extends Projectile {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PowerDrinkProjectile._cachedRtClass) {
            PowerDrinkProjectile._cachedRtClass = RtClass.create("PowerDrinkProjectile", Projectile.getStaticClass());
            PowerDrinkProjectile.registerReflection();
        }
        return PowerDrinkProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onImpactTarget(target) {
        let rtClass = 0, isMatch = 0, props = 0, workItemNext = 0;
        let workItem = 0;
        if (target != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                if (((target.entityFlags) & BitUtils.bitMask(1)) != 0) {
                    props = Projectile.getPropertySheet(this);
                    workItem = props;
                    workItemNext = rt_dynamic_cast<PowerDrinkProjectileProps>workItem;
                    Zombie.applyCondition(target, Memory.readInt32(workItemNext, 640), 0, Number.MAX_VALUE, 0.0);
                    this.checkCollisions(target);
                }
            }
        }
        return 1;
    }

    updateKinematics(target) {
        let workItemAlt = 0, props = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let queryResult = super.updateKinematics();
        result = queryResult;
        workItem = this;
        workItemNext = target;
        if (workItemNext != 0) {
            workItemAlt = rt_dynamic_cast<ZombieGeneralBase>target;
            result = workItemAlt != null;
            if ((result & 1) != 0) {
                props = PowerDrinkProjectile.getProps(target);
                queryResultNext = Engine.executeHelperVariant374(this);
                PowerDrinkProjectile.getCachedStringList();
                return PowerDrinkProjectile.processPowerDrinkProjectileStep(queryResultNext, PowerDrinkProjectile.staticDescriptorPrimary, (Memory.readInt32(props, 596)));
            }
        }
        return result;
    }

    static processPowerDrinkProjectileStep(zombie, target, context) {
        let computedMetric = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        result = zombie;
        workItem = context;
        workItemNext = Memory.readInt64(target);
        workItemAlt = Memory.readInt64(target, 8) - Memory.readInt64(target);
        if (Memory.readInt64(target, 8) != workItemNext) {
            computedMetric = ((((workItemAlt >> 3) * 2863311531) - 1) > (workItem)) ? (workItem) : (((workItemAlt >> 3) * 2863311531) - 1);
            workItemAux = 0;
            workItemExtra = 0;
            workItemFifth = ((workItem) > 0) ? computedMetric : 0;
            workItemSixth = 12297829382473034411;
            do {
                computedMetricNext = Engine.executeHelperVariant790(Memory.readInt64((zombie.positionZ) + 96), (workItemNext + workItemAux), (workItemFifth == workItemExtra));
                result = computedMetricNext;
                workItemNext = Memory.readInt64(target);
                workItemAux = workItemAux + 24;
                workItemExtra = workItemExtra + 1;
            } while ((((Memory.readInt64(target, 8) - workItemNext) >> 3) * workItemSixth) > workItemExtra);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieGeneralCollide", 608);
        }
    }

    static getProps(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(zombie + 1088);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ZombieGeneralProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PowerDrinkProjectileProps", 648);
        }
    }

    static getCachedStringList() {
        let queryResult = 0;
        if (((Memory.atomicLoad(PowerDrinkProjectile.staticDescriptorPrimary)) & 1) != 0) {
            if (((Memory.atomicLoad(PowerDrinkProjectile.staticDescriptorSecondary)) & 1) == 0) {
                queryResult = NativeRuntime.StaticInitGuard.acquire(PowerDrinkProjectile.staticDescriptorSecondary);
                if (queryResult == 0) return PowerDrinkProjectile.staticDescriptorTertiary;
                Engine.executeHelperVariant55(PowerDrinkProjectile.staticDescriptorTertiary, PowerDrinkProjectile.staticDescriptorFourth, (PowerDrinkProjectile.staticDescriptorFourth + 72));
                NativeRuntime.StaticInitGuard.registerAtExit(PowerDrinkProjectile.staticDescriptorFifth, PowerDrinkProjectile.staticDescriptorTertiary, PowerDrinkProjectile.staticDescriptorEntry6);
                NativeRuntime.StaticInitGuard.release(PowerDrinkProjectile.staticDescriptorSecondary);
                return PowerDrinkProjectile.staticDescriptorTertiary;
            }
            return PowerDrinkProjectile.staticDescriptorTertiary;
        }
        let queryResultNext = NativeRuntime.StaticInitGuard.acquire(PowerDrinkProjectile.staticDescriptorPrimary);
        if (queryResultNext == 0) {
            if (((Memory.atomicLoad(PowerDrinkProjectile.staticDescriptorSecondary)) & 1) == 0) {
            queryResult = NativeRuntime.StaticInitGuard.acquire(PowerDrinkProjectile.staticDescriptorSecondary);
            if (queryResult == 0) return PowerDrinkProjectile.staticDescriptorTertiary;
            Engine.executeHelperVariant55(PowerDrinkProjectile.staticDescriptorTertiary, PowerDrinkProjectile.staticDescriptorFourth, (PowerDrinkProjectile.staticDescriptorFourth + 72));
            NativeRuntime.StaticInitGuard.registerAtExit(PowerDrinkProjectile.staticDescriptorFifth, PowerDrinkProjectile.staticDescriptorTertiary, PowerDrinkProjectile.staticDescriptorEntry6);
            NativeRuntime.StaticInitGuard.release(PowerDrinkProjectile.staticDescriptorSecondary);
            return PowerDrinkProjectile.staticDescriptorTertiary;
            }
            return PowerDrinkProjectile.staticDescriptorTertiary;
        }
        Memory.writeBlock128(PowerDrinkProjectile.staticDescriptorFourth, 0.0);
        Memory.writeBlock128(PowerDrinkProjectile.staticDescriptorFourth + 16, 0.0);
        Memory.writeUint8(PowerDrinkProjectile.staticDescriptorFourth + 24, 26);
        Memory.writeUint8(PowerDrinkProjectile.staticDescriptorFourth, 30);
        Memory.writeInt64(PowerDrinkProjectile.staticDescriptorFourth + 48, 0);
        Memory.writeInt64(PowerDrinkProjectile.staticDescriptorFourth + 56, 0);
        Memory.writeUint8(PowerDrinkProjectile.staticDescriptorFourth + 48, 30);
        Memory.writeInt64(PowerDrinkProjectile.staticDescriptorFourth + 8, Memory.readInt64("brain_red_small" + 7));
        Memory.writeInt64(PowerDrinkProjectile.staticDescriptorFourth + 1, Memory.readInt64("brain_red_small"));
        Memory.writeBlock128(PowerDrinkProjectile.staticDescriptorFourth + 32, 0.0);
        Memory.writeInt64(PowerDrinkProjectile.staticDescriptorFourth + 30, Memory.readInt64("brain_red_med" + 5));
        Memory.writeUint8(PowerDrinkProjectile.staticDescriptorFourth + 16, 0);
        Memory.writeUint8(PowerDrinkProjectile.staticDescriptorFourth + 38, 0);
        Memory.writeInt64(PowerDrinkProjectile.staticDescriptorFourth + 56, Memory.readInt64("brain_red_large" + 7));
        Memory.writeInt64(PowerDrinkProjectile.staticDescriptorFourth + 64, 0);
        Memory.writeInt64(PowerDrinkProjectile.staticDescriptorFourth + 25, Memory.readInt64("brain_red_med"));
        Memory.writeInt64(PowerDrinkProjectile.staticDescriptorFourth + 49, Memory.readInt64("brain_red_large"));
        Memory.writeUint8(PowerDrinkProjectile.staticDescriptorFourth + 64, 0);
        NativeRuntime.StaticInitGuard.registerAtExit(PowerDrinkProjectile.staticDescriptorEntry7, 0, PowerDrinkProjectile.staticDescriptorEntry6);
        NativeRuntime.StaticInitGuard.release(PowerDrinkProjectile.staticDescriptorPrimary);
        if (((Memory.atomicLoad(PowerDrinkProjectile.staticDescriptorSecondary)) & 1) == 0) {
        queryResult = NativeRuntime.StaticInitGuard.acquire(PowerDrinkProjectile.staticDescriptorSecondary);
        if (queryResult == 0) return PowerDrinkProjectile.staticDescriptorTertiary;
        Engine.executeHelperVariant55(PowerDrinkProjectile.staticDescriptorTertiary, PowerDrinkProjectile.staticDescriptorFourth, (PowerDrinkProjectile.staticDescriptorFourth + 72));
        NativeRuntime.StaticInitGuard.registerAtExit(PowerDrinkProjectile.staticDescriptorFifth, PowerDrinkProjectile.staticDescriptorTertiary, PowerDrinkProjectile.staticDescriptorEntry6);
        NativeRuntime.StaticInitGuard.release(PowerDrinkProjectile.staticDescriptorSecondary);
        return PowerDrinkProjectile.staticDescriptorTertiary;
        }
        return PowerDrinkProjectile.staticDescriptorTertiary;
    }

}
