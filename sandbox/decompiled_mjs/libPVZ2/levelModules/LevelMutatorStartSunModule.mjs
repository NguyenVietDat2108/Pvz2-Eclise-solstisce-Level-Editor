/**
 * LevelMutatorStartSunModule extends LevelModule
 * Hierarchy: LevelMutatorStartSunModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class LevelMutatorStartSunModule extends LevelModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!LevelMutatorStartSunModule._cachedRtClass) {
            LevelMutatorStartSunModule._cachedRtClass = RtClass.create("LevelMutatorStartSunModule", LevelModule.getStaticClass());
            LevelMutatorStartSunModule.registerReflection();
        }
        return LevelMutatorStartSunModule._cachedRtClass;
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
