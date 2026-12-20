/**
 * ZombieEightiesBreakDancerProps extends ZombiePropertySheet
 * Hierarchy: ZombieEightiesBreakDancerProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieEightiesBreakDancerProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.JamStyle = "";
        this.JamWalkSpeedMult = 0.0;
        this.TossTime = 0.0;
        this.TossHeight = 0.0;
        this.TossDistance = 0.0;
        this.TossTargetRect = {"mX": 0, "mY": 0, "mWidth": 0, "mHeight": 0};
        this.ZombiesToNotKick = {"ListType": "excludelist", "List": []};
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!ZombieEightiesBreakDancerProps._cachedRtClass) {
            ZombieEightiesBreakDancerProps._cachedRtClass = RtClass.create("ZombieEightiesBreakDancerProps", ZombiePropertySheet.getStaticClass());
            ZombieEightiesBreakDancerProps.registerReflection();
        }
        return ZombieEightiesBreakDancerProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = ZombieEightiesBreakDancerProps.ClassDescriptor;
        this.ZombiesToNotKick = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.ZombiesToNotKick;
        workItemAlt = this.cachedHandleSecondary;
        if (workItemAlt != 0) {
            workItem = this.cachedHandleTertiary;
            if (workItem != workItemAlt) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 24;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = this.cachedHandleSecondary;
                this.cachedHandleTertiary = workItemAlt;
                Memory.release(result);
                Sexy_RtObject.prototype.destroy.call(workItemNext);
                if ((this.JamStyle & 1) != 0) {
                Memory.release(this.cachedHandle);
                }
                return super.destroy();
            }
            result = workItemAlt;
            this.cachedHandleTertiary = workItemAlt;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItemNext);
        if ((this.JamStyle & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = ZombieEightiesBreakDancerProps.ClassDescriptor;
        this.ZombiesToNotKick = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.ZombiesToNotKick;
        workItemAlt = this.cachedHandleSecondary;
        if (workItemAlt != 0) {
            workItem = this.cachedHandleTertiary;
            if (workItem != workItemAlt) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 24;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = this.cachedHandleSecondary;
                this.cachedHandleTertiary = workItemAlt;
                Memory.release(result);
                Sexy_RtObject.prototype.destroy.call(workItemNext);
                if ((this.JamStyle & 1) != 0) {
                Memory.release(this.cachedHandle);
                }
                super.destroy();
                return Memory.release(this);
            }
            result = workItemAlt;
            this.cachedHandleTertiary = workItemAlt;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItemNext);
        if ((this.JamStyle & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieEightiesBreakDancerProps", 664);
        }
    }

}
