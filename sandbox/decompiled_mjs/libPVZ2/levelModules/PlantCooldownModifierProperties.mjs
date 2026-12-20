/**
 * PlantCooldownModifierProperties extends LevelModuleProperties
 * Hierarchy: PlantCooldownModifierProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class PlantCooldownModifierProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.HomeworldToExcludeFromOverride = "";
        this.CooldownMultiplier = 1.0;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!PlantCooldownModifierProperties._cachedRtClass) {
            PlantCooldownModifierProperties._cachedRtClass = RtClass.create("PlantCooldownModifierProperties", LevelModuleProperties.getStaticClass());
            PlantCooldownModifierProperties.registerReflection();
        }
        return PlantCooldownModifierProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantCooldownModifierProperties.ClassDescriptor;
        if ((this.HomeworldToExcludeFromOverride & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantCooldownModifierProperties.ClassDescriptor;
        if ((this.HomeworldToExcludeFromOverride & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!PlantCooldownModifierModule._cachedRtClass) {
            PlantCooldownModifierModule._cachedRtClass = RtClass.create("PlantCooldownModifierModule", LevelModuleProperties.getStaticClass());
            PlantCooldownModifierModule.registerReflection();
        }
        return PlantCooldownModifierModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantCooldownModifierProperties", 160);
        }
    }

}
