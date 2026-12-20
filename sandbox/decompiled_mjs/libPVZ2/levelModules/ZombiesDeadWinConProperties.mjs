/**
 * ZombiesDeadWinConProperties extends LevelModuleProperties
 * Hierarchy: ZombiesDeadWinConProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombiesDeadWinConProperties extends LevelModuleProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!ZombiesDeadWinConProperties._cachedRtClass) {
            ZombiesDeadWinConProperties._cachedRtClass = RtClass.create("ZombiesDeadWinConProperties", LevelModuleProperties.getStaticClass());
            ZombiesDeadWinConProperties.registerReflection();
        }
        return ZombiesDeadWinConProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!ZombiesDeadWinCon._cachedRtClass) {
            ZombiesDeadWinCon._cachedRtClass = RtClass.create("ZombiesDeadWinCon", LevelModuleProperties.getStaticClass());
            ZombiesDeadWinCon.registerReflection();
        }
        return ZombiesDeadWinCon._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombiesDeadWinConProperties", 128);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombiesDeadWinCon", 32);
        }
    }

}
