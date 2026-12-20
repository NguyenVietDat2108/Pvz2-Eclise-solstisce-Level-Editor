/**
 * WaveManagerModuleProperties extends LevelModuleProperties
 * Hierarchy: WaveManagerModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class WaveManagerModuleProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.WaveManagerProps = null;
        this.ManualStartup = false;
        this.DynamicZombies = [];
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!WaveManagerModuleProperties._cachedRtClass) {
            WaveManagerModuleProperties._cachedRtClass = RtClass.create("WaveManagerModuleProperties", LevelModuleProperties.getStaticClass());
            WaveManagerModuleProperties.registerReflection();
        }
        return WaveManagerModuleProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = WaveManagerModuleProperties.ClassDescriptor;
        workItem = this.DynamicZombies;
        if (workItem != 0) {
            workItemNext = this.cachedHandle;
            if (workItemNext != workItem) {
                do {
                    workItemAlt = workItemNext - 40;
                    workItemAux = Memory.readInt64(workItemNext - 24);
                    if (workItemAux != 0) {
                        entityWeakRef = Memory.readInt64(workItemNext - 16);
                        if (entityWeakRef != workItemAux) {
                            do {
                                WeakRef.clear(entityWeakRef - 8);
                                entityWeakRef = entityWeakRef - 8;
                            } while (workItemAux != entityWeakRef);
                            result = Memory.readInt64(workItemNext - 24);
                        } else {
                            result = workItemAux;
                        }
                        Memory.writeInt64(workItemNext - 16, workItemAux);
                        Memory.release(result);
                    }
                    workItemNext = workItemAlt;
                } while (workItemNext != workItem);
                result = this.DynamicZombies;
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
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = WaveManagerModuleProperties.ClassDescriptor;
        workItem = this.DynamicZombies;
        if (workItem != 0) {
            workItemNext = this.cachedHandle;
            if (workItemNext != workItem) {
                do {
                    workItemAlt = workItemNext - 40;
                    workItemAux = Memory.readInt64(workItemNext - 24);
                    if (workItemAux != 0) {
                        entityWeakRef = Memory.readInt64(workItemNext - 16);
                        if (entityWeakRef != workItemAux) {
                            do {
                                WeakRef.clear(entityWeakRef - 8);
                                entityWeakRef = entityWeakRef - 8;
                            } while (workItemAux != entityWeakRef);
                            result = Memory.readInt64(workItemNext - 24);
                        } else {
                            result = workItemAux;
                        }
                        Memory.writeInt64(workItemNext - 16, workItemAux);
                        Memory.release(result);
                    }
                    workItemNext = workItemAlt;
                } while (workItemNext != workItem);
                result = this.DynamicZombies;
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
        if (!WaveManagerModule._cachedRtClass) {
            WaveManagerModule._cachedRtClass = RtClass.create("WaveManagerModule", LevelModuleProperties.getStaticClass());
            WaveManagerModule.registerReflection();
        }
        return WaveManagerModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("WaveManagerModule", 5112);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DynamicZombiesInstruction", 40);
        }
    }

}
