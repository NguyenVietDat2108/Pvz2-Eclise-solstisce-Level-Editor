/**
 * GloomVineProps extends PlantPropertySheet
 * Hierarchy: GloomVineProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class GloomVineProps extends PlantPropertySheet {
    constructor() {
        super();
        this.BoostRadius = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!GloomVineProps._cachedRtClass) {
            GloomVineProps._cachedRtClass = RtClass.create("GloomVineProps", PlantPropertySheet.getStaticClass());
            GloomVineProps.registerReflection();
        }
        return GloomVineProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = GloomVineProps.ClassDescriptor;
        result = this.cachedHandle;
        if (result != 0) {
            this.cachedHandleSecondary = result;
            Memory.release(result);
        }
        Engine.executeHelperVariant158(this.BoostRadius);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0;
        this.classDescriptor = GloomVineProps.ClassDescriptor;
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
            ReflectionRegistry.registerClass("GloomVineProps", 680);
        }
    }

}
