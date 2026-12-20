/**
 * LevelMutatorZombieCountdownFirstWaveSecsModule extends LevelModule
 * Hierarchy: LevelMutatorZombieCountdownFirstWaveSecsModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class LevelMutatorZombieCountdownFirstWaveSecsModule extends LevelModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!LevelMutatorZombieCountdownFirstWaveSecsModule._cachedRtClass) {
            LevelMutatorZombieCountdownFirstWaveSecsModule._cachedRtClass = RtClass.create("LevelMutatorZombieCountdownFirstWaveSecsModule", LevelModule.getStaticClass());
            LevelMutatorZombieCountdownFirstWaveSecsModule.registerReflection();
        }
        return LevelMutatorZombieCountdownFirstWaveSecsModule._cachedRtClass;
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
