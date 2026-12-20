/**
 * ZombieHamsterBallProps extends ZombiePropertySheet
 * Hierarchy: ZombieHamsterBallProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieHamsterBallProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.PlantsWhichBreakBarrelOnCollision = {"ListType": "excludelist", "List": []};
        this.TargetByIncludelist = {"ListType": "excludelist", "List": []};
        this.ZombieInsideBallType = "";
        this.RicochetLaneChangeTime = null;
        this.Behavior = null;
        this.SpeedBeforeImpact = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        this.classDescriptor = ZombieHamsterBallProps.ClassDescriptor;
        if ((this.ZombieInsideBallType & 1) != 0) {
            Memory.release(this.cachedHandleFifth);
        }
        this.TargetByIncludelist = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.TargetByIncludelist;
        workItemAlt = StringRestrictionSet.ClassDescriptor;
        workItemAux = this.cachedHandleTertiary;
        if (workItemAux != 0) {
            workItem = this.cachedHandleFourth;
            if (workItem != workItemAux) {
                workItemExtra = workItem;
                do {
                    workItemExtra = workItemExtra - 24;
                    if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemExtra;
                } while (workItemAux != workItem);
                result = this.cachedHandleTertiary;
            } else {
                result = workItemAux;
            }
            this.cachedHandleFourth = workItemAux;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItemNext);
        this.PlantsWhichBreakBarrelOnCollision = workItemAlt;
        workItemNext = this.PlantsWhichBreakBarrelOnCollision;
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
        result = Memory.readInt64(ZombieHamsterBallProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieHamsterBallProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieHamsterBallProps.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieHamsterBallProps", workItem, ZombieHamsterBallProps.createInstance);
            ZombieHamsterBallProps.registerReflection();
            result = Memory.readInt64(ZombieHamsterBallProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieHamsterBallProps", 688);
        }
    }

}
