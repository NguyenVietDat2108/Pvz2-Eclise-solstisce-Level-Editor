/**
 * SharkMinion extends BoardEntity
 * Hierarchy: SharkMinion -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class SharkMinion extends BoardEntity {
    constructor() {
        super();
        this.sharkEffect = null;
        this.motionStartTime = 3.4028235e+38;
        this.motionEndTime = 3.4028235e+38;
        this.motionStartPosition = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.motionEndPosition = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.autoSpawnApproved = false;
        this.attackApproved = false;
        this.attackTargetPosition = {"mX": 0, "mY": 0};
        this.currentParameters = {"AppearanceMotionDuration": 0.0, "AppearanceMaxRandomDelay": 0.0, "SubmergeMotionDuration": 0.0, "SubmergeMotionDistanceInTiles": 0.0, "DelayFromSubmergeToAttack": 0.0};
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.isStateFlagActive = false;
        this.cachedHandleFourth = null;
        this.effectTimer = 0.0;
        this.effectTimerSecondary = 0.0;
        this.effectTimerTertiary = 0.0;
        this.effectTimerFourth = 0.0;
    }

    getRtClass() {
        if (!SharkMinion._cachedRtClass) {
            SharkMinion._cachedRtClass = RtClass.create("SharkMinion", BoardEntity.getStaticClass());
            SharkMinion.registerReflection();
        }
        return SharkMinion._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = SharkMinion.ClassDescriptor;
        this.secondaryInterface = SharkMinion.ClassDescriptor + 576;
        WeakRef.clear(this.sharkEffect);
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandleFourth);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = SharkMinion.ClassDescriptor;
        this.secondaryInterface = SharkMinion.ClassDescriptor + 576;
        WeakRef.clear(this.sharkEffect);
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandleFourth);
        }
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let localData = 0, localDataNext = 0;
        localDataNext = Sexy_Delegate4_Sexy_Point_const_PlantType_const_std_vector_PlantingReason_int.ClassDescriptor;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, SharkMinion.staticDescriptorPrimary));
        let queryResult = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot67, localDataNext);
        return queryResult;
    }

    handleVirtualGameObjectStepSecondary() {
        return super.handleVirtualGameObjectStepSecondary();
    }

    handleVirtualGameObjectStepFifth() {
        return super.handleVirtualGameObjectStepFifth();
    }

    handleVirtualRealObjectStepFourth() {
        return 0;
    }

    handleVirtualRealObjectStepVariant12(outResult) {
        Memory.writeFloat64(outResult, 2.121995792e-314);
        return;
    }

    handleVirtualRealObjectStepVariant17() {
        let queryResult = 0, workItemAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        result = this;
        workItem = this.cachedHandle;
        workItemNext = this.componentList;
        do {
            if (this.animControllerState == 0) {
                if (this.cachedHandleSecondary == 0) {
                    return result;
                }
            }
            queryResult = FunctionPointer.invoke(this.cachedHandleTertiary)(workItem);
            workItemAlt = this.componentList != (workItemNext);
            result = queryResult;
            workItemNext = this.componentList;
        } while (workItemAlt);
        return result;
    }

    getEntityTypeMask() {
        return 16;
    }

    enterStateIntroPan() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.sharkEffect, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = this.sharkEffect;
        resolvedEntity = this;
        workItemNext = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItemNext, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItemNext = queryResultAux;
                    break stepGuard;
                }
            }
            workItemNext = 0;
        }
        WeakRef.clear(entityWeakRef);
        SharkMinion.processBombardmintStep(8, (Math.floor((this.positionY + -160.0) / 76.0)), 1, 1, ((this.positionY + -160.0) / 76.0), entityWeakRef);
        let targetY = Memory.readFloat32(SharkMinion.staticDescriptorPrimary + ((Math.floor((this.positionY + -160.0) / 76.0)) << 2));
        let workItemAlt = localData + (((localDataAux >= 0) ? localDataAux : (localDataAux + 1)) >> 1);
        let workItemAux = localDataAlt + (((localDataExtra >= 0) ? localDataExtra : (localDataExtra + 1)) >> 1);
        Memory.writeFloat32(localData, ((targetY * 64.0) + workItemAlt));
        Memory.writeFloat32(localDataAlt, workItemAux);
        localDataAux = 0;
        EffectPopAnim.setPosition3D(workItemNext, entityWeakRef, -1, ((targetY * 64.0) + workItemAlt), 64.0, workItemAlt);
        resolvedEntity = WeakRef.resolve(workItem);
        localData = 0;
        localDataAux = 0;
        localDataNext = 0;
        localData = 8;
        EffectPopAnim.playLoopedEffectClip(resolvedEntity, entityWeakRef, 0, Number.MAX_VALUE);
        resolvedEntity = WeakRef.resolve(workItem);
        Engine.executeHelperVariant62(workItem);
        let queryResultExtra = PopAnimRig.playRandomVariantClip();
        return queryResultExtra;
    }

    updateStateIntroPan() {
        return this.updateStateHidden();
    }

    exitStateIntroPan() {
        return;
    }

    enterStateHidden() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        this.attackApproved = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.sharkEffect, entityWeakRef);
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
                queryResultExtra = Engine.executeHelperVariant368(workItem, 0);
                return queryResultExtra;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        queryResultExtra = Engine.executeHelperVariant368(workItem, 0);
        return queryResultExtra;
    }

    updateStateHidden() {
        let result = 0;
        result = this;
        if (result.autoSpawnApproved != 0) {
            return SharkMinion.registerStates(result, 2);
        }
        return result;
    }

    exitStateHidden() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.sharkEffect, entityWeakRef);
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
                queryResultExtra = Engine.executeHelperVariant368(workItem, 1);
                return queryResultExtra;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        queryResultExtra = Engine.executeHelperVariant368(workItem, 1);
        return queryResultExtra;
    }

    enterStateAppearing() {
        let allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, resolvedEntity = 0, typeDirectory = 0, workItem = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0;
        let computedMetricAlt = RandomGenerator.getGlobal(this, this.effectTimer, 0.0);
        let computedMetricAux = (((Memory.readInt64(computedMetricAlt, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricExtra = (((Memory.readInt64(computedMetricAlt, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricFifth = Memory.readInt64(computedMetricAlt + (((Memory.readInt64(computedMetricAlt, 4992) + 1) - ((computedMetricAux >> 1) * 624)) << 3));
        let computedMetricSixth = Memory.readInt64(computedMetricAlt + (((Memory.readInt64(computedMetricAlt, 4992) + 397) - ((computedMetricExtra >> 1) * 624)) << 3));
        let workItemNext = (computedMetricFifth & 2147483646) | (Memory.readInt64(computedMetricAlt + (Memory.readInt64(computedMetricAlt, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricAlt + (Memory.readInt64(computedMetricAlt, 4992) << 3), ((((-(computedMetricFifth & 1)) & 2567483615) ^ computedMetricSixth) ^ (workItemNext >> 1)));
        let workItemAlt = ((Memory.readInt64(computedMetricAlt + (Memory.readInt64(computedMetricAlt, 4992) << 3))) >> 11) & 4294967295;
        let workItemAux = 2636928640 & ((workItemAlt ^ Memory.readInt64(computedMetricAlt + (Memory.readInt64(computedMetricAlt, 4992) << 3))) << 7);
        let workItemExtra = 4022730752 & ((workItemAux ^ (workItemAlt ^ Memory.readInt64(computedMetricAlt + (Memory.readInt64(computedMetricAlt, 4992) << 3)))) << 15);
        let workItemFifth = workItemExtra ^ (workItemAux ^ (workItemAlt ^ Memory.readInt64(computedMetricAlt + (Memory.readInt64(computedMetricAlt, 4992) << 3))));
        Memory.writeInt64(computedMetricAlt, 4992, ((Memory.readInt64(computedMetricAlt, 4992) + 1) - ((computedMetricAux >> 1) * 624)));
        let computedMetricSeventh = (Math.max(this.effectTimer, 0.0) - Math.min(this.effectTimer, 0.0)) * ((workItemFifth ^ (workItemFifth >> 18)) * 2.3283064e-10);
        resolvedEntity = this;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = Math.min(this.effectTimer, 0.0) + computedMetricSeventh;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItem, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        this.motionStartTime = computedMetric + typeDirectory.entityFlags;
        this.motionEndTime = computedMetric + ((computedMetric + typeDirectory.entityFlags) + this.currentParameters);
        SharkMinion.processBombardmintStep(10, (Math.floor((this.positionY + -160.0) / 76.0)), 1, 1, (computedMetric + ((computedMetric + typeDirectory.entityFlags) + this.currentParameters)), ((this.positionY + -160.0) / 76.0), this.positionY, entityWeakRef);
        elapsedDuration = simd_scvtf_2s(simd_splat_imm(1));
        this.motionStartPositionZ = 0;
        this.motionStartPositionX = elapsedDuration;
        SharkMinion.processBombardmintStep(8, (Math.floor((this.positionY + -160.0) / 76.0)), 1, 1, ((this.positionY + -160.0) / 76.0), elapsedDuration, simd_splat_imm(1), entityWeakRef);
        computedMetricNext = simd_scvtf_2s(simd_splat_imm(1));
        Memory.writeFloat64(this.motionEndPosition, computedMetricNext);
        this.motionEndPositionZ = 0;
        let queryResult = ObjectIdManager.getInstance(computedMetricNext, simd_splat_imm(1));
        ObjectIdManager.lookupHandle(queryResult, this.sharkEffect, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        typeDirectory = this.sharkEffect;
        workItem = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItem = queryResultAux;
                    break stepGuard;
                }
            }
            workItem = 0;
        }
        WeakRef.clear(entityWeakRef);
        EffectPopAnim.setPosition3D(workItem, this.motionStartPosition, -1);
        resolvedEntity = WeakRef.resolve(typeDirectory);
        localData = 0;
        localDataNext = 0;
        localData = 8;
        EffectPopAnim.playLoopedEffectClip(resolvedEntity, entityWeakRef, 0, Number.MAX_VALUE);
        resolvedEntity = WeakRef.resolve(typeDirectory);
        Engine.executeHelperVariant62(resolvedEntity);
        let queryResultExtra = PopAnimRig.playRandomVariantClip();
        return queryResultExtra;
    }

    updateStateAppearing() {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false;
        let queryResult = 0, allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, typeDirectory = 0, workItemNext = 0;
        let iterEnd = 0.0, computedMetric = 0.0, iterEndNext = 0.0, iterEndAlt = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        let queryResultNext = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResultNext, this.sharkEffect, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResultNext;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItem, queryResult);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItem = queryResultAux;
                    break stepGuard;
                }
            }
            workItem = 0;
        }
        WeakRef.clear(entityWeakRef);
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = this.motionStartTime;
        iterEndNext = this.motionEndTime;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItemNext, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        iterEnd = iterEndNext - computedMetric;
        shouldJumpSecond = false;
        shouldJumpFifth = false;
        shouldJumpStep11 = false;
        enterBranchStep16 = false;
        while (true) {
            if (!enterBranchStep16 && (Math.abs(iterEnd) < 0.001)) {
                iterEnd = this.motionEndPositionZ;
                iterEndNext = this.motionEndPositionX;
                iterEndAlt = this.motionEndPositionY;
            } else {
                enterBranchStep17 = Boolean(enterBranchStep16);
                if (!enterBranchStep17) {
                    computedMetric = (typeDirectory.entityFlags - computedMetric) / iterEnd;
                    shouldJumpFirst = false;
                    shouldJumpFourth = false;
                    shouldJumpStep10 = false;
                }
                if (enterBranchStep17 || (computedMetric > 0.0)) {
                    enterBranchStep18 = Boolean(enterBranchStep17);
                    if (!enterBranchStep18) {
                        computedMetricNext = 1.0;
                        if (computedMetric >= computedMetricNext) {
                            shouldJumpFourth = true;
                        }
                        shouldJumpStep9 = false;
                    }
                    if (enterBranchStep18 || (!shouldJumpFourth)) {
                        enterBranchStep19 = Boolean(enterBranchStep18);
                        if (!enterBranchStep19) {
                            queryResultExtra = DamageInfo.setDamageFlags(1, computedMetricAlt);
                            iterEndNext = this.motionStartPositionX + (queryResultExtra * (this.motionEndPositionX - this.motionStartPositionX));
                            if (computedMetric < computedMetricNext) {
                                shouldJumpFirst = true;
                            }
                            shouldJumpEighth = false;
                        }
                        if (enterBranchStep19 || (!shouldJumpFirst)) {
                            enterBranchStep16 = false;
                            iterEndAlt = this.motionEndPositionY;
                            shouldJumpSeventh = false;
                            if (computedMetric < computedMetricNext) {
                                queryResultFifth = DamageInfo.setDamageFlags(1, computedMetricAlt);
                                iterEnd = this.motionStartPositionZ + (queryResultFifth * (this.motionEndPositionZ - this.motionStartPositionZ));
                                shouldJumpSeventh = true;
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                            if (!shouldJumpEighth) {
                                iterEnd = this.motionEndPositionZ;
                                shouldJumpEighth = true;
                            }
                        }
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                        }
                    }
                    if (shouldJumpStep9) {
                        shouldJumpStep10 = true;
                    }
                }
                if (shouldJumpStep10) {
                    shouldJumpStep11 = true;
                }
                if (!shouldJumpStep11) {
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                    if (!shouldJumpFifth) {
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            iterEnd = this.motionStartPositionZ;
                            iterEndNext = this.motionStartPositionX;
                            iterEndAlt = this.motionStartPositionY;
                        }
                    }
                }
            }
            if (!shouldJumpStep11) {
                skipSectionSixth = Boolean(shouldJumpFifth);
                if (!skipSectionSixth) {
                    skipSectionThird = Boolean(shouldJumpSecond);
                }
            }
            shouldJumpStep15 = false;
            repeatStep13: while (true) {
                if (!skipSectionSixth) {
                    if (!skipSectionThird) {
                        Memory.writeFloat32(entityWeakRef, iterEndNext);
                    }
                }
                if (!skipSectionSixth) {
                    if (!skipSectionThird) {
                        Memory.writeFloat32(localDataNext, iterEndAlt);
                    }
                }
                if (!skipSectionSixth) {
                    if (!skipSectionThird) {
                        Memory.writeFloat32(localData, iterEnd);
                    }
                }
                if (!skipSectionSixth) {
                    if (!skipSectionThird) {
                        queryResultSixth = EffectPopAnim.setPosition3D(workItem, entityWeakRef, -1);
                    }
                }
                if (!skipSectionSixth) {
                    if (!skipSectionThird) {
                        result = queryResultSixth;
                    }
                }
                if (!skipSectionSixth) {
                    if (!skipSectionThird) {
                        workItem = Memory.readInt64(workItemNext, 16);
                    }
                }
                if (!skipSectionSixth) {
                    if (!skipSectionThird) {
                        if (workItem == 0) {
                            allocatedBufferNext = Memory.allocate(104);
                            queryResultSeventh = Memory.fill(allocatedBufferNext, 0, 104);
                            Memory.writeInt64(workItemNext, 16, allocatedBufferNext);
                            Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                            result = queryResultSeventh;
                            workItem = allocatedBufferNext;
                        }
                    }
                }
                if (!skipSectionSixth) {
                    if (!skipSectionThird) {
                    }
                }
                if (!skipSectionSixth) {
                    if (!skipSectionThird) {
                        if (workItem.entityFlags >= this.motionEndTime) {
                            queryResultEighth = this.registerStates(3);
                            result = queryResultEighth;
                        }
                    }
                }
                if (!skipSectionSixth) {
                    if (!skipSectionThird) {
                        return result;
                    }
                }
                skipSectionSixth = false;
                if (!skipSectionThird) {
                }
                if (!skipSectionThird) {
                    iterEndNext = this.motionEndPositionX;
                }
                shouldJumpStep14 = false;
                if (!skipSectionThird) {
                    if (computedMetric >= computedMetricNext) {
                        shouldJumpStep14 = true;
                    }
                }
                if (shouldJumpStep14) {
                    shouldJumpStep15 = true;
                    break;
                }
                skipSectionThird = false;
                queryResultNinth = DamageInfo.setDamageFlags(1, computedMetricAlt);
                iterEndAlt = this.motionStartPositionY + (queryResultNinth * (this.motionEndPositionY - this.motionStartPositionY));
                shouldJumpStep12 = false;
                if (computedMetric >= computedMetricNext) {
                    iterEnd = this.motionEndPositionZ;
                    shouldJumpStep12 = true;
                }
                if (shouldJumpStep12) {
                    continue repeatStep13;
                }
                queryResultFifth = DamageInfo.setDamageFlags(1, computedMetricAlt);
                iterEnd = this.motionStartPositionZ + (queryResultFifth * (this.motionEndPositionZ - this.motionStartPositionZ));
                continue repeatStep13;
                break;
            }
            if (shouldJumpStep15) {
                enterBranchStep16 = true;
                continue;
            }
            break;
        }
    }

    exitStateAppearing() {
        this.motionStartTime = simd_splat_gpr(Number.MAX_VALUE);
        return;
    }

    enterStateIdle() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.sharkEffect, entityWeakRef);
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
                SharkMinion.processBombardmintStep(8, (Math.floor((this.positionY + -160.0) / 76.0)), 1, 1, ((this.positionY + -160.0) / 76.0), -160.0, 76.0, entityWeakRef);
                computedMetric = simd_scvtf_2s(simd_splat_imm(1));
                Memory.writeFloat64(entityWeakRef, computedMetric);
                EffectPopAnim.setPosition3D(workItem, entityWeakRef, -1, computedMetric, simd_splat_imm(1));
                queryResultExtra = this.startIdleAnimStopped();
                return queryResultExtra;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        SharkMinion.processBombardmintStep(8, (Math.floor((this.positionY + -160.0) / 76.0)), 1, 1, ((this.positionY + -160.0) / 76.0), -160.0, 76.0, entityWeakRef);
        computedMetric = simd_scvtf_2s(simd_splat_imm(1));
        Memory.writeFloat64(entityWeakRef, computedMetric);
        EffectPopAnim.setPosition3D(workItem, entityWeakRef, -1, computedMetric, simd_splat_imm(1));
        queryResultExtra = this.startIdleAnimStopped();
        return queryResultExtra;
    }

    updateStateIdle() {
        return;
    }

    exitStateIdle() {
        return;
    }

    enterStateSubmerging() {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultFifth = 0;
        let result = 0, timeMgr = 0, resolvedEntity = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefAux = 0;
        this.attackApproved = 0;
        timeMgr = TimeManager.getInstance();
        this.motionStartTime = timeMgr.curTime;
        this.motionEndTime = timeMgr.curTime + this.effectTimerSecondary;
        SharkMinion.processBombardmintStep(8, (Math.floor((this.positionY + -160.0) / 76.0)), 1, 1, ((this.positionY + -160.0) / 76.0), this.effectTimerSecondary, this.positionY, entityWeakRefAlt);
        computedMetric = simd_scvtf_2s(simd_splat_imm(1));
        this.motionStartPositionZ = 0;
        this.motionStartPositionX = computedMetric;
        SharkMinion.processBombardmintStep(8, (Math.floor((this.positionY + -160.0) / 76.0)), 1, 1, ((this.positionY + -160.0) / 76.0), computedMetric, simd_splat_imm(1), entityWeakRefAlt);
        let workItem = entityWeakRefAlt + (((localDataNext >= 0) ? localDataNext : (localDataNext + 1)) >> 1);
        let workItemNext = localData + (((localDataAlt >= 0) ? localDataAlt : (localDataAlt + 1)) >> 1);
        this.motionEndPositionX = workItem + (this.effectTimerTertiary * -64.0);
        this.motionEndPositionY = workItemNext;
        this.motionEndPositionZ = 0;
        let computedMetricNext = ObjectIdManager.getInstance((workItem + (this.effectTimerTertiary * -64.0)), workItem);
        ObjectIdManager.lookupHandle(computedMetricNext, this.sharkEffect, entityWeakRefAlt);
        let isMatch = WeakRef.isNull(entityWeakRefAlt);
        timeMgr = this.sharkEffect;
        resolvedEntity = computedMetricNext;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRefAlt);
                queryResultNext = ObjectIdManager.getTable(resolvedEntity, queryResult);
                result = queryResultNext;
                if (result != 0) {
                    queryResultAlt = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                    resolvedEntity = queryResultAlt;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRefAlt);
        EffectPopAnim.setPosition3D(resolvedEntity, this.motionStartPosition, -1);
        resolvedEntity = WeakRef.resolve(timeMgr);
        let queryResultAux = Engine.executeHelperVariant62(timeMgr);
        entityWeakRefAlt = 0;
        localDataNext = 0;
        localDataAux = 0;
        entityWeakRefAlt = 16;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAux, entityWeakRefNext, "onSubmergeAnimStopped");
        PopAnimRig.playClipLooped(queryResultAux, entityWeakRefAlt, 0, entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefNext);
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        result = queryResultExtra;
        if ((entityWeakRefAlt & 1) != 0) {
            queryResultFifth = Memory.release(localDataAux);
            result = queryResultFifth;
        }
        return result;
    }

    updateStateSubmerging() {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false;
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, typeDirectory = 0, workItemNext = 0;
        let iterEnd = 0.0, computedMetric = 0.0, iterEndNext = 0.0, iterEndAlt = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        let queryResultNext = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResultNext, this.sharkEffect, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResultNext;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItem, queryResult);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItem = queryResultAux;
                    break stepGuard;
                }
            }
            workItem = 0;
        }
        WeakRef.clear(entityWeakRef);
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = this.motionStartTime;
        iterEndNext = this.motionEndTime;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItemNext, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        iterEnd = iterEndNext - computedMetric;
        stepGuardSecond: {
            shouldJumpSecond = false;
            enterBranchThird = false;
            while (true) {
                if (!enterBranchThird && (Math.abs(iterEnd) < 0.001)) {
                    iterEnd = this.motionEndPositionZ;
                    iterEndNext = this.motionEndPositionX;
                    iterEndAlt = this.motionEndPositionY;
                } else {
                    enterBranchFourth = Boolean(enterBranchThird);
                    if (!enterBranchFourth) {
                        computedMetric = (typeDirectory.entityFlags - computedMetric) / iterEnd;
                        shouldJumpFirst = false;
                    }
                    if (enterBranchFourth || (computedMetric > 0.0)) {
                        enterBranchFifth = Boolean(enterBranchFourth);
                        if (!enterBranchFifth) {
                            computedMetricNext = 1.0;
                            if (computedMetric >= computedMetricNext) {
                                shouldJumpFirst = true;
                            }
                        }
                        if (enterBranchFifth || (!shouldJumpFirst)) {
                            if (!enterBranchFifth) {
                                queryResultExtra = DamageInfo.setDamageFlags(1, computedMetricAlt);
                                iterEndNext = this.motionStartPositionX + (queryResultExtra * (this.motionEndPositionX - this.motionStartPositionX));
                                if (computedMetric < computedMetricNext) break stepGuardSecond;
                            }
                            enterBranchThird = false;
                            iterEndAlt = this.motionEndPositionY;
                            if (computedMetric < computedMetricNext) {
                                queryResultFifth = DamageInfo.setDamageFlags(1, computedMetricAlt);
                                iterEnd = this.motionStartPositionZ + (queryResultFifth * (this.motionEndPositionZ - this.motionStartPositionZ));
                                Memory.writeFloat32(entityWeakRef, iterEndNext);
                                Memory.writeFloat32(localDataNext, iterEndAlt);
                                Memory.writeFloat32(localData, iterEnd);
                                queryResultSixth = EffectPopAnim.setPosition3D(workItem, entityWeakRef, -1);
                                return queryResultSixth;
                            }
                            iterEnd = this.motionEndPositionZ;
                            Memory.writeFloat32(entityWeakRef, iterEndNext);
                            Memory.writeFloat32(localDataNext, iterEndAlt);
                            Memory.writeFloat32(localData, iterEnd);
                            queryResultSixth = EffectPopAnim.setPosition3D(workItem, entityWeakRef, -1);
                            return queryResultSixth;
                        }
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        iterEnd = this.motionStartPositionZ;
                        iterEndNext = this.motionStartPositionX;
                        iterEndAlt = this.motionStartPositionY;
                    }
                }
                if (!shouldJumpSecond) {
                    Memory.writeFloat32(entityWeakRef, iterEndNext);
                    Memory.writeFloat32(localDataNext, iterEndAlt);
                    Memory.writeFloat32(localData, iterEnd);
                    queryResultSixth = EffectPopAnim.setPosition3D(workItem, entityWeakRef, -1);
                    return queryResultSixth;
                }
                iterEndNext = this.motionEndPositionX;
                if (computedMetric >= computedMetricNext) {
                    enterBranchThird = true;
                    continue;
                }
                break;
            }
        }
        let queryResultSeventh = DamageInfo.setDamageFlags(1, computedMetricAlt);
        iterEndAlt = this.motionStartPositionY + (queryResultSeventh * (this.motionEndPositionY - this.motionStartPositionY));
        if (computedMetric >= computedMetricNext) {
            iterEnd = this.motionEndPositionZ;
            Memory.writeFloat32(entityWeakRef, iterEndNext);
            Memory.writeFloat32(localDataNext, iterEndAlt);
            Memory.writeFloat32(localData, iterEnd);
            queryResultSixth = EffectPopAnim.setPosition3D(workItem, entityWeakRef, -1);
            return queryResultSixth;
        }
        queryResultFifth = DamageInfo.setDamageFlags(1, computedMetricAlt);
        iterEnd = this.motionStartPositionZ + (queryResultFifth * (this.motionEndPositionZ - this.motionStartPositionZ));
        Memory.writeFloat32(entityWeakRef, iterEndNext);
        Memory.writeFloat32(localDataNext, iterEndAlt);
        Memory.writeFloat32(localData, iterEnd);
        queryResultSixth = EffectPopAnim.setPosition3D(workItem, entityWeakRef, -1);
        return queryResultSixth;
    }

    exitStateSubmerging() {
        this.motionStartTime = simd_splat_gpr(Number.MAX_VALUE);
        return;
    }

    enterStateAttacking() {
        let result = 0, timeMgr = 0;
        result = this;
        timeMgr = TimeManager.getInstance();
        this.motionStartTime = timeMgr.curTime;
        this.motionEndTime = timeMgr.curTime + this.effectTimerFourth;
        return timeMgr.curTime + this.effectTimerFourth;
    }

    updateStateAttacking() {
        let result = 0, timeMgr = 0;
        result = this;
        timeMgr = TimeManager.getInstance();
        if (timeMgr.curTime < this.motionEndTime) {
            return result;
        }
        this.motionStartTime = simd_splat_gpr(Number.MAX_VALUE);
        return this.startAttackAnimStopped();
    }

    exitStateAttacking() {
        this.motionStartTime = simd_splat_gpr(Number.MAX_VALUE);
        Memory.writeInt64(this.attackTargetPosition, Memory.readInt64(SharkMinion.staticDescriptorPrimary));
        return;
    }

    static processSharkMinionStep(zombie, target) {
        let allocatedBuffer = 0, computedMetricNinth = 0, computedMetricTenth = 0, workItemExtra = 0, workItemFifth = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, workItem = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, workItemNext = 0, workItemAlt = 0, computedMetricEighth = 0, workItemAux = 0;
        computedMetric = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 2) * 12297829382473034411) + 1;
        computedMetricNext = 12297829382473034411;
        workItemNext = Memory.readInt64(zombie);
        workItemAlt = Memory.readInt64(zombie, 8);
        computedMetricEighth = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 2) * 12297829382473034411;
        workItemAux = 1537228672809129301;
        if (computedMetric <= workItemAux) {
            computedMetricNext = ((Memory.readInt64(zombie, 16) - workItemNext) >> 2) * computedMetricNext;
            stepGuard: {
                if (computedMetricNext <= (768614336404564649)) {
                    workItemAux = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                    if (workItemAux == 0) {
                        result = 0;
                        break stepGuard;
                    }
                }
                allocatedBuffer = Memory.allocate((workItemAux + (workItemAux << 1)) << 2);
                result = allocatedBuffer;
            }
            Memory.writeInt64((result + (computedMetricEighth * 12)), Memory.readInt64(target));
            Memory.writeInt32((result + (computedMetricEighth * 12)) + 8, (Memory.readInt32(target, 8)));
            computedMetric = result + (computedMetricEighth * 12);
            computedMetricNext = result + (workItemAux * 12);
            computedMetricAlt = (result + (computedMetricEighth * 12)) + 12;
            computedMetricAux = workItemAlt - workItemNext;
            if (computedMetricAux != 0) {
                computedMetricNinth = ((computedMetricAux - 12) * (12297829382473034411)) >> 64;
                computedMetricAux = computedMetricNinth >> 3;
                workItem = (computedMetricNinth >> 3) + 1;
                if ((computedMetricAux + 1) >= 4) {
                    computedMetricTenth = ((workItemAlt - 8) > (result + (((computedMetricEighth - 1) - computedMetricAux) * 12))) & ((workItemAlt + ((~computedMetricAux) * 12)) < ((result + (computedMetricEighth * 12)) - 8));
                    computedMetricExtra = (workItemAlt - 4) > ((result + ((computedMetricEighth - computedMetricAux) * 12)) - 8);
                    computedMetricFifth = ((result + ((computedMetricEighth - computedMetricAux) * 12)) - 4) < workItemAlt;
                    computedMetricSixth = ((workItemAlt + (-(computedMetricAux * 12))) - 8) < ((result + (computedMetricEighth * 12)) - 4);
                    computedMetricSeventh = ((workItemAlt + (-(computedMetricAux * 12))) - 4) < computedMetric;
                    if ((computedMetricTenth & 1) == 0) {
                        if ((((computedMetricExtra) & (computedMetricSixth)) & 1) == 0) {
                            if ((((computedMetricFifth) & (computedMetricSeventh)) & 1) == 0) {
                                computedMetric = computedMetric + (((((workItem & 3) - 1) - computedMetricAux) + ((((workItem & 3) - 1) - computedMetricAux) << 1)) << 2);
                                workItemExtra = computedMetricAux;
                                computedMetricAux = (result + (computedMetricEighth * 12)) - 48;
                                workItemFifth = workItem;
                                workItem = workItem - (workItem & 3);
                                computedMetricExtra = workItemFifth & 3;
                                computedMetricFifth = workItemAlt - 48;
                                workItemAlt = workItemAlt + (((((workItemFifth & 3) - 1) - workItemExtra) + ((((workItemFifth & 3) - 1) - workItemExtra) << 1)) << 2);
                                do {
                                    Memory.writeBlock128(computedMetricAux + 16, Memory.readBlock128(computedMetricFifth + 16));
                                    Memory.writeBlock128(computedMetricAux + 32, Memory.readBlock128(computedMetricFifth + 32));
                                    Memory.writeBlock128(computedMetricAux, Memory.readBlock128(computedMetricFifth));
                                    computedMetricAux = computedMetricAux - 48;
                                    workItem = workItem - 4;
                                    computedMetricFifth = computedMetricFifth - 48;
                                } while (workItem != 0);
                                if (computedMetricExtra == 0) {
                                    Memory.writeInt64(zombie, computedMetric);
                                    Memory.writeInt64(zombie, 8, computedMetricAlt);
                                    Memory.writeInt64(zombie, 16, computedMetricNext);
                                    if (workItemNext != 0) {
                                    return Memory.release(workItemNext);
                                    }
                                    return result;
                                }
                            }
                        }
                    }
                }
                do {
                    Memory.writeInt64((computedMetric - 12), Memory.readInt64(workItemAlt - 12));
                    Memory.writeInt32((computedMetric - 12) + 8, (Memory.readInt32((workItemAlt - 12) + 8)));
                    computedMetric = computedMetric - 12;
                    workItemAlt = workItemAlt - 12;
                } while (workItemNext != workItemAlt);
            }
            Memory.writeInt64(zombie, computedMetric);
            Memory.writeInt64(zombie, 8, computedMetricAlt);
            Memory.writeInt64(zombie, 16, computedMetricNext);
            if (workItemNext != 0) {
                return Memory.release(workItemNext);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SharkMinionParameters", 20);
        }
        StateMachineTableBuilder.registerClassStates(SharkMinion.getStaticClass(), [
            { stateId: 0, name: "SHARKMINION_IntroPan", onEnter: "enterStateIntroPan", onUpdate: "updateStateIntroPan", onExit: "exitStateIntroPan" },
            { stateId: 1, name: "SHARKMINION_Hidden", onEnter: "enterStateHidden", onUpdate: "updateStateHidden", onExit: "exitStateHidden" },
            { stateId: 2, name: "SHARKMINION_Appearing", onEnter: "enterStateAppearing", onUpdate: "updateStateAppearing", onExit: "exitStateAppearing" },
            { stateId: 3, name: "SHARKMINION_Idle", onEnter: "enterStateIdle", onUpdate: "updateStateIdle", onExit: "exitStateIdle" },
            { stateId: 4, name: "SHARKMINION_Submerging", onEnter: "enterStateSubmerging", onUpdate: "updateStateSubmerging", onExit: "exitStateSubmerging" },
            { stateId: 5, name: "SHARKMINION_Attacking", onEnter: "enterStateAttacking", onUpdate: "updateStateAttacking", onExit: "exitStateAttacking" },
        ]);
    }

    static processSharkMinionStepSecondary(zombie, target) {
        let queryResult = 0, workItemFifth = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false;
        let allocatedBuffer = 0;
        let computedMetricNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricAlt = 0;
        let allocatedBufferNext = Memory.allocate(24);
        Memory.writeInt64(allocatedBufferNext, 8, 0);
        Memory.writeInt64(allocatedBufferNext, 16, 0);
        Memory.writeInt64(allocatedBufferNext, 0);
        computedMetricNext = Memory.readInt64(zombie, 16);
        workItem = allocatedBufferNext;
        workItemNext = zombie;
        workItemAlt = target;
        if (computedMetricNext < (workItemNext.positionX)) {
            Memory.writeInt64(computedMetricNext, workItem);
            Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
        } else {
            Engine.executeHelperVariant44((zombie + 8), computedMetric);
        }
        workItemExtra = zombie + 40;
        computedMetricAlt = zombie.gridCol;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (Memory.readInt64(workItemExtra) != 0) {
                workItemExtra = zombie + 40;
                repeatStep14: while (true) {
                    shouldJumpFirst = false;
                    shouldJumpStep12 = false;
                    if ((computedMetricAlt.positionZ) > workItemAlt) {
                        computedMetricNext = Memory.readInt64(computedMetricAlt);
                        shouldJumpStep11 = false;
                        if (computedMetricNext != 0) {
                            workItemExtra = computedMetricAlt;
                            computedMetricAlt = computedMetricNext;
                            shouldJumpStep11 = true;
                        }
                        if (shouldJumpStep11) {
                            shouldJumpStep12 = true;
                        }
                        if (!shouldJumpStep12) {
                            shouldJumpFirst = true;
                        }
                    }
                    if (shouldJumpStep12) {
                        continue repeatStep14;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    shouldJumpStep13 = false;
                    if (!shouldJumpSecond) {
                        if ((workItemFifth & 2) != 0) break stepGuard;
                        computedMetricNext = Memory.readInt64(computedMetricAlt, 8);
                        workItemExtra = computedMetricAlt + 8;
                        if (computedMetricNext == 0) break stepGuard;
                        computedMetricAlt = computedMetricNext;
                        shouldJumpStep13 = true;
                    }
                    if (shouldJumpStep13) {
                        continue repeatStep14;
                    }
                    break;
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                computedMetricAlt = workItemExtra;
            }
        }
        skipSectionFourth = Boolean(shouldJumpThird);
        if (!skipSectionFourth) {
            workItemAux = Memory.readInt64(workItemExtra);
        }
        enterBranchStep9 = false;
        while (true) {
            if (enterBranchStep9 || (!skipSectionFourth)) {
                enterBranchStep10 = Boolean(enterBranchStep9);
                if (enterBranchStep10 || (workItemAux == 0)) {
                    enterBranchStep9 = false;
                    allocatedBuffer = Memory.allocate(48);
                    Memory.writeInt64(allocatedBuffer, 32, workItemAlt);
                    Memory.writeInt64(allocatedBuffer, 40, 0);
                    Memory.writeInt64(allocatedBuffer, 0);
                    Memory.writeInt64(allocatedBuffer, 8, 0);
                    Memory.writeInt64(allocatedBuffer, 16, computedMetricAlt);
                    Memory.writeInt64(workItemExtra, allocatedBuffer);
                    computedMetricNext = Memory.readInt64(workItemNext.positionZ);
                    workItemAux = allocatedBuffer;
                    if (computedMetricNext != 0) {
                        Memory.writeInt64(workItemNext, 32, computedMetricNext);
                    }
                    Engine.executeHelperVariant5(workItemNext.gridCol);
                    Memory.writeInt64(workItemNext, 48, (workItemNext.prevPositionX + 1));
                }
            }
            shouldJumpEighth = false;
            repeatStep6: while (true) {
                if (!skipSectionFourth) {
                    Memory.writeInt64(workItemAux, 40, workItem);
                }
                if (!skipSectionFourth) {
                    workItemAux = Memory.readInt64(workItemAlt, 16);
                }
                if (!skipSectionFourth) {
                    if (workItemAux != 0) {
                        do {
                            queryResult = SharkMinion.processSharkMinionStepSixth(workItemNext, workItemAux);
                            workItemAlt = queryResult;
                            shouldJumpFifth = false;
                            if (workItemAlt == 0) {
                                workItemAux = Memory.readInt64(workItemAux, 16);
                                if (workItemAux != 0) {
                                    shouldJumpFifth = true;
                                }
                                if (!shouldJumpFifth) {
                                    return workItem;
                                }
                            }
                        } while (shouldJumpFifth);
                        computedMetricNext = Memory.readInt64(workItemAlt);
                        if (Memory.readInt64(workItemAlt, 8) != computedMetricNext) {
                            workItemNext = 0;
                            workItemAux = 0;
                            workItemExtra = 3353953467947191203;
                            do {
                                SharkMinion.processSharkMinionStepTertiary(workItem, (workItemNext), (computedMetricNext + workItemAux));
                                computedMetricNext = Memory.readInt64(workItemAlt);
                                workItemNext = workItemNext + 1;
                                workItemAux = workItemAux + 176;
                            } while ((((Memory.readInt64(workItemAlt, 8) - computedMetricNext) >> 4) * workItemExtra) > workItemNext);
                        }
                    }
                }
                if (!skipSectionFourth) {
                    return workItem;
                }
                skipSectionFourth = false;
                workItemAux = Memory.readInt64(computedMetricAlt);
                workItemExtra = computedMetricAlt;
                shouldJumpSeventh = false;
                if (workItemAux == 0) {
                    shouldJumpSeventh = true;
                }
                if (shouldJumpSeventh) {
                    shouldJumpEighth = true;
                    break;
                }
                continue repeatStep6;
                break;
            }
            if (shouldJumpEighth) {
                enterBranchStep9 = true;
                continue;
            }
            break;
        }
    }

    static processSharkMinionStepTertiary(zombie, context) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        result = zombie;
        workItem = context;
        workItemFifth = Memory.readInt64(zombie, 8);
        stepGuard: {
            if (Memory.readInt64(result, 8) != Memory.readInt64(result, 16)) {
                Memory.writeInt64(workItemFifth, 8, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeInt32(workItemFifth, (Memory.readInt32(workItem)));
                Memory.writeBlock128(workItemFifth + 28, Memory.readBlock128(workItem + 28));
                Memory.writeInt64(workItemFifth, 8, Sexy_Delegate1_SharkMinionState.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 16, Memory.readBlock128(workItem + 16));
                Memory.writeInt64(workItemFifth, 48, workItem.prevPositionX);
                Memory.writeInt64(workItemFifth, 56, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 76, Memory.readBlock128(workItem + 76));
                Memory.writeInt64(workItemFifth, 56, Sexy_Delegate0.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 64, Memory.readBlock128(workItem + 64));
                Memory.writeInt64(workItemFifth, 96, workItem.facingDirection);
                Memory.writeInt64(workItemFifth, 104, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 124, Memory.readBlock128(workItem + 124));
                Memory.writeInt64(workItemFifth, 104, Sexy_Delegate1_SharkMinionState.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 112, Memory.readBlock128(workItem + 112));
                Memory.writeInt64((workItemFifth + 152), 0);
                Memory.writeInt64((workItemFifth + 152) + 8, 0);
                Memory.writeInt64((workItemFifth + 152) + 16, 0);
                Memory.writeInt64((workItemFifth + 152) - 8, Memory.readInt64(workItem, 144));
                workItemNext = workItem + 152;
                workItemAlt = workItemFifth + 152;
                if (((Memory.readUint8(workItemNext)) & 1) != 0) break stepGuard;
                Memory.writeInt64(workItemAlt, 16, Memory.readInt64(workItemNext, 16));
                Memory.writeBlock128(workItemAlt, Memory.readBlock128(workItemNext));
                Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 176));
                return result;
            }
            return SharkMinion.processSharkMinionStepEighth(zombie, workItem);
        }
        workItemAux = Memory.readInt64(workItem, 160);
        if (workItemAux < -16) {
            workItemExtra = Memory.readInt64(workItem, 168);
            if (workItemAux < 23) {
                Memory.writeUint8(workItemAlt, (workItemAux << 1));
                workItemAlt = workItemAlt + 1;
                if (workItemAux != 0) {
                    queryResult = Memory.copy(workItemAlt, workItemExtra, workItemAux);
                    result = queryResult;
                    Memory.writeUint8(workItemAlt + workItemAux, 0);
                    Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 176));
                    return result;
                }
                Memory.writeUint8(workItemAlt + workItemAux, 0);
                Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 176));
                return result;
            }
            allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
            Memory.writeInt64(workItemFifth, 160, workItemAux);
            Memory.writeInt64(workItemFifth, 168, allocatedBuffer);
            Memory.writeInt64(workItemFifth, 152, (((workItemAux + 16) & 18446744073709551600) | 1));
            workItemAlt = allocatedBuffer;
            queryResult = Memory.copy(workItemAlt, workItemExtra, workItemAux);
            result = queryResult;
            Memory.writeUint8(workItemAlt + workItemAux, 0);
            Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 176));
            return result;
        }
        RuntimeError.throwLengthError(workItemAlt);
    }

    static registerStates() {
        let stateId = 0;
        StateMachineTableBuilder.registerClassStates(SharkMinion.getStaticClass(), [
            { stateId: 0, name: "SHARKMINION_IntroPan", onEnter: "enterStateIntroPan", onUpdate: "updateStateIntroPan", onExit: "exitStateIntroPan" },
            { stateId: 1, name: "SHARKMINION_Hidden", onEnter: "enterStateHidden", onUpdate: "updateStateHidden", onExit: "exitStateHidden" },
            { stateId: 2, name: "SHARKMINION_Appearing", onEnter: "enterStateAppearing", onUpdate: "updateStateAppearing", onExit: "exitStateAppearing" },
            { stateId: 3, name: "SHARKMINION_Idle", onEnter: "enterStateIdle", onUpdate: "updateStateIdle", onExit: "exitStateIdle" },
            { stateId: 4, name: "SHARKMINION_Submerging", onEnter: "enterStateSubmerging", onUpdate: "updateStateSubmerging", onExit: "exitStateSubmerging" },
            { stateId: 5, name: "SHARKMINION_Attacking", onEnter: "enterStateAttacking", onUpdate: "updateStateAttacking", onExit: "exitStateAttacking" },
        ]);
    }

    static processSharkMinionStepFourth(zombie, outResult) {
        let randomRoll = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, enterBranchStep14 = false, skipSectionStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false;
        let workItem = 0, queryResult = 0, queryResultNext = 0, workItemNext = 0, queryResultAlt = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, computedMetric = 0, computedMetricNext = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, targetY = 0, workItemTenth = 0, workItemSlot11 = 0;
        let computedMetricAlt = 0.0;
        let computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0;
        localDataEighth = 0;
        localDataNinth = 0;
        localDataSeventh = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        localDataExtra = 0;
        workItemEighth = 0;
        workItemNinth = 1;
        targetY = Math.floor((zombie.positionY + -160.0) / 76.0);
        workItemTenth = 12297829382473034411;
        shouldJumpFirst = false;
        enterBranchStep14 = false;
        while (true) {
            enterBranchStep21 = false;
            while (true) {
                do {
                    enterBranchStep22 = Boolean(enterBranchStep21);
                    if (!enterBranchStep22) {
                        skipSectionStep15 = Boolean(enterBranchStep14);
                        if (!skipSectionStep15) {
                            localData = 0;
                        }
                        if (!skipSectionStep15) {
                            localDataNext = 0;
                        }
                        if (!skipSectionStep15) {
                            localDataAlt = workItemEighth;
                        }
                        if (!skipSectionStep15) {
                            localDataAux = targetY;
                        }
                        if (!skipSectionStep15) {
                            SharkMinion.processSharkMinionStepFifth(zombie, localDataAlt, localData);
                        }
                        if (!skipSectionStep15) {
                            if (workItemSeventh != workItemSlot11) {
                                shouldJumpFirst = true;
                                break;
                            }
                        }
                    }
                    if (enterBranchStep22 || (!skipSectionStep15)) {
                        enterBranchStep23 = Boolean(enterBranchStep22);
                        if (enterBranchStep23 || (workItemSeventh != 0)) {
                            enterBranchStep21 = false;
                            Memory.release(workItemSeventh);
                        }
                    }
                    skipSectionStep15 = false;
                    enterBranchStep14 = false;
                    workItem = workItemEighth < 8;
                    workItemEighth = (workItemEighth) + 1;
                } while (workItem);
                skipSectionSecond = Boolean(shouldJumpFirst);
                if (!skipSectionSecond) {
                    result = localDataExtra;
                }
                if (!skipSectionSecond) {
                    stepGuard: {
                        if (localDataFifth == result) {
                            computedMetricAux = Memory.readFloat64(SharkMinion.staticDescriptorPrimary);
                        } else {
                            workItemAlt = localDataSeventh;
                            if (localDataEighth != 0) {
                                queryResult = Engine.executeHelperVariant814();
                                workItemAux = queryResult;
                            } else {
                                localData = 0;
                                localDataNext = workItemAlt - 1;
                                queryResultNext = RandomGenerator.getGlobal();
                                randomRoll = RandomGenerator.nextInt(localData, queryResultNext, localData);
                                workItemAux = randomRoll;
                            }
                            result = localDataExtra;
                            workItemSixth = localDataFifth - localDataExtra;
                            computedMetricAlt = 0.0;
                            if ((localDataFifth - result) != 0) {
                                workItemExtra = 0;
                                workItemFifth = 0;
                                workItemNext = workItemSixth;
                                workItemSixth = result + 8;
                                computedMetric = (workItemNext >> 2) * 12297829382473034411;
                                do {
                                    workItemFifth = (Memory.readInt32(workItemSixth)) + (workItemFifth);
                                    shouldJumpEighth = false;
                                    if ((workItemAux) >= workItemFifth) {
                                        workItemExtra = workItemExtra + 1;
                                        workItemSixth = workItemSixth + 12;
                                        if (workItemExtra < computedMetric) {
                                            shouldJumpEighth = true;
                                        }
                                        if (!shouldJumpEighth) {
                                            break stepGuard;
                                        }
                                    }
                                } while (shouldJumpEighth);
                                computedMetricAux = Memory.readFloat64(workItemSixth - 8);
                            }
                        }
                    }
                }
                if (!skipSectionSecond) {
                    Memory.writeFloat64(outResult, computedMetricAux);
                }
                if (!skipSectionSecond) {
                    if (localDataNinth != 0) {
                        workItemAux = localDataEighth;
                        if (workItemAux != 0) {
                            Memory.release(workItemAux);
                            result = localDataExtra;
                        }
                    }
                }
                if (!skipSectionSecond) {
                    localDataEighth = 0;
                }
                if (!skipSectionSecond) {
                    if (result != 0) {
                        localDataFifth = result;
                        queryResultAlt = Memory.release(result);
                        result = queryResultAlt;
                    }
                }
                if (!skipSectionSecond) {
                    return result;
                }
                shouldJumpStep13 = false;
                shouldJumpStep20 = false;
                do {
                    if (!skipSectionSecond) {
                        localDataSeventh = ((workItemNinth) - (Memory.readInt32(workItemSixth))) + localDataSeventh;
                    }
                    if (!skipSectionSecond) {
                        Memory.writeInt32(workItemSixth, (workItemNinth));
                    }
                    shouldJumpSeventh = false;
                    shouldJumpStep12 = false;
                    shouldJumpStep19 = false;
                    repeatStep3: while (true) {
                        if (!skipSectionSecond) {
                            workItemSeventh = workItemSeventh + 8;
                        }
                        shouldJumpStep11 = false;
                        shouldJumpStep18 = false;
                        if (!skipSectionSecond) {
                            shouldJumpStep10 = false;
                            shouldJumpStep17 = false;
                            if (!(workItemSeventh != workItemSlot11)) {
                                shouldJumpStep9 = false;
                                if (workItemSeventh == 0) {
                                    shouldJumpStep9 = true;
                                }
                                if (shouldJumpStep9) {
                                    shouldJumpStep10 = true;
                                }
                                shouldJumpStep16 = false;
                                if (!shouldJumpStep10) {
                                    shouldJumpStep16 = true;
                                }
                                if (shouldJumpStep16) {
                                    shouldJumpStep17 = true;
                                }
                            }
                            if (shouldJumpStep17) {
                                shouldJumpStep18 = true;
                            }
                            if (!shouldJumpStep18) {
                                if (shouldJumpStep10) {
                                    shouldJumpStep11 = true;
                                }
                            }
                        }
                        if (shouldJumpStep18) {
                            shouldJumpStep19 = true;
                            break;
                        }
                        if (shouldJumpStep11) {
                            shouldJumpStep12 = true;
                            break;
                        }
                        skipSectionSecond = false;
                        Engine.executeHelperVariant277(Memory.readFloat32((Memory.readInt64(workItemSeventh)) + 24), Memory.readFloat32((Memory.readInt64(workItemSeventh)) + 28), localDataTenth);
                        workItemAux = localDataFifth;
                        workItemExtra = localDataTenth;
                        workItemSixth = localDataExtra;
                        computedMetricNext = localDataFifth - localDataExtra;
                        shouldJumpSixth = false;
                        if ((workItemAux - workItemSixth) == 0) {
                            workItemFifth = localDataSlot11;
                        } else {
                            workItemFifth = localDataSlot11;
                            workItemSixth = workItemSixth + 8;
                            computedMetric = 0;
                            computedMetricNext = (computedMetricNext >> 2) * workItemTenth;
                            shouldJumpFifth = false;
                            do {
                                shouldJumpFourth = false;
                                if ((workItemExtra) == (Memory.readInt32(workItemSixth - 8))) {
                                    if ((workItemFifth) == (Memory.readInt32(workItemSixth - 4))) {
                                        shouldJumpFourth = true;
                                    }
                                }
                                if (shouldJumpFourth) {
                                    shouldJumpFifth = true;
                                    break;
                                }
                                workItemSixth = workItemSixth + 12;
                                computedMetric = computedMetric + 1;
                            } while (computedMetric < computedMetricNext);
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                        }
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                            break;
                        }
                        localDataAlt = workItemExtra;
                        localDataAux = workItemFifth;
                        if (localDataSixth > workItemAux) {
                            Memory.writeInt32(workItemAux, (workItemExtra));
                            Memory.writeInt32(workItemAux, 4, (workItemFifth));
                            Memory.writeInt32(workItemAux, 8, (workItemNinth));
                            localDataFifth = workItemAux + 12;
                        } else {
                            SharkMinion.processSharkMinionStep(localDataExtra, localDataAlt);
                        }
                        localDataSeventh = localDataSeventh + 1;
                        continue repeatStep3;
                        break;
                    }
                    if (shouldJumpStep19) {
                        shouldJumpStep20 = true;
                        break;
                    }
                    if (shouldJumpStep12) {
                        shouldJumpStep13 = true;
                        break;
                    }
                } while (shouldJumpSeventh);
                if (shouldJumpStep20) {
                    enterBranchStep21 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep13) {
                enterBranchStep14 = true;
                continue;
            }
            break;
        }
    }

    static processSharkMinionStepFifth(zombie, target, context) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let queryResult = Engine.executeHelperVariant191(computedMetric, 36, Memory.readInt32(target), Memory.readInt32(target, 4));
        result = queryResult;
        if (workItemNext != workItemAlt) {
            do {
                queryResultNext = SharkMinion.processLilypad(zombie, Memory.readInt64(workItemNext));
                result = queryResultNext;
                if ((result & 1) != 0) {
                    workItem = Memory.readInt64(context, 8);
                    if (workItem != Memory.readInt64(context, 16)) {
                        Memory.writeInt64(workItem, Memory.readInt64(workItemNext));
                        Memory.writeInt64(context, 8, (Memory.readInt64(context, 8) + 8));
                    } else {
                        queryResultAlt = Engine.executeHelperVariant196(context, workItemNext);
                        result = queryResultAlt;
                    }
                }
                workItemNext = workItemNext + 8;
            } while (workItemAlt != workItemNext);
        }
        if (workItemNext != 0) {
            queryResultAux = Memory.release(workItemNext);
            result = queryResultAux;
        }
        return result;
    }

    static processLilypad(zombie, target) {
        let queryResultNext = 0;
        let entityWeakRef = {};
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, rtClassAlt = 0, isMatchAlt = 0, workItem = 0;
        let workItemNext = 0, workItemAlt = 0, resolvedEntity = 0;
        let targetX = 0;
        targetX = target.positionX;
        let queryResult = PlantGumnut.processGumnutStepSeventh(zombie, targetX);
        resolvedEntity = target;
        if ((queryResult & 1) != 0) {
            rtClass = PlantGroup.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                resolvedEntity = 1;
            }
            rtClassNext = GridItem.getStaticClass();
            isMatchNext = target.isInstanceOf(rtClassNext);
            if ((isMatchNext & 1) != 0) {
                rtClassAlt = GridItem.getStaticClass();
                isMatchAlt = target.isInstanceOf(rtClassAlt);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, ((((isMatchAlt & 1) != 0) ? target : 0) + 272));
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                workItem = (((Memory.readUint8(resolvedEntity, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntity, 8)) >> 1) : Memory.readInt64((resolvedEntity + 8) + 8);
                workItemNext = resolvedEntity + 8;
                workItemAlt = Memory.readUint8(resolvedEntity, 8);
                if (workItem == 7) {
                    queryResultNext = Memory.compare(((((workItemAlt) & 1) != 0) ? resolvedEntity.positionX : (workItemNext + 1)), "lilypad", 7);
                    resolvedEntity = queryResultNext == 0;
                } else {
                    resolvedEntity = 0;
                }
                WeakRef.clear(entityWeakRef);
            }
        }
    }

    static processSharkMinionStepSixth(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, computedMetric = 0, workItem = 0, computedMetricNext = 0;
        workItem = zombie + 40;
        computedMetricNext = zombie.gridCol;
        if (Memory.readInt64(workItem) != 0) {
            computedMetric = workItem;
            do {
                computedMetric = ((computedMetricNext.positionZ) < target) ? computedMetric : computedMetricNext;
                computedMetricNext = Memory.readInt64(((computedMetricNext.positionZ) < target) ? (computedMetricNext + 8) : computedMetricNext);
            } while (computedMetricNext != 0);
            if (computedMetric != workItem) {
                if ((computedMetric.positionZ) <= target) {
                    return computedMetric.gridCol;
                }
            }
        }
        if (Memory.readInt64(target, 16) != 0) {
            queryResult = SharkMinion.processSharkMinionStepSixth(zombie);
            result = queryResult;
            if (result == 0) {
                return result;
            }
            queryResultNext = SharkMinion.processSharkMinionStepSecondary(zombie, target);
            return queryResultNext;
        }
        return 0;
    }

    static processSharkMinionStepSeventh(zombie, target) {
        let workItemAlt = 0, workItemAux = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        workItem = Memory.readInt32(target);
        workItemNext = Memory.readInt32(zombie);
        if (workItemNext == workItem) {
            result = 0;
        } else {
            if (((workItemNext) & BitUtils.bitMask(31)) == 0) {
                if (!(Memory.readInt64(zombie, 128) == 0) || !(Memory.readInt64(zombie, 112) == 0)) {
                    (zombie + 104).handleVirtualRealObjectStepSixth();
                    workItem = Memory.readInt32(target);
                }
            }
            Memory.writeInt32(zombie, (workItem));
            Memory.writeBlock128(zombie + 28, Memory.readBlock128(target + 28));
            Memory.writeBlock128(zombie + 16, Memory.readBlock128(target + 16));
            Memory.writeInt64(zombie, 48, target.prevPositionX);
            Memory.writeBlock128(zombie + 76, Memory.readBlock128(target + 76));
            Memory.writeBlock128(zombie + 64, Memory.readBlock128(target + 64));
            Memory.writeInt64(zombie, 96, target.facingDirection);
            Memory.writeBlock128(zombie + 124, Memory.readBlock128(target + 124));
            Memory.writeBlock128(zombie + 112, Memory.readBlock128(target + 112));
            Memory.writeInt64(zombie, 144, Memory.readInt64(target, 144));
            if (zombie != target) {
                workItemAlt = (((Memory.readUint8(target, 152)) & 1) != 0) ? Memory.readInt64(target, 168) : ((target + 152) + 1);
                workItemAux = (((Memory.readUint8(target, 152)) & 1) == 0) ? ((Memory.readUint8(target, 152)) >> 1) : Memory.readInt64(target, 160);
                StringUtils.assign((zombie + 152), workItemAlt, workItemAux);
            }
            if (zombie.positionZ == 0) {
                if (Memory.readInt64(zombie, 16) == 0) {
                    return 1;
                }
            }
            (zombie + 8).onPostSerialize(workItemNext);
            result = 1;
        }
        return result;
    }

    startIdleAnimStopped() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultSixth = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, entityWeakRefAux = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.sharkEffect, entityWeakRefAlt);
        let isMatch = WeakRef.isNull(entityWeakRefAlt);
        workItem = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRefAlt);
                queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                    workItem = queryResultAux;
                    break stepGuard;
                }
            }
            workItem = 0;
        }
        WeakRef.clear(entityWeakRefAlt);
        let queryResultExtra = Engine.executeHelperVariant62(workItem);
        entityWeakRefAlt = 0;
        localData = 0;
        entityWeakRefAlt = 8;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAux, entityWeakRefNext, "onIdleAnimStopped");
        PopAnimRig.playClipLooped(queryResultExtra, entityWeakRefAlt, 0, entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefNext);
        let queryResultFifth = WeakRef.clear(entityWeakRef);
        result = queryResultFifth;
        if ((entityWeakRefAlt & 1) != 0) {
            queryResultSixth = Memory.release(localData);
            result = queryResultSixth;
        }
        return result;
    }

    startAttackAnimStopped() {
        let queryResultNext = 0;
        let shouldJumpFirst = false;
        let queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, entityWeakRefAlt = 0;
        localData = 0;
        localDataNext = 0;
        this.processSharkMinionStepFifth(this.attackTargetPosition, localData);
        resolvedEntity = this.attackTargetPosition;
        shouldJumpFirst = false;
        if (workItemAlt != workItemAux) {
            if (workItemAlt != workItemAux) {
                shouldJumpFirst = true;
            }
        } else {
            this.processSharkMinionStepFourth(localDataAlt);
            if (!((Memory.readInt32(SharkMinion.staticDescriptorPrimary)) == localDataAlt) || !((Memory.readInt32(SharkMinion.staticDescriptorPrimary + 4)) == localDataAux)) {
                Memory.writeInt64(resolvedEntity, localDataAlt);
                this.processSharkMinionStepFifth(resolvedEntity, localData);
            }
            if (workItemAlt != workItemAux) {
                resolvedEntityNext = localDataAlt + 24;
                do {
                    localDataExtra = 0;
                    Memory.fill(resolvedEntityNext, 0, 100);
                    (Memory.readInt64(workItemAlt)).takeSplashDamage(localDataAlt);
                    workItemNext = Memory.readInt64(workItemAlt);
                    if (workItemNext != 0) {
                        workItem = localDataTenth;
                        if (workItem != workItemNext) {
                            workItemExtra = workItem;
                            do {
                                workItemExtra = workItemExtra - 24;
                                if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItem - 8));
                                }
                                workItem = workItemExtra;
                            } while (workItemNext != workItem);
                            result = localDataNinth;
                        } else {
                            result = workItemNext;
                        }
                        Memory.release(result);
                    }
                    result = localDataEighth;
                    if (result != 0) {
                        Memory.release(result);
                    }
                    result = localDataSeventh;
                    if (result != 0) {
                        Memory.release(result);
                    }
                    result = localDataSixth;
                    if (result != 0) {
                        Memory.release(result);
                    }
                    workItemAlt = workItemAlt + 8;
                } while (workItemAlt != workItemAux);
            }
        }
        Engine.executeHelperVariant276(resolvedEntity, localDataAlt);
        resolvedEntityNext = queryResultNext;
        resolvedEntity = WeakRef.resolve(this.sharkEffect);
        computedMetric = simd_scvtf_2s(simd_splat_imm(1));
        Memory.writeFloat64(localDataAlt, computedMetric);
        localDataExtra = 0;
        EffectPopAnim.setPosition3D(resolvedEntityNext, localDataAlt, -1);
        resolvedEntityNext = WeakRef.resolve(resolvedEntity);
        let queryResultAlt = Engine.executeHelperVariant62(resolvedEntity);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataAlt = 12;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAttackAnimStopped");
        PopAnimRig.playClipLooped(queryResultAlt, localDataAlt, 0, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        result = localData;
        if (result != 0) {
            localDataNext = result;
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    static processSharkMinionStepEighth(zombie, target) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetricAlt = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, computedMetricAux = 0, workItemEighth = 0, computedMetricExtra = 0, workItemNinth = 0, computedMetricFifth = 0, workItemTenth = 0;
        result = zombie;
        computedMetric = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4) * 3353953467947191203) + 1;
        computedMetricNext = 3353953467947191203;
        workItemExtra = zombie;
        workItemFifth = Memory.readInt64(zombie);
        workItemSeventh = target;
        workItemEighth = Memory.readInt64(zombie, 8);
        workItemNinth = 104811045873349725;
        computedMetricFifth = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4) * 3353953467947191203;
        shouldJumpFourth = false;
        stepGuardSecond: {
            shouldJumpThird = false;
            if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 4) * computedMetricNext) + 1) <= workItemNinth) {
                computedMetricNext = ((Memory.readInt64(zombie, 16) - workItemFifth) >> 4) * computedMetricNext;
                stepGuard: {
                    if (computedMetricNext <= (52405522936674861)) {
                        workItemNinth = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                        if (workItemNinth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                    }
                    allocatedBuffer = Memory.allocate(workItemNinth * 176);
                    result = allocatedBuffer;
                    workItemSixth = allocatedBuffer;
                }
                Memory.writeInt32((workItemSixth + (computedMetricFifth * 176)), (Memory.readInt32(target)));
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 28, Memory.readBlock128(target + 28));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 8, Sexy_Delegate1_SharkMinionState.ClassDescriptor);
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 16, Memory.readBlock128(target + 16));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 48, target.prevPositionX);
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 76, Memory.readBlock128(target + 76));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 56, Sexy_Delegate0.ClassDescriptor);
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 64, Memory.readBlock128(target + 64));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 96, target.facingDirection);
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 104, Sexy_Delegate1_SharkMinionState.ClassDescriptor);
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 124, Memory.readBlock128(target + 124));
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 112, Memory.readBlock128(target + 112));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 144, Memory.readInt64(target, 144));
                Memory.writeInt64(((workItemSixth + (computedMetricFifth * 176)) + 152), 0);
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 160, 0);
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 168, 0);
                computedMetric = target + 152;
                workItemAlt = Sexy_Delegate1_SharkMinionState.ClassDescriptor;
                computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
                computedMetricAux = (workItemSixth + (computedMetricFifth * 176)) + 152;
                computedMetricExtra = workItemSixth + (computedMetricFifth * 176);
                workItemTenth = 176;
                shouldJumpSecond = false;
                if (((Memory.readUint8(computedMetric)) & 1) == 0) {
                    Memory.writeInt64(computedMetricAux, 16, Memory.readInt64(computedMetric, 16));
                    Memory.writeBlock128(computedMetricAux, Memory.readBlock128(computedMetric));
                } else {
                    workItemFifth = Memory.readInt64(target, 160);
                    if (workItemFifth >= -16) break stepGuardSecond;
                    workItemSeventh = Memory.readInt64(target, 168);
                    shouldJumpFirst = false;
                    if (workItemFifth < 23) {
                        Memory.writeUint8(computedMetricAux, (workItemFifth << 1));
                        computedMetricAux = computedMetricAux + 1;
                        if (workItemFifth != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBufferNext = Memory.allocate((workItemFifth + 16) & 18446744073709551600);
                        Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 160, workItemFifth);
                        Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 168, allocatedBufferNext);
                        Memory.writeInt64(computedMetricAux, (((workItemFifth + 16) & 18446744073709551600) | 1));
                        computedMetricAux = allocatedBufferNext;
                        queryResultNext = Memory.copy(computedMetricAux, workItemSeventh, workItemFifth);
                        result = queryResultNext;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeUint8(computedMetricAux + workItemFifth, 0);
                        workItemAlt = Sexy_Delegate1_SharkMinionState.ClassDescriptor;
                        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
                        workItemFifth = Memory.readInt64(zombie);
                        workItemEighth = Memory.readInt64(zombie, 8);
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    computedMetric = workItemSixth + (workItemNinth * workItemTenth);
                    computedMetricNext = computedMetricExtra + 176;
                    if (workItemEighth != workItemFifth) {
                        workItem = 0;
                        workItemNext = workItemFifth - workItemEighth;
                        workItemAlt = workItemAlt + 16;
                        workItemAux = Sexy_DelegateBase.ClassDescriptor;
                        computedMetricAlt = computedMetricAlt + 16;
                        do {
                            Memory.writeInt64((computedMetricExtra + workItem) - 168, workItemAux);
                            Memory.writeInt32((computedMetricExtra + workItem) - 176, (Memory.readInt32((workItemEighth + workItem) - 176)));
                            Memory.writeBlock128((computedMetricExtra + workItem) - 148, Memory.readBlock128((workItemEighth + workItem) - 148));
                            Memory.writeInt64((computedMetricExtra + workItem) - 168, workItemAlt);
                            Memory.writeBlock128((computedMetricExtra + workItem) - 160, Memory.readBlock128((workItemEighth + workItem) - 160));
                            Memory.writeInt64((computedMetricExtra + workItem) - 128, Memory.readInt64((workItemEighth + workItem) - 128));
                            Memory.writeInt64((computedMetricExtra + workItem) - 120, workItemAux);
                            Memory.writeBlock128((computedMetricExtra + workItem) - 100, Memory.readBlock128((workItemEighth + workItem) - 100));
                            Memory.writeInt64((computedMetricExtra + workItem) - 120, computedMetricAlt);
                            Memory.writeBlock128((computedMetricExtra + workItem) - 112, Memory.readBlock128((workItemEighth + workItem) - 112));
                            Memory.writeInt64((computedMetricExtra + workItem) - 80, Memory.readInt64((workItemEighth + workItem) - 80));
                            Memory.writeInt64((computedMetricExtra + workItem) - 72, workItemAux);
                            Memory.writeBlock128((computedMetricExtra + workItem) - 52, Memory.readBlock128((workItemEighth + workItem) - 52));
                            Memory.writeInt64((computedMetricExtra + workItem) - 72, workItemAlt);
                            Memory.writeBlock128((computedMetricExtra + workItem) - 64, Memory.readBlock128((workItemEighth + workItem) - 64));
                            Memory.writeInt64((computedMetricExtra + workItem) - 32, Memory.readInt64((workItemEighth + workItem) - 32));
                            Memory.writeInt64((computedMetricExtra + workItem) - 8, Memory.readInt64((workItemEighth + workItem) - 8));
                            Memory.writeBlock128((computedMetricExtra + workItem) - 24, Memory.readBlock128((workItemEighth + workItem) - 24));
                            Memory.writeInt64((workItemEighth + workItem) - 24, 0);
                            Memory.writeInt64((workItemEighth + workItem) - 16, 0);
                            Memory.writeInt64((workItemEighth + workItem) - 8, 0);
                            workItem = workItem - 176;
                        } while (workItemNext != workItem);
                        workItemFifth = Memory.readInt64(zombie);
                        workItemEighth = Memory.readInt64(zombie, 8);
                        computedMetricExtra = computedMetricExtra + workItem;
                    }
                    Memory.writeInt64(zombie, computedMetricExtra);
                    Memory.writeInt64(zombie, 8, computedMetricNext);
                    Memory.writeInt64(zombie, 16, computedMetric);
                    if (workItemEighth != workItemFifth) {
                        do {
                            workItemExtra = workItemEighth - 176;
                            if (((Memory.readUint8(workItemEighth - 24)) & 1) != 0) {
                                queryResult = Memory.release(Memory.readInt64(workItemEighth - 8));
                                result = queryResult;
                            }
                            workItemEighth = workItemExtra;
                        } while (workItemFifth != workItemEighth);
                    }
                    if (workItemFifth != 0) {
                        return Memory.release(workItemFifth);
                    }
                    return result;
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                RuntimeError.throwLengthError(zombie);
            }
        }
        RuntimeError.throwLengthError(computedMetricAux);
    }

    static processBombardmintStep(zombie, target, context, options, outResult) {
        Memory.writeInt32(outResult, 8, (context << 6));
        Memory.writeInt32(outResult, 12, (options * 76));
        Memory.writeInt32(outResult, ((zombie << 6) + 200));
        Memory.writeInt32(outResult, 4, ((target * 76) + 160));
        return;
    }

}
