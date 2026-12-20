/**
 * BowlingBulbProjectileProps extends BouncingAndRollingProjectileProps
 * Hierarchy: BowlingBulbProjectileProps -> BouncingAndRollingProjectileProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class BowlingBulbProjectileProps extends BouncingAndRollingProjectileProps {
    constructor() {
        super();
        this.HitsUntilFirstAward = 2147483647;
        this.HitsUntilRepeatAward = 2147483647;
        this.LootAwardOnHits = "None";
    }

    getRtClass() {
        if (!BowlingBulbProjectileProps._cachedRtClass) {
            BowlingBulbProjectileProps._cachedRtClass = RtClass.create("BowlingBulbProjectileProps", BouncingAndRollingProjectileProps.getStaticClass());
            BowlingBulbProjectileProps.registerReflection();
        }
        return BowlingBulbProjectileProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    static getStaticClass() {
        if (!BouncingAndRollingProjectileProps._cachedRtClass) {
            BouncingAndRollingProjectileProps._cachedRtClass = RtClass.create("BouncingAndRollingProjectileProps", BouncingAndRollingProjectile.getStaticClass());
            BouncingAndRollingProjectileProps.registerReflection();
        }
        return BouncingAndRollingProjectileProps._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 648);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BowlingBulbProjectileProps", 664);
        }
    }

}
