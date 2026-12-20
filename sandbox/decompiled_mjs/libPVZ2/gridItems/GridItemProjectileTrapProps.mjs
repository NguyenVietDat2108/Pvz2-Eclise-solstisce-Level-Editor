/**
 * GridItemProjectileTrapProps extends GridItemTriggerTileProps
 * Hierarchy: GridItemProjectileTrapProps -> GridItemTriggerTileProps -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class GridItemProjectileTrapProps extends GridItemTriggerTileProps {
    constructor() {
        super();
        this.PositioningFlags = null;
        this.ProjectileTypeToSpawn = null;
        this.TileBaseAnimation = "";
        this.ProjectileFireOriginOffset = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
    }

    getRtClass() {
        if (!GridItemProjectileTrapProps._cachedRtClass) {
            GridItemProjectileTrapProps._cachedRtClass = RtClass.create("GridItemProjectileTrapProps", GridItemTriggerTileProps.getStaticClass());
            GridItemProjectileTrapProps.registerReflection();
        }
        return GridItemProjectileTrapProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = GridItemProjectileTrapProps.ClassDescriptor;
        if ((this.TileBaseAnimation & 1) != 0) {
            Memory.release(this.cachedHandleSixth);
        }
        WeakRef.clear(this.ProjectileTypeToSpawn);
        result = this.PositioningFlags;
        if (result != 0) {
            this.cachedHandleFifth = result;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0;
        this.classDescriptor = GridItemProjectileTrapProps.ClassDescriptor;
        if ((this.TileBaseAnimation & 1) != 0) {
            Memory.release(this.cachedHandleSixth);
        }
        WeakRef.clear(this.ProjectileTypeToSpawn);
        result = this.PositioningFlags;
        if (result != 0) {
            this.cachedHandleFifth = result;
            Memory.release(result);
        }
        this.classDescriptor = GridItemTriggerTileProps.ClassDescriptor;
        result = this.TriggeringEntityTypes;
        if (result != 0) {
            this.cachedHandleFourth = result;
            Memory.release(result);
        }
        this.classDescriptor = GridItemAnimationProps.ClassDescriptor;
        if ((this.LinkedPopAnim & 1) == 0) {
            if ((this.PopAnimRigClass & 1) != 0) {
                Memory.release(this.cachedHandleSecondary);
                if ((this.PopAnim & 1) != 0) {
                Memory.release(this.cachedHandle);
                super.destroy();
                return Memory.release(this);
                }
                super.destroy();
                return Memory.release(this);
            }
            if ((this.PopAnim & 1) != 0) {
                Memory.release(this.cachedHandle);
            }
            super.destroy();
            return Memory.release(this);
        }
        Memory.release(this.cachedHandleTertiary);
        if ((this.PopAnimRigClass & 1) == 0) {
            if ((this.PopAnim & 1) != 0) {
            Memory.release(this.cachedHandle);
            }
            super.destroy();
            return Memory.release(this);
        }
        Memory.release(this.cachedHandleSecondary);
        if ((this.PopAnim & 1) != 0) {
            Memory.release(this.cachedHandle);
            super.destroy();
            return Memory.release(this);
        }
        super.destroy();
        return Memory.release(this);
    }

    static getStaticClass() {
        if (!GridItemTriggerTileProps._cachedRtClass) {
            GridItemTriggerTileProps._cachedRtClass = RtClass.create("GridItemTriggerTileProps", GridItemTriggerTile.getStaticClass());
            GridItemTriggerTileProps.registerReflection();
        }
        return GridItemTriggerTileProps._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemTriggerTileProps", 304);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 376);
        }
    }

}
