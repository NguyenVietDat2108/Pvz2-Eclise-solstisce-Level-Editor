/**
 * SnapPeaMedusaProjectileProps extends ProjectilePropertySheet
 * Hierarchy: SnapPeaMedusaProjectileProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class SnapPeaMedusaProjectileProps extends ProjectilePropertySheet {
    constructor() {
        super();
        this.PetrificationArea = {"mX": 0, "mY": 0, "mWidth": 0, "mHeight": 0};
        this.CannotBePetrified = {"ListType": "excludelist", "List": []};
        this.PetrifiedHealthMultiplier = null;
        this.PetrifiedZombieType = "";
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!SnapPeaMedusaProjectileProps._cachedRtClass) {
            SnapPeaMedusaProjectileProps._cachedRtClass = RtClass.create("SnapPeaMedusaProjectileProps", ProjectilePropertySheet.getStaticClass());
            SnapPeaMedusaProjectileProps.registerReflection();
        }
        return SnapPeaMedusaProjectileProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = SnapPeaMedusaProjectileProps.ClassDescriptor;
        if ((this.PetrifiedZombieType & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        this.CannotBePetrified = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.CannotBePetrified;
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
        this.classDescriptor = SnapPeaMedusaProjectileProps.ClassDescriptor;
        if ((this.PetrifiedZombieType & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        this.CannotBePetrified = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.CannotBePetrified;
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SnapPeaMedusaProjectileProps", 728);
        }
    }

}
