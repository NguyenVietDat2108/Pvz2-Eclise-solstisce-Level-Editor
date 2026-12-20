/**
 * ZombieBeachSnorkelProps extends ZombiePropertySheet
 * Hierarchy: ZombieBeachSnorkelProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieBeachSnorkelProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.TargetByIncludelist = {"ListType": "excludelist", "List": []};
        this.DamageWhileSubmerged = {"ListType": "excludelist", "List": []};
        this.DamageWhileSubmergedPlantfoodOnly = {"ListType": "excludelist", "List": []};
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        this.classDescriptor = ZombieBeachSnorkelProps.ClassDescriptor;
        this.DamageWhileSubmergedPlantfoodOnly = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.DamageWhileSubmergedPlantfoodOnly;
        workItemAlt = StringRestrictionSet.ClassDescriptor;
        workItemAux = StringRestrictionSet.ClassDescriptor;
        workItemExtra = this.cachedHandleFifth;
        if (workItemExtra != 0) {
            workItem = this.cachedHandleSixth;
            if (workItem != workItemExtra) {
                workItemFifth = workItem;
                do {
                    workItemFifth = workItemFifth - 24;
                    if (((Memory.readUint8(workItemFifth)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemFifth;
                } while (workItemExtra != workItem);
                result = this.cachedHandleFifth;
            } else {
                result = workItemExtra;
            }
            this.cachedHandleSixth = workItemExtra;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItemNext);
        this.DamageWhileSubmerged = workItemAux;
        workItemNext = this.DamageWhileSubmerged;
        workItemExtra = this.cachedHandleTertiary;
        if (workItemExtra != 0) {
            workItem = this.cachedHandleFourth;
            if (workItem != workItemExtra) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 24;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAux;
                } while (workItemExtra != workItem);
                result = this.cachedHandleTertiary;
            } else {
                result = workItemExtra;
            }
            this.cachedHandleFourth = workItemExtra;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItemNext);
        this.TargetByIncludelist = workItemAlt + 16;
        workItemNext = this.TargetByIncludelist;
        workItemAux = this.cachedHandle;
        if (workItemAux != 0) {
            workItem = this.cachedHandleSecondary;
            if (workItem != workItemAux) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemAux != workItem);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItemAux;
                Memory.release(result);
                Sexy_RtObject.prototype.destroy.call(workItemNext);
                return super.destroy();
            }
            result = workItemAux;
            this.cachedHandleSecondary = workItemAux;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItemNext);
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieBeachSnorkelProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieBeachSnorkelProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieBeachSnorkelProps.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1160, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("ZombiePropertySheet", rtClassAlt, ZombiePropertySheet.createInstance);
                ZombieConditionImmunity.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1160);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieBeachSnorkelProps", workItem, ZombieBeachSnorkelProps.createInstance);
            ZombieBeachSnorkelProps.registerReflection();
            result = Memory.readInt64(ZombieBeachSnorkelProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieBeachSnorkelProps", 688);
        }
    }

}
