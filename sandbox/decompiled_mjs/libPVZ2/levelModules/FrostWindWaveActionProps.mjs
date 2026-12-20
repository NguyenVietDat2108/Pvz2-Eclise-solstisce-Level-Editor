/**
 * FrostWindWaveActionProps extends WaveActionProperties
 * Hierarchy: FrostWindWaveActionProps -> WaveActionProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class FrostWindWaveActionProps extends WaveActionProperties {
    constructor() {
        super();
        this.Winds = [];
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!FrostWindWaveActionProps._cachedRtClass) {
            FrostWindWaveActionProps._cachedRtClass = RtClass.create("FrostWindWaveActionProps", WaveActionProperties.getStaticClass());
            FrostWindWaveActionProps.registerReflection();
        }
        return FrostWindWaveActionProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = FrostWindWaveActionProps.ClassDescriptor;
        result = this.Winds;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0;
        this.classDescriptor = FrostWindWaveActionProps.ClassDescriptor;
        result = this.Winds;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!FrostWindWaveAction._cachedRtClass) {
            FrostWindWaveAction._cachedRtClass = RtClass.create("FrostWindWaveAction", WaveActionProperties.getStaticClass());
            FrostWindWaveAction.registerReflection();
        }
        return FrostWindWaveAction._cachedRtClass;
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
            ReflectionRegistry.registerClass("FrostWindDirection", 8);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("FrostWindWaveAction", 32);
        }
    }

}
