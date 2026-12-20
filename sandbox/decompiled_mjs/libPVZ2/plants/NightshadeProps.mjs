/**
 * NightshadeProps extends PlantPropertySheet
 * Hierarchy: NightshadeProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class NightshadeProps extends PlantPropertySheet {
    constructor() {
        super();
        this.MeleeDamage = null;
        this.PFMeleeDamage = null;
        this.LeafRespawnCooldown = 0.0;
        this.TargetProps = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
    }

    getRtClass() {
        if (!NightshadeProps._cachedRtClass) {
            NightshadeProps._cachedRtClass = RtClass.create("NightshadeProps", PlantPropertySheet.getStaticClass());
            NightshadeProps.registerReflection();
        }
        return NightshadeProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = NightshadeProps.ClassDescriptor;
        this.TargetProps = TargetInfoProps.ClassDescriptor;
        result = this.cachedHandleFifth;
        if (result != 0) {
            this.cachedHandleSixth = result;
            Memory.release(result);
        }
        result = this.cachedHandleTertiary;
        workItemNext = this.TargetProps;
        if (result != 0) {
            this.cachedHandleFourth = result;
            Memory.release(result);
        }
        this.TargetProps = PropertySheetBase.ClassDescriptor;
        workItemAlt = this.cachedHandle;
        if (workItemAlt != 0) {
            workItem = this.cachedHandleSecondary;
            if (workItem != workItemAlt) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 40;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 24));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItemAlt;
                Memory.release(result);
                GameObject.prototype.destroy.call(workItemNext);
                return super.destroy();
            }
            result = workItemAlt;
            this.cachedHandleSecondary = workItemAlt;
            Memory.release(result);
        }
        GameObject.prototype.destroy.call(workItemNext);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = NightshadeProps.ClassDescriptor;
        this.TargetProps = TargetInfoProps.ClassDescriptor;
        result = this.cachedHandleFifth;
        if (result != 0) {
            this.cachedHandleSixth = result;
            Memory.release(result);
        }
        result = this.cachedHandleTertiary;
        workItemNext = this.TargetProps;
        if (result != 0) {
            this.cachedHandleFourth = result;
            Memory.release(result);
        }
        this.TargetProps = PropertySheetBase.ClassDescriptor;
        workItemAlt = this.cachedHandle;
        if (workItemAlt != 0) {
            workItem = this.cachedHandleSecondary;
            if (workItem != workItemAlt) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 40;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 24));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItemAlt;
                Memory.release(result);
                GameObject.prototype.destroy.call(workItemNext);
                super.destroy();
                return Memory.release(this);
            }
            result = workItemAlt;
            this.cachedHandleSecondary = workItemAlt;
            Memory.release(result);
        }
        GameObject.prototype.destroy.call(workItemNext);
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("NightshadeProps", 560);
        }
    }

}
