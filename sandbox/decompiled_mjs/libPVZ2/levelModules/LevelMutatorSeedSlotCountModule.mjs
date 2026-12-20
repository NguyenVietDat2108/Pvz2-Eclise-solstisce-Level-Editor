/**
 * LevelMutatorSeedSlotCountModule extends LevelModule
 * Hierarchy: LevelMutatorSeedSlotCountModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class LevelMutatorSeedSlotCountModule extends LevelModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!LevelMutatorSeedSlotCountModule._cachedRtClass) {
            LevelMutatorSeedSlotCountModule._cachedRtClass = RtClass.create("LevelMutatorSeedSlotCountModule", LevelModule.getStaticClass());
            LevelMutatorSeedSlotCountModule.registerReflection();
        }
        return LevelMutatorSeedSlotCountModule._cachedRtClass;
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
