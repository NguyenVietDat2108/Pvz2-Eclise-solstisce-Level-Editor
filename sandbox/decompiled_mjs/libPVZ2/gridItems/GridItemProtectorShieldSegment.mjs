/**
 * GridItemProtectorShieldSegment extends GridItem
 * Hierarchy: GridItemProtectorShieldSegment -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemProtectorShieldSegment extends GridItem {
    constructor() {
        super();
        this.parent = null;
        this.gridOffset = {"mX": 0, "mY": 0};
    }

    getRtClass() {
        if (!GridItemProtectorShieldSegment._cachedRtClass) {
            GridItemProtectorShieldSegment._cachedRtClass = RtClass.create("GridItemProtectorShieldSegment", GridItem.getStaticClass());
            GridItemProtectorShieldSegment.registerReflection();
        }
        return GridItemProtectorShieldSegment._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = GridItemProtectorShieldSegment.ClassDescriptor;
        this.secondaryInterface = GridItemProtectorShieldSegment.ClassDescriptor + 544;
        WeakRef.clear(this.parent);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = GridItemProtectorShieldSegment.ClassDescriptor;
        this.secondaryInterface = GridItemProtectorShieldSegment.ClassDescriptor + 544;
        WeakRef.clear(this.parent);
        super.destroy();
        return Memory.release(this);
    }

    setPosition() {
        let gridCoords = 0, localData = 0;
        super.setPosition();
        BoardEntity.getGridCoords(this, gridCoords);
        localData = gridCoords;
        let queryResult = this.processBoardEntityConditionTargetLogicFourth(localData, 0);
        return queryResult;
    }

    getCollisionRect(outResult) {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0, targetX = 0;
        let entityWeakRef = 0;
        Board.getCurrent(this);
        Board.getCurrent();
        Memory.writeInt32(outResult, (this.positionX + -32.0));
        Memory.writeInt32(outResult, 4, ((this.positionY + -25.0) + -190.0));
        Memory.writeFloat64(outResult, 8, 8.063584005984e-312);
        WeakRef.initEmpty(entityWeakRef, ((this.positionY + -25.0) + -190.0), (this.positionX + -32.0), -190.0);
        WeakRef.copyAssign(entityWeakRef, this.gridItemPropsRef);
        targetX = this.positionX + -32.0;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        if (resolvedEntity != 0) {
            rtClass = GridItemPropertySheet.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        let queryResult = WeakRef.clear(entityWeakRef);
        Memory.writeInt32(outResult, ((resolvedEntity.gridRow) + (targetX)));
        let computedMetric = (((resolvedEntity.prevPositionX) + 64) < 0) ? ((resolvedEntity.prevPositionX) + 65) : ((resolvedEntity.prevPositionX) + 64);
        Memory.writeInt32(outResult, 8, (computedMetric >> 1));
        return queryResult;
    }

    isVisibleOnScreen() {
        return 1;
    }

    takeDamage(damageInfo) {
        let queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let resolvedEntityNext = WeakRef.resolve(this.parent);
        result = resolvedEntityNext;
        workItem = this.parent;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            result = queryResult;
            if (resolvedEntity != 0) {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResultNext = GridItemProtectorShieldSegment.processProtectorShieldSegmentLogic(workItem, this, damageInfo);
                result = queryResultNext;
            }
        }
        return result;
    }

    canReceiveDamage() {
        return 1;
    }

    setupAnimRig() {
        let entityWeakRef = 0;
        this.health = simd_splat_gpr(1148846080);
        Engine.executeHelperVariant113(this, 2);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.assign(this.parent, entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        this.gridOffsetX = 0;
        return queryResult;
    }

    static processBoardEntityConditionTargetLogicFourth(gridItem, target, context) {
        let computedMetric = 0, computedMetricNext = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0;
        Memory.writeInt64(gridItem, 288, Memory.readInt64(target));
        result = gridItem;
        workItem = target;
        if ((context & 1) != 0) {
            Memory.writeFloat32(localData, (((Memory.readInt32(workItem)) << 6) + 232));
            computedMetric = ((Memory.readInt32(workItem, 4)) * 76) + 222;
            Memory.writeFloat32(localDataNext, computedMetric);
            computedMetricNext = result.setPosition(localData);
            result = computedMetricNext;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemProtectorShieldSegment", 320);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemProtectorShieldProps", 224);
        }
    }

    static processProtectorShieldLogicFifth(gridItem) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, timeMgr = 0, targetX = 0, workItemExtra = 0, workItemFifth = 0, targetXNext = 0, targetY = 0, workItemSixth = 0;
        let computedMetric = 0.0, targetXAlt = 0.0, targetYNext = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0, elapsedDuration = 0.0, computedMetricExtra = 0.0;
        Board.getCurrent(gridItem);
        Board.getCurrent();
        let board = Board.getCurrent();
        computedMetricAux = simd_fcvtzs_2s(simd_pack_f32x2((Memory.readFloat32(gridItem, 324) * 64.0), (Memory.readFloat32((gridItem + 324) + 4) * 76.0)));
        let workItemSeventh = ((BitUtils.bitCast(computedMetricAux)) >= 0) ? (BitUtils.bitCast(computedMetricAux)) : ((BitUtils.bitCast(computedMetricAux)) + 1);
        let workItemEighth = ((BitUtils.bitCast(simd_lane_f32(computedMetricAux, 1))) >= 0) ? (BitUtils.bitCast(simd_lane_f32(computedMetricAux, 1))) : ((BitUtils.bitCast(simd_lane_f32(computedMetricAux, 1))) + 1);
        let targetYAlt = ((gridItem.positionY) - (workItemEighth >> 1)) - 24;
        Memory.writeFloat64(gridItem, 368, computedMetricAux);
        Memory.writeInt32(gridItem, 360, ((gridItem.positionX) - (workItemSeventh >> 1)));
        Memory.writeInt32(gridItem, 364, targetYAlt);
        result = board;
        workItem = Memory.readInt32(board, 1092);
        workItemNext = Memory.readInt32(board, 1100);
        targetX = gridItem.positionX;
        workItemExtra = BitUtils.bitCast(computedMetricAux);
        workItemFifth = BitUtils.bitCast(simd_lane_f32(computedMetricAux, 1));
        targetXNext = (gridItem.positionX) - (workItemSeventh >> 1);
        targetY = gridItem.positionY;
        workItemSixth = targetYAlt;
        targetXAlt = gridItem.positionX;
        targetYNext = gridItem.positionY;
        if (workItemSixth < (Memory.readInt32(result, 1092))) {
            Memory.writeInt32(gridItem, 372, (((workItemFifth) - (workItem)) + (workItemSixth)));
            Memory.writeInt32(gridItem, 364, (workItem));
            workItemFifth = ((workItemFifth) - (workItem)) + (workItemSixth);
            workItemSixth = workItem;
        }
        workItem = (workItemNext) + (workItem);
        workItemAlt = (workItemFifth) + (workItemSixth);
        if (workItem < workItemAlt) {
            Memory.writeInt32(gridItem, 372, (((workItemFifth) + (workItem)) - (workItemAlt)));
            workItemFifth = ((workItemFifth) + (workItem)) - (workItemAlt);
        }
        workItem = Memory.readInt32(gridItem, 316);
        if (workItem != 1) {
            if ((workItem) != 3) {
                return result;
            }
            workItemAux = 2;
            computedMetricNext = 1.0;
            computedMetricAlt = 0.0;
        } else {
            workItemAux = 3;
            computedMetricNext = 0.0;
            computedMetricAlt = 1.0;
        }
        timeMgr = TimeManager.getInstance();
        let computedMetricFifth = (timeMgr.curTime - Memory.readFloat32(gridItem, 320)) + (timeMgr.curTime - Memory.readFloat32(gridItem, 320));
        computedMetric = computedMetricFifth;
        if (computedMetric > 0.0) {
            if (computedMetric < 1.0) {
                queryResult = DamageInfo.setDamageFlags(workItemAux);
                result = queryResult;
                targetX = gridItem.positionX;
                workItemExtra = Memory.readInt32(gridItem, 368);
                workItemFifth = Memory.readInt32(gridItem, 372);
                targetXNext = Memory.readInt32(gridItem, 360);
                targetY = gridItem.positionY;
                workItemSixth = Memory.readInt32(gridItem, 364);
                targetXAlt = gridItem.positionX;
                targetYNext = gridItem.positionY;
                computedMetricNext = computedMetricNext + ((computedMetricAlt - computedMetricNext) * queryResult);
            } else {
                elapsedDuration = computedMetricExtra;
            }
        }
        let computedMetricSixth = computedMetricNext * (((workItemSixth) - (targetY)) + (workItemFifth));
        let computedMetricSeventh = computedMetricNext * (((targetXNext) - (targetX)) + (workItemExtra));
        Memory.writeInt32(gridItem, 360, (targetXAlt + ((targetXNext) - (targetX))));
        Memory.writeInt32(gridItem, 364, (targetYNext + (computedMetricNext * ((workItemSixth) - (targetY)))));
        let workItemNinth = (targetXAlt + computedMetricSeventh) - (targetXAlt + ((targetXNext) - (targetX)));
        let computedMetricEighth = (targetYNext + computedMetricSixth) - (targetYNext + (computedMetricNext * ((workItemSixth) - (targetY))));
        Memory.writeInt32(gridItem, 368, workItemNinth);
        Memory.writeInt32(gridItem, 372, computedMetricEighth);
        return result;
    }

    static getProps(gridItem) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(gridItem + 296);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GridItemProtectorShieldProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processProtectorShieldSegmentLogic(gridItem, target, context) {
        let rtClass = 0, isMatch = 0, props = 0, computedMetric = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, workItemAlt = 0;
        result = gridItem;
        workItemNext = context;
        stepGuardSecond: {
            if (target != 0) {
                timeMgr = TimeManager.getInstance();
                Memory.writeInt32(gridItem, 376, (BitUtils.bitCast(timeMgr.curTime)));
                if (gridItem.animRigRef >= 0.0) {
                    timeMgr = Memory.readInt64(context);
                    stepGuard: {
                        if (timeMgr != 0) {
                            rtClass = Zombie.getStaticClass();
                            isMatch = timeMgr.isInstanceOf(rtClass);
                            result = isMatch;
                            if ((result & 1) != 0) break stepGuard;
                        }
                        props = GridItemProtectorShieldSegment.getProps(gridItem);
                        computedMetric = BoardEntity.playSound(gridItem, (props + 200), 0.0);
                        result = computedMetric;
                    }
                    Memory.writeFloat32(gridItem, 312, (gridItem.animRigRef - Memory.readFloat32(context, 8)));
                    if ((gridItem.animRigRef - Memory.readFloat32(context, 8)) <= 0.0) {
                        workItem = Memory.readInt32(gridItem, 316);
                        if (workItem != 0) {
                            if ((workItem) != 3) break stepGuardSecond;
                        }
                    }
                }
            }
            return result;
        }
        let propsNext = GridItemProtectorShieldSegment.getProps(gridItem);
        BoardEntity.playSound(gridItem, (propsNext + 176), 0.0);
        Memory.writeInt32(gridItem, 316, 3);
        if ((Memory.readInt32(gridItem, 316)) != 1) {
            workItemNext = Memory.readInt64(workItemAlt, 16);
            if (workItemNext == 0) {
                allocatedBuffer = Memory.allocate(104);
                Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItemAlt, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                workItemNext = allocatedBuffer;
            }
            Memory.writeInt32(gridItem, 320, (workItemNext.entityFlags));
        }
        return GridItemProtectorShieldSegment.processProtectorShieldLogicFifth(gridItem);
    }

}
