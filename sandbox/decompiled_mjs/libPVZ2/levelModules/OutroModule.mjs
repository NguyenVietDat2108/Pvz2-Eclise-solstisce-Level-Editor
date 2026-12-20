/**
 * OutroModule extends LevelModule
 * Hierarchy: OutroModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class OutroModule extends LevelModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!OutroModule._cachedRtClass) {
            OutroModule._cachedRtClass = RtClass.create("OutroModule", LevelModule.getStaticClass());
            OutroModule.registerReflection();
        }
        return OutroModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        return;
    }

}
