/**
 * PirateStageProperties extends StageModuleProperties
 * Hierarchy: PirateStageProperties -> StageModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class PirateStageProperties extends StageModuleProperties {
    constructor() {
        super();
        this.BreakerInterval = 5.0;
        this.PlantsWhichCannotBePlantedOnPlanks = {"ListType": "excludelist", "List": []};
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!PirateStageProperties._cachedRtClass) {
            PirateStageProperties._cachedRtClass = RtClass.create("PirateStageProperties", StageModuleProperties.getStaticClass());
            PirateStageProperties.registerReflection();
        }
        return PirateStageProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = PirateStageProperties.ClassDescriptor;
        this.PlantsWhichCannotBePlantedOnPlanks = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.PlantsWhichCannotBePlantedOnPlanks;
        workItemAlt = this.cachedHandle;
        if (workItemAlt != 0) {
            workItem = this.cachedHandleSecondary;
            if (workItem != workItemAlt) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 24;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItemAlt;
                Memory.release(result);
                Sexy_RtObject.prototype.destroy.call(workItemNext);
                return super.destroy();
            }
            result = workItemAlt;
            this.cachedHandleSecondary = workItemAlt;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItemNext);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = PirateStageProperties.ClassDescriptor;
        this.PlantsWhichCannotBePlantedOnPlanks = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.PlantsWhichCannotBePlantedOnPlanks;
        workItemAlt = this.cachedHandle;
        if (workItemAlt != 0) {
            workItem = this.cachedHandleSecondary;
            if (workItem != workItemAlt) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 24;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItemAlt;
                Memory.release(result);
                Sexy_RtObject.prototype.destroy.call(workItemNext);
                super.destroy();
                return Memory.release(this);
            }
            result = workItemAlt;
            this.cachedHandleSecondary = workItemAlt;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItemNext);
        super.destroy();
        return Memory.release(this);
    }

    getStaticClass() {
        if (!PirateStage._cachedRtClass) {
            PirateStage._cachedRtClass = RtClass.create("PirateStage", StageModuleProperties.getStaticClass());
            PirateStage.registerReflection();
        }
        return PirateStage._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PirateStageProperties", 656);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PirateStage", 0);
        }
    }

}
