/**
 * LevelMutatorMaxSunModule extends LevelModule
 * Hierarchy: LevelMutatorMaxSunModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class LevelMutatorMaxSunModule extends LevelModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!LevelMutatorMaxSunModule._cachedRtClass) {
            LevelMutatorMaxSunModule._cachedRtClass = RtClass.create("LevelMutatorMaxSunModule", LevelModule.getStaticClass());
            LevelMutatorMaxSunModule.registerReflection();
        }
        return LevelMutatorMaxSunModule._cachedRtClass;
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
