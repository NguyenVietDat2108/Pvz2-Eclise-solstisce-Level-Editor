/**
 * PaddedRoomProperties extends LevelModuleProperties
 * Hierarchy: PaddedRoomProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class PaddedRoomProperties extends LevelModuleProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PaddedRoomProperties._cachedRtClass) {
            PaddedRoomProperties._cachedRtClass = RtClass.create("PaddedRoomProperties", LevelModuleProperties.getStaticClass());
            PaddedRoomProperties.registerReflection();
        }
        return PaddedRoomProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!PaddedRoomModule._cachedRtClass) {
            PaddedRoomModule._cachedRtClass = RtClass.create("PaddedRoomModule", LevelModuleProperties.getStaticClass());
            PaddedRoomModule.registerReflection();
        }
        return PaddedRoomModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PaddedRoomModule", 24);
        }
    }

}
