/**
 * LawnMower extends BoardEntity
 * Hierarchy: LawnMower -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class LawnMower extends BoardEntity {
    constructor() {
        super();
        this.groundEffect = null;
        this.row = null;
        this.mowerState = null;
        this.popAnimRig = null;
        this.chompTime = null;
        this.activatedAudioEvent = "";
        this.fallingIntoWater = null;
        this.numZombiesMowed = null;
        this.fallingStartTime = null;
        this.explodeAtGridX = -1;
        this.isStateFlagActive = false;
        this.stateCounter = 0;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.effectTimer = 0.0;
        this.cachedHandleFourth = null;
        this.stateCounterSecondary = 0;
        this.stateCounterTertiary = 0;
        this.stateCounterFourth = 0;
        this.stateCounterFifth = 0;
    }

    getRtClass() {
        if (!LawnMower._cachedRtClass) {
            LawnMower._cachedRtClass = RtClass.create("LawnMower", BoardEntity.getStaticClass());
            LawnMower.registerReflection();
        }
        return LawnMower._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = LawnMower.ClassDescriptor;
        this.secondaryInterface = LawnMower.ClassDescriptor + 440;
        if ((this.activatedAudioEvent & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        WeakRef.clear(this.popAnimRig);
        Memory.writeInt64(this.groundEffect, EntityComponent_GroundEffect.ClassDescriptor);
        WeakRef.clear(this.cachedHandle);
        Sexy_RtObject.prototype.destroy.call(this.groundEffect);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = LawnMower.ClassDescriptor;
        this.secondaryInterface = LawnMower.ClassDescriptor + 440;
        if ((this.activatedAudioEvent & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        WeakRef.clear(this.popAnimRig);
        Memory.writeInt64(this.groundEffect, EntityComponent_GroundEffect.ClassDescriptor);
        WeakRef.clear(this.cachedHandle);
        Sexy_RtObject.prototype.destroy.call(this.groundEffect);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let entityWeakRef = 0, computedMetric = 0, localData = 0, localDataNext = 0, entityWeakRefNext = 0;
        localData = Sexy_Delegate1wRet_bool_Sexy_Touch_const.ClassDescriptor;
        Memory.writeBlock128(localDataNext, simd_insert_u64(0.0, 0, LawnMower.staticDescriptorPrimary));
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.thisPtr);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        Engine.executeHelperVariant343(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), localData, 1, entityWeakRef, computedMetric);
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        return queryResult;
    }

    registerBoardListeners() {
        return Engine.executeHelperVariant362(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), this);
    }

    handleVirtualGameObjectStepSecondary() {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        super.handleVirtualGameObjectStepSecondary();
        this.mowerState = 0;
        this.fallingIntoWater = 0;
        this.chompTime = -1.0;
        this.numZombiesMowed = 13799029258263199744;
        let queryResult = engine.messageRouter.destroyAndFree(LawnMower.staticDescriptorPrimary);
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
        if (((workItem) - 1) != 0) {
            return result;
        }
        return MessageRouter.flushDeferred(workItemNext);
    }

    handleVirtualGameObjectStepFifth() {
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        let queryResult = engine.messageRouter.destroyAndFree(LawnMower.staticDescriptorPrimary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        resolvedEntity = Memory.readInt64(queryResult);
        workItemAlt = Memory.readInt64(queryResult, 8);
        if (resolvedEntity != workItemAlt) {
            do {
                resolvedEntity.registerOrSerializeFields(this);
                resolvedEntity = resolvedEntity + 48;
            } while (workItemAlt != resolvedEntity);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            MessageRouter.flushDeferred(workItemNext);
        }
        let resolvedEntityNext = WeakRef.resolve(this.popAnimRig);
        workItemNext = this.popAnimRig;
        if ((resolvedEntityNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItemNext);
            if (resolvedEntity != 0) {
                resolvedEntity = WeakRef.resolve(workItemNext);
                Board.attachEffectToEntity(workItemNext);
            }
        }
        LawnMower.processGraveBusterStepVariant13(this.groundEffect);
        let queryResultNext = super.handleVirtualGameObjectStepFifth();
        return queryResultNext;
    }

    handleVirtualRealObjectStepFourth() {
        let result = 0;
        result = this;
        if ((result.realObjectFlags & BitUtils.bitMask(2)) == 0) {
            if ((Memory.readUint8(result, 200)) == 0) {
                return ((Memory.readInt32(result, 156)) | 1) != 3;
            }
        }
        return 0;
    }

    handleVirtualRealObjectStepSixth() {
        return 1;
    }

    handleVirtualRealObjectStepVariant15(target) {
        let computedMetricExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, targetXNext = 0, targetXAlt = 0, targetYNext = 0, computedMetricSeventh = 0, computedMetricEighth = 0, computedMetricNinth = 0, computedMetricTenth = 0;
        let computedMetricSlot11 = 0, queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, computedMetricSlot12 = 0, queryResultSixth = 0;
        let queryResultSeventh = 0, computedMetricSlot13 = 0, queryResultEighth = 0, computedMetricSlot14 = 0, computedMetricSlot15 = 0;
        let result = 0, workItem = 0, timeMgr = 0, workItemNext = 0;
        let computedMetric = 0.0, targetX = 0.0, targetY = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRef = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        result = this;
        if (result.mowerState != 1) {
            Memory.writeBlock128(localData, target.positionX);
            targetX = this.positionX;
            targetY = this.positionY;
            computedMetricNext = this.positionZ;
            if (this.cachedHandleFourth != 0) {
                timeMgr = TimeManager.getInstance();
                computedMetricExtra = Memory.readBlock128(localData) + (Math.min(Math.max((timeMgr.curTime - this.effectTimer), 0.0), 1.0) * 0.3);
                computedMetricFifth = (Math.min(Math.max((timeMgr.curTime - this.effectTimer), 0.0), 1.0) * 20.0) + Memory.readFloat32(workItemNext, 624);
                Memory.writeBlock128(localData, computedMetricExtra);
                computedMetric = computedMetricFifth;
            } else {
                computedMetric = Memory.readFloat32(workItemNext, 624);
            }
            Engine.executeHelperVariant799(target);
            this.handleVirtualRealObjectStepVariant18(target);
            workItem = this.stateCounterFourth;
            if (workItem >= 1) {
                Engine.executeHelperVariant806(target, this.stateCounterSecondary, this.stateCounterTertiary, workItem, this.stateCounterFifth);
            }
            computedMetricSixth = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (targetX + 20.0));
            targetXNext = target.positionZ + Math.floor((computedMetricSixth - target.positionZ) * target.positionX);
            Memory.writeFloat32(target, 16, (Memory.readFloat32(target, 16) + targetXNext));
            targetXAlt = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (targetY - computedMetricNext), Memory.readFloat32(target, 16), target.positionX);
            targetYNext = target.entityFlags + Math.floor((targetXAlt - target.entityFlags) * target.positionY);
            Memory.writeFloat32(target, 20, (Memory.readFloat32(target, 20) + targetYNext));
            workItemNext = EngineGlobals.sexyAppInstance;
            targetX = targetX + 20.0;
            targetY = targetY - computedMetricNext;
            computedMetricAlt = 1.0;
            stepGuard: {
                if (Memory.readBlock128(localData) != computedMetricAlt) {
                    Engine.executeHelperVariant705(localDataFifth);
                    Engine.executeHelperVariant706(localDataFifth);
                    computedMetricSeventh = simd_pack_f32x2((Memory.readFloat32(localDataFifth) * Memory.readFloat32(localData)), (Memory.readFloat32(localDataSixth) * Memory.readFloat32(localData)));
                    Memory.writeFloat32(localDataFifth, (Memory.readFloat32(localDataFifth) * Memory.readFloat32(localData)));
                    Memory.writeFloat32(localDataSixth, (Memory.readFloat32(localDataSixth) * Memory.readFloat32(localData)));
                    computedMetricEighth = simd_pack_f32x2((Memory.readFloat32(localDataSeventh) * Memory.readFloat32(localData)), (Memory.readFloat32(localDataEighth) * Memory.readFloat32(localData)));
                    Memory.writeFloat32(localDataSeventh, (Memory.readFloat32(localDataSeventh) * Memory.readFloat32(localData)));
                    Memory.writeFloat32(localDataEighth, (Memory.readFloat32(localDataEighth) * Memory.readFloat32(localData)));
                    computedMetricNinth = simd_pack_f32x2((Memory.readFloat32(localDataNinth) * Memory.readFloat32(localData)), (Memory.readFloat32(localDataTenth) * Memory.readFloat32(localData)));
                    Memory.writeFloat32(localDataNinth, (Memory.readFloat32(localDataNinth) * Memory.readFloat32(localData)));
                    Memory.writeFloat32(localDataTenth, (Memory.readFloat32(localDataTenth) * Memory.readFloat32(localData)));
                    computedMetricTenth = Coords.scaleFloatToScreen(Memory.readInt64(workItemNext), (Memory.readBlock128(localData) * 118.0), 118.0, Memory.readBlock128(localData));
                    computedMetricSlot11 = Coords.scaleFloatToScreen(Memory.readInt64(workItemNext), (Memory.readBlock128(localData) * 135.0), Memory.readBlock128(localData));
                    Memory.writeFloat32(localDataSeventh, (Memory.readFloat32(localDataSeventh) - computedMetricTenth));
                    Memory.writeFloat32(localDataTenth, (Memory.readFloat32(localDataTenth) - computedMetricSlot11));
                    queryResult = ObjectIdManager.getInstance((Memory.readFloat32(localDataTenth) - computedMetricSlot11), Memory.readFloat32(localDataTenth));
                    ObjectIdManager.lookupHandle(queryResult, this.popAnimRig, entityWeakRef);
                    isMatch = WeakRef.isNull(entityWeakRef);
                    timeMgr = queryResult;
                    if ((isMatch & 1) == 0) {
                        queryResultNext = WeakRef.getTableId(entityWeakRef);
                        queryResultAlt = ObjectIdManager.getTable(timeMgr, queryResultNext);
                        result = queryResultAlt;
                        if (result != 0) {
                            queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                            timeMgr = queryResultAux;
                            WeakRef.clear(entityWeakRef);
                            Engine.executeHelperVariant294(timeMgr, localDataFifth);
                            break stepGuard;
                        }
                    }
                    timeMgr = 0;
                    WeakRef.clear(entityWeakRef);
                    Engine.executeHelperVariant294(timeMgr, localDataFifth);
                } else {
                    Engine.executeHelperVariant705(localDataFifth);
                    Engine.executeHelperVariant706(localDataFifth);
                    timeMgr = WeakRef.resolve(this.popAnimRig);
                    Engine.executeHelperVariant294(timeMgr, localDataFifth);
                    queryResultExtra = Coords.scaleFloatToScreen(Memory.readInt64(workItemNext), 118.0);
                    Memory.writeFloat64(localData, queryResultExtra);
                    queryResultFifth = Coords.scaleFloatToScreen(Memory.readInt64(workItemNext), 135.0);
                    computedMetricAux = simd_fneg_2s(simd_pack_f32x2(Memory.readFloat32(localData), queryResultFifth));
                    computedMetricAux = simd_fcvtzs_2s(computedMetricAux);
                    computedMetricAux = simd_scvtf_2s(computedMetricAux);
                    computedMetricSlot12 = simd_pack_f32x2((Memory.readFloat32(target, 16) + simd_lane_f32(computedMetricAux, 0)), (Memory.readFloat32(target, 20) + simd_lane_f32(computedMetricAux, 1)));
                    Memory.writeFloat32(target, 16, (Memory.readFloat32(target, 16) + simd_lane_f32(computedMetricAux, 0)));
                    Memory.writeFloat32(target, 20, (Memory.readFloat32(target, 20) + simd_lane_f32(computedMetricAux, 1)));
                }
            }
            timeMgr = WeakRef.resolve(this.popAnimRig);
            Engine.executeHelperVariant295(timeMgr, target);
            queryResultSixth = Engine.executeHelperVariant800(target);
            result = queryResultSixth;
            if (this.cachedHandleFourth != 0) {
                if (this.mowerState == 2) {
                    Memory.writeInt32(target, 80, 1);
                    timeMgr = TimeManager.getInstance();
                    queryResultSeventh = Coords.scaleFloatToScreen(Memory.readInt64(workItemNext), (targetX + -25.0), this.effectTimer, -25.0);
                    computedMetricSlot13 = Coords.scaleFloatToScreen(Memory.readInt64(workItemNext), (targetY + -30.0));
                    Engine.executeHelperVariant775(localDataExtra, 64, 0, 0, 100, -10.0);
                    Engine.executeHelperVariant775(localDataAux, 255, 180, 180, 100);
                    LawnMower.processLawnMowerStep(target, localDataExtra, localDataAux, Math.min(Math.max((timeMgr.curTime - this.effectTimer), 0.0), computedMetricAlt), queryResultSeventh, computedMetricSlot13, (computedMetric + -10.0));
                    queryResultEighth = Coords.scaleFloatToScreen(Memory.readInt64(workItemNext), (targetX + -25.0));
                    computedMetricSlot14 = Coords.scaleFloatToScreen(Memory.readInt64(workItemNext), (targetY + -30.0));
                    Engine.executeHelperVariant775(localDataAlt, 64, 0, 0, 100);
                    Engine.executeHelperVariant775(localDataNext, 255, 128, 128, 100);
                    computedMetricSlot15 = LawnMower.processLawnMowerStep(target, localDataAlt, localDataNext, Math.max((Math.min(Math.max((timeMgr.curTime - this.effectTimer), 0.0), computedMetricAlt) + -3.0), 0.0), queryResultEighth, computedMetricSlot14, elapsedDuration);
                    Memory.writeInt32(target, 80, 0);
                    result = computedMetricSlot15;
                }
            }
        }
        return result;
    }

    handleVirtualRealObjectStepVariant16(target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, isMatchNext = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRefNext = 0;
        Engine.executeHelperVariant799(target);
        let targetX = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), this.positionX);
        let targetXNext = target.positionZ + Math.floor((targetX - target.positionZ) * target.positionX);
        Memory.writeFloat32(target, 16, (Memory.readFloat32(target, 16) + targetXNext));
        let targetXAlt = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (this.positionY - this.positionZ), Memory.readFloat32(target, 16), target.positionX);
        let targetY = target.entityFlags + Math.floor((targetXAlt - target.entityFlags) * target.positionY);
        Memory.writeFloat32(target, 20, (Memory.readFloat32(target, 20) + targetY));
        let targetYNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 1.0, Memory.readFloat32(target, 20), target.positionY);
        Engine.executeHelperVariant705(localData);
        Engine.executeHelperVariant706(localData);
        let targetXAux = simd_pack_f32x2((Memory.readFloat32(localData) * target.positionX), (Memory.readFloat32(localDataNext) * target.positionX));
        Memory.writeFloat32(localData, (Memory.readFloat32(localData) * target.positionX));
        Memory.writeFloat32(localDataNext, (Memory.readFloat32(localDataNext) * target.positionX));
        let targetYAlt = simd_pack_f32x2((Memory.readFloat32(localDataAux) * target.positionY), (Memory.readFloat32(localDataExtra) * target.positionY));
        Memory.writeFloat32(localDataAux, (Memory.readFloat32(localDataAux) * target.positionY));
        Memory.writeFloat32(localDataExtra, (Memory.readFloat32(localDataExtra) * target.positionY));
        Memory.writeFloat32(localDataAlt, ((target.positionX * Memory.readFloat32(localDataAlt)) - (targetYNext + targetYNext)));
        Memory.writeFloat32(localDataFifth, ((target.positionY * Memory.readFloat32(localDataFifth)) - (targetYNext * 20.0)));
        let targetYAux = ObjectIdManager.getInstance(((target.positionY * Memory.readFloat32(localDataFifth)) - (targetYNext * 20.0)), (targetYNext * 20.0), (target.positionY * Memory.readFloat32(localDataFifth)), Memory.readFloat32(localDataFifth));
        RtObjectIdMgr.getInstance(LawnMower.staticDescriptorPrimary, entityWeakRef);
        ObjectIdManager.lookupHandle(targetYAux, entityWeakRef, entityWeakRefNext);
        let isMatch = WeakRef.isNull(entityWeakRefNext);
        workItem = targetYAux;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRefNext);
                queryResultNext = ObjectIdManager.getTable(workItem, queryResult);
                result = queryResultNext;
                if (result != 0) {
                    queryResultAlt = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                    workItem = queryResultAlt;
                    break stepGuard;
                }
            }
            workItem = 0;
        }
        WeakRef.clear(entityWeakRefNext);
        if (workItem != 0) {
            queryResultAux = Engine.executeHelperVariant765();
            isMatchNext = workItem.isInstanceOf(queryResultAux);
            workItem = ((isMatchNext & 1) != 0) ? workItem : 0;
        }
        WeakRef.clear(entityWeakRef);
        LawnMower.processStaticArtPrototypeStepSixth(target, workItem, localData, 0.0, 0.0);
        let queryResultExtra = Engine.executeHelperVariant800(target);
        return queryResultExtra;
    }

    handleVirtualRealObjectStepVariant17() {
        let queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, computedMetricSeventh = 0, computedMetricEighth = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultTenth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, skipSectionStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, enterBranchStep33 = false, enterBranchStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false;
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, targetX = 0, computedMetric = 0, allocatedBufferNext = 0, queryResultExtra = 0, isMatch = 0, queryResultFifth = 0, allocatedBufferAlt = 0, queryResultSixth = 0, allocatedBufferAux = 0, allocatedBufferExtra = 0, queryResultSeventh = 0, allocatedBufferFifth = 0, allocatedBufferSixth = 0, queryResultEighth = 0, allocatedBufferSeventh = 0, queryResultNinth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, timeMgr = 0, resolvedEntity = 0, timeMgrNext = 0, resolvedEntityNext = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let computedMetricSixth = 0.0, elapsedDuration = 0.0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, targetXNext = 0, targetY = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRefAux = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        this.handleVirtualRealObjectStepSeventh(0);
        if (this.cachedHandleFourth != 0) {
            if (this.mowerState == 2) {
                timeMgr = TimeManager.getInstance();
                if ((timeMgr.curTime - this.effectTimer) >= 1.0) {
                    workItem = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                    workItemNext = (Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 904)) - 1;
                    if (((Memory.readInt32(workItem, 904)) - 1) >= 0) {
                        Memory.writeInt32(workItem, 904, (workItemNext));
                        this.processTransition();
                        queryResult = engine.messageRouter.destroyAndFree(LawnMower.staticDescriptorPrimary);
                        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                        timeMgr = engine.messageRouter;
                        resolvedEntity = Memory.readInt64(queryResult);
                        timeMgrNext = Memory.readInt64(queryResult, 8);
                        if (resolvedEntity != timeMgrNext) {
                            do {
                                resolvedEntity.registerOrSerializeFields(this);
                                resolvedEntity = resolvedEntity + 48;
                            } while (timeMgrNext != resolvedEntity);
                            workItem = Memory.readInt32(timeMgr, 80);
                        }
                        Memory.writeInt32(timeMgr, 80, ((workItem) - 1));
                        if (((workItem) - 1) == 0) {
                            MessageRouter.flushDeferred(timeMgr);
                        }
                    }
                    this.cachedHandleFourth = 0;
                    this.effectTimer = 0;
                    this.stateCounterFourth = 0;
                }
            }
        }
        resolvedEntity = queryResultTenth;
        timeMgr = WeakRef.resolve(this.popAnimRig);
        timeMgrNext = TimeManager.getInstance();
        let queryResultSlot11 = Engine.executeHelperVariant293(resolvedEntity, timeMgrNext.curTime, timeMgrNext.deltaTime);
        result = queryResultSlot11;
        workItemSixth = engine.app;
        workItemSeventh = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        shouldJumpEighth = false;
        if ((Memory.readInt32((Memory.readInt64((Memory.readInt64(workItemSixth)) + 2472)) + 224)) == 5) {
            targetXNext = this.positionX + -20.0;
            targetY = (this.positionY - this.positionZ) + -60.0;
            Memory.writeFloat64(localDataNext, 1.2731974748e-312);
            resolvedEntity = Memory.readInt64(LawnMower.staticDescriptorSecondary);
            if (resolvedEntity == 0) {
                allocatedBuffer = Memory.allocate(176);
                Memory.writeInt64(timeMgrNext, 216, allocatedBuffer);
                Memory.writeInt32(allocatedBuffer, 8, 100);
                Memory.writeInt64(allocatedBuffer, 136, 0);
                Memory.writeInt64(allocatedBuffer, PVZDB.ClassDescriptor);
                Memory.writeInt64(allocatedBuffer, 16, Sexy_Event0.ClassDescriptor);
                Memory.writeInt64((allocatedBuffer + 128), 0);
                Memory.fill((allocatedBuffer + 24), 0, 96);
                Memory.writeInt64(allocatedBuffer, 120, (allocatedBuffer + 128));
                Memory.writeInt64((allocatedBuffer + 152), 0);
                Memory.writeInt64(allocatedBuffer, 160, 0);
                Memory.writeUint16(allocatedBuffer, 172, 0);
                Memory.writeInt64(allocatedBuffer, 144, (allocatedBuffer + 152));
                Memory.writeInt32(allocatedBuffer, 168, 141);
                resolvedEntity = allocatedBuffer;
            }
            Engine.executeHelperVariant526(resolvedEntity, 67, entityWeakRefAux);
            workItemEighth = this.mowerState;
            do {
                queryResultNext = Engine.executeHelperVariant743(entityWeakRefAux);
                if ((queryResultNext & 1) == 0) {
                    shouldJumpEighth = true;
                }
                shouldJumpStep44 = false;
                if (!shouldJumpEighth) {
                    RtObjectIdMgr.getInstance(entityWeakRefAux, entityWeakRefAlt);
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
                    WeakRef.clear(entityWeakRefAlt);
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                    queryResultAlt = resolvedEntity.isHypnotizedOrFriendly();
                    shouldJumpStep43 = false;
                    if ((queryResultAlt & 1) != 0) {
                        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                        queryResultSlot12 = Engine.executeHelperVariant73(resolvedEntity, this.row);
                        shouldJumpStep42 = false;
                        if ((queryResultSlot12 & 1) != 0) {
                            shouldJumpStep41 = false;
                            if ((Memory.readInt32(workItemEighth)) == 2) {
                                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                                queryResultSlot13 = Zombie.hasMovementBlockingCondition(resolvedEntity, 9);
                                shouldJumpStep40 = false;
                                if ((queryResultSlot13 & 1) != 0) {
                                    WeakRef.clear(entityWeakRefNext);
                                    Engine.executeHelperVariant742(entityWeakRefAux);
                                    shouldJumpStep40 = true;
                                }
                                if (shouldJumpStep40) {
                                    shouldJumpStep41 = true;
                                }
                            }
                            if (shouldJumpStep41) {
                                shouldJumpStep42 = true;
                            }
                            if (!shouldJumpStep42) {
                                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                                queryResultAux = resolvedEntity.handleVirtualRealObjectStepVariant9(15);
                                if ((queryResultAux & 1) != 0) {
                                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                                    if (((Memory.readUint8(resolvedEntity, 104)) & BitUtils.bitMask(2)) == 0) {
                                        resolvedEntity.handleVirtualRealObjectStepEighth(entityWeakRefAlt);
                                        Memory.writeInt32(resolvedEntity, 88, entityWeakRefAlt);
                                        Memory.writeInt32(resolvedEntity, 92, localDataAux);
                                        Memory.writeInt32(resolvedEntity, 104, ((Memory.readInt32(resolvedEntity, 104)) | 4));
                                        Memory.writeInt32(resolvedEntity, 96, localDataExtra);
                                        Memory.writeInt32(resolvedEntity, 100, localDataFifth);
                                        workItem = localDataAux;
                                        workItemNext = entityWeakRefAlt;
                                        workItemAlt = localDataExtra;
                                        workItemAux = localDataFifth;
                                    } else {
                                        workItem = Memory.readInt32(resolvedEntity, 92);
                                        workItemNext = resolvedEntity.renderScale;
                                        workItemAlt = resolvedEntity.facingDirection;
                                        workItemAux = resolvedEntity.teamFlags;
                                    }
                                    workItemExtra = targetXNext;
                                    if (((workItemNext) + (workItemAlt)) > workItemExtra) {
                                        workItemAlt = targetY;
                                        if (((workItem) + (workItemAux)) > workItemAlt) {
                                            if ((workItemNext) < (localDataNext + (workItemExtra))) {
                                                if ((workItem) < (localDataAlt + (workItemAlt))) {
                                                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                                                    this.playSplatSound(resolvedEntity);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep42) {
                            shouldJumpStep43 = true;
                        }
                    }
                    if (shouldJumpStep43) {
                        shouldJumpStep44 = true;
                    }
                    if (!shouldJumpStep44) {
                        WeakRef.clear(entityWeakRefNext);
                        Engine.executeHelperVariant742(entityWeakRefAux);
                        shouldJumpStep44 = true;
                    }
                }
            } while (shouldJumpStep44);
        }
        skipSectionStep9 = Boolean(shouldJumpEighth);
        if (!skipSectionStep9) {
            workItemEighth = this.mowerState;
        }
        do {
            if (!skipSectionStep9) {
                shouldJumpSecond = false;
            }
            if (!skipSectionStep9) {
                shouldJumpSixth = false;
            }
            shouldJumpStep14 = false;
            shouldJumpStep20 = false;
            enterBranchStep21 = false;
            shouldJumpStep39 = false;
            while (true) {
                enterBranchStep31 = false;
                while (true) {
                    if (enterBranchStep31 || (enterBranchStep21 || (!skipSectionStep9))) {
                        enterBranchStep32 = Boolean(enterBranchStep31);
                        if (!enterBranchStep32) {
                            enterBranchStep22 = Boolean(enterBranchStep21);
                            if (!enterBranchStep22) {
                                shouldJumpStep13 = false;
                                shouldJumpStep19 = false;
                            }
                        }
                        if (enterBranchStep32 || (enterBranchStep22 || ((Memory.readInt32(workItemEighth)) == 3))) {
                            enterBranchStep33 = Boolean(enterBranchStep32);
                            if (!enterBranchStep33) {
                                enterBranchStep23 = Boolean(enterBranchStep22);
                                if (!enterBranchStep23) {
                                    this.processBoardWaterOnTiles();
                                    targetX = LawnMower.processAkeeStep(this.positionX);
                                    workItem = this.fallingIntoWater;
                                    resolvedEntity = targetX;
                                    shouldJumpStep12 = false;
                                    shouldJumpStep18 = false;
                                    if ((resolvedEntity & BitUtils.bitMask(31)) == 0) {
                                        shouldJumpStep11 = false;
                                        shouldJumpStep17 = false;
                                        if ((workItem) == 0) {
                                            computedMetric = Memory.readInt32(((workItemSeventh + (resolvedEntity * 20)) + (this.row << 2)) + 512);
                                            shouldJumpStep10 = false;
                                            shouldJumpStep16 = false;
                                            if (computedMetric == 3) {
                                                this.fallingIntoWater = 1;
                                                resolvedEntity = Memory.readInt64(resolvedEntityNext, 16);
                                                if (resolvedEntity == 0) {
                                                    allocatedBufferNext = Memory.allocate(104);
                                                    Memory.fill(allocatedBufferNext, 0, 104);
                                                    Memory.writeInt64(resolvedEntityNext, 16, allocatedBufferNext);
                                                    Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                                                    resolvedEntity = allocatedBufferNext;
                                                }
                                                this.fallingStartTime = resolvedEntity.entityFlags;
                                                queryResultExtra = ObjectIdManager.getInstance();
                                                ObjectIdManager.lookupHandle(queryResultExtra, timeMgr, entityWeakRefAux);
                                                isMatch = WeakRef.isNull(entityWeakRefAux);
                                                resolvedEntity = queryResultExtra;
                                                if ((isMatch & 1) != 0) {
                                                    shouldJumpStep16 = true;
                                                }
                                                if (!shouldJumpStep16) {
                                                    queryResultFifth = WeakRef.getTableId(entityWeakRefAux);
                                                    queryResultSlot14 = ObjectIdManager.getTable(resolvedEntity, queryResultFifth);
                                                    result = queryResultSlot14;
                                                    if (result == 0) {
                                                        shouldJumpStep16 = true;
                                                    }
                                                    if (!shouldJumpStep16) {
                                                        queryResultSlot15 = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                                                        timeMgr = queryResultSlot15;
                                                        shouldJumpStep10 = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep16) {
                                                shouldJumpStep17 = true;
                                            }
                                            if (!shouldJumpStep17) {
                                                if (shouldJumpStep10) {
                                                    shouldJumpStep11 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep17) {
                                            shouldJumpStep18 = true;
                                        }
                                        if (!shouldJumpStep18) {
                                            if (shouldJumpStep11) {
                                                shouldJumpStep12 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep18) {
                                        shouldJumpStep19 = true;
                                    }
                                }
                            }
                            if (enterBranchStep33 || (enterBranchStep23 || (!shouldJumpStep19))) {
                                enterBranchStep34 = Boolean(enterBranchStep33);
                                if (!enterBranchStep34) {
                                    enterBranchStep24 = Boolean(enterBranchStep23);
                                    if (!enterBranchStep24) {
                                        if (shouldJumpStep12) {
                                            shouldJumpStep13 = true;
                                        }
                                    }
                                }
                                if (enterBranchStep34 || (enterBranchStep24 || (!shouldJumpStep13))) {
                                    if (!enterBranchStep34) {
                                        enterBranchStep25 = Boolean(enterBranchStep24);
                                        if (!enterBranchStep25) {
                                            if ((workItem) != 0) {
                                                timeMgr = Memory.readInt64(resolvedEntityNext, 16);
                                                if (timeMgr == 0) {
                                                    allocatedBufferAlt = Memory.allocate(104);
                                                    Memory.fill(allocatedBufferAlt, 0, 104);
                                                    Memory.writeInt64(resolvedEntityNext, 16, allocatedBufferAlt);
                                                    Memory.writeInt64(allocatedBufferAlt, TimeMgr.ClassDescriptor);
                                                    timeMgr = allocatedBufferAlt;
                                                }
                                                if (timeMgr.curTime >= (this.fallingStartTime + 0.5)) {
                                                    entityWeakRefAux = this.positionX;
                                                    localDataSeventh = this.positionZ;
                                                    LawnMower.processSquashStepSecondary(Memory.readInt64((Memory.readInt64(workItemSixth)) + 2472), entityWeakRefAux, this);
                                                    queryResultSixth = this.getLawnMowerModule();
                                                    return queryResultSixth;
                                                }
                                            }
                                        }
                                        if (!enterBranchStep25) {
                                            workItem = this.explodeAtGridX;
                                        }
                                        if (!enterBranchStep25) {
                                            if (workItem >= 1) {
                                                if ((resolvedEntity) >= (workItem)) {
                                                    this.getEffect_PopAnimVariant2();
                                                    queryResultSixth = this.getLawnMowerModule();
                                                    return queryResultSixth;
                                                }
                                            }
                                        }
                                    }
                                    enterBranchStep31 = false;
                                    if (!enterBranchStep25) {
                                        timeMgr = Memory.readInt64(resolvedEntityNext, 16);
                                    }
                                    if (!enterBranchStep25) {
                                        if (timeMgr == 0) {
                                            allocatedBufferAux = Memory.allocate(104);
                                            Memory.fill(allocatedBufferAux, 0, 104);
                                            Memory.writeInt64(resolvedEntityNext, 16, allocatedBufferAux);
                                            Memory.writeInt64(allocatedBufferAux, TimeMgr.ClassDescriptor);
                                            timeMgr = allocatedBufferAux;
                                        }
                                    }
                                    if (!enterBranchStep25) {
                                    }
                                    if (!enterBranchStep25) {
                                        computedMetricAux = this.chompTime;
                                    }
                                    if (!enterBranchStep25) {
                                        if (timeMgr.curTime > computedMetricAux) {
                                            computedMetricAux = Memory.readFloat32(resolvedEntity, 3860);
                                        } else {
                                            if (timeMgr == 0) {
                                                allocatedBufferExtra = Memory.allocate(104);
                                                Memory.fill(allocatedBufferExtra, 0, 104);
                                                Memory.writeInt64(resolvedEntityNext, 16, allocatedBufferExtra);
                                                Memory.writeInt64(allocatedBufferExtra, TimeMgr.ClassDescriptor);
                                                timeMgr = allocatedBufferExtra;
                                            }
                                            computedMetricSeventh = Math.min(((computedMetricAux - timeMgr.curTime) + (computedMetricAux - timeMgr.curTime)), 1.0) <= 0.0;
                                            computedMetricNext = Math.min(((computedMetricAux - timeMgr.curTime) + (computedMetricAux - timeMgr.curTime)), 1.0);
                                            computedMetricAlt = 1.0;
                                            computedMetricAux = Memory.readFloat32(resolvedEntity, 3860);
                                            if (!computedMetricSeventh) {
                                                if (computedMetricNext < computedMetricAlt) {
                                                    queryResultSeventh = DamageInfo.setDamageFlags(10);
                                                    timeMgr = Memory.readInt64(resolvedEntityNext, 16);
                                                    computedMetricAux = (queryResultSeventh * -100.0) + Memory.readFloat32(resolvedEntity, 3860);
                                                }
                                            }
                                            if (timeMgr == 0) {
                                                allocatedBufferFifth = Memory.allocate(104);
                                                Memory.fill(allocatedBufferFifth, 0, 104);
                                                Memory.writeInt64(resolvedEntityNext, 16, allocatedBufferFifth);
                                                Memory.writeInt64(allocatedBufferFifth, TimeMgr.ClassDescriptor);
                                                timeMgr = allocatedBufferFifth;
                                            }
                                            if (timeMgr.curTime > this.chompTime) {
                                                this.chompTime = -1.0;
                                            }
                                        }
                                    }
                                    if (!enterBranchStep25) {
                                        entityWeakRefAux = this.positionX;
                                    }
                                    if (!enterBranchStep25) {
                                        localDataSeventh = this.positionZ;
                                    }
                                    if (!enterBranchStep25) {
                                        shouldJumpFirst = false;
                                    }
                                    if (!enterBranchStep25) {
                                        shouldJumpFifth = false;
                                    }
                                    if (!enterBranchStep25) {
                                        if (this.fallingIntoWater != 0) {
                                            if (timeMgr == 0) {
                                                allocatedBufferSixth = Memory.allocate(104);
                                                Memory.fill(allocatedBufferSixth, 0, 104);
                                                Memory.writeInt64(resolvedEntityNext, 16, allocatedBufferSixth);
                                                Memory.writeInt64(allocatedBufferSixth, TimeMgr.ClassDescriptor);
                                                timeMgr = allocatedBufferSixth;
                                            }
                                            computedMetricNext = timeMgr.curTime - this.fallingStartTime;
                                            computedMetricExtra = ((this.row * 76) + 222) + 22.0;
                                            if (computedMetricNext <= 0.0) {
                                                shouldJumpFirst = true;
                                            }
                                            shouldJumpFourth = false;
                                            if (!shouldJumpFirst) {
                                                computedMetricFifth = computedMetricExtra + 150.0;
                                                if (computedMetricNext >= 1.0) {
                                                    shouldJumpFourth = true;
                                                }
                                                if (!shouldJumpFourth) {
                                                    queryResultEighth = DamageInfo.setDamageFlags(2);
                                                    timeMgr = Memory.readInt64(resolvedEntityNext, 16);
                                                    computedMetricExtra = computedMetricExtra + ((computedMetricFifth - computedMetricExtra) * queryResultEighth);
                                                    shouldJumpFirst = true;
                                                }
                                            }
                                            if (shouldJumpFourth) {
                                                shouldJumpFifth = true;
                                            }
                                        }
                                    }
                                    if (!enterBranchStep25) {
                                        if (shouldJumpFifth) {
                                            shouldJumpSixth = true;
                                        }
                                    }
                                    if (enterBranchStep25 || (!shouldJumpSixth)) {
                                        enterBranchStep26 = Boolean(enterBranchStep25);
                                        if (!enterBranchStep26) {
                                            if (shouldJumpFirst) {
                                                shouldJumpSecond = true;
                                            }
                                        }
                                        if (enterBranchStep26 || (!shouldJumpSecond)) {
                                            enterBranchStep27 = Boolean(enterBranchStep26);
                                            if (!enterBranchStep27) {
                                                Memory.writeFloat32(localDataSixth, (((this.row * 76) + 222) + 22.0));
                                            }
                                            if (enterBranchStep27 || (timeMgr == 0)) {
                                                enterBranchStep21 = false;
                                                allocatedBufferSeventh = Memory.allocate(104);
                                                Memory.fill(allocatedBufferSeventh, 0, 104);
                                                Memory.writeInt64(resolvedEntityNext, 16, allocatedBufferSeventh);
                                                Memory.writeInt64(allocatedBufferSeventh, TimeMgr.ClassDescriptor);
                                                timeMgr = allocatedBufferSeventh;
                                            }
                                            Memory.writeFloat32(entityWeakRefAux, (Memory.readFloat32(entityWeakRefAux) + (computedMetricAux * timeMgr.deltaTime)));
                                            computedMetricEighth = this.handleVirtualRealObjectStep(entityWeakRefAux, (Memory.readFloat32(entityWeakRefAux) + (computedMetricAux * timeMgr.deltaTime)), Memory.readFloat32(entityWeakRefAux));
                                            result = computedMetricEighth;
                                            if (Memory.readFloat32(entityWeakRefAux) > 800.0) {
                                                queryResultSixth = this.getLawnMowerModule();
                                                result = queryResultSixth;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep19) {
                            shouldJumpStep20 = true;
                        }
                        if (!shouldJumpStep20) {
                            if (shouldJumpStep13) {
                                shouldJumpStep14 = true;
                            }
                        }
                    }
                    if (!shouldJumpStep20) {
                        skipSectionStep15 = Boolean(shouldJumpStep14);
                        if (!skipSectionStep15) {
                            if (!skipSectionStep9) {
                                skipSectionSeventh = Boolean(shouldJumpSixth);
                            }
                        }
                        if (!skipSectionStep15) {
                            if (!skipSectionStep9) {
                                if (!skipSectionSeventh) {
                                    skipSectionThird = Boolean(shouldJumpSecond);
                                }
                            }
                        }
                        if (!skipSectionStep15) {
                            if (!skipSectionStep9) {
                                if (!skipSectionSeventh) {
                                    if (!skipSectionThird) {
                                        return result;
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep15) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    timeMgr = 0;
                                }
                            }
                        }
                    }
                    skipSectionStep15 = false;
                    if (!skipSectionStep9) {
                        if (!skipSectionSeventh) {
                            if (!skipSectionThird) {
                                WeakRef.clear(entityWeakRefAux);
                            }
                        }
                    }
                    if (!skipSectionStep9) {
                        if (!skipSectionSeventh) {
                            if (!skipSectionThird) {
                                localDataEighth = 0;
                            }
                        }
                    }
                    if (!skipSectionStep9) {
                        if (!skipSectionSeventh) {
                            if (!skipSectionThird) {
                                localData = 0;
                            }
                        }
                    }
                    if (!skipSectionStep9) {
                        if (!skipSectionSeventh) {
                            if (!skipSectionThird) {
                                timeMgr.handleVirtualRealObjectStep("animation", 0, 0, "animation");
                            }
                        }
                    }
                    if (!skipSectionStep9) {
                        if (!skipSectionSeventh) {
                            if (!skipSectionThird) {
                                result = localData;
                            }
                        }
                    }
                    if (!skipSectionStep9) {
                        if (!skipSectionSeventh) {
                            if (!skipSectionThird) {
                                if (result != 0) {
                                    localDataEighth = result;
                                    Memory.release(result);
                                }
                            }
                        }
                    }
                    shouldJumpStep30 = false;
                    if (!skipSectionStep9) {
                        shouldJumpStep29 = false;
                        if (!skipSectionSeventh) {
                            shouldJumpStep28 = false;
                            if (!skipSectionThird) {
                                shouldJumpStep28 = true;
                            }
                            if (shouldJumpStep28) {
                                shouldJumpStep29 = true;
                            }
                        }
                        if (shouldJumpStep29) {
                            shouldJumpStep30 = true;
                        }
                    }
                    if (shouldJumpStep30) {
                        enterBranchStep31 = true;
                        continue;
                    }
                    break;
                }
                skipSectionStep9 = false;
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Engine.executeHelperVariant741(entityWeakRefAux);
                    }
                }
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        localDataSeventh = 0;
                    }
                }
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        entityWeakRefAux = 0;
                    }
                }
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        queryResultSlot16 = Engine.executeHelperVariant192(entityWeakRefAux, 4, targetXNext, this.row, this.row);
                    }
                }
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        result = queryResultSlot16;
                    }
                }
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        if (resolvedEntity != workItemFifth) {
                            do {
                                timeMgrNext = Memory.readInt64(resolvedEntity);
                                if ((timeMgrNext.curTime & BitUtils.bitMask(1)) != 0) {
                                    resolvedEntityNext = WeakRef.resolve(timeMgrNext + 296);
                                    queryResultNinth = WeakRef.clear(entityWeakRef);
                                    result = queryResultNinth;
                                    if ((resolvedEntityNext.velocityX) != 0) {
                                        queryResultSlot17 = this.processLawnMowerStepTertiary(timeMgrNext);
                                        result = queryResultSlot17;
                                    }
                                }
                                resolvedEntity = resolvedEntity + 8;
                            } while (workItemFifth != resolvedEntity);
                        }
                    }
                }
                shouldJumpStep36 = false;
                if (!skipSectionSeventh) {
                    shouldJumpStep35 = false;
                    if (!skipSectionThird) {
                        if (resolvedEntity == 0) {
                            shouldJumpStep35 = true;
                        }
                    }
                    if (shouldJumpStep35) {
                        shouldJumpStep36 = true;
                    }
                }
                if (shouldJumpStep36) {
                    shouldJumpStep39 = true;
                    break;
                }
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        queryResultSlot18 = Memory.release(resolvedEntity);
                    }
                }
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        result = queryResultSlot18;
                    }
                }
                shouldJumpStep38 = false;
                if (!skipSectionSeventh) {
                    shouldJumpStep37 = false;
                    if (!skipSectionThird) {
                        shouldJumpStep37 = true;
                    }
                    if (shouldJumpStep37) {
                        shouldJumpStep38 = true;
                    }
                }
                if (shouldJumpStep38) {
                    shouldJumpStep39 = true;
                    break;
                }
                skipSectionSeventh = false;
                if (!skipSectionThird) {
                    computedMetricSixth = elapsedDuration;
                }
                skipSectionThird = false;
                Memory.writeFloat32(localDataSixth, computedMetricExtra);
                computedMetricAux = computedMetricAux * 0.75;
                if (timeMgr != 0) {
                    Memory.writeFloat32(entityWeakRefAux, (Memory.readFloat32(entityWeakRefAux) + (computedMetricAux * timeMgr.deltaTime)));
                    computedMetricEighth = this.handleVirtualRealObjectStep(entityWeakRefAux, (Memory.readFloat32(entityWeakRefAux) + (computedMetricAux * timeMgr.deltaTime)), Memory.readFloat32(entityWeakRefAux));
                    result = computedMetricEighth;
                    if (Memory.readFloat32(entityWeakRefAux) > 800.0) {
                        queryResultSixth = this.getLawnMowerModule();
                        result = queryResultSixth;
                    }
                    return result;
                }
                enterBranchStep21 = true; continue;
                break;
            }
        } while (shouldJumpStep39);
    }

    isTargetableOnBoard() {
        let workItem = 0;
        workItem = this.row;
        if (this.fallingIntoWater != 0) {
            return LawnMower.computeLayerSortOrder((workItem), 0);
        }
        return BoardEntity.computeRenderOrder(413000, (workItem), 0);
    }

    getEntityTypeMask() {
        return 16;
    }

    handleVirtualLawnMowerStep(target) {
        let localData = 0;
        Engine.executeHelperVariant774(localData, 255, 0, 0, ((this.positionY - this.positionZ) + -60.0), (this.positionX + -20.0), this.positionX, -60.0);
        Memory.writeBlock128(target + 56, Memory.readBlock128(localData));
        let targetX = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (this.positionX + -20.0));
        let targetY = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), ((this.positionY - this.positionZ) + -60.0));
        let queryResult = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 45);
        let queryResultNext = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 60);
        LawnMower.processProjectileStepVariant21(target, targetX, targetY, queryResult, queryResultNext);
        Engine.executeHelperVariant774(localData, 255, 0, 255);
        Memory.writeBlock128(target + 56, Memory.readBlock128(localData));
        let targetXNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), this.positionX);
        let targetYNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (this.positionY - this.positionZ), this.positionY, this.positionZ);
        let queryResultAlt = Engine.executeHelperVariant801(target, (targetXNext + -4.0), (targetYNext + -4.0), 8, 8, (targetYNext + -4.0));
        return queryResultAlt;
    }

    static processLawnMowerStep(zombie, target, context, duration, targetX, targetY, scaleFactor) {
        let queryResultExtra = 0, queryResultFifth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false;
        let workItem = 0, queryResult = 0, queryResultNext = 0, workItemNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, computedMetric = 0, computedMetricNext = 0, workItemExtra = 0;
        let computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0, computedMetricSeventh = 0.0;
        let computedMetricEighth = 0.0, elapsedDuration = 0.0, computedMetricNinth = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.fill((localDataAlt + 8), 0, 264);
        localDataAlt = targetX;
        Memory.writeFloat32(localData, 3.1415927);
        let computedMetricTenth = Math.cos(((((1.0 - duration) * -2.0) * 3.1415927) + -1.5707964), -2.0);
        let computedMetricSlot11 = Math.sin((((1.0 - duration) * -2.0) * 3.1415927) + -1.5707964);
        Memory.writeFloat32(localDataNext, duration);
        result = computedMetricSlot11;
        workItemAlt = target;
        workItemAux = localDataAlt + 8;
        computedMetric = (computedMetricTenth * scaleFactor) + targetX;
        computedMetricNext = (computedMetricSlot11 * scaleFactor) + targetY;
        computedMetricExtra = (((1.0 - duration) * -2.0) * 3.1415927) + -1.5707964;
        computedMetricSixth = -1.5707964;
        shouldJumpThird = false;
        if (duration != 1.0) {
            workItemExtra = 0;
            computedMetricAux = -0.19634955;
            elapsedDuration = -1.5707964;
            computedMetricSeventh = -1.5707964;
            shouldJumpSecond = false;
            do {
                workItem = computedMetricFifth <= computedMetricExtra;
                computedMetricFifth = (workItemExtra * computedMetricAux) + computedMetricSeventh;
                shouldJumpFirst = false;
                if (!workItem) {
                    if (computedMetricFifth <= computedMetricExtra) {
                        shouldJumpFirst = true;
                    }
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                    break;
                }
                queryResult = Math.cos(elapsedDuration);
                Memory.writeInt32(workItemAux, ((queryResult * scaleFactor) + targetX));
                queryResultNext = Math.sin(elapsedDuration);
                Memory.writeInt32(workItemAux, 4, ((queryResultNext * scaleFactor) + targetY));
                result = queryResultNext;
                workItemAux = workItemAux + 8;
                workItemExtra = workItemExtra + 1;
            } while (workItemExtra < 33);
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
        }
        skipSectionFourth = Boolean(shouldJumpThird);
        repeatStep5: while (true) {
            if (!skipSectionFourth) {
            }
            if (!skipSectionFourth) {
                computedMetricAlt = Memory.readFloat32(localDataNext);
            }
            if (!skipSectionFourth) {
                if (computedMetricAlt != 0.0) {
                    workItemAlt = 0;
                    workItemAux = localDataAlt + 8;
                    computedMetricEighth = computedMetricNinth;
                    computedMetricExtra = 0.19634955;
                    computedMetricFifth = ((computedMetricAlt + computedMetricAlt) * Memory.readFloat32(localData)) + computedMetricSixth;
                    do {
                        workItemNext = computedMetricAux >= computedMetricFifth;
                        computedMetricAux = (workItemAlt * computedMetricExtra) + computedMetricSixth;
                        if (!workItemNext) {
                            if (computedMetricAux >= computedMetricFifth) {
                                Memory.writeInt64(workItemAux, (computedMetric | (computedMetricNext << 32)));
                                Memory.writeBlock128(zombie + 56, Memory.readBlock128(context));
                                queryResultExtra = LawnMower.processLawnMowerStepFifth(zombie, localDataAlt, ((workItemAlt) + 2), 0);
                                return queryResultExtra;
                            }
                        }
                        queryResultAlt = Math.cos(computedMetricEighth);
                        Memory.writeInt32(workItemAux, ((queryResultAlt * scaleFactor) + targetX));
                        queryResultAux = Math.sin(computedMetricEighth);
                        Memory.writeInt32(workItemAux, 4, ((queryResultAux * scaleFactor) + targetY));
                        result = queryResultAux;
                        workItemAlt = workItemAlt + 1;
                        workItemAux = workItemAux + 8;
                    } while (workItemAlt < 33);
                }
            }
            if (!skipSectionFourth) {
                return result;
            }
            skipSectionFourth = false;
            Memory.writeInt64(workItemAux, (computedMetric | (computedMetricNext << 32)));
            Memory.writeBlock128(zombie + 56, Memory.readBlock128(target));
            queryResultFifth = LawnMower.processLawnMowerStepFifth(zombie, localDataAlt, ((workItemExtra) + 2), 0);
            result = queryResultFifth;
            continue repeatStep5;
            break;
        }
    }

    static getStaticClass() {
        if (!TideModule._cachedRtClass) {
            TideModule._cachedRtClass = RtClass.create("TideModule", BoardEntity.getStaticClass());
            TideModule.registerReflection();
        }
        return TideModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TideModule", 120);
        }
    }

    static processEffectGroundEffectTide(zombie, outResult) {
        let rtClass = 0, rtClassNext = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(outResult);
        result = Memory.readInt64(LawnMower.staticDescriptorPrimary);
        resolvedEntity = zombie;
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(LawnMower.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_GroundEffectTide", rtClassNext, Effect_GroundEffectTide.createInstance);
            result = Memory.readInt64(LawnMower.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(result, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(outResult);
        let queryResultNext = PlantCitron.processCitronStep(LawnMower.staticDescriptorSecondary);
        EffectPopAnim.attachRig(resolvedEntityNext, queryResultNext, 0);
        resolvedEntityNext = WeakRef.resolve(outResult);
        EffectPopAnim.setWorldPosition(resolvedEntityNext, zombie, LawnMower.staticDescriptorTertiary, 1);
        resolvedEntity = WeakRef.resolve(outResult);
        localData = 0;
        entityWeakRefNext = 12;
        EffectPopAnim.playLoopedEffectClip(resolvedEntity, entityWeakRefNext, 0, Number.MAX_VALUE);
        resolvedEntity = WeakRef.resolve(outResult);
        Engine.executeHelperVariant62(resolvedEntity);
        let queryResultAlt = PopAnimRig.playRandomVariantClip();
        return queryResultAlt;
    }

    static processEffectGroundEffectTideSecondary(zombie, outResult) {
        let rtClass = 0, rtClassNext = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(outResult);
        result = Memory.readInt64(LawnMower.staticDescriptorPrimary);
        resolvedEntity = zombie;
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(LawnMower.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_GroundEffectTide", rtClassNext, Effect_GroundEffectTide.createInstance);
            result = Memory.readInt64(LawnMower.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(result, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(outResult);
        let queryResultNext = PlantCitron.processCitronStep(LawnMower.staticDescriptorSecondary);
        EffectPopAnim.attachRig(resolvedEntityNext, queryResultNext, 0);
        resolvedEntityNext = WeakRef.resolve(outResult);
        EffectPopAnim.setWorldPosition(resolvedEntityNext, zombie, LawnMower.staticDescriptorTertiary, 1);
        resolvedEntity = WeakRef.resolve(outResult);
        localData = 0;
        entityWeakRefNext = 12;
        EffectPopAnim.playLoopedEffectClip(resolvedEntity, entityWeakRefNext, 0, Number.MAX_VALUE);
        resolvedEntity = WeakRef.resolve(outResult);
        Engine.executeHelperVariant62(resolvedEntity);
        let queryResultAlt = PopAnimRig.playRandomVariantClip();
        return queryResultAlt;
    }

    static processEffectGroundEffectTideTertiary(zombie, outResult) {
        let rtClass = 0, rtClassNext = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(outResult);
        result = Memory.readInt64(LawnMower.staticDescriptorPrimary);
        resolvedEntity = zombie;
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(LawnMower.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_GroundEffectTide", rtClassNext, Effect_GroundEffectTide.createInstance);
            result = Memory.readInt64(LawnMower.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(result, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(outResult);
        let queryResultNext = PlantCitron.processCitronStep(LawnMower.staticDescriptorSecondary);
        EffectPopAnim.attachRig(resolvedEntityNext, queryResultNext, 0);
        resolvedEntityNext = WeakRef.resolve(outResult);
        EffectPopAnim.setWorldPosition(resolvedEntityNext, zombie, LawnMower.staticDescriptorTertiary, 1);
        resolvedEntity = WeakRef.resolve(outResult);
        localData = 0;
        entityWeakRefNext = 12;
        EffectPopAnim.playLoopedEffectClip(resolvedEntity, entityWeakRefNext, 0, Number.MAX_VALUE);
        resolvedEntity = WeakRef.resolve(outResult);
        Engine.executeHelperVariant62(resolvedEntity);
        let queryResultAlt = PopAnimRig.playRandomVariantClip();
        return queryResultAlt;
    }

    static getEffect_PopAnim(zombie, outResult) {
        let queryResult = 0;
        let resolvedEntity = 0, workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, targetX = 0.0, targetY = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0;
        let board = Board.getCurrent(zombie);
        let rtClass = Effect_PopAnim.getStaticClass();
        Board.spawnEffectPopAnim(board, rtClass);
        Engine.executeHelperVariant350(board);
        Projectile.processProjectileStepSecondary(entityWeakRef);
        workItem = queryResult;
        targetX = zombie.positionX;
        targetY = zombie.positionY;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        computedMetricNext = simd_scvtf(Memory.readFloat32(LawnMower.staticDescriptorPrimary + 4));
        computedMetric = simd_scvtf(Memory.readFloat32(LawnMower.staticDescriptorPrimary));
        Memory.writeFloat32(localData, (targetX + computedMetric));
        Memory.writeFloat32(localDataNext, ((targetY + computedMetricNext) + -10.0));
        EffectPopAnim.setPosition3D(resolvedEntity, localData, -1, (targetX + computedMetric), ((targetY + computedMetricNext) + -10.0), -10.0);
        let computedMetricAlt = zombie.handleVirtualRealObjectStepVariant11();
        Memory.writeInt32(resolvedEntity, 28, (computedMetricAlt + 1));
        EffectPopAnim.playEffectClip(resolvedEntity, "tomb_dirt_anim", 0);
        let queryResultNext = WeakRef.initEmpty(outResult);
        return queryResultNext;
    }

    static processEffectGroundEffectSurf(zombie, outResult) {
        let rtClass = 0, rtClassNext = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(outResult);
        result = Memory.readInt64(LawnMower.staticDescriptorPrimary);
        resolvedEntity = zombie;
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(LawnMower.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_GroundEffectSurf", rtClassNext, Effect_GroundEffectSurf.createInstance);
            Effect_GroundEffectSurf.registerReflection();
            result = Memory.readInt64(LawnMower.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(result, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(outResult);
        let queryResultNext = PlantCitron.processCitronStep(LawnMower.staticDescriptorSecondary);
        EffectPopAnim.attachRig(resolvedEntityNext, queryResultNext, 0);
        resolvedEntityNext = WeakRef.resolve(outResult);
        EffectPopAnim.setWorldPosition(resolvedEntityNext, zombie, LawnMower.staticDescriptorTertiary, 1);
        resolvedEntity = WeakRef.resolve(outResult);
        Projectile.processProjectileStepVariant13(resolvedEntity, 1.0, 1.0);
        resolvedEntity = WeakRef.resolve(outResult);
        EffectPopAnim.playLoopedEffectClip(resolvedEntity, "animation", 0, Number.MAX_VALUE);
        resolvedEntity = WeakRef.resolve(outResult);
        Engine.executeHelperVariant62(resolvedEntity);
        let queryResultAlt = PopAnimRig.playRandomVariantClip();
        return queryResultAlt;
    }

    static processAkeeStep(duration) {
        return ((Math.floor((duration + -200.0) * 0.015625)) <= 8) ? (Math.floor((duration + -200.0) * 0.015625)) : (~0);
    }

    static processShadowPeashooterStepTertiary(zombie, target, context, duration) {
        let result = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        result = Memory.readInt64(zombie, 8);
        workItem = target;
        workItemNext = context;
        computedMetric = duration;
        if (result != 0) {
            return result.handleVirtualGameObjectStepFourth(computedMetricNext);
        }
        return result;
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
        LawnMower.processGuacodileProjectileStep(zombie, target, localDataSixth, computedMetric);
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
        LawnMower.processGuacodileProjectileStepSecondary(zombie, target, localDataNext, localDataNext);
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

    static computeLayerSortOrder(zombie, target) {
        return (target + ((5 - zombie) * -16000)) + 300000;
    }

    static processLawnMowerStepSecondary(zombie) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        Memory.writeUint8(zombie, 1085, 1);
        localDataFifth = 0;
        Memory.fill((localDataFifth + 24), 0, 100);
        zombie.takeSplashDamage(localDataFifth);
        if (zombie != 0) {
            workItem = localDataExtra;
            if (workItem != zombie) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (zombie != workItem);
                result = localDataAux;
            } else {
                result = zombie;
            }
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
        result = localData;
        if (result != 0) {
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LawnMower", 248);
        }
    }

    getLawnMowerModule() {
        let queryResultAlt = 0, queryResultAux = 0, isMatch = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let board = Board.getCurrent(this);
        let queryResult = LawnMower.getStaticClassVariant2();
        let queryResultNext = Engine.executeHelperVariant334(Memory.readInt64(board, 992), queryResult);
        result = queryResultNext;
        workItem = this;
        stepGuardSecond: {
            stepGuard: {
                if (result != 0) {
                    queryResultAlt = LawnMower.processLawnMowerStepFourth(result, this.row);
                    if ((queryResultAlt & 1) != 0) {
                        this.mowerState = 1;
                        this.playUiGameMowerAppearSound();
                        queryResultAux = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResultAux, this.popAnimRig, entityWeakRef);
                        isMatch = WeakRef.isNull(entityWeakRef);
                        workItemNext = queryResultAux;
                        if ((isMatch & 1) != 0) break stepGuard;
                        queryResultExtra = WeakRef.getTableId(entityWeakRef);
                        queryResultFifth = ObjectIdManager.getTable(workItemNext, queryResultExtra);
                        result = queryResultFifth;
                        if (result == 0) break stepGuard;
                        queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                        workItem = queryResultSixth;
                        break stepGuardSecond;
                    }
                }
                queryResultSeventh = Board.attachEffectToEntity(this);
                return queryResultSeventh;
            }
            workItem = 0;
        }
        WeakRef.clear(entityWeakRef);
        localData = 0;
        localData = 8;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResultEighth = PopAnimRig.playClipWithCallback(workItem, entityWeakRef, 0, localDataAlt);
        result = queryResultEighth;
        if ((localData & 1) == 0) return result;
        let queryResultNinth = Memory.release(localDataNext);
        return queryResultNinth;
    }

    static playUiGameMowerAppearSound(zombie) {
        let allocatedBuffer = 0, computedMetricAux = 0, queryResult = 0, computedMetricAlt = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let computedMetric = ((Memory.readInt32(zombie, 152)) * 76) + 222;
        localData = 1126694912;
        Memory.writeFloat32(localDataAlt, (computedMetric + 22.0));
        let computedMetricNext = zombie.handleVirtualRealObjectStep(computedMetricAlt, (computedMetric + 22.0), computedMetric);
        Memory.writeInt32(zombie, 208, -1.0);
        Memory.writeUint8(zombie, 200, 0);
        result = computedMetricNext;
        if ((Memory.readInt32(zombie, 156)) == 1) {
            LawnMower.getEffect_PopAnimVariant2(zombie);
            Memory.writeInt32(zombie, 156, 2);
            allocatedBuffer = Memory.allocate(48);
            localDataNext = allocatedBuffer;
            Memory.writeUint8(allocatedBuffer, 32, 0);
            Memory.writeBlock128(localData, Memory.readBlock128("1"));
            computedMetricAux = BoardEntity.playSound(zombie, "Play_UI_Game_Mower_Appear_Single", 0.0);
            result = computedMetricAux;
            if ((localData & 1) != 0) {
                queryResult = Memory.release(localDataNext);
                result = queryResult;
            }
        }
        return result;
    }

    playSplatSound(target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, workItemAlt = 0;
        let computedMetric = 0.0;
        result = this;
        workItem = this.mowerState;
        workItemNext = target;
        if ((result.mowerState & 4294967294) == 2) {
            stepGuard: {
                if ((workItem) != 3) {
                    if ((workItem) != 2) break stepGuard;
                    this.processTransition();
                    computedMetric = 0.25;
                } else {
                    computedMetric = 0.5;
                }
                timeMgr = TimeManager.getInstance();
                this.chompTime = computedMetric + timeMgr.curTime;
            }
            BoardEntity.playSound(this, "Play_Splat", 0.0);
            LawnMower.processLawnMowerStepSecondary(target);
            this.numZombiesMowed = this.numZombiesMowed + 1;
            queryResult = engine.messageRouter.destroyAndFree(LawnMower.staticDescriptorPrimary);
            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
            result = queryResult;
            workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
            workItemNext = engine.messageRouter;
            timeMgr = Memory.readInt64(queryResult);
            workItemAlt = Memory.readInt64(queryResult, 8);
            if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
                do {
                    queryResultNext = timeMgr.registerOrSerializeFields(this);
                    result = queryResultNext;
                    timeMgr = timeMgr + 48;
                } while (workItemAlt != timeMgr);
                workItem = Memory.readInt32(workItemNext, 80);
            }
            Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                queryResultAlt = MessageRouter.flushDeferred(workItemNext);
                result = queryResultAlt;
            }
        }
        return result;
    }

    processTransition() {
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, timeMgr = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        result = this;
        shouldJumpSecond = false;
        if (result.mowerState != 3) {
            workItem = Memory.readUint8(this.activatedAudioEvent);
            shouldJumpFirst = false;
            if ((workItem & 1) == 0) {
                if ((workItem >> 1) != 0) {
                    shouldJumpFirst = true;
                }
            } else if (this.cachedHandleSecondary != 0) {
                BoardEntity.playSound(this, 0.0);
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                queryResult = engine.messageRouter.destroyAndFree(LawnMower.staticDescriptorPrimary);
                Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                timeMgr = engine.messageRouter;
                workItemNext = Memory.readInt64(queryResult);
                workItemAlt = Memory.readInt64(queryResult, 8);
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
                timeMgr = TimeManager.getInstance();
                Memory.writeInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + (this.row << 2)) + 412, (BitUtils.toInt32Bits(timeMgr.curTime)));
                this.mowerState = 3;
                timeMgr = WeakRef.resolve(this.popAnimRig);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, this.thisPtr);
                WeakRef.copy(entityWeakRefNext, entityWeakRef);
                PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStopped");
                PopAnimRig.playClipLooped(timeMgr, "transition", 0, entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAlt);
                WeakRef.clear(entityWeakRefNext);
                queryResultNext = WeakRef.clear(entityWeakRef);
                result = queryResultNext;
            }
        }
        return result;
    }

    processLawnMowerStepTertiary(target) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        result = this;
        workItemNext = this;
        if (result.mowerState == 3) {
            timeMgr = TimeManager.getInstance();
            this.chompTime = timeMgr.curTime + 0.5;
            localDataFifth = 0;
            Memory.fill((localDataFifth + 24), 0, 100, (timeMgr.curTime + 0.5), 0.5, localDataFifth);
            target.takeDamage(localDataFifth);
            if (target != 0) {
                workItem = localDataExtra;
                if (workItem != target) {
                    workItemNext = workItem;
                    do {
                        workItemNext = workItemNext - 24;
                        if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 8));
                        }
                        workItem = workItemNext;
                    } while (target != workItem);
                    result = localDataAux;
                } else {
                    result = target;
                }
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
            result = localData;
            if (result != 0) {
                queryResult = Memory.release(result);
                result = queryResult;
            }
        }
        return result;
    }

    static getEffect_PopAnimVariant2(zombie) {
        let queryResult = 0;
        let computedMetric = {};
        let resolvedEntity = 0, workItem = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        let rtClass = Effect_PopAnim.getStaticClass(zombie);
        Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        Engine.executeHelperVariant468("POPANIM_EFFECTS_MOWER_SPAWN", entityWeakRef);
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        WeakRef.clear(entityWeakRef);
        Memory.writeFloat32(localData, ((zombie.positionX + -118.0) + 20.0));
        Memory.writeFloat32(localDataNext, (((zombie.positionY - zombie.positionZ) + -135.0) + 5.0));
        EffectPopAnim.setPosition3D(resolvedEntity, computedMetric, -1, ((zombie.positionX + -118.0) + 20.0), (((zombie.positionY - zombie.positionZ) + -135.0) + 5.0), 5.0, -118.0);
        let computedMetricNext = zombie.isTargetableOnBoard();
        Memory.writeInt32(resolvedEntity, 28, (computedMetricNext + 1));
        let queryResultNext = EffectPopAnim.playEffectClip(resolvedEntity, "animation", 0);
        return queryResultNext;
    }

    processBoardWaterOnTiles() {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, board = 0, rtClass = 0, queryResultAux = 0, computedMetric = 0;
        let result = 0, workItem = 0, audioMgr = 0, resolvedEntity = 0;
        let targetX = 0, localData = 0, localDataNext = 0, localDataAlt = 0;
        result = this;
        stepGuard: {
            if (result.isStateFlagActive == 0) {
                targetX = this.positionX;
                localDataAlt = this.positionZ;
                queryResult = this.processGumnutStepSeventh(computedMetric);
                if ((queryResult & 1) != 0) {
                    queryResultNext = this.handleVirtualRealObjectStepSixth();
                    if ((queryResultNext & 1) != 0) {
                        if (this.positionZ <= 0.0) break stepGuard;
                    }
                }
                workItem = -1;
                queryResultAlt = LawnMower.processGraveBusterStepVariant12(this.groundEffect, this, workItem, 0);
                result = queryResultAlt;
            }
            return result;
        }
        if (this.stateCounter != 0) {
            board = Board.getCurrent();
            rtClass = LawnMower.getStaticClass();
            queryResultAux = Engine.executeHelperVariant334(Memory.readInt64(board, 992), rtClass);
            resolvedEntity = queryResultAux;
            if (resolvedEntity != 0) {
                audioMgr = Memory.readInt64(engine.audioManager);
                if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                LawnMower.processShadowPeashooterStepTertiary(audioMgr, "Board_WaterOnTiles", this, (resolvedEntity.prevPositionX));
                BoardEntity.playSound(this, "Play_UI_Game_Mower_Beach_TurnOn", 0.0);
            }
            resolvedEntity = WeakRef.resolve(this.popAnimRig);
            targetX = 0;
            localDataAlt = 0;
            targetX = 14;
            localData = 0;
            localDataNext = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
            PopAnimRig.playClipWithCallback(resolvedEntity, computedMetric, 0, localDataNext);
        }
        workItem = 0;
        queryResultAlt = LawnMower.processGraveBusterStepVariant12(this.groundEffect, this, workItem, 0);
        return queryResultAlt;
    }

    static processGumnutStepSeventh(target) {
        let board = Board.getCurrent();
        return Engine.executeHelperVariant359(board, target);
    }

    static getStaticClassVariant2() {
        if (!LawnMowerModule._cachedRtClass) {
            LawnMowerModule._cachedRtClass = RtClass.create("LawnMowerModule", BoardEntity.getStaticClass());
            LawnMowerModule.registerReflection();
        }
        return LawnMowerModule._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LawnMowerModule", 72);
        }
    }

    static processLawnMowerStepFourth(zombie, target) {
        let targetX = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let targetXNext = Memory.readInt32((zombie.positionX) + ((target & 255) << 2));
        targetX = zombie.positionX;
        workItem = target & 255;
        workItemNext = targetXNext - 1;
        workItemAlt = targetXNext;
        if (workItemNext >= 0) {
            if ((workItemAlt) != 2147483647) {
                Memory.writeInt32(targetX + (workItem << 2), (workItemNext));
            }
            return 1;
        }
        return 0;
    }

    static processGraveBusterStepVariant12(zombie, target, context, options) {
        let queryResult = 0, computedMetric = 0, queryResultNext = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        result = zombie;
        workItem = options;
        workItemAlt = context;
        if ((Memory.readInt32(result, 12)) != workItemAlt) {
            Memory.writeInt32(zombie, 12, -1);
            Memory.writeUint8(zombie, 8, 0);
            queryResult = LawnMower.processGraveBusterStepVariant13(zombie);
            Memory.writeInt32(target, 40, ((target.gridCol) & 4294967294));
            Memory.writeInt32(zombie, 12, (workItemAlt));
            Memory.writeUint8(zombie, 8, ((workItem) & 1));
            result = queryResult;
            workItemNext = target.gridCol;
            if (workItemAlt <= 5) {
                computedMetric = workItemAlt;
                if (computedMetric == 0) {
                    LawnMower.processEffectGroundEffectTide(target, entityWeakRef);
                    WeakRef.assign((zombie + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = target.gridCol;
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                if (computedMetric == 1) {
                    LawnMower.processEffectGroundEffectTideSecondary(target, entityWeakRef);
                    WeakRef.assign((zombie + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = target.gridCol;
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                if (computedMetric == 2) {
                    LawnMower.processEffectGroundEffectTideTertiary(target, entityWeakRef);
                    WeakRef.assign((zombie + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = target.gridCol;
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                if (computedMetric == 3) {
                    LawnMower.getEffect_PopAnim(target, entityWeakRef);
                    WeakRef.assign((zombie + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = target.gridCol;
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                if (computedMetric == 4) {
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                if (computedMetric == 5) {
                    LawnMower.processEffectGroundEffectSurf(target, entityWeakRef);
                    WeakRef.assign((zombie + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = target.gridCol;
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                return result;
            }
        }
        return result;
    }

    static processGraveBusterStepVariant13(zombie) {
        let queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let resolvedEntityNext = WeakRef.resolve(zombie + 16);
        result = resolvedEntityNext;
        workItem = zombie + 16;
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

    static processFrameworkStepFourth(zombie, target, context) {
        let workItemExtra = 0;
        let targetX = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, targetXNext = 0, workItemAux = 0;
        let targetXAlt = 0, entityWeakRefNext = 0;
        let targetXAux = ((Memory.readInt64((zombie + 24) + 8) - zombie.positionX) >> 3) + target;
        targetXAlt = (Memory.readInt64((zombie + 24) + 8) - zombie.positionX) >> 3;
        targetX = zombie.positionX;
        workItem = targetXAux;
        workItemNext = zombie + 24;
        workItemAlt = zombie;
        entityWeakRef = Memory.readInt64((zombie + 24) + 8);
        targetXNext = (Memory.readInt64((zombie + 24) + 8) - zombie.positionX) >> 3;
        if (((Memory.readInt64(workItemNext, 8) - targetX) >> 3) < workItem) {
            Engine.executeHelperVariant43(zombie, (workItem - targetXNext));
        } else {
            if ((workItemExtra & 6) == 2) {
                workItemAux = targetX + (workItem << 3);
                if (workItemAux != entityWeakRef) {
                    do {
                        WeakRef.clear(entityWeakRef - 8);
                        entityWeakRef = entityWeakRef - 8;
                    } while (workItemAux != entityWeakRef);
                }
                Memory.writeInt64(zombie, 32, workItemAux);
            }
        }
        targetX = Memory.readInt64(zombie, 8);
        if (targetX != Memory.readInt64(zombie, 16)) {
            Memory.writeInt32(targetX, (targetXNext));
            Memory.writeInt64(zombie, 8, (targetX + 4));
        } else {
            Engine.executeHelperVariant749(zombie, targetXAlt);
        }
        workItemAlt = context.renderScale;
        entityWeakRef = context + 80;
        if (workItemAlt != entityWeakRef) {
            targetXNext = 0;
            workItemAux = 2863311531;
            do {
                Engine.executeHelperVariant731(entityWeakRefNext, Memory.readInt32(context), (((workItemAlt - Memory.readInt64(context, 8)) >> 4) * (workItemAux)), workItemAlt.positionX);
                WeakRef.assign((Memory.readInt64(zombie) + (((targetXNext) + targetXAlt) << 3)), entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                workItemAlt = Memory.readInt64(workItemAlt, 8);
                targetXNext = (targetXNext) + 1;
            } while (workItemAlt != entityWeakRef);
        }
        return targetXAlt;
    }

    static processGraveBusterStepVariant15(zombie, target, context, options) {
        let queryResult = 0, healthThresholdExtra = 0, computedMetricSlot41 = 0, computedMetricSlot42 = 0, computedMetricSlot43 = 0, computedMetricSlot44 = 0, computedMetricSlot45 = 0, computedMetricSlot46 = 0, computedMetricSlot47 = 0, computedMetricSlot48 = 0;
        let computedMetricSlot49 = 0, computedMetricSlot50 = 0, computedMetricSlot51 = 0, workItemTenth = 0, workItemSlot11 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false;
        let targetX = 0, targetXNext = 0, healthThreshold = 0, healthThresholdNext = 0, healthThresholdAlt = 0, healthThresholdAux = 0, vl6_5_x = 0, vl6_6_y = 0, vl6_7_x = 0, vl6_8_y = 0, vl6_9_x = 0, vl6_10_y = 0, vl6_11_x = 0, vl6_12_y = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemNext = 0, computedMetricExtra = 0, computedMetricFifth = 0, workItemAlt = 0, computedMetricSixth = 0, computedMetricSeventh = 0, workItemAux = 0, computedMetricEighth = 0, computedMetricNinth = 0, computedMetricTenth = 0, computedMetricSlot11 = 0, computedMetricSlot12 = 0, computedMetricSlot13 = 0, computedMetricSlot14 = 0, computedMetricSlot15 = 0, computedMetricSlot16 = 0, computedMetricSlot17 = 0, computedMetricSlot18 = 0, computedMetricSlot19 = 0, computedMetricSlot20 = 0, computedMetricSlot21 = 0, computedMetricSlot22 = 0, computedMetricSlot23 = 0, computedMetricSlot24 = 0, computedMetricSlot25 = 0;
        let result = 0, targetXAlt = 0, computedMetricSlot26 = 0, workItemExtra = 0, workItemFifth = 0, computedMetricSlot27 = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, targetXAux = 0, workItemNinth = 0;
        let computedMetricSlot28 = 0.0, computedMetricSlot29 = 0.0, computedMetricSlot30 = 0.0, computedMetricSlot31 = 0.0, computedMetricSlot32 = 0.0, computedMetricSlot33 = 0.0, computedMetricSlot34 = 0.0, computedMetricSlot35 = 0.0, computedMetricSlot36 = 0.0, computedMetricSlot37 = 0.0, computedMetricSlot38 = 0.0, computedMetricSlot39 = 0.0, computedMetricSlot40 = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, localDataSlot19 = 0, localDataSlot20 = 0, localDataSlot21 = 0, localDataSlot22 = 0;
        localDataAlt = workItemTenth;
        result = zombie;
        workItemExtra = ThreadRuntime.getThreadLocalStorage();
        shouldJumpSixth = false;
        enterBranchSeventh = false;
        while (true) {
            if (enterBranchSeventh || ((Memory.readUint8(context, 10)) != 0)) {
                enterBranchEighth = Boolean(enterBranchSeventh);
                if (!enterBranchEighth) {
                    shouldJumpFifth = false;
                }
                if (enterBranchEighth || ((Memory.readInt32(workItemSlot11, 12)) >= 6)) {
                    enterBranchStep9 = Boolean(enterBranchEighth);
                    if (!enterBranchStep9) {
                        localDataSlot20 = workItemExtra;
                        localDataSlot21 = 1.0;
                        Memory.writeBlock128(localDataSlot16, Memory.readBlock128(LawnMower.staticDescriptorPrimary));
                        queryResult = Engine.executeHelperVariant772(localDataSixth, Memory.readFloat32(context, 12));
                        targetX = Memory.readInt64((context.positionX) + 32) + ((Memory.readFloat32(context, 12)) * 56);
                        localDataNext = Memory.readInt64(targetX, 8);
                        result = queryResult;
                        workItemNinth = Memory.readInt64(targetX);
                        shouldJumpFourth = false;
                    }
                    if (enterBranchStep9 || (workItemNinth != Memory.readInt64(targetX, 8))) {
                        enterBranchStep10 = Boolean(enterBranchStep9);
                        if (!enterBranchStep10) {
                            localData = target + 56;
                            workItemSixth = 2155905153;
                            workItemEighth = 36;
                            computedMetricSlot34 = 0.5;
                            shouldJumpThird = false;
                        }
                        do {
                            enterBranchStep11 = Boolean(enterBranchStep10);
                            if (!enterBranchStep11) {
                                targetXNext = Memory.readUint8((Memory.readInt64((context.positionX) + 112) + (Memory.readInt32(workItemNinth) * workItemEighth)) + 6);
                                targetXAlt = Memory.readInt64((context.positionX) + 112) + (Memory.readInt32(workItemNinth) * workItemEighth);
                                workItemSeventh = Memory.readInt32(workItemNinth);
                                targetXAux = Memory.readInt64((context.positionX) + 112);
                                shouldJumpSecond = false;
                            }
                            if (!enterBranchStep11 && (targetXNext != 0)) {
                                healthThreshold = Memory.readFloat64((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 48);
                                healthThresholdNext = Memory.readFloat64((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 60);
                                healthThresholdAlt = Memory.readFloat32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 56);
                                healthThresholdAux = Memory.readFloat32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 68);
                                vl6_5_x = Memory.readFloat32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 48) * Memory.readFloat32(zombie, 124);
                                vl6_6_y = Memory.readFloat32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 52) * Memory.readFloat32(zombie, 124);
                                vl6_7_x = Memory.readFloat32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 60) * Memory.readFloat32(zombie, 128);
                                vl6_8_y = Memory.readFloat32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 64) * Memory.readFloat32(zombie, 128);
                                vl6_9_x = Memory.readFloat32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 48) * Memory.readFloat32(zombie, 136);
                                vl6_10_y = Memory.readFloat32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 52) * Memory.readFloat32(zombie, 136);
                                vl6_11_x = Memory.readFloat32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 60) * Memory.readFloat32(zombie, 140);
                                vl6_12_y = Memory.readFloat32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 64) * Memory.readFloat32(zombie, 140);
                                computedMetric = Memory.readFloat32(zombie, 132) + ((Memory.readFloat32(zombie, 124) * healthThresholdAlt) + (Memory.readFloat32(zombie, 128) * healthThresholdAux));
                                computedMetricNext = Memory.readFloat32(zombie, 144) + ((Memory.readFloat32(zombie, 136) * healthThresholdAlt) + (Memory.readFloat32(zombie, 140) * healthThresholdAux));
                                Memory.writeFloat32(localDataSlot16, (vl6_5_x + vl6_7_x));
                                Memory.writeFloat32(localDataSlot17, (vl6_6_y + vl6_8_y));
                                Memory.writeFloat32(localDataSlot18, computedMetric);
                                Memory.writeFloat32(localDataSlot19, (vl6_9_x + vl6_11_x));
                                Memory.writeFloat32(localDataSlot21, (vl6_10_y + vl6_12_y));
                                Memory.writeFloat32(localDataSlot22, computedMetricNext);
                                workItem = Memory.readInt32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 32);
                                computedMetricAlt = ((Memory.readInt32(workItemSlot11)) * workItem) * workItemSixth;
                                computedMetricAux = (computedMetricAlt >> 32) + ((Memory.readInt32(workItemSlot11)) * workItem);
                                localDataSixth = (computedMetricAux >> 7) + (computedMetricAux >> 31);
                                workItemNext = Memory.readInt32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 36);
                                computedMetricExtra = ((Memory.readInt32(workItemSlot11, 4)) * workItemNext) * workItemSixth;
                                computedMetricFifth = (computedMetricExtra >> 32) + ((Memory.readInt32(workItemSlot11, 4)) * workItemNext);
                                localDataSeventh = (computedMetricFifth >> 7) + (computedMetricFifth >> 31);
                                workItemAlt = Memory.readInt32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 40);
                                computedMetricSixth = ((Memory.readInt32(workItemSlot11, 8)) * workItemAlt) * workItemSixth;
                                computedMetricSeventh = (computedMetricSixth >> 32) + ((Memory.readInt32(workItemSlot11, 8)) * workItemAlt);
                                localDataEighth = (computedMetricSeventh >> 7) + (computedMetricSeventh >> 31);
                                workItemAux = Memory.readInt32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 44);
                                computedMetricEighth = ((Memory.readInt32(workItemSlot11, 12)) * workItemAux) * workItemSixth;
                                computedMetricNinth = (computedMetricEighth >> 32) + ((Memory.readInt32(workItemSlot11, 12)) * workItemAux);
                                localDataNinth = (computedMetricNinth >> 7) + (computedMetricNinth >> 31);
                                computedMetricTenth = ((Memory.readUint8((targetXAux + (workItemSeventh * workItemEighth)) + 7)) != 0) | localDataAlt;
                                healthThresholdExtra = LawnMower.processGraveBusterStepVariant15(zombie, target, Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8), localDataSlot16, localDataSixth, (computedMetricTenth & 1), computedMetric, simd_pack_f32x2((vl6_9_x + vl6_11_x), (vl6_10_y + vl6_12_y)), computedMetricNext, ((Memory.readFloat32(zombie, 136) * healthThresholdAlt) + (Memory.readFloat32(zombie, 140) * healthThresholdAux)));
                                result = healthThresholdExtra;
                            } else {
                                enterBranchStep12 = Boolean(enterBranchStep11);
                                if (!enterBranchStep12) {
                                    shouldJumpFirst = false;
                                    if (Memory.readFloat32(zombie, 112) != 0.0) {
                                        if (zombie.facingDirection == context) {
                                            shouldJumpFirst = true;
                                        }
                                    }
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                                if (enterBranchStep12 || (!shouldJumpSecond)) {
                                    if (!enterBranchStep12) {
                                        computedMetricSlot11 = (Memory.readFloat32(options) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 20)) + (Memory.readFloat32(options, 4) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 32));
                                        computedMetricSlot12 = (Memory.readFloat32(options, 12) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 12)) + (Memory.readFloat32(options, 16) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 24));
                                        computedMetricSlot13 = (Memory.readFloat32(options, 12) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 20)) + (Memory.readFloat32(options, 16) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 32));
                                        computedMetricSlot14 = (Memory.readFloat32(options) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 12)) + (Memory.readFloat32(options, 4) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 24));
                                        computedMetricSlot15 = (Memory.readFloat32(options) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 16)) + (Memory.readFloat32(options, 4) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 28));
                                        computedMetricSlot16 = (Memory.readFloat32(options, 12) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 16)) + (Memory.readFloat32(options, 16) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 28));
                                        Memory.writeFloat32(localDataSlot16, computedMetricSlot14);
                                        Memory.writeFloat32(localDataSlot17, computedMetricSlot15);
                                        Memory.writeFloat32(localDataSlot18, (Memory.readFloat32(options, 8) + computedMetricSlot11));
                                        Memory.writeFloat32(localDataSlot19, computedMetricSlot12);
                                        Memory.writeFloat32(localDataSlot21, computedMetricSlot16);
                                        Memory.writeFloat32(localDataSlot22, (computedMetricSlot13 + Memory.readFloat32(options, 20)));
                                        computedMetricSlot17 = ((Memory.readInt32(workItemSlot11)) * (Memory.readUint8((targetXAux + (workItemSeventh * workItemEighth)) + 8))) * workItemSixth;
                                        computedMetricSlot18 = (computedMetricSlot17 >> 32) + ((Memory.readInt32(workItemSlot11)) * (Memory.readUint8((targetXAux + (workItemSeventh * workItemEighth)) + 8)));
                                        localDataSixth = (computedMetricSlot18 >> 7) + (computedMetricSlot18 >> 31);
                                        computedMetricSlot19 = (Memory.readInt32(workItemSlot11, 4)) * (Memory.readUint8((targetXAux + (workItemSeventh * workItemEighth)) + 9));
                                        computedMetricSlot20 = ((computedMetricSlot19 * workItemSixth) >> 32) + computedMetricSlot19;
                                        localDataSeventh = (computedMetricSlot20 >> 7) + (computedMetricSlot20 >> 31);
                                        computedMetricSlot21 = (Memory.readInt32(workItemSlot11, 8)) * (Memory.readUint8((targetXAux + (workItemSeventh * workItemEighth)) + 10));
                                        computedMetricSlot22 = ((computedMetricSlot21 * workItemSixth) >> 32) + computedMetricSlot21;
                                        localDataEighth = (computedMetricSlot22 >> 7) + (computedMetricSlot22 >> 31);
                                        computedMetricSlot26 = Memory.readUint8((targetXAux + (workItemSeventh * workItemEighth)) + 11);
                                        computedMetricSlot28 = Memory.readFloat32(options, 8) + computedMetricSlot11;
                                        computedMetricSlot29 = computedMetricSlot15;
                                        computedMetricSlot30 = computedMetricSlot13 + Memory.readFloat32(options, 20);
                                        computedMetricSlot31 = computedMetricSlot16;
                                        computedMetricSlot32 = computedMetricSlot14;
                                        computedMetricSlot33 = computedMetricSlot12;
                                    }
                                    enterBranchSeventh = false;
                                    computedMetricSlot23 = ((Memory.readInt32(workItemSlot11, 12)) * (computedMetricSlot26)) * workItemSixth;
                                    computedMetricSlot24 = (computedMetricSlot23 >> 32) + ((Memory.readInt32(workItemSlot11, 12)) * (computedMetricSlot26));
                                    localDataNinth = (computedMetricSlot24 >> 7) + (computedMetricSlot24 >> 31);
                                    computedMetricSlot25 = Memory.readInt64((Memory.readInt64(zombie, 104)) + 56) + (Memory.readInt16((targetXAux + (workItemSeventh * workItemEighth)) + 4) * 80);
                                    Memory.writeUint8(target, 84, 1);
                                    Memory.writeBlock128(localData, Memory.readBlock128(localDataSixth));
                                    computedMetricSlot26 = Memory.readInt16((targetXAux + (workItemSeventh * workItemEighth)) + 4);
                                    workItemExtra = Memory.readInt64((Memory.readInt64(zombie, 104)) + 56);
                                    workItemFifth = computedMetricSlot25;
                                    computedMetricSlot27 = 1;
                                    computedMetricSlot35 = (computedMetricSlot33 * Memory.readFloat32(computedMetricSlot25, 56)) + (computedMetricSlot31 * Memory.readFloat32(computedMetricSlot25, 68));
                                    computedMetricSlot36 = (computedMetricSlot33 * Memory.readFloat32(computedMetricSlot25, 52)) + (computedMetricSlot31 * Memory.readFloat32(computedMetricSlot25, 64));
                                    computedMetricSlot37 = (computedMetricSlot32 * Memory.readFloat32(computedMetricSlot25, 56)) + (computedMetricSlot29 * Memory.readFloat32(computedMetricSlot25, 68));
                                    computedMetricSlot38 = (computedMetricSlot32 * Memory.readFloat32(computedMetricSlot25, 52)) + (computedMetricSlot29 * Memory.readFloat32(computedMetricSlot25, 64));
                                    computedMetricSlot39 = computedMetricSlot28 + ((computedMetricSlot32 * Memory.readFloat32(computedMetricSlot25, 60)) + (computedMetricSlot29 * Memory.readFloat32(computedMetricSlot25, 72)));
                                    computedMetricSlot40 = ((computedMetricSlot33 * Memory.readFloat32(computedMetricSlot25, 60)) + (computedMetricSlot31 * Memory.readFloat32(computedMetricSlot25, 72))) + computedMetricSlot30;
                                    if ((localDataAlt & 1) == 0) {
                                        if ((Memory.readUint8((targetXAux + (workItemSeventh * workItemEighth)) + 7)) != 0) {
                                            computedMetricSlot27 = 1;
                                        } else {
                                            computedMetricSlot27 = Memory.readInt32((workItemExtra + (computedMetricSlot26 * 80)) + 48);
                                        }
                                    }
                                    Memory.writeInt32(target, 80, (computedMetricSlot27));
                                    Engine.executeHelperVariant768(Memory.readInt64(workItemFifth), 0, localDataAux);
                                    computedMetricSlot28 = simd_scvtf(Memory.readFloat32(localDataExtra));
                                    computedMetricSlot29 = simd_scvtf(Memory.readFloat32(localDataFifth));
                                    Engine.executeHelperVariant705(localDataTenth, ((computedMetricSlot36 * (computedMetricSlot28 * computedMetricSlot34)) + (computedMetricSlot35 * (computedMetricSlot29 * computedMetricSlot34))), (computedMetricSlot35 * (computedMetricSlot29 * computedMetricSlot34)), ((computedMetricSlot38 * (computedMetricSlot28 * computedMetricSlot34)) + (computedMetricSlot37 * (computedMetricSlot29 * computedMetricSlot34))), (computedMetricSlot37 * (computedMetricSlot29 * computedMetricSlot34)));
                                    Memory.writeFloat32(localDataTenth, computedMetricSlot38);
                                    Memory.writeFloat32(localDataSlot11, computedMetricSlot37);
                                    Memory.writeFloat32(localDataSlot12, (computedMetricSlot39 + ((computedMetricSlot38 * (computedMetricSlot28 * computedMetricSlot34)) + (computedMetricSlot37 * (computedMetricSlot29 * computedMetricSlot34)))));
                                    Memory.writeFloat32(localDataSlot13, computedMetricSlot36);
                                    Memory.writeFloat32(localDataSlot14, computedMetricSlot35);
                                    Memory.writeFloat32(localDataSlot15, (computedMetricSlot40 + ((computedMetricSlot36 * (computedMetricSlot28 * computedMetricSlot34)) + (computedMetricSlot35 * (computedMetricSlot29 * computedMetricSlot34)))));
                                    computedMetricSlot41 = Projectile.processProjectileStepVariant22(target, Memory.readInt64(workItemFifth), localDataTenth, localDataAux, 0.0, 0.0);
                                    result = computedMetricSlot41;
                                }
                            }
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                                break;
                            }
                            workItemNinth = workItemNinth + 4;
                        } while (localDataNext != workItemNinth);
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                    if (!shouldJumpFifth) {
                        Memory.writeUint8(target, 84, 0);
                        Memory.writeInt32(target, 80, 0);
                        workItemExtra = localDataSlot20;
                    }
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
            }
            if (!shouldJumpSixth) {
                return result;
            }
            Engine.executeHelperVariant795(zombie, context, targetXAlt, localDataSlot16, localDataSixth);
            computedMetricSlot42 = (Memory.readFloat32(options, 12) * Memory.readFloat32(localDataSlot17)) + (Memory.readFloat32(options, 16) * Memory.readFloat32(localDataSlot21));
            computedMetricSlot43 = (Memory.readFloat32(options, 12) * Memory.readFloat32(localDataSlot18)) + (Memory.readFloat32(options, 16) * Memory.readFloat32(localDataSlot22));
            computedMetricSlot44 = (Memory.readFloat32(options, 12) * Memory.readFloat32(localDataSlot16)) + (Memory.readFloat32(options, 16) * Memory.readFloat32(localDataSlot19));
            computedMetricSlot45 = Memory.readFloat32(options, 8) + ((Memory.readFloat32(options) * Memory.readFloat32(localDataSlot18)) + (Memory.readFloat32(options, 4) * Memory.readFloat32(localDataSlot22)));
            Memory.writeFloat32(localDataSlot16, ((Memory.readFloat32(options) * Memory.readFloat32(localDataSlot16)) + (Memory.readFloat32(options, 4) * Memory.readFloat32(localDataSlot19))));
            Memory.writeFloat32(localDataSlot17, ((Memory.readFloat32(options) * Memory.readFloat32(localDataSlot17)) + (Memory.readFloat32(options, 4) * Memory.readFloat32(localDataSlot21))));
            Memory.writeFloat32(localDataSlot18, computedMetricSlot45);
            Memory.writeFloat32(localDataSlot19, computedMetricSlot44);
            Memory.writeFloat32(localDataSlot21, computedMetricSlot42);
            Memory.writeFloat32(localDataSlot22, (computedMetricSlot43 + Memory.readFloat32(options, 20)));
            computedMetricSlot46 = ((Memory.readInt32(workItemSlot11)) * localDataSixth) * workItemSixth;
            computedMetricSlot47 = (computedMetricSlot46 >> 32) + ((Memory.readInt32(workItemSlot11)) * localDataSixth);
            localDataSixth = (computedMetricSlot47 >> 7) + (computedMetricSlot47 >> 31);
            computedMetricSlot48 = ((Memory.readInt32(workItemSlot11, 4)) * localDataSeventh) * workItemSixth;
            computedMetricSlot49 = (computedMetricSlot48 >> 32) + ((Memory.readInt32(workItemSlot11, 4)) * localDataSeventh);
            localDataSeventh = (computedMetricSlot49 >> 7) + (computedMetricSlot49 >> 31);
            computedMetricSlot50 = ((Memory.readInt32(workItemSlot11, 8)) * localDataEighth) * workItemSixth;
            computedMetricSlot51 = (computedMetricSlot50 >> 32) + ((Memory.readInt32(workItemSlot11, 8)) * localDataEighth);
            localDataEighth = (computedMetricSlot51 >> 7) + (computedMetricSlot51 >> 31);
            computedMetricSlot26 = localDataNinth;
            computedMetricSlot28 = computedMetricSlot45;
            computedMetricSlot29 = (Memory.readFloat32(options) * Memory.readFloat32(localDataSlot17)) + (Memory.readFloat32(options, 4) * Memory.readFloat32(localDataSlot21));
            computedMetricSlot30 = computedMetricSlot43 + Memory.readFloat32(options, 20);
            computedMetricSlot31 = computedMetricSlot42;
            computedMetricSlot32 = (Memory.readFloat32(options) * Memory.readFloat32(localDataSlot16)) + (Memory.readFloat32(options, 4) * Memory.readFloat32(localDataSlot19));
            computedMetricSlot33 = computedMetricSlot44;
            enterBranchSeventh = true; continue;
            break;
        }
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

    static processLawnMowerStepFifth(zombie, target, context, options) {
        let computedMetricSlot26 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false;
        let computedMetric = 0, workItem = 0, queryResult = 0, computedMetricNext = 0, queryResultNext = 0, workItemNext = 0, workItemAlt = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, computedMetricEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, computedMetricNinth = 0, computedMetricTenth = 0, computedMetricSlot11 = 0, computedMetricSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, queryResultAlt = 0;
        let result = 0, workItemSlot15 = 0, computedMetricSlot13 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0, workItemSlot19 = 0, workItemSlot20 = 0, workItemSlot21 = 0, workItemSlot22 = 0, workItemSlot23 = 0, workItemSlot24 = 0, workItemSlot25 = 0, workItemSlot26 = 0, workItemSlot27 = 0, workItemSlot28 = 0, computedMetricSlot14 = 0, computedMetricSlot15 = 0, computedMetricSlot16 = 0, workItemSlot29 = 0, workItemSlot30 = 0, workItemSlot31 = 0;
        let computedMetricSlot17 = 0.0, computedMetricSlot18 = 0.0;
        let computedMetricSlot19 = 0.0, elapsedDuration = 0.0, computedMetricSlot20 = 0.0, elapsedDurationNext = 0.0, computedMetricSlot21 = 0.0, computedMetricSlot22 = 0.0, computedMetricSlot23 = 0.0, elapsedDurationAlt = 0.0, computedMetricSlot24 = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let computedMetricSlot25 = (zombie.facingDirection).onPostSerialize(zombie + 104);
        result = computedMetricSlot25;
        workItemSlot26 = target;
        workItemSlot27 = context;
        workItemSlot29 = localDataAlt;
        workItemSlot31 = ThreadRuntime.getThreadLocalStorage();
        if ((options & 1) != 0) {
            computedMetric = (zombie.facingDirection).destroyAndFree();
            result = computedMetric;
            if ((result & 1) != 0) {
                computedMetricSlot26 = (zombie.facingDirection).handleVirtualRealObjectStep(target, (workItemSlot27), (zombie + 40), (zombie + 56), Memory.readInt32(zombie, 80), Memory.readFloat32(zombie, 16), Memory.readFloat32(zombie, 20));
                return computedMetricSlot26;
            }
        }
        Memory.writeInt32(zombie, 132, (workItemSlot27));
        Memory.writeInt64(LawnMower.staticDescriptorPrimary, target);
        computedMetricSlot13 = zombie.prevPositionY;
        computedMetricSlot14 = zombie.gridRow;
        computedMetricSlot15 = zombie.prevPositionX;
        computedMetricSlot16 = zombie.gridCol;
        shouldJumpSecond = false;
        enterBranchThird = false;
        enterBranchStep9 = false;
        while (true) {
            while (enterBranchStep9 || true) {
                enterBranchStep10 = Boolean(enterBranchStep9);
                if (enterBranchStep10 || (enterBranchThird || ((workItemSlot27) >= 1))) {
                    enterBranchStep11 = Boolean(enterBranchStep10);
                    if (!enterBranchStep11) {
                        enterBranchFourth = Boolean(enterBranchThird);
                        if (!enterBranchFourth) {
                            workItem = (0 == ((workItemSlot27 * 4) >> 64)) ? ((workItemSlot27 << 32) >> 30) : (~0);
                            queryResult = NativeRuntime.operator_new_array(workItem);
                            computedMetricNext = (workItemSlot27 * 32) >> 64;
                            queryResultNext = NativeRuntime.operator_new_array((0 == computedMetricNext) ? ((workItemSlot27 << 32) >> 27) : (~0));
                            Memory.writeInt64(zombie, 120, queryResultNext);
                            workItemNext = computedMetricSlot13;
                            computedMetricSlot13 = 0;
                            workItemSlot16 = workItemSlot27;
                            workItemSlot26 = ((computedMetricSlot14) + (workItemNext)) - 1;
                            workItemSlot28 = workItemSlot27;
                            workItemSlot30 = queryResult;
                            stepGuard: {
                                if (workItemSlot16 >= 8) {
                                    computedMetricSlot13 = workItemSlot16 & 4294967288;
                                    workItemSlot17 = workItemSlot30 + 16;
                                    workItemSlot18 = workItemSlot16 & 4294967288;
                                    computedMetricSlot19 = Memory.readBlock128(LawnMower.staticDescriptorSecondary);
                                    elapsedDuration = simd_splat_imm(17179869188);
                                    computedMetricSlot20 = simd_splat_imm(34359738376);
                                    do {
                                        elapsedDurationNext = simd_add_4s(computedMetricSlot19, elapsedDuration);
                                        Memory.writeBlock128(workItemSlot17 - 16, computedMetricSlot19);
                                        Memory.writeBlock128(workItemSlot17, elapsedDurationNext);
                                        computedMetricSlot19 = simd_add_4s(computedMetricSlot19, computedMetricSlot20);
                                        workItemSlot17 = workItemSlot17 + 32;
                                        workItemSlot18 = workItemSlot18 - 8;
                                    } while (workItemSlot18 != 0);
                                    if (computedMetricSlot13 == workItemSlot16) break stepGuard;
                                }
                                do {
                                    Memory.writeInt32(workItemSlot30 + (computedMetricSlot13 << 2), (computedMetricSlot13));
                                    computedMetricSlot13 = computedMetricSlot13 + 1;
                                } while (workItemSlot16 != computedMetricSlot13);
                            }
                            NativeRuntime.qsort(workItemSlot30, workItemSlot28, 4, LawnMower.staticDescriptorTertiary);
                            Memory.writeInt32(zombie, 128, 0);
                            workItemAlt = Memory.readInt32(localDataNext + (((Memory.readInt32(zombie, 132)) - 1) << 2));
                            elapsedDuration = simd_scvtf(simd_splat_imm(1));
                            elapsedDuration = simd_scvtf(simd_splat_imm(2));
                            computedMetricAlt = ((computedMetricSlot14) < (ceil((elapsedDuration + -0.5) + (Memory.readFloat32(zombie, 20))))) ? (ceil((elapsedDuration + -0.5) + (Memory.readFloat32(zombie, 20)))) : (computedMetricSlot14);
                            computedMetricAux = ((workItemSlot26) > (floor((elapsedDuration + -0.5) + (Memory.readFloat32(zombie, 20))))) ? (floor((elapsedDuration + -0.5) + (Memory.readFloat32(zombie, 20)))) : (workItemSlot26);
                            localData = computedMetricAux;
                            computedMetricSlot13 = Memory.readInt32(zombie, 132);
                            workItemSlot25 = localDataNext;
                            workItemSlot27 = 0;
                            workItemSlot30 = computedMetricAlt;
                            computedMetricSlot21 = -0.5;
                            shouldJumpFirst = false;
                        }
                    }
                    if (enterBranchStep11 || (enterBranchFourth || (workItemSlot30 <= computedMetricAux))) {
                        enterBranchStep12 = Boolean(enterBranchStep11);
                        if (!enterBranchStep12) {
                            skipSectionFifth = Boolean(enterBranchFourth);
                            if (!skipSectionFifth) {
                                workItemSlot16 = 0;
                            }
                            if (!skipSectionFifth) {
                                workItemSlot26 = LawnMower.staticDescriptorFourth;
                            }
                            if (!skipSectionFifth) {
                                workItemSlot27 = 0;
                            }
                            if (!skipSectionFifth) {
                                workItemSlot28 = 4294967296;
                            }
                            if (!skipSectionFifth) {
                                computedMetricSlot14 = 0;
                            }
                            if (!skipSectionFifth) {
                                workItemAux = computedMetricSlot15;
                            }
                            if (!skipSectionFifth) {
                                computedMetricSlot15 = (computedMetricSlot15) + (computedMetricSlot16);
                            }
                            if (!skipSectionFifth) {
                                workItemSlot29 = 12;
                            }
                            if (!skipSectionFifth) {
                                workItemSlot31 = ((workItemAux) + (computedMetricSlot16)) - 1;
                            }
                            if (!skipSectionFifth) {
                                computedMetricSlot22 = 0.5;
                            }
                            if (!skipSectionFifth) {
                                computedMetricSlot23 = -1.0;
                            }
                        }
                        if (enterBranchStep12 || (!skipSectionFifth)) {
                            enterBranchStep13 = Boolean(enterBranchStep12);
                            if (enterBranchStep13 || (0 < (computedMetricSlot13))) {
                                enterBranchStep9 = false;
                                computedMetricSlot14 = computedMetricSlot14;
                                elapsedDurationAlt = workItemSlot30 + computedMetricSlot22;
                                computedMetricSlot24 = workItemSlot30 + computedMetricSlot21;
                                do {
                                    workItemExtra = Memory.readInt64(workItemSlot24, 3976) + ((Memory.readInt32(workItemSlot25 + (computedMetricSlot14 << 2))) << 3);
                                    computedMetricSlot18 = simd_scvtf(Memory.readFloat32(workItemExtra, 4));
                                    workItemSlot16 = Memory.readInt64(workItemSlot24, 3976);
                                    workItemSlot29 = Memory.readInt32(workItemSlot25 + (computedMetricSlot14 << 2));
                                    computedMetricSlot17 = Memory.readFloat32(zombie, 20);
                                    shouldJumpEighth = false;
                                    if (elapsedDurationAlt >= (computedMetricSlot17 + computedMetricSlot18)) {
                                        workItemFifth = Memory.readInt32((workItemSlot16 + (((((workItemSlot29) > 0) ? (workItemSlot29) : (computedMetricSlot13)) - 1) << 3)) + 4);
                                        workItemSlot17 = (((workItemSlot29) > 0) ? (workItemSlot29) : (computedMetricSlot13)) - 1;
                                        workItemSlot18 = ((workItemSlot29) > 0) ? (workItemSlot29) : (computedMetricSlot13);
                                        workItemSlot19 = workItemFifth;
                                        workItemSlot26 = workItemSlot29;
                                        elapsedDuration = computedMetricSlot17 + workItemFifth;
                                        stepGuardSecond: {
                                            if (computedMetricSlot24 < (computedMetricSlot17 + workItemSlot19)) {
                                                if (elapsedDurationAlt >= elapsedDuration) break stepGuardSecond;
                                                workItemSixth = ((workItemSlot19) < (Memory.readInt32((workItemSlot16 + ((((computedMetricSlot13) > (workItemSlot18)) ? workItemSlot18 : 0) << 3)) + 4))) ? workItemSlot17 : (((computedMetricSlot13) > (workItemSlot18)) ? workItemSlot18 : 0);
                                                workItemSeventh = ((workItemSlot19) < (Memory.readInt32((workItemSlot16 + ((((computedMetricSlot13) > (workItemSlot18)) ? workItemSlot18 : 0) << 3)) + 4))) ? (((computedMetricSlot13) > (workItemSlot18)) ? workItemSlot18 : 0) : workItemSlot17;
                                                workItemEighth = (Memory.readInt32((Memory.readInt32(workItemSlot16 + (workItemSeventh << 3))) + 4)) - (Memory.readInt32((Memory.readInt32(workItemSlot16 + (workItemSixth << 3))) + 4));
                                                computedMetricExtra = (Memory.readInt32(workItemSlot16 + (workItemSeventh << 3))) - (Memory.readInt32(workItemSlot16 + (workItemSixth << 3)));
                                                computedMetricFifth = elapsedDurationAlt - (Memory.readInt32((Memory.readInt32(workItemSlot16 + (workItemSixth << 3))) + 4));
                                                Memory.writeFloat64((Memory.readInt64(zombie, 120) + (Memory.readInt32(zombie, 128) << 5)) + 8, (computedMetricExtra / workItemEighth));
                                                computedMetricSixth = ((computedMetricExtra / workItemEighth) * (computedMetricFifth - computedMetricSlot17)) + (Memory.readInt32(workItemSlot16 + (workItemSixth << 3)));
                                                computedMetricSeventh = (computedMetricSlot23 / (computedMetricExtra / workItemEighth)) * (Memory.readInt32(workItemSlot16 + (workItemSixth << 3)));
                                                computedMetricEighth = (Memory.readInt32((Memory.readInt32(workItemSlot16 + (workItemSixth << 3))) + 4)) + computedMetricSeventh;
                                                Memory.writeFloat64((Memory.readInt64(zombie, 120) + (Memory.readInt32(zombie, 128) << 5)) + 24, computedMetricEighth);
                                                Memory.writeInt32((Memory.readInt64(zombie, 120) + (Memory.readInt32(zombie, 128) << 5)) + 16, (workItemSlot17));
                                                Memory.writeFloat64((Memory.readInt64(zombie, 120) + (Memory.readInt32(zombie, 128) << 5)), (computedMetricSixth + (Memory.readFloat32(zombie, 16))));
                                                Memory.writeInt32(zombie, 128, ((Memory.readInt32(zombie, 128)) + 1));
                                            } else {
                                                workItemSlot18 = Memory.readInt32(zombie, 128);
                                                if (workItemSlot18 >= 1) {
                                                    workItemSlot15 = (((workItemSlot18) - 1) << 32) >> 27;
                                                    workItemSlot19 = Memory.readInt64(zombie, 120);
                                                    workItemSlot20 = 0;
                                                    workItemSlot21 = Memory.readInt64(zombie, 120) + 16;
                                                    workItemSlot22 = 4294967296;
                                                    do {
                                                        shouldJumpSeventh = false;
                                                        if ((Memory.readInt32(workItemSlot21)) != (workItemSlot17)) {
                                                            workItemSlot15 = workItemSlot15 - 32;
                                                            workItemSlot20 = workItemSlot20 + 1;
                                                            workItemSlot21 = workItemSlot21 + 32;
                                                            workItemSlot22 = workItemSlot22 + workItemSlot28;
                                                            if (workItemSlot20 < workItemSlot18) {
                                                                shouldJumpSeventh = true;
                                                            }
                                                            if (!shouldJumpSeventh) {
                                                                break stepGuardSecond;
                                                            }
                                                        }
                                                    } while (shouldJumpSeventh);
                                                    Memory.writeInt32(zombie, 128, ((workItemSlot18) - 1));
                                                    Memory.copy((workItemSlot21 - 16), (workItemSlot19 + (workItemSlot22 >> 27)));
                                                    computedMetricSlot13 = Memory.readInt32(zombie, 132);
                                                    workItemSlot16 = Memory.readInt64(LawnMower.staticDescriptorPrimary);
                                                    workItemSlot25 = localDataNext;
                                                    computedMetricSlot17 = Memory.readFloat32(zombie, 20);
                                                }
                                            }
                                        }
                                        workItemNinth = Memory.readInt32((workItemSlot16 + ((((workItemSlot29) >= ((computedMetricSlot13) - 1)) ? 0 : (workItemSlot26 + 1)) << 3)) + 4);
                                        workItemSlot17 = ((workItemSlot29) >= ((computedMetricSlot13) - 1)) ? 0 : (workItemSlot26 + 1);
                                        workItemSlot18 = workItemNinth;
                                        elapsedDuration = computedMetricSlot17 + workItemNinth;
                                        stepGuardThird: {
                                            if (computedMetricSlot24 < (computedMetricSlot17 + workItemSlot18)) {
                                                if (elapsedDurationAlt >= elapsedDuration) break stepGuardThird;
                                                workItemTenth = workItemSlot16 + ((((Memory.readInt32((workItemSlot16 + (workItemSlot26 << 3)) + 4)) < (workItemSlot18)) ? workItemSlot17 : workItemSlot26) << 3);
                                                workItemSlot11 = workItemSlot16 + ((((Memory.readInt32((workItemSlot16 + (workItemSlot26 << 3)) + 4)) < (workItemSlot18)) ? workItemSlot26 : workItemSlot17) << 3);
                                                workItemSlot12 = (Memory.readInt32(workItemTenth, 4)) - (Memory.readInt32((Memory.readInt32(workItemSlot11)) + 4));
                                                computedMetricNinth = (Memory.readInt32(workItemTenth)) - (Memory.readInt32(workItemSlot11));
                                                Memory.writeFloat64((Memory.readInt64(zombie, 120) + (Memory.readInt32(zombie, 128) << 5)) + 8, (computedMetricNinth / workItemSlot12));
                                                computedMetricTenth = (elapsedDurationAlt - (Memory.readInt32((Memory.readInt32(workItemSlot11)) + 4))) - computedMetricSlot17;
                                                computedMetricSlot11 = ((computedMetricNinth / workItemSlot12) * computedMetricTenth) + (Memory.readInt32(workItemSlot11));
                                                computedMetricSlot12 = (computedMetricSlot23 / (computedMetricNinth / workItemSlot12)) * (Memory.readInt32(workItemSlot11));
                                                Memory.writeFloat64((Memory.readInt64(zombie, 120) + (Memory.readInt32(zombie, 128) << 5)) + 24, ((Memory.readInt32((Memory.readInt32(workItemSlot11)) + 4)) + computedMetricSlot12));
                                                Memory.writeInt32((Memory.readInt64(zombie, 120) + (Memory.readInt32(zombie, 128) << 5)) + 16, (workItemSlot29));
                                                Memory.writeFloat64((Memory.readInt64(zombie, 120) + (Memory.readInt32(zombie, 128) << 5)), (computedMetricSlot11 + (Memory.readFloat32(zombie, 16))));
                                                Memory.writeInt32(zombie, 128, ((Memory.readInt32(zombie, 128)) + 1));
                                            } else {
                                                workItemSlot16 = Memory.readInt32(zombie, 128);
                                                if (workItemSlot16 >= 1) {
                                                    workItemSlot15 = (((workItemSlot16) - 1) << 32) >> 27;
                                                    workItemSlot17 = Memory.readInt64(zombie, 120);
                                                    workItemSlot18 = 0;
                                                    workItemSlot19 = Memory.readInt64(zombie, 120) + 16;
                                                    workItemSlot20 = 4294967296;
                                                    do {
                                                        shouldJumpSixth = false;
                                                        if ((Memory.readInt32(workItemSlot19)) != (workItemSlot29)) {
                                                            workItemSlot15 = workItemSlot15 - 32;
                                                            workItemSlot18 = workItemSlot18 + 1;
                                                            workItemSlot19 = workItemSlot19 + 32;
                                                            workItemSlot20 = workItemSlot20 + workItemSlot28;
                                                            if (workItemSlot18 < workItemSlot16) {
                                                                shouldJumpSixth = true;
                                                            }
                                                            if (!shouldJumpSixth) {
                                                                break stepGuardThird;
                                                            }
                                                        }
                                                    } while (shouldJumpSixth);
                                                    Memory.writeInt32(zombie, 128, ((workItemSlot16) - 1));
                                                    Memory.copy((workItemSlot19 - 16), (workItemSlot17 + (workItemSlot20 >> 27)));
                                                    computedMetricSlot13 = Memory.readInt32(zombie, 132);
                                                    workItemSlot25 = localDataNext;
                                                }
                                            }
                                        }
                                        computedMetricSlot14 = computedMetricSlot14 + 1;
                                        if (computedMetricSlot14 < computedMetricSlot13) {
                                            shouldJumpEighth = true;
                                        }
                                    }
                                } while (shouldJumpEighth);
                                workItemSlot16 = Memory.readInt32(zombie, 128);
                                workItemSlot26 = LawnMower.staticDescriptorFourth;
                                workItemSlot29 = 12;
                            }
                        }
                        skipSectionFifth = false;
                        enterBranchThird = false;
                        NativeRuntime.qsort(Memory.readInt64(zombie, 120), workItemSlot16, 32, workItemSlot26);
                        workItemSlot16 = Memory.readInt32(zombie, 128);
                        if (workItemSlot16 >= 1) {
                            result = 1;
                            computedMetricSlot13 = 0;
                            workItemSlot17 = workItemSlot16;
                            workItemSlot18 = Memory.readInt64(zombie, 120) + 32;
                            workItemSlot23 = localDataAux;
                            workItemSlot25 = localDataNext;
                            do {
                                workItemSlot13 = ((computedMetricSlot16) > (ceil(Memory.readFloat64(workItemSlot18 - 32) + computedMetricSlot21))) ? (computedMetricSlot16) : (ceil(Memory.readFloat64(workItemSlot18 - 32) + computedMetricSlot21));
                                workItemSlot14 = ((computedMetricSlot15) > (floor(Memory.readFloat64(workItemSlot18) + computedMetricSlot21))) ? (floor(Memory.readFloat64(workItemSlot18) + computedMetricSlot21)) : (workItemSlot31);
                                workItemSlot19 = workItemSlot13;
                                workItemSlot20 = workItemSlot14;
                                computedMetricSlot19 = Memory.readFloat64(workItemSlot18 - 32);
                                elapsedDuration = Memory.readFloat64(workItemSlot18);
                                if ((workItemSlot27) < 8192) {
                                    if ((workItemSlot20) >= (workItemSlot19)) {
                                        Memory.writeInt32((workItemSlot23 + (workItemSlot27 * workItemSlot29)), (workItemSlot30));
                                        Memory.writeInt32((workItemSlot23 + (workItemSlot27 * workItemSlot29)) + 4, (workItemSlot19));
                                        Memory.writeInt32((workItemSlot23 + (workItemSlot27 * workItemSlot29)) + 8, (((result) - (workItemSlot19)) + (workItemSlot20)));
                                        workItemSlot27 = (workItemSlot27) + 1;
                                    }
                                }
                                Memory.writeFloat64(workItemSlot18 - 32, (computedMetricSlot19 + Memory.readFloat64(workItemSlot18 - 24)));
                                Memory.writeFloat64(workItemSlot18, (Memory.readFloat64(workItemSlot18, 8) + elapsedDuration));
                                computedMetricSlot13 = computedMetricSlot13 + 2;
                                workItemSlot18 = workItemSlot18 + 64;
                            } while (computedMetricSlot13 < workItemSlot17);
                        } else {
                            workItemSlot25 = localDataNext;
                        }
                        if ((workItemSlot30) < localData) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            workItemSlot29 = localDataAlt;
                        }
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        (zombie.facingDirection).handleVirtualRealObjectStepVariant13(localDataAux, (workItemSlot27), (zombie + 56), Memory.readInt32(zombie, 80));
                        Memory.releaseArray(workItemSlot25);
                        result = Memory.readInt64(zombie, 120);
                        if (result != 0) {
                            queryResultAlt = Memory.releaseArray(result);
                            result = queryResultAlt;
                        }
                    }
                }
                if (!shouldJumpSecond) {
                    return result;
                }
                computedMetricSlot13 = Memory.readInt32(zombie, 132);
                workItemSlot30 = (workItemSlot30) + 1;
                if ((computedMetricSlot14) >= computedMetricSlot13) {
                    enterBranchThird = true;
                    continue;
                }
                break;
            }
            enterBranchStep9 = true; continue;
            break;
        }
    }

    static processStaticArtPrototypeStepSixth(zombie, target, context, duration, targetX) {
        (zombie.facingDirection).onPostSerialize(zombie + 104);
        let computedMetric = (zombie.facingDirection).handleVirtualRealObjectStepSixth(target, context, (zombie + 40), (((Memory.readUint8(zombie, 84)) == 0) ? LawnMower.staticDescriptorPrimary : (zombie + 56)), Memory.readInt32(zombie, 80), (Memory.readFloat32(zombie, 16) + duration), (Memory.readFloat32(zombie, 20) + targetX));
        return computedMetric;
    }

}
