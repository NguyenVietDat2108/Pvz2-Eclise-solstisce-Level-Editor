/**
 * WaveDistributorModuleProperties extends LevelModuleProperties
 * Hierarchy: WaveDistributorModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class WaveDistributorModuleProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.WavesToDistribute = [];
        this.LevelEndpoint = 0.8;
        this.Count = 1;
        this.Pattern = "early";
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!WaveDistributorModuleProperties._cachedRtClass) {
            WaveDistributorModuleProperties._cachedRtClass = RtClass.create("WaveDistributorModuleProperties", LevelModuleProperties.getStaticClass());
            WaveDistributorModuleProperties.registerReflection();
        }
        return WaveDistributorModuleProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = WaveDistributorModuleProperties.ClassDescriptor;
        workItem = this.WavesToDistribute;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.WavesToDistribute;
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
        this.classDescriptor = WaveDistributorModuleProperties.ClassDescriptor;
        workItem = this.WavesToDistribute;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.WavesToDistribute;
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
        if (!WaveDistributorModule._cachedRtClass) {
            WaveDistributorModule._cachedRtClass = RtClass.create("WaveDistributorModule", LevelModuleProperties.getStaticClass());
            WaveDistributorModule.registerReflection();
        }
        return WaveDistributorModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("scattered", 168);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("WaveDistributorModule", 32);
        }
    }

}
