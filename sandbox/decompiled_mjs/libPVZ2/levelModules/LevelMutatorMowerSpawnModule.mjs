/**
 * LevelMutatorMowerSpawnModule extends LevelModule
 * Hierarchy: LevelMutatorMowerSpawnModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class LevelMutatorMowerSpawnModule extends LevelModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!LevelMutatorMowerSpawnModule._cachedRtClass) {
            LevelMutatorMowerSpawnModule._cachedRtClass = RtClass.create("LevelMutatorMowerSpawnModule", LevelModule.getStaticClass());
            LevelMutatorMowerSpawnModule.registerReflection();
        }
        return LevelMutatorMowerSpawnModule._cachedRtClass;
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
