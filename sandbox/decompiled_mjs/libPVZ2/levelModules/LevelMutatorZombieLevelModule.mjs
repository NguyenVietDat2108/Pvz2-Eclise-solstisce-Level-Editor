/**
 * LevelMutatorZombieLevelModule extends LevelModule
 * Hierarchy: LevelMutatorZombieLevelModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class LevelMutatorZombieLevelModule extends LevelModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!LevelMutatorZombieLevelModule._cachedRtClass) {
            LevelMutatorZombieLevelModule._cachedRtClass = RtClass.create("LevelMutatorZombieLevelModule", LevelModule.getStaticClass());
            LevelMutatorZombieLevelModule.registerReflection();
        }
        return LevelMutatorZombieLevelModule._cachedRtClass;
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
