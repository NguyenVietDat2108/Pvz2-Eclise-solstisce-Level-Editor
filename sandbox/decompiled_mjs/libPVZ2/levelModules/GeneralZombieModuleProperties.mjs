/**
 * GeneralZombieModuleProperties extends LevelModuleProperties
 * Hierarchy: GeneralZombieModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class GeneralZombieModuleProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.Phases = [];
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!GeneralZombieModuleProperties._cachedRtClass) {
            GeneralZombieModuleProperties._cachedRtClass = RtClass.create("GeneralZombieModuleProperties", LevelModuleProperties.getStaticClass());
            GeneralZombieModuleProperties.registerReflection();
        }
        return GeneralZombieModuleProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = GeneralZombieModuleProperties.ClassDescriptor;
        workItemNext = this.Phases;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 48;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 32));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.Phases;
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
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = GeneralZombieModuleProperties.ClassDescriptor;
        workItemNext = this.Phases;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 48;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 32));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.Phases;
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
        if (!GeneralZombieModule._cachedRtClass) {
            GeneralZombieModule._cachedRtClass = RtClass.create("GeneralZombieModule", LevelModuleProperties.getStaticClass());
            GeneralZombieModule.registerReflection();
        }
        return GeneralZombieModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GeneralZombieEntry", 48);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GeneralZombieModule", 48);
        }
    }

}
