/**
 * BoomFlowerPlantfoodProjectile extends Projectile
 * Hierarchy: BoomFlowerPlantfoodProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class BoomFlowerPlantfoodProjectile extends Projectile {
    constructor() {
        super();
    }

    getRtClass() {
        if (!BoomFlowerPlantfoodProjectile._cachedRtClass) {
            BoomFlowerPlantfoodProjectile._cachedRtClass = RtClass.create("BoomFlowerPlantfoodProjectile", Projectile.getStaticClass());
            BoomFlowerPlantfoodProjectile.registerReflection();
        }
        return BoomFlowerPlantfoodProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onImpactTarget(target) {
        let rtClass = 0, isMatch = 0, queryResult = 0;
        if (target != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                queryResult = Zombie.isDyingOrDead(target);
                if ((queryResult & 1) != 0) {
                    return 0;
                }
                if (target.currentHealth <= 0.0) return 0;
            }
        }
        return super.onImpactTarget(target);
    }

    onReachedApex() {
        return;
    }

    initializeTrajectory(duration) {
        let targetX = 0.0, computedMetric = 0.0;
        targetX = this.positionX;
        computedMetric = 467.2;
        if (this.velocityX < 0.0) {
            if (targetX < computedMetric) {
                this.checkCollisions(0);
                return super.initializeTrajectory(duration);
            }
            return super.initializeTrajectory(duration);
        }
        if (targetX > computedMetric) {
            this.checkCollisions(0);
        }
        return super.initializeTrajectory(duration);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BoomFlowerPlantfoodProjectile", 376);
        }
    }

}
