/**
 * ShockWaveProjectile extends Projectile
 * Hierarchy: ShockWaveProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ShockWaveProjectile extends Projectile {
    constructor() {
        super();
    }

    getRtClass() {
        if (!ShockWaveProjectile._cachedRtClass) {
            ShockWaveProjectile._cachedRtClass = RtClass.create("ShockWaveProjectile", Projectile.getStaticClass());
            ShockWaveProjectile.registerReflection();
        }
        return ShockWaveProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onImpactTarget(target) {
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0;
        let workItem = 0;
        workItem = this;
        if (target != 0) {
            rtClass = GridItem.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                rtClassNext = ShockWaveProjectile.getStaticClass();
                isMatchNext = target.isInstanceOf(rtClassNext);
                if ((isMatchNext & 1) != 0) {
                    target.onHealthChanged();
                }
                return 0;
            }
        }
        return super.onImpactTarget(target);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ShockWaveProjectile", 376);
        }
    }

    static getStaticClass() {
        if (!GridItemBombegranateSeeds._cachedRtClass) {
            GridItemBombegranateSeeds._cachedRtClass = RtClass.create("GridItemBombegranateSeeds", Projectile.getStaticClass());
            GridItemBombegranateSeeds.registerReflection();
        }
        return GridItemBombegranateSeeds._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemBombegranateSeeds", 344);
        }
    }

}
