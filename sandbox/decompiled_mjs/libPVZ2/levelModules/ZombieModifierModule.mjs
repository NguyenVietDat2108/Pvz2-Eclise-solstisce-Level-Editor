/**
 * ZombieModifierModule extends LevelModule
 * Hierarchy: ZombieModifierModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class ZombieModifierModule extends LevelModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!ZombieModifierModule._cachedRtClass) {
            ZombieModifierModule._cachedRtClass = RtClass.create("ZombieModifierModule", LevelModule.getStaticClass());
            ZombieModifierModule.registerReflection();
        }
        return ZombieModifierModule._cachedRtClass;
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
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, ZombieModifierModule.staticDescriptorPrimary));
        let queryResult = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot68, localDataNext);
        return queryResult;
    }

    drawModuleForeground() {
        return;
    }

}
