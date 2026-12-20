/**
 * TidalChangeWaveActionProps extends WaveActionProperties
 * Hierarchy: TidalChangeWaveActionProps -> WaveActionProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class TidalChangeWaveActionProps extends WaveActionProperties {
    constructor() {
        super();
        this.TidalChange = {"ChangeType": "relative", "ChangeAmount": 0.0};
    }

    getRtClass() {
        if (!TidalChangeWaveActionProps._cachedRtClass) {
            TidalChangeWaveActionProps._cachedRtClass = RtClass.create("TidalChangeWaveActionProps", WaveActionProperties.getStaticClass());
            TidalChangeWaveActionProps.registerReflection();
        }
        return TidalChangeWaveActionProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!TidalChangeWaveAction._cachedRtClass) {
            TidalChangeWaveAction._cachedRtClass = RtClass.create("TidalChangeWaveAction", WaveActionProperties.getStaticClass());
            TidalChangeWaveAction.registerReflection();
        }
        return TidalChangeWaveAction._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TidalChangeType", 8);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TidalChangeWaveAction", 24);
        }
    }

    static getStaticClass() {
        if (!WaveActionProperties._cachedRtClass) {
            WaveActionProperties._cachedRtClass = RtClass.create("WaveActionProperties", WaveActionProperties.getStaticClass());
            WaveActionProperties.registerReflection();
        }
        return WaveActionProperties._cachedRtClass;
    }

}
