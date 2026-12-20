/**
 * LevelOfTheDayModuleProperties extends LevelEscalationModuleProperties
 * Hierarchy: LevelOfTheDayModuleProperties -> LevelEscalationModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class LevelOfTheDayModuleProperties extends LevelEscalationModuleProperties {
    constructor() {
        super();
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!LevelOfTheDayModuleProperties._cachedRtClass) {
            LevelOfTheDayModuleProperties._cachedRtClass = RtClass.create("LevelOfTheDayModuleProperties", LevelEscalationModuleProperties.getStaticClass());
            LevelOfTheDayModuleProperties.registerReflection();
        }
        return LevelOfTheDayModuleProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = LevelEscalationModuleProperties.ClassDescriptor;
        workItem = this.ZombiePool;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.ZombiePool;
                this.cachedHandle = workItem;
                Memory.release(result);
                WeakRef.clear(this.WaveManagerProps);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.WaveManagerProps);
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!LevelOfTheDayModule._cachedRtClass) {
            LevelOfTheDayModule._cachedRtClass = RtClass.create("LevelOfTheDayModule", LevelEscalationModuleProperties.getStaticClass());
            LevelOfTheDayModule.registerReflection();
        }
        return LevelOfTheDayModule._cachedRtClass;
    }

    static getStaticClass() {
        if (!LevelEscalationModuleProperties._cachedRtClass) {
            LevelEscalationModuleProperties._cachedRtClass = RtClass.create("LevelEscalationModuleProperties", LevelEscalationModuleProperties.getStaticClass());
            LevelEscalationModuleProperties.registerReflection();
        }
        return LevelEscalationModuleProperties._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LevelEscalationModuleProperties", 184);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LevelOfTheDayModuleProperties", 184);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LevelOfTheDayModule", 32);
        }
    }

}
