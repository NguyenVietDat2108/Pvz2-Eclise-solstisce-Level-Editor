/**
 * LootOverrideZombossRiftModuleProps extends LevelModuleProperties
 * Hierarchy: LootOverrideZombossRiftModuleProps -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class LootOverrideZombossRiftModuleProps extends LevelModuleProperties {
    constructor() {
        super();
        this.Entries = [];
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!LootOverrideZombossRiftModuleProps._cachedRtClass) {
            LootOverrideZombossRiftModuleProps._cachedRtClass = RtClass.create("LootOverrideZombossRiftModuleProps", LevelModuleProperties.getStaticClass());
            LootOverrideZombossRiftModuleProps.registerReflection();
        }
        return LootOverrideZombossRiftModuleProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = LootOverrideZombossRiftModuleProps.ClassDescriptor;
        result = this.Entries;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0;
        this.classDescriptor = LootOverrideZombossRiftModuleProps.ClassDescriptor;
        result = this.Entries;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!LootOverrideZombossRiftModule._cachedRtClass) {
            LootOverrideZombossRiftModule._cachedRtClass = RtClass.create("LootOverrideZombossRiftModule", LevelModuleProperties.getStaticClass());
            LootOverrideZombossRiftModule.registerReflection();
        }
        return LootOverrideZombossRiftModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossRiftLootEntry", 12);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LootOverrideZombossRiftModule", 48);
        }
    }

}
