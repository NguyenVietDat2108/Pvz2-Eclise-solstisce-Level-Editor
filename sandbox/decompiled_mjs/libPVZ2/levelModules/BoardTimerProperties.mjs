/**
 * BoardTimerProperties extends LevelModuleProperties
 * Hierarchy: BoardTimerProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class BoardTimerProperties extends LevelModuleProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!BoardTimerProperties._cachedRtClass) {
            BoardTimerProperties._cachedRtClass = RtClass.create("BoardTimerProperties", LevelModuleProperties.getStaticClass());
            BoardTimerProperties.registerReflection();
        }
        return BoardTimerProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!BoardTimer._cachedRtClass) {
            BoardTimer._cachedRtClass = RtClass.create("BoardTimer", LevelModuleProperties.getStaticClass());
            BoardTimer.registerReflection();
        }
        return BoardTimer._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BoardTimerProperties", 128);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BoardTimer", 112);
        }
    }

}
