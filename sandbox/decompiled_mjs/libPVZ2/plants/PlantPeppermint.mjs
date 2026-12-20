/**
 * PlantPeppermint extends PlantEmpowermint
 * Hierarchy: PlantPeppermint -> PlantEmpowermint -> PlantFramework -> RtObject
 */
"use strict";

export class PlantPeppermint extends PlantEmpowermint {
    constructor() {
        super();
        this.fireEndTime = null;
        this.lastFireDamageTick = null;
        this.fireActive = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let workItemExtra = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = PlantPeppermint.ClassDescriptor;
        this.processPeppermintStep();
        workItem = this.cachedHandle;
        if (workItem != 0) {
            workItemAlt = this.cachedHandleSecondary;
            if (workItemAlt != workItem) {
                workItemNext = workItemAlt;
                do {
                    workItemExtra = workItemNext;
                    workItemNext = workItemNext - 24;
                    workItemAux = Memory.readInt64(workItemExtra - 24);
                    if (Memory.readInt64(workItemNext) != 0) {
                        entityWeakRef = Memory.readInt64(workItemAlt - 16);
                        if (entityWeakRef != workItemAux) {
                            do {
                                WeakRef.clear(entityWeakRef - 8);
                                entityWeakRef = entityWeakRef - 8;
                            } while (workItemAux != entityWeakRef);
                            result = Memory.readInt64(workItemNext);
                        } else {
                            result = workItemAux;
                        }
                        Memory.writeInt64(workItemAlt - 16, workItemAux);
                        Memory.release(result);
                    }
                    workItemAlt = workItemNext;
                } while (workItemAlt != workItem);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItem;
                Memory.release(result);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandleSecondary = workItem;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let timeMgr = 0;
        this.powerUpFlags = 8;
        timeMgr = TimeManager.getInstance();
        this.fireActive = 0;
        this.fireEndTime = Number.MAX_VALUE;
        this.lastFireDamageTick = BitUtils.toInt32Bits(timeMgr.curTime);
        let queryResult = this.getAsPlantAnimRig_Empowermint(10);
        this.activeEndTime = Number.MAX_VALUE;
        return queryResult;
    }

    executeMeleeOrSpecialAction() {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, allocatedBufferNext = 0, queryResultAlt = 0;
        let result = 0, timeMgr = 0, workItem = 0, workItemNext = 0;
        let props = this.getProps();
        result = props;
        workItem = props;
        if (this.fireActive != 0) {
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime > this.fireEndTime) {
                queryResult = this.processPeppermintStep();
                this.fireActive = 0;
                result = queryResult;
            } else {
                if (timeMgr == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    queryResultNext = Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(workItemNext, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                    result = queryResultNext;
                    timeMgr = allocatedBuffer;
                }
                if (timeMgr.curTime > (this.lastFireDamageTick + Memory.readFloat32(workItem, 512))) {
                    if (timeMgr == 0) {
                        allocatedBufferNext = Memory.allocate(104);
                        Memory.fill(allocatedBufferNext, 0, 104);
                        Memory.writeInt64(workItemNext, 16, allocatedBufferNext);
                        Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                        timeMgr = allocatedBufferNext;
                    }
                    this.lastFireDamageTick = BitUtils.toInt32Bits(timeMgr.curTime);
                    queryResultAlt = this.processPeppermintStepTertiary();
                    result = queryResultAlt;
                }
            }
        }
        if (this.state == 11) {
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime > this.activeEndTime) {
                return this.getAsPlantAnimRig_Empowermint(12);
            }
        }
        return result;
    }

    handleVirtualEmpowermintStepFourth() {
        let result = 0, timeMgr = 0;
        this.processPOPANIMEFFECTSFIREPEASHOOTER();
        timeMgr = TimeManager.getInstance();
        let props = this.getProps();
        this.fireEndTime = timeMgr.curTime + Memory.readFloat32(props, 508);
        result = props;
        timeMgr = TimeManager.getInstance();
        this.fireActive = 1;
        this.lastFireDamageTick = BitUtils.toInt32Bits(timeMgr.curTime);
        return result;
    }

    static processFirePeashooterStepTertiary(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemSixth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, entityWeakRefNext = 0, workItemExtra = 0, workItemFifth = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemNext = Memory.readInt64(zombie);
        entityWeakRef = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        workItemAux = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemFifth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemFifth == 0) {
                            workItemAlt = 0;
                            break stepGuard;
                        }
                        if ((workItemFifth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemFifth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemFifth << 3);
                workItemAlt = allocatedBuffer;
            }
            queryResultNext = WeakRef.copyHandle((workItemAlt + (entityWeakRef << 3)), target);
            result = queryResultNext;
            workItemSixth = entityWeakRef;
            entityWeakRef = workItemAlt + (entityWeakRef << 3);
            workItemAux = (workItemAlt + (workItemSixth << 3)) + 8;
            entityWeakRefNext = Memory.readInt64(zombie);
            workItemExtra = Memory.readInt64(zombie, 8);
            if (workItemExtra != entityWeakRefNext) {
                do {
                    WeakRef.initEmpty(entityWeakRef - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRef - 8), (workItemExtra - 8));
                    result = queryResultAlt;
                    entityWeakRef = entityWeakRef - 8;
                    workItemExtra = workItemExtra - 8;
                } while (entityWeakRefNext != workItemExtra);
                entityWeakRefNext = Memory.readInt64(zombie, 8);
                workItemExtra = Memory.readInt64(zombie);
            } else {
                workItemExtra = entityWeakRefNext;
            }
            Memory.writeInt64(zombie, entityWeakRef);
            Memory.writeInt64(zombie, 8, workItemAux);
            Memory.writeInt64(zombie, 16, (workItemAlt + (workItemFifth << 3)));
            if (entityWeakRefNext != workItemExtra) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefNext - 8);
                    result = queryResultAux;
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (workItemExtra != entityWeakRefNext);
            }
            if (workItemExtra != 0) {
                return Memory.release(workItemExtra);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processFirePeashooterStepEighth(zombie, target) {
        let queryResult = 0;
        let result = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        result = zombie;
        if (target != 0) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (target + 8));
            WeakRef.copy(entityWeakRef, entityWeakRefNext);
            WeakRef.assign((zombie + 592), entityWeakRef);
            WeakRef.clear(entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRefNext);
            result = queryResult;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 608);
        }
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantPeppermint.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantPeppermint.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantPeppermint.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1784, rtClassNext);
                rtClassAlt = PlantFramework.getStaticClass();
                rtClassNext.initializeRtClass("PlantEmpowermint", rtClassAlt, PlantEmpowermint.createInstance);
                PlantEmpowermint.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1784);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PlantPeppermint", workItem, PlantPeppermint.createInstance);
            PlantPeppermint.registerReflectionVariant2();
            result = Memory.readInt64(PlantPeppermint.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantPeppermint", 96);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PeppermintProps", 520);
        }
    }

    processPeppermintStep() {
        let queryResult = 0, isMatch = 0, queryResultNext = 0, allocatedBuffer = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let computedMetric = 0.0;
        let localData = 0;
        result = this;
        workItem = this.cachedHandle;
        workItemAux = this.cachedHandleSecondary;
        if (result.cachedHandle != result.cachedHandleSecondary) {
            workItemFifth = TimeMgr.ClassDescriptor;
            workItemSixth = 1;
            computedMetric = 0.0;
            do {
                queryResult = PlantPeppermint.processPeppermintStepFourth(localData, workItem);
                result = queryResult;
                if (workItemNext != workItemSeventh) {
                    do {
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, workItemNext);
                        isMatch = WeakRef.isValid(entityWeakRef);
                        if ((isMatch & 1) != 0) {
                            resolvedEntity = WeakRef.resolve(entityWeakRef);
                            queryResultNext = Engine.executeHelperVariant62(resolvedEntity);
                            resolvedEntity = queryResultNext;
                            workItemAlt = Memory.readInt64(workItemExtra, 16);
                            if (workItemAlt == 0) {
                                allocatedBuffer = Memory.allocate(104);
                                Memory.fill(allocatedBuffer, 0, 104);
                                Memory.writeInt64(workItemExtra, 16, allocatedBuffer);
                                Memory.writeInt64(allocatedBuffer, workItemFifth);
                                workItemAlt = allocatedBuffer;
                            }
                            Memory.writeUint8(resolvedEntity, 604, (workItemSixth));
                            Memory.writeFloat32(resolvedEntity, 600, (workItemAlt.entityFlags + computedMetric));
                        }
                        queryResultAlt = WeakRef.clear(entityWeakRef);
                        result = queryResultAlt;
                        workItemNext = workItemNext + 8;
                    } while (workItemSeventh != workItemNext);
                }
                if (workItemNext != 0) {
                    if (resolvedEntity != workItemNext) {
                        do {
                            WeakRef.clear(resolvedEntity - 8);
                            resolvedEntity = resolvedEntity - 8;
                        } while (workItemNext != resolvedEntity);
                        result = localData;
                    } else {
                        result = workItemNext;
                    }
                    queryResultAux = Memory.release(result);
                    result = queryResultAux;
                }
                workItem = workItem + 24;
            } while (workItem != workItemAux);
        }
        return result;
    }

    static processPeppermintStepSecondary(zombie) {
        let workItemExtra = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie);
        if (Memory.readInt64(result) != 0) {
            workItemAlt = Memory.readInt64(zombie, 8);
            if (workItemAlt == workItem) {
                result = workItem;
                Memory.writeInt64(zombie, 8, workItem);
                return Memory.release(result);
            }
            workItemNext = workItemAlt;
            do {
                workItemExtra = workItemNext;
                workItemNext = workItemNext - 24;
                workItemAux = Memory.readInt64(workItemExtra - 24);
                if (Memory.readInt64(workItemNext) != 0) {
                    entityWeakRef = Memory.readInt64(workItemAlt - 16);
                    if (entityWeakRef != workItemAux) {
                        do {
                            WeakRef.clear(entityWeakRef - 8);
                            entityWeakRef = entityWeakRef - 8;
                        } while (workItemAux != entityWeakRef);
                        result = Memory.readInt64(workItemNext);
                    } else {
                        result = workItemAux;
                    }
                    Memory.writeInt64(workItemAlt - 16, workItemAux);
                    Memory.release(result);
                }
                workItemAlt = workItemNext;
            } while (workItemAlt != workItem);
            result = Memory.readInt64(zombie);
            Memory.writeInt64(zombie, 8, workItem);
            return Memory.release(result);
        }
        return result;
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<PeppermintProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processPeppermintStepTertiary() {
        let queryResult = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        let props = this.getProps();
        Memory.fill((localData + 24), 0, 100, localData);
        localData = this.plant;
        this.getProjectileTypeOverride(0, 2048, localDataExtra);
        workItemNext = this;
        resolvedEntity = props;
        if (workItemNext != workItemAlt) {
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, workItemNext);
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                resolvedEntity.onAttackAnimationComplete(localData);
                WeakRef.clear(entityWeakRef);
                workItemNext = workItemNext + 8;
            } while (workItemAlt != workItemNext);
        }
        if (workItemNext != 0) {
            if (resolvedEntity != workItemNext) {
                do {
                    WeakRef.clear(resolvedEntity - 8);
                    resolvedEntity = resolvedEntity - 8;
                } while (workItemNext != resolvedEntity);
                result = localDataExtra;
            } else {
                result = workItemNext;
            }
            Memory.release(result);
        }
        if (workItemNext != 0) {
            workItem = localDataSixth;
            if (workItem != workItemNext) {
                resolvedEntity = workItem;
                do {
                    resolvedEntity = resolvedEntity - 24;
                    if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = resolvedEntity;
                } while (workItemNext != workItem);
                result = localDataFifth;
            } else {
                result = workItemNext;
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
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    processPOPANIMEFFECTSFIREPEASHOOTER() {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let allocatedBuffer = 0, board = 0, rtClass = 0, rtClassNext = 0, rtClassAlt = 0, queryResult = 0, queryResultNext = 0, allocatedBufferNext = 0, queryResultAlt = 0, workItem = 0, computedMetric = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0, workItemExtra = 0, workItemFifth = 0, entityWeakRef = 0, workItemSixth = 0, typeDirectory = 0, workItemSeventh = 0, computedMetricNext = 0;
        let computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        Memory.writeBlock128(localDataNext, Memory.readBlock128("POPANIM_EFFECTS_FIREPEASHOOTER_FIRE"));
        Memory.writeBlock128(localDataAlt, Memory.readBlock128("1"));
        Memory.writeBlock128(localData, Memory.readBlock128("POPANIM_EFFECTS_FIREPEASHOOTER_FIRE" + 16));
        resolvedEntity = 0;
        workItemExtra = TimeMgr.ClassDescriptor;
        typeDirectory = 69;
        workItemSeventh = 21065;
        computedMetricAlt = 0.05;
        shouldJumpSecond = false;
        do {
            allocatedBuffer = Memory.allocate(48);
            localDataSixth = allocatedBuffer;
            Memory.writeUint8(allocatedBuffer, 34, (typeDirectory));
            Memory.writeUint16(allocatedBuffer, 32, (workItemSeventh));
            Memory.writeBlock128(localDataAux, Memory.readBlock128(localDataAlt));
            Memory.writeUint8(allocatedBuffer, 35, 0);
            Memory.writeBlock128(allocatedBuffer, Memory.readBlock128(localDataNext));
            Memory.writeBlock128(allocatedBuffer + 16, Memory.readBlock128(localData));
            Engine.executeHelperVariant468(localDataAux, entityWeakRefAlt);
            Board.getCurrent();
            queryResultAux = BoardEntity.computeRenderOrder(414000, (resolvedEntity), 1);
            localDataAux = 0;
            localDataFifth = 0;
            localDataSixth = 0;
            workItemAux = -1;
            entityWeakRef = queryResultAux;
            do {
                board = Board.getCurrent();
                rtClass = Effect_PopAnim.getStaticClass();
                queryResultExtra = Board.spawnEffectPopAnim(board, rtClass);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, (queryResultExtra + 8));
                WeakRef.initEmpty(entityWeakRefAux);
                WeakRef.copyAssign(entityWeakRefAux, entityWeakRefNext);
                result = localDataFifth;
                workItemSixth = queryResultExtra;
                if (result < localDataSixth) {
                    WeakRef.copyHandle(result, entityWeakRefAux);
                    localDataFifth = localDataFifth + 8;
                } else {
                    PlantPeppermint.processFirePeashooterStepTertiary(localDataAux, entityWeakRefAux);
                }
                WeakRef.clear(entityWeakRefAux);
                WeakRef.clear(entityWeakRefNext);
                typeDirectory = WeakRef.resolve(entityWeakRefAlt);
                if (Memory.readInt64(workItemFifth, 4040) == 0) {
                    rtClassNext = RtClass.create();
                    Memory.writeInt64(workItemFifth, 4040, rtClassNext);
                    rtClassAlt = PopAnimRig.getStaticClass();
                    rtClassNext.initializeRtClass("EffectAnimRig_FirePeashooterFireSquare", rtClassAlt, EffectAnimRig_FirePeashooterFireSquare.createInstance);
                    PlantPeppermint.registerReflection();
                }
                EffectPopAnim.attachRig(workItemSixth, typeDirectory);
                Memory.writeInt32(workItemSixth, 28, (entityWeakRef));
                queryResult = Engine.executeHelperVariant62(workItemSixth);
                PlantPeppermint.processFirePeashooterStepEighth(queryResult, workItemSixth);
                queryResultNext = Engine.executeHelperVariant62(workItemSixth);
                workItemSixth = queryResultNext;
                typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                if (typeDirectory == 0) {
                    allocatedBufferNext = Memory.allocate(104);
                    Memory.fill(allocatedBufferNext, 0, 104);
                    Memory.writeInt64(engine.plantTypeDirectory, allocatedBufferNext);
                    Memory.writeInt64(allocatedBufferNext, workItemExtra);
                    typeDirectory = allocatedBufferNext;
                }
                Memory.writeFloat32(workItemSixth, 600, ((((workItemAux) + 1) * computedMetricAlt) + typeDirectory.entityFlags));
                Memory.writeUint8(workItemSixth, 604, 0);
                workItemAux = (workItemAux) + 1;
            } while (workItemAux < 8);
            result = this.cachedHandleSecondary;
            shouldJumpFirst = false;
            if (result != this.cachedHandleTertiary) {
                PlantPeppermint.processPeppermintStepFourth(result, localDataAux);
                this.cachedHandleSecondary = this.cachedHandleSecondary + 24;
                typeDirectory = 69;
                workItemSeventh = 21065;
                if (workItemAux != 0) {
                    shouldJumpFirst = true;
                }
            } else {
                PlantPeppermint.processPeppermintStepFifth(workItemSixth, localDataAux);
                typeDirectory = 69;
                workItemSeventh = 21065;
                if (workItemAux != 0) {
                    if (entityWeakRef != workItemAux) {
                        do {
                            WeakRef.clear(entityWeakRef - 8);
                            entityWeakRef = entityWeakRef - 8;
                        } while (workItemAux != entityWeakRef);
                        result = localDataAux;
                    } else {
                        result = workItemAux;
                    }
                    Memory.release(result);
                }
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
                break;
            }
            queryResultAlt = WeakRef.clear(entityWeakRefAlt);
            workItem = resolvedEntity < 4;
            result = queryResultAlt;
            resolvedEntity = (resolvedEntity) + 1;
        } while (workItem);
        workItemNext = this.cachedHandle;
        workItemAlt = this.cachedHandleSecondary;
        if (workItemAlt == workItemNext) {
            return result;
        }
        workItemAux = 0;
        workItemExtra = 24;
        workItemFifth = 12297829382473034411;
        entityWeakRef = 76;
        computedMetricAlt = -120.0;
        computedMetricAux = -98.0;
        do {
            if (Memory.readInt64((workItemNext + (workItemAux * workItemExtra)) + 8) != Memory.readInt64(workItemNext + (workItemAux * workItemExtra))) {
                workItemSixth = 0;
                typeDirectory = 0;
                workItemSeventh = 232;
                computedMetricExtra = (((workItemAux) * (entityWeakRef)) + 222) + computedMetricAlt;
                do {
                    Memory.writeFloat32(localDataAux, (workItemSeventh + computedMetricAux));
                    Memory.writeFloat32(localDataExtra, computedMetricExtra);
                    localDataFifth = 0;
                    computedMetricNext = Memory.readInt64(workItemNext + (workItemAux * workItemExtra));
                    resolvedEntity = WeakRef.resolve(Memory.readInt64(workItemNext + (workItemAux * workItemExtra)) + workItemSixth);
                    queryResultFifth = EffectPopAnim.setPosition3D(resolvedEntity, localDataAux, -1);
                    computedMetric = Memory.readInt64((Memory.readInt64(computedMetricNext) + (workItemAux * workItemExtra)) + 8) - Memory.readInt64(Memory.readInt64(computedMetricNext) + (workItemAux * workItemExtra));
                    result = queryResultFifth;
                    workItemNext = Memory.readInt64(computedMetricNext);
                    workItemSixth = workItemSixth + 8;
                    typeDirectory = typeDirectory + 1;
                    workItemSeventh = (workItemSeventh) + 64;
                } while ((computedMetric >> 3) > typeDirectory);
                workItemAlt = this.cachedHandleSecondary;
            }
            workItemAux = workItemAux + 1;
        } while ((((workItemAlt - workItemNext) >> 3) * workItemFifth) > workItemAux);
        return result;
    }

    static processPeppermintStepFourth(zombie, target) {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0;
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 0);
        result = Memory.readInt64(target, 8) - Memory.readInt64(target);
        workItemNext = target;
        stepGuard: {
            if (result != 0) {
                workItem = result >> 3;
                if ((workItem >> 61) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(result);
                Memory.writeInt64(zombie, allocatedBuffer);
                Memory.writeInt64(zombie, 8, allocatedBuffer);
                Memory.writeInt64(zombie, 16, (allocatedBuffer + (workItem << 3)));
                result = allocatedBuffer;
                workItem = Memory.readInt64(target);
                entityWeakRef = allocatedBuffer;
                workItemNext = Memory.readInt64(target, 8);
                if (workItem != workItemNext) {
                    do {
                        WeakRef.initEmpty(entityWeakRef);
                        queryResult = WeakRef.copyAssign(entityWeakRef, workItem);
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
                        result = queryResult;
                        workItem = workItem + 8;
                        entityWeakRef = Memory.readInt64(zombie, 8) + 8;
                    } while (workItemNext != workItem);
                }
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processPeppermintStepFifth(zombie, target) {
        let allocatedBuffer = 0, computedMetricAux = 0, workItemSeventh = 0, queryResult = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, computedMetricAlt = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        computedMetric = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 12297829382473034411) + 1;
        computedMetricNext = Memory.readInt64(zombie);
        workItem = 12297829382473034411;
        entityWeakRef = zombie;
        workItemAux = target;
        computedMetricAlt = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 12297829382473034411;
        workItemSixth = 768614336404564650;
        if (computedMetric <= workItemSixth) {
            computedMetricNext = ((Memory.readInt64(zombie, 16) - computedMetricNext) >> 3) * workItem;
            stepGuard: {
                if (computedMetricNext <= (384307168202282324)) {
                    workItemSixth = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                    if (workItemSixth == 0) {
                        workItemExtra = 0;
                        break stepGuard;
                    }
                }
                allocatedBuffer = Memory.allocate((workItemSixth + (workItemSixth << 1)) << 3);
                workItemExtra = allocatedBuffer;
            }
            computedMetricAux = PlantPeppermint.processPeppermintStepFourth((workItemExtra + (computedMetricAlt * 24)), target);
            result = computedMetricAux;
            computedMetric = workItemExtra + (workItemSixth * 24);
            computedMetricNext = (workItemExtra + (computedMetricAlt * 24)) + 24;
            workItemNext = Memory.readInt64(zombie, 8);
            computedMetricAlt = workItemExtra + (computedMetricAlt * 24);
            workItemFifth = Memory.readInt64(zombie);
            if (workItemNext != workItemFifth) {
                workItem = 0;
                workItemAlt = workItemFifth - workItemNext;
                do {
                    Memory.writeInt64((computedMetricAlt + workItem) - 16, 0);
                    Memory.writeInt64((computedMetricAlt + workItem) - 8, 0);
                    Memory.writeInt64((computedMetricAlt + workItem) - 24, 0);
                    Memory.writeBlock128((computedMetricAlt + workItem) - 24, Memory.readBlock128((workItemNext + workItem) - 24));
                    Memory.writeInt64((computedMetricAlt + workItem) - 8, Memory.readInt64((workItemNext + workItem) - 8));
                    Memory.writeInt64((workItemNext + workItem) - 24, 0);
                    Memory.writeInt64((workItemNext + workItem) - 16, 0);
                    Memory.writeInt64((workItemNext + workItem) - 8, 0);
                    workItem = workItem - 24;
                } while (workItemAlt != workItem);
                workItemAux = Memory.readInt64(zombie);
                computedMetricAlt = computedMetricAlt + workItem;
                workItemFifth = Memory.readInt64(zombie, 8);
            } else {
                workItemAux = workItemFifth;
            }
            Memory.writeInt64(zombie, computedMetricAlt);
            Memory.writeInt64(zombie, 8, computedMetricNext);
            Memory.writeInt64(zombie, 16, computedMetric);
            if (workItemFifth != workItemAux) {
                computedMetricAlt = workItemFifth;
                do {
                    workItemSeventh = computedMetricAlt;
                    computedMetricAlt = computedMetricAlt - 24;
                    workItemExtra = Memory.readInt64(workItemSeventh - 24);
                    if (Memory.readInt64(computedMetricAlt) != 0) {
                        entityWeakRef = Memory.readInt64(workItemFifth - 16);
                        if (entityWeakRef != workItemExtra) {
                            do {
                                WeakRef.clear(entityWeakRef - 8);
                                entityWeakRef = entityWeakRef - 8;
                            } while (workItemExtra != entityWeakRef);
                            result = Memory.readInt64(computedMetricAlt);
                        } else {
                            result = workItemExtra;
                        }
                        Memory.writeInt64(workItemFifth - 16, workItemExtra);
                        queryResult = Memory.release(result);
                        result = queryResult;
                    }
                    workItemFifth = computedMetricAlt;
                } while (workItemFifth != workItemAux);
            }
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

}
