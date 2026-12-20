/**
 * LootOverrideModuleProperties extends LevelModuleProperties
 * Hierarchy: LootOverrideModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class LootOverrideModuleProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.Overrides = [];
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!LootOverrideModuleProperties._cachedRtClass) {
            LootOverrideModuleProperties._cachedRtClass = RtClass.create("LootOverrideModuleProperties", LevelModuleProperties.getStaticClass());
            LootOverrideModuleProperties.registerReflection();
        }
        return LootOverrideModuleProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = LootOverrideModuleProperties.ClassDescriptor;
        workItem = this.Overrides;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 16);
                    entityWeakRef = entityWeakRef - 16;
                } while (workItem != entityWeakRef);
                result = this.Overrides;
                this.cachedHandle = workItem;
                Memory.release(result);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = LootOverrideModuleProperties.ClassDescriptor;
        workItem = this.Overrides;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 16);
                    entityWeakRef = entityWeakRef - 16;
                } while (workItem != entityWeakRef);
                result = this.Overrides;
                this.cachedHandle = workItem;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!LootOverrideModule._cachedRtClass) {
            LootOverrideModule._cachedRtClass = RtClass.create("LootOverrideModule", LevelModuleProperties.getStaticClass());
            LootOverrideModule.registerReflection();
        }
        return LootOverrideModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LootOverrideEntry", 16);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LootOverrideModule", 24);
        }
    }

}
