/**
 * Collectable extends BoardEntity
 * Hierarchy: Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class Collectable extends BoardEntity {
    constructor() {
        super();
        this.type = null;
        this.collectableFlags = 0;
        this.creationTime = null;
        this.stateStartTime = 3.4028235e+38;
        this.expirationStartTime = 3.4028235e+38;
        this.renderEffect = null;
        this.fadeOutOnCollectTime = 3.4028235e+38;
        this.scale = 1.0;
        this.rewardSparkleEffect = null;
        this.rewardRaysEffect = null;
        this.motion = 0;
        this.motionStartTime = 3.4028235e+38;
        this.newton_velocity = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.newton_acceleration = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.newton_stopOnHitGround = false;
        this.interp_initialPosition = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.interp_finalPosition = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.interp_initialScale = null;
        this.interp_finalScale = null;
        this.interp_duration = null;
        this.interp_method = 0;
        this.drunk_motionAngle = 0.0;
        this.drunk_motionTurnAngle = 0.0;
        this.drunk_motionTurnAngleSpeed = 0.0;
        this.drunk_motionSpeed = 100.0;
        this.drunk_motionPushToCenter = false;
        this.isStateFlagActive = false;
        this.stateCounter = 0;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.isStateFlagActiveSecondary = false;
        this.cachedHandleFourth = null;
    }

    getRtClass() {
        if (!Collectable._cachedRtClass) {
            Collectable._cachedRtClass = RtClass.create("Collectable", BoardEntity.getStaticClass());
            Collectable.registerReflection();
        }
        return Collectable._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let entityWeakRef = 0, resolvedEntity = 0;
        this.classDescriptor = Collectable.ClassDescriptor;
        this.secondaryInterface = Collectable.ClassDescriptor + 552;
        let isMatch = WeakRef.isValid(this.renderEffect);
        entityWeakRef = this.renderEffect;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            Board.attachEffectToEntity(resolvedEntity);
        }
        WeakRef.clear(this.rewardRaysEffect);
        WeakRef.clear(this.rewardSparkleEffect);
        WeakRef.clear(entityWeakRef);
        if ((this.isStateFlagActiveSecondary & 1) != 0) {
            Memory.release(this.cachedHandleFourth);
        }
        WeakRef.clear(this.type);
        let queryResult = super.destroy();
        return queryResult;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let entityWeakRef = 0, computedMetric = 0, localData = 0, localDataNext = 0, entityWeakRefNext = 0;
        localData = Sexy_Delegate1wRet_bool_Sexy_Touch_const.ClassDescriptor;
        Memory.writeBlock128(localDataNext, Memory.readBlock128(Collectable.staticDescriptorPrimary));
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.thisPtr);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        Engine.executeHelperVariant343(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), localData, 10, entityWeakRef, computedMetric);
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        return queryResult;
    }

    registerBoardListeners() {
        return Engine.executeHelperVariant362(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), this);
    }

    handleVirtualRealObjectStepFourth() {
        return 0;
    }

    handleVirtualRealObjectStepEighth(outResult) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0;
        let targetY = 0.0, computedMetric = 0.0;
        let computedMetricNext = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        Memory.writeBlock128(localDataNext, this.positionX);
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.type, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        targetY = this.positionY;
        computedMetric = this.positionZ;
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
        Memory.writeBlock128(localData, (targetY - computedMetric));
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        let computedMetricAlt = simd_pack_f32x2((workItem.velocityX * 4539628425446424576), (workItem.velocityY * 4539628425446424576));
        let vl4_3_x = Memory.readFloat32(localDataNext) - (workItem.velocityX * 4539628425446424576);
        let vl4_4_y = Memory.readFloat32(localData) - (workItem.velocityY * 4539628425446424576);
        computedMetricNext = simd_fcvtzs_2s(workItem.velocityX);
        elapsedDuration = simd_fcvtzs_2s(simd_pack_f32x2(vl4_3_x, vl4_4_y));
        Memory.writeFloat64(outResult, elapsedDuration);
        Memory.writeFloat64(outResult, 8, computedMetricNext);
        return queryResultExtra;
    }

    handleVirtualRealObjectStepVariant17() {
        let workItemAlt = 0;
        let workItem = 0, workItemNext = 0;
        workItem = this.cachedHandle;
        workItemNext = this.stateCounter;
        do {
            if (this.cachedHandleSecondary == 0) {
                if (this.animControllerState == 0) {
                    this.handleVirtualCollectableStepFifth();
                    return this.handleVirtualCollectableStepSixth();
                }
            }
            FunctionPointer.invoke(this.cachedHandleTertiary)(workItem);
            workItemAlt = this.stateCounter != (workItemNext);
            workItemNext = this.stateCounter;
        } while (workItemAlt);
        this.handleVirtualCollectableStepFifth();
        return this.handleVirtualCollectableStepSixth();
    }

    isTargetableOnBoard() {
        let queryResult = 0, isMatchNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRef = 0;
        let targetY = 0, workItem = 0, workItemNext = 0;
        let isMatch = WeakRef.isValid(this.renderEffect);
        workItem = this;
        workItemNext = this.renderEffect;
        if ((isMatch & 1) != 0) {
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, workItemNext, entityWeakRef);
            isMatchNext = WeakRef.isNull(entityWeakRef);
            workItem = queryResult;
            if ((isMatchNext & 1) != 0) {
                workItem = 0;
                WeakRef.clear(entityWeakRef);
                targetY = workItem.positionY;
                if ((targetY & BitUtils.bitMask(31)) != 0) {
                targetY = workItem.positionZ;
                }
                return targetY;
            }
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            targetY = queryResultAlt;
            if (targetY == 0) {
                workItem = 0;
                WeakRef.clear(entityWeakRef);
                targetY = workItem.positionY;
                if ((targetY & BitUtils.bitMask(31)) != 0) {
                targetY = workItem.positionZ;
                }
                return targetY;
            }
            queryResultAux = ObjectIdTable.resolveWeakRef(targetY, entityWeakRef);
            workItem = queryResultAux;
            WeakRef.clear(entityWeakRef);
            targetY = workItem.positionY;
            if ((targetY & BitUtils.bitMask(31)) != 0) {
            targetY = workItem.positionZ;
            }
            return targetY;
        }
        if ((this.isStateFlagActive & 1) == 0) {
            queryResultExtra = super.isTargetableOnBoard();
            targetY = queryResultExtra;
        } else {
            targetY = 502000;
        }
        return targetY;
        if ((targetY & BitUtils.bitMask(31)) != 0) {
            targetY = workItem.positionZ;
        }
        return targetY;
    }

    getEntityTypeMask() {
        return 16;
    }

    handleVirtualCollectableStep(target) {
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Engine.executeHelperVariant774(localDataAlt, 0, 0, 255);
        Memory.writeBlock128(target + 56, Memory.readBlock128(localDataAlt));
        workItemAux = this;
        if ((workItemAux.boardEntityFlags & BitUtils.bitMask(2)) == 0) {
            this.handleVirtualRealObjectStepEighth(localDataAlt);
            this.collisionRectX = localDataAlt;
            this.collisionRectY = localDataAux;
            this.boardEntityFlags = this.boardEntityFlags | 4;
            this.collisionRectWidth = localData;
            this.collisionRectHeight = localDataNext;
            workItem = localDataNext;
            workItemNext = localData;
            workItemAlt = localDataAux;
        } else {
            workItem = this.collisionRectHeight;
            workItemNext = this.collisionRectWidth;
            workItemAlt = this.collisionRectY;
        }
        let queryResult = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance));
        let targetX = (queryResult - target.positionZ) * target.positionX;
        let targetXNext = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (workItemAlt), (target.positionZ + Math.floor(targetX)), target.positionX, queryResult);
        let targetY = (targetXNext - target.entityFlags) * target.positionY;
        let targetYNext = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (workItemNext), (target.entityFlags + Math.floor(targetY)), target.positionY, targetXNext);
        let targetXAlt = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (workItem), (target.positionX * targetYNext), targetYNext);
        let targetXAux = target.positionX * targetYNext;
        let targetYAlt = Collectable.processProjectileStepVariant21(target, (target.positionZ + Math.floor(targetX)), (target.entityFlags + Math.floor(targetY)), targetXAux, (target.positionY * targetXAlt), (target.positionY * targetXAlt), targetXAlt);
        return targetYAlt;
    }

    handleVirtualCollectableStepSecondary() {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = this;
        if (result.stateCounter != 1) {
            queryResult = engine.messageRouter.destroyAndFree(Collectable.staticDescriptorPrimary);
            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
            result = queryResult;
            workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
            workItemNext = engine.messageRouter;
            workItemAlt = Memory.readInt64(queryResult);
            workItemAux = Memory.readInt64(queryResult, 8);
            if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
                do {
                    queryResultNext = workItemAlt.registerOrSerializeFields(this);
                    result = queryResultNext;
                    workItemAlt = workItemAlt + 48;
                } while (workItemAux != workItemAlt);
                workItem = Memory.readInt32(workItemNext, 80);
            }
            Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) return MessageRouter.flushDeferred(workItemNext);
        }
        return result;
    }

    handleVirtualCollectableStepTertiary() {
        let workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0;
        this.collectableFlags = this.collectableFlags | 16;
        let queryResult = engine.messageRouter.destroyAndFree(Collectable.staticDescriptorPrimary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        resolvedEntity = engine.messageRouter;
        workItemNext = Memory.readInt64(queryResult);
        workItemAlt = Memory.readInt64(queryResult, 8);
        if (workItemNext != workItemAlt) {
            do {
                workItemNext.registerOrSerializeFields(this);
                workItemNext = workItemNext + 48;
            } while (workItemAlt != workItemNext);
            workItem = Memory.readInt32(resolvedEntity, 80);
        }
        Memory.writeInt32(resolvedEntity, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            MessageRouter.flushDeferred(resolvedEntity);
        }
        let isMatch = WeakRef.isValid(this.rewardSparkleEffect);
        workItemNext = this.rewardSparkleEffect;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItemNext);
            Board.attachEffectToEntity(resolvedEntity);
        }
        let isMatchNext = WeakRef.isValid(this.rewardRaysEffect);
        workItemNext = this.rewardRaysEffect;
        if ((isMatchNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItemNext);
            Board.attachEffectToEntity(resolvedEntity);
        }
        let queryResultNext = Board.attachEffectToEntity(this);
        return queryResultNext;
    }

    handleVirtualCollectableStepFourth() {
        return;
    }

    handleVirtualCollectableStepFifth() {
        let computedMetricExtra = 0, vl4_2_y = 0, computedMetricFifth = 0, queryResultTenth = 0, isMatch = 0, computedMetricSeventh = 0, workItemAlt = 0, computedMetricEighth = 0, queryResultSlot13 = 0, computedMetricNinth = 0;
        let workItemAux = 0, computedMetricTenth = 0, isMatchNext = 0, isMatchAlt = 0, queryResultSlot16 = 0, isMatchAux = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultSlot19 = 0, isMatchExtra = 0;
        let queryResultSlot20 = 0, queryResultSlot21 = 0, computedMetricSlot11 = 0, queryResultSlot22 = 0, computedMetricSixth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, skipSectionStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, skipSectionStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, enterBranchStep37 = false, enterBranchStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false, enterBranchStep41 = false, enterBranchStep42 = false, skipSectionStep43 = false, enterBranchStep44 = false, enterBranchStep45 = false, enterBranchStep46 = false, enterBranchStep47 = false, enterBranchStep48 = false, enterBranchStep49 = false, enterBranchStep50 = false, enterBranchStep51 = false, enterBranchStep52 = false;
        let computedMetric = 0, queryResult = 0, allocatedBuffer = 0, allocatedBufferNext = 0, vl9_1_y = 0, vl9_2_x = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, vl20_3_y = 0, queryResultFifth = 0, vl25_3_y = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let result = 0, workItem = 0, timeMgr = 0, resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, workItemNext = 0;
        let computedMetricNext = 0.0, currentTime = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0, targetX = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0;
        result = this;
        workItem = this.motion - 1;
        shouldJumpThird = false;
        shouldJumpStep9 = false;
        shouldJumpStep12 = false;
        shouldJumpStep29 = false;
        shouldJumpStep36 = false;
        enterBranchStep37 = false;
        enterBranchStep44 = false;
        while (true) {
            while (enterBranchStep44 || true) {
                enterBranchStep45 = Boolean(enterBranchStep44);
                if (enterBranchStep45 || (enterBranchStep37 || ((result.motion - 1) <= 4))) {
                    enterBranchStep46 = Boolean(enterBranchStep45);
                    if (!enterBranchStep46) {
                        enterBranchStep38 = Boolean(enterBranchStep37);
                        if (!enterBranchStep38) {
                            computedMetric = Memory.readInt32(Collectable.staticDescriptorPrimary + (workItem << 2)) + Collectable.staticDescriptorPrimary;
                            shouldJumpEighth = false;
                            shouldJumpStep11 = false;
                            shouldJumpStep28 = false;
                            shouldJumpStep35 = false;
                            if (!(computedMetric == 0)) {
                                shouldJumpStep31 = false;
                                if (computedMetric == 1) {
                                    queryResult = this.processCollectableStepSeventh();
                                    result = queryResult;
                                    shouldJumpStep31 = true;
                                }
                                if (shouldJumpStep31) {
                                    shouldJumpStep35 = true;
                                }
                                if (!shouldJumpStep35) {
                                    if (computedMetric == 2) {
                                        shouldJumpStep11 = true;
                                    }
                                    shouldJumpStep27 = false;
                                    shouldJumpStep34 = false;
                                    if (!shouldJumpStep11) {
                                        if (computedMetric == 3) {
                                            shouldJumpEighth = true;
                                        }
                                        shouldJumpStep26 = false;
                                        shouldJumpStep33 = false;
                                        if (!shouldJumpEighth) {
                                            if (computedMetric == 4) {
                                                shouldJumpStep26 = true;
                                            }
                                            shouldJumpStep32 = false;
                                            if (!shouldJumpStep26) {
                                                shouldJumpStep32 = true;
                                            }
                                            if (shouldJumpStep32) {
                                                shouldJumpStep33 = true;
                                            }
                                        }
                                        if (shouldJumpStep33) {
                                            shouldJumpStep34 = true;
                                        }
                                        if (!shouldJumpStep34) {
                                            if (shouldJumpStep26) {
                                                shouldJumpStep27 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep34) {
                                        shouldJumpStep35 = true;
                                    }
                                    if (!shouldJumpStep35) {
                                        if (shouldJumpStep27) {
                                            shouldJumpStep28 = true;
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep35) {
                                shouldJumpStep36 = true;
                            }
                        }
                    }
                    if (enterBranchStep46 || (enterBranchStep38 || (!shouldJumpStep36))) {
                        enterBranchStep47 = Boolean(enterBranchStep46);
                        if (!enterBranchStep47) {
                            enterBranchStep39 = Boolean(enterBranchStep38);
                            if (!enterBranchStep39) {
                                if (shouldJumpStep28) {
                                    shouldJumpStep29 = true;
                                }
                            }
                        }
                        if (enterBranchStep47 || (enterBranchStep39 || (!shouldJumpStep29))) {
                            enterBranchStep48 = Boolean(enterBranchStep47);
                            if (!enterBranchStep48) {
                                enterBranchStep40 = Boolean(enterBranchStep39);
                                if (!enterBranchStep40) {
                                    if (shouldJumpStep11) {
                                        shouldJumpStep12 = true;
                                    }
                                }
                            }
                            if (enterBranchStep48 || (enterBranchStep40 || (!shouldJumpStep12))) {
                                enterBranchStep49 = Boolean(enterBranchStep48);
                                if (!enterBranchStep49) {
                                    enterBranchStep41 = Boolean(enterBranchStep40);
                                    if (!enterBranchStep41) {
                                        if (shouldJumpEighth) {
                                            shouldJumpStep9 = true;
                                        }
                                    }
                                }
                                if (enterBranchStep49 || (enterBranchStep41 || (!shouldJumpStep9))) {
                                    enterBranchStep50 = Boolean(enterBranchStep49);
                                    if (!enterBranchStep50) {
                                        enterBranchStep42 = Boolean(enterBranchStep41);
                                        if (!enterBranchStep42) {
                                            timeMgr = Memory.readInt64(engine.plantTypeDirectory);
                                            targetX = this.positionX;
                                            computedMetricAlt = this.positionZ;
                                            if (timeMgr == 0) {
                                                allocatedBuffer = Memory.allocate(104);
                                                Memory.fill(allocatedBuffer, 0, 104);
                                                Memory.writeInt64(resolvedEntity, 16, allocatedBuffer);
                                                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                                                timeMgr = allocatedBuffer;
                                            }
                                            computedMetricExtra = simd_pack_f32x2((this.newton_velocityX * timeMgr.deltaTime), (this.newton_velocityY * timeMgr.deltaTime));
                                            vl4_2_y = simd_lane_f32(targetX, 1) + (this.newton_velocityY * timeMgr.deltaTime);
                                            Memory.writeFloat32(localData, (currentTime + (this.newton_velocityX * timeMgr.deltaTime)));
                                            Memory.writeFloat32(localDataNext, vl4_2_y);
                                            Memory.writeFloat32(localDataAlt, (computedMetricAlt + (timeMgr.deltaTime * this.newton_velocityZ)));
                                            computedMetricFifth = this.handleVirtualRealObjectStep(computedMetricSixth, (computedMetricAlt + (timeMgr.deltaTime * this.newton_velocityZ)), simd_pack_f32x2((currentTime + (this.newton_velocityX * timeMgr.deltaTime)), vl4_2_y), this.newton_velocityZ);
                                            result = computedMetricFifth;
                                            shouldJumpSecond = false;
                                            if (this.newton_stopOnHitGround != 0) {
                                                shouldJumpFirst = false;
                                                if (this.newton_velocityZ < 0.0) {
                                                    if (this.positionZ <= 0.0) {
                                                        shouldJumpFirst = true;
                                                    }
                                                }
                                                if (shouldJumpFirst) {
                                                    shouldJumpSecond = true;
                                                }
                                            }
                                            if (shouldJumpSecond) {
                                                shouldJumpThird = true;
                                            }
                                        }
                                    }
                                    if (enterBranchStep50 || (enterBranchStep42 || (!shouldJumpThird))) {
                                        enterBranchStep51 = Boolean(enterBranchStep50);
                                        if (!enterBranchStep51) {
                                            skipSectionStep43 = Boolean(enterBranchStep42);
                                            if (!skipSectionStep43) {
                                                timeMgr = Memory.readInt64(resolvedEntity, 16);
                                            }
                                            if (!skipSectionStep43) {
                                                workItemNext = 0;
                                            }
                                        }
                                        if (enterBranchStep51 || (!skipSectionStep43)) {
                                            enterBranchStep52 = Boolean(enterBranchStep51);
                                            if (enterBranchStep52 || (timeMgr == 0)) {
                                                enterBranchStep44 = false;
                                                allocatedBufferNext = Memory.allocate(104);
                                                queryResultTenth = Memory.fill(allocatedBufferNext, 0, 104);
                                                Memory.writeInt64(resolvedEntity, 16, allocatedBufferNext);
                                                Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                                                result = queryResultTenth;
                                                timeMgr = allocatedBufferNext;
                                            }
                                        }
                                        skipSectionStep43 = false;
                                        enterBranchStep37 = false;
                                        vl9_1_y = Memory.readFloat32(this.newton_acceleration + 4) * timeMgr.deltaTime;
                                        vl9_2_x = (Memory.readFloat32(this.newton_acceleration) * timeMgr.deltaTime) + this.newton_velocityX;
                                        this.newton_velocityX = vl9_2_x;
                                        this.newton_velocityY = vl9_1_y + this.newton_velocityY;
                                        this.newton_velocityZ = (timeMgr.deltaTime * this.newton_accelerationZ) + this.newton_velocityZ;
                                        if ((this.collectableFlags & BitUtils.bitMask(5)) != 0) {
                                            queryResultNext = this.processCollectableStepSixth();
                                            result = queryResultNext;
                                            if ((workItemNext) != 0) {
                                                queryResultAlt = this.handleVirtualPOPANIMEFFECTSPRIZE();
                                                result = queryResultAlt;
                                            }
                                            return result;
                                        }
                                        if ((workItemNext) != 0) {
                                            queryResultAlt = this.handleVirtualPOPANIMEFFECTSPRIZE();
                                            result = queryResultAlt;
                                        }
                                        return result;
                                    }
                                }
                            }
                        }
                    }
                }
                if (!shouldJumpStep36) {
                    skipSectionStep30 = Boolean(shouldJumpStep29);
                    if (!skipSectionStep30) {
                        skipSectionStep13 = Boolean(shouldJumpStep12);
                    }
                    if (!skipSectionStep30) {
                        if (!skipSectionStep13) {
                            skipSectionStep10 = Boolean(shouldJumpStep9);
                        }
                    }
                    if (!skipSectionStep30) {
                        if (!skipSectionStep13) {
                            if (!skipSectionStep10) {
                                skipSectionFourth = Boolean(shouldJumpThird);
                            }
                        }
                    }
                }
                if (!skipSectionStep30) {
                    if (!skipSectionStep13) {
                        if (!skipSectionStep10) {
                            if (!skipSectionFourth) {
                                workItemNext = 0;
                            }
                        }
                    }
                }
                if (!skipSectionStep30) {
                    if (!skipSectionStep13) {
                        if (!skipSectionStep10) {
                            if (!skipSectionFourth) {
                                if ((this.collectableFlags & BitUtils.bitMask(5)) == 0) {
                                } else {
                                    queryResultNext = this.processCollectableStepSixth();
                                    result = queryResultNext;
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep30) {
                    if (!skipSectionStep13) {
                        if (!skipSectionStep10) {
                            if (!skipSectionFourth) {
                                if ((workItemNext) != 0) {
                                    queryResultAlt = this.handleVirtualPOPANIMEFFECTSPRIZE();
                                    result = queryResultAlt;
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep30) {
                    if (!skipSectionStep13) {
                        if (!skipSectionStep10) {
                            if (!skipSectionFourth) {
                                return result;
                            }
                        }
                    }
                }
                skipSectionStep30 = false;
                if (!skipSectionStep13) {
                    if (!skipSectionStep10) {
                        if (!skipSectionFourth) {
                            timeMgr = TimeManager.getInstance();
                        }
                    }
                }
                if (!skipSectionStep13) {
                    if (!skipSectionStep10) {
                        if (!skipSectionFourth) {
                        }
                    }
                }
                if (!skipSectionStep13) {
                    if (!skipSectionStep10) {
                        if (!skipSectionFourth) {
                            currentTime = (timeMgr.curTime - this.motionStartTime) / this.interp_duration;
                        }
                    }
                }
                if (!skipSectionStep13) {
                    if (!skipSectionStep10) {
                        shouldJumpSixth = false;
                    }
                }
                if (!skipSectionStep13) {
                    if (!skipSectionStep10) {
                        if (!skipSectionFourth) {
                            shouldJumpFifth = false;
                            if (currentTime > 0.0) {
                                result = this.interp_method;
                                computedMetricAlt = 1.0;
                                if (currentTime >= computedMetricAlt) {
                                    shouldJumpFifth = true;
                                }
                                if (!shouldJumpFifth) {
                                    queryResultAux = DamageInfo.setDamageFlags(targetX);
                                    computedMetricAlt = computedMetricAlt - queryResultAux;
                                }
                            } else {
                                computedMetricAlt = 1.0;
                            }
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                        }
                    }
                }
                if (!skipSectionStep13) {
                    if (!skipSectionStep10) {
                        skipSectionSeventh = Boolean(shouldJumpSixth);
                    }
                }
                do {
                    if (!skipSectionStep13) {
                        if (!skipSectionStep10) {
                            if (!skipSectionSeventh) {
                                if (!skipSectionFourth) {
                                    isMatch = WeakRef.isValid(this.renderEffect);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep13) {
                        if (!skipSectionStep10) {
                            if (!skipSectionSeventh) {
                                if (!skipSectionFourth) {
                                    result = isMatch;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep13) {
                        if (!skipSectionStep10) {
                            if (!skipSectionSeventh) {
                                if (!skipSectionFourth) {
                                    resolvedEntity = this.renderEffect;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep13) {
                        if (!skipSectionStep10) {
                            if (!skipSectionSeventh) {
                                if (!skipSectionFourth) {
                                    if ((result & 1) != 0) {
                                        timeMgr = WeakRef.resolve(resolvedEntity);
                                        resolvedEntityNext = queryResultSlot11;
                                        resolvedEntityAlt = Memory.readInt64((Memory.readInt64(timeMgr)) + 112);
                                        resolvedEntity = WeakRef.resolve(this.type);
                                        FunctionPointer.invoke(resolvedEntityAlt)(timeMgr, (computedMetricAlt * Memory.readFloat32(resolvedEntityNext, 176)));
                                        timeMgr = WeakRef.resolve(resolvedEntity);
                                        this.scale = computedMetricAlt * Memory.readFloat32(timeMgr, 176);
                                        result = queryResultSlot12;
                                    }
                                }
                            }
                        }
                    }
                    do {
                        if (!skipSectionStep13) {
                            if (!skipSectionStep10) {
                                if (!skipSectionSeventh) {
                                    if (!skipSectionFourth) {
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep13) {
                            if (!skipSectionStep10) {
                                if (!skipSectionSeventh) {
                                    if (!skipSectionFourth) {
                                        workItemNext = currentTime > 1.0;
                                    }
                                }
                            }
                        }
                        shouldJumpStep24 = false;
                        repeatStep20: while (true) {
                            if (!skipSectionStep13) {
                                if (!skipSectionStep10) {
                                    if (!skipSectionSeventh) {
                                        if (!skipSectionFourth) {
                                            if ((this.collectableFlags & BitUtils.bitMask(5)) == 0) {
                                                if ((workItemNext) != 0) {
                                                    queryResultAlt = this.handleVirtualPOPANIMEFFECTSPRIZE();
                                                    result = queryResultAlt;
                                                }
                                                return result;
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep13) {
                                if (!skipSectionStep10) {
                                    if (!skipSectionSeventh) {
                                        if (!skipSectionFourth) {
                                            queryResultNext = this.processCollectableStepSixth();
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep13) {
                                if (!skipSectionStep10) {
                                    if (!skipSectionSeventh) {
                                        if (!skipSectionFourth) {
                                            result = queryResultNext;
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep13) {
                                if (!skipSectionStep10) {
                                    if (!skipSectionSeventh) {
                                        if (!skipSectionFourth) {
                                            if ((workItemNext) != 0) {
                                                queryResultAlt = this.handleVirtualPOPANIMEFFECTSPRIZE();
                                                result = queryResultAlt;
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep13) {
                                if (!skipSectionStep10) {
                                    if (!skipSectionSeventh) {
                                        if (!skipSectionFourth) {
                                            return result;
                                        }
                                    }
                                }
                            }
                            skipSectionStep13 = false;
                            if (!skipSectionStep10) {
                                if (!skipSectionSeventh) {
                                    if (!skipSectionFourth) {
                                        timeMgr = TimeManager.getInstance();
                                    }
                                }
                            }
                            if (!skipSectionStep10) {
                                if (!skipSectionSeventh) {
                                    if (!skipSectionFourth) {
                                    }
                                }
                            }
                            if (!skipSectionStep10) {
                                if (!skipSectionSeventh) {
                                    if (!skipSectionFourth) {
                                        computedMetricSeventh = ((timeMgr.curTime - this.motionStartTime) / this.interp_duration) <= 0.0;
                                    }
                                }
                            }
                            if (!skipSectionStep10) {
                                if (!skipSectionSeventh) {
                                    if (!skipSectionFourth) {
                                        workItemAlt = timeMgr;
                                    }
                                }
                            }
                            if (!skipSectionStep10) {
                                if (!skipSectionSeventh) {
                                    if (!skipSectionFourth) {
                                        timeMgr = this.interp_initialPosition;
                                    }
                                }
                            }
                            if (!skipSectionStep10) {
                                if (!skipSectionSeventh) {
                                    if (!skipSectionFourth) {
                                        currentTime = (workItemAlt.currentTime - this.motionStartTime) / this.interp_duration;
                                    }
                                }
                            }
                            if (!skipSectionStep10) {
                                if (!skipSectionSeventh) {
                                    if (!skipSectionFourth) {
                                        stepGuard: {
                                            if (!computedMetricSeventh) {
                                                result = this.interp_method;
                                                if (currentTime < 1.0) {
                                                    queryResultExtra = DamageInfo.setDamageFlags(targetX);
                                                    computedMetricEighth = simd_pack_f32x2(((this.interp_finalPositionX - Memory.readFloat32(timeMgr)) * queryResultExtra), ((this.interp_finalPositionY - Memory.readFloat32(timeMgr, 4)) * queryResultExtra));
                                                    vl20_3_y = Memory.readFloat32(timeMgr, 4) + ((this.interp_finalPositionY - Memory.readFloat32(timeMgr, 4)) * queryResultExtra);
                                                    computedMetricAux = simd_pack_f32x2((Memory.readFloat32(timeMgr) + ((this.interp_finalPositionX - Memory.readFloat32(timeMgr)) * queryResultExtra)), vl20_3_y);
                                                    computedMetricNext = this.interp_initialPositionZ + (queryResultExtra * (this.interp_finalPositionZ - this.interp_initialPositionZ));
                                                    break stepGuard;
                                                }
                                                if (result > 14) {
                                                    computedMetricAux = this.interp_finalPositionX;
                                                    computedMetricNext = this.interp_finalPositionZ;
                                                    break stepGuard;
                                                }
                                                if (((1 << ((result) & 31)) & 30464) == 0) {
                                                    computedMetricAux = this.interp_finalPositionX;
                                                    computedMetricNext = this.interp_finalPositionZ;
                                                    break stepGuard;
                                                }
                                            }
                                            computedMetricAux = Memory.readFloat64(timeMgr);
                                            computedMetricNext = this.interp_initialPositionZ;
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep10) {
                                if (!skipSectionSeventh) {
                                    if (!skipSectionFourth) {
                                        Memory.writeFloat64(localData, computedMetricAux);
                                    }
                                }
                            }
                            if (!skipSectionStep10) {
                                if (!skipSectionSeventh) {
                                    if (!skipSectionFourth) {
                                        Memory.writeFloat32(localDataAlt, computedMetricNext);
                                    }
                                }
                            }
                            if (!skipSectionStep10) {
                                if (!skipSectionSeventh) {
                                    if (!skipSectionFourth) {
                                        queryResultSlot13 = this.handleVirtualRealObjectStep(computedMetricSixth);
                                    }
                                }
                            }
                            if (!skipSectionStep10) {
                                if (!skipSectionSeventh) {
                                    if (!skipSectionFourth) {
                                        result = queryResultSlot13;
                                    }
                                }
                            }
                            shouldJumpStep23 = false;
                            if (!skipSectionStep10) {
                                shouldJumpStep22 = false;
                                if (!skipSectionSeventh) {
                                    shouldJumpStep21 = false;
                                    if (!skipSectionFourth) {
                                        shouldJumpStep21 = true;
                                    }
                                    if (shouldJumpStep21) {
                                        shouldJumpStep22 = true;
                                    }
                                }
                                if (shouldJumpStep22) {
                                    shouldJumpStep23 = true;
                                }
                            }
                            if (shouldJumpStep23) {
                                shouldJumpStep24 = true;
                                break;
                            }
                            skipSectionStep10 = false;
                            if (!skipSectionSeventh) {
                                if (!skipSectionFourth) {
                                    timeMgr = TimeManager.getInstance();
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionFourth) {
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionFourth) {
                                    computedMetricNinth = ((timeMgr.curTime - this.motionStartTime) / this.interp_duration) <= 0.0;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionFourth) {
                                    workItemAux = timeMgr;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionFourth) {
                                    timeMgr = this.interp_initialPosition;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionFourth) {
                                    currentTime = (workItemAux.currentTime - this.motionStartTime) / this.interp_duration;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionFourth) {
                                    stepGuardSecond: {
                                        if (!computedMetricNinth) {
                                            result = this.interp_method;
                                            if (currentTime < 1.0) {
                                                queryResultFifth = DamageInfo.setDamageFlags(targetX);
                                                computedMetricTenth = simd_pack_f32x2(((this.interp_finalPositionX - Memory.readFloat32(timeMgr)) * queryResultFifth), ((this.interp_finalPositionY - Memory.readFloat32(timeMgr, 4)) * queryResultFifth));
                                                vl25_3_y = Memory.readFloat32(timeMgr, 4) + ((this.interp_finalPositionY - Memory.readFloat32(timeMgr, 4)) * queryResultFifth);
                                                computedMetricAux = simd_pack_f32x2((Memory.readFloat32(timeMgr) + ((this.interp_finalPositionX - Memory.readFloat32(timeMgr)) * queryResultFifth)), vl25_3_y);
                                                computedMetricNext = this.interp_initialPositionZ + (queryResultFifth * (this.interp_finalPositionZ - this.interp_initialPositionZ));
                                                break stepGuardSecond;
                                            }
                                            if (result > 14) {
                                                computedMetricAux = this.interp_finalPositionX;
                                                computedMetricNext = this.interp_finalPositionZ;
                                                break stepGuardSecond;
                                            }
                                            if (((1 << ((result) & 31)) & 30464) == 0) {
                                                computedMetricAux = this.interp_finalPositionX;
                                                computedMetricNext = this.interp_finalPositionZ;
                                                break stepGuardSecond;
                                            }
                                        }
                                        computedMetricAux = Memory.readFloat64(timeMgr);
                                        computedMetricNext = this.interp_initialPositionZ;
                                    }
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionFourth) {
                                    Memory.writeFloat64(localData, computedMetricAux);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionFourth) {
                                    Memory.writeFloat32(localDataAlt, computedMetricNext);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionFourth) {
                                    this.handleVirtualRealObjectStep(computedMetricSixth);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionFourth) {
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionFourth) {
                                    stepGuardThird: {
                                        if (currentTime > 0.0) {
                                            result = this.interp_method;
                                            if (currentTime < 1.0) {
                                                queryResultSixth = DamageInfo.setDamageFlags(targetX);
                                                computedMetricAlt = this.interp_initialScale + (queryResultSixth * (this.interp_finalScale - this.interp_initialScale));
                                                break stepGuardThird;
                                            }
                                            if (result > 14) {
                                                computedMetricAlt = this.interp_finalScale;
                                                break stepGuardThird;
                                            }
                                            if (((1 << ((result) & 31)) & 30464) == 0) {
                                                computedMetricAlt = this.interp_finalScale;
                                                break stepGuardThird;
                                            }
                                        }
                                        computedMetricAlt = this.interp_initialScale;
                                    }
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionFourth) {
                                    resolvedEntity = queryResultSlot14;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionFourth) {
                                    timeMgr = WeakRef.resolve(this.type);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionFourth) {
                                    this.scale = computedMetricAlt * Memory.readFloat32(resolvedEntity, 176);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionFourth) {
                                    isMatchNext = WeakRef.isValid(this.renderEffect);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionFourth) {
                                    result = isMatchNext;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionFourth) {
                                    resolvedEntityNext = this.renderEffect;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionFourth) {
                                    if ((result & 1) != 0) {
                                        resolvedEntity = WeakRef.resolve(resolvedEntityNext);
                                        queryResultSeventh = resolvedEntity.handleVirtualRealObjectStepSecondary(this.scale);
                                        result = queryResultSeventh;
                                    }
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionFourth) {
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionFourth) {
                                    workItemNext = currentTime > 1.0;
                                }
                            }
                            shouldJumpStep15 = false;
                            if (!skipSectionSeventh) {
                                shouldJumpStep14 = false;
                                if (!skipSectionFourth) {
                                    if ((this.isStateFlagActive & 1) == 0) {
                                        shouldJumpStep14 = true;
                                    }
                                }
                                if (shouldJumpStep14) {
                                    shouldJumpStep15 = true;
                                }
                            }
                            if (shouldJumpStep15) {
                                continue repeatStep20;
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionFourth) {
                                    resolvedEntity = WeakRef.resolve(timeMgr);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionFourth) {
                                    result = queryResultSlot15;
                                }
                            }
                            shouldJumpStep17 = false;
                            if (!skipSectionSeventh) {
                                shouldJumpStep16 = false;
                                if (!skipSectionFourth) {
                                    if ((resolvedEntity.stateElapsedTime) == 0) {
                                        shouldJumpStep16 = true;
                                    }
                                }
                                if (shouldJumpStep16) {
                                    shouldJumpStep17 = true;
                                }
                            }
                            if (shouldJumpStep17) {
                                continue repeatStep20;
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionFourth) {
                                    isMatchAlt = WeakRef.isValid(this.rewardRaysEffect);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionFourth) {
                                    result = isMatchAlt;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionFourth) {
                                    resolvedEntity = this.rewardRaysEffect;
                                }
                            }
                            shouldJumpStep19 = false;
                            if (!skipSectionSeventh) {
                                shouldJumpStep18 = false;
                                if (!skipSectionFourth) {
                                    if ((result & 1) == 0) {
                                        shouldJumpStep18 = true;
                                    }
                                }
                                if (shouldJumpStep18) {
                                    shouldJumpStep19 = true;
                                }
                            }
                            if (shouldJumpStep19) {
                                continue repeatStep20;
                            }
                            break;
                        }
                    } while (shouldJumpStep24);
                    if (!skipSectionSeventh) {
                        if (!skipSectionFourth) {
                            resolvedEntityNext = WeakRef.resolve(timeMgr);
                        }
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionFourth) {
                            resolvedEntityAlt = WeakRef.resolve(timeMgr);
                        }
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionFourth) {
                        }
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionFourth) {
                            computedMetricAlt = (resolvedEntityAlt.velocityY < resolvedEntityNext.velocityX) ? resolvedEntityAlt.velocityY : resolvedEntityNext.velocityX;
                        }
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionFourth) {
                            queryResultSlot16 = ObjectIdManager.getInstance(resolvedEntityAlt.velocityY, resolvedEntityNext.velocityX);
                        }
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionFourth) {
                            ObjectIdManager.lookupHandle(queryResultSlot16, resolvedEntity, entityWeakRef);
                        }
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionFourth) {
                            isMatchAux = WeakRef.isNull(entityWeakRef);
                        }
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionFourth) {
                            resolvedEntityNext = queryResultSlot16;
                        }
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionFourth) {
                            stepGuardFourth: {
                                if ((isMatchAux & 1) == 0) {
                                    queryResultEighth = WeakRef.getTableId(entityWeakRef);
                                    queryResultSlot17 = ObjectIdManager.getTable(resolvedEntityNext, queryResultEighth);
                                    result = queryResultSlot17;
                                    if (result != 0) {
                                        queryResultSlot18 = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                                        resolvedEntity = queryResultSlot18;
                                        break stepGuardFourth;
                                    }
                                }
                                resolvedEntity = 0;
                            }
                        }
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionFourth) {
                            WeakRef.clear(entityWeakRef);
                        }
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionFourth) {
                            queryResultSlot19 = ObjectIdManager.getInstance();
                        }
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionFourth) {
                            ObjectIdManager.lookupHandle(queryResultSlot19, timeMgr, entityWeakRef);
                        }
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionFourth) {
                            isMatchExtra = WeakRef.isNull(entityWeakRef);
                        }
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionFourth) {
                            resolvedEntityNext = queryResultSlot19;
                        }
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionFourth) {
                            resolvedEntityAlt = Memory.readInt64((Memory.readInt64(resolvedEntity)) + 112);
                        }
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionFourth) {
                            stepGuardFifth: {
                                if ((isMatchExtra & 1) == 0) {
                                    queryResultNinth = WeakRef.getTableId(entityWeakRef);
                                    queryResultSlot20 = ObjectIdManager.getTable(resolvedEntityNext, queryResultNinth);
                                    result = queryResultSlot20;
                                    if (result != 0) {
                                        queryResultSlot21 = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                                        timeMgr = queryResultSlot21;
                                        break stepGuardFifth;
                                    }
                                }
                                timeMgr = 0;
                            }
                        }
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionFourth) {
                            WeakRef.clear(entityWeakRef, (computedMetricAlt / 40.0));
                        }
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionFourth) {
                            computedMetricSlot11 = FunctionPointer.invoke(resolvedEntityAlt)(resolvedEntity, ((currentTime * (computedMetricAlt / 40.0)) * Memory.readFloat32(timeMgr, 180)));
                        }
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionFourth) {
                            result = computedMetricSlot11;
                        }
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionFourth) {
                            if ((this.collectableFlags & BitUtils.bitMask(5)) != 0) {
                                queryResultNext = this.processCollectableStepSixth();
                                result = queryResultNext;
                                if ((workItemNext) != 0) {
                                    queryResultAlt = this.handleVirtualPOPANIMEFFECTSPRIZE();
                                    result = queryResultAlt;
                                }
                                return result;
                            }
                        }
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionFourth) {
                            if ((workItemNext) != 0) {
                                queryResultAlt = this.handleVirtualPOPANIMEFFECTSPRIZE();
                                result = queryResultAlt;
                            }
                        }
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionFourth) {
                            return result;
                        }
                    }
                    skipSectionSeventh = false;
                    if (!skipSectionFourth) {
                        workItem = (result) - 8;
                    }
                    if (!skipSectionFourth) {
                        computedMetricAlt = 0.0;
                    }
                    if (!skipSectionFourth) {
                        if (workItem < 7) {
                            computedMetricAlt = Memory.readFloat32(Collectable.staticDescriptorSecondary + (workItem << 2));
                        }
                    }
                    shouldJumpStep25 = false;
                    if (!skipSectionFourth) {
                        shouldJumpStep25 = true;
                    }
                } while (shouldJumpStep25);
                skipSectionFourth = false;
                localDataAlt = 0;
                this.handleVirtualRealObjectStep(computedMetricSixth);
                this.processCollectableStepFifth();
                queryResultSlot22 = this.handleVirtualCollectableStepSeventh();
                result = queryResultSlot22;
                timeMgr = Memory.readInt64(resolvedEntity, 16);
                workItemNext = 1;
                if (timeMgr != 0) {
                    enterBranchStep37 = true;
                    continue;
                }
                break;
            }
            enterBranchStep44 = true; continue;
            break;
        }
    }

    handleVirtualCollectableStepSixth() {
        let isMatchNext = 0, isMatchAlt = 0, computedMetricExtra = 0, isMatchAux = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetricAux = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, computedMetricAlt = 0;
        let isMatch = WeakRef.isValid(this.renderEffect);
        result = isMatch;
        workItem = this;
        workItemNext = this.renderEffect;
        if ((result & 1) != 0) {
            this.processCollectableStepEighth(localData);
            resolvedEntity = WeakRef.resolve(workItemNext);
            resolvedEntity.handleVirtualRealObjectStep(localData);
            isMatchNext = WeakRef.isValid(this.rewardSparkleEffect);
            workItemNext = this.rewardSparkleEffect;
            if ((isMatchNext & 1) != 0) {
                resolvedEntity = WeakRef.resolve(workItemNext);
                Engine.executeHelperVariant776(computedMetricAux, 1);
                resolvedEntity.handleVirtualRealObjectStep(computedMetricAux);
            }
            isMatchAlt = WeakRef.isValid(this.rewardRaysEffect);
            result = isMatchAlt;
            workItem = this.rewardRaysEffect;
            if ((result & 1) != 0) {
                Engine.executeHelperVariant776(computedMetricAux, 1);
                computedMetric = simd_scvtf(Memory.readFloat32(localDataNext));
                computedMetricNext = simd_scvtf(Memory.readFloat32(computedMetricAlt));
                computedMetricAlt = ((computedMetric / 255.0) * (computedMetric / 255.0)) * computedMetricNext;
                computedMetricExtra = ObjectIdManager.getInstance((((computedMetric / 255.0) * (computedMetric / 255.0)) * computedMetricNext), computedMetricNext, Memory.readFloat32(computedMetricAlt));
                ObjectIdManager.lookupHandle(computedMetricExtra, workItem, entityWeakRef);
                isMatchAux = WeakRef.isNull(entityWeakRef);
                resolvedEntity = computedMetricExtra;
                if ((isMatchAux & 1) == 0) {
                    queryResult = WeakRef.getTableId(entityWeakRef);
                    queryResultNext = ObjectIdManager.getTable(resolvedEntity, queryResult);
                    result = queryResultNext;
                    if (result != 0) {
                        queryResultAlt = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                        workItem = queryResultAlt;
                        WeakRef.clear(entityWeakRef);
                        queryResultAux = workItem.handleVirtualRealObjectStep(computedMetricAux);
                        return queryResultAux;
                    }
                }
                workItem = 0;
                WeakRef.clear(entityWeakRef);
                queryResultAux = workItem.handleVirtualRealObjectStep(computedMetricAux);
                result = queryResultAux;
            }
        }
        return result;
    }

    handleVirtualPOPANIMEFFECTSPRIZE() {
        let queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultEighth = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, isMatch = 0, queryResultAlt = 0, rtClass = 0, queryResultAux = 0;
        let result = 0, workItem = 0, timeMgr = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        this.motion = 0;
        result = this;
        timeMgr = TimeManager.getInstance();
        this.motionStartTime = BitUtils.toInt32Bits(timeMgr.curTime);
        workItemNext = this.collectableFlags;
        if ((workItemNext & BitUtils.bitMask(2)) != 0) {
            if (timeMgr == 0) {
                allocatedBuffer = Memory.allocate(104);
                queryResultExtra = Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(resolvedEntity, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                result = queryResultExtra;
                timeMgr = allocatedBuffer;
            }
            this.expirationStartTime = BitUtils.toInt32Bits(timeMgr.curTime);
        }
        if (this.stateCounter == 1) {
            if (((workItemNext) & BitUtils.bitMask(1)) == 0) return result;
            workItem = Memory.readInt64(this.classDescriptor + 416);
            queryResult = FunctionPointer.invoke(workItem)(this);
            return queryResult;
        }
        shouldJumpFirst = false;
        if (((workItemNext) & 1) == 0) {
            queryResultNext = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResultNext, this.type, entityWeakRef);
            isMatch = WeakRef.isNull(entityWeakRef);
            timeMgr = queryResultNext;
            if ((isMatch & 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                queryResultAlt = WeakRef.getTableId(entityWeakRef);
                queryResultFifth = ObjectIdManager.getTable(timeMgr, queryResultAlt);
                result = queryResultFifth;
                if (result == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    timeMgr = queryResultSixth;
                }
            }
        } else {
            workItem = Memory.readInt64(this.classDescriptor + 408);
            queryResult = FunctionPointer.invoke(workItem)(this);
            return queryResult;
            timeMgr = 0;
        }
        let queryResultSeventh = WeakRef.clear(entityWeakRef);
        result = queryResultSeventh;
        if ((timeMgr.stateElapsedTime) != 0) {
            this.collectableFlags = this.collectableFlags | 512;
            rtClass = Effect_PopAnim.getStaticClass();
            queryResultEighth = Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
            Engine.executeHelperVariant468(entityWeakRef, entityWeakRefNext);
            timeMgr = queryResultEighth;
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            EffectPopAnim.attachRig(timeMgr, resolvedEntity, 0);
            EffectPopAnim.setCentered(timeMgr, 1);
            EffectPopAnim.playLoopedEffectClip(timeMgr, "animation", 0, Number.MAX_VALUE);
            if (timeMgr != 0) {
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, (timeMgr + 8));
                WeakRef.copy(entityWeakRef, entityWeakRefAlt);
                WeakRef.assign(this.rewardSparkleEffect, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                WeakRef.clear(entityWeakRefAlt);
                entityWeakRef = 0;
                Collectable.processElectricCurrantStepFourth(timeMgr, this, entityWeakRef, 2);
            }
            queryResultAux = WeakRef.clear(entityWeakRefNext);
            result = queryResultAux;
        }
        return result;
    }

    handleVirtualCollectableStepSeventh() {
        return;
    }

    handleVirtualCollectableStepEighth(target) {
        let queryResult = 0;
        if ((this.collectableFlags & BitUtils.bitMask(7)) == 0) {
            if ((target.prevPositionX) <= 1) {
                queryResult = this.processCollectableStepFourth(target);
                if ((queryResult & 1) != 0) {
                    this.handleVirtualCollectableStepSecondary();
                    if ((target.prevPositionX) == 0) {
                        return 1;
                    }
                }
            }
        }
        return 0;
    }

    handleVirtualCollectableStepVariant9() {
        return;
    }

    handleVirtualCollectableStepVariant10() {
        let queryResult = 0, isMatch = 0, workItemAux = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, timeMgr = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0, currentTime = 0.0;
        result = this;
        if ((result.collectableFlags & BitUtils.bitMask(3)) == 0) {
            computedMetric = this.expirationStartTime;
            if (computedMetric < Number.MAX_VALUE) {
                timeMgr = TimeManager.getInstance();
                queryResult = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResult, this.type, entityWeakRef);
                isMatch = WeakRef.isNull(entityWeakRef);
                workItemAux = timeMgr;
                timeMgr = queryResult;
                currentTime = workItemAux.currentTime;
                stepGuard: {
                    if ((isMatch & 1) == 0) {
                        queryResultNext = WeakRef.getTableId(entityWeakRef);
                        queryResultAlt = ObjectIdManager.getTable(timeMgr, queryResultNext);
                        result = queryResultAlt;
                        if (result != 0) {
                            queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                            timeMgr = queryResultAux;
                            break stepGuard;
                        }
                    }
                    timeMgr = 0;
                }
                queryResultExtra = WeakRef.clear(entityWeakRef);
                result = queryResultExtra;
                if ((timeMgr.velocityZ - (currentTime - computedMetric)) <= 0.0) {
                    queryResultFifth = engine.messageRouter.destroyAndFree(Collectable.staticDescriptorPrimary);
                    Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                    workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                    timeMgr = engine.messageRouter;
                    workItemNext = Memory.readInt64(queryResultFifth);
                    workItemAlt = Memory.readInt64(queryResultFifth, 8);
                    if (workItemNext != workItemAlt) {
                        do {
                            workItemNext.registerOrSerializeFields(this);
                            workItemNext = workItemNext + 48;
                        } while (workItemAlt != workItemNext);
                        workItem = Memory.readInt32(timeMgr, 80);
                    }
                    Memory.writeInt32(timeMgr, 80, ((workItem) - 1));
                    if (((workItem) - 1) == 0) {
                        MessageRouter.flushDeferred(timeMgr);
                    }
                    queryResultSixth = Board.attachEffectToEntity(this);
                    result = queryResultSixth;
                }
            }
        }
        return result;
    }

    handleVirtualCollectableStepVariant11() {
        return this.processCollectableStepTertiary();
    }

    handleVirtualCollectableStepVariant12() {
        return;
    }

    handleVirtualCollectableStepVariant13() {
        return;
    }

    handleVirtualCollectableStepVariant14() {
        return;
    }

    static processCollectableStep(zombie) {
        let result = 0;
        result = zombie;
        if (((Memory.readUint8(result, 152)) & 1) == 0) {
            return result;
        }
        return Memory.release(Memory.readInt64(result, 168));
    }

    static processCollectableStepSecondary(zombie, target) {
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
            queryResult = Collectable.processCollectableStepSecondary(zombie);
            result = queryResult;
            if (result == 0) {
                return result;
            }
            queryResultNext = Engine.executeHelperVariant87(zombie, target);
            return queryResultNext;
        }
        return 0;
    }

    processCollectableStepTertiary() {
        let queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let localData = 0;
        let isMatch = WeakRef.isValid(this.renderEffect);
        result = isMatch;
        workItem = this.renderEffect;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            Engine.executeHelperVariant775(localData, 255, 255, 255, 255);
            queryResult = resolvedEntity.handleVirtualRealObjectStep(localData);
            result = queryResult;
        }
        return result;
    }

    static processCollectableStepFourth(zombie, target) {
        let result = 0, workItem = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let computedMetricSixth = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        computedMetricAux = simd_scvtf(Memory.readFloat32(target, 16));
        let queryResult = Engine.executeHelperVariant126(Memory.readInt64(EngineGlobals.sexyAppInstance), computedMetricAux);
        computedMetricAux = simd_scvtf(Memory.readFloat32(target, 20));
        let queryResultNext = Engine.executeHelperVariant126(Memory.readInt64(EngineGlobals.sexyAppInstance), computedMetricAux);
        computedMetricSixth = queryResult;
        elapsedDuration = queryResultNext;
        if (((Memory.readUint8(zombie, 104)) & BitUtils.bitMask(2)) == 0) {
            zombie.handleVirtualRealObjectStepEighth(localDataAlt);
            Memory.writeInt32(zombie, 88, localDataAlt);
            Memory.writeInt32(zombie, 92, localDataAux);
            Memory.writeInt32(zombie, 104, ((Memory.readInt32(zombie, 104)) | 4));
            Memory.writeInt32(zombie, 96, localData);
            Memory.writeInt32(zombie, 100, localDataNext);
            workItem = localDataAux;
            computedMetric = localDataAlt;
            computedMetricNext = localData;
            computedMetricAlt = localDataNext;
        } else {
            workItem = Memory.readInt32(zombie, 92);
            computedMetric = zombie.renderScale;
            computedMetricNext = zombie.facingDirection;
            computedMetricAlt = zombie.teamFlags;
        }
        result = 0;
        workItemNext = computedMetricFifth;
        if ((workItem) <= workItemNext) {
            workItemAlt = computedMetricExtra;
            if ((computedMetric) <= workItemAlt) {
                if (((computedMetric) + (computedMetricNext)) > (workItemAlt)) {
                    result = ((workItem) + (computedMetricAlt)) > (workItemNext);
                }
            }
        }
        return result;
    }

    processCollectableStepFifth() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.type, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemNext = this.type;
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
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        result = queryResultExtra;
        workItem = Memory.readUint8(resolvedEntity, 104);
        if ((workItem & 1) == 0) {
            if ((workItem >> 1) != 0) {
                resolvedEntity = WeakRef.resolve(workItemNext);
                computedMetric = BoardEntity.playSound(this, (workItemNext + 104), 0.0);
                return computedMetric;
            }
            return result;
        }
        if (Memory.readInt64(resolvedEntity, 112) != 0) {
            resolvedEntity = WeakRef.resolve(workItemNext);
            computedMetric = BoardEntity.playSound(this, (workItemNext + 104), 0.0);
            result = computedMetric;
        }
        return result;
    }

    static processCollectableStepSixth(zombie) {
        let queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let targetY = 0.0, computedMetricNext = 0.0, targetX = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let entityWeakRef = 0, localData = 0;
        let queryResultNext = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResultNext, (zombie + 128), entityWeakRef);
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
        Memory.writeFloat32(entityWeakRef, zombie.positionX);
        Memory.writeFloat32(localData, zombie.positionY);
        targetY = zombie.positionY;
        computedMetricNext = workItem.velocityY * 0.5;
        targetX = zombie.positionX;
        computedMetricAlt = workItem.velocityX * 0.5;
        computedMetricAux = (workItem.velocityX * 0.5) + 200.0;
        shouldJumpFirst = false;
        if (targetX < (computedMetricAlt + 200.0)) {
            Memory.writeFloat32(entityWeakRef, computedMetricAux);
            targetX = Memory.readFloat32(zombie, 368);
            if (targetX < 0.0) {
                shouldJumpFirst = true;
            }
        } else {
            computedMetricAlt = 800.0 - computedMetricAlt;
            if (targetX > computedMetricAlt) {
                Memory.writeFloat32(entityWeakRef, computedMetricAlt);
                targetX = Memory.readFloat32(zombie, 368);
                if (targetX > 0.0) {
                    Memory.writeFloat32(zombie, 368, (-targetX));
                }
            }
        }
        if (targetY < computedMetricNext) {
            Memory.writeFloat32(localData, computedMetricNext);
            targetY = Memory.readFloat32(zombie, 372);
            if (targetY < 0.0) {
                Memory.writeFloat32(zombie, 372, (-targetY));
                computedMetric = zombie.handleVirtualRealObjectStep(entityWeakRef);
                return computedMetric;
            }
            computedMetric = zombie.handleVirtualRealObjectStep(entityWeakRef);
            return computedMetric;
        }
        computedMetricNext = 600.0 - computedMetricNext;
        if (targetY > computedMetricNext) {
            Memory.writeFloat32(localData, computedMetricNext);
            targetY = Memory.readFloat32(zombie, 372);
            if (targetY > 0.0) {
                Memory.writeFloat32(zombie, 372, (-targetY));
            }
        }
        computedMetric = zombie.handleVirtualRealObjectStep(entityWeakRef);
        return computedMetric;
    }

    processCollectableStepSeventh() {
        let workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, randomRoll = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, computedMetricSlot18 = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let workItem = 0, allocatedBuffer = 0, queryResult = 0, computedMetric = 0, allocatedBufferNext = 0, computedMetricNext = 0, allocatedBufferAlt = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, allocatedBufferAux = 0, computedMetricFifth = 0, allocatedBufferExtra = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricSixth = 0, computedMetricSeventh = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, computedMetricEighth = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, timeMgr = 0, workItemNinth = 0, targetY = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0;
        let computedMetricNinth = 0.0, computedMetricTenth = 0.0, computedMetricSlot11 = 0.0, computedMetricSlot12 = 0.0, computedMetricSlot13 = 0.0, computedMetricSlot14 = 0.0, computedMetricSlot15 = 0.0, computedMetricSlot16 = 0.0;
        let computedMetricSlot17 = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        shouldJumpFirst = false;
        if (this.drunk_motionPushToCenter != 0) {
            Memory.writeFloat32(localDataNext, Memory.readFloat32(this.position));
            Memory.writeFloat32(localDataAlt, Memory.readFloat32(this.position + 4));
            workItem = ((Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1100)) - 76) + ((Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1092)) + 38);
            computedMetricEighth = (Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1092)) + 38;
            workItemFifth = (Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1088)) + 32;
            workItemSixth = (Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1100)) - 76;
            workItemSeventh = (Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1096)) - 64;
            workItemEighth = Memory.readFloat32(this.position + 4);
            workItemNinth = this.position;
            targetY = this.position + 4;
            workItemTenth = this.position + 8;
            computedMetricSlot12 = Memory.readFloat32(this.position);
            computedMetricSlot13 = Memory.readFloat32(this.position + 4);
            if (workItem <= workItemEighth) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                if ((computedMetricEighth) > (workItemEighth)) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    workItemEighth = computedMetricSlot12;
                    if ((workItemFifth) > workItemEighth) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        if (((workItemSeventh) + (workItemFifth)) <= (workItemEighth)) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            this.drunk_motionPushToCenter = 0;
                        }
                    }
                }
            }
        } else {
            workItemNinth = this.position;
            targetY = this.positionY;
            workItemTenth = this.positionZ;
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        repeatStep3: while (true) {
            if (!enterBranchSecond) {
                localData = 0;
            }
            if (!enterBranchSecond) {
                localDataExtra = 0;
            }
            if (!enterBranchSecond) {
                workItemSlot14 = ((Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1100)) - 76) + ((Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1092)) + 38);
            }
            if (!enterBranchSecond) {
                workItemSlot15 = workItemSlot14 <= (Memory.readFloat32(targetY));
            }
            if (!enterBranchSecond) {
                computedMetricEighth = (Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1096)) - 64;
            }
            if (!enterBranchSecond) {
                workItemFifth = (Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1100)) - 76;
            }
            if (!enterBranchSecond) {
                workItemSixth = Memory.readFloat32(targetY);
            }
            if (!enterBranchSecond) {
                workItemSlot16 = targetY;
            }
            if (!enterBranchSecond) {
                targetY = (Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1092)) + 38;
            }
            if (!enterBranchSecond) {
                workItemSlot17 = workItemTenth;
            }
            if (!enterBranchSecond) {
                workItemTenth = workItemSlot14;
            }
            if (!enterBranchSecond) {
                workItemSlot11 = (Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1088)) + 32;
            }
            if (!enterBranchSecond) {
                workItemSlot12 = Memory.readInt32(workItemSlot17);
            }
            if (!enterBranchSecond) {
                computedMetricSlot13 = Memory.readFloat32(workItemSlot16);
            }
            if (!enterBranchSecond) {
                computedMetricSlot14 = Memory.readFloat32(workItemNinth);
            }
            if (!enterBranchSecond) {
                stepGuard: {
                    if (!workItemSlot15) {
                        if ((targetY) <= (workItemSixth)) {
                            workItemSixth = computedMetricSlot14;
                            if ((workItemSlot11) <= workItemSixth) {
                                workItemSlot13 = (computedMetricEighth) + (workItemSlot11);
                                if (workItemSlot13 > (workItemSixth)) {
                                    timeMgr = Memory.readInt64(engine.plantTypeDirectory);
                                    computedMetricSlot12 = this.drunk_motionTurnAngleSpeed;
                                    if (timeMgr == 0) {
                                        allocatedBuffer = Memory.allocate(104);
                                        Memory.fill(allocatedBuffer, 0, 104);
                                        Memory.writeInt64(workItemNinth, 16, allocatedBuffer);
                                        Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                                        timeMgr = allocatedBuffer;
                                    }
                                    this.drunk_motionTurnAngle = this.drunk_motionTurnAngle + (computedMetricSlot12 * timeMgr.deltaTime);
                                    this.drunk_motionAngle = this.drunk_motionAngle + (computedMetricSlot12 * timeMgr.deltaTime);
                                    computedMetricNinth = this.drunk_motionAngle + (computedMetricSlot12 * timeMgr.deltaTime);
                                    if (Math.abs(this.drunk_motionTurnAngle + (computedMetricSlot12 * timeMgr.deltaTime)) > 90.0) {
                                        Memory.writeBlock128(localDataNext, Memory.readBlock128(Collectable.staticDescriptorPrimary));
                                        queryResult = RandomGenerator.getGlobal();
                                        randomRoll = RandomGenerator.nextInt(localDataNext, queryResult, localDataNext);
                                        computedMetricTenth = (randomRoll < 50) ? -1.0 : 1.0;
                                        this.drunk_motionTurnAngleSpeed = this.drunk_motionTurnAngleSpeed * computedMetricTenth;
                                        computedMetricNinth = this.drunk_motionAngle;
                                    }
                                    computedMetric = Math.cos((computedMetricNinth * 3.1415927) / 180.0);
                                    timeMgr = Memory.readInt64(workItemNinth, 16);
                                    computedMetricSlot12 = computedMetric * this.drunk_motionSpeed;
                                    computedMetricSlot15 = 3.1415927;
                                    computedMetricSlot16 = 180.0;
                                    if (timeMgr == 0) {
                                        allocatedBufferNext = Memory.allocate(104);
                                        Memory.fill(allocatedBufferNext, 0, 104);
                                        Memory.writeInt64(workItemNinth, 16, allocatedBufferNext);
                                        Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                                        timeMgr = allocatedBufferNext;
                                    }
                                    Memory.writeFloat32(localData, (computedMetricSlot14 + (computedMetricSlot12 * timeMgr.deltaTime)));
                                    computedMetricNext = Math.sin((this.drunk_motionAngle * computedMetricSlot15) / computedMetricSlot16);
                                    timeMgr = Memory.readInt64(workItemNinth, 16);
                                    computedMetricSlot12 = computedMetricNext * this.drunk_motionSpeed;
                                    if (timeMgr == 0) {
                                        allocatedBufferAlt = Memory.allocate(104);
                                        Memory.fill(allocatedBufferAlt, 0, 104);
                                        Memory.writeInt64(workItemNinth, 16, allocatedBufferAlt);
                                        Memory.writeInt64(allocatedBufferAlt, TimeMgr.ClassDescriptor);
                                        timeMgr = allocatedBufferAlt;
                                    }
                                    localDataExtra = workItemSlot12;
                                    Memory.writeFloat32(localDataAux, (computedMetricSlot13 + (computedMetricSlot12 * timeMgr.deltaTime)));
                                    computedMetricEighth = computedMetricSlot13 + (computedMetricSlot12 * timeMgr.deltaTime);
                                    if ((workItemTenth) > computedMetricEighth) {
                                        if ((targetY) <= (computedMetricEighth)) {
                                            computedMetricEighth = Memory.readFloat32(localData);
                                            if ((workItemSlot13) > computedMetricEighth) {
                                                if ((workItemSlot11) <= (computedMetricEighth)) break stepGuard;
                                            }
                                        }
                                    }
                                    computedMetricAlt = Math.cos((this.drunk_motionAngle * computedMetricSlot15) / computedMetricSlot16);
                                    computedMetricAux = Math.sin((this.drunk_motionAngle * computedMetricSlot15) / computedMetricSlot16);
                                    computedMetricNinth = computedMetricAux;
                                    computedMetricTenth = 2.0;
                                    computedMetricSlot11 = Memory.readFloat32(localData);
                                    elapsedDuration = computedMetricAlt;
                                    if (!(computedMetricSlot11 > (workItemSlot11 + computedMetricTenth)) || !(computedMetricSlot11 < (workItemSlot13 + -2.0))) {
                                        computedMetricSlot12 = -computedMetricSlot12;
                                    }
                                    computedMetricSlot11 = Memory.readFloat32(localDataAux);
                                    if (!(computedMetricSlot11 > (targetY + computedMetricTenth)) || !(computedMetricSlot11 < (workItemTenth + -2.0))) {
                                        computedMetricNinth = -computedMetricNinth;
                                    }
                                    queryResultAux = Math.atan2(computedMetricNinth, elapsedDuration);
                                    this.drunk_motionAngle = (queryResultAux * computedMetricSlot16) / computedMetricSlot15;
                                    this.drunk_motionTurnAngle = 1117782016;
                                    computedMetricExtra = Math.cos((((queryResultAux * computedMetricSlot16) / computedMetricSlot15) * computedMetricSlot15) / computedMetricSlot16);
                                    timeMgr = Memory.readInt64(workItemNinth, 16);
                                    computedMetricSlot12 = computedMetricExtra * this.drunk_motionSpeed;
                                    if (timeMgr == 0) {
                                        allocatedBufferAux = Memory.allocate(104);
                                        Memory.fill(allocatedBufferAux, 0, 104);
                                        Memory.writeInt64(workItemNinth, 16, allocatedBufferAux);
                                        Memory.writeInt64(allocatedBufferAux, TimeMgr.ClassDescriptor);
                                        timeMgr = allocatedBufferAux;
                                    }
                                    Memory.writeFloat32(localData, (computedMetricSlot14 + (computedMetricSlot12 * timeMgr.deltaTime)));
                                    computedMetricFifth = Math.sin((this.drunk_motionAngle * computedMetricSlot15) / computedMetricSlot16);
                                    timeMgr = Memory.readInt64(workItemNinth, 16);
                                    computedMetricSlot12 = computedMetricFifth * this.drunk_motionSpeed;
                                    if (timeMgr == 0) {
                                        allocatedBufferExtra = Memory.allocate(104);
                                        Memory.fill(allocatedBufferExtra, 0, 104);
                                        Memory.writeInt64(workItemNinth, 16, allocatedBufferExtra);
                                        Memory.writeInt64(allocatedBufferExtra, TimeMgr.ClassDescriptor);
                                        timeMgr = allocatedBufferExtra;
                                    }
                                    Memory.writeFloat32(localDataAux, (computedMetricSlot13 + (computedMetricSlot12 * timeMgr.deltaTime)));
                                    break stepGuard;
                                }
                            }
                        }
                    }
                    workItemNext = (targetY) + ((((workItemFifth) >= 0) ? (workItemFifth) : ((workItemFifth) + 1)) >> 1);
                    workItemAlt = (workItemSlot11) + ((((computedMetricEighth) >= 0) ? (computedMetricEighth) : ((computedMetricEighth) + 1)) >> 1);
                    this.drunk_motionPushToCenter = 1;
                    queryResultExtra = Math.atan2((computedMetricSlot13 - workItemNext), (computedMetricSlot14 - workItemAlt));
                    this.drunk_motionAngle = (queryResultExtra * 180.0) / 3.1415927;
                    Memory.writeFloat32(localData, computedMetricSlot14);
                    Memory.writeFloat32(localDataAux, computedMetricSlot13);
                    localDataExtra = workItemSlot12;
                }
            }
            if (!enterBranchSecond) {
                queryResultFifth = this.handleVirtualRealObjectStep(computedMetricSlot18);
            }
            if (!enterBranchSecond) {
                result = queryResultFifth;
            }
            do {
                if (!enterBranchSecond) {
                    return result;
                }
                workItemAux = (workItemFifth) + ((((workItemSeventh) >= 0) ? (workItemSeventh) : ((workItemSeventh) + 1)) >> 1);
                workItemExtra = (computedMetricEighth) + ((((workItemSixth) >= 0) ? (workItemSixth) : ((workItemSixth) + 1)) >> 1);
                computedMetricSixth = (workItemAux - computedMetricSlot12) * (workItemAux - computedMetricSlot12);
                computedMetricSeventh = (workItemExtra - computedMetricSlot13) * (workItemExtra - computedMetricSlot13);
                computedMetricNinth = Math.sqrt(computedMetricSixth + computedMetricSeventh);
                computedMetricTenth = computedMetricSixth + computedMetricSeventh;
                computedMetricSlot14 = workItemAux - computedMetricSlot12;
                computedMetricSlot15 = workItemExtra - computedMetricSlot13;
                if (StreamRuntime.flushOverflow(computedMetricNinth, computedMetricNinth)) {
                    queryResultNext = Math.sqrt(computedMetricSlot17);
                    computedMetricNinth = queryResultNext;
                }
                if (computedMetricNinth != 0.0) {
                    computedMetricSlot14 = computedMetricSlot14 / computedMetricNinth;
                    computedMetricSlot15 = computedMetricSlot15 / computedMetricNinth;
                }
                timeMgr = TimeManager.getInstance();
                Memory.writeFloat32(localDataNext, (computedMetricSlot12 + (computedMetricSlot14 * (timeMgr.deltaTime * 250.0))));
                Memory.writeFloat32(localDataAlt, ((computedMetricSlot15 * (timeMgr.deltaTime * 250.0)) + computedMetricSlot13));
                queryResultAlt = this.handleVirtualRealObjectStep(localDataNext);
                result = queryResultAlt;
            } while (this.drunk_motionPushToCenter != 0);
            continue repeatStep3;
            break;
        }
    }

    static processCollectableStepEighth(zombie, outResult) {
        let computedMetricFifth = 0, computedMetricSixth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, healthThresholdNext = 0, queryResultSlot16 = 0, queryResultSlot17 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, enterBranchStep17 = false;
        let queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, computedMetric = 0, queryResultAlt = 0, workItem = 0, queryResultAux = 0, isMatch = 0, workItemNext = 0, queryResultExtra = 0, queryResultFifth = 0, isMatchNext = 0, queryResultSixth = 0, queryResultSeventh = 0, workItemAlt = 0, queryResultEighth = 0, queryResultNinth = 0;
        let result = 0, workItemAux = 0, typeDirectory = 0, timeMgr = 0, resolvedEntity = 0;
        let healthThreshold = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, currentTime = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0, elapsedDuration = 0.0;
        let entityWeakRef = 0;
        let queryResultTenth = Engine.executeHelperVariant776(outResult, 1);
        result = queryResultTenth;
        typeDirectory = zombie;
        if (((Memory.readUint8(typeDirectory, 137)) & BitUtils.bitMask(1)) != 0) {
            timeMgr = TimeManager.getInstance();
            computedMetricFifth = MathUtils.fmod((timeMgr.curTime - Memory.readFloat32(zombie, 140)), 0.8);
            healthThreshold = computedMetricFifth / 0.8;
            computedMetricNext = 0.0;
            if (healthThreshold > computedMetricNext) {
                computedMetricAlt = 1.0;
                if (healthThreshold < computedMetricAlt) {
                    queryResult = DamageInfo.setDamageFlags(8);
                    healthThreshold = queryResult + 0.0;
                    computedMetricNext = 0.0;
                    if (healthThreshold > computedMetricNext) {
                        if (healthThreshold < computedMetricAlt) {
                            queryResultNext = DamageInfo.setDamageFlags(1);
                            computedMetricNext = (queryResultNext * Memory.readFloat32(timeMgr, 636)) + 0.0;
                        } else {
                            computedMetricNext = Memory.readFloat32(timeMgr, 636);
                        }
                    }
                }
            }
            computedMetricSixth = Engine.executeHelperVariant775(entityWeakRef, ((1.0 - computedMetricNext) * 255.0), ((1.0 - computedMetricNext) * 255.0), ((1.0 - computedMetricNext) * 255.0), 255, ((1.0 - computedMetricNext) * 255.0), (1.0 - computedMetricNext), 1.0);
            Memory.writeBlock128(outResult, Memory.readBlock128(entityWeakRef));
            result = computedMetricSixth;
        }
        workItemAux = Memory.readInt32(zombie, 144);
        enterBranchStep17 = false;
        while (true) {
            if (enterBranchStep17 || (workItemAux != 0)) {
                if (!enterBranchStep17) {
                    if ((workItemAux) != 1) return result;
                }
                enterBranchStep17 = false;
                healthThreshold = zombie.activeStateId;
                if (healthThreshold >= Number.MAX_VALUE) return result;
                if (((Memory.readInt32(zombie, 360)) - 3) > 1) return result;
                typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                computedMetricAlt = (Memory.readFloat32(zombie, 364) + Memory.readFloat32(zombie, 428)) - healthThreshold;
                currentTime = Memory.readFloat32(zombie, 364) + Memory.readFloat32(zombie, 428);
                if (typeDirectory == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    queryResultSlot11 = Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(timeMgr, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                    result = queryResultSlot11;
                    typeDirectory = allocatedBuffer;
                }
                computedMetric = Math.abs(currentTime - computedMetricAlt) < 0.001;
                healthThreshold = currentTime - computedMetricAlt;
                computedMetricExtra = 1.0;
                currentTime = 1.0;
                if (!computedMetric) {
                    healthThreshold = (typeDirectory.entityFlags - computedMetricAlt) / healthThreshold;
                    computedMetricNext = 0.0;
                    if (healthThreshold > computedMetricNext) {
                        computedMetricNext = 1.0;
                        if (healthThreshold < computedMetricNext) {
                            queryResultAlt = DamageInfo.setDamageFlags(4);
                            result = queryResultAlt;
                            computedMetricNext = queryResultAlt + 0.0;
                        }
                    }
                }
                healthThreshold = simd_scvtf(Memory.readFloat32(outResult, 12));
                Memory.writeInt32(outResult, 12, ((currentTime - computedMetricNext) * healthThreshold));
                return result;
            }
            shouldJumpThird = false;
            shouldJumpSeventh = false;
            enterBranchEighth = false;
            shouldJumpStep16 = false;
            while (true) {
                shouldJumpStep15 = false;
                if (enterBranchEighth || (((Memory.readUint8(zombie, 136)) & BitUtils.bitMask(3)) == 0)) {
                    enterBranchStep9 = Boolean(enterBranchEighth);
                    if (!enterBranchStep9) {
                        computedMetricAlt = Memory.readFloat32(zombie, 324);
                        shouldJumpSecond = false;
                        shouldJumpSixth = false;
                    }
                    shouldJumpStep14 = false;
                    if (enterBranchStep9 || (computedMetricAlt < Number.MAX_VALUE)) {
                        enterBranchStep10 = Boolean(enterBranchStep9);
                        if (!enterBranchStep10) {
                            timeMgr = TimeManager.getInstance();
                            workItem = timeMgr;
                            timeMgr = zombie + 128;
                            currentTime = workItem.currentTime;
                            resolvedEntity = WeakRef.resolve(zombie + 128);
                            queryResultAux = ObjectIdManager.getInstance();
                            ObjectIdManager.lookupHandle(queryResultAux, timeMgr, entityWeakRef);
                            isMatch = WeakRef.isNull(entityWeakRef);
                            workItemNext = resolvedEntity;
                            resolvedEntity = queryResultAux;
                            computedMetricAux = Memory.readFloat32(workItemNext, 64);
                            stepGuard: {
                                if ((isMatch & 1) == 0) {
                                    queryResultExtra = WeakRef.getTableId(entityWeakRef);
                                    queryResultSlot12 = ObjectIdManager.getTable(resolvedEntity, queryResultExtra);
                                    result = queryResultSlot12;
                                    if (result != 0) {
                                        queryResultSlot13 = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                                        resolvedEntity = queryResultSlot13;
                                        break stepGuard;
                                    }
                                }
                                resolvedEntity = 0;
                            }
                            WeakRef.clear(entityWeakRef, (currentTime - computedMetricAlt));
                            computedMetricAlt = computedMetricAux - (currentTime - computedMetricAlt);
                            shouldJumpFirst = false;
                            shouldJumpFifth = false;
                            if (resolvedEntity.maxBaseHealth > 0.0) {
                                queryResultFifth = ObjectIdManager.getInstance();
                                ObjectIdManager.lookupHandle(queryResultFifth, timeMgr, entityWeakRef);
                                isMatchNext = WeakRef.isNull(entityWeakRef);
                                resolvedEntity = queryResultFifth;
                                if ((isMatchNext & 1) != 0) {
                                    shouldJumpFifth = true;
                                }
                                if (!shouldJumpFifth) {
                                    queryResultSixth = WeakRef.getTableId(entityWeakRef);
                                    queryResultSlot14 = ObjectIdManager.getTable(resolvedEntity, queryResultSixth);
                                    result = queryResultSlot14;
                                    if (result == 0) {
                                        shouldJumpFifth = true;
                                    }
                                    if (!shouldJumpFifth) {
                                        queryResultSlot15 = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                                        resolvedEntity = queryResultSlot15;
                                        shouldJumpFirst = true;
                                    }
                                }
                            }
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                        }
                        shouldJumpStep13 = false;
                        if (enterBranchStep10 || (!shouldJumpSixth)) {
                            enterBranchStep11 = Boolean(enterBranchStep10);
                            if (!enterBranchStep11) {
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                            }
                            shouldJumpStep12 = false;
                            if (enterBranchStep11 || (!shouldJumpSecond)) {
                                if (!enterBranchStep11) {
                                    currentTime = 1.0;
                                }
                                enterBranchEighth = false;
                                resolvedEntity = WeakRef.resolve(timeMgr);
                                result = queryResultSlot16;
                                if (Memory.readFloat32(resolvedEntity, 68) > 0.0) {
                                    resolvedEntity = WeakRef.resolve(timeMgr);
                                    result = queryResultSlot17;
                                    healthThreshold = Memory.readFloat32(timeMgr, 68);
                                    computedMetricNext = 0.0;
                                    stepGuardSecond: {
                                        if (Math.abs(healthThreshold) >= 0.001) {
                                            healthThreshold = computedMetricAlt / healthThreshold;
                                            if (healthThreshold > 0.0) {
                                                computedMetricAlt = 1.0;
                                                if (healthThreshold >= computedMetricAlt) break stepGuardSecond;
                                                queryResultSeventh = DamageInfo.setDamageFlags(4);
                                                result = queryResultSeventh;
                                                computedMetricNext = computedMetricAlt - queryResultSeventh;
                                                break stepGuardSecond;
                                            }
                                            computedMetricNext = 1.0;
                                        }
                                    }
                                    workItemAlt = currentTime;
                                    currentTime = ((1.0 - computedMetricNext) < currentTime) ? (1.0 - computedMetricNext) : currentTime;
                                }
                                healthThreshold = simd_scvtf(Memory.readFloat32(outResult, 12));
                                Memory.writeInt32(outResult, 12, (currentTime * healthThreshold));
                                if ((Memory.readInt32(zombie, 144)) == 1) {
                                    shouldJumpStep12 = true;
                                }
                            }
                            if (shouldJumpStep12) {
                                shouldJumpStep13 = true;
                            }
                        }
                        if (shouldJumpStep13) {
                            shouldJumpStep14 = true;
                        }
                    }
                    if (shouldJumpStep14) {
                        shouldJumpStep15 = true;
                    }
                    if (!shouldJumpStep15) {
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                        if (!shouldJumpSeventh) {
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                        }
                    }
                }
                if (shouldJumpStep15) {
                    shouldJumpStep16 = true;
                    break;
                }
                if (!shouldJumpSeventh) {
                    skipSectionFourth = Boolean(shouldJumpThird);
                    if (!skipSectionFourth) {
                        return result;
                    }
                }
                if (!skipSectionFourth) {
                    resolvedEntity = 0;
                }
                skipSectionFourth = false;
                WeakRef.clear(entityWeakRef);
                healthThreshold = resolvedEntity.maxBaseHealth;
                currentTime = 0.0;
                stepGuardThird: {
                    if (Math.abs(healthThreshold) >= 0.001) {
                        healthThreshold = computedMetricAlt / healthThreshold;
                        if (healthThreshold > 0.0) {
                            computedMetricAux = 1.0;
                            if (healthThreshold >= computedMetricAux) break stepGuardThird;
                            queryResultEighth = DamageInfo.setDamageFlags(1);
                            currentTime = computedMetricAux - queryResultEighth;
                            break stepGuardThird;
                        }
                        currentTime = 1.0;
                    }
                }
                resolvedEntity = WeakRef.resolve(timeMgr);
                healthThresholdNext = MathUtils.fmod((currentTime * resolvedEntity.maxBaseHealth), 0.5);
                healthThreshold = healthThresholdNext + healthThresholdNext;
                computedMetricExtra = 1.0;
                currentTime = 1.0;
                if (healthThreshold > 0.0) {
                    computedMetricExtra = elapsedDuration;
                    computedMetricAux = 1.0;
                    if (healthThreshold < computedMetricAux) {
                        queryResultNinth = DamageInfo.setDamageFlags(12);
                        computedMetricNext = computedMetricAux - queryResultNinth;
                    }
                }
                currentTime = Math.min(computedMetricNext, currentTime);
                enterBranchEighth = true; continue;
                break;
            }
            if (shouldJumpStep16) {
                enterBranchStep17 = true;
                continue;
            }
            break;
        }
    }

    static processCollectableStepVariant9(zombie, target) {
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
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 8, Sexy_Delegate1_CollectableState.ClassDescriptor);
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 16, Memory.readBlock128(target + 16));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 48, target.prevPositionX);
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 76, Memory.readBlock128(target + 76));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 56, Sexy_Delegate0.ClassDescriptor);
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 64, Memory.readBlock128(target + 64));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 96, target.facingDirection);
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 104, Sexy_Delegate1_CollectableState.ClassDescriptor);
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 124, Memory.readBlock128(target + 124));
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 112, Memory.readBlock128(target + 112));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 144, Memory.readInt64(target, 144));
                Memory.writeInt64(((workItemSixth + (computedMetricFifth * 176)) + 152), 0);
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 160, 0);
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 168, 0);
                computedMetric = target + 152;
                workItemAlt = Sexy_Delegate1_CollectableState.ClassDescriptor;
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
                        workItemAlt = Sexy_Delegate1_CollectableState.ClassDescriptor;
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

    static processElectricCurrantStepFourth(zombie, target, context, options) {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((zombie + 40), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        Memory.writeInt32(zombie, 56, options);
        Memory.writeInt64(zombie, 48, Memory.readInt64(context));
        Memory.writeInt32(zombie, 16, ((Memory.readInt32(zombie, 16)) | 2));
        return queryResult;
    }

    static processProjectileStepVariant21(zombie, target, context, options) {
        let workItemSlot17 = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, workItemSlot18 = 0, computedMetricEighth = 0, computedMetricNinth = 0;
        let computedMetricTenth = 0, computedMetricSlot11 = 0, workItemSlot19 = 0, workItemSlot20 = 0, workItemSlot21 = 0, computedMetricSlot12 = 0, computedMetricSlot13 = 0, computedMetricSlot14 = 0, computedMetricSlot15 = 0, computedMetricSlot16 = 0;
        let computedMetricSlot17 = 0, computedMetricSlot18 = 0, computedMetricSlot19 = 0, computedMetricSlot20 = 0, computedMetricSlot21 = 0, workItemSlot22 = 0, computedMetricSlot22 = 0, computedMetricSlot23 = 0, computedMetricSlot24 = 0, computedMetricSlot25 = 0;
        let computedMetricSlot26 = 0, workItemSlot16 = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetric = 0, workItemExtra = 0, workItemFifth = 0, computedMetricNext = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        result = zombie;
        workItem = target;
        workItemNext = context;
        workItemAlt = options;
        workItemAux = workItemSlot16;
        workItemEighth = ThreadRuntime.getThreadLocalStorage();
        if ((Memory.readInt32(result, 68)) != 0) {
            localDataAlt = zombie + 56;
            localData = workItemNext;
            localDataNext = workItem;
            localDataAux = (Memory.readFloat32(zombie, 16)) + (workItem);
            workItemSlot17 = ((Memory.readFloat32(zombie, 16)) + (workItem)) + ((workItemAlt) + 1);
            computedMetricAlt = (((Memory.readFloat32(zombie, 16)) + (workItem)) < (zombie.gridCol)) ? (zombie.gridCol) : ((Memory.readFloat32(zombie, 16)) + (workItem));
            computedMetricAux = (((zombie.prevPositionX) + (zombie.gridCol)) < workItemSlot17) ? ((zombie.prevPositionX) + (zombie.gridCol)) : workItemSlot17;
            computedMetricExtra = (((Memory.readFloat32(zombie, 20)) + (workItemNext)) < (zombie.gridRow)) ? (zombie.gridRow) : ((Memory.readFloat32(zombie, 20)) + (workItemNext));
            localDataEighth = workItemAlt;
            localDataNinth = workItemAux;
            computedMetric = zombie.gridRow;
            workItemSeventh = (Memory.readFloat32(zombie, 16)) + (workItem);
            workItemEighth = (workItemAux) + 1;
            workItemNinth = computedMetricAux - computedMetricAlt;
            workItemSlot12 = computedMetricAlt;
            workItemSlot13 = computedMetricExtra;
            workItemSlot14 = (workItemAlt) + 1;
            workItemSlot15 = (Memory.readFloat32(zombie, 20)) + (workItemNext);
            stepGuard: {
                if (workItemNinth >= 0) {
                    computedMetricFifth = (((zombie.prevPositionY) + (computedMetric)) < ((workItemSlot15) + (workItemEighth))) ? ((zombie.prevPositionY) + (computedMetric)) : ((workItemSlot15) + (workItemEighth));
                    workItemSlot11 = computedMetricFifth - (workItemSlot13);
                    if (workItemSlot11 >= 0) break stepGuard;
                }
                workItemNinth = 0;
                workItemSlot11 = 0;
                workItemSlot12 = 0;
                workItemSlot13 = 0;
            }
            (zombie.facingDirection).onPostSerialize(zombie + 104);
            workItemTenth = zombie + 104;
            if ((workItemSeventh) == (workItemSlot12)) {
                if ((workItemSlot15) == (workItemSlot13)) {
                    if ((workItemSlot14) == (workItemNinth)) {
                        if ((workItemEighth) == (workItemSlot11)) {
                            computedMetricSixth = (zombie.facingDirection).handleVirtualRealObjectStepVariant12(localDataAux, localDataAlt, Memory.readInt32(zombie, 80));
                            return computedMetricSixth;
                        }
                    }
                }
            }
            computedMetricSeventh = (((Memory.readFloat32(zombie, 16)) + localDataNext) < (zombie.gridCol)) ? (zombie.gridCol) : ((Memory.readFloat32(zombie, 16)) + localDataNext);
            workItemSlot18 = ((Memory.readFloat32(zombie, 16)) + localDataNext) + (workItemSlot14);
            computedMetricEighth = (((zombie.prevPositionX) + (zombie.gridCol)) < workItemSlot18) ? ((zombie.prevPositionX) + (zombie.gridCol)) : workItemSlot18;
            computedMetricNinth = (((Memory.readFloat32(zombie, 20)) + localData) < (zombie.gridRow)) ? (zombie.gridRow) : ((Memory.readFloat32(zombie, 20)) + localData);
            computedMetric = computedMetricSeventh;
            workItemExtra = computedMetricNinth;
            workItemFifth = computedMetricEighth - computedMetricSeventh;
            computedMetricNext = zombie.gridRow;
            workItemSixth = (Memory.readFloat32(zombie, 20)) + localData;
            workItemSlot11 = localData;
            workItemSlot12 = localDataNext;
            stepGuardSecond: {
                if ((computedMetricEighth - computedMetric) >= 0) {
                    computedMetricTenth = (((zombie.prevPositionY) + (computedMetricNext)) < ((workItemSixth) + 1)) ? ((zombie.prevPositionY) + (computedMetricNext)) : ((workItemSixth) + 1);
                    computedMetricNext = computedMetricTenth - (workItemExtra);
                    if (computedMetricNext >= 0) break stepGuardSecond;
                }
                computedMetric = 0;
                workItemExtra = 0;
                workItemFifth = 0;
                computedMetricNext = 0;
            }
            localDataExtra = computedMetric;
            localDataFifth = workItemExtra;
            localDataSixth = workItemFifth;
            localDataSeventh = computedMetricNext;
            computedMetricSlot11 = (zombie.facingDirection).handleVirtualGameObjectStepFourth(localDataExtra, workItemNinth, Memory.readInt32(zombie, 80));
            result = computedMetricSlot11;
            workItemSlot19 = workItemTenth;
            workItemTenth = localDataNinth;
            workItemSlot13 = workItemSlot19;
            if ((Memory.readInt32(zombie, 68)) != 0) {
                (zombie.facingDirection).onPostSerialize(workItemSlot13);
                workItemSlot20 = ((workItemTenth) + (workItemSlot11)) + (Memory.readFloat32(zombie, 20));
                workItemSlot21 = ((Memory.readFloat32(zombie, 16)) + (workItemSlot12)) + (workItemSlot14);
                computedMetricSlot12 = (((Memory.readFloat32(zombie, 16)) + (workItemSlot12)) < (zombie.gridCol)) ? (zombie.gridCol) : ((Memory.readFloat32(zombie, 16)) + (workItemSlot12));
                computedMetricSlot13 = (((zombie.prevPositionX) + (zombie.gridCol)) < workItemSlot21) ? ((zombie.prevPositionX) + (zombie.gridCol)) : workItemSlot21;
                computedMetricSlot14 = (workItemSlot20 < (zombie.gridRow)) ? (zombie.gridRow) : workItemSlot20;
                computedMetric = computedMetricSlot12;
                workItemExtra = computedMetricSlot14;
                workItemFifth = computedMetricSlot13 - computedMetricSlot12;
                computedMetricNext = zombie.gridRow;
                workItemSixth = workItemSlot20;
                stepGuardThird: {
                    if ((computedMetricSlot13 - computedMetric) >= 0) {
                        computedMetricSlot15 = (((zombie.prevPositionY) + (computedMetricNext)) < ((workItemSixth) + 1)) ? ((zombie.prevPositionY) + (computedMetricNext)) : ((workItemSixth) + 1);
                        computedMetricNext = computedMetricSlot15 - (workItemExtra);
                        if (computedMetricNext >= 0) break stepGuardThird;
                    }
                    computedMetric = 0;
                    workItemExtra = 0;
                    workItemFifth = 0;
                    computedMetricNext = 0;
                }
                localDataExtra = computedMetric;
                localDataFifth = workItemExtra;
                localDataSixth = workItemFifth;
                localDataSeventh = computedMetricNext;
                computedMetricSlot16 = (zombie.facingDirection).handleVirtualGameObjectStepFourth(localDataExtra, workItemNinth, Memory.readInt32(zombie, 80));
                result = computedMetricSlot16;
                if ((Memory.readInt32(zombie, 68)) != 0) {
                    (zombie.facingDirection).onPostSerialize(workItemSlot13);
                    computedMetricSlot17 = (((Memory.readFloat32(zombie, 16)) + (workItemSlot12)) < (zombie.gridCol)) ? (zombie.gridCol) : ((Memory.readFloat32(zombie, 16)) + (workItemSlot12));
                    computedMetricSlot18 = (((zombie.prevPositionX) + (zombie.gridCol)) < (((Memory.readFloat32(zombie, 16)) + (workItemSlot12)) + 1)) ? ((zombie.prevPositionX) + (zombie.gridCol)) : (((Memory.readFloat32(zombie, 16)) + (workItemSlot12)) + 1);
                    computedMetricSlot19 = ((((workItemSlot11) + 1) + (Memory.readFloat32(zombie, 20))) < (zombie.gridRow)) ? (zombie.gridRow) : (((workItemSlot11) + 1) + (Memory.readFloat32(zombie, 20)));
                    computedMetric = computedMetricSlot17;
                    workItemExtra = computedMetricSlot19;
                    workItemFifth = computedMetricSlot18 - computedMetricSlot17;
                    computedMetricNext = zombie.gridRow;
                    workItemSixth = ((workItemSlot11) + 1) + (Memory.readFloat32(zombie, 20));
                    workItemTenth = (workItemTenth) - 1;
                    workItemSlot11 = (workItemSlot11) + 1;
                    stepGuardFourth: {
                        if ((computedMetricSlot18 - computedMetric) >= 0) {
                            computedMetricSlot20 = (((zombie.prevPositionY) + (computedMetricNext)) < ((workItemSixth) + (workItemTenth))) ? ((zombie.prevPositionY) + (computedMetricNext)) : ((workItemSixth) + (workItemTenth));
                            computedMetricNext = computedMetricSlot20 - (workItemExtra);
                            if (computedMetricNext >= 0) break stepGuardFourth;
                        }
                        computedMetric = 0;
                        workItemExtra = 0;
                        workItemFifth = 0;
                        computedMetricNext = 0;
                    }
                    localDataExtra = computedMetric;
                    localDataFifth = workItemExtra;
                    localDataSixth = workItemFifth;
                    localDataSeventh = computedMetricNext;
                    computedMetricSlot21 = (zombie.facingDirection).handleVirtualGameObjectStepFourth(localDataExtra, workItemNinth, Memory.readInt32(zombie, 80));
                    result = computedMetricSlot21;
                    if ((Memory.readInt32(zombie, 68)) != 0) {
                        (zombie.facingDirection).onPostSerialize(zombie + 104);
                        workItemSlot22 = (localDataEighth + (workItemSlot12)) + (Memory.readFloat32(zombie, 16));
                        computedMetricSlot22 = (workItemSlot22 < (zombie.gridCol)) ? (zombie.gridCol) : workItemSlot22;
                        computedMetricSlot23 = (((zombie.prevPositionX) + (zombie.gridCol)) < (workItemSlot22 + 1)) ? ((zombie.prevPositionX) + (zombie.gridCol)) : (workItemSlot22 + 1);
                        computedMetricSlot24 = (((workItemSlot11) + (Memory.readFloat32(zombie, 20))) < (zombie.gridRow)) ? (zombie.gridRow) : ((workItemSlot11) + (Memory.readFloat32(zombie, 20)));
                        computedMetric = computedMetricSlot22;
                        workItemExtra = computedMetricSlot24;
                        workItemFifth = computedMetricSlot23 - computedMetricSlot22;
                        computedMetricNext = zombie.gridRow;
                        workItemSixth = (workItemSlot11) + (Memory.readFloat32(zombie, 20));
                        if ((computedMetricSlot23 - computedMetric) >= 0) {
                            computedMetricSlot25 = (((zombie.prevPositionY) + (computedMetricNext)) < ((workItemSixth) + (workItemTenth))) ? ((zombie.prevPositionY) + (computedMetricNext)) : ((workItemSixth) + (workItemTenth));
                            computedMetricNext = computedMetricSlot25 - (workItemExtra);
                            if (computedMetricNext >= 0) {
                                localDataExtra = computedMetric;
                                localDataFifth = workItemExtra;
                                localDataSixth = workItemFifth;
                                localDataSeventh = computedMetricNext;
                                computedMetricSlot26 = (zombie.facingDirection).handleVirtualGameObjectStepFourth(localDataExtra, workItemNinth, Memory.readInt32(zombie, 80));
                                return computedMetricSlot26;
                            }
                        }
                        computedMetric = 0;
                        workItemExtra = 0;
                        workItemFifth = 0;
                        computedMetricNext = 0;
                        localDataExtra = computedMetric;
                        localDataFifth = workItemExtra;
                        localDataSixth = workItemFifth;
                        localDataSeventh = computedMetricNext;
                        computedMetricSlot26 = (zombie.facingDirection).handleVirtualGameObjectStepFourth(localDataExtra, workItemNinth, Memory.readInt32(zombie, 80));
                        result = computedMetricSlot26;
                    }
                }
            }
        }
        return result;
    }

}
