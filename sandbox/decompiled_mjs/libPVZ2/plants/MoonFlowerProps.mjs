/**
 * MoonFlowerProps extends PlantPropertySheet
 * Hierarchy: MoonFlowerProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class MoonFlowerProps extends PlantPropertySheet {
    constructor() {
        super();
        this.BoostRadius = null;
        this.SunPerNeighbor = 0;
        this.MaxSunProduction = 0;
        this.ShadowBoostable = {"ListType": "excludelist", "List": []};
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
    }

    getRtClass() {
        if (!MoonFlowerProps._cachedRtClass) {
            MoonFlowerProps._cachedRtClass = RtClass.create("MoonFlowerProps", PlantPropertySheet.getStaticClass());
            MoonFlowerProps.registerReflection();
        }
        return MoonFlowerProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = MoonFlowerProps.ClassDescriptor;
        this.ShadowBoostable = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.ShadowBoostable;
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
                this.cachedHandleFourth = workItemAlt;
                Memory.release(result);
                Sexy_RtObject.prototype.destroy.call(workItemNext);
                result = this.cachedHandle;
                if (result != 0) {
                this.cachedHandleSecondary = result;
                Memory.release(result);
                }
                Engine.executeHelperVariant158(this.BoostRadius);
                return super.destroy();
            }
            result = workItemAlt;
            this.cachedHandleFourth = workItemAlt;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItemNext);
        result = this.cachedHandle;
        if (result != 0) {
            this.cachedHandleSecondary = result;
            Memory.release(result);
        }
        Engine.executeHelperVariant158(this.BoostRadius);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = MoonFlowerProps.ClassDescriptor;
        this.ShadowBoostable = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.ShadowBoostable;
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
        result = this.cachedHandle;
        if (result != 0) {
            this.cachedHandleSecondary = result;
            Memory.release(result);
        }
        Engine.executeHelperVariant158(this.BoostRadius);
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("MoonFlowerProps", 728);
        }
    }

}
