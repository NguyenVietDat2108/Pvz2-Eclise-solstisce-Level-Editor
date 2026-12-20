/**
 * GridItemGravestonePlantOnDestructionPropertySheet extends GridItemGravestonePropertySheet
 * Hierarchy: GridItemGravestonePlantOnDestructionPropertySheet -> GridItemGravestonePropertySheet -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class GridItemGravestonePlantOnDestructionPropertySheet extends GridItemGravestonePropertySheet {
    constructor() {
        super();
        this.PlantTypeToSpawn = "peashooter";
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
    }

    getRtClass() {
        if (!GridItemGravestonePlantOnDestructionPropertySheet._cachedRtClass) {
            GridItemGravestonePlantOnDestructionPropertySheet._cachedRtClass = RtClass.create("GridItemGravestonePlantOnDestructionPropertySheet", GridItemGravestonePropertySheet.getStaticClass());
            GridItemGravestonePlantOnDestructionPropertySheet.registerReflection();
        }
        return GridItemGravestonePlantOnDestructionPropertySheet._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = GridItemGravestonePlantOnDestructionPropertySheet.ClassDescriptor;
        if ((this.PlantTypeToSpawn & 1) != 0) {
            Memory.release(this.cachedHandleSixth);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = GridItemGravestonePlantOnDestructionPropertySheet.ClassDescriptor;
        if ((this.PlantTypeToSpawn & 1) != 0) {
            Memory.release(this.cachedHandleSixth);
        }
        this.classDescriptor = GridItemGravestonePropertySheet.ClassDescriptor;
        if ((this.BreakEffectSound & 1) != 0) {
            Memory.release(this.cachedHandleFifth);
        }
        if ((this.BreakEffect & 1) != 0) {
            Memory.release(this.cachedHandleFourth);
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("A", 368);
        }
    }

    static getStaticClass() {
        if (!GridItemGravestonePropertySheet._cachedRtClass) {
            GridItemGravestonePropertySheet._cachedRtClass = RtClass.create("GridItemGravestonePropertySheet", GridItemGravestone.getStaticClass());
            GridItemGravestonePropertySheet.registerReflection();
        }
        return GridItemGravestonePropertySheet._cachedRtClass;
    }

}
