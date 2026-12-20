/**
 * ZombieTombRaiserProps extends ZombiePropertySheet
 * Hierarchy: ZombieTombRaiserProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieTombRaiserProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.TimeBetweenCasts = 0.0;
        this.TimeBetweenRaisings = 6.0;
        this.NumberOfTombsToSpawn = 2;
        this.Projectile = null;
    }

    getRtClass() {
        if (!ZombieTombRaiserProps._cachedRtClass) {
            ZombieTombRaiserProps._cachedRtClass = RtClass.create("ZombieTombRaiserProps", ZombiePropertySheet.getStaticClass());
            ZombieTombRaiserProps.registerReflection();
        }
        return ZombieTombRaiserProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieTombRaiserProps.ClassDescriptor;
        WeakRef.clear(this.Projectile);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombieTombRaiserProps.ClassDescriptor;
        WeakRef.clear(this.Projectile);
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieTombRaiserProps", 584);
        }
    }

}
