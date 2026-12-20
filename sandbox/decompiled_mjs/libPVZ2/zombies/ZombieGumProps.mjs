/**
 * ZombieGumProps extends ZombiePropertySheet
 * Hierarchy: ZombieGumProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieGumProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.DamagePhases = {"Phases": []};
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieGumProps._cachedRtClass) {
            ZombieGumProps._cachedRtClass = RtClass.create("ZombieGumProps", ZombiePropertySheet.getStaticClass());
            ZombieGumProps.registerReflection();
        }
        return ZombieGumProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombieGumProps.ClassDescriptor;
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
        this.classDescriptor = ZombieGumProps.ClassDescriptor;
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
            ReflectionRegistry.registerClass("ZombieGumProps", 600);
        }
    }

}
