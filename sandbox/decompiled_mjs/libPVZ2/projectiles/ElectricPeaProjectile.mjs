/**
 * ElectricPeaProjectile extends Projectile
 * Hierarchy: ElectricPeaProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ElectricPeaProjectile extends Projectile {
    constructor() {
        super();
        this.boltEffects = [];
        this.boltRadius = null;
        this.boltFrequency = null;
        this.lastBoltTime = null;
        this.boltDamage = null;
        this.targetsAlreadyHit = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!ElectricPeaProjectile._cachedRtClass) {
            ElectricPeaProjectile._cachedRtClass = RtClass.create("ElectricPeaProjectile", Projectile.getStaticClass());
            ElectricPeaProjectile.registerReflection();
        }
        return ElectricPeaProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let isMatch = 0, queryResult = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, resolvedEntity = 0, workItemNext = 0;
        this.classDescriptor = ElectricPeaProjectile.ClassDescriptor;
        this.secondaryInterface = ElectricPeaProjectile.ClassDescriptor + 456;
        workItem = this.boltEffects;
        entityWeakRef = this.boltEffects;
        workItemNext = this.cachedHandle;
        if (entityWeakRef != workItemNext) {
            do {
                isMatch = WeakRef.isValid(entityWeakRef);
                if ((isMatch & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    Board.attachEffectToEntity(resolvedEntity);
                }
                entityWeakRef = entityWeakRef + 8;
            } while (workItemNext != entityWeakRef);
            entityWeakRef = this.boltEffects;
            resolvedEntity = this.cachedHandle;
            if (resolvedEntity != entityWeakRef) {
                do {
                    WeakRef.clear(resolvedEntity - 8);
                    resolvedEntity = resolvedEntity - 8;
                } while (entityWeakRef != resolvedEntity);
            }
        }
        this.cachedHandle = entityWeakRef;
        resolvedEntity = this.targetsAlreadyHit;
        if (resolvedEntity != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != resolvedEntity) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (resolvedEntity != entityWeakRef);
                result = this.targetsAlreadyHit;
            } else {
                result = resolvedEntity;
            }
            this.cachedHandleSecondary = resolvedEntity;
            Memory.release(result);
        }
        resolvedEntity = Memory.readInt64(workItem);
        if (resolvedEntity != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != resolvedEntity) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (resolvedEntity != entityWeakRef);
                result = Memory.readInt64(workItem);
                this.cachedHandle = resolvedEntity;
                Memory.release(result);
                queryResult = super.destroy();
                return queryResult;
            }
            result = resolvedEntity;
            this.cachedHandle = resolvedEntity;
            Memory.release(result);
        }
        queryResult = super.destroy();
        return queryResult;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualRealObjectStepVariant17() {
        let allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, typeDirectory = 0;
        let computedMetric = 0.0;
        let queryResult = super.handleVirtualRealObjectStepVariant17();
        result = queryResult;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = this.lastBoltTime + this.boltFrequency;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            queryResultNext = Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            result = queryResultNext;
            typeDirectory = allocatedBuffer;
        }
        if (computedMetric < typeDirectory.entityFlags) {
            return this.processElectricpeashooter();
        }
        return result;
    }

    onImpactTarget(target) {
        let isMatch = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (target + 8));
        workItem = target + 8;
        workItemNext = this.targetsAlreadyHit;
        workItemAlt = this.cachedHandleSecondary;
        do {
            shouldJumpSecond = false;
            if (workItemAlt != workItemNext) {
                isMatch = WeakRef.areEqual(workItemNext, entityWeakRef);
                shouldJumpFirst = false;
                if ((isMatch & 1) == 0) {
                    workItemNext = workItemNext + 8;
                    shouldJumpFirst = true;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
            }
        } while (shouldJumpSecond);
        WeakRef.clear(entityWeakRef);
        if (workItemAlt == workItemNext) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, workItem);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
            result = this.cachedHandleSecondary;
            if (result < this.cachedHandleTertiary) {
                WeakRef.copyHandle(result, entityWeakRef);
                this.cachedHandleSecondary = this.cachedHandleSecondary + 8;
            } else {
                Engine.executeHelperVariant169(this.targetsAlreadyHit, entityWeakRef);
            }
            WeakRef.clear(entityWeakRef);
            WeakRef.clear(entityWeakRefNext);
            super.onImpactTarget(target);
        }
        return 0;
    }

    static processElectricPeashooterStepFifth(zombie, target, context, duration) {
        let queryResultNext = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        localData = 0;
        localDataAux = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        Memory.writeBlock128(localDataExtra, simd_insert_u64(0.0, 0, ElectricPeaProjectile.staticDescriptorPrimary));
        localDataNext = Memory.readInt64(context);
        Memory.writeFloat32(localDataAlt, (duration * duration));
        Engine.executeHelperVariant194((localDataFifth + 8), localDataAux, localDataFifth);
        let queryResult = Engine.executeHelperVariant189(zombie, target, localDataFifth);
        localDataFifth = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        result = queryResult;
        workItem = target;
        if (zombie != 0) {
            if (workItem != zombie) {
                do {
                    (workItem - 48).destroy();
                    workItem = workItem - 48;
                } while (zombie != workItem);
                result = localData;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = zombie;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static processElectricPeaProjectileStep(zombie) {
        let result = 0, entityWeakRef = 0, workItem = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie);
        if (Memory.readInt64(result) != 0) {
            entityWeakRef = Memory.readInt64(zombie, 8);
            if (entityWeakRef == workItem) {
                result = workItem;
                Memory.writeInt64(zombie, 8, workItem);
                return Memory.release(result);
            }
            do {
                WeakRef.clear(entityWeakRef - 8);
                entityWeakRef = entityWeakRef - 8;
            } while (workItem != entityWeakRef);
            result = Memory.readInt64(zombie);
            Memory.writeInt64(zombie, 8, workItem);
            return Memory.release(result);
        }
        return result;
    }

    static processBloverStepSecondary(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        result = zombie;
        workItem = zombie;
        workItemNext = target;
        workItemAlt = target - zombie;
        if ((workItemNext - result) >= 9) {
            Memory.writeBlock128(localDataNext, Memory.readBlock128(ElectricPeaProjectile.staticDescriptorPrimary));
            NativeRuntime.std_rs_get(localData);
            workItemNext = target - 8;
            if (workItemNext > zombie) {
                workItemAlt = (workItemAlt >> 3) - 1;
                do {
                    localDataAlt = 0;
                    queryResult = Engine.executeHelperVariant65(localDataNext, localData, localDataAlt);
                    result = queryResult;
                    if (result != 0) {
                        Memory.writeInt64(workItem, Memory.readInt64(workItem + (result << 3)));
                        Memory.writeInt64(workItem + (result << 3), Memory.readInt64(workItem));
                    }
                    workItem = workItem + 8;
                    workItemAlt = workItemAlt - 1;
                } while (workItemNext > workItem);
            }
            queryResultNext = NativeRuntime.std_rs_default_rs_default_dtor(localData);
            result = queryResultNext;
        }
        return result;
    }

    static playElectricPeashooterBoltFireSound(zombie, context) {
        let isMatchNext = 0, queryResult = 0, isMatchAlt = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchAux = 0, workItemAlt = 0, queryResultFifth = 0;
        let queryResultSixth = 0, queryResultSeventh = 0, rtClass = 0, isMatchExtra = 0, rtClassNext = 0, isMatchFifth = 0, workItemAux = 0, workItemExtra = 0, rtClassAlt = 0, allocatedBuffer = 0;
        let queryResultNinth = 0, entityWeakRefNext = 0, queryResultEighth = 0;
        let result = 0, audioMgr = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, timeMgr = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, targetX = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        WeakRef.copyAssign(zombie + 136);
        WeakRef.copyAssign((zombie + 144), context);
        let isMatch = WeakRef.isValid(zombie + 136);
        result = isMatch;
        resolvedEntity = zombie + 136;
        resolvedEntityNext = zombie + 144;
        resolvedEntityAlt = zombie;
        if ((result & 1) != 0) {
            isMatchNext = WeakRef.isValid(resolvedEntityNext);
            result = isMatchNext;
            if ((result & 1) != 0) {
                Memory.writeUint8(zombie, 152, 1);
                timeMgr = TimeManager.getInstance();
                Memory.writeFloat32(zombie, 160, (timeMgr.curTime + Memory.readFloat32(zombie, 156)));
                queryResult = ObjectIdManager.getInstance((timeMgr.curTime + Memory.readFloat32(zombie, 156)), Memory.readFloat32(zombie, 156));
                ObjectIdManager.lookupHandle(queryResult, (zombie + 128), entityWeakRefNext);
                isMatchAlt = WeakRef.isNull(entityWeakRefNext);
                timeMgr = queryResult;
                stepGuard: {
                    if ((isMatchAlt & 1) == 0) {
                        queryResultNext = WeakRef.getTableId(entityWeakRefNext);
                        queryResultAlt = ObjectIdManager.getTable(timeMgr, queryResultNext);
                        result = queryResultAlt;
                        if (result != 0) {
                            queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                            timeMgr = queryResultAux;
                            break stepGuard;
                        }
                    }
                    timeMgr = 0;
                }
                WeakRef.clear(entityWeakRefNext);
                Engine.executeHelperVariant368(timeMgr, Memory.readUint8(zombie, 152));
                audioMgr = Memory.readInt64(engine.audioManager);
                if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                AudioSystem.playEvent(audioMgr, "Play_ElectricPeashooter_Bolt_Fire", 0);
                resolvedEntityAlt = WeakRef.resolve(resolvedEntityNext);
                queryResultExtra = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResultExtra, resolvedEntity, entityWeakRefNext);
                isMatchAux = WeakRef.isNull(entityWeakRefNext);
                workItemAlt = resolvedEntityAlt;
                resolvedEntityAlt = queryResultExtra;
                computedMetric = Memory.readFloat32(workItemAlt, 32);
                stepGuardSecond: {
                    if ((isMatchAux & 1) == 0) {
                        queryResultFifth = WeakRef.getTableId(entityWeakRefNext);
                        queryResultSixth = ObjectIdManager.getTable(resolvedEntityAlt, queryResultFifth);
                        result = queryResultSixth;
                        if (result != 0) {
                            queryResultSeventh = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                            resolvedEntityAlt = queryResultSeventh;
                            break stepGuardSecond;
                        }
                    }
                    resolvedEntityAlt = 0;
                }
                WeakRef.clear(entityWeakRefNext);
                targetX = resolvedEntityAlt.positionX;
                localDataAux = resolvedEntityAlt.positionZ;
                resolvedEntityAlt = WeakRef.resolve(resolvedEntityNext);
                if (resolvedEntityAlt != 0) {
                    rtClass = BoardEntity.getStaticClass();
                    isMatchExtra = resolvedEntityAlt.isInstanceOf(rtClass);
                    if ((isMatchExtra & 1) != 0) {
                        resolvedEntityAlt = WeakRef.resolve(resolvedEntityNext);
                        audioMgr = Memory.readInt32(resolvedEntityNext, 104);
                        if ((audioMgr & BitUtils.bitMask(2)) == 0) {
                            resolvedEntityNext.handleVirtualRealObjectStepEighth(entityWeakRefNext);
                            Memory.writeBlock128(resolvedEntityNext + 88, Memory.readBlock128(localData));
                            Memory.writeInt32(resolvedEntityNext, 104, ((Memory.readInt32(resolvedEntityNext, 104)) | 4));
                            audioMgr = (Memory.readInt32(resolvedEntityNext, 104)) | 4;
                        }
                        if (((audioMgr) & BitUtils.bitMask(2)) == 0) {
                            resolvedEntityNext.handleVirtualRealObjectStepEighth(entityWeakRefNext);
                            Memory.writeBlock128(resolvedEntityNext + 88, Memory.readBlock128(localData));
                            Memory.writeInt32(resolvedEntityNext, 104, ((Memory.readInt32(resolvedEntityNext, 104)) | 4));
                        }
                    }
                }
                resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                if (resolvedEntityNext != 0) {
                    rtClassNext = BoardEntity.getStaticClass();
                    isMatchFifth = resolvedEntityNext.isInstanceOf(rtClassNext);
                    if ((isMatchFifth & 1) != 0) {
                        resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                        audioMgr = Memory.readInt32(resolvedEntity, 104);
                        if ((audioMgr & BitUtils.bitMask(2)) == 0) {
                            resolvedEntity.handleVirtualRealObjectStepEighth(entityWeakRefNext);
                            Memory.writeBlock128(resolvedEntity + 88, Memory.readBlock128(localData));
                            Memory.writeInt32(resolvedEntity, 104, ((Memory.readInt32(resolvedEntity, 104)) | 4));
                            audioMgr = (Memory.readInt32(resolvedEntity, 104)) | 4;
                            workItem = BitUtils.toUint32Bits(Memory.readBlock128(localData));
                            workItemNext = BitUtils.toUint32Bits(Memory.readFloat32(localDataFifth));
                        } else {
                            workItem = resolvedEntity.renderScale;
                            workItemNext = resolvedEntity.facingDirection;
                        }
                        workItemAux = (workItem) + ((((workItemNext) >= 0) ? (workItemNext) : ((workItemNext) + 1)) >> 1);
                        computedMetricNext = workItemAux;
                        if (((audioMgr) & BitUtils.bitMask(2)) == 0) {
                            resolvedEntity.handleVirtualRealObjectStepEighth(entityWeakRefNext);
                            Memory.writeInt32(resolvedEntity, 88, localData);
                            Memory.writeFloat64(resolvedEntity, 92, Memory.readFloat64(localDataExtra));
                            Memory.writeInt32(resolvedEntity, 100, localDataSixth);
                            Memory.writeInt32(resolvedEntity, 104, ((Memory.readInt32(resolvedEntity, 104)) | 4));
                            audioMgr = BitUtils.toUint32Bits(Memory.readFloat64(localDataExtra));
                            workItem = localDataSixth;
                        } else {
                            audioMgr = Memory.readInt32(resolvedEntity, 92);
                            workItem = resolvedEntity.teamFlags;
                        }
                        workItemExtra = (audioMgr) + ((((workItem) >= 0) ? (workItem) : ((workItem) + 1)) >> 1);
                        Memory.writeFloat32(targetX, computedMetricNext);
                        Memory.writeFloat32(localDataAlt, (computedMetric + workItemExtra));
                    }
                }
                rtClassAlt = Effect_PopAnim.getStaticClass();
                Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClassAlt);
                allocatedBuffer = Memory.allocate(48);
                localDataNext = allocatedBuffer;
                Memory.writeUint8(allocatedBuffer, 32, 84);
                Memory.writeBlock128(localData, Memory.readBlock128("1"));
                Engine.executeHelperVariant468("POPANIM_EFFECTS_LIGHTNINGREED_HIT", entityWeakRef);
                resolvedEntityNext = queryResultEighth;
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                EffectPopAnim.attachRig(resolvedEntity, resolvedEntityNext, 0);
                WeakRef.clear(entityWeakRef);
                localData = 0;
                localDataFifth = 0;
                localDataNext = 0;
                localData = 8;
                EffectPopAnim.playEffectClip(resolvedEntity, entityWeakRefNext, 0);
                Memory.writeFloat32(localData, (Memory.readFloat32(targetX) + -96.0));
                Memory.writeFloat32(localDataExtra, (Memory.readFloat32(localDataAlt) + -133.0));
                localDataFifth = localDataAux;
                EffectPopAnim.setPosition3D(resolvedEntity, entityWeakRefNext, -1, simd_pack_f32x2((Memory.readFloat32(targetX) + -96.0), (Memory.readFloat32(localDataAlt) + -133.0)), simd_pack_f32x2(-96.0, -133.0));
                queryResultNinth = Engine.executeHelperVariant72(targetX);
                Memory.writeInt32(resolvedEntity, 28, (queryResultNinth + 1));
                result = queryResultNinth;
            }
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ElectricPeaProjectile", 440);
        }
    }

    static processElectricPeaProjectileStepSecondary(zombie) {
        let result = 0, entityWeakRef = 0, workItem = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie);
        if (Memory.readInt64(result) != 0) {
            entityWeakRef = Memory.readInt64(zombie, 8);
            if (entityWeakRef == workItem) {
                result = workItem;
                Memory.writeInt64(zombie, 8, workItem);
                return Memory.release(result);
            }
            do {
                WeakRef.clear(entityWeakRef - 8);
                entityWeakRef = entityWeakRef - 8;
            } while (workItem != entityWeakRef);
            result = Memory.readInt64(zombie);
            Memory.writeInt64(zombie, 8, workItem);
            return Memory.release(result);
        }
        return result;
    }

    processElectricpeashooter() {
        let queryResultAux = 0, queryResultExtra = 0;
        let enterBranchFirst = false, shouldJumpSecond = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, typeDirectory = 0, entityWeakRef = 0, timeMgr = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetric = 0.0;
        let localData = 0, typeDirectoryNext = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, localDataNext = 0, localDataAlt = 0, targetX = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRefSixth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0;
        entityWeakRef = this;
        timeMgr = TimeManager.getInstance();
        this.lastBoltTime = BitUtils.toInt32Bits(timeMgr.curTime);
        localDataAux = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        localDataNext = 0;
        localDataAlt = 0;
        targetX = this.positionX;
        ElectricPeaProjectile.processElectricPeashooterStepFifth(localDataNext, 2, targetX, (this.boltRadius * 64.0));
        ElectricPeaProjectile.processBloverStepSecondary(localDataNext, localDataAlt);
        computedMetric = 64.0;
        stepGuard: {
            if (workItemExtra != workItemFifth) {
                typeDirectoryNext = ObjectTypeDirectory_PlantType.ClassDescriptor;
                typeDirectory = ObjectTypeDirectory_PlantType.ClassDescriptor;
                resolvedEntity = this.boltEffects;
                workItemAlt = entityWeakRefSixth | 1;
                workItemAux = this.cachedHandle;
                do {
                    timeMgr = Memory.readInt64(workItemExtra);
                    if (timeMgr != 0) {
                        workItem = Memory.readInt64(ElectricPeaProjectile.staticDescriptorPrimary);
                        workItemSixth = Memory.readInt64((Memory.readInt64(timeMgr)) + 744);
                        if (workItem == 0) {
                            allocatedBuffer = Memory.allocate(64);
                            Memory.writeInt64(ElectricPeaProjectile.staticDescriptorPrimary, allocatedBuffer);
                            Memory.writeInt64(allocatedBuffer, 24, 0);
                            Memory.writeInt64(allocatedBuffer, 32, 0);
                            Memory.writeInt64(allocatedBuffer, typeDirectoryNext);
                            Memory.writeInt64((allocatedBuffer + 16), 0);
                            Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
                            Memory.writeInt64(allocatedBuffer, 40, 0);
                            Memory.writeInt64(allocatedBuffer, 48, 0);
                            Memory.writeUint8(allocatedBuffer, 56, 0);
                            Memory.writeInt32(allocatedBuffer, 60, -1);
                            workItem = allocatedBuffer;
                        }
                        entityWeakRefSixth = 0;
                        localDataSixth = 0;
                        entityWeakRefSixth = 36;
                        localDataSeventh = 0;
                        queryResultAux = Engine.executeHelperVariant28((workItem + 8), entityWeakRefSixth);
                        workItemNext = queryResultAux;
                        if ((workItem + 16) != workItemNext) {
                            WeakRef.initEmpty(entityWeakRefNext);
                            WeakRef.copyAssign(entityWeakRefNext, (workItemNext + 56));
                        } else {
                            WeakRef.initEmpty(entityWeakRefNext);
                        }
                        WeakRef.initEmpty(entityWeakRefFifth);
                        WeakRef.copyAssign(entityWeakRefFifth, entityWeakRefNext);
                        queryResultExtra = FunctionPointer.invoke(workItemSixth)(timeMgr, entityWeakRefFifth);
                        WeakRef.clear(entityWeakRefFifth);
                        WeakRef.clear(entityWeakRefNext);
                        typeDirectory = entityWeakRefSixth;
                        workItem = queryResultExtra;
                        if ((typeDirectory & 1) != 0) {
                            Memory.release(localDataSeventh);
                        }
                        if (((workItem) & 1) != 0) {
                            typeDirectory = localDataExtra - localDataAux;
                            if (typeDirectory >= (Memory.readInt64(workItemAux) - Memory.readInt64(resolvedEntity))) break stepGuard;
                            WeakRef.initEmpty(entityWeakRefNext);
                            WeakRef.copyAssign(entityWeakRefNext, (timeMgr + 8));
                            WeakRef.initEmpty(entityWeakRefSixth);
                            WeakRef.copyAssign(entityWeakRefSixth, entityWeakRefNext);
                            result = localDataExtra;
                            if (result < localDataFifth) {
                                WeakRef.copyHandle(result, entityWeakRefSixth);
                                localDataExtra = localDataExtra + 8;
                            } else {
                                Engine.executeHelperVariant169(localDataAux, entityWeakRefSixth);
                            }
                            WeakRef.clear(entityWeakRefSixth);
                            WeakRef.clear(entityWeakRefNext);
                        }
                    }
                    workItemExtra = workItemExtra + 8;
                } while (workItemFifth != workItemExtra);
            } else {
                resolvedEntity = this.boltEffects;
                workItemAux = this.cachedHandle;
            }
        }
        if ((typeDirectory - "electricpeashooter") < (Memory.readInt64(workItemAux) - Memory.readInt64(resolvedEntity))) {
            localDataSixth = 0;
            localDataSeventh = 0;
            entityWeakRefSixth = 0;
            ElectricPeaProjectile.processElectricPeashooterStepFifth(entityWeakRefSixth, 4, targetX, (this.boltRadius * computedMetric));
            ElectricPeaProjectile.processBloverStepSecondary(entityWeakRefSixth, localDataSixth);
            if (timeMgr != workItem) {
                do {
                    typeDirectory = localDataExtra - localDataAux;
                    shouldJumpSecond = false;
                    if (typeDirectory < (Memory.readInt64(workItemAux) - Memory.readInt64(resolvedEntity))) {
                        typeDirectory = Memory.readUint8((Memory.readInt64(timeMgr)) + 36);
                        workItemNext = Memory.readInt64(timeMgr);
                        if ((typeDirectory & BitUtils.bitMask(1)) != 0) {
                            WeakRef.initEmpty(entityWeakRefExtra);
                            WeakRef.copyAssign(entityWeakRefExtra, (workItemNext + 8));
                            WeakRef.initEmpty(entityWeakRefNext);
                            WeakRef.copyAssign(entityWeakRefNext, entityWeakRefExtra);
                            result = localDataExtra;
                            if (result < localDataFifth) {
                                WeakRef.copyHandle(result, entityWeakRefNext);
                                localDataExtra = localDataExtra + 8;
                            } else {
                                Engine.executeHelperVariant169(localDataAux, entityWeakRefNext);
                            }
                            WeakRef.clear(entityWeakRefNext);
                            WeakRef.clear(entityWeakRefExtra);
                        }
                        timeMgr = timeMgr + 8;
                        if (workItem != timeMgr) {
                            shouldJumpSecond = true;
                        }
                    }
                } while (shouldJumpSecond);
            }
            if (timeMgr != 0) {
                Memory.release(timeMgr);
            }
        }
        enterBranchFirst = false;
        while (true) {
            if (enterBranchFirst || (typeDirectory == "electricpeashooter")) {
                enterBranchFirst = false;
                result = localDataNext;
                if (result != 0) {
                    localDataAlt = result;
                    queryResult = Memory.release(result);
                    result = queryResult;
                }
                if ("electricpeashooter" == 0) return result;
                if (this == "electricpeashooter") {
                    result = workItemAlt;
                    queryResultNext = Memory.release(result);
                    return queryResultNext;
                }
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while ("electricpeashooter" != entityWeakRef);
                result = localDataAux;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            timeMgr = this.thisPtr;
            workItem = this.plantFamilies;
            workItemNext = entityWeakRefSixth + 16;
            workItemAux = 0;
            workItemExtra = entityWeakRefSixth + 96;
            do {
                workItemAlt = this.boltEffects;
                resolvedEntity = WeakRef.resolve(this.boltEffects + (workItemAux << 3));
                WeakRef.initEmpty(entityWeakRefAux);
                WeakRef.copyAssign(entityWeakRefAux, (workItemAlt + (workItemAux << 3)));
                WeakRef.initEmpty(entityWeakRefSixth);
                WeakRef.copyAssign(entityWeakRefSixth, timeMgr);
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefSixth);
                ElectricPeaProjectile.playElectricPeashooterBoltFireSound(resolvedEntity, entityWeakRefAux, entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAlt);
                WeakRef.clear(entityWeakRefSixth);
                WeakRef.clear(entityWeakRefAux);
                entityWeakRefSixth = 0;
                Memory.fill(workItemNext, 0, 108);
                localDataSixth = this.boltDamage;
                queryResultAlt = Engine.executeHelperVariant176(this);
                entityWeakRefSixth = queryResultAlt;
                Engine.executeHelperVariant66(entityWeakRefNext, workItem);
                if (resolvedEntity != 0) {
                    typeDirectory = localData;
                    if (typeDirectory != resolvedEntity) {
                        workItemAlt = typeDirectory;
                        do {
                            workItemAlt = workItemAlt - 24;
                            if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                Memory.release(Memory.readInt64(typeDirectory - 8));
                            }
                            typeDirectory = workItemAlt;
                        } while (resolvedEntity != typeDirectory);
                        result = localDataSlot11;
                    } else {
                        result = resolvedEntity;
                    }
                    Memory.release(result);
                    Memory.writeInt64(workItemExtra, 0);
                    Memory.writeInt64(workItemExtra, 8, 0);
                    Memory.writeInt64(workItemExtra, 16, 0);
                }
                Memory.writeBlock128(localDataSlot11, Memory.readBlock128(entityWeakRefNext));
                resolvedEntity = WeakRef.resolve(workItemAlt + (workItemAux << 3));
                resolvedEntity.onImpactTarget(entityWeakRefSixth);
                if (resolvedEntity != 0) {
                    typeDirectory = localData;
                    if (typeDirectory != resolvedEntity) {
                        workItemAlt = typeDirectory;
                        do {
                            workItemAlt = workItemAlt - 24;
                            if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                Memory.release(Memory.readInt64(typeDirectory - 8));
                            }
                            typeDirectory = workItemAlt;
                        } while (resolvedEntity != typeDirectory);
                        result = localDataSlot11;
                    } else {
                        result = resolvedEntity;
                    }
                    Memory.release(result);
                }
                result = localDataTenth;
                if (result != 0) {
                    Memory.release(result);
                }
                result = localDataNinth;
                if (result != 0) {
                    Memory.release(result);
                }
                result = localDataEighth;
                if (result != 0) {
                    Memory.release(result);
                }
                workItemAux = workItemAux + 1;
            } while (((typeDirectory - workItemAlt) >> 3) > workItemAux);
            enterBranchFirst = true; continue;
            break;
        }
    }

}
