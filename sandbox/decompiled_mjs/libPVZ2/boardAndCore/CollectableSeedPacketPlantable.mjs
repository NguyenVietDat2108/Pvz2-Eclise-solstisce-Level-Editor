/**
 * CollectableSeedPacketPlantable extends CollectableSeedPacket
 * Hierarchy: CollectableSeedPacketPlantable -> CollectableSeedPacket -> Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class CollectableSeedPacketPlantable extends CollectableSeedPacket {
    constructor() {
        super();
        this.cachedHandle = null;
    }

    getRtClass() {
        return this.getStaticClassVariant2();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = CollectableSeedPacket.ClassDescriptor;
        this.secondaryInterface = CollectableSeedPacket.ClassDescriptor + 568;
        WeakRef.clear(this.seedType);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let localData = 0, localDataNext = 0;
        super.handleVirtualGameObjectStep();
        localDataNext = Sexy_Delegate1_BaseCursor.ClassDescriptor;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, CollectableSeedPacketPlantable.staticDescriptorPrimary));
        let queryResult = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot60, localDataNext);
        return queryResult;
    }

    handleVirtualCollectableStepEighth(target) {
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let queryResult = this.processCollectableStepFourth();
        if (!((queryResult & 1) != 0) || !((target.prevPositionX) == 0)) {
            return 0;
        }
        let allocatedBuffer = Memory.allocate(88);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.seedType);
        workItemExtra = allocatedBuffer;
        if ((this.boardEntityFlags & BitUtils.bitMask(2)) == 0) {
            this.handleVirtualRealObjectStepEighth(localDataNext);
            this.collisionRectX = localDataNext;
            this.collisionRectY = localDataAlt;
            this.boardEntityFlags = this.boardEntityFlags | 4;
            this.collisionRectWidth = localDataAux;
            this.collisionRectHeight = localDataExtra;
            workItem = localDataAlt;
            workItemNext = localDataNext;
            workItemAlt = localDataAux;
            workItemAux = localDataExtra;
        } else {
            workItem = this.collisionRectY;
            workItemNext = this.collisionRectX;
            workItemAlt = this.collisionRectWidth;
            workItemAux = this.collisionRectHeight;
        }
        CollectableSeedPacketPlantable.processCollectableSeedPacketPlantableStepSecondary(Memory.readInt64(EngineGlobals.sexyAppInstance), computedMetric, localData);
        CollectableSeedPacketPlantable.processCollectableSeedPacketPlantableStepVariant11(workItemExtra, target, entityWeakRef, localData);
        WeakRef.clear(entityWeakRef);
        CollectableSeedPacketPlantable.processCollectableSeedPacketPlantableStepVariant12(workItemExtra, 1);
        let board = Board.getCurrent();
        let queryResultNext = CollectableSeedPacketPlantable.processCollectableSeedPacketPlantableStepEighth(board, workItemExtra);
        if ((queryResultNext & 1) != 0) {
            this.cachedHandle = workItemExtra;
        }
        this.processCollectableSeedPacketPlantableStep(1);
        return 1;
    }

    handleVirtualCollectableSeedPacketStep() {
        return 0;
    }

    handleVirtualCollectableSeedPacketStepSecondary() {
        return this.cachedHandle != 0;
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

    processCollectableSeedPacketPlantableStep(targetPlant) {
        let queryResult = 0, isMatch = 0, workItemAux = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchNext = 0, workItemExtra = 0, queryResultFifth = 0;
        let queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, allocatedBuffer = 0, queryResultNinth = 0, isMatchAlt = 0, workItemFifth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0;
        let queryResultSlot13 = 0, isMatchAux = 0, workItemSixth = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, timeMgr = 0, workItemNext = 0, workItemAlt = 0;
        let currentTime = 0.0, computedMetric = 0.0, computedMetricNext = 0.0;
        result = this;
        workItem = this.collectableFlags;
        if ((targetPlant & 1) != 0) {
            this.collectableFlags = (workItem) | 8;
        } else {
            this.collectableFlags = (workItem) & 4294967287;
            timeMgr = TimeManager.getInstance();
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, this.type, entityWeakRef);
            isMatch = WeakRef.isNull(entityWeakRef);
            workItemAux = timeMgr;
            timeMgr = this.type;
            workItemNext = queryResult;
            currentTime = workItemAux.currentTime;
            computedMetric = this.expirationStartTime;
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
            queryResultExtra = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResultExtra, timeMgr, entityWeakRef);
            isMatchNext = WeakRef.isNull(entityWeakRef);
            workItemExtra = workItemNext;
            workItemNext = queryResultExtra;
            computedMetricNext = Memory.readFloat32(workItemExtra, 64);
            stepGuardSecond: {
                if ((isMatchNext & 1) == 0) {
                    queryResultFifth = WeakRef.getTableId(entityWeakRef);
                    queryResultSixth = ObjectIdManager.getTable(workItemNext, queryResultFifth);
                    result = queryResultSixth;
                    if (result != 0) {
                        queryResultSeventh = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                        workItemNext = queryResultSeventh;
                        break stepGuardSecond;
                    }
                }
                workItemNext = 0;
            }
            queryResultEighth = WeakRef.clear(entityWeakRef, (currentTime - computedMetric));
            result = queryResultEighth;
            if ((computedMetricNext - (currentTime - computedMetric)) < workItemNext.maxBaseHealth) {
                workItemNext = Memory.readInt64(workItemAlt, 16);
                if (workItemNext == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(workItemAlt, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                    workItemNext = allocatedBuffer;
                }
                queryResultNinth = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResultNinth, timeMgr, entityWeakRef);
                isMatchAlt = WeakRef.isNull(entityWeakRef);
                workItemFifth = workItemNext;
                workItemNext = queryResultNinth;
                currentTime = Memory.readFloat32(workItemFifth, 36);
                stepGuardThird: {
                    if ((isMatchAlt & 1) == 0) {
                        queryResultTenth = WeakRef.getTableId(entityWeakRef);
                        queryResultSlot11 = ObjectIdManager.getTable(workItemNext, queryResultTenth);
                        result = queryResultSlot11;
                        if (result != 0) {
                            queryResultSlot12 = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                            workItemNext = queryResultSlot12;
                            break stepGuardThird;
                        }
                    }
                    workItemNext = 0;
                }
                WeakRef.clear(entityWeakRef);
                queryResultSlot13 = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResultSlot13, timeMgr, entityWeakRef);
                isMatchAux = WeakRef.isNull(entityWeakRef);
                workItemSixth = workItemNext;
                workItemNext = queryResultSlot13;
                computedMetric = Memory.readFloat32(workItemSixth, 64);
                if ((isMatchAux & 1) == 0) {
                    queryResultSlot14 = WeakRef.getTableId(entityWeakRef);
                    queryResultSlot15 = ObjectIdManager.getTable(workItemNext, queryResultSlot14);
                    result = queryResultSlot15;
                    if (result != 0) {
                        queryResultSlot16 = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                        timeMgr = queryResultSlot16;
                        queryResultSlot17 = WeakRef.clear(entityWeakRef);
                        this.expirationStartTime = (currentTime - computedMetric) + timeMgr.maxBaseHealth;
                        return queryResultSlot17;
                    }
                }
                timeMgr = 0;
                queryResultSlot17 = WeakRef.clear(entityWeakRef);
                this.expirationStartTime = (currentTime - computedMetric) + timeMgr.maxBaseHealth;
                result = queryResultSlot17;
            }
        }
        return result;
    }

    static processCollectableSeedPacketPlantableStepSecondary(zombie, target, outResult) {
        let computedMetric = 0.0, elapsedDuration = 0.0;
        computedMetric = simd_scvtf_2s(Memory.readFloat64(target));
        elapsedDuration = simd_scvtf_2s(Memory.readFloat64(target, 8));
        let computedMetricNext = simd_pack_f32x2((simd_lane_f32(computedMetric, 0) * Memory.readFloat32(zombie, 2432)), (simd_lane_f32(computedMetric, 1) * Memory.readFloat32(zombie, 2432)));
        let computedMetricAlt = simd_pack_f32x2((simd_lane_f32(elapsedDuration, 0) * Memory.readFloat32(zombie, 2432)), (simd_lane_f32(elapsedDuration, 1) * Memory.readFloat32(zombie, 2432)));
        computedMetric = simd_fcvtzs_2s(computedMetricNext);
        elapsedDuration = simd_fcvtzs_2s(computedMetricAlt);
        Memory.writeFloat64(outResult, computedMetric);
        Memory.writeFloat64(outResult, 8, elapsedDuration);
        return;
    }

    static processCollectableSeedPacketPlantableStepTertiary(zombie, target, outResult) {
        let computedMetric = 0.0, elapsedDuration = 0.0;
        computedMetric = simd_scvtf_2s(Memory.readFloat64(target));
        elapsedDuration = simd_scvtf_2s(Memory.readFloat64(target, 8));
        let computedMetricNext = simd_pack_f32x2((simd_lane_f32(computedMetric, 0) / Memory.readFloat32((zombie + 2432) + 0)), (simd_lane_f32(computedMetric, 1) / Memory.readFloat32((zombie + 2432) + 0)));
        let computedMetricAlt = simd_pack_f32x2((simd_lane_f32(elapsedDuration, 0) / Memory.readFloat32((zombie + 2432) + 0)), (simd_lane_f32(elapsedDuration, 1) / Memory.readFloat32((zombie + 2432) + 0)));
        computedMetric = simd_fcvtzs_2s(computedMetricNext);
        elapsedDuration = simd_fcvtzs_2s(computedMetricAlt);
        Memory.writeFloat64(outResult, computedMetric);
        Memory.writeFloat64(outResult, 8, elapsedDuration);
        return;
    }

    static processCollectableSeedPacketPlantableStepFourth(zombie, target) {
        let queryResult = 0, queryResultNext = 0, entityWeakRef = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, computedMetric = 0;
        Sexy.rtObjectInitVtable(zombie);
        Memory.writeUint8(zombie, 34, 0);
        Memory.writeUint16(zombie, 32, 0);
        Memory.writeInt64(zombie, BaseCursor.ClassDescriptor);
        Memory.writeInt64((zombie + 8), 0);
        Memory.writeInt64(zombie, 40, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 24, 0);
        workItem = Memory.readInt64(target);
        workItemNext = target;
        workItemAlt = zombie + 8;
        if (workItem != 0) {
            Memory.writeInt64(zombie, 48, workItem);
            queryResult = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readInt32(target, 16));
            Memory.writeInt32(zombie, queryResult);
            queryResultNext = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readInt32(target, 20));
            Memory.writeInt32(zombie, 20, queryResultNext);
            Memory.writeInt32(zombie, 12, queryResultNext);
            Memory.writeInt32(zombie, 16, (Memory.readInt32(zombie, 8)));
        } else {
            Memory.writeInt64(zombie, 48, 0);
        }
        localData = Sexy_Delegate1wRet_bool_Sexy_Touch_const.ClassDescriptor;
        Memory.writeBlock128(localDataNext, simd_insert_u64(0.0, 0, CollectableSeedPacketPlantable.staticDescriptorPrimary));
        WeakRef.initEmpty(entityWeakRef);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        Engine.executeHelperVariant343(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), localData, 5, entityWeakRef, computedMetric);
        let queryResultAlt = WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    static processCollectableSeedPacketPlantableStepFifth(zombie, target) {
        Memory.writeInt64(zombie, 40, target);
        return;
    }

    static processCollectableSeedPacketPlantableStepSixth(zombie, target) {
        let localData = 0, localDataNext = 0;
        Memory.writeBlock128(localData, Memory.readBlock128(target));
        let queryResult = CollectableSeedPacketPlantable.processCollectableSeedPacketPlantableStepTertiary(Memory.readInt64(EngineGlobals.sexyAppInstance), computedMetric, localDataNext);
        Memory.writeBlock128(zombie + 16, Memory.readBlock128(localDataNext));
        return queryResult;
    }

    static getStaticClass() {
        if (!BananaTargetCursor._cachedRtClass) {
            BananaTargetCursor._cachedRtClass = RtClass.create("BananaTargetCursor", CollectableSeedPacket.getStaticClass());
            BananaTargetCursor.registerReflection();
        }
        return BananaTargetCursor._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CollectableSeedPacket", 472);
        }
    }

    getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(CollectableSeedPacketPlantable.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(CollectableSeedPacketPlantable.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(CollectableSeedPacketPlantable.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3160, rtClassNext);
                rtClassAlt = Collectable.getStaticClass();
                rtClassNext.initializeRtClass("CollectableSeedPacket", rtClassAlt, CollectableSeedPacket.createInstance);
                CollectableSeedPacketPlantable.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3160);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "CollectableSeedPacketPlantable", workItem, CollectableSeedPacketPlantable.createInstance);
            CollectableSeedPacketPlantable.registerReflectionVariant2();
            result = Memory.readInt64(CollectableSeedPacketPlantable.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CollectableSeedPacketPlantable", 0);
        }
    }

    static processCollectableSeedPacketPlantableStepSeventh(zombie, target) {
        let computedMetric = 0.0, elapsedDuration = 0.0, computedMetricNext = 0.0, elapsedDurationNext = 0.0;
        computedMetricNext = simd_scvtf_2s(Memory.readFloat64(target));
        elapsedDuration = simd_scvtf_2s(Memory.readFloat64(zombie, 68));
        elapsedDurationNext = simd_scvtf_2s(Memory.readFloat64(target, 8));
        let computedMetricAlt = simd_pack_f32x2((simd_lane_f32(computedMetricNext, 0) - Memory.readFloat32(zombie, 1124)), (simd_lane_f32(computedMetricNext, 1) - Memory.readFloat32((zombie + 1124) + 4)));
        let computedMetricAux = simd_pack_f32x2((simd_lane_f32(elapsedDurationNext, 0) * Memory.readFloat32(zombie, 1120)), (simd_lane_f32(elapsedDurationNext, 1) * Memory.readFloat32(zombie, 1120)));
        let computedMetricExtra = simd_pack_f32x2((Memory.readFloat32(zombie, 1124) - simd_lane_f32(elapsedDuration, 0)), (Memory.readFloat32((zombie + 1124) + 4) - simd_lane_f32(elapsedDuration, 1)));
        let vl0_4_x = (simd_lane_f32(computedMetricNext, 0) - Memory.readFloat32(zombie, 1124)) + simd_lane_f32(elapsedDuration, 0);
        let vl0_5_y = (simd_lane_f32(computedMetricNext, 1) - Memory.readFloat32((zombie + 1124) + 4)) + simd_lane_f32(elapsedDuration, 1);
        let computedMetricFifth = simd_pack_f32x2((vl0_4_x / Memory.readFloat32(zombie, 1120)), (vl0_5_y / Memory.readFloat32(zombie, 1120)));
        computedMetric = simd_frintm_2s(computedMetricFifth);
        let vl0_7_x = (Memory.readFloat32(zombie, 1124) - simd_lane_f32(elapsedDuration, 0)) + simd_lane_f32(computedMetric, 0);
        let vl0_8_y = (Memory.readFloat32((zombie + 1124) + 4) - simd_lane_f32(elapsedDuration, 1)) + simd_lane_f32(computedMetric, 1);
        computedMetricNext = simd_fcvtzs_2s(computedMetricAux);
        computedMetric = simd_fcvtzs_2s(simd_pack_f32x2(vl0_7_x, vl0_8_y));
        Memory.writeFloat64(target, computedMetric);
        Memory.writeFloat64(target, 8, computedMetricNext);
        return;
    }

    static processCollectableSeedPacketPlantableStepEighth(zombie, target) {
        let isMatchFifth = 0, queryResultSixth = 0, entityWeakRefNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, skipSectionStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, enterBranchStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, enterBranchStep33 = false, enterBranchStep34 = false, enterBranchStep35 = false, enterBranchStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, enterBranchStep40 = false;
        let queryResult = 0, queryResultNext = 0, rtClass = 0, isMatch = 0, queryResultAlt = 0, isMatchNext = 0, computedMetric = 0, queryResultAux = 0, queryResultExtra = 0, isMatchAlt = 0, rtClassNext = 0, isMatchAux = 0, queryResultFifth = 0, isMatchExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, entityWeakRef = 0;
        workItemNext = zombie;
        workItemAlt = zombie + 1008;
        workItemFifth = target;
        if (Memory.readInt64(workItemNext, 1016) != Memory.readInt64(workItemNext, 1008)) {
            workItemExtra = 0;
            do {
                queryResult = target.getRtClass();
                queryResultNext = (Memory.readInt64((Memory.readInt64(workItemAlt)) + (workItemExtra << 3))).getRtClass();
                if (queryResult == queryResultNext) {
                    rtClass = CollectableSeedPacketPlantable.getStaticClass();
                    isMatch = target.isInstanceOf(rtClass);
                    if ((isMatch & 1) == 0) {
                        queryResultAlt = CollectableSeedPacketPlantable.getStaticClassVariant4();
                        isMatchNext = target.isInstanceOf(queryResultAlt);
                        if ((isMatchNext & 1) == 0) {
                            target.destroyAndFree();
                            return 0;
                        }
                    }
                }
                workItemExtra = workItemExtra + 1;
            } while (((Memory.readInt64(zombie, 1016) - Memory.readInt64(zombie, 1008)) >> 3) > workItemExtra);
        }
        result = Memory.readInt64(zombie, 1032);
        shouldJumpThird = false;
        shouldJumpEighth = false;
        enterBranchStep9 = false;
        shouldJumpStep31 = false;
        while (true) {
            enterBranchStep13 = false;
            shouldJumpStep30 = false;
            while (true) {
                enterBranchStep24 = false;
                shouldJumpStep29 = false;
                enterBranchStep33 = false;
                while (true) {
                    while (enterBranchStep33 || true) {
                        enterBranchStep34 = Boolean(enterBranchStep33);
                        if (!enterBranchStep34) {
                            shouldJumpStep28 = false;
                        }
                        if (enterBranchStep34 || (enterBranchStep24 || (enterBranchStep13 || (enterBranchStep9 || (result != 0))))) {
                            enterBranchStep35 = Boolean(enterBranchStep34);
                            if (!enterBranchStep35) {
                                enterBranchStep25 = Boolean(enterBranchStep24);
                            }
                            if (!enterBranchStep35) {
                                if (!enterBranchStep25) {
                                    enterBranchStep14 = Boolean(enterBranchStep13);
                                }
                            }
                            if (!enterBranchStep35) {
                                if (!enterBranchStep25) {
                                    if (!enterBranchStep14) {
                                        enterBranchStep10 = Boolean(enterBranchStep9);
                                    }
                                }
                            }
                            if (!enterBranchStep35) {
                                if (!enterBranchStep25) {
                                    if (!enterBranchStep14) {
                                        if (!enterBranchStep10) {
                                            computedMetric = result.getRtClass();
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep35) {
                                if (!enterBranchStep25) {
                                    if (!enterBranchStep14) {
                                        if (!enterBranchStep10) {
                                            queryResultAux = target.getRtClass();
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep35) {
                                if (!enterBranchStep25) {
                                    if (!enterBranchStep14) {
                                        if (!enterBranchStep10) {
                                            workItemAux = computedMetric;
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep35) {
                                if (!enterBranchStep25) {
                                    if (!enterBranchStep14) {
                                        if (!enterBranchStep10) {
                                            workItemExtra = queryResultAux;
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep35) {
                                if (!enterBranchStep25) {
                                    if (!enterBranchStep14) {
                                        if (!enterBranchStep10) {
                                            shouldJumpSeventh = false;
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep35) {
                                if (!enterBranchStep25) {
                                    shouldJumpStep22 = false;
                                }
                            }
                            if (!enterBranchStep35) {
                                if (!enterBranchStep25) {
                                    if (!enterBranchStep14) {
                                        shouldJumpStep21 = false;
                                        if (!enterBranchStep10) {
                                            shouldJumpStep20 = false;
                                            stepGuard: {
                                                shouldJumpSixth = false;
                                                shouldJumpStep19 = false;
                                                enterBranchStep40 = false;
                                                while (true) {
                                                    if (enterBranchStep40 || (target != 0)) {
                                                        if (!enterBranchStep40) {
                                                            queryResultExtra = CollectableSeedPacketPlantable.getStaticClassVariant3();
                                                            isMatchAlt = target.isInstanceOf(queryResultExtra);
                                                            workItemSixth = ((isMatchAlt & 1) != 0) ? target : 0;
                                                            if (workItemAux != workItemExtra) break stepGuard;
                                                        }
                                                        enterBranchStep40 = false;
                                                        shouldJumpFifth = false;
                                                        if (workItemSixth != 0) {
                                                            WeakRef.initEmpty(entityWeakRef);
                                                            WeakRef.copyAssign(entityWeakRef, (workItemSixth + 56));
                                                            WeakRef.initEmpty(entityWeakRefNext);
                                                            WeakRef.copyAssign(entityWeakRefNext, (Memory.readInt64(zombie, 1032) + 56));
                                                            isMatchFifth = WeakRef.areEqual(entityWeakRef, entityWeakRefNext);
                                                            WeakRef.clear(entityWeakRefNext);
                                                            WeakRef.clear(entityWeakRef);
                                                            workItemFifth = isMatchFifth;
                                                            if ((workItemFifth & 1) == 0) {
                                                                shouldJumpFifth = true;
                                                            }
                                                        }
                                                        if (shouldJumpFifth) {
                                                            shouldJumpSixth = true;
                                                        }
                                                        shouldJumpStep18 = false;
                                                        if (!shouldJumpSixth) {
                                                            Memory.writeUint8(workItemFifth, 33, 1);
                                                            if (workItemFifth != 0) break stepGuard;
                                                            shouldJumpStep18 = true;
                                                        }
                                                        if (shouldJumpStep18) {
                                                            shouldJumpStep19 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep19) {
                                                        shouldJumpStep20 = true;
                                                    }
                                                    shouldJumpStep39 = false;
                                                    if (!shouldJumpStep20) {
                                                        if (shouldJumpSixth) {
                                                            shouldJumpSeventh = true;
                                                        }
                                                        shouldJumpStep38 = false;
                                                        if (!shouldJumpSeventh) {
                                                            workItemSixth = 0;
                                                            shouldJumpStep37 = false;
                                                            if (workItemAux == workItemExtra) {
                                                                shouldJumpStep37 = true;
                                                            }
                                                            if (shouldJumpStep37) {
                                                                shouldJumpStep38 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep38) {
                                                            shouldJumpStep39 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep39) {
                                                        enterBranchStep40 = true;
                                                        continue;
                                                    }
                                                    break;
                                                }
                                            }
                                            if (shouldJumpStep20) {
                                                shouldJumpStep21 = true;
                                            }
                                        }
                                        if (shouldJumpStep21) {
                                            shouldJumpStep22 = true;
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep35) {
                                shouldJumpStep27 = false;
                            }
                            if (!enterBranchStep35) {
                                if (!enterBranchStep25) {
                                    if (shouldJumpStep22) {
                                        shouldJumpStep27 = true;
                                    }
                                }
                            }
                            if (!enterBranchStep35) {
                                if (shouldJumpStep27) {
                                    shouldJumpStep28 = true;
                                }
                            }
                            if (enterBranchStep35 || (!shouldJumpStep28)) {
                                enterBranchStep36 = Boolean(enterBranchStep35);
                                if (!enterBranchStep36) {
                                    if (!enterBranchStep25) {
                                        if (!enterBranchStep14) {
                                            if (!enterBranchStep10) {
                                                if (shouldJumpSeventh) {
                                                    shouldJumpEighth = true;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (enterBranchStep36 || (enterBranchStep25 || (enterBranchStep14 || (enterBranchStep10 || (!shouldJumpEighth))))) {
                                    if (!enterBranchStep36) {
                                        enterBranchStep26 = Boolean(enterBranchStep25);
                                        if (!enterBranchStep26) {
                                            enterBranchStep15 = Boolean(enterBranchStep14);
                                        }
                                        if (!enterBranchStep26) {
                                            if (!enterBranchStep15) {
                                                enterBranchStep11 = Boolean(enterBranchStep10);
                                            }
                                        }
                                    }
                                    enterBranchStep33 = false;
                                    if (!enterBranchStep26) {
                                        if (!enterBranchStep15) {
                                            if (!enterBranchStep11) {
                                                rtClassNext = CollectableSeedPacketPlantable.getStaticClass();
                                            }
                                        }
                                    }
                                    if (!enterBranchStep26) {
                                        if (!enterBranchStep15) {
                                            if (!enterBranchStep11) {
                                                isMatchAux = workItemFifth.isInstanceOf(rtClassNext);
                                            }
                                        }
                                    }
                                    if (!enterBranchStep26) {
                                        if (!enterBranchStep15) {
                                            if (!enterBranchStep11) {
                                                workItem = ((isMatchAux & 1) != 0) ? workItemFifth : 0;
                                            }
                                        }
                                    }
                                    if (!enterBranchStep26) {
                                        if (!enterBranchStep15) {
                                            if (!enterBranchStep11) {
                                                shouldJumpSecond = false;
                                            }
                                        }
                                    }
                                    if (!enterBranchStep26) {
                                        if (!enterBranchStep15) {
                                            if (!enterBranchStep11) {
                                                if (workItemAux == workItemExtra) {
                                                    shouldJumpFirst = false;
                                                    if (workItem != 0) {
                                                        if (workItem.velocityZ == Memory.readInt64((Memory.readInt64(zombie, 1032)) + 64)) {
                                                            shouldJumpFirst = true;
                                                        }
                                                    }
                                                    if (shouldJumpFirst) {
                                                        shouldJumpSecond = true;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep26) {
                                        if (!enterBranchStep15) {
                                            if (!enterBranchStep11) {
                                                if (shouldJumpSecond) {
                                                    shouldJumpThird = true;
                                                }
                                            }
                                        }
                                    }
                                    if (enterBranchStep26 || (enterBranchStep15 || (enterBranchStep11 || (!shouldJumpThird)))) {
                                        if (!enterBranchStep26) {
                                            enterBranchStep16 = Boolean(enterBranchStep15);
                                            if (!enterBranchStep16) {
                                                skipSectionStep12 = Boolean(enterBranchStep11);
                                            }
                                        }
                                        enterBranchStep24 = false;
                                        if (enterBranchStep16 || (!skipSectionStep12)) {
                                            enterBranchStep17 = Boolean(enterBranchStep16);
                                            if (enterBranchStep17 || (workItemFifth != 0)) {
                                                enterBranchStep13 = false;
                                                queryResultFifth = CollectableSeedPacketPlantable.getStaticClassVariant4();
                                                isMatchExtra = workItemFifth.isInstanceOf(queryResultFifth);
                                                workItem = ((isMatchExtra & 1) != 0) ? workItemFifth : 0;
                                                if (workItemAux == workItemExtra) {
                                                    if (workItem != 0) {
                                                        if (workItem.velocityZ == Memory.readInt64((Memory.readInt64(zombie, 1032)) + 64)) {
                                                            Memory.writeUint8(localData, 33, 1);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        skipSectionStep12 = false;
                                        enterBranchStep9 = false;
                                        Engine.executeHelperVariant145(Memory.readInt64(zombie, 1032));
                                        result = Memory.readInt64(zombie, 1032);
                                        if (result != 0) {
                                            result.destroyAndFree();
                                            Memory.writeInt64(zombie, 1032, 0);
                                        }
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep28) {
                            shouldJumpStep29 = true;
                            break;
                        }
                        if (!shouldJumpEighth) {
                            skipSectionFourth = Boolean(shouldJumpThird);
                            if (!skipSectionFourth) {
                                workItem = Memory.readInt64(zombie, 1016);
                            }
                            if (!skipSectionFourth) {
                                if (workItem != Memory.readInt64(zombie, 1024)) {
                                    Memory.writeInt64(workItem, localData);
                                    Memory.writeInt64(zombie, 1016, (Memory.readInt64(zombie, 1016) + 8));
                                } else {
                                    CollectableSeedPacketPlantable.processCollectableSeedPacketPlantableStepVariant9(workItemAlt, localData);
                                }
                            }
                            if (!skipSectionFourth) {
                                queryResultSixth = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot61);
                            }
                            if (!skipSectionFourth) {
                                Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                            }
                            if (!skipSectionFourth) {
                                workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                            }
                            if (!skipSectionFourth) {
                                workItemNext = engine.messageRouter;
                            }
                            if (!skipSectionFourth) {
                                workItemAux = Memory.readInt64(queryResultSixth);
                            }
                            if (!skipSectionFourth) {
                                workItemExtra = Memory.readInt64(queryResultSixth, 8);
                            }
                            if (!skipSectionFourth) {
                                if (workItemAux != workItemExtra) {
                                    do {
                                        workItemAux.registerOrSerializeFields(workItemAlt);
                                        workItemAux = workItemAux + 48;
                                    } while (workItemExtra != workItemAux);
                                    workItem = Memory.readInt32(workItemNext, 80);
                                }
                            }
                            if (!skipSectionFourth) {
                                Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
                            }
                            if (!skipSectionFourth) {
                                if (((workItem) - 1) == 0) {
                                    MessageRouter.flushDeferred(workItemNext);
                                }
                            }
                            if (!skipSectionFourth) {
                                result = 1;
                            }
                            if (!skipSectionFourth) {
                                return result;
                            }
                        }
                        shouldJumpStep23 = false;
                        if (!skipSectionFourth) {
                            if (workItemFifth == 0) {
                                shouldJumpStep23 = true;
                            }
                        }
                        if (shouldJumpStep23) {
                            enterBranchStep24 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep29) {
                        shouldJumpStep30 = true;
                        break;
                    }
                    shouldJumpStep32 = false;
                    if (!skipSectionFourth) {
                        shouldJumpStep32 = true;
                    }
                    if (shouldJumpStep32) {
                        enterBranchStep33 = true;
                        continue;
                    }
                    break;
                }
                skipSectionFourth = false;
                Memory.writeUint8(workItemFifth, 33, 1);
                if (workItemFifth != 0) {
                    enterBranchStep13 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep30) {
                shouldJumpStep31 = true;
                break;
            }
            enterBranchStep9 = true; continue;
            break;
        }
    }

    static processBananaStepSecondary(zombie, target) {
        return Memory.readInt64(zombie, 1032) == target;
    }

    static processCollectableSeedPacketPlantableStepVariant9(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = zombie;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemAlt = zombie;
        workItemAux = Memory.readInt64(zombie);
        workItemExtra = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 3) + 1) >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemAux;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemEighth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemEighth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                        if ((workItemEighth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemEighth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 3);
                result = allocatedBuffer;
                workItemSixth = allocatedBuffer;
            }
            Memory.writeInt64((workItemSixth + (workItemSeventh << 3)), Memory.readInt64(target));
            workItemFifth = workItemSixth + (workItemEighth << 3);
            workItemSeventh = (workItemSixth + (workItemSeventh << 3)) + 8;
            if (workItemExtra >= 1) {
                queryResultNext = Memory.copy(workItemSixth, workItemAux, workItemExtra);
                result = queryResultNext;
            }
            Memory.writeInt64(zombie, workItemSixth);
            Memory.writeInt64(zombie, 8, workItemSeventh);
            Memory.writeInt64(zombie, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static getStaticClassVariant3() {
        if (!PacketCursor._cachedRtClass) {
            PacketCursor._cachedRtClass = RtClass.create("PacketCursor", CollectableSeedPacket.getStaticClass());
            PacketCursor.registerReflection();
        }
        return PacketCursor._cachedRtClass;
    }

    static processCollectableSeedPacketPlantableStepVariant10(zombie, context) {
        let board = 0, boardNext = 0, boardAlt = 0, queryResultNext = 0, queryResult = 0, computedMetric = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let localData = 0, localDataNext = 0;
        CollectableSeedPacketPlantable.processCollectableSeedPacketPlantableStepFourth(zombie);
        Memory.writeInt64(zombie, PacketCursor.ClassDescriptor);
        WeakRef.initEmpty(zombie + 56);
        WeakRef.copyAssign((zombie + 56), context);
        let resolvedEntityNext = WeakRef.resolve(zombie + 56);
        result = resolvedEntityNext;
        workItem = zombie + 56;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(zombie);
            result = queryResult;
            if (resolvedEntity != 0) {
                resolvedEntity = WeakRef.resolve(zombie);
                Engine.executeHelperVariant29(resolvedEntity, computedMetric);
                board = Board.getCurrent();
                localData = localData - (Memory.readInt32(board, 68));
                boardNext = Board.getCurrent();
                localDataNext = localDataNext - (Memory.readInt32(boardNext, 72));
                boardAlt = Board.getCurrent();
                CollectableSeedPacketPlantable.processCollectableSeedPacketPlantableStepSeventh(boardAlt, computedMetric);
                queryResultNext = CollectableSeedPacketPlantable.processCollectableSeedPacketPlantableStepSixth(zombie, computedMetric);
                result = queryResultNext;
            }
        }
        return result;
    }

    static getStaticClassVariant4() {
        if (!EscapeRootCursor._cachedRtClass) {
            EscapeRootCursor._cachedRtClass = RtClass.create("EscapeRootCursor", CollectableSeedPacket.getStaticClass());
            EscapeRootCursor.registerReflection();
        }
        return EscapeRootCursor._cachedRtClass;
    }

    static processCollectableSeedPacketPlantableStepVariant11(zombie, target, context, options) {
        let queryResult = 0, queryResultNext = 0, allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        let entityWeakRef = 0;
        WeakRef.initEmpty(entityWeakRef);
        CollectableSeedPacketPlantable.processCollectableSeedPacketPlantableStepVariant10(zombie, target, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        Memory.writeInt64(zombie, PlantCursor.ClassDescriptor);
        WeakRef.initEmpty(zombie + 64);
        Memory.writeUint8(zombie, 72, 0);
        Board.getCurrent();
        let props = PropsResolver.getSeedBankModule();
        workItemNext = zombie + 64;
        resolvedEntity = options;
        workItemAlt = props;
        stepGuard: {
            if (Memory.readInt64(CollectableSeedPacketPlantable.staticDescriptorPrimary) != 0) {
                if (workItemAlt == 0) break stepGuard;
                workItem = (Memory.readInt32(workItemAlt, 508)) != 0;
                Memory.writeUint8(zombie, 73, (workItem));
                WeakRef.copyAssign(zombie, context);
                CollectableSeedPacketPlantable.processCollectableSeedPacketPlantableStepSixth(zombie, options);
                resolvedEntity = WeakRef.resolve(zombie);
                queryResult = resolvedEntity.handleVirtualRealObjectStepSecondary();
                queryResultNext = CollectableSeedPacketPlantable.processCollectableSeedPacketPlantableStepFifth(zombie, queryResult);
                Memory.writeInt32(zombie, 76, 0);
                Memory.writeInt32(zombie, 80, 0);
                return queryResultNext;
            }
            allocatedBuffer = Memory.allocate(64);
            Memory.writeInt64((allocatedBuffer + 16), 0);
            Memory.writeInt64(allocatedBuffer, CheatManager.ClassDescriptor);
            Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
            Memory.writeInt64((allocatedBuffer + 40), 0);
            Memory.writeInt64(CollectableSeedPacketPlantable.staticDescriptorPrimary, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, 48, 0);
            Memory.writeInt32(allocatedBuffer, 56, 1);
            Memory.writeInt64(allocatedBuffer, 24, 0);
            Memory.writeInt64(allocatedBuffer, 32, (allocatedBuffer + 40));
            Memory.writeUint8(allocatedBuffer, 60, 0);
            if (workItemAlt != 0) {
                workItem = (Memory.readInt32(workItemAlt, 508)) != 0;
                Memory.writeUint8(zombie, 73, (workItem));
                WeakRef.copyAssign(zombie, context);
                CollectableSeedPacketPlantable.processCollectableSeedPacketPlantableStepSixth(zombie, options);
                resolvedEntity = WeakRef.resolve(zombie);
                queryResult = resolvedEntity.handleVirtualRealObjectStepSecondary();
                queryResultNext = CollectableSeedPacketPlantable.processCollectableSeedPacketPlantableStepFifth(zombie, queryResult);
                Memory.writeInt32(zombie, 76, 0);
                Memory.writeInt32(zombie, 80, 0);
                return queryResultNext;
            }
        }
        workItem = 1;
        Memory.writeUint8(zombie, 73, (workItem));
        WeakRef.copyAssign(zombie, context);
        CollectableSeedPacketPlantable.processCollectableSeedPacketPlantableStepSixth(zombie, options);
        resolvedEntity = WeakRef.resolve(zombie);
        queryResult = resolvedEntity.handleVirtualRealObjectStepSecondary();
        queryResultNext = CollectableSeedPacketPlantable.processCollectableSeedPacketPlantableStepFifth(zombie, queryResult);
        Memory.writeInt32(zombie, 76, 0);
        Memory.writeInt32(zombie, 80, 0);
        return queryResultNext;
    }

    static processCollectableSeedPacketPlantableStepVariant12(zombie, target) {
        Memory.writeUint8(zombie, 73, (target & 1));
        return;
    }

}
