/**
 * IceBloomProps extends PlantPropertySheet
 * Hierarchy: IceBloomProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class IceBloomProps extends PlantPropertySheet {
    constructor() {
        super();
        this.IceBlockDamagePhases = {"Phases": []};
        this.IceBlockHealth = 100.0;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!IceBloomProps._cachedRtClass) {
            IceBloomProps._cachedRtClass = RtClass.create("IceBloomProps", PlantPropertySheet.getStaticClass());
            IceBloomProps.registerReflection();
        }
        return IceBloomProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = IceBloomProps.ClassDescriptor;
        this.IceBlockDamagePhases = DamageLifetime.ClassDescriptor;
        workItem = this.IceBlockDamagePhases;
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
        this.classDescriptor = IceBloomProps.ClassDescriptor;
        this.IceBlockDamagePhases = DamageLifetime.ClassDescriptor;
        workItem = this.IceBlockDamagePhases;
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
            ReflectionRegistry.registerClass("IceBloomProps", 0);
        }
    }

}
