/**
 * WaveDuplicatorModule extends LevelModule
 * Hierarchy: WaveDuplicatorModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class WaveDuplicatorModule extends LevelModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!WaveDuplicatorModule._cachedRtClass) {
            WaveDuplicatorModule._cachedRtClass = RtClass.create("WaveDuplicatorModule", LevelModule.getStaticClass());
            WaveDuplicatorModule.registerReflection();
        }
        return WaveDuplicatorModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("WaveDuplicatorModule", 24);
        }
    }

}
