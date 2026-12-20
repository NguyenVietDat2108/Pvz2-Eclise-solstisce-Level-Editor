/**
 * SpawnGravestoneZombiesOnFlagWavesModule extends LevelModule
 * Hierarchy: SpawnGravestoneZombiesOnFlagWavesModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class SpawnGravestoneZombiesOnFlagWavesModule extends LevelModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!SpawnGravestoneZombiesOnFlagWavesModule._cachedRtClass) {
            SpawnGravestoneZombiesOnFlagWavesModule._cachedRtClass = RtClass.create("SpawnGravestoneZombiesOnFlagWavesModule", LevelModule.getStaticClass());
            SpawnGravestoneZombiesOnFlagWavesModule.registerReflection();
        }
        return SpawnGravestoneZombiesOnFlagWavesModule._cachedRtClass;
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

    handleVirtualGameObjectStep() {
        let localData = 0, localDataNext = 0;
        localDataNext = Sexy_Delegate1_int.ClassDescriptor;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, SpawnGravestoneZombiesOnFlagWavesModule.staticDescriptorPrimary));
        let queryResult = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot169, localDataNext);
        return queryResult;
    }

}
