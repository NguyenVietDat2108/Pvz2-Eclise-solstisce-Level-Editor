/**
 * GridItem_HealerStaff extends GridItemEntityTargeting
 * Hierarchy: GridItem_HealerStaff -> GridItemEntityTargeting -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItem_HealerStaff extends GridItemEntityTargeting {
    constructor() {
        super();
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!GridItem_HealerStaff._cachedRtClass) {
            GridItem_HealerStaff._cachedRtClass = RtClass.create("GridItem_HealerStaff", GridItemEntityTargeting.getStaticClass());
            GridItem_HealerStaff.registerReflection();
        }
        return GridItem_HealerStaff._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        let result = 0;
        this.classDescriptor = GridItemEntityTargeting.ClassDescriptor;
        this.secondaryInterface = GridItemEntityTargeting.ClassDescriptor + 656;
        result = this.actionTimers;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    blocksTilePlacement() {
        return 1;
    }

    updateConditionTargetLifetime(conditionId) {
        let rtClass = 0, isMatch = 0, queryResultNext = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        let queryResult = super.updateConditionTargetLifetime(localData);
        workItemNext = conditionId;
        workItemAlt = this;
        if ((queryResult & 1) != 0) {
            if (workItemAux == workItemFifth) {
                workItemNext = Memory.readInt64(conditionId, 8);
                workItemAlt = Memory.readInt64(conditionId);
                if (workItemAux != 0) {
                Memory.release(workItemAux);
                }
                return workItemAlt != workItemNext;
            }
            do {
                workItemExtra = Memory.readInt64(workItemAux);
                if (workItemExtra != 0) {
                    rtClass = Zombie.getStaticClass();
                    isMatch = workItemExtra.isInstanceOf(rtClass);
                    if ((isMatch & 1) != 0) {
                        queryResultNext = this.process_HealerStaffLogicSecondary(workItemExtra);
                        if ((queryResultNext & 1) != 0) {
                            if (workItemExtra.currentHealth < workItemExtra.maxHealth) {
                                workItem = Memory.readInt64(conditionId, 8);
                                if (workItem != Memory.readInt64(conditionId, 16)) {
                                    Memory.writeInt64(workItem, localDataNext);
                                    Memory.writeInt64(conditionId, 8, (Memory.readInt64(conditionId, 8) + 8));
                                } else {
                                    Engine.executeHelperVariant54(conditionId, localDataNext);
                                }
                            }
                        }
                    }
                }
                workItemAux = workItemAux + 8;
            } while (workItemFifth != workItemAux);
        }
        workItemNext = Memory.readInt64(conditionId, 8);
        workItemAlt = Memory.readInt64(conditionId);
        if (workItemAux != 0) {
            Memory.release(workItemAux);
        }
        return workItemAlt != workItemNext;
    }

    canAcceptArcadePush(target) {
        let result = 0, workItem = 0;
        let queryResult = super.canAcceptArcadePush();
        let workItemNext = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        result = queryResult;
        workItem = Memory.readUint8(target);
        if (workItemNext == 4) {
            if ((Memory.readInt32((((workItem) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1))) == StringUtils.packAscii("drop")) return this.process_HealerStaffLogic(1);
        }
        return result;
    }

    static getStaticClass() {
        if (!GridItemEntityTargetingProps._cachedRtClass) {
            GridItemEntityTargetingProps._cachedRtClass = RtClass.create("GridItemEntityTargetingProps", GridItemEntityTargeting.getStaticClass());
            GridItemEntityTargetingProps.registerReflection();
        }
        return GridItemEntityTargetingProps._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("everything", 520);
        }
    }

    static getStaticClassVariant2() {
        if (!GridItemEntityTargeting._cachedRtClass) {
            GridItemEntityTargeting._cachedRtClass = RtClass.create("GridItemEntityTargeting", GridItemEntityTargeting.getStaticClass());
            GridItemEntityTargeting.registerReflection();
        }
        return GridItemEntityTargeting._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemEntityTargeting", 0);
        }
    }

    process_HealerStaffLogic(target) {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0, elapsedDuration = 0.0;
        let props = this.getProps();
        result = props;
        workItem = Memory.readInt64(props, 496);
        workItemNext = Memory.readInt64(props, 504);
        workItemAlt = target;
        workItemAux = props;
        if (Memory.readInt64(result, 504) != Memory.readInt64(result, 496)) {
            workItemFifth = 0;
            workItemSixth = 240;
            workItemEighth = TimeMgr.ClassDescriptor;
            workItemNinth = 14757395258967641293;
            computedMetricNext = Number.MAX_VALUE;
            do {
                if (((workItemAlt) & 1) != 0) {
                    workItemExtra = Memory.readInt64(workItemSeventh, 16);
                    if (workItemExtra == 0) {
                        allocatedBuffer = Memory.allocate(104);
                        queryResult = Memory.fill(allocatedBuffer, 0, 104);
                        Memory.writeInt64(workItemSeventh, 16, allocatedBuffer);
                        Memory.writeInt64(allocatedBuffer, workItemEighth);
                        result = queryResult;
                        workItem = Memory.readInt64(workItemAux, 496);
                        workItemNext = Memory.readInt64(workItemAux, 504);
                        workItemExtra = allocatedBuffer;
                    }
                    computedMetric = workItemExtra.entityFlags + Memory.readFloat32(workItem + workItemSixth);
                } else {
                    computedMetricAlt = elapsedDuration;
                }
                this.actionTimers[workItemFifth ] = computedMetric;
                workItemFifth = workItemFifth + 1;
                workItemSixth = workItemSixth + 320;
            } while ((((workItemNext - workItem) >> 6) * workItemNinth) > workItemFifth);
        }
        return result;
    }

    static getProps(gridItem) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(gridItem + 296);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GridItemEntityTargetingProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemHealerStaffProps", 560);
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItem_HealerStaff", 0);
        }
    }

    process_HealerStaffLogicSecondary(target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, workItem = 0, workItemNext = 0;
        let queryResult = Zombie.hasMovementBlockingCondition(target, 9);
        if ((queryResult & 1) == 0) {
            queryResultNext = GridItem_HealerStaff.process_HealerStaffLogicTertiary(target);
            if ((queryResultNext & 1) != 0) {
                queryResultAlt = this.getPropsSecondary();
                queryResultAux = target.detachConditionTracker();
                queryResultExtra = GridItem_HealerStaff.process_HealerStaffLogicFourth((queryResultAlt + 520), queryResultAux);
                if ((queryResultExtra & 1) == 0) {
                    workItem = rt_dynamic_cast<ZombieZombossMech>target;
                    if (((workItem != null) & 1) == 0) {
                        workItemNext = rt_dynamic_cast<ZombieGeneralBase>target;
                        if (((workItemNext != null) & 1) == 0) {
                            return target.positionX <= this.positionX;
                        }
                    }
                }
            }
        }
        return 0;
    }

    static getPropsSecondary(gridItem) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(gridItem + 296);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GridItemHealerStaffProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static process_HealerStaffLogicTertiary() {
        let computedMetric = {};
        let localData = 0;
        BoardEntity.getGridCoords(computedMetric);
        return localData < 9;
    }

    static process_HealerStaffLogicFourth(gridItem, target) {
        let workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, targetX = 0;
        workItem = target;
        workItemSixth = Memory.readInt64(gridItem, 16);
        targetX = gridItem.positionX;
        if (targetX != workItemSixth) {
            workItemSeventh = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            workItemExtra = workItemSeventh;
            workItemFifth = (((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1);
            do {
                workItemEighth = (((Memory.readUint8(workItemSixth)) & 1) == 0) ? ((Memory.readUint8(workItemSixth)) >> 1) : Memory.readInt64(workItemSixth, 8);
                workItemNext = Memory.readUint8(workItemSixth);
                workItemAlt = (Memory.readUint8(workItemSixth)) >> 1;
                stepGuard: {
                    if (workItemEighth == workItemExtra) {
                        result = (((workItemNext) & 1) != 0) ? Memory.readInt64(workItemSixth, 16) : (workItemSixth + 1);
                        if (((workItemNext) & 1) == 0) {
                            if (workItemExtra == 0) {
                                workItemNinth = ((Memory.readInt32(gridItem, 8)) == 0) ? (targetX == workItemSixth) : (targetX != workItemSixth);
                                return workItemNinth ^ 1;
                            }
                            workItemNext = workItemSixth + 1;
                            workItemAlt = -workItemAlt;
                            workItemAux = workItemFifth;
                            do {
                                if ((Memory.readUint8(workItemNext)) != (Memory.readUint8(workItemAux))) break stepGuard;
                                workItemNext = workItemNext + 1;
                                workItemAlt = workItemAlt + 1;
                                workItemAux = workItemAux + 1;
                            } while (workItemAlt != 0);
                            workItemNinth = ((Memory.readInt32(gridItem, 8)) == 0) ? (targetX == workItemSixth) : (targetX != workItemSixth);
                            return workItemNinth ^ 1;
                        }
                        if (workItemExtra == 0) {
                            workItemNinth = ((Memory.readInt32(gridItem, 8)) == 0) ? (targetX == workItemSixth) : (targetX != workItemSixth);
                            return workItemNinth ^ 1;
                        }
                        queryResult = Memory.compare(result, workItemFifth, workItemExtra);
                        if (queryResult == 0) {
                            workItemNinth = ((Memory.readInt32(gridItem, 8)) == 0) ? (targetX == workItemSixth) : (targetX != workItemSixth);
                            return workItemNinth ^ 1;
                        }
                    }
                }
                workItemSixth = workItemSixth + 24;
            } while (workItemSixth != targetX);
        }
        workItemNinth = ((Memory.readInt32(gridItem, 8)) == 0) ? (targetX == workItemSixth) : (targetX != workItemSixth);
        return workItemNinth ^ 1;
    }

}
