/**
 * CollectableSeedPacket extends Collectable
 * Hierarchy: CollectableSeedPacket -> Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class CollectableSeedPacket extends Collectable {
    constructor() {
        super();
        this.seedType = null;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!CollectableSeedPacket._cachedRtClass) {
            CollectableSeedPacket._cachedRtClass = RtClass.create("CollectableSeedPacket", Collectable.getStaticClass());
            CollectableSeedPacket.registerReflection();
        }
        return CollectableSeedPacket._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = CollectableSeedPacket.ClassDescriptor;
        this.secondaryInterface = CollectableSeedPacket.ClassDescriptor + 568;
        WeakRef.clear(this.seedType);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = CollectableSeedPacket.ClassDescriptor;
        this.secondaryInterface = CollectableSeedPacket.ClassDescriptor + 568;
        WeakRef.clear(this.seedType);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStepFifth() {
        let result = 0;
        result = this.cachedHandle;
        if (result != 0) {
            result.destroyAndFree();
            this.cachedHandle = 0;
        }
        Engine.executeHelperVariant259(engine.messageRouter, this);
        return super.handleVirtualGameObjectStepFifth();
    }

    handleVirtualRealObjectStepVariant15(target) {
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let localData = 0;
        this.processCollectableSeedPacketStepSecondary();
        Engine.executeHelperVariant799(target);
        this.processCollectableStepEighth(localData);
        let queryResult = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 1.0);
        Memory.writeBlock128(target + 56, Memory.readBlock128(localData));
        Memory.writeUint8(target, 84, 1);
        computedMetric = simd_scvtf(Memory.readFloat32(this.cachedHandle + 72));
        computedMetricAux = simd_scvtf(Memory.readFloat32(this.cachedHandle + 76));
        computedMetricNext = simd_scvtf(Memory.readFloat32(this.cachedHandle + 72));
        computedMetricAlt = simd_scvtf(Memory.readFloat32(this.cachedHandle + 76));
        let targetY = (((this.positionY - this.positionZ) * queryResult) - (this.scale * (computedMetricAux * 0.5))) - target.entityFlags;
        let targetX = target.positionX * (((this.positionX * queryResult) - (this.scale * (computedMetric * 0.5))) - target.positionZ);
        Engine.executeHelperVariant805(target, this.cachedHandle, (target.positionZ + Math.floor(targetX)), (target.entityFlags + Math.floor(targetY * target.positionY)), (target.positionX * (this.scale * computedMetricNext)), (target.positionY * (this.scale * computedMetricAlt)), (target.entityFlags + Math.floor(targetY * target.positionY)), (target.positionZ + Math.floor(targetX)), (target.positionY * (this.scale * computedMetricAlt)), (target.positionX * (this.scale * computedMetricNext)));
        let queryResultNext = Engine.executeHelperVariant800(target);
        return queryResultNext;
    }

    isTargetableOnBoard() {
        return 501000;
    }

    handleVirtualCollectableSeedPacketStep() {
        return 1;
    }

    handleVirtualCollectableSeedPacketStepSecondary() {
        return 0;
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

    static processCollectableSeedPacketStep(zombie, target) {
        let workItemEighth = 0, workItemNinth = 0, queryResult = 0, computedMetricNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        workItem = target;
        workItemAlt = zombie + 8;
        workItemSixth = Memory.readInt64(zombie, 8);
        if (Memory.readInt64(workItemAlt) != 0) {
            workItemEighth = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            workItemAux = zombie;
            workItemExtra = (((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1);
            workItemFifth = workItemEighth;
            do {
                workItemNinth = (((workItemSixth.positionZ) & 1) == 0) ? ((workItemSixth.positionZ) >> 1) : Memory.readInt64((workItemSixth + 32) + 8);
                workItemNext = workItemSixth + 32;
                computedMetric = workItemSixth.positionZ;
                workItemSeventh = workItemNinth;
                stepGuard: {
                    if (((workItemFifth < workItemSeventh) ? workItemFifth : workItemSeventh) != 0) {
                        queryResult = Memory.compare(((((computedMetric) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNext + 1)), workItemExtra);
                        result = queryResult;
                        if (result != 0) break stepGuard;
                    }
                    result = (workItemSeventh >= workItemFifth) ? (workItemFifth < workItemSeventh) : (~0);
                }
                workItemAux = ((result) < 0) ? workItemAux : workItemSixth;
                workItemSixth = Memory.readInt64(((result) < 0) ? (workItemSixth + 8) : workItemSixth);
            } while (workItemSixth != 0);
            if (workItemAux != zombie) {
                computedMetricNext = (((workItemAux.positionZ) & 1) == 0) ? ((workItemAux.positionZ) >> 1) : Memory.readInt64((workItemAux + 32) + 8);
                workItemNext = workItemAux + 32;
                computedMetric = workItemAux.positionZ;
                workItemSixth = computedMetricNext;
                if (((workItemSixth < workItemFifth) ? workItemSixth : workItemFifth) != 0) {
                    queryResultNext = Memory.compare(workItemExtra, ((((computedMetric) & 1) != 0) ? workItemAux.prevPositionX : (workItemNext + 1)));
                    result = queryResultNext;
                    if (result != 0) {
                        if (((result) & BitUtils.bitMask(31)) != 0) {
                            return zombie;
                        }
                        return workItemAux;
                    }
                }
                if (workItemFifth >= workItemSixth) {
                    return workItemAux;
                }
            }
        }
        return zombie;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CollectableSeedPacket", 472);
        }
    }

    processCollectableSeedPacketStepSecondary() {
        let queryResultNext = 0, queryResultExtra = 0, isMatch = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0, localDataExtra = 0;
        workItemNext = Memory.readInt64(CollectableSeedPacket.staticDescriptorPrimary);
        if (workItemNext == 0) {
            Memory.allocate(808);
            Engine.executeHelperVariant627();
            workItemNext = Memory.readInt64(resolvedEntity, 3360);
        }
        workItemAlt = this.seedType;
        resolvedEntity = WeakRef.resolve(this.seedType);
        let queryResult = Engine.executeHelperVariant628(workItemNext, (resolvedEntity + 8));
        resolvedEntity = queryResult;
        if (this.cachedHandle == 0) {
            queryResultNext = CollectableSeedPacket.processCollectableSeedPacketStepVariant10(workItemNext, resolvedEntity, 0, 0);
            this.cachedHandle = queryResultNext;
        }
        localDataExtra = EngineGlobals.staticSlot58;
        localData = 18446744073709551615;
        localDataAlt = 0;
        localDataNext = 0;
        Memory.writeFloat64(localDataAux, simd_splat_imm(18446744073709551615));
        let queryResultAlt = this.handleVirtualCollectableSeedPacketStepSecondary();
        localDataExtra = queryResultAlt & 1;
        let queryResultAux = this.handleVirtualCollectableSeedPacketStep();
        stepGuard: {
            if ((queryResultAux & 1) != 0) {
                queryResultExtra = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResultExtra, workItemAlt, entityWeakRef);
                isMatch = WeakRef.isNull(entityWeakRef);
                workItemAux = queryResultExtra;
                if ((isMatch & 1) != 0) break stepGuard;
                queryResultFifth = WeakRef.getTableId(entityWeakRef);
                queryResultSixth = ObjectIdManager.getTable(workItemAux, queryResultFifth);
                result = queryResultSixth;
                if (result == 0) break stepGuard;
                queryResultSeventh = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItemAlt = queryResultSeventh;
                WeakRef.clear(entityWeakRef);
                queryResultEighth = Engine.executeHelperVariant403(workItemAlt, -1, -1, 0);
                workItem = Memory.readInt32(queryResultEighth, 64);
                localData = workItem;
                queryResultNinth = CollectableSeedPacket.processCollectableSeedPacketStepVariant11(workItemNext, this.cachedHandle, resolvedEntity, localDataExtra);
                result = queryResultNinth;
                if ((localDataNext & 1) != 0) {
                queryResultTenth = Memory.release(localDataAlt);
                result = queryResultTenth;
                }
                return result;
            }
            workItem = -1;
            localData = workItem;
            queryResultNinth = CollectableSeedPacket.processCollectableSeedPacketStepVariant11(workItemNext, this.cachedHandle, resolvedEntity, localDataExtra);
            result = queryResultNinth;
            if ((localDataNext & 1) != 0) {
                queryResultTenth = Memory.release(localDataAlt);
                result = queryResultTenth;
            }
            return result;
        }
        workItemAlt = 0;
        WeakRef.clear(entityWeakRef);
        queryResultEighth = Engine.executeHelperVariant403(workItemAlt, -1, -1, 0);
        workItem = Memory.readInt32(queryResultEighth, 64);
        localData = workItem;
        queryResultNinth = CollectableSeedPacket.processCollectableSeedPacketStepVariant11(workItemNext, this.cachedHandle, resolvedEntity, localDataExtra);
        result = queryResultNinth;
        if ((localDataNext & 1) != 0) {
        queryResultTenth = Memory.release(localDataAlt);
        result = queryResultTenth;
        }
        return result;
    }

    static processCollectableSeedPacketStepTertiary(zombie) {
        return Memory.readUint8(zombie, 113);
    }

    static processCollectableSeedPacketStepFourth(zombie) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, resolvedEntityAlt = 0, workItemEighth = 0, queryResultEighth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, workItem = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, resolvedEntity = 0, typeDirectory = 0, workItemSeventh = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        resolvedEntity = zombie;
        typeDirectory = Memory.readInt64(CollectableSeedPacket.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getHotUIColorAliasDirectory();
        let queryResultExtra = Engine.executeHelperVariant418((typeDirectory + 8), zombie);
        workItemSeventh = queryResultExtra;
        if ((typeDirectory + 16) != workItemSeventh) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItemSeventh + 56));
        } else {
            WeakRef.initEmpty(entityWeakRef);
        }
        let resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        shouldJumpSecond = false;
        shouldJumpFifth = false;
        if ((resolvedEntityNext & 1) != 0) {
            typeDirectory = WeakRef.resolve(entityWeakRef);
            shouldJumpFirst = false;
            shouldJumpFourth = false;
            if (typeDirectory != 0) {
                typeDirectory = Memory.readInt64(CollectableSeedPacket.staticDescriptorSecondary);
                if (typeDirectory == 0) typeDirectory = TypeDirectory.getHotUIColorDirectory();
                queryResult = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResult, entityWeakRef, entityWeakRefAlt);
                isMatch = WeakRef.isNull(entityWeakRefAlt);
                workItemSeventh = queryResult;
                if ((isMatch & 1) != 0) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    queryResultNext = WeakRef.getTableId(entityWeakRefAlt);
                    queryResultFifth = ObjectIdManager.getTable(workItemSeventh, queryResultNext);
                    result = queryResultFifth;
                    if (result == 0) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                        workItemSeventh = queryResultSixth;
                        shouldJumpFirst = true;
                    }
                }
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
            if (!shouldJumpFifth) {
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
            }
        }
        skipSectionSixth = Boolean(shouldJumpFifth);
        if (!skipSectionSixth) {
            skipSectionThird = Boolean(shouldJumpSecond);
        }
        if (!skipSectionSixth) {
            if (!skipSectionThird) {
                typeDirectory = Memory.readInt64(CollectableSeedPacket.staticDescriptorSecondary);
            }
        }
        if (!skipSectionSixth) {
            if (!skipSectionThird) {
                if (typeDirectory == 0) typeDirectory = TypeDirectory.getHotUIColorDirectory();
            }
        }
        if (!skipSectionSixth) {
            if (!skipSectionThird) {
                queryResultSeventh = Engine.executeHelperVariant419((typeDirectory + 8), zombie);
            }
        }
        if (!skipSectionSixth) {
            if (!skipSectionThird) {
                workItemSeventh = queryResultSeventh;
            }
        }
        if (!skipSectionSixth) {
            if (!skipSectionThird) {
                if ((typeDirectory + 16) != workItemSeventh) {
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, (workItemSeventh + 56));
                } else {
                    WeakRef.initEmpty(entityWeakRefAlt);
                }
            }
        }
        if (!skipSectionSixth) {
            if (!skipSectionThird) {
                WeakRef.assign(entityWeakRefNext, entityWeakRefAlt);
            }
        }
        repeatStep7: while (true) {
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    WeakRef.clear();
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    resolvedEntityAlt = WeakRef.resolve(entityWeakRefNext);
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    if ((resolvedEntityAlt & 1) != 0) {
                        typeDirectory = WeakRef.resolve(entityWeakRefNext);
                        if (typeDirectory != 0) {
                            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                            resolvedEntity = resolvedEntity + 32;
                            WeakRef.clear(entityWeakRef);
                            WeakRef.clear(entityWeakRefNext);
                            return resolvedEntity;
                        }
                    }
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    workItemEighth = (((Memory.readUint8(CollectableSeedPacket.staticDescriptorTertiary)) & 1) == 0) ? ((Memory.readUint8(CollectableSeedPacket.staticDescriptorTertiary)) >> 1) : Memory.readInt64(CollectableSeedPacket.staticDescriptorTertiary + 8);
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    workItemAlt = workItemEighth;
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    workItemAux = CollectableSeedPacket.staticDescriptorTertiary;
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    workItemExtra = Memory.readUint8(CollectableSeedPacket.staticDescriptorTertiary);
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    if (workItemAlt != 0) {
                        workItem = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
                        workItemFifth = (Memory.readUint8(zombie)) >> 1;
                        workItemSixth = Memory.readUint8(zombie);
                        if (workItem == workItemAlt) {
                            workItemNext = (((workItemExtra) & 1) != 0) ? Memory.readInt64(workItemAux, 16) : (workItemAux + 1);
                            if (((workItemSixth) & 1) == 0) {
                                workItemAux = zombie + 1;
                                workItemExtra = -workItemFifth;
                                do {
                                    if ((Memory.readUint8(workItemAux)) != (Memory.readUint8(workItemNext))) {
                                        queryResultAlt = CollectableSeedPacket.processCollectableSeedPacketStepFourth(CollectableSeedPacket.staticDescriptorTertiary);
                                        resolvedEntity = queryResultAlt;
                                        WeakRef.clear(entityWeakRef);
                                        WeakRef.clear(entityWeakRefNext);
                                        return resolvedEntity;
                                    }
                                    workItemNext = workItemNext + 1;
                                    workItemAux = workItemAux + 1;
                                    workItemExtra = workItemExtra + 1;
                                } while (workItemExtra != 0);
                                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                                resolvedEntity = resolvedEntity + 32;
                                WeakRef.clear(entityWeakRef);
                                WeakRef.clear(entityWeakRefNext);
                                return resolvedEntity;
                            }
                            queryResultAux = Memory.compare(Memory.readInt64(zombie, 16));
                            if (queryResultAux == 0) {
                                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                                resolvedEntity = resolvedEntity + 32;
                                WeakRef.clear(entityWeakRef);
                                WeakRef.clear(entityWeakRefNext);
                                return resolvedEntity;
                            }
                        }
                        queryResultAlt = CollectableSeedPacket.processCollectableSeedPacketStepFourth(CollectableSeedPacket.staticDescriptorTertiary);
                        resolvedEntity = queryResultAlt;
                        WeakRef.clear(entityWeakRef);
                        WeakRef.clear(entityWeakRefNext);
                        return resolvedEntity;
                    }
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    resolvedEntity = resolvedEntity + 32;
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    WeakRef.clear(entityWeakRef);
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    WeakRef.clear(entityWeakRefNext);
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    return resolvedEntity;
                }
            }
            skipSectionSixth = false;
            if (!skipSectionThird) {
                workItemSeventh = 0;
            }
            skipSectionThird = false;
            WeakRef.clear(entityWeakRefAlt);
            queryResultEighth = Engine.executeHelperVariant419((typeDirectory + 8), (workItemSeventh + 32));
            workItemSeventh = queryResultEighth;
            if ((typeDirectory + 16) != workItemSeventh) {
                WeakRef.initEmpty(entityWeakRefAux);
                WeakRef.copyAssign(entityWeakRefAux, (workItemSeventh + 56));
            } else {
                WeakRef.initEmpty(entityWeakRefAux);
            }
            WeakRef.assign(entityWeakRefNext, entityWeakRefAux);
            continue repeatStep7;
            break;
        }
    }

    static processCollectableSeedPacketStepFifth(zombie) {
        WeakRef.initEmpty(zombie);
        WeakRef.initEmpty(zombie + 8);
        WeakRef.initEmpty(zombie + 16);
        WeakRef.initEmpty(zombie + 24);
        WeakRef.initEmpty(zombie + 32);
        WeakRef.initEmpty(zombie + 40);
        WeakRef.initEmpty(zombie + 48);
        WeakRef.initEmpty(zombie + 56);
        WeakRef.initEmpty(zombie + 64);
        WeakRef.initEmpty(zombie + 72);
        WeakRef.initEmpty(zombie + 80);
        WeakRef.initEmpty(zombie + 88);
        WeakRef.initEmpty(zombie + 96);
        WeakRef.initEmpty(zombie + 104);
        return WeakRef.initEmpty(zombie + 112);
    }

    static processCollectableSeedPacketStepSixth(target, context) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchNext = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = ObjectIdManager.getInstance();
        RtObjectIdMgr.getInstance(CollectableSeedPacket.staticDescriptorPrimary, entityWeakRefNext);
        ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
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
        if (workItem != 0) {
            queryResultExtra = Engine.executeHelperVariant765();
            isMatchNext = workItem.isInstanceOf(queryResultExtra);
            workItem = ((isMatchNext & 1) != 0) ? workItem : 0;
        }
        WeakRef.clear(entityWeakRefNext);
        WeakRef.copyAssign(target, (workItem + 88));
        Engine.executeHelperVariant630((context + 72), (target + 8), (target + 24));
        Engine.executeHelperVariant630(context, (target + 32), (target + 48));
        Engine.executeHelperVariant630((context + 8), (target + 56), (target + 72));
        Engine.executeHelperVariant630((context + 16), (target + 80), (target + 96));
        Engine.executeHelperVariant630((context + 56), (target + 200), (target + 216));
        Engine.executeHelperVariant630((context + 32), (target + 128), (target + 144));
        Engine.executeHelperVariant630((context + 48), (target + 152), (target + 168));
        Engine.executeHelperVariant630((context + 40), (target + 176), (target + 192));
        Engine.executeHelperVariant630((context + 24), (target + 104), (target + 120));
        Engine.executeHelperVariant630((context + 64), (target + 224), (target + 240));
        Engine.executeHelperVariant630((context + 80), (target + 248), (target + 296));
        Engine.executeHelperVariant630((context + 88), (target + 264), (target + 304));
        Engine.executeHelperVariant630((context + 96), (target + 280), (target + 312));
        Engine.executeHelperVariant630((context + 104), (target + 320), (target + 336));
        let queryResultFifth = Engine.executeHelperVariant630((context + 112), (target + 344), (target + 360));
        return queryResultFifth;
    }

    static processCollectableSeedPacketStepSeventh(zombie) {
        WeakRef.clear(zombie + 112);
        WeakRef.clear(zombie + 104);
        WeakRef.clear(zombie + 96);
        WeakRef.clear(zombie + 88);
        WeakRef.clear(zombie + 80);
        WeakRef.clear(zombie + 72);
        WeakRef.clear(zombie + 64);
        WeakRef.clear(zombie + 56);
        WeakRef.clear(zombie + 48);
        WeakRef.clear(zombie + 40);
        WeakRef.clear(zombie + 32);
        WeakRef.clear(zombie + 24);
        WeakRef.clear(zombie + 16);
        WeakRef.clear(zombie + 8);
        return WeakRef.clear(zombie);
    }

    static processCollectableSeedPacketStepEighth(zombie) {
        WeakRef.initEmpty(zombie);
        WeakRef.initEmpty(zombie + 8);
        WeakRef.initEmpty(zombie + 16);
        WeakRef.initEmpty(zombie + 24);
        WeakRef.initEmpty(zombie + 32);
        return Engine.executeHelperVariant772(zombie + 40);
    }

    static processCollectableSeedPacketStepVariant9(target, context, options) {
        let workItem = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        Memory.writeInt64(target, context);
        WeakRef.copyAssign((target + 8), options);
        let isMatch = WeakRef.isValid(options + 32);
        workItem = options + 32;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            WeakRef.copyAssign((target + 16), (resolvedEntity + 88));
            Memory.writeBlock128(target + 24, Memory.readBlock128(options + 40));
            RtObjectIdMgr.getInstance(CollectableSeedPacket.staticDescriptorPrimary, entityWeakRef);
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            WeakRef.assign((target + 40), entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            Engine.executeHelperVariant630(workItem, (target + 144), (target + 160));
            RtObjectIdMgr.getInstance(CollectableSeedPacket.staticDescriptorPrimary, entityWeakRef);
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            Engine.executeHelperVariant630(entityWeakRefNext, (target + 168), (target + 184));
            WeakRef.clear(entityWeakRefNext);
        }
        Engine.executeHelperVariant630(options, (target + 48), (target + 64));
        Engine.executeHelperVariant630((options + 8), (target + 72), (target + 88));
        Engine.executeHelperVariant630((options + 16), (target + 120), (target + 136));
        let queryResult = Engine.executeHelperVariant630((options + 24), (target + 96), (target + 112));
        return queryResult;
    }

    static processCollectableSeedPacketStepVariant10(target, context, options) {
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let allocatedBuffer = Memory.allocate(344);
        Engine.executeHelperVariant764(allocatedBuffer, Memory.readInt64(engine.app));
        Memory.writeInt32(allocatedBuffer, 24, ((Memory.readInt32(allocatedBuffer, 24)) | 16));
        workItem = (target.renderScale) + (Memory.readInt32(target, 80));
        workItemNext = Memory.readInt32(target, 84);
        workItemAlt = Memory.readInt32(target, 92);
        workItemAux = allocatedBuffer;
        workItemExtra = options;
        workItemFifth = context;
        if (workItemFifth >= 1) {
            computedMetric = workItemFifth / workItem;
        } else {
            computedMetric = 1.0;
        }
        workItemNext = (workItemAlt) + (workItemNext);
        if ((workItemExtra) > 0) {
            computedMetricNext = workItemNext;
            computedMetricAlt = workItemExtra / workItemNext;
        } else {
            computedMetricNext = workItemNext;
            computedMetricAlt = 1.0;
        }
        let workItemSixth = computedMetric;
        computedMetric = (computedMetricAlt < computedMetric) ? computedMetricAlt : computedMetric;
        Memory.writeInt32(workItemAux, 72, (computedMetric * workItem));
        Memory.writeInt32(workItemAux, 76, (computedMetric * computedMetricNext));
        Memory.writeInt64(workItemAux, 120, 0);
        workItemAux.handleVirtualModularRealObjectStepSecondary(1, 1, (computedMetric * computedMetricNext), computedMetricNext, (computedMetric * workItem), workItem);
        return workItemAux;
    }

    static processCollectableSeedPacketStepVariant11(target, context, options) {
        let workItem = 0;
        let healthThreshold = 0.0, computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Engine.executeHelperVariant798(localDataAlt);
        Engine.executeHelperVariant705(localDataAux);
        Engine.executeHelperVariant706(localDataAux);
        Engine.executeHelperVariant808(workItem, localDataAux, 0);
        Engine.executeHelperVariant775(localDataAux, 0, 0, 0, 0);
        CollectableSeedPacket.processBoardStepVariant150(workItem, localDataAux);
        Engine.executeHelperVariant776(localDataAux, 1);
        Memory.writeBlock128(localData, Memory.readBlock128(localDataAux));
        healthThreshold = simd_scvtf(target.maxBaseHealth);
        let computedMetricNext = (context.renderScale) + (Memory.readInt32(context, 80));
        computedMetric = simd_scvtf(Memory.readFloat32(target, 76));
        let computedMetricAlt = (Memory.readInt32(context, 92)) + (Memory.readInt32(context, 84));
        let workItemNext = healthThreshold;
        healthThreshold = ((computedMetric / computedMetricAlt) < (healthThreshold / computedMetricNext)) ? (computedMetric / computedMetricAlt) : (healthThreshold / computedMetricNext);
        let computedMetricAux = CollectableSeedPacket.processCollectableSeedPacketStepVariant16(localDataAlt, healthThreshold, healthThreshold, 0.0, 0.0);
        CollectableSeedPacket.processMintHideFamilyIcon(computedMetricAux, localDataAlt, context, options);
        Engine.executeHelperVariant809(localDataNext);
        let queryResult = Sexy_Graphics.prototype.getRtClass.call(localDataAlt);
        return queryResult;
    }

    static processMintHideFamilyIcon(target, context, options) {
        let queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, computedMetricExtra = 0;
        let computedMetricFifth = 0, vl40_4_x = 0, vl40_5_y = 0, computedMetricSixth = 0, queryResultSlot19 = 0, queryResultSlot20 = 0, targetXNext = 0, queryResultSlot21 = 0, queryResultSlot22 = 0, queryResultSlot23 = 0;
        let queryResultSlot24 = 0, queryResultSlot16 = 0, computedMetricSeventh = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, isMatchNext = 0, computedMetric = 0, isMatchAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchAux = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetricNext = 0.0;
        let computedMetricAlt = 0.0, elapsedDuration = 0.0, computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefNext = 0;
        workItemAlt = options;
        workItemAux = context;
        shouldJumpFourth = false;
        shouldJumpStep9 = false;
        shouldJumpStep12 = false;
        enterBranchStep16 = false;
        while (true) {
            if (enterBranchStep16 || ((Memory.readUint8(workItemAlt, 4)) != 0)) {
                enterBranchStep17 = Boolean(enterBranchStep16);
                if (!enterBranchStep17) {
                    queryResult = ObjectIdManager.getInstance();
                    RtObjectIdMgr.getInstance(CollectableSeedPacket.staticDescriptorPrimary, entityWeakRefNext);
                    ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRef);
                    isMatch = WeakRef.isNull(entityWeakRef);
                    resolvedEntity = Memory.readInt64(target, 112);
                    workItemExtra = queryResult;
                    stepGuard: {
                        if ((isMatch & 1) == 0) {
                            queryResultNext = WeakRef.getTableId(entityWeakRef);
                            queryResultNinth = ObjectIdManager.getTable(workItemExtra, queryResultNext);
                            result = queryResultNinth;
                            if (result != 0) {
                                queryResultTenth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                                workItemExtra = queryResultTenth;
                                break stepGuard;
                            }
                        }
                        workItemExtra = 0;
                    }
                    WeakRef.clear(entityWeakRef);
                    if (workItemExtra != 0) {
                        queryResultAlt = Engine.executeHelperVariant771();
                        isMatchNext = workItemExtra.isInstanceOf(queryResultAlt);
                        workItemExtra = ((isMatchNext & 1) != 0) ? workItemExtra : 0;
                    }
                    WeakRef.clear(entityWeakRefNext);
                    queryResultSlot11 = Engine.executeHelperVariant810(resolvedEntity, workItemExtra);
                    entityWeakRef = 0;
                    localDataAlt = 0;
                    entityWeakRef = 14;
                    localDataAux = 0;
                    queryResultSlot11.handleVirtualGameObjectStep(entityWeakRef, 1);
                    resolvedEntity = queryResultSlot11;
                    Memory.writeFloat64(localDataAux, 5e-324);
                    shouldJumpStep13 = false;
                    if (resolvedEntity != 0) {
                        entityWeakRefNext = Memory.readInt64(target, 104);
                        queryResultSlot12 = resolvedEntity.handleVirtualGameObjectStepSecondary((entityWeakRef + 8), entityWeakRefNext);
                        localDataAux = queryResultSlot12;
                        result = queryResultSlot12;
                        workItem = localDataExtra;
                        workItemExtra = entityWeakRef + 8;
                        if (workItem < result) {
                            entityWeakRef.handleVirtualGameObjectStepTertiary(workItemExtra);
                            result = localDataAux;
                            workItem = localDataExtra;
                        }
                        if ((workItem) >= (result)) {
                            shouldJumpStep13 = true;
                        }
                    }
                    enterBranchStep14 = Boolean(shouldJumpStep13);
                    if (!enterBranchStep14) {
                        resolvedEntity = entityWeakRef + 8;
                    }
                    if (!enterBranchStep14) {
                        shouldJumpThird = false;
                    }
                    if (!enterBranchStep14) {
                        shouldJumpEighth = false;
                    }
                }
                if (enterBranchStep17 || (!enterBranchStep14)) {
                    enterBranchStep18 = Boolean(enterBranchStep17);
                    do {
                        if (!enterBranchStep18) {
                            Engine.executeHelperVariant629(target, context, options);
                            result = entityWeakRef;
                            workItem = localDataExtra;
                            shouldJumpSecond = false;
                            shouldJumpSeventh = false;
                            stepGuardSecond: {
                                shouldJumpFirst = false;
                                shouldJumpSixth = false;
                                if (result != 0) {
                                    workItemNext = localDataAux;
                                    if ((workItem) >= workItemNext) {
                                        shouldJumpSixth = true;
                                    }
                                    if (!shouldJumpSixth) {
                                        result.handleVirtualGameObjectStepFourth(resolvedEntity);
                                        localDataExtra = localDataExtra + 1;
                                        result = entityWeakRef;
                                        workItem = localDataExtra + 1;
                                        if (result == 0) break stepGuardSecond;
                                        if ((workItem) < localDataAux) {
                                            shouldJumpFirst = true;
                                        }
                                    }
                                } else {
                                    localDataExtra = (workItem) + 1;
                                    workItem = (workItem) + 1;
                                }
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                }
                                if (!shouldJumpSeventh) {
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                                break;
                            }
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                                break;
                            }
                        }
                        enterBranchStep16 = false;
                    } while ((workItem) < localDataAux);
                }
                if (!enterBranchStep14) {
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                }
                if (!enterBranchStep14) {
                    shouldJumpStep11 = false;
                }
                if (enterBranchStep14 || (!shouldJumpStep9)) {
                    enterBranchStep15 = Boolean(enterBranchStep14);
                    if (!enterBranchStep15) {
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                        shouldJumpStep10 = false;
                    }
                    if (enterBranchStep15 || (!shouldJumpFourth)) {
                        result = entityWeakRef;
                        if (result != 0) {
                            computedMetric = result.handleVirtualGameObjectStepFifth(entityWeakRef + 8);
                            result = computedMetric;
                        }
                        if ((Memory.readUint8(options, 3)) != 0) {
                            shouldJumpStep10 = true;
                        }
                    }
                    if (shouldJumpStep10) {
                        shouldJumpStep11 = true;
                    }
                }
                if (shouldJumpStep11) {
                    shouldJumpStep12 = true;
                }
            } else {
                queryResultSlot13 = Engine.executeHelperVariant629(target, context, options);
                result = queryResultSlot13;
                if ((Memory.readUint8(options, 3)) != 0) {
                    isMatchAlt = WeakRef.isValid(context + 16);
                    result = isMatchAlt;
                    if ((result & 1) != 0) {
                        queryResultAux = Engine.executeHelperVariant143();
                        queryResultSlot14 = Engine.executeHelperVariant144(queryResultAux, "MintHideFamilyIcon");
                        result = queryResultSlot14;
                        resolvedEntity = queryResultSlot14;
                        if (((resolvedEntity) & 1) == 0) {
                            Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 2);
                            queryResultSlot15 = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 4);
                            Memory.writeUint8(target, 84, 1);
                            Memory.writeBlock128(target + 56, Memory.readBlock128(context + 24));
                            workItemExtra = queryResultSlot15;
                            workItemFifth = queryResultSlot16;
                            resolvedEntity = WeakRef.resolve(context + 40);
                            queryResultExtra = ObjectIdManager.getInstance();
                            ObjectIdManager.lookupHandle(queryResultExtra, (workItemFifth + 88), entityWeakRef);
                            isMatchAux = WeakRef.isNull(entityWeakRef);
                            workItemFifth = queryResultExtra;
                            stepGuardThird: {
                                if ((isMatchAux & 1) == 0) {
                                    queryResultFifth = WeakRef.getTableId(entityWeakRef);
                                    queryResultSlot17 = ObjectIdManager.getTable(workItemFifth, queryResultFifth);
                                    result = queryResultSlot17;
                                    if (result != 0) {
                                        queryResultSlot18 = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                                        workItemFifth = queryResultSlot18;
                                        break stepGuardThird;
                                    }
                                }
                                workItemFifth = 0;
                            }
                            computedMetricAux = simd_scvtf_2s(simd_insert_u32(BitUtils.toFloat32(resolvedEntity), 1, (workItemExtra)));
                            WeakRef.clear(entityWeakRef, simd_insert_u32(BitUtils.toFloat32(resolvedEntity), 1, (workItemExtra)));
                            computedMetricAlt = simd_scvtf_2s(Memory.readFloat64(context, 176));
                            computedMetricExtra = simd_pack_f32x2((simd_lane_f32(computedMetricAlt, 0) * (1061997773)), (simd_lane_f32(computedMetricAlt, 1) * (1061997773)));
                            elapsedDuration = simd_scvtf_2s(Memory.readFloat64(context, 184));
                            computedMetricFifth = simd_pack_f32x2((simd_lane_f32(computedMetricAux, 0) + simd_lane_f32(elapsedDuration, 0)), (simd_lane_f32(computedMetricAux, 1) + simd_lane_f32(elapsedDuration, 1)));
                            vl40_4_x = (simd_lane_f32(computedMetricAlt, 0) * (1061997773)) * (1053609165);
                            vl40_5_y = (simd_lane_f32(computedMetricAlt, 1) * (1061997773)) * (1053609165);
                            elapsedDuration = simd_fcvtzs_2s(computedMetricFifth);
                            computedMetricAlt = simd_fcvtzs_2s(simd_pack_f32x2(vl40_4_x, vl40_5_y));
                            Memory.writeFloat64(entityWeakRef, elapsedDuration);
                            Memory.writeFloat64(localDataAlt, computedMetricAlt);
                            Engine.executeHelperVariant804(target, workItemFifth, entityWeakRef, (context + 168), computedMetricAlt, elapsedDuration, simd_splat_gpr(1053609165));
                            Engine.executeHelperVariant776(entityWeakRef, 1);
                            Memory.writeBlock128((target + 56), Memory.readBlock128(entityWeakRef));
                            Memory.writeUint8(target, 84, 0);
                            resolvedEntity = WeakRef.resolve(context + 16);
                            elapsedDuration = simd_scvtf_2s(Memory.readFloat64(context, 160));
                            computedMetricAlt = simd_scvtf_2s(Memory.readFloat64(context, 152));
                            computedMetricSixth = simd_pack_f32x2((simd_lane_f32(computedMetricAlt, 0) * (1053609165)), (simd_lane_f32(computedMetricAlt, 1) * (1053609165)));
                            elapsedDuration = simd_fcvtzs_2s(simd_pack_f32x2((computedMetricNext + simd_lane_f32(elapsedDuration, 0)), (simd_lane_f32(computedMetricAux, 1) + simd_lane_f32(elapsedDuration, 1))));
                            computedMetricAlt = simd_fcvtzs_2s(computedMetricSixth);
                            Memory.writeFloat64(entityWeakRef, elapsedDuration);
                            Memory.writeFloat64(localDataAlt, computedMetricAlt);
                            queryResultSlot19 = Engine.executeHelperVariant804(target, resolvedEntity, entityWeakRef, (context + 144), computedMetricAlt, elapsedDuration, simd_splat_gpr(1053609165));
                            result = queryResultSlot19;
                        }
                    }
                }
            }
            if (!shouldJumpStep9) {
                enterBranchFifth = Boolean(shouldJumpFourth);
                if (!enterBranchFifth) {
                    localDataAlt = 0;
                }
                if (!enterBranchFifth) {
                    localDataAux = 0;
                }
                if (!enterBranchFifth) {
                    entityWeakRef = 0;
                }
                if (!enterBranchFifth) {
                    workItemNext = context + 192;
                }
                if (!enterBranchFifth) {
                    if (((Memory.readUint8(workItemNext)) & 1) == 0) {
                        localDataAux = Memory.readInt64(workItemNext, 16);
                        Memory.writeBlock128(entityWeakRef, Memory.readBlock128(workItemNext));
                    } else {
                        queryResultSlot20 = Engine.executeHelperVariant19(entityWeakRef, Memory.readInt64(context, 208), Memory.readInt64(context, 200));
                        result = queryResultSlot20;
                    }
                }
                if (!enterBranchFifth) {
                    targetXNext = (((options.positionX) & 1) == 0) ? ((options.positionX) >> 1) : Memory.readInt64((options + 24) + 8);
                }
                if (!enterBranchFifth) {
                    workItem = targetXNext;
                }
                if (!enterBranchFifth) {
                    workItemNext = options + 24;
                }
                if (!enterBranchFifth) {
                    targetX = options.positionX;
                }
                if (!enterBranchFifth) {
                    if (entityWeakRef != workItemNext) {
                        if (workItem != 0) {
                            queryResultSlot21 = Engine.executeHelperVariant27(entityWeakRef, ((((targetX) & 1) == 0) ? (workItemNext + 4) : options.gridCol));
                            result = queryResultSlot21;
                        }
                    }
                }
                if (!enterBranchFifth) {
                    if ((((entityWeakRef & 1) == 0) ? (entityWeakRef >> 1) : localDataAlt) != 0) {
                        queryResultSixth = Engine.executeHelperVariant159(Memory.readInt64(EngineGlobals.staticSlot59));
                        queryResultSlot22 = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 0);
                        queryResultSlot23 = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 0);
                        localData = 0;
                        localDataNext = 0;
                        workItemAlt = queryResultSixth;
                        workItemAux = queryResultSlot22;
                        resolvedEntity = queryResultSlot23;
                        if ((entityWeakRef & 1) == 0) {
                            localDataNext = localDataAux;
                            Memory.writeBlock128(localData, Memory.readBlock128(entityWeakRef));
                        } else {
                            Engine.executeHelperVariant19(localData, localDataAux, localDataAlt);
                        }
                        Engine.executeHelperVariant775("MintHideFamilyIcon", 255, 255, 255, 255);
                        queryResultSlot24 = Plant.processEntityStepVariant22(workItemAlt, target, localData, computedMetricSeventh, 0, workItemAux, resolvedEntity);
                        result = queryResultSlot24;
                        if ((localData & 1) != 0) {
                            queryResultSeventh = Memory.release(localDataNext);
                            result = queryResultSeventh;
                        }
                    }
                }
                if (!enterBranchFifth) {
                    if ((entityWeakRef & 1) != 0) {
                        queryResultEighth = Memory.release(localDataAux);
                        result = queryResultEighth;
                    }
                }
                if (!enterBranchFifth) {
                    return result;
                }
            }
            if (!enterBranchFifth) {
                localDataExtra = (workItem) + 1;
            }
            if (!enterBranchFifth) {
                workItem = (workItem) + 1;
            }
            if (enterBranchFifth || (workItem < (workItemNext))) {
                result.handleVirtualGameObjectStepTertiary(resolvedEntity);
                workItem = localDataExtra;
            }
            enterBranchStep16 = true; continue;
            break;
        }
    }

    static processCollectableSeedPacketStepVariant12(zombie, target) {
        let result = 0;
        result = zombie;
        if (target != 0) {
            CollectableSeedPacket.processCollectableSeedPacketStepVariant12(zombie, Memory.readInt64(target));
            CollectableSeedPacket.processCollectableSeedPacketStepVariant12(zombie, Memory.readInt64(target, 8));
            if (((Memory.readUint8(target, 248)) & 1) != 0) {
                Memory.release(target.gridCellX);
            }
            WeakRef.clear(target + 96);
            WeakRef.clear(target + 72);
            WeakRef.clear(target + 64);
            if (((target.positionZ) & 1) != 0) {
                Memory.release(target.prevPositionX);
            }
            return Memory.release(target);
        }
        return result;
    }

    static processCollectableSeedPacketStepVariant13(zombie, target) {
        let workItemEighth = 0, workItemNinth = 0, queryResult = 0, computedMetricNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        workItem = target;
        workItemAlt = zombie + 8;
        workItemSixth = Memory.readInt64(zombie, 8);
        if (Memory.readInt64(workItemAlt) != 0) {
            workItemEighth = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            workItemAux = zombie;
            workItemExtra = (((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1);
            workItemFifth = workItemEighth;
            do {
                workItemNinth = (((workItemSixth.positionZ) & 1) == 0) ? ((workItemSixth.positionZ) >> 1) : Memory.readInt64((workItemSixth + 32) + 8);
                workItemNext = workItemSixth + 32;
                computedMetric = workItemSixth.positionZ;
                workItemSeventh = workItemNinth;
                stepGuard: {
                    if (((workItemFifth < workItemSeventh) ? workItemFifth : workItemSeventh) != 0) {
                        queryResult = Memory.compare(((((computedMetric) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNext + 1)), workItemExtra);
                        result = queryResult;
                        if (result != 0) break stepGuard;
                    }
                    result = (workItemSeventh >= workItemFifth) ? (workItemFifth < workItemSeventh) : (~0);
                }
                workItemAux = ((result) < 0) ? workItemAux : workItemSixth;
                workItemSixth = Memory.readInt64(((result) < 0) ? (workItemSixth + 8) : workItemSixth);
            } while (workItemSixth != 0);
            if (workItemAux != zombie) {
                computedMetricNext = (((workItemAux.positionZ) & 1) == 0) ? ((workItemAux.positionZ) >> 1) : Memory.readInt64((workItemAux + 32) + 8);
                workItemNext = workItemAux + 32;
                computedMetric = workItemAux.positionZ;
                workItemSixth = computedMetricNext;
                if (((workItemSixth < workItemFifth) ? workItemSixth : workItemFifth) != 0) {
                    queryResultNext = Memory.compare(workItemExtra, ((((computedMetric) & 1) != 0) ? workItemAux.prevPositionX : (workItemNext + 1)));
                    result = queryResultNext;
                    if (result != 0) {
                        if (((result) & BitUtils.bitMask(31)) != 0) {
                            return zombie;
                        }
                        return workItemAux;
                    }
                }
                if (workItemFifth >= workItemSixth) {
                    return workItemAux;
                }
            }
        }
        return zombie;
    }

    static processCollectableSeedPacketStepVariant14(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false;
        let workItem = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        result = zombie;
        workItemAlt = context;
        workItemExtra = zombie + 8;
        workItemSixth = Memory.readInt64(zombie, 8);
        shouldJumpFourth = false;
        shouldJumpStep9 = false;
        enterBranchStep18 = false;
        while (true) {
            if (enterBranchStep18 || (Memory.readInt64(result, 8) != 0)) {
                if (!enterBranchStep18) {
                    workItem = (((Memory.readUint8(workItemAlt)) & 1) == 0) ? ((Memory.readUint8(workItemAlt)) >> 1) : Memory.readInt64(workItemAlt, 8);
                    workItemExtra = result + 8;
                    workItemFifth = (((Memory.readUint8(workItemAlt)) & 1) != 0) ? Memory.readInt64(workItemAlt, 16) : (workItemAlt + 1);
                    workItemSeventh = workItem;
                }
                do {
                    enterBranchStep18 = false;
                    workItemNext = (((workItemSixth.positionZ) & 1) == 0) ? ((workItemSixth.positionZ) >> 1) : Memory.readInt64((workItemSixth + 32) + 8);
                    workItemEighth = workItemNext;
                    workItemNinth = workItemSixth + 32;
                    workItemTenth = workItemSixth.positionZ;
                    shouldJumpThird = false;
                    shouldJumpEighth = false;
                    stepGuard: {
                        shouldJumpSecond = false;
                        shouldJumpSeventh = false;
                        enterBranchStep12 = false;
                        while (true) {
                            if (enterBranchStep12 || (((workItemEighth < workItemSeventh) ? workItemEighth : workItemSeventh) != 0)) {
                                enterBranchStep13 = Boolean(enterBranchStep12);
                                if (!enterBranchStep13) {
                                    queryResult = Memory.compare(workItemFifth, ((((workItemTenth) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNinth + 1)));
                                    result = queryResult;
                                    shouldJumpFirst = false;
                                    shouldJumpSixth = false;
                                }
                                if (enterBranchStep13 || (result != 0)) {
                                    if (!enterBranchStep13) {
                                        if (((result) & BitUtils.bitMask(31)) != 0) break stepGuard;
                                    }
                                    enterBranchStep12 = false;
                                    if (((workItemSeventh < workItemEighth) ? workItemSeventh : workItemEighth) == 0) {
                                        shouldJumpSixth = true;
                                    }
                                    if (!shouldJumpSixth) {
                                        queryResultNext = Memory.compare(((((workItemTenth) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNinth + 1)), workItemFifth);
                                        result = queryResultNext;
                                        if (result == 0) {
                                            shouldJumpSixth = true;
                                        }
                                        if (!shouldJumpSixth) {
                                            if (((result) & BitUtils.bitMask(31)) != 0) {
                                                shouldJumpFirst = true;
                                            }
                                            if (!shouldJumpFirst) {
                                                Memory.writeInt64(target, workItemSixth);
                                                return workItemExtra;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                }
                                if (!shouldJumpSeventh) {
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                            shouldJumpStep11 = false;
                            if (!shouldJumpEighth) {
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                }
                                shouldJumpStep10 = false;
                                if (!shouldJumpThird) {
                                    if (workItemSeventh >= workItemEighth) {
                                        shouldJumpStep10 = true;
                                    }
                                }
                                if (shouldJumpStep10) {
                                    shouldJumpStep11 = true;
                                }
                            }
                            if (shouldJumpStep11) {
                                enterBranchStep12 = true;
                                continue;
                            }
                            break;
                        }
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                    shouldJumpStep15 = false;
                    if (!shouldJumpStep9) {
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                        shouldJumpStep14 = false;
                        if (!shouldJumpFourth) {
                            workItemAux = Memory.readInt64(workItemSixth);
                            if (workItemAux == 0) {
                                Memory.writeInt64(target, workItemSixth);
                                return workItemSixth;
                            }
                            workItemExtra = workItemSixth;
                            workItemSixth = workItemAux;
                            shouldJumpStep14 = true;
                        }
                        if (shouldJumpStep14) {
                            shouldJumpStep15 = true;
                        }
                    }
                } while (shouldJumpStep15);
            }
            if (!shouldJumpStep9) {
                enterBranchFifth = Boolean(shouldJumpFourth);
                if (!enterBranchFifth) {
                    Memory.writeInt64(target, zombie);
                }
                if (!enterBranchFifth) {
                    return workItemExtra;
                }
            }
            shouldJumpStep17 = false;
            if (enterBranchFifth || (workItemEighth < workItemSeventh)) {
                workItemAux = Memory.readInt64(workItemSixth, 8);
                workItemExtra = workItemSixth + 8;
                shouldJumpStep16 = false;
                if (workItemAux != 0) {
                    workItemSixth = workItemAux;
                    shouldJumpStep16 = true;
                }
                if (shouldJumpStep16) {
                    shouldJumpStep17 = true;
                }
            }
            if (shouldJumpStep17) {
                enterBranchStep18 = true;
                continue;
            }
            break;
        }
        Memory.writeInt64(target, workItemSixth);
        return workItemExtra;
    }

    static processCollectableSeedPacketStepVariant15(zombie, context, outResult) {
        let queryResult = 0, allocatedBufferNext = 0;
        let workItem = 0, entityWeakRef = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let allocatedBuffer = Memory.allocate(272);
        Memory.writeInt64(outResult, allocatedBuffer);
        Memory.writeInt64(outResult, 8, (zombie + 8));
        Memory.writeUint8(outResult, 16, 0);
        Memory.writeInt64((allocatedBuffer + 32), 0);
        Memory.writeInt64(allocatedBuffer, 40, 0);
        Memory.writeInt64(allocatedBuffer, 48, 0);
        workItem = Memory.readInt64(context);
        entityWeakRef = allocatedBuffer;
        workItemNext = allocatedBuffer + 32;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(workItemNext, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(workItemNext, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(workItem, 8);
                if (workItemAlt >= -16) break stepGuard;
                workItemAux = Memory.readInt64(workItem, 16);
                if (workItemAlt < 23) {
                    Memory.writeUint8(entityWeakRef, 32, (workItemAlt << 1));
                    workItemExtra = entityWeakRef + 33;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemExtra, workItemAux, workItemAlt);
                        Memory.writeUint8(workItemExtra + workItemAlt, 0);
                        Memory.fill((entityWeakRef + 56), 0, 216);
                        WeakRef.initEmpty(entityWeakRef + 64);
                        WeakRef.initEmpty(entityWeakRef + 72);
                        Engine.executeHelperVariant772(entityWeakRef + 80);
                        WeakRef.initEmpty(entityWeakRef + 96);
                        queryResult = Memory.fill((entityWeakRef + 104), 0, 168);
                        Memory.writeUint8(outResult, 16, 1);
                        return queryResult;
                    }
                    Memory.writeUint8(workItemExtra + workItemAlt, 0);
                    Memory.fill((entityWeakRef + 56), 0, 216);
                    WeakRef.initEmpty(entityWeakRef + 64);
                    WeakRef.initEmpty(entityWeakRef + 72);
                    Engine.executeHelperVariant772(entityWeakRef + 80);
                    WeakRef.initEmpty(entityWeakRef + 96);
                    queryResult = Memory.fill((entityWeakRef + 104), 0, 168);
                    Memory.writeUint8(outResult, 16, 1);
                    return queryResult;
                }
                allocatedBufferNext = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                Memory.writeInt64(entityWeakRef, 40, workItemAlt);
                Memory.writeInt64(entityWeakRef, 48, allocatedBufferNext);
                Memory.writeInt64(entityWeakRef, 32, (((workItemAlt + 16) & 18446744073709551600) | 1));
                workItemExtra = allocatedBufferNext;
                Memory.copy(workItemExtra, workItemAux, workItemAlt);
                Memory.writeUint8(workItemExtra + workItemAlt, 0);
            }
            Memory.fill((entityWeakRef + 56), 0, 216);
            WeakRef.initEmpty(entityWeakRef + 64);
            WeakRef.initEmpty(entityWeakRef + 72);
            Engine.executeHelperVariant772(entityWeakRef + 80);
            WeakRef.initEmpty(entityWeakRef + 96);
            queryResult = Memory.fill((entityWeakRef + 104), 0, 168);
            Memory.writeUint8(outResult, 16, 1);
            return queryResult;
        }
        RuntimeError.throwLengthError(workItemNext);
    }

    static processCollectableSeedPacketStepVariant16(zombie, duration, targetX, targetY, scaleFactor) {
        Memory.writeFloat32(zombie, 24, duration);
        Memory.writeFloat32(zombie, 28, targetX);
        let computedMetric = simd_pack_f32x2((targetY + Memory.readFloat32(zombie, 16)), (scaleFactor + Memory.readFloat32(zombie, 20)));
        Memory.writeFloat32(zombie, 32, (targetY + Memory.readFloat32(zombie, 16)));
        Memory.writeFloat32(zombie, 36, (scaleFactor + Memory.readFloat32(zombie, 20)));
        return;
    }

    static processBoardStepVariant150(zombie, target) {
        (Memory.readInt64(zombie, 8)).onPostSerialize(zombie + 16);
        return (Memory.readInt64(zombie, 8)).getEntityTypeMask(target);
    }

}
