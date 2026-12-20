/**
 * ZombieZCorpImpProps extends ZombiePropertySheet
 * Hierarchy: ZombieZCorpImpProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieZCorpImpProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.SmashDamage = 1000.0;
    }

    getRtClass() {
        if (!ZombieZCorpImpProps._cachedRtClass) {
            ZombieZCorpImpProps._cachedRtClass = RtClass.create("ZombieZCorpImpProps", ZombiePropertySheet.getStaticClass());
            ZombieZCorpImpProps.registerReflection();
        }
        return ZombieZCorpImpProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("ZombieZCorpImpProps", 568);
        }
    }

}
