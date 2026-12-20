/**
 * LootOverrideZombossRiftModule extends LevelModule
 * Hierarchy: LootOverrideZombossRiftModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class LootOverrideZombossRiftModule extends LevelModule {
    constructor() {
        super();
        this.LootTimeRemaining = [];
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!LootOverrideZombossRiftModule._cachedRtClass) {
            LootOverrideZombossRiftModule._cachedRtClass = RtClass.create("LootOverrideZombossRiftModule", LevelModule.getStaticClass());
            LootOverrideZombossRiftModule.registerReflection();
        }
        return LootOverrideZombossRiftModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = LootOverrideZombossRiftModule.ClassDescriptor;
        result = this.LootTimeRemaining;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0;
        this.classDescriptor = LootOverrideZombossRiftModule.ClassDescriptor;
        result = this.LootTimeRemaining;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let localData = 0, localDataNext = 0, localDataAlt = 0, computedMetric = 0;
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, LootOverrideZombossRiftModule.staticDescriptorPrimary));
        localDataAlt = LootOverrideZombossRiftModule.staticDescriptorSecondary;
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot147, computedMetric);
        computedMetric = Sexy_Delegate1_Zombie.ClassDescriptor;
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, LootOverrideZombossRiftModule.staticDescriptorTertiary));
        localDataAlt = LootOverrideZombossRiftModule.staticDescriptorFourth;
        let queryResult = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot68, computedMetric);
        return queryResult;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LootOverrideZombossRiftModule", 48);
        }
    }

}
