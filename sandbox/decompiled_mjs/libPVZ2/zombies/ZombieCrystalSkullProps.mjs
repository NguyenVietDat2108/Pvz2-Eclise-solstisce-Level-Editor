/**
 * ZombieCrystalSkullProps extends ZombiePropertySheet
 * Hierarchy: ZombieCrystalSkullProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieCrystalSkullProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.ChargingTime = 10.0;
        this.ChargingTimeDecrementPerFiveSun = 0.1;
        this.LaserBeamLength = 300.0;
        this.LaserBeamDamage = 150.0;
        this.LaserCooldownTime = 15.0;
    }

    getRtClass() {
        if (!ZombieCrystalSkullProps._cachedRtClass) {
            ZombieCrystalSkullProps._cachedRtClass = RtClass.create("ZombieCrystalSkullProps", ZombiePropertySheet.getStaticClass());
            ZombieCrystalSkullProps.registerReflection();
        }
        return ZombieCrystalSkullProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieCrystalSkullProps", 584);
        }
    }

}
