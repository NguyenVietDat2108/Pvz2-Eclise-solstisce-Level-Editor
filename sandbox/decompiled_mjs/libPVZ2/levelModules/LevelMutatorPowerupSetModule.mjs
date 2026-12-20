/**
 * LevelMutatorPowerupSetModule extends LevelModule
 * Hierarchy: LevelMutatorPowerupSetModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class LevelMutatorPowerupSetModule extends LevelModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!LevelMutatorPowerupSetModule._cachedRtClass) {
            LevelMutatorPowerupSetModule._cachedRtClass = RtClass.create("LevelMutatorPowerupSetModule", LevelModule.getStaticClass());
            LevelMutatorPowerupSetModule.registerReflection();
        }
        return LevelMutatorPowerupSetModule._cachedRtClass;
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
