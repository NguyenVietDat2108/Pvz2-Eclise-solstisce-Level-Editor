/**
 * SproutPlantingWaveActionProps extends WaveActionProperties
 * Hierarchy: SproutPlantingWaveActionProps -> WaveActionProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class SproutPlantingWaveActionProps extends WaveActionProperties {
    constructor() {
        super();
        this.WaveSproutCount = null;
        this.WaveDuration = null;
        this.PlantWeights = [];
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!SproutPlantingWaveActionProps._cachedRtClass) {
            SproutPlantingWaveActionProps._cachedRtClass = RtClass.create("SproutPlantingWaveActionProps", WaveActionProperties.getStaticClass());
            SproutPlantingWaveActionProps.registerReflection();
        }
        return SproutPlantingWaveActionProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let workItemFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        this.classDescriptor = SproutPlantingWaveActionProps.ClassDescriptor;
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
        this.classDescriptor = SproutPlantingWaveActionProps.ClassDescriptor;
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
        if (!SproutPlantingWaveAction._cachedRtClass) {
            SproutPlantingWaveAction._cachedRtClass = RtClass.create("SproutPlantingWaveAction", WaveActionProperties.getStaticClass());
            SproutPlantingWaveAction.registerReflection();
        }
        return SproutPlantingWaveAction._cachedRtClass;
    }

    static getStaticClass() {
        if (!WaveActionProperties._cachedRtClass) {
            WaveActionProperties._cachedRtClass = RtClass.create("WaveActionProperties", WaveActionProperties.getStaticClass());
            WaveActionProperties.registerReflection();
        }
        return WaveActionProperties._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SproutPlantingWaveActionProps", 120);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SproutPlantingWaveAction", 64);
        }
    }

}
