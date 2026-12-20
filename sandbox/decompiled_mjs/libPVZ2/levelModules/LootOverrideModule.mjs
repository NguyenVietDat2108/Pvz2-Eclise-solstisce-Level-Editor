/**
 * LootOverrideModule extends LevelModule
 * Hierarchy: LootOverrideModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class LootOverrideModule extends LevelModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!LootOverrideModule._cachedRtClass) {
            LootOverrideModule._cachedRtClass = RtClass.create("LootOverrideModule", LevelModule.getStaticClass());
            LootOverrideModule.registerReflection();
        }
        return LootOverrideModule._cachedRtClass;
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
        localDataNext = Sexy_Delegate1_Zombie.ClassDescriptor;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, LootOverrideModule.staticDescriptorPrimary));
        let queryResult = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot68, localDataNext);
        return queryResult;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LootOverrideModule", 24);
        }
    }

}
