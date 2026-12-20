/**
 * GridItemRailcartPropertySheet extends GridItemPropertySheet
 * Hierarchy: GridItemRailcartPropertySheet -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class GridItemRailcartPropertySheet extends GridItemPropertySheet {
    constructor() {
        super();
        this.ImagePrefix = "";
        this.GlobalProperties = null;
        this.cachedHandle = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = GridItemRailcartPropertySheet.ClassDescriptor;
        WeakRef.clear(this.GlobalProperties);
        if ((this.ImagePrefix & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = GridItemRailcartPropertySheet.ClassDescriptor;
        WeakRef.clear(this.GlobalProperties);
        if ((this.ImagePrefix & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(GridItemRailcartPropertySheet.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(GridItemRailcartPropertySheet.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(GridItemRailcartPropertySheet.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 944, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("GridItemPropertySheet", rtClassAlt, GridItemPropertySheet.createInstance);
                GridItemPropertySheet.registerReflection();
                workItem = Memory.readInt64(workItemAux, 944);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "GridItemRailcartPropertySheet", workItem, GridItemRailcartPropertySheet.createInstance);
            GridItemRailcartPropertySheet.registerReflection();
            result = Memory.readInt64(GridItemRailcartPropertySheet.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemRailcartPropertySheet", 184);
        }
    }

}
