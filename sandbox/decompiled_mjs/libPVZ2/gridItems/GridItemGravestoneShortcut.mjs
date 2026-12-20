/**
 * GridItemGravestoneShortcut extends GridItemGravestone
 * Hierarchy: GridItemGravestoneShortcut -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemGravestoneShortcut extends GridItemGravestone {
    constructor() {
        super();
        this.trackedEntityRef = null;
    }

    getRtClass() {
        if (!GridItemGravestoneShortcut._cachedRtClass) {
            GridItemGravestoneShortcut._cachedRtClass = RtClass.create("GridItemGravestoneShortcut", GridItemGravestone.getStaticClass());
            GridItemGravestoneShortcut.registerReflection();
        }
        return GridItemGravestoneShortcut._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = GridItemGravestone.ClassDescriptor;
        this.secondaryInterface = GridItemGravestone.ClassDescriptor + 592;
        this.groundEffect = EntityComponent_GroundEffect.ClassDescriptor;
        WeakRef.clear(this.trackedEntityRef);
        Sexy_RtObject.prototype.destroy.call(this.groundEffect);
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemGravestoneShortcut", 368);
        }
    }

}
