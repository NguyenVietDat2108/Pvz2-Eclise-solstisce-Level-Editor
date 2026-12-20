/**
 * GridItemGridRegionAreaOfEffectTrapProps extends GridItemTriggerTileProps
 * Hierarchy: GridItemGridRegionAreaOfEffectTrapProps -> GridItemTriggerTileProps -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class GridItemGridRegionAreaOfEffectTrapProps extends GridItemTriggerTileProps {
    constructor() {
        super();
        this.EffectObjectName = "";
        this.TileBaseAnimation = "";
        this.ColumnRadius = 1;
        this.RowRadius = 1;
        this.TimeBetweenDamageEffectSpawnsInSeconds = 0.0;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
    }

    getRtClass() {
        if (!GridItemGridRegionAreaOfEffectTrapProps._cachedRtClass) {
            GridItemGridRegionAreaOfEffectTrapProps._cachedRtClass = RtClass.create("GridItemGridRegionAreaOfEffectTrapProps", GridItemTriggerTileProps.getStaticClass());
            GridItemGridRegionAreaOfEffectTrapProps.registerReflection();
        }
        return GridItemGridRegionAreaOfEffectTrapProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = GridItemGridRegionAreaOfEffectTrapProps.ClassDescriptor;
        if ((this.TileBaseAnimation & 1) != 0) {
            Memory.release(this.cachedHandleSixth);
        }
        if ((this.EffectObjectName & 1) != 0) {
            Memory.release(this.cachedHandleFifth);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0;
        this.classDescriptor = GridItemGridRegionAreaOfEffectTrapProps.ClassDescriptor;
        if ((this.TileBaseAnimation & 1) != 0) {
            Memory.release(this.cachedHandleSixth);
        }
        if ((this.EffectObjectName & 1) != 0) {
            Memory.release(this.cachedHandleFifth);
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
            ReflectionRegistry.registerClass("1", 368);
        }
    }

}
