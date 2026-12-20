/**
 * GridItemLavaProps extends GridItemAnimationProps
 * Hierarchy: GridItemLavaProps -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class GridItemLavaProps extends GridItemAnimationProps {
    constructor() {
        super();
        this.PopAnim = "";
        this.PopAnimRenderOffset = {"x": 100.0, "y": 115.0};
        this.Lifetime = 5.0;
        this.DamagePerSecond = 60.0;
        this.WarmingRadius = null;
        this.ZombieExcludelist = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
    }

    getRtClass() {
        if (!GridItemLavaProps._cachedRtClass) {
            GridItemLavaProps._cachedRtClass = RtClass.create("GridItemLavaProps", GridItemAnimationProps.getStaticClass());
            GridItemLavaProps.registerReflection();
        }
        return GridItemLavaProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = GridItemLavaProps.ClassDescriptor;
        workItemNext = this.ZombieExcludelist;
        if (workItemNext != 0) {
            workItem = this.cachedHandleFourth;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.ZombieExcludelist;
            } else {
                result = workItemNext;
            }
            this.cachedHandleFourth = workItemNext;
            Memory.release(result);
        }
        GridItemLavaProps.processLavaPropsLogic(this.WarmingRadius);
        this.classDescriptor = GridItemAnimationProps.ClassDescriptor;
        if ((this.LinkedPopAnim & 1) == 0) {
            if ((this.PopAnimRigClass & 1) != 0) {
                Memory.release(this.cachedHandleSecondary);
                if ((this.PopAnim & 1) != 0) {
                Memory.release(this.cachedHandle);
                return super.destroy();
                }
                return super.destroy();
            }
            if ((this.PopAnim & 1) != 0) {
                Memory.release(this.cachedHandle);
            }
            return super.destroy();
        }
        Memory.release(this.cachedHandleTertiary);
        if ((this.PopAnimRigClass & 1) == 0) {
            if ((this.PopAnim & 1) != 0) {
            Memory.release(this.cachedHandle);
            }
            return super.destroy();
        }
        Memory.release(this.cachedHandleSecondary);
        if ((this.PopAnim & 1) != 0) {
            Memory.release(this.cachedHandle);
            return super.destroy();
        }
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    static processLavaPropsLogic(gridItem) {
        let computedMetric = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, computedMetricAlt = 0, workItemAux = 0;
        Memory.writeInt64(gridItem, 288, DamageInfoProps.ClassDescriptor);
        computedMetric = Memory.readInt64(gridItem, 360);
        workItemAlt = DamageInfoProps.ClassDescriptor;
        if (computedMetric != 0) {
            Memory.writeInt64(gridItem, 368, computedMetric);
            Memory.release(computedMetric);
        }
        computedMetric = gridItem.activeStateId;
        workItem = gridItem + 288;
        if (computedMetric != 0) {
            Memory.writeInt64(gridItem, 344, computedMetric);
            Memory.release(computedMetric);
        }
        Memory.writeInt64(gridItem, 288, PropertySheetBase.ClassDescriptor);
        workItemNext = PropertySheetBase.ClassDescriptor;
        computedMetricAlt = gridItem.hasCustomAnimRig;
        if (computedMetricAlt != 0) {
            computedMetricNext = gridItem.animRigRef;
            if (computedMetricNext != computedMetricAlt) {
                workItemAux = computedMetricNext;
                do {
                    workItemAux = workItemAux - 40;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(computedMetricNext - 24));
                    }
                    computedMetricNext = workItemAux;
                } while (computedMetricAlt != computedMetricNext);
                computedMetric = gridItem.hasCustomAnimRig;
            } else {
                computedMetric = computedMetricAlt;
            }
            Memory.writeInt64(gridItem, 312, computedMetricAlt);
            Memory.release(computedMetric);
        }
        GameObject.prototype.destroy.call(workItem);
        Memory.writeInt64((gridItem + 192), (workItemAlt + 16));
        computedMetric = Memory.readInt64((gridItem + 192) + 72);
        workItem = gridItem + 192;
        if (computedMetric != 0) {
            Memory.writeInt64(gridItem, 272, computedMetric);
            Memory.release(computedMetric);
        }
        computedMetric = Memory.readInt64(gridItem, 240);
        if (computedMetric != 0) {
            Memory.writeInt64(gridItem, 248, computedMetric);
            Memory.release(computedMetric);
        }
        Memory.writeInt64(gridItem, 192, (workItemNext + 16));
        workItemAlt = Memory.readInt64(gridItem, 208);
        if (workItemAlt != 0) {
            computedMetricNext = Memory.readInt64(gridItem, 216);
            if (computedMetricNext != workItemAlt) {
                workItemNext = computedMetricNext;
                do {
                    workItemNext = workItemNext - 40;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(computedMetricNext - 24));
                    }
                    computedMetricNext = workItemNext;
                } while (workItemAlt != computedMetricNext);
                computedMetric = Memory.readInt64(gridItem, 208);
                Memory.writeInt64(gridItem, 216, workItemAlt);
                Memory.release(computedMetric);
                GameObject.prototype.destroy.call(workItem);
                return Engine.invokeClearHelper(gridItem);
            }
            computedMetric = workItemAlt;
            Memory.writeInt64(gridItem, 216, workItemAlt);
            Memory.release(computedMetric);
        }
        GameObject.prototype.destroy.call(workItem);
        return Engine.invokeClearHelper(gridItem);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemLavaProps", 672);
        }
    }

}
