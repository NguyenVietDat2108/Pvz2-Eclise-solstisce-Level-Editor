/**
 * SproutOverrideModule extends LevelModule
 * Hierarchy: SproutOverrideModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class SproutOverrideModule extends LevelModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!SproutOverrideModule._cachedRtClass) {
            SproutOverrideModule._cachedRtClass = RtClass.create("SproutOverrideModule", LevelModule.getStaticClass());
            SproutOverrideModule.registerReflection();
        }
        return SproutOverrideModule._cachedRtClass;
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
            ReflectionRegistry.registerClass("SproutOverrideModule", 24);
        }
    }

}
