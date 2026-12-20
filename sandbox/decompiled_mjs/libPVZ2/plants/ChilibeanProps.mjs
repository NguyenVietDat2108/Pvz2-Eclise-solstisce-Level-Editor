/**
 * ChilibeanProps extends PlantPropertySheet
 * Hierarchy: ChilibeanProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ChilibeanProps extends PlantPropertySheet {
    constructor() {
        super();
        this.DuplicationInformation = {"NumberOfDuplicates": 0, "PlantingRanges": []};
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ChilibeanProps._cachedRtClass) {
            ChilibeanProps._cachedRtClass = RtClass.create("ChilibeanProps", PlantPropertySheet.getStaticClass());
            ChilibeanProps.registerReflection();
        }
        return ChilibeanProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0;
        this.classDescriptor = ChilibeanProps.ClassDescriptor;
        workItemNext = this.cachedHandle;
        if (workItemNext != 0) {
            workItem = this.cachedHandleSecondary;
            if (workItem != workItemNext) {
                do {
                    Engine.executeHelperVariant2((workItem - 24), Memory.readInt64(workItem - 16));
                    workItem = workItem - 24;
                } while (workItemNext != workItem);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItemNext;
                Memory.release(result);
                return super.destroy();
            }
            result = workItemNext;
            this.cachedHandleSecondary = workItemNext;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0;
        this.classDescriptor = ChilibeanProps.ClassDescriptor;
        workItemNext = this.cachedHandle;
        if (workItemNext != 0) {
            workItem = this.cachedHandleSecondary;
            if (workItem != workItemNext) {
                do {
                    Engine.executeHelperVariant2((workItem - 24), Memory.readInt64(workItem - 16));
                    workItem = workItem - 24;
                } while (workItemNext != workItem);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItemNext;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItemNext;
            this.cachedHandleSecondary = workItemNext;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ChilibeanProps", 488);
        }
    }

}
