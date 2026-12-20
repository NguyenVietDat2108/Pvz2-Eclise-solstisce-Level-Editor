/**
 * SpawnGridItemsWaveActionProps extends WaveActionProperties
 * Hierarchy: SpawnGridItemsWaveActionProps -> WaveActionProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class SpawnGridItemsWaveActionProps extends WaveActionProperties {
    constructor() {
        super();
        this.SpawnEffectAnimID = "";
        this.SpawnEffectAnimPlay = "animation";
        this.SpawnSoundID = "";
        this.DisplacePlants = true;
        this.ShakeScreen = false;
        this.RandomPlacement = true;
        this.GridClassesToDestroy = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
    }

    getRtClass() {
        if (!SpawnGridItemsWaveActionProps._cachedRtClass) {
            SpawnGridItemsWaveActionProps._cachedRtClass = RtClass.create("SpawnGridItemsWaveActionProps", WaveActionProperties.getStaticClass());
            SpawnGridItemsWaveActionProps.registerReflection();
        }
        return SpawnGridItemsWaveActionProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = SpawnGridItemsWaveActionProps.ClassDescriptor;
        workItemNext = this.GridClassesToDestroy;
        if (workItemNext != 0) {
            workItem = this.cachedHandleFourth;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.GridClassesToDestroy;
            } else {
                result = workItemNext;
            }
            this.cachedHandleFourth = workItemNext;
            Memory.release(result);
        }
        if ((this.SpawnSoundID & 1) == 0) {
            if ((this.SpawnEffectAnimPlay & 1) != 0) {
                Memory.release(this.cachedHandleSecondary);
                if ((this.SpawnEffectAnimID & 1) != 0) {
                Memory.release(this.cachedHandle);
                return super.destroy();
                }
                return super.destroy();
            }
            if ((this.SpawnEffectAnimID & 1) != 0) {
                Memory.release(this.cachedHandle);
            }
            return super.destroy();
        }
        Memory.release(this.cachedHandleTertiary);
        if ((this.SpawnEffectAnimPlay & 1) == 0) {
            if ((this.SpawnEffectAnimID & 1) != 0) {
            Memory.release(this.cachedHandle);
            }
            return super.destroy();
        }
        Memory.release(this.cachedHandleSecondary);
        if ((this.SpawnEffectAnimID & 1) != 0) {
            Memory.release(this.cachedHandle);
            return super.destroy();
        }
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!SpawnGridItemsWaveAction._cachedRtClass) {
            SpawnGridItemsWaveAction._cachedRtClass = RtClass.create("SpawnGridItemsWaveAction", WaveActionProperties.getStaticClass());
            SpawnGridItemsWaveAction.registerReflection();
        }
        return SpawnGridItemsWaveAction._cachedRtClass;
    }

    blocksWaveProgression(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        return;
    }

    getModuleProps(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        return;
    }

    drawModuleForeground(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        return;
    }

    static getStaticClass() {
        if (!WaveActionProperties._cachedRtClass) {
            WaveActionProperties._cachedRtClass = RtClass.create("WaveActionProperties", SpawnGridItemsWaveActionProps.getStaticClass());
            WaveActionProperties.registerReflection();
        }
        return WaveActionProperties._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SpawnGridItemsWaveAction", 24);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemPoolEntry", 16);
        }
    }

}
