/**
 * WitchHazelProps extends PlantPropertySheet
 * Hierarchy: WitchHazelProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class WitchHazelProps extends PlantPropertySheet {
    constructor() {
        super();
        this.MagicOffset = {"x": 0.0, "y": 0.0};
        this.DecayDelay = 0.5;
        this.BasicTransformationType = "puffshroom";
        this.PlantfoodTransformationType = "toadstool";
        this.BasicTransformationLevel = -1;
        this.PlantfoodTransformationLevel = -1;
        this.ZombieTransformationExcludelist = {"ListType": "excludelist", "List": []};
        this.ZombieTargetingExcludelist = {"ListType": "excludelist", "List": []};
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
    }

    getRtClass() {
        if (!WitchHazelProps._cachedRtClass) {
            WitchHazelProps._cachedRtClass = RtClass.create("WitchHazelProps", PlantPropertySheet.getStaticClass());
            WitchHazelProps.registerReflection();
        }
        return WitchHazelProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        this.classDescriptor = WitchHazelProps.ClassDescriptor;
        this.ZombieTargetingExcludelist = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.ZombieTargetingExcludelist;
        workItemAlt = StringRestrictionSet.ClassDescriptor;
        workItemAux = this.cachedHandleFifth;
        if (workItemAux != 0) {
            workItem = this.cachedHandleSixth;
            if (workItem != workItemAux) {
                workItemExtra = workItem;
                do {
                    workItemExtra = workItemExtra - 24;
                    if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemExtra;
                } while (workItemAux != workItem);
                result = this.cachedHandleFifth;
            } else {
                result = workItemAux;
            }
            this.cachedHandleSixth = workItemAux;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItemNext);
        this.ZombieTransformationExcludelist = workItemAlt;
        workItemNext = this.ZombieTransformationExcludelist;
        workItemAux = this.cachedHandleTertiary;
        if (workItemAux != 0) {
            workItem = this.cachedHandleFourth;
            if (workItem != workItemAux) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemAux != workItem);
                result = this.cachedHandleTertiary;
                this.cachedHandleFourth = workItemAux;
                Memory.release(result);
                Sexy_RtObject.prototype.destroy.call(workItemNext);
                if ((this.PlantfoodTransformationType & 1) != 0) {
                Memory.release(this.cachedHandleSecondary);
                }
                if ((this.BasicTransformationType & 1) != 0) {
                Memory.release(this.cachedHandle);
                }
                return super.destroy();
            }
            result = workItemAux;
            this.cachedHandleFourth = workItemAux;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItemNext);
        if ((this.PlantfoodTransformationType & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.BasicTransformationType & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("WitchHazelProps", 600);
        }
    }

}
