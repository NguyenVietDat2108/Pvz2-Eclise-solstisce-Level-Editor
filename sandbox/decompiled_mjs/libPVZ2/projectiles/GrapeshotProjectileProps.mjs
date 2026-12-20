/**
 * GrapeshotProjectileProps extends ProjectilePropertySheet
 * Hierarchy: GrapeshotProjectileProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class GrapeshotProjectileProps extends ProjectilePropertySheet {
    constructor() {
        super();
        this.BounceAngleInRadians = 0.7853982;
        this.BounceOutwardTendency = 0.5;
        this.BouncesUntilSelfDestruct = 5;
        this.EndingPAM = "POPANIM_EFFECTS_GRAPESHOT_HIT";
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!GrapeshotProjectileProps._cachedRtClass) {
            GrapeshotProjectileProps._cachedRtClass = RtClass.create("GrapeshotProjectileProps", ProjectilePropertySheet.getStaticClass());
            GrapeshotProjectileProps.registerReflection();
        }
        return GrapeshotProjectileProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = GrapeshotProjectileProps.ClassDescriptor;
        if ((this.EndingPAM & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = GrapeshotProjectileProps.ClassDescriptor;
        if ((this.EndingPAM & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GrapeshotProjectileProps", 680);
        }
    }

}
