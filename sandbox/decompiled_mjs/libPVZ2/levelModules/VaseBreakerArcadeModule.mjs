/**
 * VaseBreakerArcadeModule extends ArcadeModule
 * Hierarchy: VaseBreakerArcadeModule -> ArcadeModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class VaseBreakerArcadeModule extends ArcadeModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!VaseBreakerArcadeModule._cachedRtClass) {
            VaseBreakerArcadeModule._cachedRtClass = RtClass.create("VaseBreakerArcadeModule", ArcadeModule.getStaticClass());
            VaseBreakerArcadeModule.registerReflection();
        }
        return VaseBreakerArcadeModule._cachedRtClass;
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
