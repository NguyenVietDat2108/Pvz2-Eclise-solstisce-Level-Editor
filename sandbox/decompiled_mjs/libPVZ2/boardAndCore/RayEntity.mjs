/**
 * RayEntity extends BoardEntity
 * Hierarchy: RayEntity -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class RayEntity extends BoardEntity {
    constructor() {
        super();
        this.data = {"PopAnimName": "", "HitPopAnimName": "", "HitAnimLabel": "idle", "InitialAnimLayerName": "lightningreed_bolt_start", "MainAnimLayerName": "lightningreed_bolt_middle"};
        this.owner = null;
        this.destroyTime = 3.4028235e+38;
        this.decayDelay = 0.0;
        this.endPos = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.tiledRigs = [];
        this.cachedHandle = null;
        this.isStateFlagActive = false;
        this.cachedHandleSecondary = null;
        this.isStateFlagActiveSecondary = false;
        this.cachedHandleTertiary = null;
        this.isStateFlagActiveTertiary = false;
        this.cachedHandleFourth = null;
        this.isStateFlagActiveFourth = false;
        this.cachedHandleFifth = null;
        this.effectTimer = 0.0;
        this.cachedHandleSixth = null;
        this.effectTimerSecondary = 0.0;
        this.effectTimerTertiary = 0.0;
        this.cachedHandleSeventh = null;
        this.cachedHandleEighth = null;
    }

    getRtClass() {
        if (!RayEntity._cachedRtClass) {
            RayEntity._cachedRtClass = RtClass.create("RayEntity", BoardEntity.getStaticClass());
            RayEntity.registerReflection();
        }
        return RayEntity._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, skipSectionFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false;
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = RayEntity.ClassDescriptor;
        this.secondaryInterface = RayEntity.ClassDescriptor + 448;
        workItem = this.tiledRigs;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleSeventh;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.tiledRigs;
            } else {
                result = workItem;
            }
            this.cachedHandleSeventh = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.owner);
        stepGuard: {
            shouldJumpFirst = false;
            enterBranchSecond = false;
            while (true) {
                enterBranchSixth = false;
                while (true) {
                    if (enterBranchSixth || (enterBranchSecond || ((this.isStateFlagActiveFourth & 1) == 0))) {
                        enterBranchSeventh = Boolean(enterBranchSixth);
                        if (!enterBranchSeventh) {
                            enterBranchThird = Boolean(enterBranchSecond);
                            if (!enterBranchThird) {
                                if ((this.isStateFlagActiveTertiary & 1) != 0) {
                                    shouldJumpFirst = true;
                                }
                            }
                        }
                        if (enterBranchSeventh || (enterBranchThird || (!shouldJumpFirst))) {
                            if (!enterBranchSeventh) {
                                skipSectionFourth = Boolean(enterBranchThird);
                            }
                            enterBranchSixth = false;
                            if (!skipSectionFourth) {
                                if ((this.isStateFlagActiveSecondary & 1) != 0) break stepGuard;
                            }
                            skipSectionFourth = false;
                            enterBranchSecond = false;
                            if ((this.isStateFlagActive & 1) != 0) {
                                Memory.release(this.cachedHandleSecondary);
                                if ((this.data & 1) != 0) {
                                    Memory.release(this.cachedHandle);
                                    return super.destroy();
                                }
                                return super.destroy();
                            }
                            if ((this.data & 1) != 0) {
                                Memory.release(this.cachedHandle);
                            }
                            return super.destroy();
                        }
                    }
                    shouldJumpFifth = false;
                    if (!shouldJumpFirst) {
                        Memory.release(this.cachedHandleFifth);
                        if ((this.isStateFlagActiveTertiary & 1) == 0) {
                            shouldJumpFifth = true;
                        }
                    }
                    if (shouldJumpFifth) {
                        enterBranchSixth = true;
                        continue;
                    }
                    break;
                }
                Memory.release(this.cachedHandleFourth);
                if ((this.isStateFlagActiveSecondary & 1) == 0) {
                    enterBranchSecond = true;
                    continue;
                }
                break;
            }
        }
        Memory.release(this.cachedHandleTertiary);
        if ((this.isStateFlagActive & 1) == 0) {
            if ((this.data & 1) != 0) {
                Memory.release(this.cachedHandle);
            }
            return super.destroy();
        }
        Memory.release(this.cachedHandleSecondary);
        if ((this.data & 1) != 0) {
            Memory.release(this.cachedHandle);
            return super.destroy();
        }
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStepSecondary() {
        return;
    }

    handleVirtualGameObjectStepFifth() {
        let queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        result = this;
        workItemAlt = this.tiledRigs;
        if (result.cachedHandleSeventh != result.tiledRigs) {
            workItem = 0;
            workItemNext = 0;
            do {
                resolvedEntity = WeakRef.resolve(workItemAlt + workItem);
                queryResult = Board.attachEffectToEntity(resolvedEntity);
                result = queryResult;
                workItem = workItem + 8;
                workItemNext = workItemNext + 1;
                workItemAlt = this.tiledRigs;
            } while (((this.cachedHandleSeventh - workItemAlt) >> 3) > workItemNext);
        }
        return result;
    }

    handleVirtualRealObjectStepFourth() {
        return 0;
    }

    handleVirtualRealObjectStepVariant15(target) {
        let queryResultSixth = 0, targetXSeventh = 0, targetXEighth = 0, targetXNinth = 0, isMatch = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, computedMetricExtra = 0, computedMetricFifth = 0;
        let computedMetricSixth = 0, computedMetricSeventh = 0, computedMetricEighth = 0, computedMetricNinth = 0, computedMetricTenth = 0, computedMetricSlot11 = 0, computedMetricSlot12 = 0, vl12_12_x = 0, vl12_13_y = 0, vl12_14_x = 0;
        let vl12_15_y = 0, vl12_16_x = 0, vl12_17_y = 0, computedMetricSlot13 = 0, computedMetricSlot14 = 0, computedMetricSlot15 = 0, computedMetricSlot16 = 0, computedMetricSlot17 = 0, computedMetricSlot18 = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRef = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, localDataSlot19 = 0, localDataSlot20 = 0, localDataSlot21 = 0, localDataSlot22 = 0, localDataSlot23 = 0, localDataSlot24 = 0, localDataSlot25 = 0, localDataSlot26 = 0, localDataSlot27 = 0, localDataSlot28 = 0;
        Engine.executeHelperVariant799(target);
        let queryResult = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), this.effectTimerSecondary);
        let queryResultNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), this.effectTimerTertiary);
        let targetX = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), this.positionX);
        let queryResultAlt = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), this.endPosX);
        computedMetricAlt = (queryResultAlt < targetX) ? queryResultAlt : targetX;
        let targetY = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), this.positionY, this.positionY);
        Memory.writeFloat32(localDataSeventh, computedMetricAlt);
        let queryResultAux = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), this.endPosY);
        computedMetricAux = (queryResultAux < targetY) ? queryResultAux : targetY;
        let queryResultExtra = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), this.endPosX, this.endPosX);
        let targetXNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), this.positionX);
        let queryResultFifth = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), this.endPosY);
        let targetYNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), this.positionY);
        let targetYAlt = ((queryResultNext * target.positionY) + (queryResultNext * target.positionY)) + Math.abs(queryResultFifth - targetYNext);
        let targetXAlt = ((queryResult * target.positionX) + (queryResult * target.positionX)) + Math.abs(queryResultExtra - targetXNext);
        let targetXAux = Memory.readFloat32(localDataSeventh) - (queryResult * target.positionX);
        let targetYAux = (computedMetricAux - (queryResultNext * target.positionY)) - target.entityFlags;
        let targetXExtra = target.positionZ + Math.floor((targetXAux - target.positionZ) * target.positionX);
        Engine.executeHelperVariant806(target, targetXExtra, (target.entityFlags + Math.floor(targetYAux * target.positionY)), (target.positionX * targetXAlt), (target.positionY * targetYAlt), targetXExtra, (target.entityFlags + Math.floor(targetYAux * target.positionY)), (target.positionX * targetXAlt), (target.positionY * targetYAlt));
        Engine.executeHelperVariant705(localDataSlot19);
        Engine.executeHelperVariant706(localDataSlot19);
        let targetXFifth = simd_pack_f32x2((Memory.readFloat32(localDataSlot19) * target.positionX), (Memory.readFloat32(localDataSlot20) * target.positionX));
        Memory.writeFloat32(localDataSlot19, (Memory.readFloat32(localDataSlot19) * target.positionX));
        Memory.writeFloat32(localDataSlot20, (Memory.readFloat32(localDataSlot20) * target.positionX));
        let targetXSixth = simd_pack_f32x2((target.positionX * Memory.readFloat32(localDataSlot21)), (target.positionY * Memory.readFloat32(localDataSlot22)));
        Memory.writeFloat32(localDataSlot21, (target.positionX * Memory.readFloat32(localDataSlot21)));
        Memory.writeFloat32(localDataSlot22, (target.positionY * Memory.readFloat32(localDataSlot22)));
        let targetYExtra = simd_pack_f32x2((Memory.readFloat32(localDataSlot23) * target.positionY), (Memory.readFloat32(localDataSlot24) * target.positionY));
        Memory.writeFloat32(localDataSlot23, (Memory.readFloat32(localDataSlot23) * target.positionY));
        Memory.writeFloat32(localDataSlot24, (Memory.readFloat32(localDataSlot24) * target.positionY));
        workItemAlt = this.tiledRigs;
        if (this.cachedHandleSeventh == workItemAlt) {
            queryResultSixth = Engine.executeHelperVariant800(target);
            return queryResultSixth;
        }
        workItem = 0;
        workItemNext = 0;
        do {
            resolvedEntity = WeakRef.resolve(workItemAlt + workItem);
            Memory.writeBlock128(localDataNinth, Memory.readBlock128((resolvedEntity.positionZ) + 124));
            Memory.writeBlock128(localDataSlot13, Memory.readBlock128((resolvedEntity.positionZ) + 140));
            localDataSlot18 = Memory.readInt32((resolvedEntity.positionZ) + 156);
            targetXSeventh = target.positionZ + Math.floor((Memory.readFloat32(localDataSlot11) - target.positionZ) * target.positionX);
            targetXEighth = target.positionZ + Math.floor((Memory.readFloat32(localDataSlot14) - target.positionZ) * target.positionX);
            Memory.writeFloat32(localDataSlot11, targetXSeventh);
            Memory.writeFloat32(localDataSlot14, targetXEighth);
            targetXNinth = ObjectIdManager.getInstance(targetXEighth, Math.floor((Memory.readFloat32(localDataSlot14) - target.positionZ) * target.positionX), targetXSeventh, (Memory.readFloat32(localDataSlot14) - target.positionZ));
            ObjectIdManager.lookupHandle(targetXNinth, (this.tiledRigs + workItem), entityWeakRef);
            isMatch = WeakRef.isNull(entityWeakRef);
            resolvedEntity = targetXNinth;
            computedMetric = Memory.readFloat32(localDataSlot11);
            computedMetricNext = Memory.readFloat32(localDataSlot14);
            stepGuard: {
                if ((isMatch & 1) == 0) {
                    queryResultSeventh = WeakRef.getTableId(entityWeakRef);
                    queryResultEighth = ObjectIdManager.getTable(resolvedEntity, queryResultSeventh);
                    result = queryResultEighth;
                    if (result != 0) {
                        queryResultNinth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                        resolvedEntity = queryResultNinth;
                        break stepGuard;
                    }
                }
                resolvedEntity = 0;
            }
            WeakRef.clear(entityWeakRef);
            Engine.executeHelperVariant705(localDataSlot17);
            computedMetricExtra = simd_pack_f32x2((Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataNinth)), (Memory.readFloat32(localDataSlot20) * Memory.readFloat32(localDataNinth)));
            computedMetricFifth = simd_pack_f32x2((Memory.readFloat32(localDataSlot22) * Memory.readFloat32(localDataTenth)), (Memory.readFloat32(localDataSlot23) * Memory.readFloat32(localDataTenth)));
            computedMetricSixth = simd_pack_f32x2((Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot12)), (Memory.readFloat32(localDataSlot20) * Memory.readFloat32(localDataSlot12)));
            computedMetricSeventh = simd_pack_f32x2((Memory.readFloat32(localDataSlot22) * Memory.readFloat32(localDataSlot13)), (Memory.readFloat32(localDataSlot23) * Memory.readFloat32(localDataSlot13)));
            computedMetricEighth = simd_pack_f32x2((Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot15)), (Memory.readFloat32(localDataSlot20) * Memory.readFloat32(localDataSlot15)));
            computedMetricNinth = simd_pack_f32x2((Memory.readFloat32(localDataSlot22) * Memory.readFloat32(localDataSlot16)), (Memory.readFloat32(localDataSlot23) * Memory.readFloat32(localDataSlot16)));
            computedMetricTenth = simd_pack_f32x2((Memory.readFloat32(localDataSlot25) * Memory.readFloat32(localDataSlot11)), (Memory.readFloat32(localDataSlot26) * Memory.readFloat32(localDataSlot11)));
            computedMetricSlot11 = simd_pack_f32x2((Memory.readFloat32(localDataSlot25) * Memory.readFloat32(localDataSlot14)), (Memory.readFloat32(localDataSlot26) * Memory.readFloat32(localDataSlot14)));
            computedMetricSlot12 = simd_pack_f32x2((Memory.readFloat32(localDataSlot25) * Memory.readFloat32(localDataSlot18)), (Memory.readFloat32(localDataSlot26) * Memory.readFloat32(localDataSlot18)));
            vl12_12_x = (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataNinth)) + (Memory.readFloat32(localDataSlot22) * Memory.readFloat32(localDataTenth));
            vl12_13_y = (Memory.readFloat32(localDataSlot20) * Memory.readFloat32(localDataNinth)) + (Memory.readFloat32(localDataSlot23) * Memory.readFloat32(localDataTenth));
            vl12_14_x = (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot12)) + (Memory.readFloat32(localDataSlot22) * Memory.readFloat32(localDataSlot13));
            vl12_15_y = (Memory.readFloat32(localDataSlot20) * Memory.readFloat32(localDataSlot12)) + (Memory.readFloat32(localDataSlot23) * Memory.readFloat32(localDataSlot13));
            vl12_16_x = (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot15)) + (Memory.readFloat32(localDataSlot22) * Memory.readFloat32(localDataSlot16));
            vl12_17_y = (Memory.readFloat32(localDataSlot20) * Memory.readFloat32(localDataSlot15)) + (Memory.readFloat32(localDataSlot23) * Memory.readFloat32(localDataSlot16));
            computedMetricSlot13 = simd_pack_f32x2((vl12_12_x + (Memory.readFloat32(localDataSlot25) * Memory.readFloat32(localDataSlot11))), (vl12_13_y + (Memory.readFloat32(localDataSlot26) * Memory.readFloat32(localDataSlot11))));
            computedMetricSlot14 = ((Memory.readFloat32(localDataNinth) * Memory.readFloat32(localDataSlot21)) + (Memory.readFloat32(localDataTenth) * Memory.readFloat32(localDataSlot24))) + (Memory.readFloat32(localDataSlot11) * Memory.readFloat32(localDataSlot27));
            computedMetricSlot15 = simd_pack_f32x2((vl12_14_x + (Memory.readFloat32(localDataSlot25) * Memory.readFloat32(localDataSlot14))), (vl12_15_y + (Memory.readFloat32(localDataSlot26) * Memory.readFloat32(localDataSlot14))));
            computedMetricSlot16 = ((Memory.readFloat32(localDataSlot12) * Memory.readFloat32(localDataSlot21)) + (Memory.readFloat32(localDataSlot13) * Memory.readFloat32(localDataSlot24))) + (Memory.readFloat32(localDataSlot14) * Memory.readFloat32(localDataSlot27));
            computedMetricSlot17 = simd_pack_f32x2((vl12_16_x + (Memory.readFloat32(localDataSlot25) * Memory.readFloat32(localDataSlot18))), (vl12_17_y + (Memory.readFloat32(localDataSlot26) * Memory.readFloat32(localDataSlot18))));
            computedMetricSlot18 = ((Memory.readFloat32(localDataSlot15) * Memory.readFloat32(localDataSlot21)) + (Memory.readFloat32(localDataSlot16) * Memory.readFloat32(localDataSlot24))) + (Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot27));
            Memory.writeFloat32(localDataSlot17, (vl12_12_x + (Memory.readFloat32(localDataSlot25) * Memory.readFloat32(localDataSlot11))));
            Memory.writeFloat32(localDataSlot28, (vl12_13_y + (Memory.readFloat32(localDataSlot26) * Memory.readFloat32(localDataSlot11))));
            Memory.writeFloat32(localData, computedMetricSlot14);
            Memory.writeFloat32(localDataNext, (vl12_14_x + (Memory.readFloat32(localDataSlot25) * Memory.readFloat32(localDataSlot14))));
            Memory.writeFloat32(localDataAlt, (vl12_15_y + (Memory.readFloat32(localDataSlot26) * Memory.readFloat32(localDataSlot14))));
            Memory.writeFloat32(localDataAux, computedMetricSlot16);
            Memory.writeFloat32(localDataExtra, (vl12_16_x + (Memory.readFloat32(localDataSlot25) * Memory.readFloat32(localDataSlot18))));
            Memory.writeFloat32(localDataFifth, (vl12_17_y + (Memory.readFloat32(localDataSlot26) * Memory.readFloat32(localDataSlot18))));
            Memory.writeFloat32(localDataSixth, computedMetricSlot18);
            Memory.writeBlock128(entityWeakRef, Memory.readBlock128(localDataSlot17));
            Memory.writeBlock128(localDataEighth, Memory.readBlock128(localDataAlt));
            Engine.executeHelperVariant297(resolvedEntity, target, entityWeakRef, Memory.readBlock128(localDataSlot17), Memory.readBlock128(localDataAlt), computedMetricSlot16, computedMetricSlot17);
            Memory.writeFloat32(localDataSlot11, computedMetric);
            Memory.writeFloat32(localDataSlot14, computedMetricNext);
            resolvedEntity = WeakRef.resolve(this.tiledRigs + workItem);
            Engine.executeHelperVariant294(resolvedEntity, localDataNinth);
            workItem = workItem + 8;
            workItemNext = workItemNext + 1;
            workItemAlt = this.tiledRigs;
        } while (((this.cachedHandleSeventh - workItemAlt) >> 3) > workItemNext);
        queryResultSixth = Engine.executeHelperVariant800(target);
        return queryResultSixth;
    }

    handleVirtualRealObjectStepVariant17() {
        let result = 0, timeMgr = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let queryResult = this.processLightningBoltStepFourth();
        result = queryResult;
        timeMgr = TimeManager.getInstance();
        computedMetric = this.destroyTime;
        computedMetricNext = timeMgr.curTime;
        if (computedMetric == Number.MAX_VALUE) {
            this.destroyTime = computedMetricNext + this.decayDelay;
            computedMetric = computedMetricNext + this.decayDelay;
        }
        if (computedMetricNext < computedMetric) {
            return result;
        }
        return Board.attachEffectToEntity(this);
    }

    isTargetableOnBoard() {
        let targetY = Engine.executeHelperVariant278(this, this.positionY);
        let queryResult = Engine.executeHelperVariant278(this.endPosY);
        Board.getCurrent();
        let workItem = (targetY < queryResult) ? queryResult : targetY;
        return BoardEntity.computeRenderOrder(412000, workItem, 0);
    }

    getEntityTypeMask() {
        return 16;
    }

    handleVirtualAnimation(target) {
        let queryResultSixth = 0, queryResultSeventh = 0, rtClassAlt = 0, queryResultEighth = 0, queryResultNinth = 0, targetXNext = 0, queryResultTenth = 0, targetY = 0, computedMetricEighth = 0, queryResultSlot11 = 0;
        let queryResultSlot12 = 0, queryResultSlot13 = 0, randomRoll = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, rtClass = 0, queryResultAux = 0, rtClassNext = 0, isMatchNext = 0, queryResultExtra = 0, isMatchAlt = 0, queryResultFifth = 0, vl23_1_y = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0;
        let targetX = 0.0, elapsedDuration = 0.0, computedMetricSeventh = 0.0, elapsedDurationNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefNext = 0, localDataFifth = 0, localDataSixth = 0;
        let resolvedEntityAlt = WeakRef.resolve(target);
        resolvedEntity = target;
        shouldJumpSeventh = false;
        shouldJumpStep10 = false;
        if ((resolvedEntityAlt & 1) != 0) {
            resolvedEntityNext = WeakRef.resolve(target);
            shouldJumpSixth = false;
            shouldJumpStep9 = false;
            if (resolvedEntityNext != 0) {
                queryResult = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResult, target, entityWeakRef);
                isMatch = WeakRef.isNull(entityWeakRef);
                resolvedEntityNext = queryResult;
                if ((isMatch & 1) != 0) {
                    shouldJumpStep9 = true;
                }
                if (!shouldJumpStep9) {
                    queryResultNext = WeakRef.getTableId(entityWeakRef);
                    queryResultSixth = ObjectIdManager.getTable(resolvedEntityNext, queryResultNext);
                    result = queryResultSixth;
                    if (result == 0) {
                        shouldJumpStep9 = true;
                    }
                    if (!shouldJumpStep9) {
                        queryResultSeventh = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                        resolvedEntityNext = queryResultSeventh;
                        shouldJumpSixth = true;
                    }
                }
            }
            if (shouldJumpStep9) {
                shouldJumpStep10 = true;
            }
            if (!shouldJumpStep10) {
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                }
            }
        }
        skipSectionStep11 = Boolean(shouldJumpStep10);
        if (!skipSectionStep11) {
            skipSectionEighth = Boolean(shouldJumpSeventh);
        }
        if (!skipSectionStep11) {
            if (!skipSectionEighth) {
                this.endPosX = 1148846080;
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionEighth) {
                this.endPosZ = 0;
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionEighth) {
                this.endPosY = this.positionY;
            }
        }
        do {
            if (!skipSectionStep11) {
                if (!skipSectionEighth) {
                    Engine.executeHelperVariant468(this.data, entityWeakRefNext);
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionEighth) {
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionEighth) {
                    WeakRef.clear(entityWeakRefNext);
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionEighth) {
                    rtClassAlt = PopAnimRig.getStaticClass();
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionEighth) {
                    queryResultEighth = Engine.executeHelperVariant289(resolvedEntity, rtClassAlt);
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionEighth) {
                    localDataSixth = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionEighth) {
                    PopAnimRig.playClipWithCallback(queryResultEighth, "animation", 0, localDataSixth);
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionEighth) {
                    workItemNext = queryResultEighth;
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionEighth) {
                    workItemAux = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionEighth) {
                    this.processRayEntityStep(workItemNext, 0.0);
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionEighth) {
                    WeakRef.initEmpty(entityWeakRefNext);
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionEighth) {
                    WeakRef.copyAssign(entityWeakRefNext, (workItemNext + 8));
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionEighth) {
                    WeakRef.initEmpty(entityWeakRef);
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionEighth) {
                    WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionEighth) {
                    result = this.cachedHandleSeventh;
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionEighth) {
                    resolvedEntityNext = this.tiledRigs;
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionEighth) {
                    if (result < this.cachedHandleEighth) {
                        WeakRef.copyHandle(result, entityWeakRef);
                        this.cachedHandleSeventh = this.cachedHandleSeventh + 8;
                    } else {
                        RayEntity.processRayEntityStepSecondary(resolvedEntityNext, entityWeakRef);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionEighth) {
                    WeakRef.clear(entityWeakRef);
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionEighth) {
                    WeakRef.clear(entityWeakRefNext);
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionEighth) {
                    localDataNext = 0;
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionEighth) {
                    localDataAlt = 0;
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionEighth) {
                    RayEntity.processGraveBusterStepFifth(workItemNext, this.isStateFlagActiveTertiary, localDataNext);
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionEighth) {
                    queryResultNinth = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), this.endPosX);
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionEighth) {
                    targetXNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), this.positionX, this.positionX);
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionEighth) {
                    queryResultTenth = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), this.endPosY, this.endPosY);
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionEighth) {
                    targetY = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), this.positionY, this.positionY);
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionEighth) {
                    computedMetricEighth = ((queryResultNinth - targetXNext) * (queryResultNinth - targetXNext)) + ((queryResultTenth - targetY) * (queryResultTenth - targetY));
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionEighth) {
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionEighth) {
                    workItemExtra = EngineGlobals.sexyAppInstance;
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionEighth) {
                    computedMetricExtra = Math.sqrt(computedMetricEighth);
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionEighth) {
                    if (StreamRuntime.flushOverflow(computedMetricExtra, computedMetricExtra)) {
                        queryResultAlt = Math.sqrt();
                        computedMetricSeventh = queryResultAlt;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionEighth) {
                    computedMetricFifth = simd_scvtf(Memory.readFloat32(localDataAlt));
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionEighth) {
                    queryResultSlot11 = Coords.scaleFloatToScreen(Memory.readInt64(workItemExtra), this.activeClipName, Memory.readFloat32(localDataAlt));
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionEighth) {
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionEighth) {
                    result = queryResultSlot11;
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionEighth) {
                    computedMetricFifth = computedMetricFifth - queryResultSlot11;
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionEighth) {
                    if ((computedMetricFifth - result) < computedMetricExtra) {
                        Memory.writeBlock128(localData, Memory.readBlock128(RayEntity.staticDescriptorPrimary));
                        workItemNext = this.isStateFlagActiveFourth;
                        workItemAlt = "animation%d";
                        workItemFifth = localDataFifth + 8;
                        do {
                            computedMetricSixth = simd_scvtf(Memory.readFloat32(localDataAlt));
                            queryResultSlot12 = Coords.scaleFloatToScreen(Memory.readInt64(workItemExtra), this.effectTimer, Memory.readFloat32(localDataAlt));
                            result = queryResultSlot12;
                            shouldJumpStep12 = false;
                            if ((computedMetricSixth - result) >= 0.0) {
                                rtClass = PopAnimRig.getStaticClass();
                                queryResultSlot13 = Engine.executeHelperVariant289(resolvedEntity, rtClass);
                                Memory.writeBlock128(entityWeakRefNext, Memory.readBlock128(localData));
                                queryResultAux = RandomGenerator.getGlobal();
                                randomRoll = RandomGenerator.nextInt(entityWeakRefNext, queryResultAux, entityWeakRefNext);
                                Engine.executeHelperVariant725(workItemAlt, (randomRoll + 2), entityWeakRef);
                                Memory.writeInt32(workItemFifth, 24, 0);
                                Memory.writeInt64(workItemFifth, 8, 0);
                                Memory.writeInt64(workItemFifth, 16, 0);
                                Memory.writeInt64(workItemFifth, 0);
                                PopAnimRig.playClipWithCallback(queryResultSlot13, entityWeakRef, 0, localDataFifth);
                                workItemAux = queryResultSlot13;
                                this.processRayEntityStep(workItemAux, elapsedDurationNext);
                                WeakRef.initEmpty(entityWeakRefNext);
                                WeakRef.copyAssign(entityWeakRefNext, (workItemAux + 8));
                                WeakRef.initEmpty(entityWeakRef);
                                WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                                result = this.cachedHandleSeventh;
                                if (result < this.cachedHandleEighth) {
                                    WeakRef.copyHandle(result, entityWeakRef);
                                    this.cachedHandleSeventh = this.cachedHandleSeventh + 8;
                                } else {
                                    RayEntity.processRayEntityStepSecondary(resolvedEntityNext, entityWeakRef);
                                }
                                WeakRef.clear(entityWeakRef);
                                WeakRef.clear(entityWeakRefNext);
                                if ((this.cachedHandleSeventh - this.tiledRigs) == 16) {
                                    RayEntity.processGraveBusterStepFifth(workItemAux, workItemNext, localDataNext);
                                }
                                computedMetricSixth = simd_scvtf(Memory.readFloat32(localDataAlt));
                                queryResultSlot14 = Coords.scaleFloatToScreen(Memory.readInt64(workItemExtra), this.effectTimer, Memory.readFloat32(localDataAlt));
                                result = queryResultSlot14;
                                computedMetricFifth = computedMetricFifth + (computedMetricSixth - queryResultSlot14);
                                if ((computedMetricFifth + (computedMetricSixth - result)) < computedMetricExtra) {
                                    shouldJumpStep12 = true;
                                }
                            }
                        } while (shouldJumpStep12);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionEighth) {
                    return result;
                }
            }
            skipSectionStep11 = false;
            if (!skipSectionEighth) {
                resolvedEntityNext = 0;
            }
            skipSectionEighth = false;
            WeakRef.clear(entityWeakRef);
            shouldJumpThird = false;
            stepGuard: {
                shouldJumpSecond = false;
                if (resolvedEntityNext != 0) {
                    rtClassNext = Plant.getStaticClass();
                    isMatchNext = resolvedEntityNext.isInstanceOf(rtClassNext);
                    shouldJumpFirst = false;
                    if ((isMatchNext & 1) != 0) {
                        queryResultExtra = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResultExtra, target, entityWeakRef);
                        isMatchAlt = WeakRef.isNull(entityWeakRef);
                        resolvedEntityNext = queryResultExtra;
                        if ((isMatchAlt & 1) != 0) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            queryResultFifth = WeakRef.getTableId(entityWeakRef);
                            queryResultSlot15 = ObjectIdManager.getTable(resolvedEntityNext, queryResultFifth);
                            result = queryResultSlot15;
                            if (result == 0) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                queryResultSlot16 = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                                resolvedEntity = queryResultSlot16;
                                WeakRef.clear(entityWeakRef);
                                targetX = resolvedEntity.positionX;
                                computedMetricAux = resolvedEntity.positionZ;
                                break stepGuard;
                            }
                        }
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    resolvedEntityNext = WeakRef.resolve(target);
                    if (((Memory.readUint8(resolvedEntity, 104)) & BitUtils.bitMask(2)) == 0) {
                        resolvedEntity.handleVirtualRealObjectStepEighth(entityWeakRef);
                        Memory.writeInt32(resolvedEntity, 88, entityWeakRef);
                        Memory.writeFloat64(resolvedEntity, 92, Memory.readFloat64(localDataAux));
                        Memory.writeInt32(resolvedEntity, 100, localDataExtra);
                        Memory.writeInt32(resolvedEntity, 104, ((Memory.readInt32(resolvedEntity, 104)) | 4));
                        computedMetric = entityWeakRef;
                        computedMetricNext = localDataExtra;
                        workItem = BitUtils.toUint32Bits(Memory.readFloat64(localDataAux));
                    } else {
                        computedMetric = resolvedEntity.renderScale;
                        computedMetricNext = resolvedEntity.teamFlags;
                        workItem = Memory.readInt32(resolvedEntity, 92);
                    }
                    vl23_1_y = (computedMetricNext * 0.5) + workItem;
                    targetX = simd_pack_f32x2(computedMetric, vl23_1_y);
                    computedMetricAux = 0.0;
                }
            }
            skipSectionFourth = Boolean(shouldJumpThird);
            shouldJumpStep14 = false;
            repeatStep5: while (true) {
                if (!skipSectionFourth) {
                    elapsedDuration = simd_scvtf_2s(Memory.readFloat64(this.cachedHandleSixth));
                }
                if (!skipSectionFourth) {
                    this.endPosX = computedMetricAlt + simd_lane_f32(elapsedDuration, 0);
                }
                if (!skipSectionFourth) {
                    this.endPosY = simd_lane_f32(targetX, 1) + simd_lane_f32(elapsedDuration, 1);
                }
                if (!skipSectionFourth) {
                    this.endPosZ = computedMetricAux + 0.0;
                }
                if (!skipSectionFourth) {
                    this.getEffect_PopAnim(simd_pack_f32x2((computedMetricAlt + simd_lane_f32(elapsedDuration, 0)), (simd_lane_f32(targetX, 1) + simd_lane_f32(elapsedDuration, 1))), (computedMetricAux + 0.0), elapsedDuration, 0.0);
                }
                shouldJumpStep13 = false;
                if (!skipSectionFourth) {
                    shouldJumpStep13 = true;
                }
                if (shouldJumpStep13) {
                    shouldJumpStep14 = true;
                    break;
                }
                skipSectionFourth = false;
                resolvedEntity = 0;
                WeakRef.clear(entityWeakRef);
                targetX = resolvedEntity.positionX;
                computedMetricAux = resolvedEntity.positionZ;
                continue repeatStep5;
                break;
            }
        } while (shouldJumpStep14);
    }

    handleVirtualRayEntityStep(outResult) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = this;
        workItem = this.data;
        workItemNext = outResult;
        stepGuard: {
            if (((Memory.readUint8(result, 128)) & 1) == 0) {
                Memory.writeInt64(outResult, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(outResult, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(result, 136);
                if (workItemAlt >= -16) break stepGuard;
                workItemAux = Memory.readInt64(result, 144);
                if (workItemAlt < 23) {
                    Memory.writeUint8(outResult, (workItemAlt << 1));
                    workItemNext = outResult + 1;
                    if (workItemAlt != 0) {
                        queryResult = Memory.copy(workItemNext, workItemAux, workItemAlt);
                        result = queryResult;
                        Memory.writeUint8(workItemNext + workItemAlt, 0);
                        return result;
                    }
                    Memory.writeUint8(workItemNext + workItemAlt, 0);
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                Memory.writeInt64(outResult, 8, workItemAlt);
                Memory.writeInt64(outResult, 16, allocatedBuffer);
                Memory.writeInt64(outResult, (((workItemAlt + 16) & 18446744073709551600) | 1));
                workItemNext = allocatedBuffer;
                queryResult = Memory.copy(workItemNext, workItemAux, workItemAlt);
                result = queryResult;
                Memory.writeUint8(workItemNext + workItemAlt, 0);
            }
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    static processGraveBusterStepFourth(zombie, target, context, options) {
        let computedMetricSlot20 = 0, computedMetricSlot21 = 0, computedMetricSlot22 = 0, computedMetricSlot23 = 0, computedMetricSlot24 = 0, computedMetricSlot25 = 0, computedMetricSlot26 = 0, computedMetricSlot27 = 0, queryResultNext = 0, targetXSeventh = 0;
        let workItemSlot31 = 0, workItemSlot29 = 0, workItemSlot30 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false;
        let targetX = 0, workItem = 0, healthThreshold = 0, vl10_3_x = 0, vl10_4_y = 0, vl10_5_x = 0, vl10_6_y = 0, vl10_7_x = 0, vl10_8_y = 0, vl10_9_x = 0, vl10_10_y = 0, vl10_11_x = 0, vl10_12_y = 0, vl10_13_x = 0, vl10_14_y = 0, vl10_15_x = 0, vl10_16_y = 0, vl10_17_x = 0, vl10_18_y = 0, vl10_19_x = 0, vl10_20_y = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, vl10_35_x = 0, vl10_36_y = 0, vl10_37_x = 0, vl10_38_y = 0, computedMetricSixth = 0, computedMetricSeventh = 0, computedMetricEighth = 0, vl15_2_x = 0, vl15_3_y = 0, vl15_4_x = 0, vl15_5_y = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, queryResult = 0;
        let workItemSlot17 = 0, workItemSlot18 = 0, targetXNext = 0, targetXAlt = 0, targetXAux = 0, targetXExtra = 0, workItemSlot19 = 0, computedMetricNinth = 0, workItemSlot20 = 0, workItemSlot21 = 0, workItemSlot22 = 0, workItemSlot23 = 0, workItemSlot24 = 0, workItemSlot25 = 0, workItemSlot26 = 0, workItemSlot27 = 0, workItemSlot28 = 0, targetXFifth = 0;
        let computedMetricTenth = 0.0, computedMetricSlot11 = 0.0, computedMetricSlot12 = 0.0, computedMetricSlot13 = 0.0, computedMetricSlot14 = 0.0, computedMetricSlot15 = 0.0, computedMetricSlot16 = 0.0, computedMetricSlot17 = 0.0;
        let computedMetricSlot18 = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, computedMetricSlot19 = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, localDataSlot19 = 0, localDataSlot20 = 0, localDataSlot21 = 0, localDataSlot22 = 0, localDataSlot23 = 0, localDataSlot24 = 0, localDataSlot25 = 0, localDataSlot26 = 0, localDataSlot27 = 0, localDataSlot28 = 0, localDataSlot29 = 0, localDataSlot30 = 0, localDataSlot31 = 0, localDataSlot32 = 0, localDataSlot33 = 0, localDataSlot34 = 0, localDataSlot35 = 0, localDataSlot36 = 0, localDataSlot37 = 0, localDataSlot38 = 0, localDataSlot39 = 0, localDataSlot40 = 0, localDataSlot41 = 0;
        localDataEighth = target;
        workItemSlot20 = zombie;
        workItemSlot22 = options;
        workItemSlot23 = context;
        workItemSlot25 = workItemSlot29;
        workItemSlot26 = workItemSlot30;
        if ((Memory.readUint8((workItemSlot20.positionZ) + 177)) != 0) {
            Engine.executeHelperVariant794();
            Memory.writeUint8((zombie.positionZ) + 177, 0);
        }
        computedMetricSlot19 = 1.0;
        Memory.writeBlock128(localDataSixth, Memory.readBlock128(RayEntity.staticDescriptorPrimary));
        let targetXSixth = Memory.readInt64((options.positionX) + 32) + ((Memory.readFloat32(options, 12)) * 56);
        localDataSeventh = targetXSixth + 8;
        workItemSlot21 = targetXSixth;
        shouldJumpThird = false;
        enterBranchStep11 = false;
        enterBranchStep12 = false;
        shouldJumpStep18 = false;
        while (true) {
            shouldJumpStep17 = false;
            while (enterBranchStep12 || true) {
                enterBranchStep13 = Boolean(enterBranchStep12);
                shouldJumpStep16 = false;
                if (enterBranchStep13 || (enterBranchStep11 || (((Memory.readInt64(workItemSlot21, 8) - Memory.readInt64(workItemSlot21)) >> 2) >= 1))) {
                    enterBranchStep14 = Boolean(enterBranchStep13);
                    shouldJumpStep15 = false;
                    if (!enterBranchStep14) {
                        if (enterBranchStep11) {
                            shouldJumpStep15 = true;
                        }
                        if (!shouldJumpStep15) {
                            localData = localDataEighth + 1;
                            targetXNext = Memory.readInt64(workItemSlot21);
                            workItemSlot20 = 0;
                            workItemSlot27 = 36;
                            computedMetricSlot17 = 0.0;
                            shouldJumpSecond = false;
                        }
                    }
                    if (shouldJumpStep15) {
                        shouldJumpStep16 = true;
                    }
                    if (!shouldJumpStep16) {
                        do {
                            if (!enterBranchStep14) {
                                targetX = Memory.readInt64((workItemSlot22.positionX) + 112) + (Memory.readInt32(targetXNext + (workItemSlot20 << 2)) * workItemSlot27);
                                targetXAux = Memory.readInt32(targetXNext + (workItemSlot20 << 2));
                                workItemSlot24 = targetX;
                                workItemSlot28 = targetX + 6;
                                targetXFifth = Memory.readInt64((workItemSlot22.positionX) + 112);
                                if ((Memory.readUint8(workItemSlot24, 6)) != 0) {
                                    workItem = Memory.readInt64((Memory.readInt64((workItemSlot22.maxBaseHealth + (Memory.readInt32(workItemSlot24) << 6)) + 8)) + 64);
                                    computedMetricSlot19 = workItem;
                                    healthThreshold = Memory.readBlock128((Memory.readInt64((workItemSlot22.maxBaseHealth + (Memory.readInt32(workItemSlot24) << 6)) + 8)) + 48);
                                    computedMetricSlot18 = healthThreshold;
                                } else {
                                    computedMetricSlot19 = Memory.readInt64((targetXFifth + (targetXAux * workItemSlot27)) + 28);
                                    computedMetricSlot18 = Memory.readBlock128((targetXFifth + (targetXAux * workItemSlot27)) + 12);
                                }
                                Memory.writeBlock128(localDataSixth, computedMetricSlot18);
                                localDataSlot11 = targetXAux;
                                stepGuard: {
                                    if (workItemSlot26 != 0) {
                                        if ((Memory.readUint8(workItemSlot28)) == 0) {
                                            RayEntity.processGraveBusterStepVariant14(workItemSlot26, localDataSixth, localDataSlot39);
                                            localDataExtra = localDataSlot41;
                                            Memory.writeBlock128(localDataNext, Memory.readBlock128(localDataSlot39));
                                            break stepGuard;
                                        }
                                    }
                                    localDataExtra = computedMetricSlot19;
                                    Memory.writeBlock128(localDataNext, Memory.readBlock128(localDataSixth));
                                    Engine.executeHelperVariant705(localDataSlot30);
                                    localDataSlot30 = Memory.readInt32((Memory.readInt64(localDataNinth, 32)) + 40);
                                    localDataSlot31 = 0;
                                    localDataSlot34 = Memory.readInt32((Memory.readInt64(localDataNinth, 32)) + 40);
                                    localDataSlot35 = 0;
                                    localDataSlot32 = 0;
                                    localDataSlot38 = 1.0;
                                    Engine.executeHelperVariant705(localDataSlot21);
                                    vl10_3_x = Memory.readFloat32(localDataSlot30) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 124);
                                    vl10_4_y = Memory.readFloat32(localDataSlot31) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 124);
                                    vl10_5_x = Memory.readFloat32(localDataSlot33) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 128);
                                    vl10_6_y = Memory.readFloat32(localDataSlot34) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 128);
                                    vl10_7_x = Memory.readFloat32(localDataSlot30) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 136);
                                    vl10_8_y = Memory.readFloat32(localDataSlot31) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 136);
                                    vl10_9_x = Memory.readFloat32(localDataSlot33) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 140);
                                    vl10_10_y = Memory.readFloat32(localDataSlot34) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 140);
                                    vl10_11_x = Memory.readFloat32(localDataSlot30) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 148);
                                    vl10_12_y = Memory.readFloat32(localDataSlot31) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 148);
                                    vl10_13_x = Memory.readFloat32(localDataSlot33) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 152);
                                    vl10_14_y = Memory.readFloat32(localDataSlot34) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 152);
                                    vl10_15_x = Memory.readFloat32(localDataSlot36) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 132);
                                    vl10_16_y = Memory.readFloat32(localDataSlot37) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 132);
                                    vl10_17_x = Memory.readFloat32(localDataSlot36) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 144);
                                    vl10_18_y = Memory.readFloat32(localDataSlot37) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 144);
                                    vl10_19_x = Memory.readFloat32(localDataSlot36) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 156);
                                    vl10_20_y = Memory.readFloat32(localDataSlot37) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 156);
                                    computedMetric = (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 124) * Memory.readFloat32(localDataSlot32)) + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 128) * Memory.readFloat32(localDataSlot35));
                                    computedMetricNext = (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 136) * Memory.readFloat32(localDataSlot32)) + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 140) * Memory.readFloat32(localDataSlot35));
                                    computedMetricAlt = (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 148) * Memory.readFloat32(localDataSlot32)) + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 152) * Memory.readFloat32(localDataSlot35));
                                    computedMetricAux = computedMetric + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 132) * Memory.readFloat32(localDataSlot38));
                                    computedMetricExtra = computedMetricNext + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 144) * Memory.readFloat32(localDataSlot38));
                                    computedMetricFifth = computedMetricAlt + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 156) * Memory.readFloat32(localDataSlot38));
                                    Memory.writeFloat32(localDataSlot21, ((vl10_3_x + vl10_5_x) + vl10_15_x));
                                    Memory.writeFloat32(localDataSlot22, ((vl10_4_y + vl10_6_y) + vl10_16_y));
                                    Memory.writeFloat32(localDataSlot23, computedMetricAux);
                                    Memory.writeFloat32(localDataSlot24, ((vl10_7_x + vl10_9_x) + vl10_17_x));
                                    Memory.writeFloat32(localDataSlot25, ((vl10_8_y + vl10_10_y) + vl10_18_y));
                                    Memory.writeFloat32(localDataSlot26, computedMetricExtra);
                                    Memory.writeFloat32(localDataSlot27, ((vl10_11_x + vl10_13_x) + vl10_19_x));
                                    Memory.writeFloat32(localDataSlot28, ((vl10_12_y + vl10_14_y) + vl10_20_y));
                                    Memory.writeFloat32(localDataSlot29, computedMetricFifth);
                                    Engine.executeHelperVariant705(localDataSlot12, computedMetricAux, simd_pack_f32x2(((vl10_7_x + vl10_9_x) + vl10_17_x), ((vl10_8_y + vl10_10_y) + vl10_18_y)), computedMetricExtra, simd_pack_f32x2(((vl10_11_x + vl10_13_x) + vl10_19_x), ((vl10_12_y + vl10_14_y) + vl10_20_y)));
                                    localDataSlot20 = 1.0;
                                    Memory.writeBlock128(localDataSlot12, Memory.readBlock128(localDataNext));
                                    localDataSlot16 = localDataExtra;
                                    localDataSlot17 = localDataFifth;
                                    Engine.executeHelperVariant705(localDataSlot39);
                                    computedMetricSlot20 = simd_pack_f32x2((Memory.readFloat32(localDataSlot12) * Memory.readFloat32(localDataSlot21)), (Memory.readFloat32(localDataSlot13) * Memory.readFloat32(localDataSlot21)));
                                    computedMetricSlot21 = simd_pack_f32x2((Memory.readFloat32(localDataSlot15) * Memory.readFloat32(localDataSlot22)), (Memory.readFloat32(localDataSlot16) * Memory.readFloat32(localDataSlot22)));
                                    computedMetricSlot22 = simd_pack_f32x2((Memory.readFloat32(localDataSlot12) * Memory.readFloat32(localDataSlot24)), (Memory.readFloat32(localDataSlot13) * Memory.readFloat32(localDataSlot24)));
                                    computedMetricSlot23 = simd_pack_f32x2((Memory.readFloat32(localDataSlot15) * Memory.readFloat32(localDataSlot25)), (Memory.readFloat32(localDataSlot16) * Memory.readFloat32(localDataSlot25)));
                                    computedMetricSlot24 = simd_pack_f32x2((Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot23)), (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot23)));
                                    computedMetricSlot25 = simd_pack_f32x2((Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot26)), (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot26)));
                                    vl10_35_x = (Memory.readFloat32(localDataSlot12) * Memory.readFloat32(localDataSlot21)) + (Memory.readFloat32(localDataSlot15) * Memory.readFloat32(localDataSlot22));
                                    vl10_36_y = (Memory.readFloat32(localDataSlot13) * Memory.readFloat32(localDataSlot21)) + (Memory.readFloat32(localDataSlot16) * Memory.readFloat32(localDataSlot22));
                                    vl10_37_x = (Memory.readFloat32(localDataSlot12) * Memory.readFloat32(localDataSlot24)) + (Memory.readFloat32(localDataSlot15) * Memory.readFloat32(localDataSlot25));
                                    vl10_38_y = (Memory.readFloat32(localDataSlot13) * Memory.readFloat32(localDataSlot24)) + (Memory.readFloat32(localDataSlot16) * Memory.readFloat32(localDataSlot25));
                                    computedMetricSlot26 = simd_pack_f32x2((vl10_35_x + (Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot23))), (vl10_36_y + (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot23))));
                                    computedMetricSixth = ((Memory.readFloat32(localDataSlot21) * Memory.readFloat32(localDataSlot14)) + (Memory.readFloat32(localDataSlot22) * Memory.readFloat32(localDataSlot17))) + (Memory.readFloat32(localDataSlot23) * Memory.readFloat32(localDataSlot20));
                                    computedMetricSlot27 = simd_pack_f32x2((vl10_37_x + (Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot26))), (vl10_38_y + (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot26))));
                                    computedMetricSeventh = ((Memory.readFloat32(localDataSlot24) * Memory.readFloat32(localDataSlot14)) + (Memory.readFloat32(localDataSlot25) * Memory.readFloat32(localDataSlot17))) + (Memory.readFloat32(localDataSlot26) * Memory.readFloat32(localDataSlot20));
                                    Memory.writeFloat32(localDataNext, (vl10_35_x + (Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot23))));
                                    Memory.writeFloat32(localDataAlt, (vl10_36_y + (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot23))));
                                    Memory.writeFloat32(localDataAux, computedMetricSixth);
                                    Memory.writeFloat32(localDataSlot39, 60, (vl10_37_x + (Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot26))));
                                    Memory.writeFloat32(localDataSlot39, 64, (vl10_38_y + (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot26))));
                                    Memory.writeFloat32(localDataFifth, computedMetricSeventh);
                                    workItemSlot21 = 1.0;
                                    workItemSlot25 = workItemSlot25;
                                    workItemSlot27 = 36;
                                }
                                targetXAux = localDataSlot11;
                                shouldJumpFirst = false;
                                if ((Memory.readUint8(workItemSlot28)) != 0) {
                                    workItemSlot27 = Memory.readInt64((workItemSlot22.maxBaseHealth + (Memory.readInt32(workItemSlot24) << 6)) + 8);
                                    if (((workItemSlot25) & 1) == 0) {
                                        shouldJumpFirst = true;
                                    }
                                    if (!shouldJumpFirst) {
                                        queryResultNext = RayEntity.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                                        localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                                        workItemSlot27 = 36;
                                    }
                                } else if (((workItemSlot25) & 1) != 0) {
                                    computedMetricEighth = Memory.readInt64((Memory.readInt64((Memory.readInt64(localDataNinth, 32)) + 104)) + 56) + (Memory.readInt16((targetXFifth + (targetXAux * workItemSlot27)) + 4) * 80);
                                    localDataSlot41 = Memory.readInt64(computedMetricEighth, 68);
                                    Memory.writeBlock128(localDataSlot39, Memory.readBlock128(computedMetricEighth + 52));
                                    vl15_2_x = Memory.readFloat32(localDataSlot39) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 44);
                                    vl15_3_y = Memory.readFloat32(localDataSlot40) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 44);
                                    Memory.writeFloat32(localDataSlot39, vl15_2_x);
                                    Memory.writeFloat32(localDataSlot40, vl15_3_y);
                                    vl15_4_x = Memory.readFloat32(localDataSlot39, 12) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 44);
                                    vl15_5_y = Memory.readFloat32(localDataSlot39, 16) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 44);
                                    Memory.writeFloat32(localDataSlot39, 12, vl15_4_x);
                                    Memory.writeFloat32(localDataSlot39, 16, vl15_5_y);
                                    RayEntity.processGraveBusterStepVariant14(localDataNext, localDataSlot39, simd_pack_f32x2(vl15_4_x, vl15_5_y), Memory.readFloat64(localDataSlot39, 12), localDataSlot30);
                                    computedMetricTenth = simd_scvtf(Memory.readFloat32(computedMetricEighth, 8));
                                    computedMetricSlot11 = simd_scvtf(Memory.readFloat32(computedMetricEighth, 12));
                                    workItemNext = ((Memory.readInt32(workItemSlot23)) | (Memory.readInt32(workItemSlot23, 4))) | (Memory.readInt32(workItemSlot23, 8));
                                    targetXNext = Memory.readInt32(workItemSlot23, 4);
                                    targetXAux = Memory.readInt32(workItemSlot23);
                                    targetXExtra = Memory.readInt32(workItemSlot23, 12);
                                    workItemSlot19 = Memory.readInt32(workItemSlot23, 8);
                                    computedMetricNinth = ((Memory.readFloat32(localDataSlot30) * computedMetricSlot17) + (Memory.readFloat32(localDataSlot31) * computedMetricSlot17)) + Memory.readFloat32(localDataSlot32);
                                    workItemSlot21 = computedMetricEighth;
                                    workItemAlt = computedMetricTenth;
                                    computedMetricTenth = ((Memory.readFloat32(localDataSlot33) * computedMetricSlot17) + (Memory.readFloat32(localDataSlot34) * computedMetricSlot11)) + Memory.readFloat32(localDataSlot35);
                                    workItemAux = computedMetricSlot11;
                                    computedMetricSlot11 = ((Memory.readFloat32(localDataSlot30) * computedMetricSlot17) + (Memory.readFloat32(localDataSlot31) * computedMetricSlot11)) + Memory.readFloat32(localDataSlot32);
                                    computedMetricSlot12 = ((Memory.readFloat32(localDataSlot33) * workItemAlt) + (Memory.readFloat32(localDataSlot34) * workItemAux)) + Memory.readFloat32(localDataSlot35);
                                    computedMetricSlot13 = ((Memory.readFloat32(localDataSlot30) * workItemAlt) + (Memory.readFloat32(localDataSlot31) * workItemAux)) + Memory.readFloat32(localDataSlot32);
                                    computedMetricSlot14 = ((Memory.readFloat32(localDataSlot30) * workItemAlt) + (Memory.readFloat32(localDataSlot31) * computedMetricSlot17)) + Memory.readFloat32(localDataSlot32);
                                    computedMetricSlot15 = ((Memory.readFloat32(localDataSlot33) * computedMetricSlot17) + (Memory.readFloat32(localDataSlot34) * computedMetricSlot17)) + Memory.readFloat32(localDataSlot35);
                                    computedMetricSlot16 = ((Memory.readFloat32(localDataSlot33) * workItemAlt) + (Memory.readFloat32(localDataSlot34) * computedMetricSlot17)) + Memory.readFloat32(localDataSlot35);
                                    if ((workItemNext | targetXExtra) != 0) {
                                        targetXAlt = computedMetricSlot16;
                                    } else {
                                        Memory.writeInt32(workItemSlot23, (computedMetricNinth));
                                        Memory.writeInt32(workItemSlot23, 4, computedMetricSlot16);
                                        targetXNext = computedMetricSlot16;
                                        targetXAlt = computedMetricSlot16;
                                        targetXAux = computedMetricNinth;
                                    }
                                    workItemExtra = (((workItemSlot19) + (targetXAux)) < (computedMetricNinth)) ? (computedMetricNinth) : ((workItemSlot19) + (targetXAux));
                                    workItemFifth = (((targetXExtra) + (targetXNext)) < computedMetricSlot15) ? computedMetricSlot15 : ((targetXExtra) + (targetXNext));
                                    workItemSixth = ((((targetXAux) > (computedMetricNinth)) ? (computedMetricNinth) : (targetXAux)) > computedMetricSlot14) ? computedMetricSlot14 : (((targetXAux) > (computedMetricNinth)) ? (computedMetricNinth) : (targetXAux));
                                    workItemSeventh = (workItemExtra < computedMetricSlot14) ? computedMetricSlot14 : workItemExtra;
                                    workItemEighth = ((((targetXNext) > computedMetricSlot15) ? computedMetricSlot15 : (targetXNext)) > (targetXAlt)) ? (targetXAlt) : (((targetXNext) > computedMetricSlot15) ? computedMetricSlot15 : (targetXNext));
                                    workItemNinth = (workItemSixth > computedMetricSlot13) ? computedMetricSlot13 : workItemSixth;
                                    workItemTenth = (workItemSeventh < computedMetricSlot13) ? computedMetricSlot13 : workItemSeventh;
                                    workItemSlot11 = (workItemEighth > computedMetricSlot12) ? computedMetricSlot12 : workItemEighth;
                                    workItemSlot12 = (((workItemFifth < (targetXAlt)) ? (targetXAlt) : workItemFifth) < computedMetricSlot12) ? computedMetricSlot12 : ((workItemFifth < (targetXAlt)) ? (targetXAlt) : workItemFifth);
                                    workItemSlot13 = (workItemNinth > computedMetricSlot11) ? computedMetricSlot11 : workItemNinth;
                                    workItemSlot14 = (workItemTenth < computedMetricSlot11) ? computedMetricSlot11 : workItemTenth;
                                    workItemSlot15 = (workItemSlot11 > computedMetricTenth) ? computedMetricTenth : workItemSlot11;
                                    workItemSlot16 = (workItemSlot12 < computedMetricTenth) ? computedMetricTenth : workItemSlot12;
                                    Memory.writeInt32(workItemSlot23, workItemSlot13);
                                    Memory.writeInt32(workItemSlot23, 4, workItemSlot15);
                                    Memory.writeInt32(workItemSlot23, 8, (workItemSlot14 - workItemSlot13));
                                    Memory.writeInt32(workItemSlot23, 12, (workItemSlot16 - workItemSlot15));
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                    break;
                                }
                            }
                            enterBranchStep12 = false;
                            enterBranchStep11 = false;
                            targetXNext = Memory.readInt64(workItemSlot21);
                            workItemSlot20 = workItemSlot20 + 1;
                        } while (workItemSlot20 < ((Memory.readInt64(localDataSeventh) - targetXNext) >> 2));
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            return localDataTenth;
                        }
                    }
                }
                if (shouldJumpStep16) {
                    shouldJumpStep17 = true;
                    break;
                }
                if (!shouldJumpThird) {
                    return 0;
                }
                targetXSeventh = (((Memory.readUint8(workItemSlot27.positionX + 8)) & 1) == 0) ? ((Memory.readUint8(workItemSlot27.positionX + 8)) >> 1) : Memory.readInt64((workItemSlot27.positionX) + 16);
                workItemSlot31 = (((Memory.readUint8(localDataEighth)) & 1) == 0) ? ((Memory.readUint8(localDataEighth)) >> 1) : Memory.readInt64(localDataEighth, 8);
                workItemSlot18 = targetXSeventh;
                targetXNext = workItemSlot27.positionX + 8;
                targetXAlt = Memory.readUint8(workItemSlot27.positionX + 8);
                targetXAux = (Memory.readUint8(workItemSlot27.positionX + 8)) >> 1;
                targetXExtra = workItemSlot27.positionX;
                workItemSlot19 = Memory.readUint8(localDataEighth);
                shouldJumpStep10 = false;
                if (workItemSlot18 == workItemSlot31) {
                    workItemSlot17 = (((workItemSlot19) & 1) == 0) ? localData : Memory.readInt64(localDataEighth, 16);
                    shouldJumpSeventh = false;
                    if (((targetXAlt) & 1) == 0) {
                        shouldJumpFourth = false;
                        if (workItemSlot18 == 0) {
                            queryResultNext = RayEntity.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                            localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                            workItemSlot27 = 36;
                            shouldJumpFourth = true;
                        }
                        if (shouldJumpFourth) {
                            shouldJumpSeventh = true;
                        }
                        if (!shouldJumpSeventh) {
                            targetXNext = targetXNext + 1;
                            targetXAlt = -targetXAux;
                            shouldJumpSixth = false;
                            do {
                                shouldJumpFifth = false;
                                if ((Memory.readUint8(targetXNext)) != (Memory.readUint8(workItemSlot17))) {
                                    queryResultNext = RayEntity.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                                    localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                                    workItemSlot27 = 36;
                                    shouldJumpFifth = true;
                                }
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                    break;
                                }
                                workItemSlot17 = workItemSlot17 + 1;
                                targetXNext = targetXNext + 1;
                                targetXAlt = targetXAlt + 1;
                            } while (targetXAlt != 0);
                            if (shouldJumpSixth) {
                                shouldJumpSeventh = true;
                            }
                            if (!shouldJumpSeventh) {
                                queryResultNext = RayEntity.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                                localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                                workItemSlot27 = 36;
                                shouldJumpSeventh = true;
                            }
                        }
                    }
                    if (shouldJumpSeventh) {
                        shouldJumpStep10 = true;
                    }
                    if (!shouldJumpStep10) {
                        shouldJumpEighth = false;
                        if (workItemSlot18 == 0) {
                            queryResultNext = RayEntity.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                            localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                            workItemSlot27 = 36;
                            shouldJumpEighth = true;
                        }
                        if (shouldJumpEighth) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            queryResult = Memory.compare();
                            shouldJumpStep9 = false;
                            if (queryResult == 0) {
                                queryResultNext = RayEntity.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                                localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                                workItemSlot27 = 36;
                                shouldJumpStep9 = true;
                            }
                            if (shouldJumpStep9) {
                                shouldJumpStep10 = true;
                            }
                        }
                    }
                }
                if (shouldJumpStep10) {
                    enterBranchStep11 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep17) {
                shouldJumpStep18 = true;
                break;
            }
            queryResultNext = RayEntity.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
            localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
            workItemSlot27 = 36;
            enterBranchStep12 = true; continue;
            break;
        }
    }

    static processGraveBusterStepFifth(zombie, target, context) {
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, computedMetric = 0, localDataExtra = 0;
        computedMetric = Memory.readInt32((zombie.positionZ) + 156);
        Memory.writeBlock128(localDataAux, Memory.readBlock128((zombie.positionZ) + 140));
        Memory.writeBlock128(localDataAlt, Memory.readBlock128((zombie.positionZ) + 124));
        Engine.executeHelperVariant705(localDataExtra);
        Engine.executeHelperVariant706(localDataExtra);
        Memory.writeInt32((zombie.positionZ) + 156, localDataNext);
        Memory.writeBlock128((zombie.positionZ) + 140, Memory.readBlock128(localData));
        Memory.writeBlock128((zombie.positionZ) + 124, Memory.readBlock128(localDataExtra));
        if ((Memory.readUint8(zombie, 129)) != 0) {
            Memory.writeFloat32((zombie.positionZ) + 124, (-Memory.readFloat32((zombie.positionZ) + 124)));
        }
        Memory.writeUint8((zombie.positionZ) + 177, 1);
        let computedMetricNext = RayEntity.processGraveBusterStepFourth(zombie, target, context, Memory.readInt64((zombie.positionZ) + 96), 0, 0);
        Memory.writeInt32((zombie.positionZ) + 156, computedMetric);
        Memory.writeBlock128((zombie.positionZ) + 140, Memory.readBlock128(localDataAux));
        Memory.writeBlock128((zombie.positionZ) + 124, Memory.readBlock128(localDataAlt));
        Memory.writeUint8((zombie.positionZ) + 177, 1);
        return computedMetricNext;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("RayEntityData", 128);
        }
    }

    static processLightningBoltStepFourth(zombie) {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = zombie;
        computedMetric = zombie.animRigRef;
        if (Memory.readInt64(result, 320) != result.animRigRef) {
            workItem = 0;
            workItemNext = 0;
            workItemAux = TimeMgr.ClassDescriptor;
            do {
                resolvedEntity = WeakRef.resolve(computedMetric + workItem);
                computedMetric = Memory.readInt64(workItemAlt, 16);
                if (computedMetric == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(workItemAlt, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, workItemAux);
                    computedMetric = allocatedBuffer;
                }
                queryResult = Engine.executeHelperVariant293(resolvedEntity, computedMetric.entityFlags, computedMetric.gridCol);
                result = queryResult;
                computedMetric = zombie.animRigRef;
                workItem = workItem + 8;
                workItemNext = workItemNext + 1;
            } while (((Memory.readInt64(zombie, 320) - computedMetric) >> 3) > workItemNext);
        }
        return result;
    }

    static getEffect_PopAnim(zombie) {
        let computedMetricAlt = 0, queryResult = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let board = 0, rtClass = 0, computedMetric = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0;
        result = zombie;
        workItem = Memory.readUint8(zombie, 152);
        workItemNext = zombie + 152;
        shouldJumpFirst = false;
        if (((Memory.readUint8(result, 152)) & 1) == 0) {
            if ((workItem >> 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                return result;
            }
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        if (enterBranchSecond || (Memory.readInt64(zombie, 160) != 0)) {
            Memory.writeBlock128(localData, zombie.maxHealth);
            Board.getCurrent();
            Memory.writeBlock128(localData, simd_pack_f32x2(Memory.readFloat32(localData), Memory.readFloat32((zombie + 288) + 0)));
            Board.getCurrent();
            board = Board.getCurrent();
            rtClass = Effect_PopAnim.getStaticClass();
            Board.spawnEffectPopAnim(board, rtClass);
            Engine.executeHelperVariant468(zombie, entityWeakRef);
            workItemNext = queryResult;
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            EffectPopAnim.attachRig(resolvedEntity, workItemNext, 0);
            computedMetricNext = simd_scvtf_2s(Memory.readBlock128(localData));
            WeakRef.clear(entityWeakRef, simd_pack_f32x2(96.0, 114.0) , computedMetricNext);
            EffectPopAnim.playEffectClip(resolvedEntity, (zombie + 176), 0);
            computedMetricAlt = simd_pack_f32x2((zombie.gridItemTypeRef - (simd_lane_f32(computedMetricNext, 0) + 96.0)), (Memory.readFloat32(zombie, 276) - (simd_lane_f32(computedMetricNext, 1) + 114.0)));
            Memory.writeFloat32(localDataNext, (zombie.gridItemTypeRef - (simd_lane_f32(computedMetricNext, 0) + 96.0)));
            Memory.writeFloat32(localDataAlt, (Memory.readFloat32(zombie, 276) - (simd_lane_f32(computedMetricNext, 1) + 114.0)));
            EffectPopAnim.setPosition3D(resolvedEntity, localDataNext, -1);
            computedMetric = zombie.isTargetableOnBoard();
            Memory.writeInt32(resolvedEntity, 28, (computedMetric + 1));
            result = computedMetric;
        }
        return result;
    }

    processRayEntityStep(target, duration) {
        let queryResultAlt = 0;
        let workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0;
        let computedMetricFifth = 0.0, elapsedDuration = 0.0, computedMetricSixth = 0.0;
        let localData = 0, localDataNext = 0;
        let queryResult = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), this.endPosX);
        let targetX = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), this.positionX, this.positionX);
        let queryResultNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), this.endPosY, this.endPosY);
        let targetY = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), this.positionY, this.positionY);
        let computedMetricSeventh = Math.sqrt(((queryResult - targetX) * (queryResult - targetX)) + ((queryResultNext - targetY) * (queryResultNext - targetY)));
        workItem = EngineGlobals.sexyAppInstance;
        computedMetric = computedMetricSeventh;
        computedMetricNext = ((queryResult - targetX) * (queryResult - targetX)) + ((queryResultNext - targetY) * (queryResultNext - targetY));
        elapsedDuration = duration;
        computedMetricAux = queryResult - targetX;
        computedMetricExtra = queryResultNext - targetY;
        if (StreamRuntime.flushOverflow(computedMetric, computedMetric)) {
            queryResultAlt = Math.sqrt(computedMetricFifth);
            computedMetric = queryResultAlt;
        }
        if (computedMetric != 0.0) {
            computedMetricAux = computedMetricAux / computedMetric;
            computedMetricExtra = computedMetricExtra / computedMetric;
        }
        Engine.executeHelperVariant705(computedMetricEighth);
        Engine.executeHelperVariant706(computedMetricEighth);
        let queryResultAux = Coords.scaleIntToScreen(Memory.readInt64(workItem), 4294967231);
        let queryResultExtra = Coords.scaleIntToScreen(Memory.readInt64(workItem), -100);
        Memory.writeFloat32(localDataNext, (Memory.readFloat32(localDataNext) + queryResultAux));
        Memory.writeFloat32(localData, (Memory.readFloat32(localData) + queryResultExtra));
        let queryResultFifth = Math.acos(computedMetricSixth, queryResultExtra);
        Memory.writeFloat32(localDataNext, (Memory.readFloat32(localDataNext) + computedMetricAlt));
        computedMetric = (computedMetricExtra > 0.0) ? (6.2831855 - queryResultFifth) : queryResultFifth;
        Memory.writeFloat32(localData, (Memory.readFloat32(localData) + 0.0));
        Engine.executeHelperVariant124(computedMetricEighth, computedMetric, (Memory.readFloat32(localData) + 0.0), 0.0);
        let targetXNext = Coords.scaleFloatToScreen(Memory.readInt64(workItem), this.positionX);
        let targetYNext = Coords.scaleFloatToScreen(Memory.readInt64(workItem), this.positionY, this.positionY);
        Memory.writeFloat32(localDataNext, (targetXNext + Memory.readFloat32(localDataNext)));
        Memory.writeFloat32(localData, (targetYNext + Memory.readFloat32(localData)));
        let queryResultSixth = Engine.executeHelperVariant294(target, computedMetricEighth, (targetYNext + Memory.readFloat32(localData)), Memory.readFloat32(localData));
        return queryResultSixth;
    }

    static processRayEntityStepSecondary(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemSixth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, entityWeakRefNext = 0, workItemExtra = 0, workItemFifth = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemNext = Memory.readInt64(zombie);
        entityWeakRef = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        workItemAux = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemFifth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemFifth == 0) {
                            workItemAlt = 0;
                            break stepGuard;
                        }
                        if ((workItemFifth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemFifth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemFifth << 3);
                workItemAlt = allocatedBuffer;
            }
            queryResultNext = WeakRef.copyHandle((workItemAlt + (entityWeakRef << 3)), target);
            result = queryResultNext;
            workItemSixth = entityWeakRef;
            entityWeakRef = workItemAlt + (entityWeakRef << 3);
            workItemAux = (workItemAlt + (workItemSixth << 3)) + 8;
            entityWeakRefNext = Memory.readInt64(zombie);
            workItemExtra = Memory.readInt64(zombie, 8);
            if (workItemExtra != entityWeakRefNext) {
                do {
                    WeakRef.initEmpty(entityWeakRef - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRef - 8), (workItemExtra - 8));
                    result = queryResultAlt;
                    entityWeakRef = entityWeakRef - 8;
                    workItemExtra = workItemExtra - 8;
                } while (entityWeakRefNext != workItemExtra);
                entityWeakRefNext = Memory.readInt64(zombie, 8);
                workItemExtra = Memory.readInt64(zombie);
            } else {
                workItemExtra = entityWeakRefNext;
            }
            Memory.writeInt64(zombie, entityWeakRef);
            Memory.writeInt64(zombie, 8, workItemAux);
            Memory.writeInt64(zombie, 16, (workItemAlt + (workItemFifth << 3)));
            if (entityWeakRefNext != workItemExtra) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefNext - 8);
                    result = queryResultAux;
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (workItemExtra != entityWeakRefNext);
            }
            if (workItemExtra != 0) {
                return Memory.release(workItemExtra);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processGraveBusterStepVariant14(zombie, target, outResult) {
        let computedMetric = simd_pack_f32x2((Memory.readFloat32(target) * Memory.readFloat32(zombie)), (Memory.readFloat32(target, 4) * Memory.readFloat32(zombie)));
        let computedMetricNext = simd_pack_f32x2((Memory.readFloat32(target) * Memory.readFloat32(zombie, 12)), (Memory.readFloat32(target, 4) * Memory.readFloat32(zombie, 12)));
        let computedMetricAlt = simd_pack_f32x2((Memory.readFloat32(target, 12) * Memory.readFloat32(zombie, 4)), (Memory.readFloat32(target, 16) * Memory.readFloat32(zombie, 4)));
        let computedMetricAux = simd_pack_f32x2((Memory.readFloat32(target, 12) * Memory.readFloat32(zombie, 16)), (Memory.readFloat32(target, 16) * Memory.readFloat32(zombie, 16)));
        let computedMetricExtra = (Memory.readFloat32(zombie) * Memory.readFloat32(target, 8)) + (Memory.readFloat32(zombie, 4) * Memory.readFloat32(target, 20));
        let computedMetricFifth = (Memory.readFloat32(zombie, 12) * Memory.readFloat32(target, 8)) + (Memory.readFloat32(zombie, 16) * Memory.readFloat32(target, 20));
        let vl0_7_x = (Memory.readFloat32(target) * Memory.readFloat32(zombie)) + (Memory.readFloat32(target, 12) * Memory.readFloat32(zombie, 4));
        let vl0_8_y = (Memory.readFloat32(target, 4) * Memory.readFloat32(zombie)) + (Memory.readFloat32(target, 16) * Memory.readFloat32(zombie, 4));
        let vl0_9_x = (Memory.readFloat32(target) * Memory.readFloat32(zombie, 12)) + (Memory.readFloat32(target, 12) * Memory.readFloat32(zombie, 16));
        let vl0_10_y = (Memory.readFloat32(target, 4) * Memory.readFloat32(zombie, 12)) + (Memory.readFloat32(target, 16) * Memory.readFloat32(zombie, 16));
        Memory.writeFloat32(outResult, vl0_7_x);
        Memory.writeFloat32(outResult, 4, vl0_8_y);
        Memory.writeFloat32(outResult, 12, vl0_9_x);
        Memory.writeFloat32(outResult, 16, vl0_10_y);
        Memory.writeFloat32(outResult, 8, (Memory.readFloat32(zombie, 8) + computedMetricExtra));
        Memory.writeFloat32(outResult, 20, (computedMetricFifth + Memory.readFloat32(zombie, 20)));
        return;
    }

}
