/**
 * BoosteramaModule extends LevelModule
 * Hierarchy: BoosteramaModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class BoosteramaModule extends LevelModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!BoosteramaModule._cachedRtClass) {
            BoosteramaModule._cachedRtClass = RtClass.create("BoosteramaModule", LevelModule.getStaticClass());
            BoosteramaModule.registerReflection();
        }
        return BoosteramaModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let allocatedBuffer = 0;
        let workItem = 0;
        this.classDescriptor = BoosteramaModule.ClassDescriptor;
        workItem = Memory.readInt64(BoosteramaModule.staticDescriptorPrimary);
        if (workItem == 0) {
            allocatedBuffer = Memory.allocate(72);
            Engine.executeHelperVariant482(allocatedBuffer);
            workItem = Memory.readInt64(BoosteramaModule.staticDescriptorPrimary);
        }
        Memory.writeUint8(workItem, 64, 0);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, BoosteramaModule.staticDescriptorPrimary));
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot102, localDataAlt);
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, BoosteramaModule.staticDescriptorSecondary));
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot73, localDataAlt);
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, BoosteramaModule.staticDescriptorTertiary));
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot79, localDataAlt);
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, BoosteramaModule.staticDescriptorTertiary));
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot14, localDataAlt);
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, BoosteramaModule.staticDescriptorFourth));
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot103, localDataAlt);
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, BoosteramaModule.staticDescriptorFifth));
        let queryResult = MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot104, localDataAlt);
        return queryResult;
    }

    drawModuleForeground() {
        return;
    }

    onWaveStarted() {
        let queryResult = 0;
        let result = 0, workItem = 0;
        result = this;
        workItem = Memory.readInt64(BoosteramaModule.staticDescriptorPrimary);
        if (workItem == 0) {
            Memory.allocate(72);
            queryResult = Engine.executeHelperVariant482();
            result = queryResult;
            workItem = Memory.readInt64(BoosteramaModule.staticDescriptorPrimary);
        }
        Memory.writeUint8(workItem, 64, 0);
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BoosteramaModule", 24);
        }
    }

}
