/**
 * ZombieExcavatorProps extends ZombiePropertySheet
 * Hierarchy: ZombieExcavatorProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieExcavatorProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.CatchArcDegrees = 120.0;
        this.PreferredDistanceToThrowPlant = 3;
        this.ShovelAttackRectOffsetX = -30;
        this.ShovelRect = {"mX": 0, "mY": 0, "mWidth": 0, "mHeight": 0};
        this.PlantsShovelableWhileInvincible = {"ListType": "excludelist", "List": []};
        this.PlantsToBashInsteadOfShovel = {"ListType": "excludelist", "List": []};
        this.ProjectileClassesToNeverBlock = {"ListType": "excludelist", "List": []};
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
    }

    getRtClass() {
        if (!ZombieExcavatorProps._cachedRtClass) {
            ZombieExcavatorProps._cachedRtClass = RtClass.create("ZombieExcavatorProps", ZombiePropertySheet.getStaticClass());
            ZombieExcavatorProps.registerReflection();
        }
        return ZombieExcavatorProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        this.classDescriptor = ZombieExcavatorProps.ClassDescriptor;
        this.ProjectileClassesToNeverBlock = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.ProjectileClassesToNeverBlock;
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
        this.PlantsToBashInsteadOfShovel = workItemAux;
        workItemNext = this.PlantsToBashInsteadOfShovel;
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
        this.PlantsShovelableWhileInvincible = workItemAlt + 16;
        workItemNext = this.PlantsShovelableWhileInvincible;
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieExcavatorProps", 712);
        }
    }

}
