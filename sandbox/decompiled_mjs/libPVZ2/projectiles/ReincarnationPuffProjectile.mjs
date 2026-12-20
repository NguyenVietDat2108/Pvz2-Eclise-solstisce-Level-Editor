/**
 * ReincarnationPuffProjectile extends Projectile
 * Hierarchy: ReincarnationPuffProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ReincarnationPuffProjectile extends Projectile {
    constructor() {
        super();
    }

    getRtClass() {
        if (!ReincarnationPuffProjectile._cachedRtClass) {
            ReincarnationPuffProjectile._cachedRtClass = RtClass.create("ReincarnationPuffProjectile", Projectile.getStaticClass());
            ReincarnationPuffProjectile.registerReflection();
        }
        return ReincarnationPuffProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onImpactTarget(target) {
        let rtClass = 0, isMatch = 0;
        if (target != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                return super.onImpactTarget(target);
            }
        }
        return 0;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ReincarnationPuffProjectile", 376);
        }
    }

}
