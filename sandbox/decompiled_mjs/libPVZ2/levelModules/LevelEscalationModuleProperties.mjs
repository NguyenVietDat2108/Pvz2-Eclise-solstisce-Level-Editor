/**
 * LevelEscalationModuleProperties extends LevelModuleProperties
 * Hierarchy: LevelEscalationModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class LevelEscalationModuleProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.WaveManagerProps = null;
        this.ZombiePool = [];
        this.FlagCount = 1;
        this.WavesPerFlag = 1;
        this.PlantfoodToSpawnCount = 1;
        this.PointIncrementPerWave = 10;
        this.StartingPoints = 600;
        this.MaxPoints = 9000;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!LevelEscalationModuleProperties._cachedRtClass) {
            LevelEscalationModuleProperties._cachedRtClass = RtClass.create("LevelEscalationModuleProperties", LevelModuleProperties.getStaticClass());
            LevelEscalationModuleProperties.registerReflection();
        }
        return LevelEscalationModuleProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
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
                return super.destroy();
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.WaveManagerProps);
        return super.destroy();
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
        if (!LevelEscalationModule._cachedRtClass) {
            LevelEscalationModule._cachedRtClass = RtClass.create("LevelEscalationModule", LevelModuleProperties.getStaticClass());
            LevelEscalationModule.registerReflection();
        }
        return LevelEscalationModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LevelEscalationModuleProperties", 184);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LevelEscalationModule", 24);
        }
    }

}
