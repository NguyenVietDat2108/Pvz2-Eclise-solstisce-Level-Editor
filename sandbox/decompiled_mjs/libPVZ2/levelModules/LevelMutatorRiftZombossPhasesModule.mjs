/**
 * LevelMutatorRiftZombossPhasesModule extends LevelModule
 * Hierarchy: LevelMutatorRiftZombossPhasesModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class LevelMutatorRiftZombossPhasesModule extends LevelModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!LevelMutatorRiftZombossPhasesModule._cachedRtClass) {
            LevelMutatorRiftZombossPhasesModule._cachedRtClass = RtClass.create("LevelMutatorRiftZombossPhasesModule", LevelModule.getStaticClass());
            LevelMutatorRiftZombossPhasesModule.registerReflection();
        }
        return LevelMutatorRiftZombossPhasesModule._cachedRtClass;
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
