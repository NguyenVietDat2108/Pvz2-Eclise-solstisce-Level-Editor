/**
 * ZombieSolarSageEnlightened extends Zombie
 * Hierarchy: ZombieSolarSageEnlightened -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieSolarSageEnlightened extends Zombie {
    constructor() {
        super();
        this.infectivityCoolDownTime = 1.0;
        this.infectivityRadius = 1.0;
        this.infectivityPercentage = 0.25;
        this.sunProduceTimer = 1.0;
        this.sunProduceTimerCap = 5.0;
        this.sunAmount = 10.0;
        this.zombiesExcludeList = {"ListType": "excludelist", "List": []};
        this.remainingCount = 0;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.nextActionTime = 0.0;
        this.nextActionTimeSecondary = 0.0;
        this.nextActionTimeTertiary = 0.0;
    }

    getRtClass() {
        if (!ZombieSolarSageEnlightened._cachedRtClass) {
            ZombieSolarSageEnlightened._cachedRtClass = RtClass.create("ZombieSolarSageEnlightened", Zombie.getStaticClass());
            ZombieSolarSageEnlightened.registerReflection();
        }
        return ZombieSolarSageEnlightened._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = ZombieSolarSageEnlightened.ClassDescriptor;
        this.secondaryInterface = ZombieSolarSageEnlightened.ClassDescriptor + 1664;
        this.zombiesExcludeList = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.zombiesExcludeList;
        workItemAlt = this.cachedHandle;
        if (workItemAlt != 0) {
            workItem = this.cachedHandleSecondary;
            if (workItem != workItemAlt) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 24;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItemAlt;
                Memory.release(result);
                Sexy_RtObject.prototype.destroy.call(workItemNext);
                return super.destroy();
            }
            result = workItemAlt;
            this.cachedHandleSecondary = workItemAlt;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItemNext);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = ZombieSolarSageEnlightened.ClassDescriptor;
        this.secondaryInterface = ZombieSolarSageEnlightened.ClassDescriptor + 1664;
        this.zombiesExcludeList = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.zombiesExcludeList;
        workItemAlt = this.cachedHandle;
        if (workItemAlt != 0) {
            workItem = this.cachedHandleSecondary;
            if (workItem != workItemAlt) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 24;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItemAlt;
                Memory.release(result);
                Sexy_RtObject.prototype.destroy.call(workItemNext);
                super.destroy();
                return Memory.release(this);
            }
            result = workItemAlt;
            this.cachedHandleSecondary = workItemAlt;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItemNext);
        super.destroy();
        return Memory.release(this);
    }

    getGroundBaselineY() {
        return 0;
    }

    onSpawned() {
        let queryResultNext = 0;
        let result = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, entityWeakRefAlt = 0;
        super.onSpawned();
        this.enterState("ZS_Idle");
        let animRig = Zombie.getAnimRig(this);
        localData = 0;
        localDataNext = 0;
        localData = 10;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "OnAnimDone");
        animRig.playClipWithOptions(localData, 0, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    updateStateWalk() {
        let queryResult = 0, rtClass = 0, isMatch = 0, queryResultNext = 0, isMatchNext = 0, isMatchAlt = 0, queryResultAlt = 0, queryResultAux = 0, computedMetricAlt = 0, animRig = 0;
        let queryResultExtra = 0, allocatedBuffer = 0, queryResultFifth = 0, queryResultSixth = 0, animRigNext = 0, queryResultSeventh = 0, queryResultEighth = 0;
        let result = 0, timeMgr = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0, elapsedDuration = 0.0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataAux = 0, localDataExtra = 0, gridCoords = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, localDataNinth = 0, localDataTenth = 0;
        result = this;
        timeMgr = TimeManager.getInstance();
        if (timeMgr.curTime > this.nextActionTime) {
            queryResult = this.process_HealerStaffLogicTertiary();
            result = queryResult;
            if ((result & 1) != 0) {
                timeMgr = TimeManager.getInstance();
                this.nextActionTime = timeMgr.curTime + this.infectivityCoolDownTime;
                localDataSixth = 0;
                localDataSeventh = 0;
                localDataEighth = 0;
                BoardEntity.getGridCoords(this, (timeMgr.curTime + this.infectivityCoolDownTime), this.infectivityCoolDownTime, localDataNext);
                BoardEntity.getGridCoords(this, gridCoords);
                ZombieSolarSageEnlightened.processLavaLogicTertiary(localDataNext, localDataFifth, 1, 1, localDataAux);
                computedMetricNext = simd_scvtf_2s(simd_splat_imm(1));
                Memory.writeFloat64(localDataAux, computedMetricNext);
                Engine.invokeInvokeGetCurrentHelperHelperVariant3(localDataSixth, 2, localDataAux, -1, -1, (this.infectivityRadius * 64.0), 64.0);
                result = localDataSixth;
                if (localDataSeventh != result) {
                    timeMgr = this.zombiesExcludeList;
                    workItem = this.thisPtr;
                    workItemAlt = localDataAux | 1;
                    workItemAux = 0;
                    workItemExtra = localDataNext | 1;
                    computedMetric = 1.0;
                    do {
                        workItemNext = Memory.readInt64(result + (workItemAux << 3));
                        stepGuard: {
                            if (workItemNext != 0) {
                                rtClass = Zombie.getStaticClass();
                                isMatch = workItemNext.isInstanceOf(rtClass);
                                workItemNext = ((isMatch & 1) != 0) ? workItemNext : 0;
                                if (workItemNext != 0) {
                                    if (workItemNext != this) {
                                        queryResultNext = Zombie.hasMovementBlockingCondition(workItemNext, 41);
                                        if ((queryResultNext & 1) == 0) {
                                            isMatchNext = Zombie.hasCondition(workItemNext, "hypnotized");
                                            if ((isMatchNext & 1) == 0) {
                                                if (((workItemNext.entityFlags) & 1) == 0) {
                                                    isMatchAlt = Zombie.hasCondition(workItemNext, "invincible");
                                                    if ((isMatchAlt & 1) == 0) {
                                                        queryResultAlt = Engine.executeHelperVariant98(workItemNext);
                                                        if ((queryResultAlt & 1) != 0) break stepGuard;
                                                        queryResultAux = ZombieSolarSageEnlightened.processButterLogicSecondary(timeMgr, workItemNext);
                                                        if ((queryResultAux & 1) != 0) break stepGuard;
                                                        computedMetricAlt = Engine.invokeGetGlobalHelperVariant3(0.0, elapsedDuration);
                                                        if (computedMetricAlt >= this.infectivityPercentage) break stepGuard;
                                                        this.enterState("ZS_Idle");
                                                        animRig = Zombie.getAnimRig(this);
                                                        localDataAux = 0;
                                                        localDataExtra = 0;
                                                        localData = Memory.readInt64((Memory.readInt64(animRig)) + 312);
                                                        localDataAux = 6;
                                                        Memory.writeUint8(workItemAlt, 2, 116);
                                                        Memory.writeUint16(workItemAlt, 24933);
                                                        WeakRef.initEmpty(entityWeakRefAlt);
                                                        WeakRef.copyAssign(entityWeakRefAlt, workItem);
                                                        WeakRef.copy(entityWeakRefAux, entityWeakRefAlt);
                                                        localDataNext = 0;
                                                        localDataNext = 20;
                                                        localDataAlt = 0;
                                                        Memory.writeUint16(workItemExtra, 8, 25966);
                                                        Memory.writeInt64(workItemExtra, Memory.readInt64("OnAnimDone"));
                                                        PopAnimRig.bindCallbackDelegate(entityWeakRefFifth, entityWeakRefAux, localDataNext);
                                                        FunctionPointer.invoke(localData)(animRig, localDataAux, 0, entityWeakRefFifth);
                                                        if (!((localDataNinth & 1) == 0)) {
                                                            Memory.release(localDataTenth);
                                                        }
                                                        WeakRef.clear(entityWeakRefFifth);
                                                        if (!((localDataNext & 1) == 0)) {
                                                            Memory.release(localDataAlt);
                                                        }
                                                        WeakRef.clear(entityWeakRefAux);
                                                        WeakRef.clear(entityWeakRefAlt);
                                                        if (!((localDataAux & 1) == 0)) {
                                                            Memory.release(localDataExtra);
                                                        }
                                                        this.processSolarsageEnlightened(workItemNext);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        result = localDataSixth;
                        workItemAux = workItemAux + 1;
                    } while (((localDataSeventh - result) >> 3) > workItemAux);
                }
                if (result != 0) {
                    localDataSeventh = result;
                    queryResultExtra = Memory.release(result);
                    result = queryResultExtra;
                }
            }
        }
        timeMgr = TimeManager.getInstance();
        if (timeMgr.curTime > this.nextActionTimeSecondary) {
            if (timeMgr == 0) {
                allocatedBuffer = Memory.allocate(104);
                queryResultFifth = Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                result = queryResultFifth;
                timeMgr = allocatedBuffer;
            }
            if (timeMgr.curTime < this.nextActionTimeTertiary) {
                queryResultSixth = this.process_HealerStaffLogicTertiary();
                result = queryResultSixth;
                if ((result & 1) != 0) {
                    this.enterState("ZS_Idle");
                    animRigNext = Zombie.getAnimRig(this);
                    localDataSixth = 0;
                    localDataSeventh = 0;
                    localDataSixth = 6;
                    localDataEighth = 0;
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, this.thisPtr);
                    WeakRef.copy(entityWeakRefNext, entityWeakRef);
                    PopAnimRig.bindCallbackDelegate(entityWeakRefExtra, entityWeakRefNext, "SpewSunOnAnim");
                    animRigNext.playClipWithOptions(localDataSixth, 0, entityWeakRefExtra);
                    WeakRef.clear(entityWeakRefExtra);
                    WeakRef.clear(entityWeakRefNext);
                    queryResultSeventh = WeakRef.clear(entityWeakRef);
                    result = queryResultSeventh;
                    if ((localDataSixth & 1) != 0) {
                        queryResultEighth = Memory.release(localDataEighth);
                        result = queryResultEighth;
                    }
                    timeMgr = TimeManager.getInstance();
                    this.nextActionTimeSecondary = timeMgr.curTime + this.sunProduceTimer;
                }
            }
        }
        return result;
    }

    setupFromProperties() {
        return Engine.executeHelperVariant102(this, 1);
    }

    static processLavaLogicTertiary(zombie, target, context, options, outResult) {
        Memory.writeInt32(outResult, 8, (context << 6));
        Memory.writeInt32(outResult, 12, (options * 76));
        Memory.writeInt32(outResult, ((zombie << 6) + 200));
        Memory.writeInt32(outResult, 4, ((target * 76) + 160));
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieSolarSageEnlightened", 1176);
        }
    }

    processSolarsageEnlightened(target) {
        let workItemExtra = 0, allocatedBuffer = 0, isMatch = 0, queryResultAlt = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, typeDirectory = 0, timeMgr = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        workItemNext = this;
        typeDirectory = Memory.readInt64(ZombieSolarSageEnlightened.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        let queryResult = Engine.executeHelperVariant20((typeDirectory + 8), "solarsage_enlightened");
        timeMgr = queryResult;
        if ((typeDirectory + 16) != timeMgr) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (timeMgr + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefNext);
        }
        let board = Board.getCurrent();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        let queryResultNext = Board.spawnZombieByType(board, entityWeakRef, 4294967291, 2, -1);
        WeakRef.clear(entityWeakRef);
        typeDirectory = queryResultNext;
        if (typeDirectory != 0) {
            workItemExtra = rt_dynamic_cast<ZombieSolarSageEnlightened>typeDirectory;
            Engine.executeHelperVariant113(((((workItemExtra != null) & 1) != 0) ? typeDirectory : 0), 1);
            Zombie.getAnimRig(((((workItemExtra != null) & 1) != 0) ? typeDirectory : 0), 1);
            entityWeakRefAlt = target.positionX;
            localDataAux = target.positionZ;
            (((queryResultAlt & 1) != 0) ? typeDirectory : 0).setPosition(entityWeakRefAlt);
            ZombieSolarSageEnlightened.onBeachFishermanHook((((queryResultAlt & 1) != 0) ? typeDirectory : 0), 0);
            ZombieSolarSageEnlightened.onBeachFishermanHookSecondary((((queryResultAlt & 1) != 0) ? typeDirectory : 0), 1);
            entityWeakRefAlt = target.positionX;
            localDataAux = target.positionZ;
            BoardEntity.setPosition3D((((queryResultAlt & 1) != 0) ? typeDirectory : 0), entityWeakRefAlt);
            localData = StringRestrictionSet.ClassDescriptor;
            localDataSixth = this.remainingCount;
            Engine.executeHelperVariant26(("solarsage_enlightened" + 16), this.cachedHandle);
            localData = ClassRestrictionSet.ClassDescriptor;
            Memory.writeInt64((((queryResultAlt & 1) != 0) ? typeDirectory : 0) + 1096, this.infectivityCoolDownTime);
            Memory.writeInt32((((queryResultAlt & 1) != 0) ? typeDirectory : 0) + 1104, this.infectivityPercentage);
            Memory.writeInt32((((queryResultAlt & 1) != 0) ? typeDirectory : 0) + 1128, localDataSixth);
            typeDirectory = ((queryResultAlt & 1) != 0) ? typeDirectory : 0;
            workItemAux = StringRestrictionSet.ClassDescriptor;
            if ((typeDirectory + 1120) != computedMetric) {
                Engine.invokeAssignHelperVariant2((typeDirectory + 1136), localDataNext, localDataAlt);
            }
            timeMgr = TimeManager.getInstance();
            Memory.writeFloat32(typeDirectory, 1160, (timeMgr.curTime + Memory.readFloat32(typeDirectory, 1096)));
            localData = workItemAux + 16;
            if (timeMgr != 0) {
                workItem = localDataAlt;
                if (workItem != timeMgr) {
                    workItemAux = workItem;
                    do {
                        workItemAux = workItemAux - 24;
                        if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 8));
                        }
                        workItem = workItemAux;
                    } while (timeMgr != workItem);
                    result = localDataNext;
                } else {
                    result = timeMgr;
                }
                Memory.release(result);
            }
            Sexy_RtObject.prototype.destroy.call(computedMetric);
            Memory.writeInt32(typeDirectory, 1108, this.sunProduceTimer);
            Memory.writeFloat32(typeDirectory, 1112, this.sunProduceTimerCap);
            Memory.writeFloat32(typeDirectory, 1116, this.sunAmount);
            workItemNext = Memory.readInt64(workItemAlt, 16);
            computedMetricNext = this.sunProduceTimerCap;
            if (workItemNext == 0) {
                allocatedBuffer = Memory.allocate(104);
                Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItemAlt, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                workItemNext = allocatedBuffer;
            }
            Memory.writeInt32(typeDirectory, 1164, (workItemNext.entityFlags));
            Memory.writeFloat32(typeDirectory, 1168, (computedMetricNext + BitUtils.bitCast(workItemNext.entityFlags)));
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, (target + 160));
            isMatch = WeakRef.isValid(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            typeDirectory = entityWeakRefAlt;
            if ((isMatch & 1) != 0) {
                entityWeakRefAlt = 0;
                localDataAux = 0;
                Memory.fill((typeDirectory + 24), 0, 100);
                target.takeSplashDamage(entityWeakRefAlt);
                if (target != 0) {
                    workItem = localDataNinth;
                    if (workItem != target) {
                        workItemNext = workItem;
                        do {
                            workItemNext = workItemNext - 24;
                            if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 8));
                            }
                            workItem = workItemNext;
                        } while (target != workItem);
                        result = localDataEighth;
                    } else {
                        result = target;
                    }
                    Memory.release(result);
                }
                result = localDataSeventh;
                if (result != 0) {
                    Memory.release(result);
                }
                result = localDataFifth;
                if (result != 0) {
                    Memory.release(result);
                }
                result = localDataExtra;
                if (result != 0) {
                    Memory.release(result);
                }
            }
        }
        let queryResultAux = WeakRef.clear(entityWeakRefNext);
        return queryResultAux;
    }

    static onBeachFishermanHook(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 368)) & 4294705151) : ((Memory.readInt32(zombie, 368)) | 262144);
        Memory.writeInt32(zombie, 368, workItem);
        return;
    }

    static onBeachFishermanHookSecondary(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 368)) | 524288) : ((Memory.readInt32(zombie, 368)) & 4294443007);
        Memory.writeInt32(zombie, 368, workItem);
        return;
    }

    static process_HealerStaffLogicTertiary() {
        let computedMetric = {};
        let localData = 0;
        BoardEntity.getGridCoords(computedMetric);
        return localData < 9;
    }

    static processButterLogicSecondary(zombie, target) {
        let shouldJumpFirst = false;
        let queryResult = 0, isMatch = 0, workItem = 0;
        let workItemNext = 0, targetX = 0;
        workItemNext = Memory.readInt64(zombie, 16);
        targetX = zombie.positionX;
        if (targetX != workItemNext) {
            do {
                queryResult = Engine.executeHelperVariant195((((Memory.readUint8(workItemNext)) & 1) == 0) ? (workItemNext + 1) : Memory.readInt64(workItemNext, 16));
                isMatch = target.isInstanceOf(queryResult);
                shouldJumpFirst = false;
                if ((isMatch & 1) == 0) {
                    workItemNext = workItemNext + 24;
                    if (targetX != workItemNext) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
            targetX = zombie.positionX;
            workItem = ((targetX != workItemNext) ^ ((Memory.readInt32(zombie, 8)) == 0)) ^ 1;
            return workItem;
        }
        workItemNext = targetX;
        workItem = ((targetX != workItemNext) ^ ((Memory.readInt32(zombie, 8)) == 0)) ^ 1;
        return workItem;
    }

}
