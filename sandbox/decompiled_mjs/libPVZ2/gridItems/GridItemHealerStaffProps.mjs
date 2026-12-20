/**
 * GridItemHealerStaffProps extends GridItemEntityTargetingProps
 * Hierarchy: GridItemHealerStaffProps -> GridItemEntityTargetingProps -> GridItemBreakableTargetProps -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class GridItemHealerStaffProps extends GridItemEntityTargetingProps {
    constructor() {
        super();
        this.UnhealableZombies = {"ListType": "excludelist", "List": []};
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
    }

    getRtClass() {
        if (!GridItemHealerStaffProps._cachedRtClass) {
            GridItemHealerStaffProps._cachedRtClass = RtClass.create("GridItemHealerStaffProps", GridItemEntityTargetingProps.getStaticClass());
            GridItemHealerStaffProps.registerReflection();
        }
        return GridItemHealerStaffProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = GridItemHealerStaffProps.ClassDescriptor;
        this.UnhealableZombies = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.UnhealableZombies;
        workItemAlt = this.cachedHandleTertiary;
        if (workItemAlt != 0) {
            workItem = this.cachedHandleFourth;
            if (workItem != workItemAlt) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 24;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = this.cachedHandleTertiary;
            } else {
                result = workItemAlt;
            }
            this.cachedHandleFourth = workItemAlt;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItemNext);
        this.classDescriptor = GridItemEntityTargetingProps.ClassDescriptor;
        workItemAlt = this.Actions;
        if (workItemAlt != 0) {
            workItemNext = this.cachedHandleSecondary;
            if (workItemNext != workItemAlt) {
                do {
                    (workItemNext - 320).destroy();
                    workItemNext = workItemNext - 320;
                } while (workItemAlt != workItemNext);
                result = this.Actions;
                this.cachedHandleSecondary = workItemAlt;
                Memory.release(result);
                result = this.Teams;
                if (result != 0) {
                this.cachedHandle = result;
                Memory.release(result);
                }
                return super.destroy();
            }
            result = workItemAlt;
            this.cachedHandleSecondary = workItemAlt;
            Memory.release(result);
        }
        result = this.Teams;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    static getStaticClass() {
        if (!GridItemEntityTargetingProps._cachedRtClass) {
            GridItemEntityTargetingProps._cachedRtClass = RtClass.create("GridItemEntityTargetingProps", GridItemEntityTargetingProps.getStaticClass());
            GridItemEntityTargetingProps.registerReflection();
        }
        return GridItemEntityTargetingProps._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("everything", 520);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemHealerStaffProps", 560);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemBreakableTargetProps", 472);
        }
    }

}
