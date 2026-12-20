/**
 * DinoWaveActionProps extends WaveActionProperties
 * Hierarchy: DinoWaveActionProps -> WaveActionProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class DinoWaveActionProps extends WaveActionProperties {
    constructor() {
        super();
        this.DinoType = -1;
        this.DinoRow = 0;
        this.DinoWaveDuration = 0;
    }

    getRtClass() {
        if (!DinoWaveActionProps._cachedRtClass) {
            DinoWaveActionProps._cachedRtClass = RtClass.create("DinoWaveActionProps", WaveActionProperties.getStaticClass());
            DinoWaveActionProps.registerReflection();
        }
        return DinoWaveActionProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!DinoTimeWaveAction._cachedRtClass) {
            DinoTimeWaveAction._cachedRtClass = RtClass.create("DinoTimeWaveAction", WaveActionProperties.getStaticClass());
            DinoTimeWaveAction.registerReflection();
        }
        return DinoTimeWaveAction._cachedRtClass;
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
            ReflectionRegistry.registerClass("DinoSpawnType", 104);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DinoTimeWaveAction", 24);
        }
    }

}
