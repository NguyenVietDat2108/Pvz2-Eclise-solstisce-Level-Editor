/**
 * GridItemSliderTileProps extends GridItemTriggerTileProps
 * Hierarchy: GridItemSliderTileProps -> GridItemTriggerTileProps -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class GridItemSliderTileProps extends GridItemTriggerTileProps {
    constructor() {
        super();
        this.Direction = -1;
        this.SlideDuration = 1.0;
        this.SlideZombieLaneChangeCooldown = 0.1;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
    }

    getRtClass() {
        if (!GridItemSliderTileProps._cachedRtClass) {
            GridItemSliderTileProps._cachedRtClass = RtClass.create("GridItemSliderTileProps", GridItemTriggerTileProps.getStaticClass());
            GridItemSliderTileProps.registerReflection();
        }
        return GridItemSliderTileProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        let result = 0;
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
            ReflectionRegistry.registerClass("GridItemSliderDirection", 312);
        }
    }

}
