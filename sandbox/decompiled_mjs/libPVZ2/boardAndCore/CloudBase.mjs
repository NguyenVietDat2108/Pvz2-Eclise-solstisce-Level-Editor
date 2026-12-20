/**
 * CloudBase extends BoardEntity
 * Hierarchy: CloudBase -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class CloudBase extends BoardEntity {
    constructor() {
        super();
        this.animRig = null;
        this.typesToTarget = 0;
        this.owner = null;
        this.target = null;
        this.nextAttackTime = 0.0;
        this.attackCooldown = null;
        this.cloudSpeed = null;
        this.damage = null;
        this.resistedBaseDamage = null;
        this.resistancePiercing = 0.0;
        this.state = 0;
        this.remainingTargets = -1;
        this.plantFamiliesForAttack = [];
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!CloudBase._cachedRtClass) {
            CloudBase._cachedRtClass = RtClass.create("CloudBase", BoardEntity.getStaticClass());
            CloudBase.registerReflection();
        }
        return CloudBase._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = CloudBase.ClassDescriptor;
        this.secondaryInterface = CloudBase.ClassDescriptor + 496;
        workItemNext = this.plantFamiliesForAttack;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.plantFamiliesForAttack;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                WeakRef.clear(this.target);
                WeakRef.clear(this.owner);
                WeakRef.clear(this.animRig);
                return super.destroy();
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        WeakRef.clear(this.target);
        WeakRef.clear(this.owner);
        WeakRef.clear(this.animRig);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = CloudBase.ClassDescriptor;
        this.secondaryInterface = CloudBase.ClassDescriptor + 496;
        workItemNext = this.plantFamiliesForAttack;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.plantFamiliesForAttack;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                WeakRef.clear(this.target);
                WeakRef.clear(this.owner);
                WeakRef.clear(this.animRig);
                super.destroy();
                return Memory.release(this);
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        WeakRef.clear(this.target);
        WeakRef.clear(this.owner);
        WeakRef.clear(this.animRig);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStepFifth() {
        let queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let resolvedEntityNext = WeakRef.resolve(this.animRig);
        result = resolvedEntityNext;
        workItem = this.animRig;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            result = queryResult;
            if (resolvedEntity != 0) {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResultNext = Board.attachEffectToEntity(workItem);
                result = queryResultNext;
            }
        }
        return result;
    }

    handleVirtualRealObjectStepFourth() {
        return 0;
    }

    handleVirtualRealObjectStepVariant15(target) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRef = 0;
        Engine.executeHelperVariant799(target);
        let targetX = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), this.positionX);
        let queryResult = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 95.0);
        let targetY = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (this.positionY - this.positionZ), this.positionZ);
        let computedMetricNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 130.0);
        let computedMetricAlt = simd_pack_f32x2(((targetX - queryResult) - target.positionZ), ((targetY - computedMetricNext) - target.entityFlags));
        let vl0_7_x = ((targetX - queryResult) - target.positionZ) * target.positionX;
        let vl0_8_y = ((targetY - computedMetricNext) - target.entityFlags) * target.positionY;
        computedMetric = simd_frintm_2s(simd_pack_f32x2(vl0_7_x, vl0_8_y));
        let computedMetricAux = simd_pack_f32x2((target.positionZ + simd_lane_f32(computedMetric, 0)), (target.entityFlags + simd_lane_f32(computedMetric, 1)));
        let vl0_10_x = Memory.readFloat32(target, 16) + (target.positionZ + simd_lane_f32(computedMetric, 0));
        let vl0_11_y = Memory.readFloat32(target, 20) + (target.entityFlags + simd_lane_f32(computedMetric, 1));
        Memory.writeFloat32(target, 16, vl0_10_x);
        Memory.writeFloat32(target, 20, vl0_11_y);
        Engine.executeHelperVariant705(localData, simd_pack_f32x2(vl0_10_x, vl0_11_y), simd_pack_f32x2((targetX - queryResult), (targetY - computedMetricNext)), target.positionZ, Memory.readFloat64(target, 16));
        Engine.executeHelperVariant706(localData);
        let targetXNext = simd_pack_f32x2((Memory.readFloat32(localData) * target.positionX), (Memory.readFloat32(localDataNext) * target.positionX));
        Memory.writeFloat32(localData, (Memory.readFloat32(localData) * target.positionX));
        Memory.writeFloat32(localDataNext, (Memory.readFloat32(localDataNext) * target.positionX));
        let targetXAlt = simd_pack_f32x2((target.positionX * Memory.readFloat32(localDataAlt)), (target.positionY * Memory.readFloat32(localDataAux)));
        Memory.writeFloat32(localDataAlt, (target.positionX * Memory.readFloat32(localDataAlt)));
        Memory.writeFloat32(localDataAux, (target.positionY * Memory.readFloat32(localDataAux)));
        let targetYNext = simd_pack_f32x2((Memory.readFloat32(localDataExtra) * target.positionY), (Memory.readFloat32(localDataFifth) * target.positionY));
        Memory.writeFloat32(localDataExtra, (Memory.readFloat32(localDataExtra) * target.positionY));
        Memory.writeFloat32(localDataFifth, (Memory.readFloat32(localDataFifth) * target.positionY));
        let queryResultNext = ObjectIdManager.getInstance(targetYNext, Memory.readFloat64(localDataExtra));
        ObjectIdManager.lookupHandle(queryResultNext, this.animRig, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemNext = queryResultNext;
        if ((isMatch & 1) == 0) {
            queryResultAlt = WeakRef.getTableId(entityWeakRef);
            queryResultAux = ObjectIdManager.getTable(workItemNext, queryResultAlt);
            result = queryResultAux;
            if (result != 0) {
                queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultExtra;
                WeakRef.clear(entityWeakRef);
                Engine.executeHelperVariant297(workItem, target, localData);
                queryResultFifth = Engine.executeHelperVariant800(target);
                return queryResultFifth;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        Engine.executeHelperVariant297(workItem, target, localData);
        queryResultFifth = Engine.executeHelperVariant800(target);
        return queryResultFifth;
    }

    handleVirtualRealObjectStepVariant17() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, timeMgr = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.animRig, entityWeakRef);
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
                timeMgr = TimeManager.getInstance();
                Engine.executeHelperVariant293(workItem, timeMgr.curTime, timeMgr.deltaTime);
                queryResultExtra = this.handleVirtualCloudBaseStepTertiary();
                return queryResultExtra;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        timeMgr = TimeManager.getInstance();
        Engine.executeHelperVariant293(workItem, timeMgr.curTime, timeMgr.deltaTime);
        queryResultExtra = this.handleVirtualCloudBaseStepTertiary();
        return queryResultExtra;
    }

    getEntityTypeMask() {
        return 16;
    }

    onTileInteraction() {
        return;
    }

    handleVirtualCloudBaseStep(target) {
        return Engine.executeHelperVariant396(target);
    }

    handleVirtualCloudBaseStepSecondary(target, context) {
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0;
        workItem = context;
        workItemNext = Memory.readInt64(target);
        workItemAlt = Memory.readInt64(target, 8);
        workItemAux = target;
        if (workItemAlt == workItemNext) {
            workItemNext = Memory.readInt64(workItem);
            workItemAlt = Memory.readInt64(workItem, 8);
            if (workItemAlt == workItemNext) {
                return 0;
            }
            workItemAux = workItem;
        }
        localData = 0;
        let queryResult = RandomGenerator.getGlobal();
        let randomRoll = RandomGenerator.nextInt(localData, queryResult, localData);
        return Memory.readInt64((Memory.readInt64(workItemAux)) + (randomRoll << 3));
    }

    handleVirtualLightningCloudInstantKill(target, outResult) {
        let rtClass = 0, isMatch = 0, queryResult = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        workItemNext = outResult;
        workItemAlt = this;
        workItemAux = target;
        if (workItemAux != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                queryResult = this.onTileInteraction();
                CloudBase.processStickybombRiceProjectileStepSecondary(target, this.plantFamiliesForAttack, localDataNext, queryResult);
            }
        }
        let queryResultNext = this.handleVirtualCloudBaseStepSixth();
        Engine.executeHelperVariant66(localDataAlt, this.plantFamiliesForAttack);
        Memory.writeInt64(workItemNext, 16, queryResultNext);
        Memory.writeInt64(workItemNext, this);
        Memory.writeInt32(workItemNext, 8, this.damage);
        Memory.fill((workItemNext + 24), 0, 72);
        let queryResultAlt = Engine.executeHelperVariant66((workItemNext + 96), localDataAlt);
        Memory.writeInt32(workItemNext, 120, this.resistancePiercing);
        result = queryResultAlt;
        workItemAlt = workItemNext + 96;
        if (workItemAlt != 0) {
            workItem = localData;
            if (workItem != workItemAlt) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (workItemAlt != workItem);
                result = localDataAlt;
                queryResultAux = Memory.release(result);
                return queryResultAux;
            }
            result = workItemAlt;
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        return result;
    }

    handleVirtualCloudBaseStepTertiary() {
        let queryResultEighth = 0, queryResultNinth = 0, queryResultSlot11 = 0, targetXNext = 0, queryResultSlot12 = 0, isMatchAlt = 0, isMatchAux = 0, isMatchExtra = 0, queryResultTenth = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, skipSectionStep15 = false, shouldJumpStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false;
        let queryResult = 0, rtClass = 0, isMatch = 0, vl21_2_x = 0, vl21_3_y = 0, computedMetric = 0, queryResultNext = 0, allocatedBuffer = 0, queryResultAlt = 0, workItem = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, allocatedBufferNext = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, computedMetricNext = 0, timeMgr = 0, workItemAux = 0, timeMgrNext = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0, computedMetricSeventh = 0.0, computedMetricEighth = 0.0;
        let computedMetricNinth = 0.0, targetX = 0.0, computedMetricTenth = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRef = 0, localDataSixth = 0;
        let queryResultSeventh = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResultSeventh, this.target, entityWeakRef);
        let isMatchNext = WeakRef.isNull(entityWeakRef);
        timeMgr = queryResultSeventh;
        workItemAux = this.target;
        stepGuard: {
            if ((isMatchNext & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRef);
                queryResultEighth = ObjectIdManager.getTable(timeMgr, queryResult);
                result = queryResultEighth;
                if (result != 0) {
                    queryResultNinth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    timeMgr = queryResultNinth;
                    break stepGuard;
                }
            }
            timeMgr = 0;
        }
        WeakRef.clear(entityWeakRef);
        timeMgrNext = WeakRef.resolve(workItemAux);
        result = queryResultTenth;
        shouldJumpStep37 = false;
        stepGuardSecond: {
            shouldJumpFirst = false;
            shouldJumpThird = false;
            shouldJumpSeventh = false;
            shouldJumpStep23 = false;
            if (workItemAux != 0) {
                rtClass = Zombie.getStaticClass();
                isMatch = workItemAux.isInstanceOf(rtClass);
                result = isMatch;
                if ((result & 1) == 0) {
                    shouldJumpThird = true;
                }
                shouldJumpSixth = false;
                shouldJumpStep22 = false;
                if (!shouldJumpThird) {
                    queryResultSlot11 = Zombie.hasMovementBlockingCondition(workItemAux, 9);
                    result = queryResultSlot11;
                    if ((result & 1) == 0) {
                        shouldJumpFirst = true;
                    }
                    shouldJumpFifth = false;
                    shouldJumpStep21 = false;
                    if (!shouldJumpFirst) {
                        workItemNext = 1;
                        workItemExtra = 1;
                        if (timeMgr != 0) {
                            shouldJumpStep21 = true;
                        }
                        if (!shouldJumpStep21) {
                            shouldJumpFifth = true;
                        }
                    }
                    if (shouldJumpStep21) {
                        shouldJumpStep22 = true;
                    }
                    if (!shouldJumpStep22) {
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                    }
                }
                if (shouldJumpStep22) {
                    shouldJumpStep23 = true;
                }
                if (!shouldJumpStep23) {
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                }
            }
            enterBranchStep26 = Boolean(shouldJumpStep23);
            if (!enterBranchStep26) {
                skipSectionStep15 = Boolean(shouldJumpSeventh);
                if (!skipSectionStep15) {
                    skipSectionFourth = Boolean(shouldJumpThird);
                }
                if (!skipSectionStep15) {
                    if (!skipSectionFourth) {
                        skipSectionSecond = Boolean(shouldJumpFirst);
                    }
                }
                if (!skipSectionStep15) {
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            workItemNext = 0;
                        }
                    }
                }
                if (!skipSectionStep15) {
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            workItemExtra = 0;
                        }
                    }
                }
                if (!skipSectionStep15) {
                    shouldJumpStep12 = false;
                }
            }
            enterBranchStep27 = false;
            enterBranchStep28 = false;
            shouldJumpStep36 = false;
            while (true) {
                shouldJumpStep35 = false;
                while (enterBranchStep28 || true) {
                    enterBranchStep29 = Boolean(enterBranchStep28);
                    shouldJumpStep34 = false;
                    if (enterBranchStep29 || (enterBranchStep27 || (enterBranchStep26 || (!skipSectionStep15)))) {
                        enterBranchStep30 = Boolean(enterBranchStep29);
                        shouldJumpStep33 = false;
                        if (!enterBranchStep30) {
                            if (enterBranchStep27) {
                                shouldJumpStep33 = true;
                            }
                            if (!shouldJumpStep33) {
                                if (enterBranchStep26) {
                                    shouldJumpStep33 = true;
                                }
                            }
                        }
                        if (shouldJumpStep33) {
                            shouldJumpStep34 = true;
                        }
                        if (!shouldJumpStep34) {
                            if (enterBranchStep30 || (!skipSectionFourth)) {
                                enterBranchStep31 = Boolean(enterBranchStep30);
                                if (!enterBranchStep31) {
                                    shouldJumpStep11 = false;
                                }
                                if (enterBranchStep31 || (!skipSectionSecond)) {
                                    enterBranchStep32 = Boolean(enterBranchStep31);
                                    if (!enterBranchStep32) {
                                        shouldJumpStep10 = false;
                                    }
                                    if (!enterBranchStep32 && (timeMgr == 0)) {
                                    } else {
                                        enterBranchStep28 = false;
                                        enterBranchStep27 = false;
                                        workItemAlt = this.teamFlags;
                                        computedMetricNext = BitUtils.toInt32Bits(timeMgr.curTime);
                                        shouldJumpStep9 = false;
                                        enterBranchStep18 = false;
                                        while (true) {
                                            if (enterBranchStep18 || ((workItemAlt & BitUtils.bitMask(1)) != 0)) {
                                                enterBranchStep19 = Boolean(enterBranchStep18);
                                                if (!enterBranchStep19) {
                                                    shouldJumpEighth = false;
                                                }
                                                if (enterBranchStep19 || (((computedMetricNext) & 1) != 0)) {
                                                    enterBranchStep20 = Boolean(enterBranchStep19);
                                                    if (!enterBranchStep20) {
                                                        if ((((workItemNext) | (~1)) & 1) != 0) {
                                                            shouldJumpEighth = true;
                                                        }
                                                    }
                                                    if (enterBranchStep20 || (!shouldJumpEighth)) {
                                                        enterBranchStep18 = false;
                                                        targetXNext = simd_pack_f32x2((timeMgr.positionX - this.positionX), (timeMgr.positionY - this.positionY));
                                                        vl21_2_x = (timeMgr.positionX - this.positionX) * (timeMgr.positionX - this.positionX);
                                                        vl21_3_y = (timeMgr.positionY - this.positionY) * (timeMgr.positionY - this.positionY);
                                                        computedMetric = (vl21_2_x + vl21_3_y) + ((timeMgr.positionZ - this.positionZ) * (timeMgr.positionZ - this.positionZ));
                                                        computedMetricAux = computedMetric;
                                                        targetX = this.positionX;
                                                        computedMetricFifth = this.positionZ;
                                                        computedMetricSixth = timeMgr.positionZ - this.positionZ;
                                                        computedMetricTenth = targetXNext;
                                                        if (computedMetricAux <= 100.0) break stepGuardSecond;
                                                        timeMgr = TimeManager.getInstance();
                                                        if (timeMgr.curTime < this.nextAttackTime) return result;
                                                        workItemAux = Memory.readInt64(this.classDescriptor + 104);
                                                        computedMetricAlt = Math.sqrt(computedMetricAux);
                                                        computedMetricEighth = this.cloudSpeed;
                                                        if (StreamRuntime.flushOverflow(computedMetricAlt, computedMetricAlt)) {
                                                            queryResultNext = Math.sqrt(computedMetricNinth);
                                                            computedMetricAlt = queryResultNext;
                                                        }
                                                        if (computedMetricAlt != 0.0) {
                                                            computedMetricSixth = computedMetricSixth * (1.0 / computedMetricAlt);
                                                            computedMetricTenth = simd_pack_f32x2((computedMetricSeventh * (1.0 / computedMetricAlt)), (simd_lane_f32(computedMetricTenth, 1) * (1.0 / computedMetricAlt)));
                                                        }
                                                        timeMgr = Memory.readInt64(timeMgrNext, 16);
                                                        if (timeMgr == 0) {
                                                            allocatedBuffer = Memory.allocate(104);
                                                            Memory.fill(allocatedBuffer, 0, 104);
                                                            Memory.writeInt64(timeMgrNext, 16, allocatedBuffer);
                                                            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                                                            timeMgr = allocatedBuffer;
                                                        }
                                                        computedMetricAlt = Math.sqrt(computedMetricAux);
                                                        computedMetricEighth = computedMetricEighth * timeMgr.deltaTime;
                                                        if (StreamRuntime.flushOverflow(computedMetricAlt, computedMetricAlt)) {
                                                            queryResultAlt = Math.sqrt(computedMetricNinth);
                                                            computedMetricAlt = queryResultAlt;
                                                        }
                                                        workItem = computedMetricAlt;
                                                        computedMetricAlt = (computedMetricAlt < computedMetricEighth) ? computedMetricAlt : computedMetricEighth;
                                                        Memory.writeFloat32(entityWeakRef, (computedMetricExtra + (computedMetricSeventh * computedMetricAlt)));
                                                        Memory.writeFloat32(localDataSixth, (simd_lane_f32(targetX, 1) + (simd_lane_f32(computedMetricTenth, 1) * computedMetricAlt)));
                                                        Memory.writeFloat32(localData, (computedMetricFifth + (computedMetricSixth * computedMetricAlt)));
                                                        queryResultSlot12 = FunctionPointer.invoke(workItemAux)(this, entityWeakRef);
                                                        return queryResultSlot12;
                                                    }
                                                }
                                                if (shouldJumpEighth) {
                                                    shouldJumpStep9 = true;
                                                }
                                            }
                                            if (shouldJumpStep9) {
                                                shouldJumpStep10 = true;
                                            }
                                            shouldJumpStep17 = false;
                                            if (!shouldJumpStep10) {
                                                if ((((workItemNext) | (~((workItemAlt) & (((computedMetricNext) & 2) >> 1)))) & 1) == 0) {
                                                    shouldJumpStep17 = true;
                                                }
                                            }
                                            if (shouldJumpStep17) {
                                                enterBranchStep18 = true;
                                                continue;
                                            }
                                            break;
                                        }
                                    }
                                    if (shouldJumpStep10) {
                                        shouldJumpStep11 = true;
                                    }
                                }
                                if (shouldJumpStep11) {
                                    shouldJumpStep12 = true;
                                }
                            }
                        }
                    }
                    if (shouldJumpStep34) {
                        shouldJumpStep35 = true;
                        break;
                    }
                    skipSectionStep15 = false;
                    shouldJumpStep25 = false;
                    repeatStep16: while (true) {
                        if (!skipSectionFourth) {
                            if (!skipSectionSecond) {
                                if (this.state != 2) {
                                    this.state = 2;
                                    this.handleVirtualCloudBaseStepFourth(2);
                                }
                            }
                        }
                        if (!skipSectionFourth) {
                            if (!skipSectionSecond) {
                                queryResultAux = this.processCloudBaseStep();
                            }
                        }
                        if (!skipSectionFourth) {
                            if (!skipSectionSecond) {
                                result = queryResultAux;
                            }
                        }
                        if (!skipSectionFourth) {
                            if (!skipSectionSecond) {
                                if ((result & 1) == 0) {
                                    workItemNext = Memory.readInt64(this.classDescriptor + 456);
                                    queryResultExtra = FunctionPointer.invoke(workItemNext)(this);
                                    result = queryResultExtra;
                                }
                            }
                        }
                        if (!skipSectionFourth) {
                            if (!skipSectionSecond) {
                                return result;
                            }
                        }
                        skipSectionFourth = false;
                        if (!skipSectionSecond) {
                            workItemNext = 0;
                        }
                        if (!skipSectionSecond) {
                            workItemAux = 0;
                        }
                        if (!skipSectionSecond) {
                            workItemExtra = 0;
                        }
                        shouldJumpStep14 = false;
                        if (!skipSectionSecond) {
                            shouldJumpStep13 = false;
                            if (timeMgr == 0) {
                                shouldJumpStep13 = true;
                            }
                            if (shouldJumpStep13) {
                                shouldJumpStep14 = true;
                            }
                        }
                        if (shouldJumpStep14) {
                            continue repeatStep16;
                        }
                        shouldJumpStep24 = false;
                        if (!skipSectionSecond) {
                            shouldJumpStep24 = true;
                        }
                        if (shouldJumpStep24) {
                            shouldJumpStep25 = true;
                            break;
                        }
                        skipSectionSecond = false;
                        queryResultFifth = this.handleVirtualCloudBaseStep(workItemAux);
                        result = queryResultFifth;
                        workItemNext = queryResultFifth ^ 1;
                        workItemExtra = 1;
                        if (timeMgr == 0) {
                            continue repeatStep16;
                        }
                        break;
                    }
                    if (shouldJumpStep25) {
                        enterBranchStep27 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep35) {
                    shouldJumpStep36 = true;
                    break;
                }
                enterBranchStep28 = true; continue;
                break;
            }
            if (shouldJumpStep36) {
                shouldJumpStep37 = true;
            }
        }
        if (this.state != 3) {
            this.state = 3;
            queryResultSixth = this.handleVirtualCloudBaseStepFourth(3);
            result = queryResultSixth;
        }
        timeMgrNext = TimeManager.getInstance();
        if (timeMgrNext.curTime < this.nextAttackTime) return result;
        if (timeMgrNext == 0) {
            allocatedBufferNext = Memory.allocate(104);
            Memory.fill(allocatedBufferNext, 0, 104);
            Memory.writeInt64(workItemFifth, 16, allocatedBufferNext);
            Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
            timeMgrNext = allocatedBufferNext;
        }
        this.nextAttackTime = timeMgrNext.curTime + this.attackCooldown;
        stepGuardThird: {
            if ((workItemExtra) != 0) {
                isMatchAlt = Zombie.hasCondition(workItemAux, "icecubed");
                if ((isMatchAlt & 1) == 0) {
                    isMatchAux = Zombie.hasCondition(workItemAux, "present_boxed");
                    if ((isMatchAux & 1) == 0) {
                        isMatchExtra = Zombie.hasCondition(workItemAux, "stoneblocked");
                        if ((isMatchExtra & 1) == 0) break stepGuardThird;
                    }
                }
                Zombie.removeCondition(workItemAux, "icecubed");
                Zombie.removeCondition(workItemAux, "present_boxed");
                Zombie.removeCondition(workItemAux, "stoneblocked");
            }
        }
        this.handleVirtualLightningCloudInstantKill(timeMgr, entityWeakRef);
        timeMgr.takeDamage(entityWeakRef);
        if (timeMgr != 0) {
            workItemNext = localDataFifth;
            if (workItemNext != timeMgr) {
                workItemAux = workItemNext;
                do {
                    workItemAux = workItemAux - 24;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItemNext - 8));
                    }
                    workItemNext = workItemAux;
                } while (timeMgr != workItemNext);
                result = localDataExtra;
            } else {
                result = timeMgr;
            }
            Memory.release(result);
        }
        result = localDataAux;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataNext;
        if (result != 0) {
            Memory.release(result);
        }
        workItemNext = Memory.readInt64(this.classDescriptor + 440);
        queryResultExtra = FunctionPointer.invoke(workItemNext)(this);
        return queryResultExtra;
    }

    handleVirtualCloudBaseStepFourth() {
        return;
    }

    handleVirtualCloudBaseStepFifth() {
        return;
    }

    handleVirtualCloudBaseStepSixth() {
        return 0;
    }

    handleVirtualCloudBaseStepSeventh() {
        return;
    }

    static processBoingsettaStepFourth(zombie, target) {
        let queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, CloudBase.staticDescriptorPrimary));
        localData = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        localDataExtra = 0;
        localDataAlt = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        Memory.writeBlock128(localDataNext, Memory.readBlock128(CloudBase.staticDescriptorSecondary));
        Engine.executeHelperVariant194((computedMetric + 8), localDataAlt);
        let queryResult = Engine.executeHelperVariant189(zombie, target, computedMetric);
        localData = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        result = queryResult;
        workItem = target;
        if (zombie != 0) {
            if (workItem != zombie) {
                do {
                    (workItem - 48).destroy();
                    workItem = workItem - 48;
                } while (zombie != workItem);
                result = localDataExtra;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = zombie;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CloudBase", 216);
        }
    }

    processCloudBaseStep() {
        let queryResultAux = 0, queryResultExtra = 0;
        let entityWeakRef = {};
        let enterBranchFirst = false, skipSectionSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false;
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResult = 0, queryResultNext = 0, rtClassAlt = 0, isMatchAlt = 0, rtClassAux = 0, isMatchAux = 0, queryResultAlt = 0, workItem = 0, allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, entityWeakRefNext = 0;
        workItemNext = this.remainingTargets;
        workItemAux = this;
        if (workItemNext != -1) {
            if ((workItemNext) == 0) {
                return 0;
            }
            this.remainingTargets = (workItemNext) - 1;
        }
        localDataSlot12 = 0;
        localDataSlot11 = 0;
        CloudBase.processBoingsettaStepFourth(localDataSlot11, this.typesToTarget);
        localDataEighth = 0;
        localDataNinth = 0;
        localDataTenth = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        localDataSeventh = 0;
        if (workItemSixth != workItemSeventh) {
            do {
                workItemExtra = Memory.readInt64(workItemSixth);
                stepGuard: {
                    if (workItemExtra != 0) {
                        rtClass = Zombie.getStaticClass();
                        isMatch = workItemExtra.isInstanceOf(rtClass);
                        if ((isMatch & 1) != 0) {
                            rtClassNext = Zombie.getStaticClass();
                            isMatchNext = workItemExtra.isInstanceOf(rtClassNext);
                            queryResultAux = Zombie.hasMovementBlockingCondition((((isMatchNext & 1) != 0) ? workItemExtra : 0), 66057);
                            workItemFifth = ((isMatchNext & 1) != 0) ? workItemExtra : 0;
                            if ((queryResultAux & 1) != 0) break stepGuard;
                            workItemNext = workItemFifth.entityFlags;
                            workItemAlt = this.teamFlags;
                            if (!((workItemAlt & BitUtils.bitMask(1)) != 0) || !(((workItemNext) & 1) != 0)) {
                                if (((workItemAlt) & 1) == 0) break stepGuard;
                                if (((workItemNext) & BitUtils.bitMask(1)) == 0) break stepGuard;
                            }
                            queryResult = Engine.executeHelperVariant396(workItemFifth);
                            if ((queryResult & 1) == 0) break stepGuard;
                            queryResultNext = Engine.executeHelperVariant382(workItemFifth);
                            if ((queryResultNext & 1) != 0) break stepGuard;
                            entityWeakRefNext = workItemFifth;
                            workItemNext = localDataNinth;
                            if (workItemNext < localDataTenth) {
                                Memory.writeInt64(workItemNext, workItemFifth);
                                localDataNinth = localDataNinth + 8;
                            } else {
                                Engine.executeHelperVariant195(localDataEighth, entityWeakRefNext);
                            }
                        }
                        rtClassAlt = GridItem.getStaticClass();
                        isMatchAlt = workItemExtra.isInstanceOf(rtClassAlt);
                        workItemFifth = Memory.readInt64((Memory.readInt64(workItemExtra)) + 32);
                        if ((isMatchAlt & 1) != 0) {
                            rtClassAux = GridItem.getStaticClass();
                            isMatchAux = workItemExtra.isInstanceOf(rtClassAux);
                            queryResultAlt = (((isMatchAux & 1) != 0) ? workItemExtra : 0).handleVirtualLightningCloudInstantKill();
                            workItem = workItemExtra;
                            workItemExtra = ((isMatchAux & 1) != 0) ? workItemExtra : 0;
                            workItemFifth = Memory.readInt64((Memory.readInt64(workItem)) + 32);
                            if ((queryResultAlt & 1) != 0) {
                                entityWeakRefNext = workItemExtra;
                                workItemNext = localDataSixth;
                                if (workItemNext < localDataSeventh) {
                                    Memory.writeInt64(workItemNext, workItemExtra);
                                    localDataSixth = localDataSixth + 8;
                                } else {
                                    Engine.executeHelperVariant195(localDataFifth, entityWeakRefNext);
                                }
                            }
                        }
                    }
                }
                workItemSixth = workItemSixth + 8;
            } while (workItemSeventh != workItemSixth);
        } else {
            workItemExtra = 0;
            workItemSixth = 0;
        }
        localDataAlt = 0;
        localDataAux = 0;
        localDataExtra = 0;
        result = workItemSixth - workItemExtra;
        workItemNext = this.classDescriptor;
        workItemSeventh = Memory.readInt64(this.classDescriptor + 408);
        stepGuardThird: {
            stepGuardSecond: {
                if (result != 0) {
                    workItemEighth = result >> 3;
                    if ((workItemEighth >> 61) != 0) break stepGuardSecond;
                    allocatedBuffer = Memory.allocate(result);
                    localDataExtra = allocatedBuffer + (workItemEighth << 3);
                    workItemNext = allocatedBuffer + (workItemEighth << 3);
                    workItemFifth = allocatedBuffer;
                    workItemSixth = workItemSixth - workItemExtra;
                    if (workItemSixth >= 1) {
                        Memory.copy(workItemFifth, workItemExtra, workItemSixth);
                        localDataAux = workItemFifth + workItemSixth;
                        workItemNext = workItemFifth + workItemSixth;
                    }
                }
                localDataSlot13 = 0;
                localData = 0;
                localDataNext = 0;
                workItemExtra = workItemNext - workItemFifth;
                if (workItemExtra != 0) {
                    workItemEighth = workItemExtra >> 3;
                    if ((workItemEighth >> 61) != 0) break stepGuardThird;
                    allocatedBufferNext = Memory.allocate(workItemExtra);
                    localDataNext = allocatedBufferNext + (workItemEighth << 3);
                    workItemSixth = allocatedBufferNext;
                    if (workItemExtra >= 1) {
                        Memory.copy(workItemSixth, workItemFifth, workItemExtra);
                        localData = workItemSixth + workItemExtra;
                    }
                }
                queryResultExtra = FunctionPointer.invoke(workItemSeventh)(this, localDataAlt, localDataSlot13);
                result = localDataSlot13;
                workItemExtra = queryResultExtra;
                if (result != 0) {
                    localData = result;
                    Memory.release(result);
                }
                result = localDataAlt;
                if (result != 0) {
                    localDataAux = result;
                    Memory.release(result);
                }
                enterBranchFirst = false;
                while (true) {
                    enterBranchThird = false;
                    while (true) {
                        if (enterBranchThird || (enterBranchFirst || (workItemExtra != 0))) {
                            enterBranchFourth = Boolean(enterBranchThird);
                            if (!enterBranchFourth) {
                                skipSectionSecond = Boolean(enterBranchFirst);
                                if (!skipSectionSecond) {
                                    WeakRef.initEmpty(entityWeakRef);
                                }
                                if (!skipSectionSecond) {
                                    WeakRef.copyAssign(entityWeakRef, (workItemExtra + 8));
                                }
                                if (!skipSectionSecond) {
                                    WeakRef.copy(entityWeakRefNext, entityWeakRef);
                                }
                                if (!skipSectionSecond) {
                                    WeakRef.assign(this.target, entityWeakRefNext);
                                }
                                if (!skipSectionSecond) {
                                    WeakRef.clear(entityWeakRefNext);
                                }
                                if (!skipSectionSecond) {
                                    WeakRef.clear(entityWeakRef);
                                }
                                if (!skipSectionSecond) {
                                    result = localDataFifth;
                                }
                                if (!skipSectionSecond) {
                                    workItemAux = 1;
                                }
                            }
                            if (enterBranchFourth || (!skipSectionSecond)) {
                                enterBranchFifth = Boolean(enterBranchFourth);
                                if (enterBranchFifth || (result != 0)) {
                                    enterBranchThird = false;
                                    localDataSixth = result;
                                    Memory.release(result);
                                }
                            }
                            skipSectionSecond = false;
                            enterBranchFirst = false;
                            result = localDataEighth;
                            if (result != 0) {
                                localDataNinth = result;
                                Memory.release(result);
                            }
                            result = localDataSlot11;
                            if (result != 0) {
                                localDataSlot12 = result;
                                Memory.release(result);
                            }
                            return workItemAux;
                        }
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.assign(this.target, entityWeakRefNext);
                        WeakRef.clear(entityWeakRefNext);
                        result = localDataFifth;
                        workItemAux = 0;
                        if (result != 0) {
                            enterBranchThird = true;
                            continue;
                        }
                        break;
                    }
                    enterBranchFirst = true; continue;
                    break;
                }
            }
            RuntimeError.throwLengthError(localDataAlt);
        }
        RuntimeError.throwLengthError(localDataSlot13);
    }

    static processStickybombRiceProjectileStepSecondary(duration) {
        let workItemExtra = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let computedMetricSixth = 0.0, elapsedDuration = 0.0, computedMetricSeventh = 0.0;
        let localData = 0;
        Engine.executeHelperVariant389(computedMetric);
        computedMetricNext = 1.0;
        computedMetricSixth = 1.0;
        elapsedDuration = 1.0;
        computedMetricSeventh = duration;
        if (workItemAlt != workItem) {
            workItemNext = workItemAlt;
            computedMetricAlt = 1.0;
            elapsedDuration = 1.0;
            do {
                workItemExtra = workItemNext;
                workItemNext = workItemNext + 32;
                computedMetricAlt = computedMetricAlt * Memory.readFloat32(workItemExtra, 24);
                computedMetricAux = computedMetricAux * Memory.readFloat32(workItemExtra, 28);
            } while (workItem != workItemNext);
        }
        let workItemFifth = computedMetricExtra;
        computedMetricExtra = ((computedMetricAux + computedMetricExtra) > 0.0) ? Math.min((computedMetricAux + computedMetricExtra), computedMetricNext) : 0.0;
        computedMetricFifth = computedMetricAlt + workItemFifth;
        if (workItemAlt != 0) {
            if (workItemAlt != workItem) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 32;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 16));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = localData;
                Memory.release(result);
                workItem = computedMetricExtra < 1.0;
                workItemNext = computedMetricFifth < 1.0;
                return (workItemNext) | (workItem);
            }
            result = workItemAlt;
            Memory.release(result);
        }
        workItem = computedMetricExtra < 1.0;
        workItemNext = computedMetricFifth < 1.0;
        return (workItemNext) | (workItem);
    }

    static processBlueberryZapCloudStepSecondary(zombie, target) {
        let queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let queryResult = 0, allocatedBuffer = 0, allocatedBufferNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        result = zombie;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 5) + 1;
        workItemExtra = zombie;
        workItemFifth = Memory.readInt64(zombie);
        workItemEighth = Memory.readInt64(zombie, 8);
        workItemTenth = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 5;
        shouldJumpFourth = false;
        stepGuardThird: {
            shouldJumpThird = false;
            if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 5) + 1) >> 59) == 0) {
                workItemNext = Memory.readInt64(zombie, 16) - workItemFifth;
                stepGuard: {
                    stepGuardSecond: {
                        if ((workItemNext >> 5) <= (288230376151711742)) {
                            workItemSlot11 = ((workItemNext >> 4) < workItem) ? workItem : (workItemNext >> 4);
                            if (workItemSlot11 == 0) {
                                workItemSixth = 0;
                                break stepGuard;
                            }
                            if ((workItemSlot11 >> 59) == 0) break stepGuardSecond;
                            queryResult = RuntimeError.allocate(16);
                            RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                            Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                            RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                        }
                        workItemSlot11 = 576460752303423487;
                    }
                    allocatedBuffer = Memory.allocate(workItemSlot11 << 5);
                    result = allocatedBuffer;
                    workItemSixth = allocatedBuffer;
                }
                Memory.writeInt64((workItemSixth + (workItemTenth << 5)) + 8, 0);
                Memory.writeInt64((workItemSixth + (workItemTenth << 5)) + 16, 0);
                Memory.writeInt64((workItemSixth + (workItemTenth << 5)), 0);
                workItemSeventh = workItemSixth + (workItemTenth << 5);
                shouldJumpSecond = false;
                if (((Memory.readUint8(target)) & 1) == 0) {
                    Memory.writeInt64(workItemSeventh, 16, Memory.readInt64(target, 16));
                    Memory.writeBlock128(workItemSeventh, Memory.readBlock128(target));
                } else {
                    workItemFifth = Memory.readInt64(target, 8);
                    if (workItemFifth >= -16) break stepGuardThird;
                    workItemEighth = Memory.readInt64(target, 16);
                    shouldJumpFirst = false;
                    if (workItemFifth < 23) {
                        Memory.writeUint8(workItemSeventh, (workItemFifth << 1));
                        workItemNinth = workItemSeventh + 1;
                        if (workItemFifth != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBufferNext = Memory.allocate((workItemFifth + 16) & 18446744073709551600);
                        Memory.writeInt64((workItemSixth + (workItemTenth << 5)) + 8, workItemFifth);
                        Memory.writeInt64((workItemSixth + (workItemTenth << 5)) + 16, allocatedBufferNext);
                        Memory.writeInt64(workItemSeventh, (((workItemFifth + 16) & 18446744073709551600) | 1));
                        workItemNinth = allocatedBufferNext;
                        queryResultAlt = Memory.copy(workItemNinth, workItemEighth, workItemFifth);
                        result = queryResultAlt;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeUint8(workItemNinth + workItemFifth, 0);
                        workItemFifth = Memory.readInt64(zombie);
                        workItemEighth = Memory.readInt64(zombie, 8);
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    Memory.writeInt64((workItemSixth + (workItemTenth << 5)) + 24, target.positionX);
                    workItem = workItemSixth + (workItemSlot11 << 5);
                    workItemNext = workItemSeventh + 32;
                    workItemAux = workItemSixth + (workItemTenth << 5);
                    if (workItemEighth != workItemFifth) {
                        workItemAlt = (workItemTenth - 1) - (((workItemEighth - 32) - workItemFifth) >> 5);
                        workItemAux = workItemAux - 8;
                        do {
                            Memory.writeInt64(workItemAux - 8, Memory.readInt64(workItemEighth - 16));
                            Memory.writeBlock128(workItemAux - 24, Memory.readBlock128(workItemEighth - 32));
                            Memory.writeInt64(workItemEighth - 24, 0);
                            Memory.writeInt64(workItemEighth - 16, 0);
                            Memory.writeInt64(workItemEighth - 32, 0);
                            Memory.writeInt64(workItemAux, Memory.readInt64(workItemEighth - 8));
                            workItemAux = workItemAux - 32;
                            workItemEighth = workItemEighth - 32;
                        } while (workItemFifth != workItemEighth);
                        workItemFifth = Memory.readInt64(zombie);
                        workItemSeventh = workItemSixth + (workItemAlt << 5);
                        workItemEighth = Memory.readInt64(zombie, 8);
                    }
                    Memory.writeInt64(zombie, workItemSeventh);
                    Memory.writeInt64(zombie, 8, workItemNext);
                    Memory.writeInt64(zombie, 16, workItem);
                    if (workItemEighth != workItemFifth) {
                        workItemExtra = workItemEighth;
                        do {
                            workItemExtra = workItemExtra - 32;
                            if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                                queryResultNext = Memory.release(Memory.readInt64(workItemEighth - 16));
                                result = queryResultNext;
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
        RuntimeError.throwLengthError(workItemSeventh);
    }

}
