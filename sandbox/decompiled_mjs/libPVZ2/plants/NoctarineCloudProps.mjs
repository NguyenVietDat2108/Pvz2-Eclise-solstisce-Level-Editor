/**
 * NoctarineCloudProps extends PlantPropertySheet
 * Hierarchy: NoctarineCloudProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class NoctarineCloudProps extends PlantPropertySheet {
    constructor() {
        super();
        this.BoostRadius = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
    }

    getRtClass() {
        if (!NoctarineCloudProps._cachedRtClass) {
            NoctarineCloudProps._cachedRtClass = RtClass.create("NoctarineCloudProps", PlantPropertySheet.getStaticClass());
            NoctarineCloudProps.registerReflection();
        }
        return NoctarineCloudProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = NoctarineCloudProps.ClassDescriptor;
        workItemNext = this.cachedHandleTertiary;
        if (workItemNext != 0) {
            workItem = this.cachedHandleFourth;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.cachedHandleTertiary;
                this.cachedHandleFourth = workItemNext;
                Memory.release(result);
                result = this.cachedHandle;
                if (result != 0) {
                this.cachedHandleSecondary = result;
                Memory.release(result);
                }
                Engine.executeHelperVariant158(this.BoostRadius);
                return super.destroy();
            }
            result = workItemNext;
            this.cachedHandleFourth = workItemNext;
            Memory.release(result);
        }
        result = this.cachedHandle;
        if (result != 0) {
            this.cachedHandleSecondary = result;
            Memory.release(result);
        }
        Engine.executeHelperVariant158(this.BoostRadius);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = NoctarineCloudProps.ClassDescriptor;
        workItemNext = this.cachedHandleTertiary;
        if (workItemNext != 0) {
            workItem = this.cachedHandleFourth;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.cachedHandleTertiary;
                this.cachedHandleFourth = workItemNext;
                Memory.release(result);
                result = this.cachedHandle;
                if (result != 0) {
                this.cachedHandleSecondary = result;
                Memory.release(result);
                }
                Engine.executeHelperVariant158(this.BoostRadius);
                super.destroy();
                return Memory.release(this);
            }
            result = workItemNext;
            this.cachedHandleFourth = workItemNext;
            Memory.release(result);
        }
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
            ReflectionRegistry.registerClass("NoctarineCloudProps", 704);
        }
    }

}
