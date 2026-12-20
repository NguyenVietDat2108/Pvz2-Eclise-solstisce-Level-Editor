/**
 * BoomFlowerProjectile extends Projectile
 * Hierarchy: BoomFlowerProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class BoomFlowerProjectile extends Projectile {
    constructor() {
        super();
        this.mergedBalloons = 1;
        this.explodeTime = null;
    }

    getRtClass() {
        if (!BoomFlowerProjectile._cachedRtClass) {
            BoomFlowerProjectile._cachedRtClass = RtClass.create("BoomFlowerProjectile", Projectile.getStaticClass());
            BoomFlowerProjectile.registerReflection();
        }
        return BoomFlowerProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualRealObjectStepVariant17() {
        let result = 0, timeMgr = 0;
        result = this;
        timeMgr = TimeManager.getInstance();
        if (timeMgr.curTime > this.explodeTime) {
            return this.checkCollisions(0);
        }
        return result;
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
        let workItemNext = 0;
        let result = 0, timeMgr = 0, workItem = 0;
        let computedMetric = 0.0;
        let props = Projectile.getPropertySheet(this);
        result = props;
        timeMgr = props;
        if (result != 0) {
            workItemNext = rt_dynamic_cast<BoomFlowerProjectileProps>timeMgr;
            result = workItemNext != null;
            workItem = workItemNext;
            timeMgr = TimeManager.getInstance();
            computedMetric = simd_scvtf(Memory.readFloat32(workItem, 640));
            this.explodeTime = timeMgr.curTime + computedMetric;
            return timeMgr.curTime + computedMetric;
        }
        workItem = 0;
        timeMgr = TimeManager.getInstance();
        computedMetric = simd_scvtf(Memory.readFloat32(workItem, 640));
        this.explodeTime = timeMgr.curTime + computedMetric;
        return timeMgr.curTime + computedMetric;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BoomFlowerProjectileProps", 648);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BoomFlowerProjectile", 0);
        }
    }

}
