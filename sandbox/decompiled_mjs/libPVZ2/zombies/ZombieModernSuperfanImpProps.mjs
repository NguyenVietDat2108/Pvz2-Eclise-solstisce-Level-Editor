/**
 * ZombieModernSuperfanImpProps extends ZombiePropertySheet
 * Hierarchy: ZombieModernSuperfanImpProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieModernSuperfanImpProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.MinTriggerColumn = 0;
        this.MaxTriggerColumn = 2;
        this.ExplosionDamage = 200.0;
        this.ExplosionRadius = 50.0;
    }

    getRtClass() {
        if (!ZombieModernSuperfanImpProps._cachedRtClass) {
            ZombieModernSuperfanImpProps._cachedRtClass = RtClass.create("ZombieModernSuperfanImpProps", ZombiePropertySheet.getStaticClass());
            ZombieModernSuperfanImpProps.registerReflection();
        }
        return ZombieModernSuperfanImpProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("ZombieModernSuperfanImpProps", 584);
        }
    }

}
