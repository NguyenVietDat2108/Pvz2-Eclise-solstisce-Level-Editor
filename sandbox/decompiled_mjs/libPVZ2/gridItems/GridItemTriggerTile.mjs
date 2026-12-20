/**
 * GridItemTriggerTile extends GridItemAnimation
 * Hierarchy: GridItemTriggerTile -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemTriggerTile extends GridItemAnimation {
    constructor() {
        super();
        this.nextTriggerTime = null;
    }

    getRtClass() {
        if (!GridItemTriggerTile._cachedRtClass) {
            GridItemTriggerTile._cachedRtClass = RtClass.create("GridItemTriggerTile", GridItemAnimation.getStaticClass());
            GridItemTriggerTile.registerReflection();
        }
        return GridItemTriggerTile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    update() {
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let queryResult = 0, rtClass = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, timeMgr = 0, workItem = 0, workItemNext = 0;
        let queryResultFifth = super.update();
        result = queryResultFifth;
        timeMgr = TimeManager.getInstance();
        if (timeMgr.curTime >= this.nextTriggerTime) {
            queryResult = this.setConditionTargetActive(computedMetric);
            result = queryResult;
            if (timeMgr != workItemNext) {
                do {
                    workItem = Memory.readInt64(timeMgr);
                    shouldJumpSecond = false;
                    if (workItem != 0) {
                        rtClass = Zombie.getStaticClass();
                        isMatch = workItem.isInstanceOf(rtClass);
                        shouldJumpFirst = false;
                        if ((isMatch & 1) != 0) {
                            queryResultNext = Zombie.isDead(workItem);
                            result = queryResultNext;
                            if ((result & 1) == 0) {
                                queryResultAlt = GridItemTriggerTile.processBombegranateSeedsLogicFourth(workItem);
                                result = queryResultAlt;
                                if ((result & 1) == 0) {
                                    queryResultAux = this.updateTargetConditionVisuals(computedMetric);
                                    result = queryResultAux;
                                    if (timeMgr != 0) {
                                        queryResultExtra = Memory.release(timeMgr);
                                        result = queryResultExtra;
                                    }
                                    return result;
                                }
                            }
                            timeMgr = timeMgr + 8;
                            if (workItemNext != timeMgr) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                if (timeMgr != 0) {
                                    queryResultExtra = Memory.release(timeMgr);
                                    result = queryResultExtra;
                                }
                                return result;
                            }
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                    }
                } while (shouldJumpSecond);
                queryResultAux = this.updateTargetConditionVisuals(computedMetric);
                result = queryResultAux;
            }
            if (timeMgr != 0) {
                queryResultExtra = Memory.release(timeMgr);
                result = queryResultExtra;
            }
        }
        return result;
    }

    setupAnimRig() {
        let result = 0, timeMgr = 0;
        let queryResult = Engine.invokeInvokeInitEmptyHelperVariant6Helper(this);
        result = queryResult;
        timeMgr = TimeManager.getInstance();
        this.nextTriggerTime = BitUtils.bitCast(timeMgr.curTime);
        return result;
    }

    triggerTileEffect() {
        let timeMgr = 0;
        timeMgr = TimeManager.getInstance();
        return timeMgr.curTime >= this.nextTriggerTime;
    }

    evaluateTileTrigger() {
        let queryResultNext = 0;
        let result = 0;
        let queryResult = this.triggerTileEffect();
        result = queryResult;
        if ((result & 1) != 0) {
            if (((Memory.atomicLoad(GridItemTriggerTile.staticDescriptorPrimary)) & 1) == 0) {
                queryResultNext = NativeRuntime.StaticInitGuard.acquire(GridItemTriggerTile.staticDescriptorPrimary);
                if (queryResultNext == 0) return this.updateTargetConditionVisuals(GridItemTriggerTile.staticDescriptorSecondary);
                Memory.writeInt64(GridItemTriggerTile.staticDescriptorSecondary, 0);
                Memory.writeInt64(GridItemTriggerTile.staticDescriptorSecondary + 8, 0);
                Memory.writeInt64(GridItemTriggerTile.staticDescriptorSecondary + 16, 0);
                NativeRuntime.StaticInitGuard.registerAtExit(GridItemTriggerTile.staticDescriptorTertiary, GridItemTriggerTile.staticDescriptorSecondary, GridItemTriggerTile.staticDescriptorFourth);
                NativeRuntime.StaticInitGuard.release(GridItemTriggerTile.staticDescriptorPrimary);
                return this.updateTargetConditionVisuals(GridItemTriggerTile.staticDescriptorSecondary);
            }
            return this.updateTargetConditionVisuals(GridItemTriggerTile.staticDescriptorSecondary);
        }
        return result;
    }

    setConditionTargetActive(outResult) {
        let targetY = 0, workItemSeventh = 0, workItemEighth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0;
        this.playSpecialTileAnimation(localData);
        let props = this.getProps();
        workItemNext = props.cachedHandleFourth;
        workItemAlt = props.TriggeringEntityTypes;
        shouldJumpSecond = false;
        stepGuard: {
            shouldJumpFirst = false;
            if (workItemAlt != workItemNext) {
                workItemAux = (((workItemNext - 4) - workItemAlt) >> 2) + 1;
                if (workItemAux >= 8) break stepGuard;
                workItem = 0;
                shouldJumpFirst = true;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                workItem = 0;
                Memory.writeInt64(outResult, 0);
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeInt64(outResult, 16, 0);
                targetY = Engine.invokeInvokeGetCurrentHelperHelperVariant2(outResult, workItem, localData, (Math.floor((this.positionY + -160.0) / 76.0)), (Math.floor((this.positionY + -160.0) / 76.0)), ((this.positionY + -160.0) / 76.0), -160.0, 76.0);
                return targetY;
            }
        }
        enterBranchThird = Boolean(shouldJumpSecond);
        if (!enterBranchThird) {
            workItemSeventh = workItemAlt;
            workItemAlt = workItemAlt + ((workItemAux & 9223372036854775800) << 2);
            workItemExtra = workItemAux & 9223372036854775800;
            workItemFifth = workItemSeventh + 16;
            workItemSixth = workItemAux & 9223372036854775800;
            computedMetric = 0.0;
            computedMetricNext = 0.0;
            do {
                computedMetric = simd_orr_16b(Memory.readBlock128(workItemFifth - 16), computedMetric);
                computedMetricNext = simd_orr_16b(Memory.readBlock128(workItemFifth), computedMetricNext);
                workItemFifth = workItemFifth + 32;
                workItemSixth = workItemSixth - 8;
            } while (workItemSixth != 0);
            computedMetric = simd_orr_16b(computedMetricNext, computedMetric);
            computedMetricNext = simd_ext_16b(computedMetric, computedMetric, 8);
            computedMetric = simd_orr_16b(computedMetric, computedMetricNext);
            workItemEighth = computedMetric;
            computedMetric = simd_orr_16b(computedMetric, simd_splat_f32x4(simd_lane_f32(computedMetric, 1)));
            workItem = BitUtils.bitCast(computedMetric);
        }
        if (enterBranchThird || (workItemAux != workItemExtra)) {
            do {
                workItem = (Memory.readInt32(workItemAlt)) | (workItem);
                workItemAlt = workItemAlt + 4;
            } while (workItemNext != workItemAlt);
        }
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        targetY = Engine.invokeInvokeGetCurrentHelperHelperVariant2(outResult, workItem, localData, (Math.floor((this.positionY + -160.0) / 76.0)), (Math.floor((this.positionY + -160.0) / 76.0)), ((this.positionY + -160.0) / 76.0), -160.0, 76.0);
        return targetY;
    }

    playSpecialTileAnimation(outResult) {
        let targetX = 0.0;
        let props = this.getProps();
        Memory.writeInt64(outResult, 8, props.TriggerRectWidth);
        targetX = simd_scvtf_2s(props.TriggerRectX);
        targetX = simd_fcvtzs_2s(simd_pack_f32x2((this.positionX + simd_lane_f32(targetX, 0)), (this.positionY + simd_lane_f32(targetX, 1))));
        Memory.writeFloat64(outResult, targetX);
        return props;
    }

    updateTargetConditionVisuals() {
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemTriggerTileProps", 304);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemTriggerTile", 328);
        }
    }

    static getProps(gridItem) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(gridItem + 296);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GridItemTriggerTileProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processBombegranateSeedsLogicFourth(gridItem) {
        return (Memory.readInt32(gridItem, 176)) == 8;
    }

}
