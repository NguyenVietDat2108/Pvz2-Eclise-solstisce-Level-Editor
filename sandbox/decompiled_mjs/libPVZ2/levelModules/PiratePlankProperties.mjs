/**
 * PiratePlankProperties extends LevelModuleProperties
 * Hierarchy: PiratePlankProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class PiratePlankProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.PlankRows = [];
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!PiratePlankProperties._cachedRtClass) {
            PiratePlankProperties._cachedRtClass = RtClass.create("PiratePlankProperties", LevelModuleProperties.getStaticClass());
            PiratePlankProperties.registerReflection();
        }
        return PiratePlankProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = PiratePlankProperties.ClassDescriptor;
        result = this.PlankRows;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0;
        this.classDescriptor = PiratePlankProperties.ClassDescriptor;
        result = this.PlankRows;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!PiratePlankModule._cachedRtClass) {
            PiratePlankModule._cachedRtClass = RtClass.create("PiratePlankModule", LevelModuleProperties.getStaticClass());
            PiratePlankModule.registerReflection();
        }
        return PiratePlankModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PiratePlankProperties", 152);
        }
    }

}
