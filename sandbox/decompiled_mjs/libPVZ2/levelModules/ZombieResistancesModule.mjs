/**
 * ZombieResistancesModule extends LevelModule
 * Hierarchy: ZombieResistancesModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class ZombieResistancesModule extends LevelModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!ZombieResistancesModule._cachedRtClass) {
            ZombieResistancesModule._cachedRtClass = RtClass.create("ZombieResistancesModule", LevelModule.getStaticClass());
            ZombieResistancesModule.registerReflection();
        }
        return ZombieResistancesModule._cachedRtClass;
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

    getModuleProps() {
        return 1;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieResistancesModule", 24);
        }
    }

}
