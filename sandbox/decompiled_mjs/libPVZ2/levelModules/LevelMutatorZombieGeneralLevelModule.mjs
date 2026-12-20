/**
 * LevelMutatorZombieGeneralLevelModule extends LevelModule
 * Hierarchy: LevelMutatorZombieGeneralLevelModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class LevelMutatorZombieGeneralLevelModule extends LevelModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!LevelMutatorZombieGeneralLevelModule._cachedRtClass) {
            LevelMutatorZombieGeneralLevelModule._cachedRtClass = RtClass.create("LevelMutatorZombieGeneralLevelModule", LevelModule.getStaticClass());
            LevelMutatorZombieGeneralLevelModule.registerReflection();
        }
        return LevelMutatorZombieGeneralLevelModule._cachedRtClass;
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
