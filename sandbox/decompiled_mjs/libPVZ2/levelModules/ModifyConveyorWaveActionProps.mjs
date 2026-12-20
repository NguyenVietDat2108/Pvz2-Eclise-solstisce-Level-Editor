/**
 * ModifyConveyorWaveActionProps extends WaveActionProperties
 * Hierarchy: ModifyConveyorWaveActionProps -> WaveActionProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ModifyConveyorWaveActionProps extends WaveActionProperties {
    constructor() {
        super();
        this.Add = [];
        this.Remove = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ModifyConveyorWaveActionProps._cachedRtClass) {
            ModifyConveyorWaveActionProps._cachedRtClass = RtClass.create("ModifyConveyorWaveActionProps", WaveActionProperties.getStaticClass());
            ModifyConveyorWaveActionProps.registerReflection();
        }
        return ModifyConveyorWaveActionProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0;
        this.classDescriptor = ModifyConveyorWaveActionProps.ClassDescriptor;
        workItemNext = this.Remove;
        if (workItemNext != 0) {
            workItem = this.cachedHandleSecondary;
            if (workItem != workItemNext) {
                do {
                    entityWeakRef = workItem - 32;
                    if (((Memory.readUint8(workItem - 24)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    WeakRef.clear(entityWeakRef);
                    workItem = entityWeakRef;
                } while (workItemNext != workItem);
                result = this.Remove;
            } else {
                result = workItemNext;
            }
            this.cachedHandleSecondary = workItemNext;
            Memory.release(result);
        }
        workItemNext = this.Add;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                do {
                    entityWeakRef = workItem - 64;
                    if (((Memory.readUint8(workItem - 56)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 40));
                    }
                    WeakRef.clear(entityWeakRef);
                    workItem = entityWeakRef;
                } while (workItemNext != workItem);
                result = this.Add;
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
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!ModifyConveyorWaveAction._cachedRtClass) {
            ModifyConveyorWaveAction._cachedRtClass = RtClass.create("ModifyConveyorWaveAction", WaveActionProperties.getStaticClass());
            ModifyConveyorWaveAction.registerReflection();
        }
        return ModifyConveyorWaveAction._cachedRtClass;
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
            ReflectionRegistry.registerClass("ModifyConveyorWaveAction", 24);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ConveyorAddSeedInstruction", 64);
        }
    }

}
