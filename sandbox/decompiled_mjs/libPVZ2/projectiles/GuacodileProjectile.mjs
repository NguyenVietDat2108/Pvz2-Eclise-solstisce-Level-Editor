/**
 * GuacodileProjectile extends Projectile
 * Hierarchy: GuacodileProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GuacodileProjectile extends Projectile {
    constructor() {
        super();
        this.nextChompTime = null;
        this.state = null;
        this.animHandle = null;
    }

    getRtClass() {
        if (!GuacodileProjectile._cachedRtClass) {
            GuacodileProjectile._cachedRtClass = RtClass.create("GuacodileProjectile", Projectile.getStaticClass());
            GuacodileProjectile.registerReflection();
        }
        return GuacodileProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStepFourth() {
        let localData = 0, localDataNext = 0;
        let queryResult = Engine.executeHelperVariant374(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, GuacodileProjectile.staticDescriptorPrimary));
        localDataNext = Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const.ClassDescriptor;
        let queryResultNext = GuacodileProjectile.processBombegranateStepSecondary(queryResult, localDataNext);
        return queryResultNext;
    }

    handleVirtualRealObjectStepSixth() {
        return 1;
    }

    handleVirtualRealObjectStepVariant17() {
        let allocatedBuffer = 0, props = 0, allocatedBufferNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResultExtra = 0, computedMetricNext = 0;
        let result = 0, typeDirectory = 0;
        let computedMetric = 0.0;
        let targetX = 0, localData = 0, localDataNext = 0;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = this.nextChompTime;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        if (computedMetric <= typeDirectory.entityFlags) {
            this.processGuacodileProjectileStepTertiary();
            props = Projectile.getPropertySheet(this);
            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
            computedMetric = 1.0 / Memory.readFloat32(props, 640);
            if (typeDirectory == 0) {
                allocatedBufferNext = Memory.allocate(104);
                Memory.fill(allocatedBufferNext, 0, 104);
                Memory.writeInt64(engine.plantTypeDirectory, allocatedBufferNext);
                Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                typeDirectory = allocatedBufferNext;
            }
            this.nextChompTime = computedMetric + typeDirectory.entityFlags;
        }
        let queryResult = Engine.executeHelperVariant374(this);
        typeDirectory = queryResult;
        if (this.state == 0) {
            queryResultNext = GuacodileProjectile.processChardGuardStepTertiary(typeDirectory, this.animHandle);
            if ((queryResultNext & 1) != 0) {
                targetX = 0;
                localDataNext = 0;
                targetX = 38;
                localData = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                queryResultAlt = PopAnimRig.playClipWithCallback(typeDirectory, "special2_projectile", 0, localData);
                this.animHandle = queryResultAlt;
                this.state = 1;
            }
        }
        targetX = this.positionX;
        localDataNext = this.positionZ;
        let queryResultAux = GuacodileProjectile.processSquashStep(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), computedMetricNext);
        result = queryResultAux;
        typeDirectory = engine.app;
        if ((result & 1) != 0) {
            targetX = this.positionX;
            localDataNext = this.positionZ;
            GuacodileProjectile.processSquashStepSecondary(Memory.readInt64((Memory.readInt64(typeDirectory)) + 2472), computedMetricNext, 0);
            queryResultExtra = Board.attachEffectToEntity(this);
            result = queryResultExtra;
        }
        return result;
    }

    onImpactTarget() {
        return 0;
    }

    onReachedApex() {
        let timeMgr = 0;
        let localData = 0, localDataNext = 0;
        timeMgr = TimeManager.getInstance();
        this.nextChompTime = BitUtils.toInt32Bits(timeMgr.curTime);
        this.state = NAN;
        let queryResult = Engine.executeHelperVariant374(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, GuacodileProjectile.staticDescriptorPrimary));
        localDataNext = Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const.ClassDescriptor;
        let queryResultNext = GuacodileProjectile.processBombegranateStepSecondary(queryResult, localDataNext);
        return queryResultNext;
    }

    static processBombegranateStepSecondary(zombie, target) {
        Memory.writeBlock128((zombie + 284), Memory.readBlock128(target + 20));
        Memory.writeBlock128(zombie + 272, Memory.readBlock128(target + 8));
        Memory.writeInt64(zombie, 304, target.gridCol);
        return;
    }

    static processChardGuardStepTertiary(zombie, target) {
        let result = 0;
        result = zombie;
        if ((result.prevPositionX) == target) {
            return (Memory.readUint8((result.positionZ) + 178)) == 0;
        }
        return 1;
    }

    static processGuacodileProjectileStep(zombie, target, context, outResult) {
        let isMatch = 0, computedMetricExtra = 0, queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, computedMetricNext = 0, resolvedEntity = 0, workItemNext = 0;
        let computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = zombie;
        computedMetricNext = zombie.animRigWeakRef;
        workItemNext = Memory.readInt64(zombie, 360);
        if (result.animRigWeakRef != Memory.readInt64(result, 360)) {
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, computedMetricNext);
                isMatch = WeakRef.isValid(entityWeakRef);
                stepGuard: {
                    if ((isMatch & 1) != 0) {
                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                        Engine.executeHelperVariant680(resolvedEntity, computedMetric);
                        computedMetricAlt = Memory.readFloat32(target);
                        computedMetricAux = Memory.readFloat32(localData);
                        if (computedMetricAux <= computedMetricAlt) {
                            if ((computedMetricAux + Memory.readFloat32(localDataExtra)) > computedMetricAlt) {
                                computedMetricAlt = Memory.readFloat32(target, 4);
                                computedMetricAux = Memory.readFloat32(localDataAux);
                                if (computedMetricAux <= computedMetricAlt) {
                                    if ((computedMetricAux + Memory.readFloat32(localDataFifth)) > computedMetricAlt) {
                                        result = context.positionZ;
                                        if (result != 0) {
                                            localDataAlt = localDataNext;
                                            computedMetricExtra = result.onPostSerialize(localDataAlt);
                                            if ((computedMetricExtra & 1) == 0) break stepGuard;
                                        }
                                        workItem = Memory.readInt64(outResult, 8);
                                        if (workItem != Memory.readInt64(outResult, 16)) {
                                            Memory.writeInt64(workItem, localDataNext);
                                            Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                                        } else {
                                            Engine.executeHelperVariant365(outResult, localDataNext);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
                computedMetricNext = computedMetricNext + 8;
            } while (workItemNext != computedMetricNext);
        }
        return result;
    }

    static processGuacodileProjectileStepSecondary(zombie, target, context) {
        let computedMetric = {};
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false;
        let computedMetricNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        localDataSeventh = 0;
        GuacodileProjectile.processGuacodileProjectileStep(zombie, target, localDataSixth, computedMetric);
        result = localDataSeventh;
        workItemAlt = localDataSixth;
        stepGuard: {
            if (workItemAlt != result) {
                if (result == 0) break stepGuard;
                workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            } else {
                workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
            }
            FunctionPointer.invoke(workItem)(result);
        }
        result = context.positionZ;
        shouldJumpStep15 = false;
        stepGuardSecond: {
            shouldJumpFirst = false;
            shouldJumpFourth = false;
            shouldJumpSeventh = false;
            if (result != 0) {
                if (context == result) {
                    shouldJumpFirst = true;
                }
                shouldJumpThird = false;
                shouldJumpSixth = false;
                if (!shouldJumpFirst) {
                    computedMetricNext = result.destroy();
                    localDataAux = computedMetricNext;
                    if (workItemAlt != workItemAux) {
                        shouldJumpSixth = true;
                    }
                    if (!shouldJumpSixth) {
                        shouldJumpThird = true;
                    }
                }
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                }
                if (!shouldJumpSeventh) {
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                }
            }
            enterBranchEighth = Boolean(shouldJumpSeventh);
            if (!enterBranchEighth) {
                skipSectionFifth = Boolean(shouldJumpFourth);
                if (!skipSectionFifth) {
                    skipSectionSecond = Boolean(shouldJumpFirst);
                }
                if (!skipSectionFifth) {
                    if (!skipSectionSecond) {
                        localDataAux = 0;
                    }
                }
            }
            enterBranchStep9 = false;
            shouldJumpStep14 = false;
            while (true) {
                shouldJumpStep13 = false;
                if (enterBranchStep9 || (enterBranchEighth || (!skipSectionFifth))) {
                    enterBranchStep10 = Boolean(enterBranchStep9);
                    shouldJumpStep12 = false;
                    if (!enterBranchStep10) {
                        if (enterBranchEighth) {
                            shouldJumpStep12 = true;
                        }
                    }
                    if (shouldJumpStep12) {
                        shouldJumpStep13 = true;
                    }
                    if (!shouldJumpStep13) {
                        if (enterBranchStep10 || (!skipSectionSecond)) {
                            enterBranchStep11 = Boolean(enterBranchStep10);
                            if (!enterBranchStep11 && (workItemAlt == workItemAux)) {
                            } else {
                                do {
                                    enterBranchStep9 = false;
                                    localDataNext = Memory.readInt64(workItemAlt);
                                    result = localDataAux;
                                    if (result == 0) break stepGuardSecond;
                                    result.onPostSerialize(localDataNext);
                                    workItemAlt = workItemAlt + 8;
                                } while (workItemAux != workItemAlt);
                            }
                        }
                    }
                }
                if (shouldJumpStep13) {
                    shouldJumpStep14 = true;
                    break;
                }
                skipSectionFifth = false;
                do {
                    if (!skipSectionSecond) {
                        workItem = localDataAux;
                    }
                    if (!skipSectionSecond) {
                        stepGuardThird: {
                            if (workItem != 0) {
                                if (localDataAlt == workItem) {
                                    localDataFifth = localDataExtra;
                                    workItem.destroyAndFree(localDataExtra);
                                    workItem = localDataFifth;
                                    break stepGuardThird;
                                }
                                localDataFifth = workItem;
                                localDataAux = 0;
                            } else {
                                localDataFifth = 0;
                            }
                        }
                    }
                    if (!skipSectionSecond) {
                        stepGuardFourth: {
                            if (localDataExtra != workItem) {
                                if (workItem == 0) break stepGuardFourth;
                                workItemNext = Memory.readInt64((Memory.readInt64(workItem)) + 40);
                            } else {
                                workItemNext = Memory.readInt64((Memory.readInt64(workItem)) + 32);
                            }
                            FunctionPointer.invoke(workItemNext)(workItem);
                        }
                    }
                    if (!skipSectionSecond) {
                        result = localDataAux;
                    }
                    if (!skipSectionSecond) {
                        if (localDataAlt != result) {
                            if (result == 0) {
                                result = localData;
                                if (result != 0) {
                                    queryResult = Memory.release(result);
                                    result = queryResult;
                                }
                                return result;
                            }
                            workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
                            FunctionPointer.invoke(workItem)(result);
                            result = localData;
                            if (result != 0) {
                                queryResult = Memory.release(result);
                                result = queryResult;
                            }
                            return result;
                        }
                    }
                    if (!skipSectionSecond) {
                        workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
                    }
                    if (!skipSectionSecond) {
                        FunctionPointer.invoke(workItem)(result);
                    }
                    if (!skipSectionSecond) {
                        result = localData;
                    }
                    if (!skipSectionSecond) {
                        if (result != 0) {
                            queryResult = Memory.release(result);
                            result = queryResult;
                        }
                    }
                    if (!skipSectionSecond) {
                        return result;
                    }
                    skipSectionSecond = false;
                    localDataAux = localDataAlt;
                    result.destroyAndFree(localDataAlt);
                } while (workItemAlt == workItemAux);
                enterBranchStep9 = true; continue;
                break;
            }
            if (shouldJumpStep14) {
                shouldJumpStep15 = true;
            }
        }
        let queryResultNext = RuntimeError.allocate(8);
        Memory.writeInt64(queryResultNext, (std_bad_function_call.ClassDescriptor + 16));
        RuntimeError.raise(queryResultNext, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
    }

    static processSquashStep(zombie, target) {
        let computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0;
        let workItemAlt = std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion.ClassDescriptor;
        let queryResult = Engine.executeHelperVariant358(zombie, target, computedMetric);
        result = localData;
        workItemNext = queryResult;
        if (computedMetric != result) {
            if (result == 0) {
                return workItemNext != 0;
            }
            workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            FunctionPointer.invoke(workItem)(result);
            return workItemNext != 0;
        }
        workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
        FunctionPointer.invoke(workItem)(result);
        return workItemNext != 0;
    }

    static processSquashStepSecondary(zombie, target) {
        let queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let workItemNext = std_function_func_Board_DoPitOfDoomEffects_Sexy_SexyVector3_const_BoardEntity_0_std_allocator_Board_DoPitOfDoomEffects_Sexy_SexyVector3_const_BoardEntity_0_void_BoardRegion.ClassDescriptor;
        localDataNext = workItemNext + 16;
        let workItemAlt = std_function_func_Board_DoPitOfDoomEffects_Sexy_SexyVector3_const_BoardEntity_1_std_allocator_Board_DoPitOfDoomEffects_Sexy_SexyVector3_const_BoardEntity_1_bool_BoardRegion.ClassDescriptor;
        Memory.writeBlock128(localDataAlt, Memory.readInt64(target));
        localDataAux = localDataNext;
        GuacodileProjectile.processGuacodileProjectileStepSecondary(zombie, target, localDataNext, localDataNext);
        result = localData;
        stepGuard: {
            if (computedMetric != result) {
                if (result == 0) break stepGuard;
                workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            } else {
                workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
            }
            FunctionPointer.invoke(workItem)(result);
        }
        result = localDataAux;
        if (localDataNext != result) {
            if (result == 0) return result;
            workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            queryResult = FunctionPointer.invoke(workItem)(result);
            return queryResult;
        }
        workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
        queryResult = FunctionPointer.invoke(workItem)(result);
        return queryResult;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GuacodileProjectile", 0);
        }
    }

    processGuacodileProjectileStepTertiary() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        let props = Projectile.getPropertySheet(this);
        localData = 0;
        localDataNext = 0;
        Memory.fill((localData + 16), 0, 108, localData);
        this.populateDamagePayload(localData);
        computedMetricNext = (this.damageAmount == 0.0) ? Memory.readFloat32(props, 644) : this.damageAmount;
        Memory.writeFloat32(localDataNext, computedMetricNext);
        this.playImpactAudio(computedMetric);
        let queryResult = this.handleVirtualRealObjectStepVariant10();
        workItemAlt = queryResult;
        if (workItemNext != workItemExtra) {
            do {
                queryResultNext = (Memory.readInt64(workItemNext)).handleVirtualRealObjectStepVariant9(workItemAlt);
                workItemAux = Memory.readInt64(workItemNext);
                if ((queryResultNext & 1) != 0) {
                    queryResultAlt = workItemAux.getCollisionFlags(this);
                    if ((queryResultAlt & 1) == 0) {
                        workItemAux.onImpactTarget(localData);
                    }
                }
                workItemNext = workItemNext + 8;
            } while (workItemExtra != workItemNext);
        }
        if (workItemNext != 0) {
            Memory.release(workItemNext);
        }
        if (this != 0) {
            workItem = localDataSixth;
            if (workItem != this) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (this != workItem);
                result = localDataFifth;
            } else {
                result = this;
            }
            Memory.release(result);
        }
        result = localDataExtra;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataAux;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        return result;
    }

}
