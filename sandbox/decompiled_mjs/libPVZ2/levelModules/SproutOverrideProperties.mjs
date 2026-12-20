/**
 * SproutOverrideProperties extends LevelModuleProperties
 * Hierarchy: SproutOverrideProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class SproutOverrideProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.PlantWeights = [];
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!SproutOverrideProperties._cachedRtClass) {
            SproutOverrideProperties._cachedRtClass = RtClass.create("SproutOverrideProperties", LevelModuleProperties.getStaticClass());
            SproutOverrideProperties.registerReflection();
        }
        return SproutOverrideProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let workItemFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        this.classDescriptor = SproutOverrideProperties.ClassDescriptor;
        workItemNext = this.PlantWeights;
        if (workItemNext != 0) {
            workItemAux = this.cachedHandle;
            if (workItemAux != workItemNext) {
                workItemAlt = workItemAux;
                do {
                    workItemFifth = workItemAlt;
                    workItemAlt = workItemAlt - 24;
                    workItemExtra = Memory.readInt64(workItemFifth - 24);
                    if (Memory.readInt64(workItemAlt) != 0) {
                        workItem = Memory.readInt64(workItemAux - 16);
                        if (workItem != workItemExtra) {
                            do {
                                (workItem - 64).destroy();
                                workItem = workItem - 64;
                            } while (workItemExtra != workItem);
                            result = Memory.readInt64(workItemAlt);
                        } else {
                            result = workItemExtra;
                        }
                        Memory.writeInt64(workItemAux - 16, workItemExtra);
                        Memory.release(result);
                    }
                    workItemAux = workItemAlt;
                } while (workItemAux != workItemNext);
                result = this.PlantWeights;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                return super.destroy();
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let workItemFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        this.classDescriptor = SproutOverrideProperties.ClassDescriptor;
        workItemNext = this.PlantWeights;
        if (workItemNext != 0) {
            workItemAux = this.cachedHandle;
            if (workItemAux != workItemNext) {
                workItemAlt = workItemAux;
                do {
                    workItemFifth = workItemAlt;
                    workItemAlt = workItemAlt - 24;
                    workItemExtra = Memory.readInt64(workItemFifth - 24);
                    if (Memory.readInt64(workItemAlt) != 0) {
                        workItem = Memory.readInt64(workItemAux - 16);
                        if (workItem != workItemExtra) {
                            do {
                                (workItem - 64).destroy();
                                workItem = workItem - 64;
                            } while (workItemExtra != workItem);
                            result = Memory.readInt64(workItemAlt);
                        } else {
                            result = workItemExtra;
                        }
                        Memory.writeInt64(workItemAux - 16, workItemExtra);
                        Memory.release(result);
                    }
                    workItemAux = workItemAlt;
                } while (workItemAux != workItemNext);
                result = this.PlantWeights;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!SproutOverrideModule._cachedRtClass) {
            SproutOverrideModule._cachedRtClass = RtClass.create("SproutOverrideModule", LevelModuleProperties.getStaticClass());
            SproutOverrideModule.registerReflection();
        }
        return SproutOverrideModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SproutOverrideModule", 24);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SproutOverrideProperties", 152);
        }
    }

}
