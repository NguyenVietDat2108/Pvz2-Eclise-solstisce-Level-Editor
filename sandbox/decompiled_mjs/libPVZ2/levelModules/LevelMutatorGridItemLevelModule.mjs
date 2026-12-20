/**
 * LevelMutatorGridItemLevelModule extends LevelModule
 * Hierarchy: LevelMutatorGridItemLevelModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class LevelMutatorGridItemLevelModule extends LevelModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!LevelMutatorGridItemLevelModule._cachedRtClass) {
            LevelMutatorGridItemLevelModule._cachedRtClass = RtClass.create("LevelMutatorGridItemLevelModule", LevelModule.getStaticClass());
            LevelMutatorGridItemLevelModule.registerReflection();
        }
        return LevelMutatorGridItemLevelModule._cachedRtClass;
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
