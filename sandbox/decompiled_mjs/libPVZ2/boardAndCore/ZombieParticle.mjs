/**
 * ZombieParticle extends BoardEntity
 * Hierarchy: ZombieParticle -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieParticle extends BoardEntity {
    constructor() {
        super();
        this.zombieRig = null;
        this.rotation = null;
        this.currentRotation = null;
        this.scale = null;
        this.shadowScale = null;
        this.motionBeginTime = null;
        this.fadeOutBeginTime = null;
        this.settled = null;
        this.newParticleRect = {"mX": 0, "mY": 0, "mWidth": 0, "mHeight": 0};
        this.velocity = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.acceleration = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.spriteRectInZombie = {"mX": 0, "mY": 0, "mWidth": 0, "mHeight": 0};
        this.particleName = "";
        this.motionType = null;
        this.attributes = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieParticle._cachedRtClass) {
            ZombieParticle._cachedRtClass = RtClass.create("ZombieParticle", BoardEntity.getStaticClass());
            ZombieParticle.registerReflection();
        }
        return ZombieParticle._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let entityWeakRef = {};
        let entityWeakRefNext = 0, resolvedEntity = 0;
        this.classDescriptor = ZombieParticle.ClassDescriptor;
        this.secondaryInterface = ZombieParticle.ClassDescriptor + 432;
        let resolvedEntityNext = WeakRef.resolve(this.zombieRig);
        entityWeakRefNext = this.zombieRig;
        if ((resolvedEntityNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            if (resolvedEntity != 0) {
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                Board.attachEffectToEntity(resolvedEntity);
            }
        }
        WeakRef.initFromObject(entityWeakRef, 0);
        WeakRef.assign(entityWeakRefNext, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        if ((this.particleName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        WeakRef.clear(entityWeakRefNext);
        let queryResult = super.destroy();
        return queryResult;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStepSecondary() {
        let result = 0, timeMgr = 0;
        this.rotation = Memory.readBlock128(ZombieParticle.staticDescriptorPrimary);
        result = this;
        timeMgr = TimeManager.getInstance();
        this.settled = 0;
        this.motionType = 0;
        this.cachedHandleSecondary = 0;
        this.motionBeginTime = BitUtils.toInt32Bits(timeMgr.curTime);
        this.fadeOutBeginTime = Number.MAX_VALUE;
        return result;
    }

    handleVirtualGameObjectStepFourth() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.zombieRig, entityWeakRef);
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
                queryResultExtra = ZombieParticle.processGraveBusterStepFifth(workItem, this.particleName, computedMetric);
                this.cachedHandleSecondary = queryResultExtra;
                result = queryResultExtra;
                if (result != 0) {
                Memory.writeUint8(result, 10, 1);
                }
                return result;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        queryResultExtra = ZombieParticle.processGraveBusterStepFifth(workItem, this.particleName, computedMetric);
        this.cachedHandleSecondary = queryResultExtra;
        result = queryResultExtra;
        if (result != 0) {
            Memory.writeUint8(result, 10, 1);
        }
        return result;
    }

    handleVirtualRealObjectStepVariant15(target) {
        let allocatedBuffer = 0, allocatedBufferNext = 0, computedMetricAlt = 0, targetX = 0, targetXNext = 0, targetXAlt = 0, targetY = 0, computedMetricAux = 0, computedMetricExtra = 0, queryResultNext = 0;
        let queryResult = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0, typeDirectory = 0, workItem = 0;
        let iterCursor = 0.0, computedMetric = 0.0;
        let computedMetricNext = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        result = this;
        if (result.cachedHandleSecondary != 0) {
            resolvedEntityNext = queryResult;
            resolvedEntity = WeakRef.resolve(this.zombieRig);
            iterCursor = this.fadeOutBeginTime;
            stepGuard: {
                if (iterCursor != Number.MAX_VALUE) {
                    typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                    computedMetric = iterCursor + 2.0;
                    if (typeDirectory == 0) {
                        allocatedBuffer = Memory.allocate(104);
                        Memory.fill(allocatedBuffer, 0, 104);
                        Memory.writeInt64(workItem, 16, allocatedBuffer);
                        Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                        typeDirectory = allocatedBuffer;
                    }
                    if (computedMetric < typeDirectory.entityFlags) {
                        if (typeDirectory == 0) {
                            allocatedBufferNext = Memory.allocate(104);
                            Memory.fill(allocatedBufferNext, 0, 104);
                            Memory.writeInt64(workItem, 16, allocatedBufferNext);
                            Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                            typeDirectory = allocatedBufferNext;
                        }
                        computedMetricAlt = (1.0 - ((typeDirectory.entityFlags - computedMetric) + (typeDirectory.entityFlags - computedMetric))) * 255.0;
                        break stepGuard;
                    }
                }
            }
            Engine.executeHelperVariant775(localDataAlt, 255, 255, 255);
            Engine.executeHelperVariant301(resolvedEntityNext, localDataAlt);
            targetX = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), this.positionX, this.positionY, this.positionZ);
            targetXNext = target.positionZ + Math.floor((targetX - target.positionZ) * target.positionX);
            Memory.writeFloat32(localData, targetXNext);
            targetXAlt = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (this.positionY - this.positionZ), target.positionZ, target.positionX);
            targetY = target.entityFlags + Math.floor((targetXAlt - target.entityFlags) * target.positionY);
            Memory.writeFloat32(localDataNext, targetY);
            elapsedDuration = simd_scvtf_2s(this.newParticleRectWidth);
            computedMetricNext = simd_scvtf_2s(this.newParticleRectX);
            computedMetricAux = simd_pack_f32x2((simd_lane_f32(elapsedDuration, 0) * 4539628425446424576), (simd_lane_f32(elapsedDuration, 1) * 4539628425446424576));
            computedMetricExtra = simd_pack_f32x2(((simd_lane_f32(elapsedDuration, 0) * 4539628425446424576) + simd_lane_f32(computedMetricNext, 0)), ((simd_lane_f32(elapsedDuration, 1) * 4539628425446424576) + simd_lane_f32(computedMetricNext, 1)));
            Memory.writeFloat32(localDataAux, ((simd_lane_f32(elapsedDuration, 0) * 4539628425446424576) + simd_lane_f32(computedMetricNext, 0)));
            Memory.writeFloat32(localDataExtra, ((simd_lane_f32(elapsedDuration, 1) * 4539628425446424576) + simd_lane_f32(computedMetricNext, 1)));
            ZombieParticle.processMagnifyingGrassStepVariant11(localData, localDataAux, 1, this.currentRotation, (target.positionX * this.scale), this.scale, localDataAlt);
            resolvedEntityNext = WeakRef.resolve(resolvedEntity);
            queryResultNext = ZombieParticle.processGraveBusterStepSecondary(resolvedEntity, target, this.cachedHandleSecondary, localDataAlt);
            result = queryResultNext;
        }
        return result;
    }

    handleVirtualRealObjectStepVariant16(target) {
        let allocatedBuffer = 0, allocatedBufferNext = 0, computedMetricNext = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, isMatchNext = 0;
        let result = 0, workItem = 0, typeDirectory = 0, workItemNext = 0;
        let iterCursor = 0.0, computedMetric = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, entityWeakRefNext = 0;
        workItem = this;
        iterCursor = this.fadeOutBeginTime;
        stepGuard: {
            if (workItem.fadeOutBeginTime != Number.MAX_VALUE) {
                typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                computedMetric = iterCursor + 2.0;
                if (typeDirectory == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(workItemNext, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                    typeDirectory = allocatedBuffer;
                }
                if (computedMetric < typeDirectory.entityFlags) {
                    if (typeDirectory == 0) {
                        allocatedBufferNext = Memory.allocate(104);
                        Memory.fill(allocatedBufferNext, 0, 104);
                        Memory.writeInt64(workItemNext, 16, allocatedBufferNext);
                        Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                        typeDirectory = allocatedBufferNext;
                    }
                    computedMetricNext = (1.0 - ((typeDirectory.entityFlags - computedMetric) + (typeDirectory.entityFlags - computedMetric))) * 255.0;
                    break stepGuard;
                }
            }
        }
        Engine.executeHelperVariant775(localData, 255, 255, 255);
        let queryResult = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 68));
        let queryResultNext = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 72), queryResult);
        let targetX = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (this.positionX + queryResult));
        let targetXNext = target.positionZ + Math.floor((targetX - target.positionZ) * target.positionX);
        let targetXAlt = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (this.positionY + queryResultNext), target.positionZ, target.positionX);
        let targetY = target.entityFlags + Math.floor((targetXAlt - target.entityFlags) * target.positionY);
        Engine.executeHelperVariant705(localDataNext, Math.floor((targetXAlt - target.entityFlags) * target.positionY), target.entityFlags, target.positionY);
        Engine.executeHelperVariant706(localDataNext);
        ZombieParticle.processProjectileStepVariant14(localDataNext, targetXNext, targetY, 0.0, (target.positionX * this.shadowScale));
        let queryResultAlt = ObjectIdManager.getInstance();
        RtObjectIdMgr.getInstance(ZombieParticle.staticDescriptorPrimary, entityWeakRef);
        ObjectIdManager.lookupHandle(queryResultAlt, entityWeakRef, entityWeakRefNext);
        let isMatch = WeakRef.isNull(entityWeakRefNext);
        workItem = queryResultAlt;
        stepGuardSecond: {
            if ((isMatch & 1) == 0) {
                queryResultAux = WeakRef.getTableId(entityWeakRefNext);
                queryResultExtra = ObjectIdManager.getTable(workItem, queryResultAux);
                result = queryResultExtra;
                if (result != 0) {
                    queryResultFifth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                    workItem = queryResultFifth;
                    break stepGuardSecond;
                }
            }
            workItem = 0;
        }
        WeakRef.clear(entityWeakRefNext);
        if (workItem != 0) {
            queryResultSixth = Engine.executeHelperVariant765();
            isMatchNext = workItem.isInstanceOf(queryResultSixth);
            workItem = ((isMatchNext & 1) != 0) ? workItem : 0;
        }
        WeakRef.clear(entityWeakRef);
        ZombieParticle.processFlyingFireballStepTertiary(ZombieParticle.staticDescriptorPrimary);
        let queryResultSeventh = Engine.executeHelperVariant766();
        ZombieParticle.processFlyingFireballStepTertiary(ZombieParticle.staticDescriptorPrimary);
        let queryResultEighth = Engine.executeHelperVariant767();
        entityWeakRefNext = 0;
        let queryResultNinth = ZombieParticle.processProjectileStepVariant15(target, workItem, localDataNext, (target + 40), localData, (Memory.readInt32(target, 80)), entityWeakRefNext);
        return queryResultNinth;
    }

    handleVirtualRealObjectStepVariant17() {
        let queryResultNext = 0, allocatedBuffer = 0, queryResultAlt = 0, allocatedBufferNext = 0, queryResultAux = 0;
        let result = 0, typeDirectory = 0, workItem = 0;
        let iterCursor = 0.0, computedMetric = 0.0;
        let queryResult = super.handleVirtualRealObjectStepVariant17();
        result = queryResult;
        if (this.motionType == 1) {
            queryResultNext = this.updateKinematics();
            result = queryResultNext;
        }
        iterCursor = this.fadeOutBeginTime;
        if (iterCursor != Number.MAX_VALUE) {
            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
            computedMetric = iterCursor + 2.0;
            if (typeDirectory == 0) {
                allocatedBuffer = Memory.allocate(104);
                queryResultAlt = Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItem, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                result = queryResultAlt;
                typeDirectory = allocatedBuffer;
            }
            if (computedMetric < typeDirectory.entityFlags) {
                if (typeDirectory == 0) {
                    allocatedBufferNext = Memory.allocate(104);
                    queryResultAux = Memory.fill(allocatedBufferNext, 0, 104);
                    Memory.writeInt64(workItem, 16, allocatedBufferNext);
                    Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                    result = queryResultAux;
                    typeDirectory = allocatedBufferNext;
                }
                if ((1.0 - ((typeDirectory.entityFlags - computedMetric) + (typeDirectory.entityFlags - computedMetric))) <= 0.0) return Board.attachEffectToEntity(this);
            }
        }
        return result;
    }

    getEntityTypeMask() {
        return 16;
    }

    static processFlyingFireballStepTertiary(zombie) {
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
            ReflectionRegistry.registerClass("ZombieParticle", 264);
        }
    }

    updateKinematics() {
        let computedMetricSlot14 = 0, computedMetricSlot15 = 0, vl10_2_y = 0, vl10_4_y = 0, queryResultAlt = 0, computedMetricSlot16 = 0, vl22_2_x = 0, vl22_3_y = 0, computedMetricSlot17 = 0, vl22_5_y = 0;
        let computedMetricSlot18 = 0, computedMetricSlot19 = 0, computedMetricSlot20 = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false;
        let computedMetric = 0, queryResult = 0, resolvedEntity = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, timeMgr = 0, resolvedEntityNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0, computedMetricSeventh = 0.0, computedMetricEighth = 0.0, computedMetricNinth = 0.0, computedMetricTenth = 0.0, computedMetricSlot11 = 0.0;
        let computedMetricSlot12 = 0.0, elapsedDuration = 0.0, computedMetricSlot13 = 0.0, elapsedDurationNext = 0.0, targetX = 0.0, elapsedDurationAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        result = this;
        shouldJumpFourth = false;
        shouldJumpStep9 = false;
        enterBranchStep10 = false;
        while (true) {
            if (enterBranchStep10 || (result.settled == 0)) {
                enterBranchStep11 = Boolean(enterBranchStep10);
                if (!enterBranchStep11) {
                    timeMgr = TimeManager.getInstance();
                    Memory.writeBlock128(localDataAlt, timeMgr.deltaTime);
                    shouldJumpThird = false;
                    shouldJumpEighth = false;
                }
                if (enterBranchStep11 || (timeMgr.deltaTime > 0.0)) {
                    enterBranchStep12 = Boolean(enterBranchStep11);
                    if (!enterBranchStep12) {
                        Memory.writeFloat64(localDataSeventh, simd_splat_imm(4539628425446424576));
                    }
                    if (!enterBranchStep12) {
                        Memory.writeFloat64(localData, simd_splat_gpr(1053004044));
                    }
                    if (!enterBranchStep12) {
                        timeMgr = this.thisPtr;
                    }
                    if (!enterBranchStep12) {
                        workItemAlt = EngineGlobals.sexyAppInstance;
                    }
                    if (!enterBranchStep12) {
                        workItemAux = 1;
                    }
                    if (!enterBranchStep12) {
                        computedMetricSeventh = 0.381966;
                    }
                    do {
                        if (!enterBranchStep12) {
                            computedMetric = ((this.newParticleRectHeight + this.newParticleRectWidth) * 0.5) * 0.5;
                        }
                        if (!enterBranchStep12) {
                            computedMetricSlot14 = Engine.executeHelperVariant126(Memory.readInt64(workItemAlt), computedMetric, 0.5);
                        }
                        if (!enterBranchStep12) {
                        }
                        if (!enterBranchStep12) {
                            result = computedMetricSlot14;
                        }
                        if (!enterBranchStep12) {
                            computedMetricNext = computedMetricSlot14;
                        }
                        if (!enterBranchStep12) {
                            computedMetricExtra = this.accelerationZ * 0.5;
                        }
                        if (!enterBranchStep12) {
                            computedMetricFifth = this.accelerationZ;
                        }
                        if (!enterBranchStep12) {
                            computedMetricSixth = this.positionZ;
                        }
                        if (!enterBranchStep12) {
                            elapsedDurationNext = this.accelerationX;
                        }
                        if (!enterBranchStep12) {
                            targetX = this.positionX;
                        }
                        if (!enterBranchStep12) {
                            elapsedDurationAlt = this.velocityX;
                        }
                        if (!enterBranchStep12) {
                            computedMetricSlot11 = this.velocityZ;
                        }
                        if (!enterBranchStep12) {
                            shouldJumpSecond = false;
                        }
                        if (!enterBranchStep12) {
                            shouldJumpSeventh = false;
                        }
                        shouldJumpStep17 = false;
                        if (!enterBranchStep12) {
                            shouldJumpStep16 = false;
                            if (computedMetricExtra != 0.0) {
                                computedMetricAlt = (computedMetricSlot11 * computedMetricSlot11) + ((computedMetricExtra * -4.0) * (computedMetricSixth - computedMetricNext));
                                shouldJumpFirst = false;
                                shouldJumpSixth = false;
                                shouldJumpStep15 = false;
                                if (computedMetricAlt >= 0.0) {
                                    computedMetricNext = Math.sqrt(computedMetricAlt);
                                    if (StreamRuntime.flushOverflow(computedMetricNext, computedMetricNext)) {
                                        queryResult = Math.sqrt(elapsedDuration);
                                        computedMetricNext = queryResult;
                                    }
                                    computedMetricAux = (((computedMetricNext - computedMetricSlot11) / (computedMetricExtra + computedMetricExtra)) < (((-computedMetricSlot11) - computedMetricNext) / (computedMetricExtra + computedMetricExtra))) ? (((-computedMetricSlot11) - computedMetricNext) / (computedMetricExtra + computedMetricExtra)) : ((computedMetricNext - computedMetricSlot11) / (computedMetricExtra + computedMetricExtra));
                                    workItem = Memory.readInt64(this.classDescriptor + 104);
                                    if (computedMetricAux > Memory.readBlock128(localDataAlt)) {
                                        shouldJumpSixth = true;
                                    }
                                    shouldJumpStep14 = false;
                                    if (!shouldJumpSixth) {
                                        Memory.writeBlock128(localDataNext, computedMetricSlot13);
                                        computedMetricSlot15 = simd_pack_f32x2((((computedMetricEighth * computedMetricAux) * computedMetricAux) * Memory.readFloat32(localDataSeventh)), (((simd_lane_f32(elapsedDurationNext, 1) * computedMetricAux) * computedMetricAux) * Memory.readFloat32(localDataEighth)));
                                        vl10_2_y = (simd_lane_f32(targetX, 1) + (simd_lane_f32(elapsedDurationAlt, 1) * computedMetricAux)) + (((simd_lane_f32(elapsedDurationNext, 1) * computedMetricAux) * computedMetricAux) * Memory.readFloat32(localDataEighth));
                                        Memory.writeFloat32(localDataAux, ((computedMetricNinth + (computedMetricTenth * computedMetricAux)) + (((computedMetricEighth * computedMetricAux) * computedMetricAux) * Memory.readFloat32(localDataSeventh))));
                                        Memory.writeFloat32(localDataExtra, vl10_2_y);
                                        Memory.writeFloat32(localDataSixth, ((computedMetricSixth + (computedMetricSlot11 * computedMetricAux)) + ((computedMetricAux * (computedMetricFifth * computedMetricAux)) * 0.5)));
                                        FunctionPointer.invoke(workItem)(this, localDataAux, simd_pack_f32x2(((computedMetricNinth + (computedMetricTenth * computedMetricAux)) + (((computedMetricEighth * computedMetricAux) * computedMetricAux) * Memory.readFloat32(localDataSeventh))), vl10_2_y), ((computedMetricSixth + (computedMetricSlot11 * computedMetricAux)) + ((computedMetricAux * (computedMetricFifth * computedMetricAux)) * 0.5)), computedMetricSlot15, ((computedMetricAux * (computedMetricFifth * computedMetricAux)) * 0.5));
                                        vl10_4_y = (simd_lane_f32(elapsedDurationAlt, 1) + (simd_lane_f32(elapsedDurationNext, 1) * computedMetricAux)) * Memory.readFloat32(localDataFifth);
                                        this.velocityX = (computedMetricTenth + (computedMetricEighth * computedMetricAux)) * Memory.readFloat32(localData);
                                        this.velocityY = vl10_4_y;
                                        this.velocityZ = -((computedMetricSlot11 + (computedMetricFifth * computedMetricAux)) * computedMetricSeventh);
                                        this.rotation = this.rotation * computedMetricSeventh;
                                        this.currentRotation = this.currentRotation + (Memory.readBlock128(localDataNext) * this.rotation);
                                        computedMetricSlot13 = Memory.readBlock128(localDataNext);
                                        if (Math.abs((computedMetricSlot11 + (computedMetricFifth * computedMetricAux)) * computedMetricSeventh) < 5.0) {
                                            this.settled = workItemAux;
                                            computedMetricNext = 0.0;
                                        } else {
                                            computedMetricNext = Memory.readBlock128(localDataAlt) - computedMetricAux;
                                        }
                                        Memory.writeBlock128(localDataAlt, computedMetricSlot12);
                                        this.processParticleStep();
                                        resolvedEntity = WeakRef.resolve(timeMgr);
                                        result = resolvedEntity;
                                        if ((result & 1) == 0) return result;
                                        resolvedEntityNext = WeakRef.resolve(timeMgr);
                                        result = queryResultNext;
                                        if (resolvedEntityNext == 0) return result;
                                        if (Memory.readBlock128(localDataAlt) > 0.0) {
                                            shouldJumpStep14 = true;
                                        }
                                        if (!shouldJumpStep14) {
                                            shouldJumpFirst = true;
                                        }
                                    }
                                    if (shouldJumpStep14) {
                                        shouldJumpStep15 = true;
                                    }
                                }
                                if (shouldJumpStep15) {
                                    shouldJumpStep16 = true;
                                }
                                if (!shouldJumpStep16) {
                                    if (shouldJumpSixth) {
                                        shouldJumpSeventh = true;
                                    }
                                    if (!shouldJumpSeventh) {
                                        if (shouldJumpFirst) {
                                            shouldJumpSecond = true;
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep16) {
                                shouldJumpStep17 = true;
                            }
                        }
                    } while (shouldJumpStep17);
                    if (!enterBranchStep12) {
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                        }
                    }
                    if (enterBranchStep12 || (!shouldJumpEighth)) {
                        enterBranchStep13 = Boolean(enterBranchStep12);
                        if (!enterBranchStep13) {
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                        }
                        if (enterBranchStep13 || (!shouldJumpThird)) {
                            if (!enterBranchStep13) {
                                this.settled = 1;
                            }
                            enterBranchStep10 = false;
                            if (this.fadeOutBeginTime >= Number.MAX_VALUE) {
                                timeMgr = Memory.readInt64(workItemNext, 16);
                                if (timeMgr == 0) {
                                    allocatedBuffer = Memory.allocate(104);
                                    queryResultAlt = Memory.fill(allocatedBuffer, 0, 104);
                                    Memory.writeInt64(workItemNext, 16, allocatedBuffer);
                                    Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                                    result = queryResultAlt;
                                    timeMgr = allocatedBuffer;
                                }
                                this.fadeOutBeginTime = BitUtils.toInt32Bits(timeMgr.curTime);
                            }
                        }
                    }
                }
                if (shouldJumpEighth) {
                    shouldJumpStep9 = true;
                }
                if (!shouldJumpStep9) {
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                }
            }
            if (!shouldJumpStep9) {
                skipSectionFifth = Boolean(shouldJumpFourth);
                if (!skipSectionFifth) {
                    return result;
                }
            }
            if (!skipSectionFifth) {
                computedMetricSlot16 = simd_pack_f32x2(((computedMetricEighth * Memory.readFloat32(localDataAlt)) * Memory.readFloat32(localDataAlt)), ((simd_lane_f32(elapsedDurationNext, 1) * Memory.readFloat32(localDataAlt)) * Memory.readFloat32(localDataAlt)));
            }
            if (!skipSectionFifth) {
                vl22_2_x = ((computedMetricEighth * Memory.readFloat32(localDataAlt)) * Memory.readFloat32(localDataAlt)) * Memory.readFloat32(localDataSeventh);
            }
            if (!skipSectionFifth) {
                vl22_3_y = ((simd_lane_f32(elapsedDurationNext, 1) * Memory.readFloat32(localDataAlt)) * Memory.readFloat32(localDataAlt)) * Memory.readFloat32(localDataEighth);
            }
            if (!skipSectionFifth) {
                computedMetricSlot17 = simd_pack_f32x2((computedMetricNinth + (computedMetricTenth * Memory.readFloat32(localDataAlt))), (simd_lane_f32(targetX, 1) + (simd_lane_f32(elapsedDurationAlt, 1) * Memory.readFloat32(localDataAlt))));
            }
            if (!skipSectionFifth) {
                vl22_5_y = (simd_lane_f32(targetX, 1) + (simd_lane_f32(elapsedDurationAlt, 1) * Memory.readFloat32(localDataAlt))) + vl22_3_y;
            }
            if (!skipSectionFifth) {
                computedMetricSlot18 = (computedMetricSixth + (Memory.readBlock128(localDataAlt) * computedMetricSlot11)) + ((Memory.readBlock128(localDataAlt) * (Memory.readBlock128(localDataAlt) * computedMetricFifth)) * 0.5);
            }
            if (!skipSectionFifth) {
                Memory.writeFloat32(localDataAux, ((computedMetricNinth + (computedMetricTenth * Memory.readFloat32(localDataAlt))) + vl22_2_x));
            }
            if (!skipSectionFifth) {
                Memory.writeFloat32(localDataExtra, vl22_5_y);
            }
            if (!skipSectionFifth) {
                Memory.writeFloat32(localDataSixth, computedMetricSlot18);
            }
            if (!skipSectionFifth) {
                computedMetricSlot19 = FunctionPointer.invoke(workItem)(this, localDataAux, simd_pack_f32x2(((computedMetricNinth + (computedMetricTenth * Memory.readFloat32(localDataAlt))) + vl22_2_x), vl22_5_y), computedMetricSlot18, simd_pack_f32x2(vl22_2_x, vl22_3_y), ((Memory.readBlock128(localDataAlt) * (Memory.readBlock128(localDataAlt) * computedMetricFifth)) * 0.5));
            }
            if (!skipSectionFifth) {
                computedMetricSlot20 = simd_pack_f32x2((computedMetricTenth + (computedMetricEighth * Memory.readFloat32(localDataAlt))), (simd_lane_f32(elapsedDurationAlt, 1) + (simd_lane_f32(elapsedDurationNext, 1) * Memory.readFloat32(localDataAlt))));
            }
            if (!skipSectionFifth) {
                this.velocityX = computedMetricTenth + (computedMetricEighth * Memory.readFloat32(localDataAlt));
            }
            if (!skipSectionFifth) {
                this.velocityY = simd_lane_f32(elapsedDurationAlt, 1) + (simd_lane_f32(elapsedDurationNext, 1) * Memory.readFloat32(localDataAlt));
            }
            if (!skipSectionFifth) {
                this.velocityZ = computedMetricSlot11 + (Memory.readBlock128(localDataAlt) * computedMetricFifth);
            }
            if (!skipSectionFifth) {
                this.currentRotation = this.currentRotation + (Memory.readBlock128(localDataAlt) * this.rotation);
            }
            if (!skipSectionFifth) {
                result = computedMetricSlot19;
            }
            skipSectionFifth = false;
            if (this.settled == 0) return result;
            enterBranchStep10 = true; continue;
            break;
        }
    }

    static processParticleStep(zombie) {
        let queryResultNext = 0;
        let result = 0, workItem = 0;
        let targetX = 0, computedMetric = 0, targetXNext = 0;
        targetX = zombie.positionX;
        computedMetric = zombie.positionZ;
        ZombieParticle.processEntityStepFourth(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), targetX, zombie);
        targetX = zombie.positionX;
        computedMetric = zombie.positionZ;
        let queryResult = ZombieParticle.processSquashStep(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), targetX);
        workItem = engine.app;
        if ((queryResult & 1) == 0) {
            targetXNext = zombie.positionX;
            queryResultNext = Engine.executeHelperVariant359(Memory.readInt64((Memory.readInt64(workItem)) + 2472), targetXNext);
            result = queryResultNext;
            if ((result & 1) == 0) return result;
        }
        let queryResultAlt = Board.attachEffectToEntity(zombie);
        return queryResultAlt;
    }

    static processGraveBusterStep(zombie, target, context, options) {
        let queryResult = 0, computedMetricAux = 0;
        let shouldJumpFirst = false;
        let computedMetric = 0, workItem = 0, healthThreshold = 0, vl4_4_x = 0, vl4_5_y = 0, vl4_6_x = 0, vl4_7_y = 0, vl4_8_x = 0, vl4_9_y = 0, vl4_10_x = 0, vl4_11_y = 0, vl4_12_x = 0, vl4_13_y = 0, vl4_14_x = 0, vl4_15_y = 0, computedMetricNext = 0, computedMetricAlt = 0;
        let result = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0;
        localDataSlot14 = 1.0;
        Memory.writeBlock128(localDataTenth, Memory.readBlock128(ZombieParticle.staticDescriptorPrimary));
        let targetXNext = Memory.readInt64((options.positionX) + 32) + ((Memory.readFloat32(options, 12)) * 56);
        result = zombie;
        workItemNext = Memory.readInt64(targetXNext);
        targetX = options.positionX;
        workItemFifth = targetXNext;
        workItemSixth = targetXNext + 8;
        if (((Memory.readInt64(workItemFifth, 8) - workItemNext) >> 2) >= 1) {
            workItemExtra = 36;
            workItemSeventh = 0;
            do {
                computedMetric = Memory.readUint8((Memory.readInt64(targetX, 112) + (Memory.readInt32(workItemNext + (workItemSeventh << 2)) * workItemExtra)) + 6);
                workItem = workItemNext;
                workItemNext = Memory.readInt64(targetX, 112);
                workItemAlt = Memory.readInt32(workItem + (workItemSeventh << 2));
                if (computedMetric != 0) {
                    healthThreshold = Memory.readInt64((options.maxBaseHealth + (Memory.readInt32(workItemNext + (workItemAlt * workItemExtra)) << 6)) + 8);
                    Engine.executeHelperVariant705(localData);
                    Memory.writeBlock128(localData, Memory.readBlock128(healthThreshold + 48));
                    localDataExtra = Memory.readInt32(healthThreshold, 64);
                    localDataSixth = 0;
                    localDataFifth = Memory.readInt32(healthThreshold, 68);
                    localDataEighth = 1.0;
                    Engine.executeHelperVariant705(localDataNinth);
                    vl4_4_x = Memory.readFloat32(localData) * Memory.readFloat32((zombie.positionZ) + 124);
                    vl4_5_y = Memory.readFloat32(localDataNext) * Memory.readFloat32((zombie.positionZ) + 124);
                    vl4_6_x = Memory.readFloat32(localDataAux) * Memory.readFloat32((zombie.positionZ) + 128);
                    vl4_7_y = Memory.readFloat32(localDataExtra) * Memory.readFloat32((zombie.positionZ) + 128);
                    vl4_8_x = Memory.readFloat32(localData) * Memory.readFloat32((zombie.positionZ) + 136);
                    vl4_9_y = Memory.readFloat32(localDataNext) * Memory.readFloat32((zombie.positionZ) + 136);
                    vl4_10_x = Memory.readFloat32(localDataAux) * Memory.readFloat32((zombie.positionZ) + 140);
                    vl4_11_y = Memory.readFloat32(localDataExtra) * Memory.readFloat32((zombie.positionZ) + 140);
                    vl4_12_x = Memory.readFloat32(localDataSixth) * Memory.readFloat32((zombie.positionZ) + 132);
                    vl4_13_y = Memory.readFloat32(localDataSeventh) * Memory.readFloat32((zombie.positionZ) + 132);
                    vl4_14_x = Memory.readFloat32(localDataSixth) * Memory.readFloat32((zombie.positionZ) + 144);
                    vl4_15_y = Memory.readFloat32(localDataSeventh) * Memory.readFloat32((zombie.positionZ) + 144);
                    computedMetricNext = (Memory.readFloat32((zombie.positionZ) + 124) * Memory.readFloat32(localDataAlt)) + (Memory.readFloat32((zombie.positionZ) + 128) * Memory.readFloat32(localDataFifth));
                    computedMetricAlt = (Memory.readFloat32((zombie.positionZ) + 136) * Memory.readFloat32(localDataAlt)) + (Memory.readFloat32((zombie.positionZ) + 140) * Memory.readFloat32(localDataFifth));
                    Memory.writeFloat32(localDataTenth, ((vl4_4_x + vl4_6_x) + vl4_12_x));
                    Memory.writeFloat32(localDataSlot11, ((vl4_5_y + vl4_7_y) + vl4_13_y));
                    Memory.writeFloat32(localDataSlot12, (computedMetricNext + (Memory.readFloat32((zombie.positionZ) + 132) * Memory.readFloat32(localDataEighth))));
                    Memory.writeFloat32(localDataSlot13, ((vl4_8_x + vl4_10_x) + vl4_14_x));
                    Memory.writeFloat32(localDataSlot14, ((vl4_9_y + vl4_11_y) + vl4_15_y));
                    Memory.writeFloat32(localDataSlot15, (computedMetricAlt + (Memory.readFloat32((zombie.positionZ) + 144) * Memory.readFloat32(localDataEighth))));
                    workItemAux = healthThreshold;
                    if (workItemAux != context) {
                        queryResult = ZombieParticle.processGraveBusterStep(zombie, target, context, workItemAux);
                        result = queryResult;
                    } else {
                        computedMetricAux = ZombieParticle.processGraveBusterStepVariant15(zombie.positionZ, target, context, localDataTenth, (zombie.positionZ + 160), 0);
                        result = computedMetricAux;
                    }
                }
                workItemNext = Memory.readInt64(workItemFifth);
                workItemSeventh = workItemSeventh + 1;
                shouldJumpFirst = false;
                if (workItemSeventh < ((Memory.readInt64(workItemSixth) - workItemNext) >> 2)) {
                    targetX = options.positionX;
                    shouldJumpFirst = true;
                }
            } while (shouldJumpFirst);
        }
        return result;
    }

    static processGraveBusterStepSecondary(zombie, target, context, options) {
        let queryResultFifth = 0, queryResultSixth = 0, computedMetricSixth = 0, computedMetricFifth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, computedMetric = 0;
        let computedMetricNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, computedMetricAux = 0, localDataNinth = 0;
        computedMetricAux = Memory.readInt32((zombie.positionZ) + 156);
        Memory.writeBlock128(localDataEighth, Memory.readBlock128((zombie.positionZ) + 140));
        Memory.writeBlock128(localDataSeventh, Memory.readBlock128((zombie.positionZ) + 124));
        Memory.writeInt32((zombie.positionZ) + 156, (options.positionZ));
        Memory.writeBlock128((zombie.positionZ) + 140, Memory.readBlock128(options + 16));
        Memory.writeBlock128((zombie.positionZ) + 124, Memory.readBlock128(options));
        if ((Memory.readUint8(zombie, 129)) != 0) {
            Memory.writeFloat32((zombie.positionZ) + 124, (-Memory.readFloat32((zombie.positionZ) + 124)));
        }
        computedMetricNext = zombie.positionZ;
        computedMetricAlt = Memory.readFloat32((zombie.positionZ) + 40);
        if (computedMetricNext.gridCol != 1.0) {
            Memory.writeFloat32(computedMetricNext, 124, (Memory.readFloat32(computedMetricNext, 124) * computedMetricAlt));
            Memory.writeFloat32(computedMetricNext, 128, (Memory.readFloat32(computedMetricNext, 128) * computedMetricAlt));
            Memory.writeFloat32(computedMetricNext, 136, (Memory.readFloat32(computedMetricNext, 136) * computedMetricAlt));
            Memory.writeFloat32(computedMetricNext, 140, (Memory.readFloat32(computedMetricNext, 140) * computedMetricAlt));
            computedMetricNext = zombie.positionZ;
        }
        if ((Memory.readUint8(computedMetricNext, 177)) != 0) {
            Engine.executeHelperVariant794();
            Memory.writeUint8((zombie.positionZ) + 177, 0);
        }
        let computedMetricExtra = zombie.handleVirtualRealObjectStepVariant18();
        shouldJumpSixth = false;
        shouldJumpStep13 = false;
        enterBranchStep14 = false;
        while (true) {
            if (enterBranchStep14 || ((computedMetricExtra & 1) != 0)) {
                enterBranchStep15 = Boolean(enterBranchStep14);
                if (!enterBranchStep15) {
                    shouldJumpFifth = false;
                    shouldJumpStep12 = false;
                }
                if (enterBranchStep15 || (Memory.readInt64(target, 112) != 0)) {
                    enterBranchStep16 = Boolean(enterBranchStep15);
                    if (!enterBranchStep16) {
                        zombie.handleVirtualRealObjectStepVariant17(localDataExtra);
                        queryResult = Engine.executeHelperVariant296(ZombieParticle.staticDescriptorPrimary);
                        queryResultFifth = Engine.executeHelperVariant810(Memory.readInt64(target, 112), queryResult);
                        localData = 0;
                        localDataNinth = 0;
                        localData = 14;
                        localDataAlt = 0;
                        localDataNext = StringUtils.packAscii("Default");
                        queryResultFifth.handleVirtualGameObjectStep(computedMetricFifth, 1);
                        workItemAux = queryResultFifth;
                        queryResultNext = Engine.executeHelperVariant777(localDataExtra);
                        localDataFifth = 1132396544;
                        Memory.writeFloat32(localData, (queryResultNext / 255.0));
                        localDataSixth = Memory.readInt32(((queryResultNext / 255.0) > 255.0) ? localDataFifth : computedMetricFifth);
                        queryResultAlt = Engine.executeHelperVariant778(localDataExtra);
                        localDataFifth = 1132396544;
                        Memory.writeFloat32(localData, (queryResultAlt / 255.0));
                        queryResultAux = Engine.executeHelperVariant779(localDataExtra);
                        localDataFifth = 1132396544;
                        Memory.writeFloat32(localData, (queryResultAux / 255.0));
                        queryResultExtra = Engine.executeHelperVariant780(localDataExtra);
                        localDataFifth = 1132396544;
                        Memory.writeFloat32(localData, (queryResultExtra / 255.0));
                        localDataNinth = 0;
                        localDataAlt = 0;
                        localData = 12;
                        localDataNext = StringUtils.packAscii("Para");
                        workItemAux.isInstanceOf(computedMetricFifth, localDataSixth, 4);
                        Memory.writeFloat64(localDataAlt, 5e-324);
                        localDataFifth = Memory.readInt64(target, 104);
                        queryResultSixth = workItemAux.handleVirtualGameObjectStepSecondary((computedMetricFifth + 8), localDataFifth);
                        localDataAlt = queryResultSixth;
                        computedMetricNext = queryResultSixth;
                        workItem = localDataAux;
                        workItemAlt = computedMetricFifth + 8;
                        if (workItem < computedMetricNext) {
                            localData.handleVirtualGameObjectStepTertiary(workItemAlt);
                            computedMetricNext = localDataAlt;
                            workItem = localDataAux;
                        }
                        shouldJumpFourth = false;
                        shouldJumpStep11 = false;
                    }
                    if (enterBranchStep16 || ((workItem) < (computedMetricNext))) {
                        enterBranchStep17 = Boolean(enterBranchStep16);
                        if (!enterBranchStep17) {
                            shouldJumpThird = false;
                            shouldJumpStep10 = false;
                        }
                        do {
                            if (!enterBranchStep17) {
                                ZombieParticle.processGraveBusterStep(zombie, target, context, Memory.readInt64((zombie.positionZ) + 96));
                                computedMetricNext = localData;
                                workItem = localDataAux;
                                shouldJumpSecond = false;
                                shouldJumpStep9 = false;
                                stepGuard: {
                                    shouldJumpFirst = false;
                                    shouldJumpEighth = false;
                                    if (computedMetricNext != 0) {
                                        workItemNext = localDataAlt;
                                        if ((workItem) >= workItemNext) {
                                            shouldJumpEighth = true;
                                        }
                                        if (!shouldJumpEighth) {
                                            computedMetricNext.handleVirtualGameObjectStepFourth(workItemAlt);
                                            localDataAux = localDataAux + 1;
                                            computedMetricNext = localData;
                                            workItem = localDataAux + 1;
                                            if (computedMetricNext == 0) break stepGuard;
                                            if ((workItem) < localDataAlt) {
                                                shouldJumpFirst = true;
                                            }
                                        }
                                    } else {
                                        localDataAux = (workItem) + 1;
                                        workItem = (workItem) + 1;
                                    }
                                    if (shouldJumpEighth) {
                                        shouldJumpStep9 = true;
                                    }
                                    if (!shouldJumpStep9) {
                                        if (shouldJumpFirst) {
                                            shouldJumpSecond = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep9) {
                                    shouldJumpStep10 = true;
                                    break;
                                }
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                    break;
                                }
                            }
                            enterBranchStep14 = false;
                        } while ((workItem) < localDataAlt);
                        if (shouldJumpStep10) {
                            shouldJumpStep11 = true;
                        }
                        if (!shouldJumpStep11) {
                            if (shouldJumpThird) {
                                shouldJumpFourth = true;
                            }
                        }
                    }
                    if (shouldJumpStep11) {
                        shouldJumpStep12 = true;
                    }
                    if (!shouldJumpStep12) {
                        if (shouldJumpFourth) {
                            shouldJumpFifth = true;
                        }
                        if (!shouldJumpFifth) {
                            computedMetricNext = localData;
                            if (computedMetricNext == 0) {
                                Memory.writeInt32((zombie.positionZ) + 156, computedMetricAux);
                                Memory.writeBlock128((zombie.positionZ) + 140, Memory.readBlock128(localDataEighth));
                                Memory.writeBlock128((zombie.positionZ) + 124, Memory.readBlock128(localDataSeventh));
                                return computedMetricNext;
                            }
                            computedMetric = computedMetricNext.handleVirtualGameObjectStepFifth(workItemAlt);
                            computedMetricNext = computedMetric;
                            Memory.writeInt32((zombie.positionZ) + 156, computedMetricAux);
                            Memory.writeBlock128((zombie.positionZ) + 140, Memory.readBlock128(localDataEighth));
                            Memory.writeBlock128((zombie.positionZ) + 124, Memory.readBlock128(localDataSeventh));
                            return computedMetricNext;
                        }
                    }
                }
                if (shouldJumpStep12) {
                    shouldJumpStep13 = true;
                }
                if (!shouldJumpStep13) {
                    if (shouldJumpFifth) {
                        shouldJumpSixth = true;
                    }
                }
            }
            if (!shouldJumpStep13) {
                enterBranchSeventh = Boolean(shouldJumpSixth);
                if (!enterBranchSeventh) {
                    computedMetricSixth = ZombieParticle.processGraveBusterStep(zombie, target, context, Memory.readInt64((zombie.positionZ) + 96));
                }
                if (!enterBranchSeventh) {
                    computedMetricNext = computedMetricSixth;
                }
                if (!enterBranchSeventh) {
                    Memory.writeInt32((zombie.positionZ) + 156, computedMetricAux);
                }
                if (!enterBranchSeventh) {
                    Memory.writeBlock128((zombie.positionZ) + 140, Memory.readBlock128(localDataEighth));
                }
                if (!enterBranchSeventh) {
                    Memory.writeBlock128((zombie.positionZ) + 124, Memory.readBlock128(localDataSeventh));
                }
                if (!enterBranchSeventh) {
                    return computedMetricNext;
                }
            }
            if (!enterBranchSeventh) {
                localDataAux = (workItem) + 1;
            }
            if (!enterBranchSeventh) {
                workItem = (workItem) + 1;
            }
            if (enterBranchSeventh || (workItem < (workItemNext))) {
                computedMetricNext.handleVirtualGameObjectStepTertiary(workItemAlt);
                workItem = localDataAux;
            }
            enterBranchStep14 = true; continue;
            break;
        }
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
        Memory.writeBlock128(localDataSixth, Memory.readBlock128(ZombieParticle.staticDescriptorPrimary));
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
                                            ZombieParticle.processGraveBusterStepVariant14(workItemSlot26, localDataSixth, localDataSlot39);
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
                                        queryResultNext = ZombieParticle.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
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
                                    ZombieParticle.processGraveBusterStepVariant14(localDataNext, localDataSlot39, simd_pack_f32x2(vl15_4_x, vl15_5_y), Memory.readFloat64(localDataSlot39, 12), localDataSlot30);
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
                            queryResultNext = ZombieParticle.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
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
                                    queryResultNext = ZombieParticle.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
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
                                queryResultNext = ZombieParticle.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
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
                            queryResultNext = ZombieParticle.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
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
                                queryResultNext = ZombieParticle.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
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
            queryResultNext = ZombieParticle.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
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
        let computedMetricNext = ZombieParticle.processGraveBusterStepFourth(zombie, target, context, Memory.readInt64((zombie.positionZ) + 96), 0, 0);
        Memory.writeInt32((zombie.positionZ) + 156, computedMetric);
        Memory.writeBlock128((zombie.positionZ) + 140, Memory.readBlock128(localDataAux));
        Memory.writeBlock128((zombie.positionZ) + 124, Memory.readBlock128(localDataAlt));
        Memory.writeUint8((zombie.positionZ) + 177, 1);
        return computedMetricNext;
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

    static processEntityStepFourth(zombie, target) {
        let queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        localData = 0;
        let workItemNext = std_function_func_Board_DoEntityLandedEffects_Sexy_SexyVector3_const_BoardEntity_2_std_allocator_Board_DoEntityLandedEffects_Sexy_SexyVector3_const_BoardEntity_2_void_BoardRegion.ClassDescriptor;
        localDataNext = workItemNext + 16;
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

    static processProjectileStepVariant14(zombie, duration, targetX, targetY, scaleFactor) {
        let workItem = 0;
        let queryResult = Math.sin(zombie, targetY);
        let queryResultNext = Math.cos(targetY);
        Memory.writeInt64(zombie, 24, 0);
        Memory.writeFloat32(zombie, 8, duration);
        Memory.writeFloat32(zombie, 12, (-(queryResult * scaleFactor)));
        Memory.writeFloat32(zombie, (queryResultNext * scaleFactor));
        Memory.writeFloat32(zombie, 4, (queryResult * workItem));
        Memory.writeFloat32(zombie, 16, (queryResultNext * workItem));
        Memory.writeFloat32(zombie, 20, targetX);
        Memory.writeInt32(zombie, 32, 1.0);
        return queryResultNext;
    }

    static processProjectileStepVariant15(zombie, target, context, options) {
        let queryResultNext = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetric = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, computedMetricFifth = 0;
        localDataNext = context;
        localDataAlt = workItemSixth;
        localData = target;
        let queryResult = ZombieParticle.processProjectileStepVariant16(Memory.readInt64(EngineGlobals.staticSlot47));
        computedMetricNext = ((queryResult & 1) != 0) ? -0.5 : -0.0;
        computedMetricFifth = zombie.prevPositionX;
        StringUtils.copy(localDataExtra, (zombie + 56), computedMetricNext, -0.5);
        workItem = Memory.readInt32(options);
        workItemNext = EngineGlobals.staticSlot47;
        workItemAlt = Memory.readInt32(zombie, 80);
        workItemAux = Memory.readUint8(zombie, 84);
        workItemExtra = zombie + 56;
        workItemFifth = workItemSeventh;
        computedMetric = zombie.gridCol;
        computedMetricAlt = computedMetricNext - Memory.readFloat32(zombie, 20);
        computedMetricAux = computedMetricNext - Memory.readFloat32(zombie, 16);
        stepGuard: {
            stepGuardSecond: {
                if (workItem == 0) {
                    if ((Memory.readInt32(options, 4)) == 0) {
                        result = Memory.readInt64(workItemNext);
                        if ((Memory.readInt32(options, 8)) == (Memory.readInt32(result, 244))) {
                            if ((Memory.readInt32(options, 12)) == (Memory.readInt32(result, 248))) {
                                queryResultNext = ZombieParticle.processProjectileStepVariant16();
                                if ((queryResultNext & 1) == 0) {
                                    Memory.writeInt64(zombie, 40, 0);
                                    Memory.writeInt32(zombie, 48, ((Memory.readInt32((Memory.readInt64(workItemNext)) + 244)) + 1));
                                    workItem = (Memory.readInt32((Memory.readInt64(workItemNext)) + 248)) + 1;
                                    break stepGuard;
                                }
                                workItem = Memory.readInt32(options);
                                break stepGuardSecond;
                            }
                        }
                    }
                    workItem = 0;
                }
            }
            Memory.writeInt32(zombie, 40, (workItem));
            Memory.writeInt64(zombie, 44, Memory.readInt64(options, 4));
            workItem = Memory.readInt32(options, 12);
        }
        Memory.writeInt32(zombie, 52, (workItem));
        Memory.writeBlock128(workItemExtra, Memory.readBlock128(workItemEighth));
        Memory.writeInt32(zombie, 80, (workItemFifth));
        Engine.executeHelperVariant776(localDataAux, 1);
        let queryResultAlt = ZombieParticle.processProjectileStepVariant19(workItemEighth, localDataAux);
        Memory.writeUint8(zombie, 84, ((~queryResultAlt) & 1));
        let queryResultAux = ZombieParticle.processProjectileStepVariant22(zombie, localData, localDataNext, localDataAlt, elapsedDuration, computedMetricExtra);
        Memory.writeInt64(zombie, 40, computedMetric);
        Memory.writeInt64(zombie, 48, computedMetricFifth);
        Memory.writeBlock128(workItemExtra, Memory.readBlock128(localDataExtra));
        Memory.writeInt32(zombie, 80, (workItemAlt));
        Memory.writeUint8(zombie, 84, (workItemAux));
        return queryResultAux;
    }

    static processMagnifyingGrassStepVariant10(zombie, target, context, options, outResult, duration) {
        let result = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        Memory.writeBlock128(localDataNext, Memory.readFloat32(target));
        Memory.writeBlock128(localDataAlt, simd_pack_f32x2((0.0 * Memory.readFloat32(target)), ((0.0 - Memory.readFloat32(context)) * Memory.readFloat32(target))));
        Memory.writeBlock128(localDataExtra, Memory.readFloat32(target, 4));
        Memory.writeBlock128(localDataFifth, ((0.0 - Memory.readFloat32(context, 4)) * Memory.readFloat32(target, 4)));
        let computedMetricAux = Math.sin(zombie, duration, (0.0 - Memory.readFloat32(context, 4)), simd_pack_f32x2(0.0, (0.0 - Memory.readFloat32(context))), 0.0);
        Memory.writeFloat64(localData, computedMetricAux);
        let queryResult = Math.cos(duration);
        computedMetricAlt = simd_zip1_2s(Memory.readBlock128(localDataNext), Memory.readBlock128(localDataAlt));
        let computedMetricExtra = simd_pack_f32x2((simd_lane_f32(computedMetricAlt, 0) * (-Memory.readBlock128(localData))), (simd_lane_f32(computedMetricAlt, 1) * (-Memory.readBlock128(localData))));
        let computedMetricFifth = simd_pack_f32x2(((Memory.readFloat32(localDataAlt) * 0.0) + (Memory.readFloat32(localDataExtra) * 0.0)), ((Memory.readFloat32(localDataAux) * 0.0) + (Memory.readFloat32(localDataFifth) * 0.0)));
        let computedMetricSixth = simd_pack_f32x2(((Memory.readFloat32(localDataExtra) * 0.0) * Memory.readFloat32(localData)), (Memory.readFloat32(localDataExtra) * Memory.readFloat32(localData)));
        let computedMetricSeventh = simd_pack_f32x2((((Memory.readFloat32(localDataAlt) * 0.0) + (Memory.readFloat32(localDataExtra) * 0.0)) + 0.0), (((Memory.readFloat32(localDataAux) * 0.0) + (Memory.readFloat32(localDataFifth) * 0.0)) + 1.0));
        let vl0_7_x = (simd_lane_f32(computedMetricAlt, 0) * queryResult) + ((Memory.readFloat32(localDataExtra) * 0.0) * Memory.readFloat32(localData));
        let vl0_8_y = (simd_lane_f32(computedMetricAlt, 1) * queryResult) + (Memory.readFloat32(localDataExtra) * Memory.readFloat32(localData));
        let vl0_9_x = (simd_lane_f32(computedMetricAlt, 0) * (-Memory.readBlock128(localData))) + ((Memory.readFloat32(localDataExtra) * 0.0) * queryResult);
        let vl0_10_y = (simd_lane_f32(computedMetricAlt, 1) * (-Memory.readBlock128(localData))) + (Memory.readFloat32(localDataExtra) * queryResult);
        Memory.writeFloat32(outResult, 24, ((Memory.readBlock128(localDataAlt) + (0.0 * (Memory.readFloat32(localDataExtra) * 0.0))) + 0.0));
        Memory.writeFloat32(outResult, 28, (((Memory.readFloat32(localDataAlt) * 0.0) + (Memory.readFloat32(localDataExtra) * 0.0)) + 0.0));
        Memory.writeFloat32(outResult, 32, (((Memory.readFloat32(localDataAux) * 0.0) + (Memory.readFloat32(localDataFifth) * 0.0)) + 1.0));
        Memory.writeFloat32(outResult, (vl0_7_x + 0.0));
        Memory.writeFloat32(outResult, 4, (vl0_8_y + 0.0));
        Memory.writeFloat32(outResult, 12, (vl0_9_x + 0.0));
        Memory.writeFloat32(outResult, 16, (vl0_10_y + 0.0));
        let computedMetricEighth = (((queryResult * Memory.readFloat32(localDataAux)) + (Memory.readBlock128(localData) * Memory.readBlock128(localDataFifth))) + 0.0) + Memory.readFloat32(zombie);
        let computedMetricNinth = (((queryResult * Memory.readBlock128(localDataFifth)) - (Memory.readBlock128(localData) * Memory.readFloat32(localDataAux))) + 0.0) + Memory.readFloat32(zombie, 4);
        Memory.writeFloat32(outResult, 8, computedMetricEighth);
        Memory.writeFloat32(outResult, 20, computedMetricNinth);
        result = queryResult;
        computedMetric = computedMetricNinth;
        computedMetricNext = computedMetricEighth;
        if ((options & 1) == 0) {
            computedMetricAlt = simd_bit_16b(Memory.readFloat32(context), Memory.readFloat32(target), simd_splat_imm(9223372039002259456));
            elapsedDuration = simd_bit_16b(Memory.readFloat32(context, 4), Memory.readFloat32(target, 4), simd_splat_imm(9223372039002259456));
            Memory.writeFloat32(outResult, 8, (computedMetricNext + computedMetricAlt));
            Memory.writeFloat32(outResult, 20, (computedMetric + elapsedDuration));
        }
        return result;
    }

    static processMagnifyingGrassStepVariant11(zombie, target, context, targetX) {
        let localData = 0, localDataNext = 0;
        Memory.writeFloat32(localData, targetX);
        Memory.writeFloat32(localDataNext, targetX);
        let queryResult = ZombieParticle.processMagnifyingGrassStepVariant10(zombie, computedMetric, target, (context & 1));
        return queryResult;
    }

    static processProjectileStepVariant16(zombie) {
        return (Memory.readInt64(zombie, 16)).canStackOnTile();
    }

    static processProjectileStepVariant19(zombie, target) {
        let result = 0, workItem = 0;
        result = zombie;
        workItem = target;
        if ((Memory.readInt32(result)) == (Memory.readInt32(workItem))) {
            if ((Memory.readInt32(result, 4)) != (Memory.readInt32(workItem, 4))) {
                return 0;
            }
            if ((Memory.readInt32(result, 8)) != (Memory.readInt32(workItem, 8))) {
                return 0;
            }
            return (Memory.readInt32(result, 12)) == (Memory.readInt32(workItem, 12));
        }
        return 0;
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
                        Memory.writeBlock128(localDataSlot16, Memory.readBlock128(ZombieParticle.staticDescriptorPrimary));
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
                                healthThresholdExtra = ZombieParticle.processGraveBusterStepVariant15(zombie, target, Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8), localDataSlot16, localDataSixth, (computedMetricTenth & 1), computedMetric, simd_pack_f32x2((vl6_9_x + vl6_11_x), (vl6_10_y + vl6_12_y)), computedMetricNext, ((Memory.readFloat32(zombie, 136) * healthThresholdAlt) + (Memory.readFloat32(zombie, 140) * healthThresholdAux)));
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
                                    computedMetricSlot41 = ZombieParticle.processProjectileStepVariant22(target, Memory.readInt64(workItemFifth), localDataTenth, localDataAux, 0.0, 0.0);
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

    static processProjectileStepVariant22(zombie, target, context, duration, targetX) {
        (zombie.facingDirection).onPostSerialize(zombie + 104);
        return (zombie.facingDirection).handleVirtualRealObjectStepSixth(target, context, (zombie + 40), (((Memory.readUint8(zombie, 84)) == 0) ? ZombieParticle.staticDescriptorPrimary : (zombie + 56)), Memory.readInt32(zombie, 80), (Memory.readFloat32(zombie, 16) + duration), (Memory.readFloat32(zombie, 20) + targetX));
    }

}
