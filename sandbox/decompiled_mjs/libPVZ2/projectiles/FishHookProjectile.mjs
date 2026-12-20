/**
 * FishHookProjectile extends Projectile
 * Hierarchy: FishHookProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class FishHookProjectile extends Projectile {
    constructor() {
        super();
        this.state = null;
        this.motionStartTime = null;
        this.motionEndTime = null;
        this.motionStartPos = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.motionEndPos = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.onHookLandedDelegate = null;
        this.hookedPlants = [];
        this.isStateFlagActive = false;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.isStateFlagActiveSecondary = false;
        this.effectTimer = 0.0;
        this.effectTimerSecondary = 0.0;
        this.effectTimerTertiary = 0.0;
        this.cachedHandleTertiary = null;
        this.isStateFlagActiveTertiary = false;
        this.cachedHandleFourth = null;
    }

    getRtClass() {
        if (!FishHookProjectile._cachedRtClass) {
            FishHookProjectile._cachedRtClass = RtClass.create("FishHookProjectile", Projectile.getStaticClass());
            FishHookProjectile.registerReflection();
        }
        return FishHookProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = FishHookProjectile.ClassDescriptor;
        this.secondaryInterface = FishHookProjectile.ClassDescriptor + 456;
        workItem = this.hookedPlants;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleFourth;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.hookedPlants;
                this.cachedHandleFourth = workItem;
                Memory.release(result);
                if ((this.isStateFlagActive & 1) != 0) {
                Memory.release(this.cachedHandleSecondary);
                }
                WeakRef.clear(this.onHookLandedDelegate);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandleFourth = workItem;
            Memory.release(result);
        }
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        WeakRef.clear(this.onHookLandedDelegate);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = FishHookProjectile.ClassDescriptor;
        this.secondaryInterface = FishHookProjectile.ClassDescriptor + 456;
        workItem = this.hookedPlants;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleFourth;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.hookedPlants;
                this.cachedHandleFourth = workItem;
                Memory.release(result);
                if ((this.isStateFlagActive & 1) != 0) {
                Memory.release(this.cachedHandleSecondary);
                }
                WeakRef.clear(this.onHookLandedDelegate);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandleFourth = workItem;
            Memory.release(result);
        }
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        WeakRef.clear(this.onHookLandedDelegate);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStepFifth() {
        let queryResultNext = 0, isMatch = 0, queryResultAlt = 0;
        let entityWeakRef = {};
        let result = 0, resolvedEntity = 0, entityWeakRefNext = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let queryResult = FishHookProjectile.processFishHookProjectileStep(this.onHookLandedDelegate);
        result = queryResult;
        resolvedEntity = this;
        entityWeakRefNext = this.onHookLandedDelegate;
        if (result != 0) {
            Engine.executeHelperVariant49(entityWeakRefNext);
            Memory.writeBlock128(localDataExtra, Memory.readBlock128(this.effectTimerTertiary));
            Memory.writeBlock128(localDataAux, this.isStateFlagActiveSecondary);
            WeakRef.initFromObject(entityWeakRef, 0);
            localDataNext = 0;
            WeakRef.assign(entityWeakRefNext, entityWeakRef);
            entityWeakRefNext = this.isStateFlagActive;
            workItem = entityWeakRef;
            if ((this.isStateFlagActive & 1) == 0) {
                Memory.writeUint16(entityWeakRefNext, 0);
            } else {
                Memory.writeUint8(this.cachedHandleSecondary, 0);
                this.cachedHandle = 0;
            }
            Engine.executeHelperVariant46(entityWeakRefNext, 0);
            Memory.writeInt64(entityWeakRefNext, 16, Memory.readInt64((workItem + 8) + 16));
            Memory.writeBlock128(entityWeakRefNext, Memory.readBlock128(workItem + 8));
            Memory.writeInt64((workItem + 8) + 8, 0);
            Memory.writeInt64((workItem + 8) + 16, 0);
            Memory.writeInt64((workItem + 8), 0);
            Memory.writeBlock128(this.isStateFlagActiveSecondary + 12, Memory.readBlock128((workItem + 40) + 12));
            Memory.writeBlock128(this.isStateFlagActiveSecondary, Memory.readBlock128(workItem + 40));
            this.cachedHandleTertiary = localData;
            this.isStateFlagActiveTertiary = localDataNext;
            WeakRef.clear(entityWeakRef);
            queryResultNext = FunctionPointer.invoke(entityWeakRefNext)(localDataAlt);
            result = queryResultNext;
        }
        entityWeakRefNext = this.hookedPlants;
        workItem = this.cachedHandleFourth;
        if (entityWeakRefNext != workItem) {
            do {
                isMatch = WeakRef.isValid(entityWeakRefNext);
                result = isMatch;
                if ((result & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                    Memory.writeUint8(resolvedEntity, 297, 0);
                    result = queryResultAlt;
                }
                entityWeakRefNext = entityWeakRefNext + 8;
            } while (workItem != entityWeakRefNext);
        }
        return result;
    }

    handleVirtualRealObjectStepVariant17() {
        let queryResultSeventh = 0, computedMetricFifth = 0, computedMetricSixth = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false;
        let isMatch = 0, queryResult = 0, allocatedBuffer = 0, allocatedBufferNext = 0, workItem = 0, queryResultNext = 0, vl18_3_y = 0, allocatedBufferAlt = 0, queryResultAlt = 0, vl25_3_y = 0, queryResultAux = 0, allocatedBufferAux = 0, queryResultExtra = 0, queryResultFifth = 0, isMatchNext = 0, allocatedBufferExtra = 0, queryResultSixth = 0;
        let result = 0, workItemNext = 0, typeDirectory = 0, workItemAlt = 0, workItemAux = 0, iterEnd = 0;
        let computedMetric = 0.0, iterEndNext = 0.0, computedMetricNext = 0.0, iterEndAlt = 0.0, iterEndAux = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, computedMetricExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, entityWeakRefExtra = 0, localDataSlot11 = 0;
        result = this;
        workItemNext = this.state;
        if (result.state == 0) {
            WeakRef.initEmpty(entityWeakRefExtra);
            typeDirectory = this.hookedPlants;
            if (typeDirectory != this.cachedHandleFourth) {
                WeakRef.copyAssign(entityWeakRefExtra, typeDirectory);
            }
            isMatch = WeakRef.isValid(entityWeakRefExtra);
            if ((isMatch & 1) != 0) {
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefExtra);
                queryResultSeventh = this.processFishHookProjectileStepSecondary(entityWeakRefAlt);
                Memory.writeFloat32(entityWeakRefAux, queryResultSeventh);
                Memory.writeFloat32(localDataNext, iterEndNext);
                Memory.writeFloat32(localDataAlt, computedMetricNext);
                this.handleVirtualRealObjectStep(entityWeakRefAux);
                WeakRef.clear(entityWeakRefAlt);
            }
            queryResult = WeakRef.clear(entityWeakRefExtra);
            result = queryResult;
            workItemNext = this.state;
        }
        workItemAlt = entityWeakRefExtra;
        shouldJumpFirst = false;
        shouldJumpFourth = false;
        shouldJumpEighth = false;
        shouldJumpStep12 = false;
        if ((workItemNext) != 3) {
            if ((workItemNext) != 2) return result;
            WeakRef.initEmpty(entityWeakRef);
            typeDirectory = this.hookedPlants;
            if (typeDirectory != this.cachedHandleFourth) {
                WeakRef.copyAssign(entityWeakRef, typeDirectory);
            }
            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
            iterEndAlt = this.motionStartTime;
            if (typeDirectory == 0) {
                allocatedBuffer = Memory.allocate(104);
                Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItemAux, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                typeDirectory = allocatedBuffer;
            }
            if (iterEndAlt >= typeDirectory.entityFlags) {
                shouldJumpEighth = true;
            }
            if (!shouldJumpEighth) {
                iterEndAux = this.motionEndTime;
                if (typeDirectory == 0) {
                    allocatedBufferNext = Memory.allocate(104);
                    Memory.fill(allocatedBufferNext, 0, 104);
                    Memory.writeInt64(workItemAux, 16, allocatedBufferNext);
                    Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                    typeDirectory = allocatedBufferNext;
                }
                WeakRef.isValid(entityWeakRef);
                workItem = typeDirectory;
                typeDirectory = this.motionEndPos;
                computedMetric = iterEndAux - iterEndAlt;
                computedMetricAlt = Memory.readFloat32(workItem, 36);
                if (Math.abs(computedMetric) < 0.001) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    computedMetric = (computedMetricAlt - iterEndAlt) / computedMetric;
                    if (computedMetric <= 0.0) {
                        shouldJumpFirst = true;
                    }
                    shouldJumpThird = false;
                    if (!shouldJumpFirst) {
                        if (computedMetric >= 1.0) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            queryResultNext = DamageInfo.setDamageFlags();
                            computedMetricFifth = simd_pack_f32x2(((Memory.readFloat32(typeDirectory) - this.motionStartPosX) * queryResultNext), ((Memory.readFloat32(typeDirectory, 4) - this.motionStartPosY) * queryResultNext));
                            vl18_3_y = this.motionStartPosY + ((Memory.readFloat32(typeDirectory, 4) - this.motionStartPosY) * queryResultNext);
                            computedMetricAux = simd_pack_f32x2((this.motionStartPosX + ((Memory.readFloat32(typeDirectory) - this.motionStartPosX) * queryResultNext)), vl18_3_y);
                            iterEndNext = this.motionStartPosZ + (queryResultNext * (this.motionEndPosZ - this.motionStartPosZ));
                            Memory.writeFloat64(entityWeakRefAux, computedMetricAux);
                            Memory.writeFloat32(localDataAlt, iterEndNext);
                            this.handleVirtualRealObjectStep(entityWeakRefAux);
                        }
                    }
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                }
            }
        } else {
            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
            iterEndAlt = this.motionStartTime;
            iterEndAux = this.motionEndTime;
            if (typeDirectory == 0) {
                allocatedBufferAlt = Memory.allocate(104);
                Memory.fill(allocatedBufferAlt, 0, 104);
                Memory.writeInt64(workItemAux, 16, allocatedBufferAlt);
                Memory.writeInt64(allocatedBufferAlt, TimeMgr.ClassDescriptor);
                typeDirectory = allocatedBufferAlt;
            }
            iterEnd = this.motionEndPos;
            computedMetric = iterEndAux - iterEndAlt;
            shouldJumpStep11 = false;
            stepGuard: {
                shouldJumpStep10 = false;
                if (Math.abs(computedMetric) < 0.001) {
                    computedMetricAux = Memory.readFloat64(iterEnd);
                    iterEndNext = this.motionEndPosZ;
                } else {
                    computedMetric = (typeDirectory.entityFlags - iterEndAlt) / computedMetric;
                    shouldJumpStep9 = false;
                    if (computedMetric > 0.0) {
                        if (computedMetric >= 1.0) {
                            shouldJumpStep9 = true;
                        }
                        if (!shouldJumpStep9) {
                            queryResultAlt = DamageInfo.setDamageFlags(3);
                            computedMetricSixth = simd_pack_f32x2(((Memory.readFloat32(iterEnd) - this.motionStartPosX) * queryResultAlt), ((Memory.readFloat32(iterEnd, 4) - this.motionStartPosY) * queryResultAlt));
                            vl25_3_y = this.motionStartPosY + ((Memory.readFloat32(iterEnd, 4) - this.motionStartPosY) * queryResultAlt);
                            computedMetricAux = simd_pack_f32x2((this.motionStartPosX + ((Memory.readFloat32(iterEnd) - this.motionStartPosX) * queryResultAlt)), vl25_3_y);
                            iterEndNext = this.motionStartPosZ + (queryResultAlt * (this.motionEndPosZ - this.motionStartPosZ));
                            break stepGuard;
                        }
                    }
                    if (shouldJumpStep9) {
                        shouldJumpStep10 = true;
                    }
                    if (!shouldJumpStep10) {
                        computedMetricAux = this.motionStartPosX;
                        iterEndNext = this.motionStartPosZ;
                    }
                }
                if (shouldJumpStep10) {
                    shouldJumpStep11 = true;
                }
            }
            if (shouldJumpStep11) {
                shouldJumpStep12 = true;
            }
            if (!shouldJumpStep12) {
                Memory.writeFloat64(entityWeakRef, computedMetricAux);
                Memory.writeFloat32(localData, iterEndNext);
                queryResultAux = this.handleVirtualRealObjectStep(entityWeakRef);
                result = queryResultAux;
                typeDirectory = Memory.readInt64(workItemAux, 16);
                if (typeDirectory == 0) {
                    allocatedBufferAux = Memory.allocate(104);
                    queryResultEighth = Memory.fill(allocatedBufferAux, 0, 104);
                    Memory.writeInt64(workItemAux, 16, allocatedBufferAux);
                    Memory.writeInt64(allocatedBufferAux, TimeMgr.ClassDescriptor);
                    result = queryResultEighth;
                    typeDirectory = allocatedBufferAux;
                }
                if (typeDirectory.entityFlags > this.motionEndTime) {
                    queryResultExtra = FishHookProjectile.processFishHookProjectileStep(this.onHookLandedDelegate);
                    result = queryResultExtra;
                    typeDirectory = this.onHookLandedDelegate;
                    if (result != 0) {
                        Engine.executeHelperVariant49(typeDirectory);
                        Memory.writeBlock128(workItemAlt + 20, Memory.readBlock128(this.effectTimerTertiary));
                        Memory.writeBlock128(workItemAlt + 8, this.isStateFlagActiveSecondary);
                        localDataSlot11 = this.cachedHandleTertiary;
                        WeakRef.initFromObject(entityWeakRefAux, 0);
                        localDataAlt = 0;
                        localDataAux = 0;
                        localDataExtra = 0;
                        computedMetricExtra = Sexy_Delegate0.ClassDescriptor;
                        localDataSixth = 0;
                        localDataSeventh = 0;
                        localDataEighth = 0;
                        localDataFifth = 0;
                        localDataTenth = 0;
                        WeakRef.assign(typeDirectory, entityWeakRefAux);
                        typeDirectory = this.isStateFlagActive;
                        workItemAlt = entityWeakRefAux;
                        if ((this.isStateFlagActive & 1) == 0) {
                            Memory.writeUint16(typeDirectory, 0);
                        } else {
                            Memory.writeUint8(this.cachedHandleSecondary, 0);
                            this.cachedHandle = 0;
                        }
                        Engine.executeHelperVariant46(typeDirectory, 0);
                        Memory.writeInt64(typeDirectory, 16, Memory.readInt64((workItemAlt + 8) + 16));
                        Memory.writeBlock128(typeDirectory, Memory.readBlock128(workItemAlt + 8));
                        Memory.writeInt64((workItemAlt + 8) + 8, 0);
                        Memory.writeInt64((workItemAlt + 8) + 16, 0);
                        Memory.writeInt64((workItemAlt + 8), 0);
                        Memory.writeBlock128(this.isStateFlagActiveSecondary + 12, Memory.readBlock128((workItemAlt + 40) + 12));
                        Memory.writeBlock128(this.isStateFlagActiveSecondary, Memory.readBlock128(workItemAlt + 40));
                        this.cachedHandleTertiary = localDataNinth;
                        this.isStateFlagActiveTertiary = localDataTenth;
                        WeakRef.clear(entityWeakRefAux);
                        queryResultFifth = FunctionPointer.invoke(this)(entityWeakRefExtra);
                        result = queryResultFifth;
                    }
                }
                return result;
                isMatchNext = WeakRef.isValid(entityWeakRef);
                if ((isMatchNext & 1) != 0) {
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                    queryResultNinth = this.processFishHookProjectileStepSecondary(entityWeakRefNext);
                    Memory.writeFloat32(entityWeakRefAux, queryResultNinth);
                    Memory.writeFloat32(localDataNext, iterEndNext);
                    Memory.writeFloat32(localDataAlt, computedMetricNext);
                    this.handleVirtualRealObjectStep(entityWeakRefAux);
                    WeakRef.clear(entityWeakRefNext);
                    this.motionStartPosX = this.positionX;
                    this.motionStartPosZ = this.positionZ;
                }
            }
        }
        skipSectionFifth = Boolean(shouldJumpFourth);
        if (!skipSectionFifth) {
            skipSectionSecond = Boolean(shouldJumpFirst);
        }
        repeatStep7: while (true) {
            if (!skipSectionFifth) {
                if (!skipSectionSecond) {
                    typeDirectory = Memory.readInt64(workItemAux, 16);
                }
            }
            if (!skipSectionFifth) {
                if (!skipSectionSecond) {
                    iterEndAlt = this.motionEndTime;
                }
            }
            if (!skipSectionFifth) {
                if (!skipSectionSecond) {
                    if (typeDirectory == 0) {
                        allocatedBufferExtra = Memory.allocate(104);
                        Memory.fill(allocatedBufferExtra, 0, 104);
                        Memory.writeInt64(workItemAux, 16, allocatedBufferExtra);
                        Memory.writeInt64(allocatedBufferExtra, TimeMgr.ClassDescriptor);
                        typeDirectory = allocatedBufferExtra;
                    }
                }
            }
            if (!skipSectionFifth) {
                if (!skipSectionSecond) {
                }
            }
            if (!skipSectionFifth) {
                if (!skipSectionSecond) {
                    if (iterEndAlt < typeDirectory.entityFlags) {
                        this.state = 0;
                        queryResultSixth = FishHookProjectile.processFishHookProjectileStep(this.onHookLandedDelegate);
                        typeDirectory = this.onHookLandedDelegate;
                        if (queryResultSixth != 0) {
                            Engine.executeHelperVariant49(typeDirectory);
                            Memory.writeBlock128(workItemAlt + 8, this.isStateFlagActiveSecondary);
                            Memory.writeBlock128(workItemAlt + 20, Memory.readBlock128(this.effectTimerTertiary));
                            localDataSlot11 = this.cachedHandleTertiary;
                            WeakRef.initFromObject(entityWeakRefAux, 0);
                            localDataAlt = 0;
                            localDataAux = 0;
                            localDataExtra = 0;
                            computedMetricExtra = Sexy_Delegate0.ClassDescriptor;
                            localDataSixth = 0;
                            localDataSeventh = 0;
                            localDataEighth = 0;
                            localDataFifth = 0;
                            localDataTenth = 0;
                            WeakRef.assign(typeDirectory, entityWeakRefAux);
                            typeDirectory = this.isStateFlagActive;
                            workItemAlt = entityWeakRefAux;
                            if ((this.isStateFlagActive & 1) == 0) {
                                Memory.writeUint16(typeDirectory, 0);
                            } else {
                                Memory.writeUint8(this.cachedHandleSecondary, 0);
                                this.cachedHandle = 0;
                            }
                            Engine.executeHelperVariant46(typeDirectory, 0);
                            Memory.writeInt64(typeDirectory, 16, Memory.readInt64((workItemAlt + 8) + 16));
                            Memory.writeBlock128(typeDirectory, Memory.readBlock128(workItemAlt + 8));
                            Memory.writeInt64((workItemAlt + 8) + 8, 0);
                            Memory.writeInt64((workItemAlt + 8) + 16, 0);
                            Memory.writeInt64((workItemAlt + 8), 0);
                            Memory.writeBlock128(this.isStateFlagActiveSecondary + 12, Memory.readBlock128((workItemAlt + 40) + 12));
                            Memory.writeBlock128(this.isStateFlagActiveSecondary, Memory.readBlock128(workItemAlt + 40));
                            this.cachedHandleTertiary = localDataNinth;
                            this.isStateFlagActiveTertiary = localDataTenth;
                            WeakRef.clear(entityWeakRefAux);
                            FunctionPointer.invoke(this)(entityWeakRefExtra);
                        }
                    }
                }
            }
            if (!skipSectionFifth) {
                if (!skipSectionSecond) {
                    queryResultTenth = WeakRef.clear(entityWeakRef);
                }
            }
            if (!skipSectionFifth) {
                if (!skipSectionSecond) {
                    result = queryResultTenth;
                }
            }
            if (!skipSectionFifth) {
                if (!skipSectionSecond) {
                    return result;
                }
            }
            skipSectionFifth = false;
            if (!skipSectionSecond) {
                computedMetricAux = Memory.readFloat64(typeDirectory);
            }
            if (!skipSectionSecond) {
                iterEndNext = this.motionEndPosZ;
            }
            if (!skipSectionSecond) {
                Memory.writeFloat64(entityWeakRefAux, computedMetricAux);
            }
            if (!skipSectionSecond) {
                Memory.writeFloat32(localDataAlt, iterEndNext);
            }
            if (!skipSectionSecond) {
                this.handleVirtualRealObjectStep(entityWeakRefAux);
            }
            shouldJumpSixth = false;
            if (!skipSectionSecond) {
                shouldJumpSixth = true;
            }
            if (shouldJumpSixth) {
                continue repeatStep7;
            }
            skipSectionSecond = false;
            computedMetricAux = this.motionStartPosX;
            iterEndNext = this.motionStartPosZ;
            Memory.writeFloat64(entityWeakRefAux, computedMetricAux);
            Memory.writeFloat32(localDataAlt, iterEndNext);
            this.handleVirtualRealObjectStep(entityWeakRefAux);
            continue repeatStep7;
            break;
        }
    }

    onImpactTarget(target) {
        let entityWeakRef = {};
        let rtClass = 0, isMatch = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, audioMgr = 0, workItem = 0, workItemNext = 0, timeMgr = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        this.processCoconutCannonProjectileStep(0);
        workItemNext = this;
        timeMgr = target;
        stepGuardFourth: {
            stepGuardThird: {
                stepGuardSecond: {
                    stepGuard: {
                        if (timeMgr != 0) {
                            rtClass = PlantGroup.getStaticClass();
                            isMatch = target.isInstanceOf(rtClass);
                            if ((isMatch & 1) != 0) {
                                queryResult = FishHookProjectile.processFishHookProjectileStepFourth(target);
                                if ((queryResult & 1) == 0) break stepGuard;
                            }
                        }
                        if (this.state == 1) {
                            this.state = 3;
                            if (target != 0) {
                                if (((Memory.readUint8(target, 104)) & BitUtils.bitMask(2)) != 0) break stepGuardSecond;
                                target.handleVirtualRealObjectStepEighth(entityWeakRef);
                                Memory.writeInt32(target, 104, ((Memory.readInt32(target, 104)) | 4));
                                Memory.writeBlock128(target + 88, Memory.readBlock128(localData));
                                audioMgr = BitUtils.toUint32Bits(Memory.readBlock128(localData));
                                workItem = BitUtils.toUint32Bits(Memory.readFloat32(localDataSixth));
                                break stepGuardThird;
                            }
                            this.motionStartPosX = this.positionX;
                            this.motionStartPosZ = this.positionZ;
                            timeMgr = TimeManager.getInstance();
                            this.motionStartTime = timeMgr.curTime;
                            this.motionEndTime = timeMgr.curTime + 0.5;
                            Memory.writeFloat32(this.motionEndPos, (this.positionX + 10.0));
                            Memory.writeFloat32(this.motionEndPos + 4, (this.positionY + 30.0));
                            this.motionEndPosZ = this.positionZ + 0.0;
                            audioMgr = Memory.readInt64(engine.audioManager);
                            if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                            AudioSystem.playEvent(audioMgr, "Play_Zomb_Beach_Fisher_Hook_Impact", 0);
                        }
                        return 1;
                    }
                    if (this.state == 1) {
                        this.state = 0;
                        if (((Memory.readUint8(target, 104)) & BitUtils.bitMask(2)) == 0) {
                            target.handleVirtualRealObjectStepEighth(entityWeakRef);
                            Memory.writeInt32(target, 104, ((Memory.readInt32(target, 104)) | 4));
                            Memory.writeBlock128(target + 88, Memory.readBlock128(localData));
                            audioMgr = BitUtils.toUint32Bits(Memory.readBlock128(localData));
                            workItem = BitUtils.toUint32Bits(Memory.readFloat32(localDataSixth));
                        } else {
                            audioMgr = target.renderScale;
                            workItem = target.facingDirection;
                        }
                        this.motionStartPosX = (workItem * 0.5) + audioMgr;
                        this.motionStartPosY = this.positionY;
                        result = this.hookedPlants;
                        audioMgr = target + 136;
                        if (result != audioMgr) {
                            FishHookProjectile.processFishHookProjectileStepTertiary(result, Memory.readInt64(audioMgr), Memory.readInt64(audioMgr, 8));
                        }
                        FishHookProjectile.processFishHookProjectileStepFifth(target, 1);
                        queryResultNext = FishHookProjectile.processFishHookProjectileStep(this.onHookLandedDelegate);
                        timeMgr = this.onHookLandedDelegate;
                        if (queryResultNext != 0) {
                            Engine.executeHelperVariant49(timeMgr);
                            Memory.writeBlock128(localDataFifth, Memory.readBlock128(this.effectTimerTertiary));
                            Memory.writeBlock128(localDataExtra, this.isStateFlagActiveSecondary);
                            WeakRef.initFromObject(entityWeakRef, 0);
                            localDataSixth = 0;
                            localDataAlt = 0;
                            WeakRef.assign(timeMgr, entityWeakRef);
                            timeMgr = this.isStateFlagActive;
                            workItemAlt = entityWeakRef;
                            if ((this.isStateFlagActive & 1) == 0) {
                                Memory.writeUint16(timeMgr, 0);
                            } else {
                                Memory.writeUint8(this.cachedHandleSecondary, 0);
                                this.cachedHandle = 0;
                            }
                            Engine.executeHelperVariant46(timeMgr, 0);
                            Memory.writeInt64(timeMgr, 16, Memory.readInt64((workItemAlt + 8) + 16));
                            Memory.writeBlock128(timeMgr, Memory.readBlock128(workItemAlt + 8));
                            Memory.writeInt64((workItemAlt + 8) + 8, 0);
                            Memory.writeInt64((workItemAlt + 8) + 16, 0);
                            Memory.writeInt64((workItemAlt + 8), 0);
                            Memory.writeBlock128(this.isStateFlagActiveSecondary + 12, Memory.readBlock128((workItemAlt + 40) + 12));
                            Memory.writeBlock128(this.isStateFlagActiveSecondary, Memory.readBlock128(workItemAlt + 40));
                            this.cachedHandleTertiary = localDataNext;
                            this.isStateFlagActiveTertiary = localDataAlt;
                            WeakRef.clear(entityWeakRef);
                            FunctionPointer.invoke(this)(localDataAux);
                        }
                        audioMgr = Memory.readInt64(engine.audioManager);
                        if (audioMgr == 0) break stepGuardFourth;
                        AudioSystem.playEvent(audioMgr, "Play_Zomb_Beach_Fisher_Hook_Impact", 0);
                        return 1;
                    }
                    return 1;
                }
                audioMgr = target.renderScale;
                workItem = target.facingDirection;
            }
            this.motionStartPosX = (workItem * 0.5) + audioMgr;
            this.motionStartPosY = this.positionY;
            this.motionStartPosZ = 0;
            this.handleVirtualRealObjectStep(this.motionStartPos, ((workItem * 0.5) + audioMgr), (workItem * 0.5), 0.5);
            this.spawnImpactEffect(target);
            timeMgr = TimeManager.getInstance();
            this.motionStartTime = timeMgr.curTime;
            this.motionEndTime = timeMgr.curTime + 0.5;
            Memory.writeFloat32(this.motionEndPos, (this.positionX + 10.0));
            Memory.writeFloat32(this.motionEndPos + 4, (this.positionY + 30.0));
            this.motionEndPosZ = this.positionZ + 0.0;
            audioMgr = Memory.readInt64(engine.audioManager);
            if (audioMgr == 0) audioMgr = AudioSystem.getManager();
            AudioSystem.playEvent(audioMgr, "Play_Zomb_Beach_Fisher_Hook_Impact", 0);
            return 1;
        }
        let allocatedBuffer = Memory.allocate(72);
        Memory.fill(allocatedBuffer, 0, 72);
        Memory.writeInt64(allocatedBuffer, AudioMgr.ClassDescriptor);
        Memory.writeInt64((allocatedBuffer + 24), 0);
        Memory.writeInt64(timeMgr, 384, allocatedBuffer);
        Memory.writeInt64(allocatedBuffer, 32, 0);
        Memory.writeInt64(allocatedBuffer, 16, (allocatedBuffer + 24));
        let allocatedBufferNext = Memory.allocate(16);
        result = allocatedBufferNext;
        workItemNext = allocatedBuffer;
    }

    static processFishHookProjectileStep(zombie) {
        let result = 0, resolvedEntity = 0;
        let queryResult = Engine.executeHelperVariant733(zombie);
        result = queryResult;
        if (result != 0) {
            resolvedEntity = WeakRef.resolve(zombie);
            result = resolvedEntity != 0;
        }
        return result;
    }

    static processCoconutCannonProjectileStep(zombie, target) {
        Memory.writeInt32(zombie, 280, target);
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("HookState", 520);
        }
    }

    processFishHookProjectileStepSecondary(target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultNinth = 0, isMatchAlt = 0, queryResultTenth = 0, queryResultSlot11 = 0;
        let computedMetricAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0, targetX = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = this;
        resolvedEntity = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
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
        if (((Memory.readUint8(resolvedEntity, 104)) & BitUtils.bitMask(2)) == 0) {
            resolvedEntity.handleVirtualRealObjectStepEighth(entityWeakRef);
            Memory.writeBlock128(resolvedEntity + 88, Memory.readBlock128(localData));
            Memory.writeInt32(resolvedEntity, 104, ((Memory.readInt32(resolvedEntity, 104)) | 4));
            workItemNext = BitUtils.toUint32Bits(Memory.readFloat32(localDataNext));
        } else {
            workItemNext = resolvedEntity.facingDirection;
        }
        resolvedEntity = WeakRef.resolve(target);
        let queryResultExtra = ObjectIdManager.getInstance();
        ObjectIdManager.lookupHandle(queryResultExtra, target, entityWeakRef);
        let isMatchNext = WeakRef.isNull(entityWeakRef);
        let workItemAux = resolvedEntity;
        resolvedEntity = queryResultExtra;
        workItemAlt = Memory.readUint8(workItemAux, 328);
        stepGuardSecond: {
            if ((isMatchNext & 1) == 0) {
                queryResultFifth = WeakRef.getTableId(entityWeakRef);
                queryResultSixth = ObjectIdManager.getTable(resolvedEntity, queryResultFifth);
                result = queryResultSixth;
                if (result != 0) {
                    queryResultSeventh = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntity = queryResultSeventh;
                    break stepGuardSecond;
                }
            }
            resolvedEntity = 0;
        }
        let queryResultEighth = WeakRef.clear(entityWeakRef);
        result = queryResultEighth;
        if ((workItemAlt) != 0) {
            queryResultNinth = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResultNinth, target, entityWeakRef);
            isMatchAlt = WeakRef.isNull(entityWeakRef);
            workItem = queryResultNinth;
            computedMetric = this.motionStartPosY;
            targetX = resolvedEntity.previousStateId;
            computedMetricNext = resolvedEntity.animRigWeakRef;
            if ((isMatchAlt & 1) == 0) {
                queryResultTenth = WeakRef.getTableId(entityWeakRef);
                queryResultSlot11 = ObjectIdManager.getTable(workItem, queryResultTenth);
                result = queryResultSlot11;
                if (result != 0) {
                    ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                }
            }
            computedMetricAux = WeakRef.clear(entityWeakRef, (targetX + computedMetricNext), (workItemNext * 0.5), 0.5);
            result = computedMetricAux;
            targetX = (workItemNext * 0.5) + (targetX + computedMetricNext);
            return computedMetricAlt;
        }
        computedMetric = this.motionStartPosY;
        targetX = (workItemNext * 0.5) + resolvedEntity.positionX;
        return computedMetricAlt;
    }

    static processFishHookProjectileStepTertiary(zombie, target, context) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let workItem = 0, queryResult = 0;
        let result = 0, workItemNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        result = zombie;
        workItemNext = Memory.readInt64(zombie, 16);
        entityWeakRef = context;
        entityWeakRefNext = target;
        entityWeakRefAlt = Memory.readInt64(zombie);
        workItemAlt = (context - target) >> 3;
        shouldJumpSecond = false;
        stepGuard: {
            shouldJumpFirst = false;
            if (((entityWeakRef - entityWeakRefNext) >> 3) > ((Memory.readInt64(result, 16) - Memory.readInt64(result)) >> 3)) {
                if (entityWeakRefAlt == 0) break stepGuard;
                entityWeakRefAux = Memory.readInt64(zombie, 8);
                if (entityWeakRefAux == entityWeakRefAlt) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    do {
                        WeakRef.clear(entityWeakRefAux - 8);
                        entityWeakRefAux = entityWeakRefAux - 8;
                    } while (entityWeakRefAlt != entityWeakRefAux);
                    result = Memory.readInt64(zombie);
                }
            } else {
                workItem = (workItemAlt > ((Memory.readInt64(zombie, 8) - entityWeakRefAlt) >> 3)) ? (target + (Memory.readInt64(zombie, 8) - entityWeakRefAlt)) : context;
                entityWeakRefAux = target + (Memory.readInt64(zombie, 8) - entityWeakRefAlt);
                workItemAux = workItem;
                workItemExtra = (Memory.readInt64(zombie, 8) - entityWeakRefAlt) >> 3;
                if (workItemAux != target) {
                    do {
                        queryResultNext = WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
                        result = queryResultNext;
                        entityWeakRefNext = entityWeakRefNext + 8;
                        entityWeakRefAlt = entityWeakRefAlt + 8;
                    } while (workItemAux != entityWeakRefNext);
                }
                if (workItemAlt > workItemExtra) {
                    if (workItemAux == context) {
                        return result;
                    }
                    entityWeakRefNext = Memory.readInt64(zombie, 8);
                    do {
                        WeakRef.initEmpty(entityWeakRefNext);
                        queryResultAlt = WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAux);
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
                        result = queryResultAlt;
                        entityWeakRefNext = Memory.readInt64(zombie, 8) + 8;
                        entityWeakRefAux = entityWeakRefAux + 8;
                    } while (context != entityWeakRefAux);
                    return result;
                }
                entityWeakRef = Memory.readInt64(zombie, 8);
                if (entityWeakRef != entityWeakRefAlt) {
                    do {
                        queryResult = WeakRef.clear(entityWeakRef - 8);
                        result = queryResult;
                        entityWeakRef = entityWeakRef - 8;
                    } while (entityWeakRefAlt != entityWeakRef);
                }
                Memory.writeInt64(zombie, 8, entityWeakRefAlt);
                return result;
                result = entityWeakRefAlt;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                Memory.writeInt64(zombie, 8, entityWeakRefAlt);
                Memory.release(result);
                Memory.writeInt64(zombie, 0);
                Memory.writeInt64(zombie, 8, 0);
                Memory.writeInt64(zombie, 16, 0);
                workItemNext = 0;
            }
        }
        stepGuardThird: {
            stepGuardSecond: {
                if ((workItemAlt >> 61) == 0) {
                    if ((workItemNext >> 3) > (1152921504606846974)) break stepGuardSecond;
                    workItemNext = workItemNext >> 2;
                    if (workItemNext < workItemAlt) break stepGuardThird;
                    workItemAlt = workItemNext;
                    if ((workItemAlt >> 61) == 0) break stepGuardThird;
                }
                RuntimeError.throwLengthError(zombie);
            }
            workItemAlt = 2305843009213693951;
        }
        let allocatedBuffer = Memory.allocate(workItemAlt << 3);
        Memory.writeInt64(zombie, allocatedBuffer);
        Memory.writeInt64(zombie, 8, allocatedBuffer);
        Memory.writeInt64(zombie, 16, (allocatedBuffer + (workItemAlt << 3)));
        result = allocatedBuffer;
        entityWeakRefAlt = allocatedBuffer;
        if (target != context) {
            do {
                WeakRef.initEmpty(entityWeakRefAlt);
                queryResultAux = WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
                Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
                result = queryResultAux;
                entityWeakRefNext = entityWeakRefNext + 8;
                entityWeakRefAlt = Memory.readInt64(zombie, 8) + 8;
            } while (context != entityWeakRefNext);
        }
        return result;
    }

    static processFishHookProjectileStepFourth(zombie) {
        let queryResult = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0;
        workItem = Memory.readInt64(zombie, 136);
        workItemNext = Memory.readInt64(zombie, 144);
        if (workItem != workItemNext) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResult = Plant.getBaseAttackDamage(resolvedEntity);
                if ((queryResult & 1) != 0) {
                    return 1;
                }
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        return 0;
    }

    static processFishHookProjectileStepFifth(zombie, target) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0;
        result = zombie;
        workItem = target;
        workItemNext = Memory.readInt64(zombie, 136);
        workItemAlt = Memory.readInt64(zombie, 144);
        if (Memory.readInt64(result, 136) != Memory.readInt64(result, 144)) {
            workItemAux = (workItem) & 1;
            do {
                resolvedEntity = WeakRef.resolve(workItemNext);
                Memory.writeUint8(resolvedEntity, 297, (workItemAux));
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
                workItemNext = workItemNext + 8;
            } while (workItemAlt != workItemNext);
        }
        return result;
    }

}
