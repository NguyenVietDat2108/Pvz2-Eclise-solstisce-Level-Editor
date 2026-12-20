/**
 * ZombieStatueProps extends ZombiePropertySheet
 * Hierarchy: ZombieStatueProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieStatueProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.DamagePhases = {"Phases": []};
        this.BreakEffect = "";
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!ZombieStatueProps._cachedRtClass) {
            ZombieStatueProps._cachedRtClass = RtClass.create("ZombieStatueProps", ZombiePropertySheet.getStaticClass());
            ZombieStatueProps.registerReflection();
        }
        return ZombieStatueProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombieStatueProps.ClassDescriptor;
        if ((this.BreakEffect & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        this.DamagePhases = DamageLifetime.ClassDescriptor;
        workItem = this.DamagePhases;
        workItemAlt = this.cachedHandle;
        if (workItemAlt != 0) {
            workItemNext = this.cachedHandleSecondary;
            if (workItemNext != workItemAlt) {
                do {
                    (workItemNext - 64).destroy();
                    workItemNext = workItemNext - 64;
                } while (workItemAlt != workItemNext);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItemAlt;
                Memory.release(result);
                Sexy_RtObject.prototype.destroy.call(workItem);
                return super.destroy();
            }
            result = workItemAlt;
            this.cachedHandleSecondary = workItemAlt;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItem);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombieStatueProps.ClassDescriptor;
        if ((this.BreakEffect & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        this.DamagePhases = DamageLifetime.ClassDescriptor;
        workItem = this.DamagePhases;
        workItemAlt = this.cachedHandle;
        if (workItemAlt != 0) {
            workItemNext = this.cachedHandleSecondary;
            if (workItemNext != workItemAlt) {
                do {
                    (workItemNext - 64).destroy();
                    workItemNext = workItemNext - 64;
                } while (workItemAlt != workItemNext);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItemAlt;
                Memory.release(result);
                Sexy_RtObject.prototype.destroy.call(workItem);
                super.destroy();
                return Memory.release(this);
            }
            result = workItemAlt;
            this.cachedHandleSecondary = workItemAlt;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItem);
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieStatueProps", 624);
        }
    }

}
