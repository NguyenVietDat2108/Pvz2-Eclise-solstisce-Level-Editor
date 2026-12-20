/**
 * LevelMutatorSunDropperModule extends LevelModule
 * Hierarchy: LevelMutatorSunDropperModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class LevelMutatorSunDropperModule extends LevelModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!LevelMutatorSunDropperModule._cachedRtClass) {
            LevelMutatorSunDropperModule._cachedRtClass = RtClass.create("LevelMutatorSunDropperModule", LevelModule.getStaticClass());
            LevelMutatorSunDropperModule.registerReflection();
        }
        return LevelMutatorSunDropperModule._cachedRtClass;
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

}
