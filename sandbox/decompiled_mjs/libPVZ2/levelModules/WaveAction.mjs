/**
 * WaveAction extends GameObject
 * Hierarchy: WaveAction -> GameObject -> RtObject
 */
"use strict";

export class WaveAction extends GameObject {
    constructor() {
        super();
        this.propertySheetPtr = null;
    }

    getRtClass() {
        if (!WaveAction._cachedRtClass) {
            WaveAction._cachedRtClass = RtClass.create("WaveAction", GameObject.getStaticClass());
            WaveAction.registerReflection();
        }
        return WaveAction._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = WaveAction.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = WaveAction.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    updateModule() {
        return;
    }

    drawModuleBackground() {
        return;
    }

    blocksWaveProgression() {
        return;
    }

    getModuleProps() {
        return;
    }

    drawModuleForeground() {
        return;
    }

}
