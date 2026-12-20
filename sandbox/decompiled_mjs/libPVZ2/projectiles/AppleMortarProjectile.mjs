/**
 * AppleMortarProjectile extends Projectile
 * Hierarchy: AppleMortarProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class AppleMortarProjectile extends Projectile {
    constructor() {
        super();
        this.effectTimer = 0.0;
    }

    getRtClass() {
        if (!AppleMortarProjectile._cachedRtClass) {
            AppleMortarProjectile._cachedRtClass = RtClass.create("AppleMortarProjectile", Projectile.getStaticClass());
            AppleMortarProjectile.registerReflection();
        }
        return AppleMortarProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    checkCollisions(target) {
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResult = 0;
        if (target != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                rtClassNext = ZombieZombossMech.getStaticClass();
                isMatchNext = target.isInstanceOf(rtClassNext);
                if ((isMatchNext & 1) == 0) {
                    queryResult = Engine.executeHelperVariant176(this);
                    Zombie.applyCondition(target, "stun", queryResult, this.effectTimer, 0.0);
                }
            }
        }
        return super.checkCollisions(target);
    }

    onDeflectedOrReflected(target) {
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResult = 0;
        let result = 0;
        result = this;
        if (target != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            result = isMatch;
            if ((result & 1) != 0) {
                rtClassNext = ZombieZombossMech.getStaticClass();
                isMatchNext = target.isInstanceOf(rtClassNext);
                result = isMatchNext;
                if ((result & 1) == 0) {
                    queryResult = Engine.executeHelperVariant176(this);
                    return Zombie.applyCondition(target, "stun", queryResult, this.effectTimer, 0.0);
                }
            }
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("AppleMortarProjectile", 376);
        }
    }

}
