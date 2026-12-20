/**
 * PirateStage extends StageModule
 * Hierarchy: PirateStage -> StageModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class PirateStage extends StageModule {
    constructor() {
        super();
        this.planks = [];
        this.foamRightAnim = null;
        this.foamLeftAnim = null;
        this.breakerRightAnim = null;
        this.nextRightBreaker = null;
        this.currRightBreakerPos = {"x": 0.0, "y": 0.0};
        this.breakerLeftAnim = null;
        this.nextLeftBreaker = null;
        this.currLeftBreakerPos = {"x": 0.0, "y": 0.0};
        this.showingGuides = null;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!PirateStage._cachedRtClass) {
            PirateStage._cachedRtClass = RtClass.create("PirateStage", StageModule.getStaticClass());
            PirateStage.registerReflection();
        }
        return PirateStage._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = PirateStage.ClassDescriptor;
        WeakRef.clear(this.breakerLeftAnim);
        WeakRef.clear(this.breakerRightAnim);
        WeakRef.clear(this.foamLeftAnim);
        WeakRef.clear(this.foamRightAnim);
        result = this.planks;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0;
        this.classDescriptor = PirateStage.ClassDescriptor;
        WeakRef.clear(this.breakerLeftAnim);
        WeakRef.clear(this.breakerRightAnim);
        WeakRef.clear(this.foamLeftAnim);
        WeakRef.clear(this.foamRightAnim);
        result = this.planks;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let result = 0, workItem = 0, computedMetric = 0, computedMetricNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, computedMetricAlt = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        super.handleVirtualGameObjectStep();
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataFifth, simd_insert_u64(0.0, 0, PirateStage.staticDescriptorPrimary));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 168);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        if (Memory.readInt64(result, 168) != Memory.readInt64(result, 176)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricAlt + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricAlt + 8));
            Memory.writeInt64(workItem, 40, localDataSeventh);
            Memory.writeInt64(result, 168, (Memory.readInt64(result, 168) + 48));
        } else {
            Engine.executeHelperVariant45((result + 160), computedMetricAlt);
        }
        let queryResultNext = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, PirateStage.staticDescriptorSecondary));
        localDataAlt = computedMetricNext + 16;
        result = queryResultNext;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultNext, 488);
        if (Memory.readInt64(result, 488) != Memory.readInt64(result, 496)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataAlt + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataAlt + 8));
            Memory.writeInt64(computedMetric, 40, localDataExtra);
            Memory.writeInt64(result, 488, (Memory.readInt64(result, 488) + 48));
        } else {
            Engine.executeHelperVariant45((result + 480), localDataAlt);
        }
        let queryResultAlt = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, PirateStage.staticDescriptorTertiary));
        localDataSixth = computedMetricNext + 16;
        result = queryResultAlt;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultAlt, 456);
        if (Memory.readInt64(result, 456) != Memory.readInt64(result, 464)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataSixth + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataSixth + 8));
            Memory.writeInt64(computedMetric, 40, localDataNext);
            Memory.writeInt64(result, 456, (Memory.readInt64(result, 456) + 48));
        } else {
            Engine.executeHelperVariant45((result + 448), localDataSixth);
        }
        localDataEighth = Sexy_Delegate4_Sexy_Point_const_PlantType_const_std_vector_PlantingReason_int.ClassDescriptor;
        Memory.writeBlock128(localDataNinth, simd_insert_u64(0.0, 0, PirateStage.staticDescriptorFourth));
        let queryResultAux = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot67, localDataEighth);
        return queryResultAux;
    }

    drawModuleForeground() {
        let workItemExtra = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        super.drawModuleForeground();
        result = Memory.readInt64(this.planks);
        workItem = this.planks;
        workItemNext = Memory.readInt64(this.planks + 8);
        workItemAlt = (Memory.readInt64(this.planks + 8) - Memory.readInt64(this.planks)) >> 2;
        workItemAux = Memory.readInt64(this.planks + 8) - Memory.readInt64(this.planks);
        if (((Memory.readInt64(workItem, 8) - result) >> 2) <= 4) {
            PirateStage.processPirateStageStep(workItem, (5 - workItemAlt));
            result = this.planks;
            workItemNext = this.cachedHandle;
            if (workItemNext != result) {
                workItemExtra = ((((workItemNext - result) >> 2) > 1) ? ((workItemNext - result) >> 2) : (0 + 1)) << 2;
                queryResult = Memory.fill(result, 0, workItemExtra);
                result = queryResult;
                this.nextRightBreaker = Number.MAX_VALUE;
                this.nextLeftBreaker = Number.MAX_VALUE;
                this.showingGuides = 0;
                return result;
            }
            this.nextRightBreaker = Number.MAX_VALUE;
            this.nextLeftBreaker = Number.MAX_VALUE;
            this.showingGuides = 0;
            return result;
        }
        if (workItemAux != 20) {
            this.cachedHandle = result + 20;
            workItemNext = result + 20;
        }
        if (workItemNext != result) {
            workItemExtra = ((((workItemNext - result) >> 2) > 1) ? ((workItemNext - result) >> 2) : (0 + 1)) << 2;
            queryResult = Memory.fill(result, 0, workItemExtra);
            result = queryResult;
        }
        this.nextRightBreaker = Number.MAX_VALUE;
        this.nextLeftBreaker = Number.MAX_VALUE;
        this.showingGuides = 0;
        return result;
    }

    handleVirtualPirateStageStep(target, context) {
        let result = 0, workItem = 0, workItemNext = 0;
        result = this;
        workItem = target;
        workItemNext = context;
        if (workItemNext > 4) {
            return 0;
        }
        let workItemAlt = (Memory.readInt32((Memory.readInt64(result, 168)) + (workItemNext << 2))) == 1;
        return workItemAlt | ((workItem) < 5);
    }

    handleVirtualSwashbuckler(target, context) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, workItemSixth = 0, queryResultTenth = 0;
        let workItemFifth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false;
        let queryResult = 0, workItem = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0, targetX = 0, targetXNext = 0, workItemExtra = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResultNext = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResultNext, context, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemAux = context;
        resolvedEntity = queryResultNext;
        targetX = Memory.readInt32(this.planks + (target << 2));
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResult);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntity = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRef);
        enterBranchStep12 = false;
        while (true) {
            if (enterBranchStep12 || ((targetX) == 1)) {
                if (!enterBranchStep12) {
                    workItem = (((Memory.readUint8(resolvedEntity, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntity, 8)) >> 1) : Memory.readInt64((resolvedEntity + 8) + 8);
                    workItemNext = resolvedEntity + 8;
                    workItemAlt = Memory.readUint8(resolvedEntity, 8);
                    if (workItem == 12) {
                        queryResultExtra = Memory.compare(((((workItemAlt) & 1) != 0) ? resolvedEntity.positionX : (workItemNext + 1)), "swashbuckler", 12);
                        result = queryResultExtra;
                        if (result == 0) return result;
                    }
                    resolvedEntity = WeakRef.resolve(context);
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                    if ((Memory.readUint8(resolvedEntity, 555)) != 0) {
                        WeakRef.clear(entityWeakRefNext);
                        return 1;
                    }
                }
                enterBranchStep12 = false;
            }
            resolvedEntity = WeakRef.resolve(context);
            workItemNext = Memory.readUint8(resolvedEntity, 8);
            workItemAlt = resolvedEntity + 8;
            shouldJumpStep10 = false;
            stepGuardSecond: {
                shouldJumpStep9 = false;
                if ((workItemNext & 1) == 0) {
                    workItemNext = workItemNext >> 1;
                    targetXNext = workItemAlt + 1;
                    if (workItemNext >= 12) {
                        shouldJumpStep9 = true;
                    }
                } else {
                    workItemNext = Memory.readInt64(resolvedEntity, 16);
                    targetXNext = resolvedEntity.positionX;
                    if (workItemNext >= 12) {
                        result = targetXNext;
                        resolvedEntity = "swashbuckler";
                        workItemExtra = targetXNext + workItemNext;
                        do {
                            shouldJumpEighth = false;
                            if ((workItemNext - 11) != 0) {
                                queryResultFifth = Memory.findByte(result, 115);
                                targetX = queryResultFifth;
                                shouldJumpSeventh = false;
                                if (targetX != 0) {
                                    queryResultSixth = Memory.compare(targetX, resolvedEntity, 12);
                                    shouldJumpSixth = false;
                                    if (queryResultSixth != 0) {
                                        result = targetX + 1;
                                        workItemNext = workItemExtra - (targetX + 1);
                                        if ((workItemExtra - result) >= 12) {
                                            shouldJumpSixth = true;
                                        }
                                        if (!shouldJumpSixth) {
                                            break stepGuardSecond;
                                        }
                                    }
                                    if (shouldJumpSixth) {
                                        shouldJumpSeventh = true;
                                    }
                                    if (!shouldJumpSeventh) {
                                        if (targetX != workItemExtra) {
                                            if ((targetX - targetXNext) != -1) {
                                                WeakRef.clear(entityWeakRefNext);
                                                return 1;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpSeventh) {
                                    shouldJumpEighth = true;
                                }
                            }
                        } while (shouldJumpEighth);
                    }
                }
                if (shouldJumpStep9) {
                    shouldJumpStep10 = true;
                }
            }
            resolvedEntity = WeakRef.resolve(context);
            workItemNext = Memory.readUint8(workItemAux, 8);
            workItemAlt = workItemAux + 8;
            shouldJumpFourth = false;
            if ((workItemNext & 1) == 0) {
                workItemNext = workItemNext >> 1;
                targetX = workItemAlt + 1;
                if (workItemNext >= 6) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    workItemNext = 18446744073709551615;
                    WeakRef.clear(entityWeakRefNext);
                    workItemAux = workItemNext != -1;
                    return workItemAux;
                }
            }
            enterBranchFifth = Boolean(shouldJumpFourth);
            if (!enterBranchFifth) {
                workItemNext = Memory.readInt64(workItemAux, 16);
                targetX = workItemAux.positionX;
            }
            if (enterBranchFifth || (workItemNext >= 6)) {
                result = targetX;
                workItemAux = "cannon";
                targetXNext = targetX + workItemNext;
                do {
                    shouldJumpThird = false;
                    if ((workItemNext - 5) != 0) {
                        queryResultSeventh = Memory.findByte(result, 99);
                        resolvedEntity = queryResultSeventh;
                        shouldJumpSecond = false;
                        if (resolvedEntity != 0) {
                            queryResultEighth = Memory.compare(resolvedEntity, workItemAux, 6);
                            shouldJumpFirst = false;
                            if (queryResultEighth != 0) {
                                result = resolvedEntity + 1;
                                workItemNext = targetXNext - (resolvedEntity + 1);
                                if ((targetXNext - result) >= 6) {
                                    shouldJumpFirst = true;
                                }
                                if (!shouldJumpFirst) {
                                    workItemNext = 18446744073709551615;
                                    WeakRef.clear(entityWeakRefNext);
                                    workItemAux = workItemNext != -1;
                                    return workItemAux;
                                }
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                if (resolvedEntity != targetXNext) {
                                    workItemNext = resolvedEntity - targetX;
                                    WeakRef.clear(entityWeakRefNext);
                                    workItemAux = workItemNext != -1;
                                    return workItemAux;
                                }
                            }
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                    }
                } while (shouldJumpThird);
            }
            workItemNext = 18446744073709551615;
            WeakRef.clear(entityWeakRefNext);
            workItemAux = workItemNext != -1;
            return workItemAux;
            if (workItemFifth == 7) {
                queryResultNinth = Memory.compare(((((workItemAlt) & 1) != 0) ? resolvedEntity.positionX : (workItemNext + 1)), "pelican", 7);
                result = queryResultNinth;
                if (result == 0) return result;
            }
            resolvedEntity = WeakRef.resolve(context);
            workItemSixth = (((Memory.readUint8(workItemAux, 8)) & 1) == 0) ? ((Memory.readUint8(workItemAux, 8)) >> 1) : Memory.readInt64((workItemAux + 8) + 8);
            workItemNext = workItemAux + 8;
            workItemAlt = Memory.readUint8(workItemAux, 8);
            shouldJumpStep11 = false;
            if (workItemSixth == 7) {
                queryResultTenth = Memory.compare(((((workItemAlt) & 1) != 0) ? workItemAux.positionX : (workItemNext + 1)), "seagull", 7);
                result = queryResultTenth != 0;
                shouldJumpStep11 = true;
            }
            if (shouldJumpStep11) {
                enterBranchStep12 = true;
                continue;
            }
            break;
        }
        return 1;
    }

    getCachedStringList(target) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0;
        let queryResultSlot18 = 0, queryResultSlot19 = 0, queryResultSlot20 = 0, queryResultSlot21 = 0, computedMetricNinth = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0;
        super.handleVirtualStageModuleStepFourth();
        Engine.executeHelperVariant705(localDataSixth);
        Engine.executeHelperVariant706(localDataSixth);
        let targetX = simd_pack_f32x2((Memory.readFloat32(localDataSixth) * target.positionX), (Memory.readFloat32(localDataSeventh) * target.positionX));
        Memory.writeFloat32(localDataSixth, (Memory.readFloat32(localDataSixth) * target.positionX));
        Memory.writeFloat32(localDataSeventh, (Memory.readFloat32(localDataSeventh) * target.positionX));
        let targetXNext = simd_pack_f32x2((target.positionX * Memory.readFloat32(localDataEighth)), (target.positionY * Memory.readFloat32(localDataNinth)));
        Memory.writeFloat32(localDataEighth, (target.positionX * Memory.readFloat32(localDataEighth)));
        Memory.writeFloat32(localDataNinth, (target.positionY * Memory.readFloat32(localDataNinth)));
        let targetY = simd_pack_f32x2((Memory.readFloat32(localDataTenth) * target.positionY), (Memory.readFloat32(localDataSlot11) * target.positionY));
        Memory.writeFloat32(localDataTenth, (Memory.readFloat32(localDataTenth) * target.positionY));
        Memory.writeFloat32(localDataSlot11, (Memory.readFloat32(localDataSlot11) * target.positionY));
        Engine.executeHelperVariant799(target, targetY, Memory.readFloat64(localDataTenth));
        let computedMetricNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 490.0);
        Memory.writeFloat64(localData, computedMetricNext);
        let computedMetricAlt = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 220.0);
        let computedMetricAux = simd_pack_f32x2((Memory.readFloat32(localData) - target.positionZ), (computedMetricAlt - target.entityFlags));
        let vl0_11_x = (Memory.readFloat32(localData) - target.positionZ) * target.positionX;
        let vl0_12_y = (computedMetricAlt - target.entityFlags) * target.positionY;
        computedMetric = simd_frintm_2s(simd_pack_f32x2(vl0_11_x, vl0_12_y));
        let computedMetricExtra = simd_pack_f32x2((target.positionZ + simd_lane_f32(computedMetric, 0)), (target.entityFlags + simd_lane_f32(computedMetric, 1)));
        let vl0_14_x = Memory.readFloat32(target, 16) + (target.positionZ + simd_lane_f32(computedMetric, 0));
        let vl0_15_y = Memory.readFloat32(target, 20) + (target.entityFlags + simd_lane_f32(computedMetric, 1));
        Memory.writeFloat32(target, 16, vl0_14_x);
        Memory.writeFloat32(target, 20, vl0_15_y);
        let targetXAlt = ObjectIdManager.getInstance(simd_pack_f32x2(vl0_14_x, vl0_15_y), target.positionZ, target.positionX, Memory.readFloat64(target, 16));
        ObjectIdManager.lookupHandle(targetXAlt, this.foamRightAnim, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = targetXAlt;
        workItemNext = EngineGlobals.sexyAppInstance;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRef);
                queryResultFifth = ObjectIdManager.getTable(workItem, queryResult);
                result = queryResultFifth;
                if (result != 0) {
                    queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItem = queryResultSixth;
                    break stepGuard;
                }
            }
            workItem = 0;
        }
        WeakRef.clear(entityWeakRef);
        Engine.executeHelperVariant297(workItem, target, localDataSixth);
        Engine.executeHelperVariant800(target);
        Engine.executeHelperVariant799(target);
        let computedMetricFifth = Coords.scaleFloatToScreen(Memory.readInt64(workItemNext), 580.0);
        Memory.writeFloat64(localData, computedMetricFifth);
        let computedMetricSixth = Coords.scaleFloatToScreen(Memory.readInt64(workItemNext), 300.0);
        let computedMetricSeventh = simd_pack_f32x2((Memory.readFloat32(localData) - target.positionZ), (computedMetricSixth - target.entityFlags));
        let vl4_8_x = (Memory.readFloat32(localData) - target.positionZ) * target.positionX;
        let vl4_9_y = (computedMetricSixth - target.entityFlags) * target.positionY;
        computedMetric = simd_frintm_2s(simd_pack_f32x2(vl4_8_x, vl4_9_y));
        let computedMetricEighth = simd_pack_f32x2((target.positionZ + simd_lane_f32(computedMetric, 0)), (target.entityFlags + simd_lane_f32(computedMetric, 1)));
        let vl4_11_x = Memory.readFloat32(target, 16) + (target.positionZ + simd_lane_f32(computedMetric, 0));
        let vl4_12_y = Memory.readFloat32(target, 20) + (target.entityFlags + simd_lane_f32(computedMetric, 1));
        Memory.writeFloat32(target, 16, vl4_11_x);
        Memory.writeFloat32(target, 20, vl4_12_y);
        let targetXAux = ObjectIdManager.getInstance(simd_pack_f32x2(vl4_11_x, vl4_12_y), target.positionZ, target.positionX, Memory.readFloat64(target, 16));
        ObjectIdManager.lookupHandle(targetXAux, this.foamLeftAnim, entityWeakRef);
        let isMatchNext = WeakRef.isNull(entityWeakRef);
        workItem = targetXAux;
        stepGuardSecond: {
            if ((isMatchNext & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultSeventh = ObjectIdManager.getTable(workItem, queryResultNext);
                result = queryResultSeventh;
                if (result != 0) {
                    queryResultEighth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItem = queryResultEighth;
                    break stepGuardSecond;
                }
            }
            workItem = 0;
        }
        WeakRef.clear(entityWeakRef);
        Engine.executeHelperVariant297(workItem, target, localDataSixth);
        Engine.executeHelperVariant800(target);
        Engine.executeHelperVariant799(target);
        let queryResultNinth = Coords.scaleFloatToScreen(Memory.readInt64(workItemNext), this.currRightBreakerPosX);
        let targetXExtra = target.positionZ + Math.floor((queryResultNinth - target.positionZ) * target.positionX);
        Memory.writeFloat32(target, 16, (Memory.readFloat32(target, 16) + targetXExtra));
        let targetXFifth = Coords.scaleFloatToScreen(Memory.readInt64(workItemNext), this.currRightBreakerPosY, target.positionZ, target.positionX, Memory.readFloat32(target, 16));
        let targetYNext = target.entityFlags + Math.floor((targetXFifth - target.entityFlags) * target.positionY);
        Memory.writeFloat32(target, 20, (Memory.readFloat32(target, 20) + targetYNext));
        let targetYAlt = ObjectIdManager.getInstance((Memory.readFloat32(target, 20) + targetYNext), Memory.readFloat32(target, 20), target.positionY);
        ObjectIdManager.lookupHandle(targetYAlt, this.breakerRightAnim, entityWeakRef);
        let isMatchAlt = WeakRef.isNull(entityWeakRef);
        workItem = targetYAlt;
        stepGuardThird: {
            if ((isMatchAlt & 1) == 0) {
                queryResultAlt = WeakRef.getTableId(entityWeakRef);
                queryResultTenth = ObjectIdManager.getTable(workItem, queryResultAlt);
                result = queryResultTenth;
                if (result != 0) {
                    queryResultSlot11 = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItem = queryResultSlot11;
                    break stepGuardThird;
                }
            }
            workItem = 0;
        }
        WeakRef.clear(entityWeakRef);
        Engine.executeHelperVariant297(workItem, target, localDataSixth);
        Engine.executeHelperVariant800(target);
        Engine.executeHelperVariant799(target);
        let queryResultSlot12 = Coords.scaleFloatToScreen(Memory.readInt64(workItemNext), this.currLeftBreakerPosX);
        let targetXSixth = target.positionZ + Math.floor((queryResultSlot12 - target.positionZ) * target.positionX);
        Memory.writeFloat32(target, 16, (Memory.readFloat32(target, 16) + targetXSixth));
        let targetXSeventh = Coords.scaleFloatToScreen(Memory.readInt64(workItemNext), this.currLeftBreakerPosY, target.positionZ, target.positionX, Memory.readFloat32(target, 16));
        let targetYAux = target.entityFlags + Math.floor((targetXSeventh - target.entityFlags) * target.positionY);
        Memory.writeFloat32(target, 20, (Memory.readFloat32(target, 20) + targetYAux));
        let targetYExtra = ObjectIdManager.getInstance((Memory.readFloat32(target, 20) + targetYAux), Memory.readFloat32(target, 20), target.positionY);
        ObjectIdManager.lookupHandle(targetYExtra, this.breakerLeftAnim, entityWeakRef);
        let isMatchAux = WeakRef.isNull(entityWeakRef);
        workItem = targetYExtra;
        stepGuardFourth: {
            if ((isMatchAux & 1) == 0) {
                queryResultAux = WeakRef.getTableId(entityWeakRef);
                queryResultSlot13 = ObjectIdManager.getTable(workItem, queryResultAux);
                result = queryResultSlot13;
                if (result != 0) {
                    queryResultSlot14 = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItem = queryResultSlot14;
                    break stepGuardFourth;
                }
            }
            workItem = 0;
        }
        WeakRef.clear(entityWeakRef);
        Engine.executeHelperVariant297(workItem, target, localDataSixth);
        let queryResultSlot15 = Engine.executeHelperVariant800(target);
        result = queryResultSlot15;
        shouldJumpStep10 = false;
        stepGuardFifth: {
            shouldJumpFirst = false;
            enterBranchSecond = false;
            enterBranchThird = false;
            shouldJumpStep9 = false;
            while (true) {
                shouldJumpEighth = false;
                while (enterBranchThird || true) {
                    enterBranchFourth = Boolean(enterBranchThird);
                    shouldJumpSeventh = false;
                    if (enterBranchFourth || (enterBranchSecond || (this.showingGuides != 0))) {
                        enterBranchFifth = Boolean(enterBranchFourth);
                        shouldJumpSixth = false;
                        if (!enterBranchFifth) {
                            if (enterBranchSecond) {
                                shouldJumpSixth = true;
                            }
                            if (!shouldJumpSixth) {
                                if (((Memory.atomicLoad(PirateStage.staticDescriptorPrimary)) & 1) == 0) {
                                    shouldJumpFirst = true;
                                }
                            }
                        }
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                        if (!shouldJumpSeventh) {
                            if (enterBranchFifth || (!shouldJumpFirst)) {
                                enterBranchThird = false;
                                enterBranchSecond = false;
                                Engine.executeHelperVariant705(entityWeakRef);
                                Engine.executeHelperVariant706(entityWeakRef);
                                queryResultSlot16 = Coords.scaleFloatToScreen(Memory.readInt64(workItemNext), Memory.readFloat32(PirateStage.staticDescriptorSecondary));
                                queryResultSlot17 = Coords.scaleFloatToScreen(Memory.readInt64(workItemNext), Memory.readFloat32(PirateStage.staticDescriptorTertiary), Memory.readFloat32(PirateStage.staticDescriptorTertiary));
                                Memory.writeFloat32(localDataExtra, (queryResultSlot16 + Memory.readFloat32(localDataExtra)));
                                Memory.writeFloat32(localDataFifth, (queryResultSlot17 + Memory.readFloat32(localDataFifth)));
                                queryResultSlot18 = PirateStage.processPirateStageStepSecondary(PirateStage.staticDescriptorFourth, (queryResultSlot17 + Memory.readFloat32(localDataFifth)), Memory.readFloat32(localDataFifth));
                                PirateStage.processStaticArtPrototypeStepSixth(target, queryResultSlot18, entityWeakRef, 0.0, 0.0);
                                if (((Memory.atomicLoad(PirateStage.staticDescriptorFifth)) & 1) == 0) break stepGuardFifth;
                                Engine.executeHelperVariant705(localDataNext);
                                Engine.executeHelperVariant706(localDataNext);
                                queryResultSlot19 = Coords.scaleFloatToScreen(Memory.readInt64(workItemNext), Memory.readFloat32(PirateStage.staticDescriptorEntry6));
                                queryResultSlot20 = Coords.scaleFloatToScreen(Memory.readInt64(workItemNext), Memory.readFloat32(PirateStage.staticDescriptorEntry7), Memory.readFloat32(PirateStage.staticDescriptorEntry7));
                                Memory.writeFloat32(localDataAlt, (queryResultSlot19 + Memory.readFloat32(localDataAlt)));
                                Memory.writeFloat32(localDataAux, (queryResultSlot20 + Memory.readFloat32(localDataAux)));
                                queryResultSlot21 = PirateStage.processPirateStageStepSecondary(PirateStage.staticDescriptorEntry8, (queryResultSlot20 + Memory.readFloat32(localDataAux)), Memory.readFloat32(localDataAux));
                                computedMetricNinth = PirateStage.processStaticArtPrototypeStepSixth(target, queryResultSlot21, localDataNext, 0.0, 0.0);
                                result = computedMetricNinth;
                            }
                        }
                    }
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                        break;
                    }
                    if (!shouldJumpFirst) {
                        return result;
                    }
                    queryResultExtra = NativeRuntime.StaticInitGuard.acquire(PirateStage.staticDescriptorPrimary);
                    if (queryResultExtra == 0) {
                        enterBranchSecond = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpEighth) {
                    shouldJumpStep9 = true;
                    break;
                }
                Memory.writeInt32(PirateStage.staticDescriptorSecondary, 1140981760);
                Memory.writeInt32(PirateStage.staticDescriptorTertiary, 1135542272);
                NativeRuntime.StaticInitGuard.release(PirateStage.staticDescriptorPrimary);
                enterBranchThird = true; continue;
                break;
            }
            if (shouldJumpStep9) {
                shouldJumpStep10 = true;
            }
        }
        let queryResultSlot22 = NativeRuntime.StaticInitGuard.acquire(PirateStage.staticDescriptorFifth);
        if (queryResultSlot22 == 0) {
            Engine.executeHelperVariant705(localDataNext);
            Engine.executeHelperVariant706(localDataNext);
            queryResultSlot19 = Coords.scaleFloatToScreen(Memory.readInt64(workItemNext), Memory.readFloat32(PirateStage.staticDescriptorEntry6));
            queryResultSlot20 = Coords.scaleFloatToScreen(Memory.readInt64(workItemNext), Memory.readFloat32(PirateStage.staticDescriptorEntry7), Memory.readFloat32(PirateStage.staticDescriptorEntry7));
            Memory.writeFloat32(localDataAlt, (queryResultSlot19 + Memory.readFloat32(localDataAlt)));
            Memory.writeFloat32(localDataAux, (queryResultSlot20 + Memory.readFloat32(localDataAux)));
            queryResultSlot21 = PirateStage.processPirateStageStepSecondary(PirateStage.staticDescriptorEntry8, (queryResultSlot20 + Memory.readFloat32(localDataAux)), Memory.readFloat32(localDataAux));
            computedMetricNinth = PirateStage.processStaticArtPrototypeStepSixth(target, queryResultSlot21, localDataNext, 0.0, 0.0);
            return computedMetricNinth;
        }
        Memory.writeInt32(PirateStage.staticDescriptorEntry6, (1145077760));
        Memory.writeInt32(PirateStage.staticDescriptorEntry7, 1135542272);
        NativeRuntime.StaticInitGuard.release(PirateStage.staticDescriptorFifth);
        Engine.executeHelperVariant705(localDataNext);
        Engine.executeHelperVariant706(localDataNext);
        queryResultSlot19 = Coords.scaleFloatToScreen(Memory.readInt64(workItemNext), Memory.readFloat32(PirateStage.staticDescriptorEntry6));
        queryResultSlot20 = Coords.scaleFloatToScreen(Memory.readInt64(workItemNext), Memory.readFloat32(PirateStage.staticDescriptorEntry7), Memory.readFloat32(PirateStage.staticDescriptorEntry7));
        Memory.writeFloat32(localDataAlt, (queryResultSlot19 + Memory.readFloat32(localDataAlt)));
        Memory.writeFloat32(localDataAux, (queryResultSlot20 + Memory.readFloat32(localDataAux)));
        queryResultSlot21 = PirateStage.processPirateStageStepSecondary(PirateStage.staticDescriptorEntry8, (queryResultSlot20 + Memory.readFloat32(localDataAux)), Memory.readFloat32(localDataAux));
        computedMetricNinth = PirateStage.processStaticArtPrototypeStepSixth(target, queryResultSlot21, localDataNext, 0.0, 0.0);
        return computedMetricNinth;
    }

    static processPirateStageStep(zombie, target) {
        let workItemNinth = 0, queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        workItem = Memory.readInt64(zombie, 16);
        workItemAlt = zombie;
        workItemExtra = Memory.readInt64(zombie, 8);
        workItemFifth = target;
        stepGuard: {
            stepGuardThird: {
                stepGuardFourth: {
                    stepGuardSecond: {
                        if (((workItem - Memory.readInt64(workItemAlt, 8)) >> 2) < workItemFifth) {
                            workItemNext = ((workItemExtra - Memory.readInt64(zombie)) >> 2) + target;
                            workItemAux = Memory.readInt64(zombie);
                            workItemNinth = workItemExtra;
                            workItemExtra = workItemExtra - Memory.readInt64(zombie);
                            workItemSeventh = (workItemNinth - Memory.readInt64(zombie)) >> 2;
                            if ((workItemNext >> 62) != 0) break stepGuard;
                            workItem = workItem - workItemAux;
                            if ((workItem >> 2) > (2305843009213693950)) break stepGuardSecond;
                            workItemEighth = ((workItem >> 1) < workItemNext) ? workItemNext : (workItem >> 1);
                            if (workItemEighth == 0) {
                                workItemSixth = 0;
                                break stepGuardThird;
                            }
                            if ((workItemEighth >> 62) == 0) break stepGuardFourth;
                            queryResult = RuntimeError.allocate(16);
                            RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                            Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                            RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                        }
                        queryResultNext = Memory.fill(workItemExtra, 0, (target << 2));
                        Memory.writeInt64(zombie, 8, (workItemExtra + (target << 2)));
                        return queryResultNext;
                    }
                    workItemEighth = 4611686018427387903;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 2);
                workItemSixth = allocatedBuffer;
            }
            queryResultAlt = Memory.fill((workItemSixth + (workItemSeventh << 2)), 0, (target << 2));
            result = queryResultAlt;
            workItemFifth = (workItemSixth + (workItemSeventh << 2)) + (target << 2);
            workItemEighth = workItemSixth + (workItemEighth << 2);
            if (workItemExtra >= 1) {
                queryResultAux = Memory.copy(workItemSixth, workItemAux, workItemExtra);
                result = queryResultAux;
            }
            Memory.writeInt64(zombie, workItemSixth);
            Memory.writeInt64(zombie, 8, workItemFifth);
            Memory.writeInt64(zombie, 16, workItemEighth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processPirateStageStepSecondary(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchNext = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        RtObjectIdMgr.getInstance(zombie, entityWeakRefNext);
        ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRef);
                if (workItem != 0) {
                queryResultExtra = Engine.executeHelperVariant765();
                isMatchNext = workItem.isInstanceOf(queryResultExtra);
                workItem = ((isMatchNext & 1) != 0) ? workItem : 0;
                }
                WeakRef.clear(entityWeakRefNext);
                return workItem;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        if (workItem != 0) {
            queryResultExtra = Engine.executeHelperVariant765();
            isMatchNext = workItem.isInstanceOf(queryResultExtra);
            workItem = ((isMatchNext & 1) != 0) ? workItem : 0;
        }
        WeakRef.clear(entityWeakRefNext);
        return workItem;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PirateStage", 0);
        }
    }

    static processStaticArtPrototypeStepSixth(zombie, target, context, duration, targetX) {
        (zombie.facingDirection).onPostSerialize(zombie + 104);
        let computedMetric = (zombie.facingDirection).onWaveStarted(target, context, (zombie + 40), (((Memory.readUint8(zombie, 84)) == 0) ? PirateStage.staticDescriptorPrimary : (zombie + 56)), Memory.readInt32(zombie, 80), (Memory.readFloat32(zombie, 16) + duration), (Memory.readFloat32(zombie, 20) + targetX));
        return computedMetric;
    }

}
