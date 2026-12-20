/**
 * ZombieCarnieFireBreatherProps extends ZombiePropertySheet
 * Hierarchy: ZombieCarnieFireBreatherProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieCarnieFireBreatherProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.FlameRange = 2.0;
        this.FlameDamagePerSecond = 150.0;
        this.FlameCooldownTime = 0.0;
        this.DeathExplosionDamage = 1000.0;
        this.DeathExplosionRadius = 2.0;
        this.FlamePAMOffset = {"x": 0.0, "y": 0.0};
    }

    getRtClass() {
        if (!ZombieCarnieFireBreatherProps._cachedRtClass) {
            ZombieCarnieFireBreatherProps._cachedRtClass = RtClass.create("ZombieCarnieFireBreatherProps", ZombiePropertySheet.getStaticClass());
            ZombieCarnieFireBreatherProps.registerReflection();
        }
        return ZombieCarnieFireBreatherProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("ZombieCarnieFireBreatherProps", 592);
        }
    }

}
