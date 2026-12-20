/**
 * GridItemCraterTimed extends GridItemCrater
 * Hierarchy: GridItemCraterTimed -> GridItemCrater -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemCraterTimed extends GridItemCrater {
    constructor() {
        super();
        this.cachedHandle = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    update() {
        super.update();
        return GridItemCraterTimed.processCraterTimedLogicSecondary(this.cachedHandle);
    }

    setupAnimRig() {
        let queryResultNext = 0, isMatch = 0, queryResult = 0;
        let entityWeakRef = {};
        let resolvedEntity = 0, workItem = 0;
        let localData = 0, computedMetric = 0;
        Engine.invokeInvokeInitEmptyHelperVariant6Helper(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, GridItemCraterTimed.staticDescriptorPrimary));
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        GridItemCraterTimed.onCraterTimedHook(this.cachedHandle, computedMetric);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.gridItemPropsRef);
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        if (workItem != 0) {
            queryResultNext = GridItemCraterTimed.getStaticClassVariant2();
            isMatch = workItem.isInstanceOf(queryResultNext);
            workItem = ((isMatch & 1) != 0) ? workItem : 0;
        }
        WeakRef.clear(entityWeakRef);
        let queryResultAlt = GridItemCraterTimed.processCraterTimedLogic(resolvedEntity, Memory.readFloat32(workItem, 256));
        return queryResultAlt;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemCrater", 320);
        }
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(GridItemCraterTimed.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(GridItemCraterTimed.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(GridItemCraterTimed.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1360, rtClassNext);
                rtClassAlt = GridItemAnimation.getStaticClass();
                rtClassNext.initializeRtClass("GridItemCrater", rtClassAlt, GridItemCrater.createInstance);
                GridItemCraterTimed.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1360);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "GridItemCraterTimed", workItem, GridItemCraterTimed.createInstance);
            GridItemCraterTimed.registerReflectionVariant2();
            result = Memory.readInt64(GridItemCraterTimed.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemCraterTimed", 376);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemCraterProps", 0);
        }
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(GridItemCraterTimed.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(GridItemCraterTimed.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(GridItemCraterTimed.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1376, rtClassNext);
                rtClassAlt = GridItemAnimationProps.getStaticClass();
                rtClassNext.initializeRtClass("GridItemCraterProps", rtClassAlt, GridItemCraterProps.createInstance);
                GridItemCraterTimed.registerReflectionVariant3();
                workItem = Memory.readInt64(workItemAux, 1376);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "GridItemCraterTimedProps", workItem, GridItemCraterTimedProps.createInstance);
            GridItemCraterTimed.registerReflectionVariant4();
            result = Memory.readInt64(GridItemCraterTimed.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemCraterTimedProps", 264);
        }
    }

    static onCraterTimedHook(gridItem, target) {
        Memory.writeBlock128(gridItem + 28, Memory.readBlock128(target + 20));
        Memory.writeBlock128(gridItem + 16, Memory.readBlock128(target + 8));
        Memory.writeInt64(gridItem, 48, target.gridCol);
        return;
    }

    static processCraterTimedLogic(gridItem, duration) {
        let result = 0, timeMgr = 0;
        let computedMetric = 0.0;
        Memory.writeFloat32(gridItem, duration);
        result = gridItem;
        if (fx0 > 0.0) {
            timeMgr = TimeManager.getInstance();
            computedMetric = timeMgr.curTime + duration;
            Memory.writeFloat32(gridItem, 4, computedMetric);
            return result;
        }
        computedMetric = -1.0;
        Memory.writeFloat32(gridItem, 4, computedMetric);
        return result;
    }

    static processCraterTimedLogicSecondary(gridItem) {
        let queryResult = 0;
        let result = 0, timeMgr = 0;
        let computedMetric = 0.0;
        result = gridItem;
        computedMetric = Memory.readFloat32(gridItem, 4);
        if (Memory.readFloat32(result, 4) > 0.0) {
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime >= computedMetric) {
                if (gridItem.positionZ == 0) {
                    if (Memory.readInt64(gridItem, 16) == 0) {
                        Memory.writeInt32(gridItem, 4, -1.0);
                        return result;
                    }
                }
                queryResult = (gridItem + 8).onPostSerialize();
                result = queryResult;
                Memory.writeInt32(gridItem, 4, -1.0);
            }
        }
        return result;
    }

}
