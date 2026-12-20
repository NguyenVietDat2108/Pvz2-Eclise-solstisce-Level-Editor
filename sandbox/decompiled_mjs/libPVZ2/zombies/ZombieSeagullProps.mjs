/**
 * ZombieSeagullProps extends ZombiePropertySheet
 * Hierarchy: ZombieSeagullProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieSeagullProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.DropsHeadOnDeath = true;
        this.SpawnBirdOnDeath = true;
    }

    getRtClass() {
        if (!ZombieSeagullProps._cachedRtClass) {
            ZombieSeagullProps._cachedRtClass = RtClass.create("ZombieSeagullProps", ZombiePropertySheet.getStaticClass());
            ZombieSeagullProps.registerReflection();
        }
        return ZombieSeagullProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("ZombieSeagullProps", 568);
        }
    }

}
