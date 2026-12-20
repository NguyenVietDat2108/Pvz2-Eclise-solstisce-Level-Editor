/**
 * InvisighoulMinigame extends LevelModule
 * Hierarchy: InvisighoulMinigame -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class InvisighoulMinigame extends LevelModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!InvisighoulMinigame._cachedRtClass) {
            InvisighoulMinigame._cachedRtClass = RtClass.create("InvisighoulMinigame", LevelModule.getStaticClass());
            InvisighoulMinigame.registerReflection();
        }
        return InvisighoulMinigame._cachedRtClass;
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
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, InvisighoulMinigame.staticDescriptorPrimary));
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot68, localDataAlt);
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, InvisighoulMinigame.staticDescriptorPrimary));
        let queryResult = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot123, localDataAlt);
        return queryResult;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("InvisighoulMinigame", 24);
        }
    }

}
