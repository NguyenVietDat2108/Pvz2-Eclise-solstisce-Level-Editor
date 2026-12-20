/**
 * CrazyOlafTestProperties extends LevelModuleProperties
 * Hierarchy: CrazyOlafTestProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class CrazyOlafTestProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.PlantIncludelist = [];
        this.PlantExcludelist = [];
        this.PlantRequiredList = [];
        this.Actions = [];
        this.CreatureList = [];
        this.ActionTimer = 1.0;
        this.RestartLevelTimer = 0.0;
        this.PlantBeforeColumn = 0;
        this.MaxPlantTypes = 8;
        this.MaxPerType = 15;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
    }

    getRtClass() {
        if (!CrazyOlafTestProperties._cachedRtClass) {
            CrazyOlafTestProperties._cachedRtClass = RtClass.create("CrazyOlafTestProperties", LevelModuleProperties.getStaticClass());
            CrazyOlafTestProperties.registerReflection();
        }
        return CrazyOlafTestProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = CrazyOlafTestProperties.ClassDescriptor;
        workItemNext = this.CreatureList;
        if (workItemNext != 0) {
            workItem = this.cachedHandleFifth;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 32;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 16));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.CreatureList;
            } else {
                result = workItemNext;
            }
            this.cachedHandleFifth = workItemNext;
            Memory.release(result);
        }
        result = this.Actions;
        if (result != 0) {
            this.cachedHandleFourth = result;
            Memory.release(result);
        }
        workItemNext = this.PlantRequiredList;
        if (workItemNext != 0) {
            workItem = this.cachedHandleTertiary;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.PlantRequiredList;
            } else {
                result = workItemNext;
            }
            this.cachedHandleTertiary = workItemNext;
            Memory.release(result);
        }
        workItemNext = this.PlantExcludelist;
        if (workItemNext != 0) {
            workItem = this.cachedHandleSecondary;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.PlantExcludelist;
            } else {
                result = workItemNext;
            }
            this.cachedHandleSecondary = workItemNext;
            Memory.release(result);
        }
        workItemNext = this.PlantIncludelist;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.PlantIncludelist;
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
        if (!CrazyOlafTest._cachedRtClass) {
            CrazyOlafTest._cachedRtClass = RtClass.create("CrazyOlafTest", LevelModuleProperties.getStaticClass());
            CrazyOlafTest.registerReflection();
        }
        return CrazyOlafTest._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantSingle", 8);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CrazyOlafTest", 192);
        }
    }

}
