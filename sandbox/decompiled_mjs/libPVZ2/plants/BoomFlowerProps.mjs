/**
 * BoomFlowerProps extends PlantLauncherProps
 * Hierarchy: BoomFlowerProps -> PlantLauncherProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class BoomFlowerProps extends PlantLauncherProps {
    constructor() {
        super();
        this.BalloonSplashDamage = 0;
        this.BalloonDamage = 0;
        this.PFBalloonSplashDamage = 0;
        this.PFBalloonDamage = 0;
        this.NormalRechargeSeconds = 5.0;
    }

    getRtClass() {
        if (!BoomFlowerProps._cachedRtClass) {
            BoomFlowerProps._cachedRtClass = RtClass.create("BoomFlowerProps", PlantLauncherProps.getStaticClass());
            BoomFlowerProps.registerReflection();
        }
        return BoomFlowerProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("BoomFlowerProps", 0);
        }
    }

}
