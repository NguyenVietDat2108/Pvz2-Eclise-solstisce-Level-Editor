/**
 * GridItemProtectorShield extends GridItem
 * Hierarchy: GridItemProtectorShield -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemProtectorShield extends GridItem {
    constructor() {
        super();
        this.shieldParentZombie = null;
        this.shieldHP = null;
        this.shieldState = null;
        this.shieldStateStartTime = null;
        this.shieldSizeX = null;
        this.shieldSizeY = null;
        this.children = [];
        this.shieldArea = {"mX": 0, "mY": 0, "mWidth": 0, "mHeight": 0};
        this.shieldLastHitTime = null;
        this.shieldSlices = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!GridItemProtectorShield._cachedRtClass) {
            GridItemProtectorShield._cachedRtClass = RtClass.create("GridItemProtectorShield", GridItem.getStaticClass());
            GridItemProtectorShield.registerReflection();
        }
        return GridItemProtectorShield._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItem = 0;
        this.classDescriptor = GridItemProtectorShield.ClassDescriptor;
        this.secondaryInterface = GridItemProtectorShield.ClassDescriptor + 544;
        this.processProtectorShieldLogicSecondary();
        entityWeakRefNext = this.shieldSlices;
        if (entityWeakRefNext != 0) {
            result = entityWeakRefNext;
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != result) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 24;
                } while (entityWeakRefNext != entityWeakRef);
                result = this.shieldSlices;
            }
            this.cachedHandleSecondary = entityWeakRefNext;
            Memory.release(result);
        }
        workItem = this.children;
        if (workItem != 0) {
            entityWeakRefNext = this.cachedHandle;
            if (entityWeakRefNext != workItem) {
                do {
                    WeakRef.clear(entityWeakRefNext - 8);
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (workItem != entityWeakRefNext);
                result = this.children;
                this.cachedHandle = workItem;
                Memory.release(result);
                WeakRef.clear(this.shieldParentZombie);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.shieldParentZombie);
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    setPosition() {
        super.setPosition();
        this.processProtectorShieldLogicSixth();
        return this.processProtectorShieldLogicFifth();
    }

    onPositionUpdated(target) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = super.onPositionUpdated();
        result = queryResult;
        if (this.shieldState != 0) {
            workItem = this.shieldSlices;
            if (this.cachedHandleSecondary != workItem) {
                workItemNext = 0;
                workItemAlt = 12;
                workItemAux = 1;
                workItemExtra = GridItemProtectorShield.staticDescriptorPrimary;
                workItemFifth = 12297829382473034411;
                do {
                    Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, workItemExtra));
                    queryResultNext = Engine.executeHelperVariant140(target, Memory.readInt32(workItem + workItemAlt), localDataNext);
                    result = queryResultNext;
                    workItem = this.shieldSlices;
                    workItemNext = workItemNext + 1;
                    workItemAlt = workItemAlt + 24;
                } while ((((this.cachedHandleSecondary - workItem) >> 3) * workItemFifth) > workItemNext);
            }
        }
        return result;
    }

    update() {
        let queryResultNext = 0, resolvedEntityNext = 0, queryResultAlt = 0;
        let result = 0, timeMgr = 0, resolvedEntity = 0;
        super.update();
        let queryResult = this.processProtectorShieldLogicFifth();
        result = queryResult;
        if ((this.shieldState | 2) == 3) {
            queryResultNext = this.processProtectorShieldLogicSixth();
            result = queryResultNext;
            timeMgr = TimeManager.getInstance();
            if ((timeMgr.curTime - this.shieldStateStartTime) >= 0.5) {
                if (this.shieldState == 1) {
                    this.shieldState = 2;
                } else {
                    this.shieldState = 0;
                    this.processProtectorShieldLogicSecondary();
                    resolvedEntityNext = WeakRef.resolve(this.shieldParentZombie);
                    timeMgr = this.shieldParentZombie;
                    if ((resolvedEntityNext & 1) != 0) {
                        resolvedEntity = WeakRef.resolve(timeMgr);
                        if (resolvedEntity != 0) {
                            resolvedEntity = WeakRef.resolve(timeMgr);
                            GridItemProtectorShield.processProtectorShieldLogic(timeMgr);
                        }
                    }
                    queryResultAlt = Board.attachEffectToEntity(this);
                    result = queryResultAlt;
                }
            }
        }
        return result;
    }

    canReceiveDamage() {
        return 1;
    }

    setupAnimRig() {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        this.health = 0;
        Engine.executeHelperVariant113(this, 2);
        this.shieldHP = 1148846080;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign(this.shieldParentZombie, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        this.shieldState = 0;
        this.shieldAreaX = 0;
        this.shieldAreaWidth = 0;
        this.shieldSizeY = 3.0;
        this.shieldLastHitTime = Number.MAX_VALUE;
        this.shieldStateStartTime = 32.0;
        return queryResult;
    }

    static getZombieFutureProtectorProps(gridItem) {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(gridItem + 1088);
        if (resolvedEntity != 0) {
            rtClass = GridItemProtectorShield.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static processProtectorShieldLogic(gridItem) {
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0;
        workItem = (Memory.readInt32(gridItem, 1128)) - 1;
        if (workItem >= 0) {
            Memory.writeInt32(gridItem, 1128, (workItem));
        }
        Memory.writeUint8(gridItem, 1124, 0);
        let queryResult = GridItemProtectorShield.getZombieFutureProtectorProps(gridItem);
        result = queryResult;
        workItemNext = queryResult;
        timeMgr = TimeManager.getInstance();
        Memory.writeFloat32(gridItem, 1132, (timeMgr.curTime + Memory.readFloat32(workItemNext, 640)));
        return timeMgr.curTime + Memory.readFloat32(workItemNext, 640);
    }

    static getStaticClass() {
        if (!ZombieFutureProtectorProps._cachedRtClass) {
            ZombieFutureProtectorProps._cachedRtClass = RtClass.create("ZombieFutureProtectorProps", GridItem.getStaticClass());
            ZombieFutureProtectorProps.registerReflection();
        }
        return ZombieFutureProtectorProps._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ProtectorShieldSlice", 24);
        }
    }

    processProtectorShieldLogicSecondary() {
        let queryResultAux = 0;
        let shouldJumpFirst = false;
        let resolvedEntity = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, entityWeakRef = 0, resolvedEntityNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        result = this;
        resolvedEntityNext = this.cachedHandle;
        workItem = this.children;
        if (result.cachedHandle != result.children) {
            workItemNext = 0;
            workItemAlt = 0;
            do {
                resolvedEntity = WeakRef.resolve(workItem + workItemNext);
                result = resolvedEntity;
                workItem = workItem + workItemNext;
                if ((result & 1) != 0) {
                    resolvedEntityNext = WeakRef.resolve(workItem);
                    result = queryResultAux;
                    if (resolvedEntityNext != 0) {
                        resolvedEntityNext = WeakRef.resolve(this.children + workItemNext);
                        queryResult = Board.attachEffectToEntity(resolvedEntityNext);
                        result = queryResult;
                    }
                }
                resolvedEntityNext = this.cachedHandle;
                workItem = this.children;
                workItemNext = workItemNext + 8;
                workItemAlt = workItemAlt + 1;
            } while (workItemAlt < ((resolvedEntityNext - workItem) >> 3));
        }
        do {
            shouldJumpFirst = false;
            if (workItem != resolvedEntityNext) {
                queryResultNext = WeakRef.clear(resolvedEntityNext - 8);
                result = queryResultNext;
                resolvedEntityNext = resolvedEntityNext - 8;
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        this.cachedHandle = workItem;
        entityWeakRef = this.cachedHandleSecondary;
        resolvedEntityNext = this.shieldSlices;
        if (entityWeakRef != resolvedEntityNext) {
            do {
                queryResultAlt = WeakRef.clear(entityWeakRef - 8);
                result = queryResultAlt;
                entityWeakRef = entityWeakRef - 24;
            } while (resolvedEntityNext != entityWeakRef);
        }
        this.cachedHandleSecondary = resolvedEntityNext;
        return result;
    }

    static processProtectorShieldLogicTertiary(gridItem) {
        let result = 0, entityWeakRef = 0, workItem = 0;
        result = gridItem;
        workItem = Memory.readInt64(gridItem);
        if (Memory.readInt64(result) != 0) {
            result = workItem;
            entityWeakRef = Memory.readInt64(gridItem, 8);
            if (entityWeakRef != result) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 24;
                } while (workItem != entityWeakRef);
                result = Memory.readInt64(gridItem);
            }
            Memory.writeInt64(gridItem, 8, workItem);
            return Memory.release(result);
        }
        return result;
    }

    static processProtectorShieldLogicFourth(gridItem) {
        let result = 0, entityWeakRef = 0, workItem = 0;
        result = gridItem;
        workItem = Memory.readInt64(gridItem);
        if (Memory.readInt64(result) != 0) {
            entityWeakRef = Memory.readInt64(gridItem, 8);
            if (entityWeakRef == workItem) {
                result = workItem;
                Memory.writeInt64(gridItem, 8, workItem);
                return Memory.release(result);
            }
            do {
                WeakRef.clear(entityWeakRef - 8);
                entityWeakRef = entityWeakRef - 8;
            } while (workItem != entityWeakRef);
            result = Memory.readInt64(gridItem);
            Memory.writeInt64(gridItem, 8, workItem);
            return Memory.release(result);
        }
        return result;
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

    processProtectorShieldLogicSixth() {
        let computedMetricFifth = 0, queryResult = 0, computedMetricSixth = 0, computedMetricSeventh = 0, queryResultNext = 0, isMatch = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, computedMetricEighth = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, timeMgr = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0, elapsedDuration = 0.0, computedMetricExtra = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0;
        result = this;
        workItem = this.shieldState;
        computedMetricNext = 0.0;
        stepGuardSecond: {
            if (result.shieldState != 0) {
                stepGuard: {
                    if ((workItem) != 3) {
                        if ((workItem) != 2) {
                            resolvedEntity = 3;
                            computedMetricAlt = 1.0;
                            break stepGuard;
                        }
                        computedMetricNext = 1.0;
                        break stepGuardSecond;
                    }
                    resolvedEntity = 2;
                    computedMetricNext = 1.0;
                    computedMetricAlt = 0.0;
                }
                timeMgr = TimeManager.getInstance();
                computedMetricFifth = (timeMgr.curTime - this.shieldStateStartTime) + (timeMgr.curTime - this.shieldStateStartTime);
                computedMetric = computedMetricFifth;
                if (computedMetric > 0.0) {
                    if (computedMetric < 1.0) {
                        Memory.writeBlock128(localData, elapsedDuration);
                        queryResult = DamageInfo.setDamageFlags(resolvedEntity);
                        result = queryResult;
                        computedMetricNext = Memory.readBlock128(localData) + ((computedMetricAlt - Memory.readBlock128(localData)) * queryResult);
                    } else {
                        elapsedDuration = computedMetricExtra;
                    }
                }
            }
        }
        workItemExtra = this.children;
        if (this.cachedHandle == workItemExtra) {
            return result;
        }
        timeMgr = 0;
        workItemNext = 0;
        workItemAlt = this.positionZ;
        workItemAux = 76;
        computedMetricExtra = simd_pack_f32x2(computedMetricNext, computedMetricNext);
        do {
            resolvedEntity = WeakRef.resolve(workItemExtra + timeMgr);
            computedMetricSixth = simd_insert_u32(BitUtils.bitCast((resolvedEntity.animRigRef) << 6), 1, ((Memory.readInt32(resolvedEntity, 316)) * (workItemAux)));
            computedMetricAux = simd_scvtf_2s(computedMetricSixth);
            computedMetricSeventh = simd_pack_f32x2((Memory.readFloat32(localDataNext) + (computedMetricAlt * simd_lane_f32(computedMetricAux, 0))), (Memory.readFloat32(localDataAlt) + (simd_lane_f32(computedMetricExtra, 1) * simd_lane_f32(computedMetricAux, 1))));
            Memory.writeFloat32(localDataNext, (Memory.readFloat32(localDataNext) + (computedMetricAlt * simd_lane_f32(computedMetricAux, 0))));
            Memory.writeFloat32(localDataAlt, (Memory.readFloat32(localDataAlt) + (simd_lane_f32(computedMetricExtra, 1) * simd_lane_f32(computedMetricAux, 1))));
            queryResultNext = ObjectIdManager.getInstance(computedMetricSeventh, Memory.readFloat64(localDataNext));
            ObjectIdManager.lookupHandle(queryResultNext, (this.children + timeMgr), entityWeakRef);
            isMatch = WeakRef.isNull(entityWeakRef);
            resolvedEntity = queryResultNext;
            stepGuardThird: {
                if ((isMatch & 1) == 0) {
                    queryResultAlt = WeakRef.getTableId(entityWeakRef);
                    queryResultAux = ObjectIdManager.getTable(resolvedEntity, queryResultAlt);
                    result = queryResultAux;
                    if (result != 0) {
                        queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                        resolvedEntity = queryResultExtra;
                        break stepGuardThird;
                    }
                }
                resolvedEntity = 0;
            }
            WeakRef.clear(entityWeakRef);
            computedMetricEighth = resolvedEntity.setPosition(localDataNext);
            result = computedMetricEighth;
            timeMgr = timeMgr + 8;
            workItemNext = workItemNext + 1;
            workItemExtra = this.children;
        } while (workItemNext < ((this.cachedHandle - workItemExtra) >> 3));
        return result;
    }

}
