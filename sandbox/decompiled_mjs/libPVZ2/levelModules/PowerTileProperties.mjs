/**
 * PowerTileProperties extends LevelModuleProperties
 * Hierarchy: PowerTileProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class PowerTileProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.LinkedTiles = [];
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!PowerTileProperties._cachedRtClass) {
            PowerTileProperties._cachedRtClass = RtClass.create("PowerTileProperties", LevelModuleProperties.getStaticClass());
            PowerTileProperties.registerReflection();
        }
        return PowerTileProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = PowerTileProperties.ClassDescriptor;
        result = this.LinkedTiles;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0;
        this.classDescriptor = PowerTileProperties.ClassDescriptor;
        result = this.LinkedTiles;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!PowerTileModule._cachedRtClass) {
            PowerTileModule._cachedRtClass = RtClass.create("PowerTileModule", LevelModuleProperties.getStaticClass());
            PowerTileModule.registerReflection();
        }
        return PowerTileModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PowerTileEntry", 12);
        }
    }

}
