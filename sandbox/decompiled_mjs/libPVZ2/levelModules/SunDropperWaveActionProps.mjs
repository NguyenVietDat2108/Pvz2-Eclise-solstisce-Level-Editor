/**
 * SunDropperWaveActionProps extends WaveActionProperties
 * Hierarchy: SunDropperWaveActionProps -> WaveActionProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class SunDropperWaveActionProps extends WaveActionProperties {
    constructor() {
        super();
        this.SunAmountToDrop = null;
    }

    getRtClass() {
        if (!SunDropperWaveActionProps._cachedRtClass) {
            SunDropperWaveActionProps._cachedRtClass = RtClass.create("SunDropperWaveActionProps", WaveActionProperties.getStaticClass());
            SunDropperWaveActionProps.registerReflection();
        }
        return SunDropperWaveActionProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!SunDropperWaveAction._cachedRtClass) {
            SunDropperWaveAction._cachedRtClass = RtClass.create("SunDropperWaveAction", WaveActionProperties.getStaticClass());
            SunDropperWaveAction.registerReflection();
        }
        return SunDropperWaveAction._cachedRtClass;
    }

    static getStaticClass() {
        if (!WaveActionProperties._cachedRtClass) {
            WaveActionProperties._cachedRtClass = RtClass.create("WaveActionProperties", WaveActionProperties.getStaticClass());
            WaveActionProperties.registerReflection();
        }
        return WaveActionProperties._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SunDropperWaveActionProps", 96);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SunDropperWaveAction", 32);
        }
    }

}
