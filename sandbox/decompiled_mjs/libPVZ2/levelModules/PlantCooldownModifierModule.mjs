/**
 * PlantCooldownModifierModule extends LevelModule
 * Hierarchy: PlantCooldownModifierModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class PlantCooldownModifierModule extends LevelModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantCooldownModifierModule._cachedRtClass) {
            PlantCooldownModifierModule._cachedRtClass = RtClass.create("PlantCooldownModifierModule", LevelModule.getStaticClass());
            PlantCooldownModifierModule.registerReflection();
        }
        return PlantCooldownModifierModule._cachedRtClass;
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
