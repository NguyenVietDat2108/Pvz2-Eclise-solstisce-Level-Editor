/**
 * BeghouledArcadeModule extends ArcadeModule
 * Hierarchy: BeghouledArcadeModule -> ArcadeModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class BeghouledArcadeModule extends ArcadeModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!BeghouledArcadeModule._cachedRtClass) {
            BeghouledArcadeModule._cachedRtClass = RtClass.create("BeghouledArcadeModule", ArcadeModule.getStaticClass());
            BeghouledArcadeModule.registerReflection();
        }
        return BeghouledArcadeModule._cachedRtClass;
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

    static getStaticClass() {
        if (!ArcadeModule._cachedRtClass) {
            ArcadeModule._cachedRtClass = RtClass.create("ArcadeModule", ArcadeModule.getStaticClass());
            ArcadeModule.registerReflection();
        }
        return ArcadeModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ArcadeModule", 24);
        }
    }

}
