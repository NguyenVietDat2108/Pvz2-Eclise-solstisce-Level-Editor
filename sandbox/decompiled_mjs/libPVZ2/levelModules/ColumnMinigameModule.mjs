/**
 * ColumnMinigameModule extends LevelModule
 * Hierarchy: ColumnMinigameModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class ColumnMinigameModule extends LevelModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!ColumnMinigameModule._cachedRtClass) {
            ColumnMinigameModule._cachedRtClass = RtClass.create("ColumnMinigameModule", LevelModule.getStaticClass());
            ColumnMinigameModule.registerReflection();
        }
        return ColumnMinigameModule._cachedRtClass;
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
        localDataNext = Sexy_Delegate1_Plant.ClassDescriptor;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, ColumnMinigameModule.staticDescriptorPrimary));
        let queryResult = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot107, localDataNext);
        return queryResult;
    }

    drawModuleForeground() {
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ColumnMinigameModule", 24);
        }
    }

}
