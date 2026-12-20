/**
 * GridItemPlacementModuleProps extends LevelModuleProperties
 * Hierarchy: GridItemPlacementModuleProps -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class GridItemPlacementModuleProps extends LevelModuleProperties {
    constructor() {
        super();
        this.Type = "";
        this.Locations = null;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!GridItemPlacementModuleProps._cachedRtClass) {
            GridItemPlacementModuleProps._cachedRtClass = RtClass.create("GridItemPlacementModuleProps", LevelModuleProperties.getStaticClass());
            GridItemPlacementModuleProps.registerReflection();
        }
        return GridItemPlacementModuleProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = GridItemPlacementModuleProps.ClassDescriptor;
        WeakRef.clear(this.Locations);
        if ((this.Type & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = GridItemPlacementModuleProps.ClassDescriptor;
        WeakRef.clear(this.Locations);
        if ((this.Type & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    updateModule(target) {
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        GridItemPlacementModuleProps.processPlacementModulePropsStep(entityWeakRef);
        let isMatch = WeakRef.isValid(entityWeakRef);
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            Engine.executeHelperVariant645(resolvedEntity, target);
        }
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    drawModuleBackground() {
        if (!GridItemPlacementModuleProps._cachedRtClass) {
            GridItemPlacementModuleProps._cachedRtClass = RtClass.create("GridItemPlacementModuleProps", LevelModuleProperties.getStaticClass());
            GridItemPlacementModuleProps.registerReflection();
        }
        return GridItemPlacementModuleProps._cachedRtClass;
    }

    processPlacementModulePropsStep(outResult) {
        let entityWeakRef = 0;
        let workItem = 0, typeDirectory = 0;
        workItem = this;
        typeDirectory = Memory.readInt64(engine.gridItemTypeDirectory);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getGridItemTypeDirectory();
        let typeDirectoryNext = TypeDirectory.findTypeByName((typeDirectory + 8), this.Type);
        workItem = typeDirectoryNext;
        if ((typeDirectory + 16) != workItem) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRef, (workItem + 56));
        } else {
            WeakRef.initEmpty();
        }
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemPlacementModuleProps", 160);
        }
    }

}
