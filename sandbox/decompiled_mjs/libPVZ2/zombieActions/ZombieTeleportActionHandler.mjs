/**
 * ZombieTeleportActionHandler extends ZombieActionHandler
 * Hierarchy: ZombieTeleportActionHandler -> ZombieActionHandler -> GameObject -> RtObject
 */
"use strict";

export class ZombieTeleportActionHandler extends ZombieActionHandler {
    constructor() {
        super();
        this.trackedEntityRef = false;
        this.nextActionTime = 0.0;
        this.nextActionTimeSecondary = 0.0;
        this.nextActionTimeTertiary = 0.0;
        this.trackedEntityRefSecondary = null;
        this.trackedEntityRefTertiary = null;
        this.cachedHandle = null;
    }

    getRtClass() {
        return this.getStaticClassVariant2();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = ZombieTeleportActionHandler.ClassDescriptor;
        workItem = this.trackedEntityRefSecondary;
        if (workItem != 0) {
            entityWeakRef = this.trackedEntityRefTertiary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.trackedEntityRefSecondary;
                this.trackedEntityRefTertiary = workItem;
                Memory.release(result);
                this.classDescriptor = ZombieActionHandler.ClassDescriptor;
                WeakRef.clear(this.zombie);
                WeakRef.clear(this.definition);
                return super.destroy();
            }
            result = workItem;
            this.trackedEntityRefTertiary = workItem;
            Memory.release(result);
        }
        this.classDescriptor = ZombieActionHandler.ClassDescriptor;
        WeakRef.clear(this.zombie);
        WeakRef.clear(this.definition);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = ZombieTeleportActionHandler.ClassDescriptor;
        workItem = this.trackedEntityRefSecondary;
        if (workItem != 0) {
            entityWeakRef = this.trackedEntityRefTertiary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.trackedEntityRefSecondary;
                this.trackedEntityRefTertiary = workItem;
                Memory.release(result);
                this.classDescriptor = ZombieActionHandler.ClassDescriptor;
                WeakRef.clear(this.zombie);
                WeakRef.clear(this.definition);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.trackedEntityRefTertiary = workItem;
            Memory.release(result);
        }
        this.classDescriptor = ZombieActionHandler.ClassDescriptor;
        WeakRef.clear(this.zombie);
        WeakRef.clear(this.definition);
        super.destroy();
        return Memory.release(this);
    }

    startAction() {
        let animRig = 0, queryResultNext = 0, computedMetric = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false;
        let result = 0, workItem = 0, timeMgr = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = this.processTeleportLogicFourth();
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        ZombieTeleportActionHandler.processTeleportDefLogicEighth(queryResult, ownerZombie, localData);
        workItem = queryResult;
        workItemAlt = this.trackedEntityRefSecondary;
        workItemAux = Memory.readInt64(this.trackedEntityRefSecondary);
        shouldJumpFirst = false;
        shouldJumpThird = false;
        if (Memory.readInt64(workItemAlt) != 0) {
            timeMgr = Memory.readInt64(this.trackedEntityRefTertiary);
            workItemNext = this.trackedEntityRefTertiary;
            if (timeMgr == workItemAux) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                do {
                    WeakRef.clear(timeMgr - 8);
                    timeMgr = timeMgr - 8;
                } while (workItemAux != timeMgr);
                result = this.classDescriptor;
                shouldJumpFirst = true;
            }
        }
        skipSectionFourth = Boolean(shouldJumpThird);
        if (!skipSectionFourth) {
            skipSectionSecond = Boolean(shouldJumpFirst);
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                workItemNext = this.trackedEntityRefTertiary;
            }
        }
        repeatStep5: while (true) {
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    this.trackedEntityRefSecondary = localData;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Memory.writeInt64(workItemNext, localDataNext);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    this.cachedHandle = localDataAlt;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if (localDataNext == localData) {
                        this.done = 1;
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    ZombieActionHandler.getOwnerZombie(this);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    animRig = Zombie.getAnimRig();
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    WeakRef.initEmpty(entityWeakRefAlt);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    WeakRef.copyAssign(entityWeakRefAlt, this.thisPtr);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    WeakRef.copy(entityWeakRef, entityWeakRefAlt);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    PopAnimRig.bindCallbackDelegate(entityWeakRefNext, entityWeakRef, "onAnimationDone");
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    animRig.playClipWithOptions((workItem + 216), 0, entityWeakRefNext);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    WeakRef.clear(entityWeakRefNext);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    WeakRef.clear(entityWeakRef);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    queryResultNext = WeakRef.clear(entityWeakRefAlt);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    result = queryResultNext;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    timeMgr = TimeManager.getInstance();
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    this.nextActionTime = timeMgr.curTime + Memory.readFloat32(workItem, 112);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    this.nextActionTimeSecondary = (timeMgr.curTime + Memory.readFloat32(workItem, 112)) + Memory.readFloat32(workItem, 116);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    computedMetric = ((timeMgr.curTime + Memory.readFloat32(workItem, 112)) + Memory.readFloat32(workItem, 116)) + Memory.readFloat32(workItem, 120);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    this.nextActionTimeTertiary = computedMetric;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    this.trackedEntityRef = Memory.readUint8(workItem, 129);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    return result;
                }
            }
            skipSectionFourth = false;
            if (!skipSectionSecond) {
                result = workItemAux;
            }
            skipSectionSecond = false;
            Memory.writeInt64(workItemNext, workItemAux);
            Memory.release(result);
            this.classDescriptor = 0;
            this.thisPtr = 0;
            this.definition = 0;
            continue repeatStep5;
            break;
        }
    }

    updateAction() {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, allocatedBufferNext = 0, queryResultAlt = 0;
        let result = 0, timeMgr = 0;
        result = this;
        timeMgr = TimeManager.getInstance();
        if (timeMgr.curTime >= this.nextActionTime) {
            if (this.actionElapsedSeconds == 1) {
                queryResult = this.processTeleportLogicFifth();
                result = queryResult;
                if (this.trackedEntityRef != 0) {
                    return result;
                }
                this.processTeleportLogicSixth();
                return this.processTeleportLogicSeventh();
            }
        }
        if (this.trackedEntityRef != 0) {
            if (timeMgr == 0) {
                allocatedBuffer = Memory.allocate(104);
                queryResultNext = Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                result = queryResultNext;
                timeMgr = allocatedBuffer;
            }
            if (timeMgr.curTime >= this.nextActionTimeSecondary) {
                if (this.actionElapsedSeconds == 2) {
                    return this.processTeleportLogicSixth();
                }
            }
            if (timeMgr == 0) {
                allocatedBufferNext = Memory.allocate(104);
                queryResultAlt = Memory.fill(allocatedBufferNext, 0, 104);
                Memory.writeInt64(engine.plantTypeDirectory, allocatedBufferNext);
                Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                result = queryResultAlt;
                timeMgr = allocatedBufferNext;
            }
            if (timeMgr.curTime >= this.nextActionTimeTertiary) {
                if (this.actionElapsedSeconds == 3) {
                    return this.processTeleportLogicSeventh();
                }
            }
        }
        return result;
    }

    finishAction() {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRef = 0, localDataSixth = 0;
        result = this;
        if (result.actionElapsedSeconds == 2) {
            workItemNext = this.trackedEntityRefSecondary;
            workItemAux = this.trackedEntityRefTertiary;
            if (workItemNext != workItemAux) {
                workItemAlt = localData + 16;
                do {
                    resolvedEntity = WeakRef.resolve(workItemNext);
                    Zombie.setInvulnerableDuringIntro(resolvedEntity, 0);
                    localData = 0;
                    Memory.fill(workItemAlt, 0, 108);
                    queryResult = this.processTeleportLogicFourth();
                    if ((Memory.readUint8(queryResult, 144)) != 0) {
                        localDataNext = localDataNext | 2048;
                    }
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    resolvedEntity.takeSplashDamage(localData);
                    if (resolvedEntity != 0) {
                        workItem = localDataSixth;
                        if (workItem != resolvedEntity) {
                            workItemExtra = workItem;
                            do {
                                workItemExtra = workItemExtra - 24;
                                if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItem - 8));
                                }
                                workItem = workItemExtra;
                            } while (resolvedEntity != workItem);
                            result = localDataFifth;
                        } else {
                            result = resolvedEntity;
                        }
                        Memory.release(result);
                    }
                    result = localDataExtra;
                    if (result != 0) {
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
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = workItemNext + 8;
                } while (workItemNext != workItemAux);
            }
        }
        return result;
    }

    static processEntityTargetingLogicSecondary(actionHandler, target) {
        let queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, ZombieTeleportActionHandler.staticDescriptorPrimary));
        localData = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        localDataExtra = 0;
        localDataAlt = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        Memory.writeBlock128(localDataNext, Memory.readBlock128(ZombieTeleportActionHandler.staticDescriptorSecondary));
        Engine.executeHelperVariant52((computedMetric + 8), localDataAlt);
        let queryResult = Engine.invokeGetCurrentHelper(actionHandler, target, computedMetric);
        localData = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        result = queryResult;
        workItem = target;
        if (actionHandler != 0) {
            if (workItem != actionHandler) {
                do {
                    (workItem - 48).destroy();
                    workItem = workItem - 48;
                } while (actionHandler != workItem);
                result = localDataExtra;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = actionHandler;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static onTeleportActionDefinitionHook(actionHandler, target) {
        Memory.writeInt64(actionHandler, EntityFinder_BoardEntitySorter_ClosestByColumn.ClassDescriptor);
        Memory.writeInt64(actionHandler, 8, Memory.readInt64(target));
        return;
    }

    static processTeleportDefLogic(duration) {
        return ((Math.floor((duration + -200.0) * 0.015625)) <= 8) ? (Math.floor((duration + -200.0) * 0.015625)) : (~0);
    }

    static getStaticClass() {
        if (!ZombieHamsterBall._cachedRtClass) {
            ZombieHamsterBall._cachedRtClass = RtClass.create("ZombieHamsterBall", ZombieActionDefinition.getStaticClass());
            ZombieHamsterBall.registerReflection();
        }
        return ZombieHamsterBall._cachedRtClass;
    }

    static processPortalLogicEighth(actionHandler, duration) {
        let queryResult = 0;
        let result = 0, timeMgr = 0, workItem = 0;
        let computedMetric = 0.0;
        result = actionHandler;
        if (fx0 > 0.0) {
            workItem = Memory.readInt64(actionHandler, 592);
            computedMetric = Number.MAX_VALUE;
            if (duration != computedMetric) {
                timeMgr = TimeManager.getInstance();
                computedMetric = timeMgr.curTime + duration;
            }
            if ((Memory.readUint8((Memory.readInt64(actionHandler, 568)) + 13)) != 0) {
                if (Memory.readFloat32(workItem, 212) >= computedMetric) {
                    Memory.writeInt32(actionHandler, 368, ((Memory.readInt32(actionHandler, 368)) | 786432));
                    return result;
                }
            }
            timeMgr = TimeManager.getInstance();
            Memory.writeFloat32(workItem, 212, computedMetric);
            Memory.writeInt32(workItem, 208, (BitUtils.bitCast(timeMgr.curTime)));
            Memory.writeUint8(Memory.readInt64(actionHandler, 640), 1);
            Memory.writeUint8((Memory.readInt64(actionHandler, 568)) + 13, 1);
            queryResult = Engine.invokeProcessZombossSpawnLogicVariant11Helper(actionHandler, 13);
            result = queryResult;
        }
        Memory.writeInt32(actionHandler, 368, ((Memory.readInt32(actionHandler, 368)) | 786432));
        return result;
    }

    static processTeleportLogic(actionHandler, duration) {
        let queryResult = 0;
        let result = 0, timeMgr = 0, workItem = 0;
        let computedMetric = 0.0;
        result = actionHandler;
        if (fx0 > 0.0) {
            workItem = Memory.readInt64(actionHandler, 592);
            computedMetric = Number.MAX_VALUE;
            if (duration != computedMetric) {
                timeMgr = TimeManager.getInstance();
                computedMetric = timeMgr.curTime + duration;
            }
            if ((Memory.readUint8((Memory.readInt64(actionHandler, 568)) + 41)) != 0) {
                if (Memory.readFloat32(workItem, 660) >= computedMetric) {
                    Memory.writeInt32(actionHandler, 368, ((Memory.readInt32(actionHandler, 368)) | 786432));
                    return result;
                }
            }
            timeMgr = TimeManager.getInstance();
            Memory.writeFloat32(workItem, 660, computedMetric);
            Memory.writeInt32(workItem, 656, (BitUtils.bitCast(timeMgr.curTime)));
            Memory.writeUint8(Memory.readInt64(actionHandler, 640), 1);
            Memory.writeUint8((Memory.readInt64(actionHandler, 568)) + 41, 1);
            queryResult = Engine.invokeProcessZombossSpawnLogicVariant11Helper(actionHandler, 41);
            result = queryResult;
        }
        Memory.writeInt32(actionHandler, 368, ((Memory.readInt32(actionHandler, 368)) | 786432));
        return result;
    }

    static processTeleportLogicSecondary(actionHandler, target) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        result = actionHandler;
        workItem = Memory.readInt64(target);
        if (workItem != Memory.readInt64(target, 8)) {
            workItemNext = 1;
            computedMetric = simd_splat_gpr(Number.MAX_VALUE);
            do {
                Memory.writeFloat64((Memory.readInt64(actionHandler, 592)) + (Memory.readInt32(workItem) << 4), computedMetric);
                Memory.writeUint8(Memory.readInt64(actionHandler, 640), (workItemNext));
                Memory.writeUint8((Memory.readInt64(actionHandler, 568)) + Memory.readInt32(workItem), 0);
                queryResult = Zombie.refreshChillAndFreezeVisuals(actionHandler, Memory.readInt32(workItem));
                result = queryResult;
                workItem = workItem + 4;
            } while (workItem != Memory.readInt64(target, 8));
        }
        return result;
    }

    static processProjectileLaunchLogic(actionHandler, target) {
        let queryResult = 0;
        let entityWeakRef = 0;
        entityWeakRef = Memory.readInt64(actionHandler, 1048);
        if (entityWeakRef != Memory.readInt64(actionHandler, 1056)) {
            WeakRef.initEmpty(entityWeakRef);
            queryResult = WeakRef.copyAssign(entityWeakRef, target);
            Memory.writeInt64(actionHandler, 1048, (Memory.readInt64(actionHandler, 1048) + 8));
            return queryResult;
        }
        return Engine.invokeInitEmptyHelperVariant15((actionHandler + 1040), target);
    }

    static processTeleportDefLogicSecondary(actionHandler, target) {
        let isMatch = 0;
        let shouldJumpFirst = false;
        let workItem = 0, workItemNext = 0;
        workItem = Memory.readInt64(actionHandler, 1040);
        workItemNext = Memory.readInt64(actionHandler, 1048);
        if (workItemNext != workItem) {
            do {
                isMatch = WeakRef.areEqual(workItem, target);
                shouldJumpFirst = false;
                if ((isMatch & 1) == 0) {
                    workItem = workItem + 8;
                    if (workItemNext != workItem) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
            workItemNext = Memory.readInt64(actionHandler, 1048);
        }
        return workItemNext != workItem;
    }

    static processTeleportLogicTertiary(actionHandler) {
        let queryResult = 0;
        let result = 0, entityWeakRef = 0, workItem = 0;
        result = actionHandler;
        entityWeakRef = Memory.readInt64(actionHandler, 1048);
        workItem = Memory.readInt64(actionHandler, 1040);
        if (Memory.readInt64(result, 1048) != Memory.readInt64(result, 1040)) {
            do {
                queryResult = WeakRef.clear(entityWeakRef - 8);
                result = queryResult;
                entityWeakRef = entityWeakRef - 8;
            } while (workItem != entityWeakRef);
        }
        Memory.writeInt64(actionHandler, 1048, workItem);
        return result;
    }

    static processTeleportDefLogicTertiary(actionHandler, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        result = actionHandler;
        workItem = actionHandler;
        workItemNext = target;
        workItemAlt = target - actionHandler;
        if ((workItemNext - result) >= 9) {
            Memory.writeBlock128(localDataNext, Memory.readBlock128(ZombieTeleportActionHandler.staticDescriptorPrimary));
            NativeRuntime.std_rs_get(localData);
            workItemNext = target - 8;
            if (workItemNext > actionHandler) {
                workItemAlt = (workItemAlt >> 3) - 1;
                do {
                    localDataAlt = 0;
                    queryResult = Engine.executeHelperVariant25(localDataNext, localData, localDataAlt);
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

    static processTeleportDefLogicFourth(actionHandler, target, context) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, skipSectionStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, shouldJumpStep21 = false, enterBranchStep22 = false, skipSectionStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false;
        let workItem = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        result = actionHandler;
        workItemExtra = target;
        workItemSeventh = actionHandler;
        workItemNinth = 7993;
        do {
            workItemFifth = workItemSeventh;
            workItemSixth = workItemExtra - 8;
            workItemSlot11 = workItemExtra - 16;
            shouldJumpStep40 = false;
            do {
                workItemAlt = (workItemExtra - workItemFifth) >> 3;
                workItemAux = workItemExtra - workItemFifth;
                shouldJumpStep31 = false;
                shouldJumpStep39 = false;
                stepGuard: {
                    shouldJumpSixth = false;
                    shouldJumpStep30 = false;
                    shouldJumpStep35 = false;
                    stepGuardSecond: {
                        shouldJumpFifth = false;
                        shouldJumpStep12 = false;
                        enterBranchStep22 = false;
                        shouldJumpStep29 = false;
                        shouldJumpStep34 = false;
                        while (true) {
                            shouldJumpStep28 = false;
                            if (enterBranchStep22 || (workItemAlt > 5)) {
                                skipSectionStep23 = Boolean(enterBranchStep22);
                                if (!skipSectionStep23) {
                                    if (workItemAux <= 247) break stepGuard;
                                }
                                if (!skipSectionStep23) {
                                    workItemSeventh = workItemFifth + ((((workItemAlt >= 0) ? workItemAlt : (workItemAlt + 1)) << 2) & 18446744073709551608);
                                }
                                if (!skipSectionStep23) {
                                    if (workItemAux >= workItemNinth) {
                                        queryResult = ZombieTeleportActionHandler.processTeleportDefLogicSixth(workItemFifth, (workItemFifth + ((((workItemAlt < 0) ? (workItemAlt + 3) : workItemAlt) << 1) & 18446744073709551608)), workItemSeventh, (workItemSeventh + ((((workItemAlt < 0) ? (workItemAlt + 3) : workItemAlt) << 1) & 18446744073709551608)), workItemSixth, context);
                                        result = queryResult;
                                    } else {
                                        queryResultNext = ZombieTeleportActionHandler.processTeleportDefLogicFifth(workItemFifth, workItemSeventh, workItemSixth, context);
                                        result = queryResultNext;
                                    }
                                }
                                if (!skipSectionStep23) {
                                    queryResultAlt = context.destroy(Memory.readInt64(workItemFifth), Memory.readInt64(workItemSeventh));
                                }
                                if (!skipSectionStep23) {
                                    workItemEighth = result;
                                }
                                if (!skipSectionStep23) {
                                    if ((queryResultAlt & 1) != 0) {
                                        workItemSlot12 = workItemSixth;
                                    } else {
                                        workItemSlot12 = workItemSlot11;
                                        if (workItemFifth == workItemSlot12) break stepGuardSecond;
                                        do {
                                            queryResultAux = context.destroy(Memory.readInt64(workItemSlot12), Memory.readInt64(workItemSeventh));
                                            shouldJumpStep24 = false;
                                            if ((queryResultAux & 1) == 0) {
                                                workItemSlot12 = workItemSlot12 - 8;
                                                if (workItemFifth != workItemSlot12) {
                                                    shouldJumpStep24 = true;
                                                }
                                                if (!shouldJumpStep24) {
                                                    break stepGuardSecond;
                                                }
                                            }
                                        } while (shouldJumpStep24);
                                        Memory.writeInt64(workItemFifth, Memory.readInt64(workItemSlot12));
                                        Memory.writeInt64(workItemSlot12, Memory.readInt64(workItemFifth));
                                        workItemEighth = (workItemEighth) + 1;
                                    }
                                }
                                if (!skipSectionStep23) {
                                    workItemTenth = workItemFifth + 8;
                                }
                                if (!skipSectionStep23) {
                                    shouldJumpStep14 = false;
                                }
                                if (!skipSectionStep23) {
                                    shouldJumpStep17 = false;
                                }
                                if (!skipSectionStep23) {
                                    if (workItemTenth >= workItemSlot12) {
                                        if (workItemTenth != workItemSeventh) {
                                            shouldJumpStep17 = true;
                                        }
                                        if (!shouldJumpStep17) {
                                            shouldJumpStep14 = true;
                                        }
                                    }
                                }
                                if (!skipSectionStep23) {
                                    enterBranchStep18 = Boolean(shouldJumpStep17);
                                }
                                if (!skipSectionStep23) {
                                    if (!enterBranchStep18) {
                                        enterBranchStep15 = Boolean(shouldJumpStep14);
                                    }
                                }
                                skipSectionStep23 = false;
                                enterBranchStep22 = false;
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        workItemNinth = workItemTenth - 8;
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        do {
                                            queryResultExtra = context.destroy(Memory.readInt64(workItemNinth, 8), Memory.readInt64(workItemSeventh));
                                            workItemNinth = workItemNinth + 8;
                                        } while ((queryResultExtra & 1) != 0);
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        workItemTenth = workItemNinth + 8;
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        do {
                                            queryResultFifth = context.destroy(Memory.readInt64(workItemSlot12 - 8), Memory.readInt64(workItemSeventh));
                                            workItemSlot12 = workItemSlot12 - 8;
                                        } while ((queryResultFifth & 1) == 0);
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        if (workItemNinth <= workItemSlot12) {
                                            shouldJumpStep12 = true;
                                        }
                                    }
                                }
                                shouldJumpStep27 = false;
                                if (enterBranchStep18 || (enterBranchStep15 || (!shouldJumpStep12))) {
                                    enterBranchStep19 = Boolean(enterBranchStep18);
                                    if (!enterBranchStep19) {
                                        skipSectionStep16 = Boolean(enterBranchStep15);
                                        if (!skipSectionStep16) {
                                            workItem = workItemNinth == workItemSeventh;
                                        }
                                        if (!skipSectionStep16) {
                                            workItemNext = workItemNinth;
                                        }
                                        if (!skipSectionStep16) {
                                            workItemNinth = 7993;
                                        }
                                        if (!skipSectionStep16) {
                                            workItemTenth = workItemNext;
                                        }
                                    }
                                    if (enterBranchStep19 || (!skipSectionStep16)) {
                                        enterBranchStep20 = Boolean(enterBranchStep19);
                                        if (enterBranchStep20 || (!workItem)) {
                                            queryResultSixth = context.destroy(Memory.readInt64(workItemSeventh), Memory.readInt64(workItemTenth));
                                            if ((queryResultSixth & 1) != 0) {
                                                Memory.writeInt64(workItemTenth, Memory.readInt64(workItemSeventh));
                                                Memory.writeInt64(workItemSeventh, Memory.readInt64(workItemTenth));
                                                workItemEighth = (workItemEighth) + 1;
                                            }
                                        }
                                    }
                                    skipSectionStep16 = false;
                                    shouldJumpFourth = false;
                                    if ((workItemEighth) == 0) {
                                        queryResultSeventh = ZombieTeleportActionHandler.processTeleportDefLogicSeventh(workItemFifth, workItemTenth, context);
                                        queryResultEighth = ZombieTeleportActionHandler.processTeleportDefLogicSeventh((workItemTenth + 8), workItemExtra, context);
                                        result = queryResultEighth;
                                        workItemSeventh = workItemTenth + 8;
                                        workItemEighth = queryResultSeventh;
                                        shouldJumpSecond = false;
                                        if ((result & 1) != 0) {
                                            workItemAlt = (((workItemEighth) & 1) != 0) ? 1 : (1 + 1);
                                            workItemExtra = (((workItemEighth) & 1) != 0) ? workItemExtra : workItemTenth;
                                            workItemSeventh = workItemFifth;
                                            shouldJumpSecond = true;
                                        }
                                        if (shouldJumpSecond) {
                                            shouldJumpFourth = true;
                                        }
                                        if (!shouldJumpFourth) {
                                            shouldJumpThird = false;
                                            if (((workItemEighth) & 1) != 0) {
                                                workItemAlt = 2;
                                                shouldJumpThird = true;
                                            }
                                            if (shouldJumpThird) {
                                                shouldJumpFourth = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpFourth) {
                                        shouldJumpFifth = true;
                                    }
                                    shouldJumpStep26 = false;
                                    if (!shouldJumpFifth) {
                                        shouldJumpStep25 = false;
                                        if ((workItemTenth - workItemFifth) < (workItemExtra - workItemTenth)) {
                                            queryResultNinth = ZombieTeleportActionHandler.processTeleportDefLogicFourth(workItemFifth, workItemTenth, context);
                                            result = queryResultNinth;
                                            workItemFifth = workItemTenth + 8;
                                            shouldJumpStep25 = true;
                                        }
                                        if (shouldJumpStep25) {
                                            shouldJumpStep26 = true;
                                        }
                                    }
                                    if (shouldJumpStep26) {
                                        shouldJumpStep27 = true;
                                    }
                                }
                                if (shouldJumpStep27) {
                                    shouldJumpStep28 = true;
                                }
                            } else {
                                return (Memory.readInt32(ZombieTeleportActionHandler.staticDescriptorPrimary + (workItemAlt << 2)) + ZombieTeleportActionHandler.staticDescriptorPrimary)(result);
                            }
                            if (shouldJumpStep28) {
                                shouldJumpStep29 = true;
                                break;
                            }
                            enterBranchStep13 = Boolean(shouldJumpStep12);
                            if (!enterBranchStep13) {
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                }
                            }
                            shouldJumpStep21 = false;
                            shouldJumpStep33 = false;
                            if (enterBranchStep13 || (!shouldJumpSixth)) {
                                shouldJumpStep32 = false;
                                if (!enterBranchStep13) {
                                    queryResultTenth = ZombieTeleportActionHandler.processTeleportDefLogicFourth((workItemTenth + 8), workItemExtra, context);
                                    result = queryResultTenth;
                                    workItemExtra = workItemTenth;
                                    workItemSeventh = workItemFifth;
                                    shouldJumpStep32 = true;
                                }
                                if (shouldJumpStep32) {
                                    shouldJumpStep33 = true;
                                }
                                if (!shouldJumpStep33) {
                                    Memory.writeInt64(workItemNinth, Memory.readInt64(workItemSlot12));
                                    Memory.writeInt64(workItemSlot12, Memory.readInt64(workItemNinth));
                                    workItemSeventh = (workItemSeventh == workItemNinth) ? workItemSlot12 : workItemSeventh;
                                    workItemEighth = (workItemEighth) + 1;
                                    shouldJumpStep21 = true;
                                }
                            }
                            if (shouldJumpStep33) {
                                shouldJumpStep34 = true;
                                break;
                            }
                            if (shouldJumpStep21) {
                                enterBranchStep22 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep34) {
                            shouldJumpStep35 = true;
                        }
                        if (!shouldJumpStep35) {
                            if (shouldJumpStep29) {
                                shouldJumpStep30 = true;
                            }
                        }
                    }
                    if (shouldJumpStep35) {
                        shouldJumpStep39 = true;
                    }
                    if (!shouldJumpStep39) {
                        if (shouldJumpStep30) {
                            shouldJumpStep31 = true;
                        }
                        shouldJumpStep38 = false;
                        if (!shouldJumpStep31) {
                            enterBranchSeventh = Boolean(shouldJumpSixth);
                            if (!enterBranchSeventh) {
                                queryResultSlot11 = context.destroy(Memory.readInt64(workItemFifth), Memory.readInt64(workItemSixth));
                            }
                            if (!enterBranchSeventh) {
                                result = queryResultSlot11;
                            }
                            if (!enterBranchSeventh) {
                                workItemEighth = workItemFifth + 8;
                            }
                            if (!enterBranchSeventh) {
                                if ((result & 1) == 0) {
                                    if (workItemEighth == workItemSixth) {
                                        return result;
                                    }
                                    workItemEighth = workItemFifth + 16;
                                    do {
                                        queryResultSlot12 = context.destroy(Memory.readInt64(workItemFifth), Memory.readInt64(workItemEighth - 8));
                                        result = queryResultSlot12;
                                        shouldJumpStep11 = false;
                                        if ((result & 1) == 0) {
                                            workItemEighth = workItemEighth + 8;
                                            if (workItemExtra != workItemEighth) {
                                                shouldJumpStep11 = true;
                                            }
                                            if (!shouldJumpStep11) {
                                                return result;
                                            }
                                        }
                                    } while (shouldJumpStep11);
                                    Memory.writeInt64(workItemEighth - 8, Memory.readInt64(workItemSixth));
                                    Memory.writeInt64(workItemSixth, Memory.readInt64(workItemEighth - 8));
                                }
                            }
                            shouldJumpStep37 = false;
                            if (!enterBranchSeventh && (workItemEighth == workItemSixth)) {
                            } else {
                                skipSectionEighth = Boolean(enterBranchSeventh);
                                do {
                                    if (!skipSectionEighth) {
                                        workItemSeventh = workItemEighth - 8;
                                    }
                                    if (!skipSectionEighth) {
                                        do {
                                            queryResultSlot13 = context.destroy(Memory.readInt64(workItemFifth), Memory.readInt64(workItemSeventh, 8));
                                            workItemSeventh = workItemSeventh + 8;
                                        } while ((queryResultSlot13 & 1) == 0);
                                    }
                                    if (!skipSectionEighth) {
                                        workItemEighth = workItemSeventh + 8;
                                    }
                                    if (!skipSectionEighth) {
                                        do {
                                            queryResultSlot14 = context.destroy(Memory.readInt64(workItemFifth), Memory.readInt64(workItemSixth - 8));
                                            result = queryResultSlot14;
                                            workItemSixth = workItemSixth - 8;
                                        } while ((result & 1) != 0);
                                    }
                                    shouldJumpStep10 = false;
                                    if (!skipSectionEighth) {
                                        shouldJumpStep9 = false;
                                        if (workItemSeventh < workItemSixth) {
                                            Memory.writeInt64(workItemSeventh, Memory.readInt64(workItemSixth));
                                            Memory.writeInt64(workItemSixth, Memory.readInt64(workItemSeventh));
                                            shouldJumpStep9 = true;
                                        }
                                        if (shouldJumpStep9) {
                                            shouldJumpStep10 = true;
                                        }
                                    }
                                } while (shouldJumpStep10);
                                if (!skipSectionEighth) {
                                    workItemAlt = 4;
                                }
                                skipSectionEighth = false;
                                workItemAlt = (workItemAlt) & 7;
                                shouldJumpStep36 = false;
                                if (workItemAlt <= 4) {
                                    if (((1 << ((workItemAlt) & 31)) & 21) != 0) {
                                        shouldJumpStep36 = true;
                                    }
                                }
                                if (shouldJumpStep36) {
                                    shouldJumpStep37 = true;
                                }
                            }
                            if (shouldJumpStep37) {
                                shouldJumpStep38 = true;
                            }
                            if (!shouldJumpStep38) {
                                return result;
                            }
                        }
                        if (shouldJumpStep38) {
                            shouldJumpStep39 = true;
                        }
                    }
                }
                if (shouldJumpStep39) {
                    shouldJumpStep40 = true;
                    break;
                }
            } while (shouldJumpStep31);
        } while (shouldJumpStep40);
        let queryResultSlot15 = ZombieTeleportActionHandler.processTeleportDefLogicFifth(workItemFifth, (workItemFifth + 8), (workItemFifth + 16), context);
        result = queryResultSlot15;
        workItemAlt = workItemFifth + 24;
        workItemSixth = workItemFifth + 16;
        if (workItemAlt != workItemExtra) {
            workItemEighth = 0;
            do {
                queryResultSlot16 = context.destroy(Memory.readInt64(workItemAlt), Memory.readInt64(workItemSixth));
                result = queryResultSlot16;
                workItemSixth = workItemAlt;
                if ((result & 1) != 0) {
                    workItemSeventh = Memory.readInt64(workItemSixth);
                    workItemNinth = workItemEighth;
                    do {
                        Memory.writeInt64((workItemFifth + workItemNinth) + 24, Memory.readInt64((workItemFifth + workItemNinth) + 16));
                        workItemTenth = workItemFifth + workItemNinth;
                        shouldJumpFirst = false;
                        if (workItemNinth != -16) {
                            queryResultSlot17 = context.destroy(workItemSeventh, Memory.readInt64(workItemTenth, 8));
                            result = queryResultSlot17;
                            workItemNinth = workItemNinth - 8;
                            if ((result & 1) != 0) {
                                shouldJumpFirst = true;
                            }
                        }
                    } while (shouldJumpFirst);
                    Memory.writeInt64(workItemTenth, 16, workItemSeventh);
                }
                workItemAlt = workItemSixth + 8;
                workItemEighth = workItemEighth + 8;
            } while (workItemAlt != workItemExtra);
        }
        return result;
    }

    static processTeleportDefLogicFifth(actionHandler, target, context, options) {
        let queryResultAlt = 0;
        let result = 0, workItem = 0;
        let queryResult = options.destroy(Memory.readInt64(target), Memory.readInt64(actionHandler));
        let queryResultNext = options.destroy(Memory.readInt64(context), Memory.readInt64(target));
        result = queryResultNext;
        stepGuard: {
            if ((queryResult & 1) != 0) {
                workItem = Memory.readInt64(actionHandler);
                if (((result) & 1) == 0) break stepGuard;
                Memory.writeInt64(actionHandler, Memory.readInt64(context));
                Memory.writeInt64(context, workItem);
                return 1;
            }
            if (((result) & 1) != 0) {
                Memory.writeInt64(target, Memory.readInt64(context));
                Memory.writeInt64(context, Memory.readInt64(target));
                queryResultAlt = options.destroy(Memory.readInt64(target), Memory.readInt64(actionHandler));
                if ((queryResultAlt & 1) != 0) {
                    Memory.writeInt64(actionHandler, Memory.readInt64(target));
                    Memory.writeInt64(target, Memory.readInt64(actionHandler));
                    return 2;
                }
                return 1;
            }
            return 0;
        }
        Memory.writeInt64(actionHandler, Memory.readInt64(target));
        Memory.writeInt64(target, workItem);
        let queryResultAux = options.destroy(Memory.readInt64(context));
        if ((queryResultAux & 1) != 0) {
            Memory.writeInt64(target, Memory.readInt64(context));
            Memory.writeInt64(context, Memory.readInt64(target));
            return 2;
        }
        return 1;
    }

    static processTeleportDefLogicSixth(actionHandler, target, context, options) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, workItemNext = 0, workItemAlt = 0;
        let workItem = 0;
        let queryResult = ZombieTeleportActionHandler.processTeleportDefLogicFifth(actionHandler, target, context, workItemNext);
        let queryResultNext = workItemNext.destroy(Memory.readInt64(options), Memory.readInt64(context));
        workItem = queryResult;
        stepGuard: {
            if ((queryResultNext & 1) != 0) {
                Memory.writeInt64(context, Memory.readInt64(options));
                Memory.writeInt64(options, Memory.readInt64(context));
                queryResultAlt = workItemNext.destroy(Memory.readInt64(context), Memory.readInt64(target));
                if ((queryResultAlt & 1) != 0) {
                    Memory.writeInt64(target, Memory.readInt64(context));
                    Memory.writeInt64(context, Memory.readInt64(target));
                    queryResultAux = workItemNext.destroy(Memory.readInt64(target), Memory.readInt64(actionHandler));
                    if ((queryResultAux & 1) == 0) {
                        workItem = (workItem) + 2;
                        break stepGuard;
                    }
                    Memory.writeInt64(actionHandler, Memory.readInt64(target));
                    Memory.writeInt64(target, Memory.readInt64(actionHandler));
                    workItem = (workItem) + 3;
                    break stepGuard;
                }
                workItem = (workItem) + 1;
            }
        }
        let queryResultExtra = workItemNext.destroy(Memory.readInt64(workItemAlt), Memory.readInt64(options));
        if ((queryResultExtra & 1) != 0) {
            Memory.writeInt64(options, Memory.readInt64(workItemAlt));
            Memory.writeInt64(workItemAlt, Memory.readInt64(options));
            queryResultFifth = workItemNext.destroy(Memory.readInt64(options), Memory.readInt64(context));
            if ((queryResultFifth & 1) != 0) {
                Memory.writeInt64(context, Memory.readInt64(options));
                Memory.writeInt64(options, Memory.readInt64(context));
                queryResultSixth = workItemNext.destroy(Memory.readInt64(context), Memory.readInt64(target));
                if ((queryResultSixth & 1) == 0) {
                    return (workItem) + 2;
                }
                Memory.writeInt64(target, Memory.readInt64(context));
                Memory.writeInt64(context, Memory.readInt64(target));
                queryResultSeventh = workItemNext.destroy(Memory.readInt64(target), Memory.readInt64(actionHandler));
                if ((queryResultSeventh & 1) == 0) {
                    return (workItem) + 3;
                }
                Memory.writeInt64(actionHandler, Memory.readInt64(target));
                Memory.writeInt64(target, Memory.readInt64(actionHandler));
                return (workItem) + 4;
            }
            workItem = (workItem) + 1;
        }
        return workItem;
    }

    static processTeleportDefLogicSeventh(actionHandler, target, context) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultExtra = 0, queryResultFifth = 0;
        let shouldJumpFirst = false;
        let computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        workItem = (target - actionHandler) >> 3;
        stepGuard: {
            if (workItem <= 5) {
                result = 1;
                computedMetric = Memory.readInt32(ZombieTeleportActionHandler.staticDescriptorPrimary + (workItem << 2)) + ZombieTeleportActionHandler.staticDescriptorPrimary;
                if ((computedMetric == 0) || (computedMetric == 1)) return result;
                if (computedMetric == 2) {
                    queryResult = context.destroy(Memory.readInt64(target - 8), Memory.readInt64(actionHandler));
                    if ((queryResult & 1) != 0) {
                        Memory.writeInt64(actionHandler, Memory.readInt64(target - 8));
                        Memory.writeInt64(target - 8, Memory.readInt64(actionHandler));
                    }
                    return 1;
                }
                if (computedMetric == 3) {
                    ZombieTeleportActionHandler.processTeleportDefLogicFifth(actionHandler, (actionHandler + 8), (target - 8), context);
                    return 1;
                }
                if (computedMetric == 4) break stepGuard;
                if (computedMetric == 5) {
                    ZombieTeleportActionHandler.processTeleportDefLogicSixth(actionHandler, (actionHandler + 8), (actionHandler + 16), (actionHandler + 24), (target - 8), context);
                    return 1;
                }
            }
            ZombieTeleportActionHandler.processTeleportDefLogicFifth(actionHandler, (actionHandler + 8), (actionHandler + 16), context);
            workItem = actionHandler + 24;
            workItemNext = actionHandler + 16;
            if (workItem != target) {
                workItemAux = 0;
                workItemExtra = 0;
                do {
                    queryResultNext = context.destroy(Memory.readInt64(workItem), Memory.readInt64(workItemNext));
                    workItemNext = workItem;
                    if ((queryResultNext & 1) != 0) {
                        workItemAlt = Memory.readInt64(workItemNext);
                        workItemSixth = workItemAux;
                        do {
                            Memory.writeInt64((actionHandler + workItemSixth) + 24, Memory.readInt64((actionHandler + workItemSixth) + 16));
                            workItemFifth = actionHandler + workItemSixth;
                            shouldJumpFirst = false;
                            if (workItemSixth != -16) {
                                queryResultAlt = context.destroy(workItemAlt, Memory.readInt64(workItemFifth, 8));
                                workItemSixth = workItemSixth - 8;
                                if ((queryResultAlt & 1) != 0) {
                                    shouldJumpFirst = true;
                                }
                            }
                        } while (shouldJumpFirst);
                        Memory.writeInt64(workItemFifth, 16, workItemAlt);
                        result = (workItemNext + 8) == target;
                        workItemExtra = (workItemExtra) + 1;
                        if (workItemExtra == 8) return result;
                    }
                    workItem = workItemNext + 8;
                    workItemAux = workItemAux + 8;
                } while (workItem != target);
            }
            return 1;
            if ((queryResult & 1) != 0) {
                Memory.writeInt64(actionHandler, Memory.readInt64(target - 8));
                Memory.writeInt64(target - 8, Memory.readInt64(actionHandler));
            }
            return 1;
        }
        ZombieTeleportActionHandler.processTeleportDefLogicFifth(actionHandler, (actionHandler + 8), (actionHandler + 16), context);
        let queryResultAux = context.destroy(Memory.readInt64(target - 8), Memory.readInt64(actionHandler, 16));
        workItemNext = actionHandler + 8;
        workItemAlt = actionHandler + 16;
        if ((queryResultAux & 1) != 0) {
            Memory.writeInt64(workItemAlt, Memory.readInt64(target - 8));
            Memory.writeInt64(target - 8, Memory.readInt64(workItemAlt));
            queryResultExtra = context.destroy(Memory.readInt64(workItemAlt), Memory.readInt64(workItemNext));
            if ((queryResultExtra & 1) != 0) {
                Memory.writeInt64(actionHandler, 8, Memory.readInt64(actionHandler, 16));
                Memory.writeInt64(actionHandler, 16, Memory.readInt64(actionHandler, 8));
                queryResultFifth = context.destroy(Memory.readInt64(actionHandler, 16), Memory.readInt64(actionHandler));
                if ((queryResultFifth & 1) != 0) {
                    Memory.writeInt64(actionHandler, Memory.readInt64(actionHandler, 8));
                    Memory.writeInt64(actionHandler, 8, Memory.readInt64(actionHandler));
                }
            }
        }
        return 1;
    }

    static processButterLogicSecondary(actionHandler, target) {
        let shouldJumpFirst = false;
        let queryResult = 0, isMatch = 0, workItem = 0;
        let workItemNext = 0, targetX = 0;
        workItemNext = Memory.readInt64(actionHandler, 16);
        targetX = actionHandler.positionX;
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
            targetX = actionHandler.positionX;
            workItem = ((targetX != workItemNext) ^ ((Memory.readInt32(actionHandler, 8)) == 0)) ^ 1;
            return workItem;
        }
        workItemNext = targetX;
        workItem = ((targetX != workItemNext) ^ ((Memory.readInt32(actionHandler, 8)) == 0)) ^ 1;
        return workItem;
    }

    static processTeleportDefLogicEighth(actionHandler, target, outResult) {
        let queryResultNext = 0, queryResultAux = 0, queryResultExtra = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, workItem = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        localDataAux = 0;
        localDataAlt = 0;
        workItemAux = actionHandler;
        workItemExtra = target;
        if ((Memory.readUint8(workItemAux, 130)) != 0) {
            if (target == 0) {
                result = localDataAlt;
                if (result != 0) {
                    localDataAux = result;
                    queryResult = Memory.release(result);
                    result = queryResult;
                }
                return result;
            }
            WeakRef.initEmpty(entityWeakRefAux);
            WeakRef.copyAssign(entityWeakRefAux, (target + 8));
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefAux);
            queryResultNext = ZombieTeleportActionHandler.processTeleportDefLogicTenth(actionHandler, entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAux);
            workItemExtra = target + 8;
            if ((queryResultNext & 1) == 0) {
                result = localDataAlt;
                if (result != 0) {
                    localDataAux = result;
                    queryResult = Memory.release(result);
                    result = queryResult;
                }
                return result;
            }
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, workItemExtra);
            WeakRef.initEmpty(entityWeakRefAux);
            WeakRef.copyAssign(entityWeakRefAux, entityWeakRefNext);
            result = Memory.readInt64(outResult, 8);
            if (result >= (Memory.readInt64(outResult, 16))) {
                Engine.invokeCopyHandleHelper(outResult, entityWeakRefAux);
                WeakRef.clear(entityWeakRefAux);
                WeakRef.clear(entityWeakRefNext);
                result = localDataAlt;
                if (result != 0) {
                    localDataAux = result;
                    queryResult = Memory.release(result);
                    result = queryResult;
                }
                return result;
            }
            WeakRef.copyHandle(result, entityWeakRefAux);
            Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
            WeakRef.clear(entityWeakRefAux);
            WeakRef.clear(entityWeakRefNext);
            result = localDataAlt;
            if (result != 0) {
                localDataAux = result;
                queryResult = Memory.release(result);
                result = queryResult;
            }
            return result;
        }
        ZombieTeleportActionHandler.processEntityTargetingLogicSecondary(localDataAlt, 2);
        let computedMetric = (Memory.readInt32(actionHandler, 104) + actionHandler.teamFlags) + Memory.readInt32(actionHandler, 108);
        entityWeakRefAux = 0;
        let queryResultAlt = RandomGenerator.getGlobal();
        let randomRoll = RandomGenerator.nextInt(entityWeakRefAux, queryResultAlt, entityWeakRefAux);
        workItemFifth = randomRoll;
        workItemEighth = Memory.readInt32(actionHandler, 108);
        stepGuard: {
            if (workItemEighth < workItemFifth) {
                localData = 0;
                ZombieTeleportActionHandler.onTeleportActionDefinitionHook(localDataNext, localData);
                ZombieTeleportActionHandler.processTeleportDefLogicFourth(workItemSixth, workItemSeventh, localDataNext);
                if (((workItemFifth) - (workItemEighth)) <= (actionHandler.teamFlags)) break stepGuard;
                workItemNext = localDataAlt;
                workItemAlt = localDataAux;
                if (workItemAlt == workItemNext) break stepGuard;
                if ((workItemAlt - 8) <= workItemNext) break stepGuard;
                workItemAlt = workItemAlt - 16;
                do {
                    Memory.writeInt64(workItemNext, Memory.readInt64(workItemAlt, 8));
                    Memory.writeInt64(workItemAlt, 8, Memory.readInt64(workItemNext));
                    workItem = workItemAlt > (workItemNext + 8);
                    workItemNext = workItemNext + 8;
                    workItemAlt = workItemAlt - 8;
                } while (workItem);
            } else {
                ZombieTeleportActionHandler.processTeleportDefLogicTertiary(localDataAlt, localDataAux);
            }
        }
        if ((actionHandler.renderScale) >= 1) {
            workItemEighth = 0;
            do {
                shouldJumpFirst = false;
                if (workItemSeventh != localDataAux) {
                    workItemSixth = Memory.readInt64(workItemSeventh);
                    stepGuardSecond: {
                        if (workItemSixth != 0) {
                            if ((Memory.readUint8(actionHandler, 128)) != 0) {
                                WeakRef.initEmpty(entityWeakRefAux);
                                WeakRef.copyAssign(entityWeakRefAux, (workItemSixth + 8));
                                WeakRef.initEmpty(entityWeakRef);
                                WeakRef.copyAssign(entityWeakRef, entityWeakRefAux);
                                queryResultAux = ZombieTeleportActionHandler.processTeleportDefLogicSecondary(target, entityWeakRef);
                                WeakRef.clear(entityWeakRef);
                                WeakRef.clear(entityWeakRefAux);
                                if ((queryResultAux & 1) != 0) break stepGuardSecond;
                            }
                            if (target == workItemSixth) {
                                if ((Memory.readUint8(actionHandler, 131)) != 0) break stepGuardSecond;
                            }
                            WeakRef.initEmpty(entityWeakRefAux);
                            WeakRef.copyAssign(entityWeakRefAux, (workItemSixth + 8));
                            WeakRef.initEmpty(entityWeakRefExtra);
                            WeakRef.copyAssign(entityWeakRefExtra, entityWeakRefAux);
                            queryResultExtra = ZombieTeleportActionHandler.processTeleportDefLogicTenth(actionHandler, entityWeakRefExtra);
                            WeakRef.clear(entityWeakRefExtra);
                            WeakRef.clear(entityWeakRefAux);
                            workItemFifth = workItemSixth + 8;
                            if ((queryResultExtra & 1) != 0) {
                                WeakRef.initEmpty(entityWeakRefNext);
                                WeakRef.copyAssign(entityWeakRefNext, workItemFifth);
                                WeakRef.initEmpty(entityWeakRefAux);
                                WeakRef.copyAssign(entityWeakRefAux, entityWeakRefNext);
                                result = Memory.readInt64(outResult, 8);
                                if (result < (Memory.readInt64(outResult, 16))) {
                                    WeakRef.copyHandle(result, entityWeakRefAux);
                                    Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                                } else {
                                    Engine.invokeCopyHandleHelper(outResult, entityWeakRefAux);
                                }
                                WeakRef.clear(entityWeakRefAux);
                                WeakRef.clear(entityWeakRefNext);
                                workItemEighth = (workItemEighth) + 1;
                            }
                        }
                    }
                    workItemSeventh = workItemSeventh + 8;
                    if ((workItemEighth) < (actionHandler.renderScale)) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
        }
        result = localDataAlt;
        if (result != 0) {
            localDataAux = result;
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    static processTeleportDefLogicTenth(actionHandler, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, rtClass = 0, isMatchNext = 0, rtClassNext = 0, isMatchAlt = 0, queryResultSixth = 0, isMatchAux = 0, isMatchExtra = 0;
        let isMatchFifth = 0, rtClassAlt = 0, isMatchSixth = 0, rtClassAux = 0, isMatchSeventh = 0, queryResultSeventh = 0, queryResultEighth = 0, entityWeakRef = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let queryResult = ObjectIdManager.getInstance(actionHandler);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = target;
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
        if (resolvedEntity != 0) {
            rtClass = ZombieTeleportActionHandler.getStaticClass();
            isMatchNext = resolvedEntity.isInstanceOf(rtClass);
            if ((isMatchNext & 1) != 0) {
                return 0;
            }
        }
        resolvedEntity = WeakRef.resolve(target);
        ZombieTeleportActionHandler.processTeleportDefLogic(resolvedEntity.positionX);
        resolvedEntityNext = queryResultExtra;
        resolvedEntity = WeakRef.resolve(target);
        if (resolvedEntityNext != 0) {
            rtClassNext = ZombieGeneralBase.getStaticClass();
            isMatchAlt = resolvedEntityNext.isInstanceOf(rtClassNext);
            if ((isMatchAlt & 1) != 0) {
                return 0;
            }
        }
        resolvedEntityNext = WeakRef.resolve(target);
        let queryResultFifth = ZombieTeleportActionHandler.processButterLogicSecondary((actionHandler + 176), resolvedEntityNext);
        if ((queryResultFifth & 1) == 0) {
            resolvedEntityNext = WeakRef.resolve(target);
            queryResultSixth = Zombie.hasMovementBlockingCondition(resolvedEntityNext, 11);
            if ((queryResultSixth & 1) == 0) {
                resolvedEntityNext = WeakRef.resolve(target);
                if (((resolvedEntityNext.entityFlags) & 1) == 0) {
                    resolvedEntityNext = WeakRef.resolve(target);
                    isMatchAux = Zombie.hasCondition(resolvedEntityNext, "warpingOut");
                    if ((isMatchAux & 1) == 0) {
                        resolvedEntityNext = WeakRef.resolve(target);
                        isMatchExtra = Zombie.hasCondition(resolvedEntityNext, "warpingIn");
                        if ((isMatchExtra & 1) == 0) {
                            resolvedEntityNext = WeakRef.resolve(target);
                            isMatchFifth = Zombie.hasCondition(resolvedEntityNext, "hypnotized");
                            if ((isMatchFifth & 1) == 0) {
                                resolvedEntityNext = WeakRef.resolve(target);
                                if (resolvedEntityNext != 0) {
                                    rtClassAlt = ZombieZombossMech.getStaticClass();
                                    isMatchSixth = resolvedEntityNext.isInstanceOf(rtClassAlt);
                                    if ((isMatchSixth & 1) != 0) {
                                        return 0;
                                    }
                                }
                                resolvedEntityNext = WeakRef.resolve(target);
                                if (resolvedEntityNext != 0) {
                                    rtClassAux = ZombieGeneralBase.getStaticClass();
                                    isMatchSeventh = resolvedEntityNext.isInstanceOf(rtClassAux);
                                    if ((isMatchSeventh & 1) != 0) {
                                        return 0;
                                    }
                                }
                                resolvedEntityNext = WeakRef.resolve(target);
                                queryResultSeventh = Engine.executeHelperVariant103(resolvedEntityNext);
                                if ((queryResultSeventh & 1) != 0) {
                                    resolvedEntityNext = WeakRef.resolve(target);
                                    queryResultEighth = Engine.executeHelperVariant104(resolvedEntityNext);
                                    if ((queryResultEighth & 1) == 0) {
                                        resolvedEntityNext = WeakRef.resolve(target);
                                        if (((Memory.readUint8(workItem, 371)) & BitUtils.bitMask(1)) == 0) {
                                            return (resolvedEntity) >= (actionHandler.facingDirection);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        return 0;
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieTeleportActionHandler.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieTeleportActionHandler.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieTeleportActionHandler.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3320, rtClassNext);
                rtClassAlt = GameObject.getStaticClass();
                rtClassNext.initializeRtClass("ZombieActionHandler", rtClassAlt, ZombieActionHandler.createInstance);
                ZombieActionHandler.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3320);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieTeleportActionHandler", workItem, ZombieTeleportActionHandler.createInstance);
            ZombieTeleportActionHandler.registerReflection();
            result = Memory.readInt64(ZombieTeleportActionHandler.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieTeleportActionHandler", 80);
        }
    }

    processTeleportLogicFourth() {
        return WeakRef.resolve(this.definition);
    }

    processTeleportLogicFifth() {
        let isMatch = 0, queryResultNext = 0, queryResultAlt = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        this.actionElapsedSeconds = 2;
        ZombieActionHandler.getOwnerZombie(this);
        ZombieTeleportActionHandler.processTeleportLogicTertiary();
        let queryResult = this.processTeleportLogicFourth();
        result = queryResult;
        workItem = this.trackedEntityRefSecondary;
        workItemNext = queryResult;
        workItemAlt = this.trackedEntityRefTertiary;
        if (workItem != workItemAlt) {
            do {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, workItem);
                isMatch = WeakRef.isValid(entityWeakRefNext);
                if ((isMatch & 1) != 0) {
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
                    queryResultNext = ZombieTeleportActionHandler.processTeleportDefLogicTenth(workItemNext, entityWeakRefAlt);
                    WeakRef.clear(entityWeakRefAlt);
                    if ((queryResultNext & 1) != 0) {
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                        this.processAnimationStart(entityWeakRef);
                        WeakRef.clear(entityWeakRef);
                    }
                }
                queryResultAlt = WeakRef.clear(entityWeakRefNext);
                result = queryResultAlt;
                workItem = workItem + 8;
            } while (workItemAlt != workItem);
        }
        return result;
    }

    processTeleportLogicSixth() {
        let isMatch = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        this.actionElapsedSeconds = 3;
        result = this;
        workItem = this.trackedEntityRefSecondary;
        workItemNext = this.trackedEntityRefTertiary;
        if (result.trackedEntityRefSecondary != result.trackedEntityRefTertiary) {
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, workItem);
                isMatch = WeakRef.isValid(entityWeakRef);
                if ((isMatch & 1) != 0) {
                    WeakRef.initEmpty(entityWeakRefNext);
                    queryResult = WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                    ZombieTeleportActionHandler.processConditionEffect(queryResult, entityWeakRefNext);
                    WeakRef.clear(entityWeakRefNext);
                }
                queryResultNext = WeakRef.clear(entityWeakRef);
                result = queryResultNext;
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        return result;
    }

    processTeleportLogicSeventh() {
        let isMatch = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        this.actionElapsedSeconds = 4;
        result = this;
        workItem = this.trackedEntityRefSecondary;
        workItemNext = this.trackedEntityRefTertiary;
        if (result.trackedEntityRefSecondary != result.trackedEntityRefTertiary) {
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, workItem);
                isMatch = WeakRef.isValid(entityWeakRef);
                if ((isMatch & 1) != 0) {
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                    this.processAnimationStartSecondary(entityWeakRefNext);
                    WeakRef.clear(entityWeakRefNext);
                }
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        return result;
    }

    static processAnimationStart(actionHandler, target) {
        let allocatedBuffer = 0, queryResultAlt = 0, queryResultExtra = 0, queryResultNext = 0, queryResultAux = 0, entityWeakRefAlt = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemNext = 0, resolvedEntityAlt = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefNext = 0;
        let queryResult = ZombieTeleportActionHandler.processTeleportLogicFourth(actionHandler);
        resolvedEntityNext = actionHandler;
        workItemNext = queryResult;
        resolvedEntityAlt = queryResultNext;
        resolvedEntity = WeakRef.resolve(target);
        Zombie.refreshRowAttachment(resolvedEntityAlt, 1);
        resolvedEntityAlt = WeakRef.resolve(target);
        Zombie.setInvulnerableDuringIntro(resolvedEntityAlt, 1);
        resolvedEntityAlt = WeakRef.resolve(target);
        localDataAux = 0;
        localDataExtra = 0;
        localDataAlt = 0;
        result = Memory.readInt64(workItemNext, 160) - Memory.readInt64(workItemNext, 152);
        stepGuard: {
            if (result != 0) {
                workItemAux = result >> 2;
                if ((workItemAux >> 62) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(result);
                localDataExtra = allocatedBuffer + (workItemAux << 2);
                workItem = Memory.readInt64(workItemNext, 152);
                workItemAlt = allocatedBuffer;
                workItemAux = Memory.readInt64(workItemNext, 160) - Memory.readInt64(workItemNext, 152);
                if ((Memory.readInt64(workItemNext, 160) - workItem) >= 1) {
                    Memory.copy(workItemAlt, workItem, workItemAux);
                    localDataAux = workItemAlt + workItemAux;
                }
            }
            ZombieTeleportActionHandler.processTeleportLogicSecondary(resolvedEntityAlt, localDataAlt);
            result = localDataAlt;
            if (result != 0) {
                localDataAux = result;
                Memory.release(result);
            }
            WeakRef.initEmpty(entityWeakRef);
            queryResultAlt = WeakRef.copyAssign(entityWeakRef, target);
            localDataNext = 0;
            localDataNext = 30;
            localData = 0;
            localData = 26;
            ZombieTeleportActionHandler.spawnZmechPortFxEffect(queryResultAlt, entityWeakRef, "animation_start", "animation_end");
            WeakRef.clear(entityWeakRef);
            resolvedEntityAlt = WeakRef.resolve(target);
            ZombieTeleportActionHandler.processTeleportLogic(resolvedEntityAlt, Memory.readFloat32(workItemNext, 116));
            ZombieActionHandler.getOwnerZombie(actionHandler);
            workItemNext = queryResultAux;
            resolvedEntityNext = WeakRef.resolve(target);
            WeakRef.initEmpty("animation_end");
            WeakRef.copyAssign(entityWeakRefAlt, (resolvedEntity + 8));
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
            ZombieTeleportActionHandler.processProjectileLaunchLogic(resolvedEntityNext, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            queryResultExtra = WeakRef.clear(entityWeakRefAlt);
            return queryResultExtra;
        }
        RuntimeError.throwLengthError(localDataAlt);
    }

    static processConditionEffect(target) {
        let queryResult = 0;
        let resolvedEntity = 0, resolvedEntityNext = 0;
        resolvedEntityNext = queryResult;
        resolvedEntity = WeakRef.resolve(target);
        Zombie.applyCondition(resolvedEntityNext, "warpingOut", 0, Number.MAX_VALUE, 0.0);
        resolvedEntityNext = WeakRef.resolve(target);
        let queryResultNext = resolvedEntity.refreshVisualRig(1, (((resolvedEntity.gridCol) >> 2) & 1));
        Memory.writeInt32(resolvedEntity, 40, ((resolvedEntity.gridCol) | 4));
        return queryResultNext;
    }

    static processAnimationStartSecondary(actionHandler, target) {
        let queryResultAlt = 0, queryResultAux = 0, isMatch = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, allocatedBuffer = 0, queryResultEighth = 0, queryResultNinth = 0;
        let queryResultTenth = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        let queryResult = ZombieTeleportActionHandler.processTeleportLogicFourth(actionHandler);
        WeakRef.initEmpty(entityWeakRefAlt);
        let queryResultNext = WeakRef.copyAssign(entityWeakRefAlt, target);
        ZombieTeleportActionHandler.processTeleportLogicEighth(queryResultNext, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        resolvedEntity = target;
        resolvedEntityNext = queryResult;
        resolvedEntityAlt = actionHandler;
        stepGuardThird: {
            stepGuardSecond: {
                stepGuard: {
                    if (resolvedEntityAlt.velocityZ != resolvedEntityAlt.velocityX) {
                        if (Memory.readFloat32(resolvedEntityNext, 140) > 0.0) {
                            queryResultAlt = Engine.invokeGetGlobalHelperVariant4(0, 100);
                            if (Memory.readFloat32(resolvedEntityNext, 140) > queryResultAlt) {
                                queryResultAux = ObjectIdManager.getInstance();
                                ObjectIdManager.lookupHandle(queryResultAux, target, entityWeakRefAux);
                                isMatch = WeakRef.isNull(entityWeakRefAux);
                                resolvedEntityNext = queryResultAux;
                                if ((isMatch & 1) != 0) break stepGuard;
                                queryResultExtra = WeakRef.getTableId(entityWeakRefAux);
                                queryResultFifth = ObjectIdManager.getTable(resolvedEntityNext, queryResultExtra);
                                result = queryResultFifth;
                                if (result == 0) break stepGuard;
                                queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                                resolvedEntity = queryResultSixth;
                                break stepGuardSecond;
                            }
                        }
                    }
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, target);
                    ZombieTeleportActionHandler.processTeleportLogicNinth(actionHandler, entityWeakRefNext);
                    WeakRef.clear(entityWeakRefNext);
                    resolvedEntityAlt = WeakRef.resolve(target);
                    ZombieTeleportActionHandler.processPortalLogicEighth(resolvedEntityAlt, Memory.readFloat32(resolvedEntityNext, 124));
                    WeakRef.initEmpty(entityWeakRef);
                    queryResultSeventh = WeakRef.copyAssign(entityWeakRef, target);
                    localDataAux = 0;
                    localDataAux = 30;
                    localDataAlt = 0;
                    localDataAlt = 26;
                    ZombieTeleportActionHandler.spawnZmechPortFxEffect(queryResultSeventh, entityWeakRef, "animation_start", "animation_end");
                    WeakRef.clear(entityWeakRef);
                    resolvedEntityAlt = WeakRef.resolve(target);
                    Zombie.refreshRowAttachment(resolvedEntityAlt, 0);
                    resolvedEntityAlt = WeakRef.resolve(target);
                    localData = 0;
                    localDataNext = 0;
                    localDataExtra = 0;
                    result = Memory.readInt64(resolvedEntityNext, 160) - Memory.readInt64(resolvedEntityNext, 152);
                    if (result != 0) {
                        workItemAux = result >> 2;
                        if ((workItemAux >> 62) != 0) break stepGuardThird;
                        allocatedBuffer = Memory.allocate(result);
                        localDataNext = allocatedBuffer + (workItemAux << 2);
                        workItem = Memory.readInt64(resolvedEntityNext, 152);
                        resolvedEntityNext = Memory.readInt64(resolvedEntityNext, 160) - Memory.readInt64(resolvedEntityNext, 152);
                        workItemAlt = allocatedBuffer;
                        if ((Memory.readInt64(resolvedEntityNext, 160) - workItem) >= 1) {
                            Memory.copy(workItemAlt, workItem, resolvedEntityNext);
                            localData = workItemAlt + resolvedEntityNext;
                        }
                    }
                    ZombieTeleportActionHandler.processTeleportLogicSecondary(resolvedEntityAlt, localDataExtra);
                    result = localDataExtra;
                    if (result != 0) {
                        localData = result;
                        Memory.release(result);
                    }
                    resolvedEntityNext = WeakRef.resolve(target);
                    queryResultEighth = Zombie.isDyingOrDead(resolvedEntityNext);
                    if ((queryResultEighth & 1) == 0) {
                        resolvedEntityNext = WeakRef.resolve(target);
                        resolvedEntityNext.requestWalkState();
                    }
                    resolvedEntityNext = WeakRef.resolve(target);
                    queryResultNinth = Zombie.setInvulnerableDuringIntro(resolvedEntity, 0);
                    return queryResultNinth;
                }
                resolvedEntity = 0;
            }
            WeakRef.clear(entityWeakRefAux);
            Zombie.setInvulnerableDuringIntro(resolvedEntity, 0);
            resolvedEntity = WeakRef.resolve(actionHandler.velocityX);
            entityWeakRefAux = 0;
            Memory.fill((entityWeakRefAux + 24), 0, 100);
            resolvedEntity.takeSplashDamage(entityWeakRefAux);
            if (resolvedEntity != 0) {
                workItemNext = localDataNinth;
                if (workItemNext != resolvedEntity) {
                    resolvedEntityNext = workItemNext;
                    do {
                        resolvedEntityNext = resolvedEntityNext - 24;
                        if (((Memory.readUint8(resolvedEntityNext)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItemNext - 8));
                        }
                        workItemNext = resolvedEntityNext;
                    } while (resolvedEntity != workItemNext);
                    result = localDataEighth;
                } else {
                    result = resolvedEntity;
                }
                Memory.release(result);
            }
            result = localDataSeventh;
            if (result != 0) {
                Memory.release(result);
            }
            result = localDataSixth;
            if (result != 0) {
                Memory.release(result);
            }
            result = localDataFifth;
            if (result != 0) {
                queryResultTenth = Memory.release(result);
                result = queryResultTenth;
            }
            Memory.writeUint8(actionHandler, 32, 1);
            return result;
        }
        RuntimeError.throwLengthError(localDataExtra);
    }

    static spawnZmechPortFxEffect(target, context, options) {
        let queryResultAux = 0, queryResultExtra = 0, queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, resolvedEntityNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0, localDataAux = 0, localDataExtra = 0;
        let rtClass = Effect_PopAnim.getStaticClass();
        Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        Engine.invokeIsValidHelperVariant2(localDataNext, entityWeakRef);
        workItemNext = target;
        resolvedEntityNext = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, resolvedEntityNext, 0);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(target);
        let workItemAux = resolvedEntityNext;
        workItemAlt = Memory.readInt32(workItemAux, 24);
        resolvedEntityNext = WeakRef.resolve(target);
        localDataAux = workItemAlt;
        localData = 0;
        Memory.writeFloat32(localDataExtra, (resolvedEntityNext.positionY + -40.0));
        EffectPopAnim.setPosition3D(resolvedEntity, localDataAux, -1, (resolvedEntityNext.positionY + -40.0), -40.0);
        resolvedEntityNext = WeakRef.resolve(target);
        let queryResultNext = workItemNext.canBeTargeted();
        Memory.writeInt32(resolvedEntity, 28, (queryResultNext - 1));
        EffectPopAnim.setCentered(resolvedEntity, 1);
        localDataAux = 0;
        localData = 0;
        Engine.executeHelperVariant120(localDataAux, context, 0);
        Engine.executeHelperVariant120(localDataAux, options, 0);
        let queryResultAlt = Engine.executeHelperVariant123(resolvedEntity, localDataAux);
        result = queryResultAlt;
        if (options != 0) {
            workItem = localData;
            if (workItem != options) {
                resolvedEntity = workItem;
                do {
                    resolvedEntity = resolvedEntity - 32;
                    if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 16));
                    }
                    workItem = resolvedEntity;
                } while (options != workItem);
                result = localDataAux;
                queryResultAux = Memory.release(result);
                result = queryResultAux;
                if ((localDataNext & 1) != 0) {
                queryResultExtra = Memory.release(localDataAlt);
                result = queryResultExtra;
                }
                return result;
            }
            result = options;
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        if ((localDataNext & 1) != 0) {
            queryResultExtra = Memory.release(localDataAlt);
            result = queryResultExtra;
        }
        return result;
    }

    static processTeleportLogicEighth(target) {
        let queryResult = 0;
        let resolvedEntity = 0, resolvedEntityNext = 0;
        resolvedEntityNext = queryResult;
        resolvedEntity = WeakRef.resolve(target);
        Zombie.removeCondition(resolvedEntityNext, "warpingOut");
        resolvedEntityNext = WeakRef.resolve(target);
        Zombie.removeCondition(resolvedEntityNext, "warpingIn");
        resolvedEntityNext = WeakRef.resolve(target);
        let queryResultNext = resolvedEntity.refreshVisualRig(0, (((resolvedEntity.gridCol) >> 2) & 1));
        Memory.writeInt32(resolvedEntity, 40, ((resolvedEntity.gridCol) & 4294967291));
        return queryResultNext;
    }

    static processTeleportLogicNinth(target) {
        let queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, computedMetric = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultSlot19 = 0;
        let queryResultNinth = 0, queryResultSlot14 = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, skipSectionStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, skipSectionStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, enterBranchStep31 = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, workItem = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchNext = 0, queryResultFifth = 0, queryResultSixth = 0, isMatchAlt = 0, queryResultSeventh = 0;
        let result = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, workItemAlt = 0;
        let targetX = 0, localData = 0, gridCoords = 0, localDataNext = 0, gridCoordsNext = 0, localDataAlt = 0;
        let queryResultEighth = ZombieTeleportActionHandler.processTeleportLogicFourth();
        resolvedEntityNext = queryResultEighth;
        resolvedEntityAlt = queryResultNinth;
        resolvedEntity = WeakRef.resolve(target);
        targetX = resolvedEntityAlt.positionX;
        resolvedEntityAlt = WeakRef.resolve(target);
        BoardEntity.getGridCoords(resolvedEntityAlt, gridCoords);
        shouldJumpSixth = false;
        shouldJumpStep17 = false;
        shouldJumpStep21 = false;
        stepGuard: {
            shouldJumpFifth = false;
            shouldJumpStep16 = false;
            shouldJumpStep20 = false;
            enterBranchStep31 = false;
            while (true) {
                if (enterBranchStep31 || (gridCoords < (Memory.readInt32(resolvedEntityNext, 92)))) {
                    if (!enterBranchStep31) {
                        targetX = 1130889216;
                        if ((Memory.readUint8(resolvedEntityNext, 132)) == 0) break stepGuard;
                    }
                    enterBranchStep31 = false;
                    queryResultTenth = Engine.invokeGetGlobalHelperVariant4(0, 1);
                    queryResultSlot11 = Engine.invokeGetGlobalHelperVariant4(0, Memory.readInt32(resolvedEntityNext, 136));
                    resolvedEntityNext = queryResultSlot11;
                    if (queryResultTenth == 0) {
                        shouldJumpFifth = true;
                    }
                    shouldJumpStep15 = false;
                    shouldJumpStep19 = false;
                    if (!shouldJumpFifth) {
                        queryResult = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResult, target, gridCoords);
                        isMatch = WeakRef.isNull(gridCoords);
                        resolvedEntityAlt = queryResult;
                        if ((isMatch & 1) != 0) {
                            shouldJumpStep19 = true;
                        }
                        if (!shouldJumpStep19) {
                            queryResultNext = WeakRef.getTableId(gridCoords);
                            queryResultSlot12 = ObjectIdManager.getTable(resolvedEntityAlt, queryResultNext);
                            result = queryResultSlot12;
                            if (result == 0) {
                                shouldJumpStep19 = true;
                            }
                            if (!shouldJumpStep19) {
                                queryResultSlot13 = ObjectIdTable.resolveWeakRef(result, gridCoords);
                                resolvedEntityAlt = queryResultSlot13;
                                shouldJumpStep15 = true;
                            }
                        }
                    }
                    if (shouldJumpStep19) {
                        shouldJumpStep20 = true;
                    }
                    if (!shouldJumpStep20) {
                        if (shouldJumpStep15) {
                            shouldJumpStep16 = true;
                        }
                    }
                }
                if (shouldJumpStep20) {
                    shouldJumpStep21 = true;
                }
                shouldJumpStep30 = false;
                if (!shouldJumpStep21) {
                    if (shouldJumpStep16) {
                        shouldJumpStep17 = true;
                    }
                    shouldJumpStep29 = false;
                    if (!shouldJumpStep17) {
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                        shouldJumpStep28 = false;
                        if (!shouldJumpSixth) {
                            resolvedEntityAlt = WeakRef.resolve(target);
                            BoardEntity.getGridCoords(resolvedEntityAlt, gridCoords);
                            workItem = ((gridCoords - (Memory.readInt32(resolvedEntityNext, 92))) << 6) + 232;
                            Memory.writeFloat32(targetX, workItem);
                            if ((Memory.readUint8(resolvedEntityNext, 132)) != 0) {
                                shouldJumpStep28 = true;
                            }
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
        }
        skipSectionStep22 = Boolean(shouldJumpStep21);
        if (!skipSectionStep22) {
            skipSectionStep18 = Boolean(shouldJumpStep17);
        }
        if (!skipSectionStep22) {
            if (!skipSectionStep18) {
                skipSectionSeventh = Boolean(shouldJumpSixth);
            }
        }
        if (!skipSectionStep22) {
            if (!skipSectionStep18) {
                if (!skipSectionSeventh) {
                    resolvedEntityNext = WeakRef.resolve(target);
                }
            }
        }
        if (!skipSectionStep22) {
            if (!skipSectionStep18) {
                if (!skipSectionSeventh) {
                    BoardEntity.getGridCoords(resolvedEntityNext, gridCoords);
                }
            }
        }
        if (!skipSectionStep22) {
            if (!skipSectionStep18) {
                if (!skipSectionSeventh) {
                    Memory.writeFloat32(localData, ((localDataNext * 76) + 222));
                }
            }
        }
        do {
            if (!skipSectionStep22) {
                if (!skipSectionStep18) {
                    if (!skipSectionSeventh) {
                        resolvedEntityNext = WeakRef.resolve(target);
                    }
                }
            }
            if (!skipSectionStep22) {
                if (!skipSectionStep18) {
                    if (!skipSectionSeventh) {
                        resolvedEntityNext.onActionAnimEvent(targetX);
                    }
                }
            }
            if (!skipSectionStep22) {
                if (!skipSectionStep18) {
                    if (!skipSectionSeventh) {
                        resolvedEntityAlt = queryResultSlot14;
                    }
                }
            }
            if (!skipSectionStep22) {
                if (!skipSectionStep18) {
                    if (!skipSectionSeventh) {
                        resolvedEntityNext = WeakRef.resolve(target);
                    }
                }
            }
            if (!skipSectionStep22) {
                if (!skipSectionStep18) {
                    if (!skipSectionSeventh) {
                        computedMetric = resolvedEntityNext.destroyAndFree(EngineGlobals.staticSlot215);
                    }
                }
            }
            if (!skipSectionStep22) {
                if (!skipSectionStep18) {
                    if (!skipSectionSeventh) {
                        Memory.writeInt32(resolvedEntityNext, 80, ((Memory.readInt32(resolvedEntityNext, 80)) + 1));
                    }
                }
            }
            if (!skipSectionStep22) {
                if (!skipSectionStep18) {
                    if (!skipSectionSeventh) {
                        result = computedMetric;
                    }
                }
            }
            if (!skipSectionStep22) {
                if (!skipSectionStep18) {
                    if (!skipSectionSeventh) {
                        workItemNext = (Memory.readInt32(resolvedEntityNext, 80)) + 1;
                    }
                }
            }
            if (!skipSectionStep22) {
                if (!skipSectionStep18) {
                    if (!skipSectionSeventh) {
                        resolvedEntityAlt = Memory.readInt64(computedMetric);
                    }
                }
            }
            if (!skipSectionStep22) {
                if (!skipSectionStep18) {
                    if (!skipSectionSeventh) {
                        workItemAlt = Memory.readInt64(computedMetric, 8);
                    }
                }
            }
            if (!skipSectionStep22) {
                if (!skipSectionStep18) {
                    if (!skipSectionSeventh) {
                        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
                            do {
                                queryResultAlt = resolvedEntityAlt.registerOrSerializeFields(resolvedEntity);
                                result = queryResultAlt;
                                resolvedEntityAlt = resolvedEntityAlt + 48;
                            } while (workItemAlt != resolvedEntityAlt);
                            workItemNext = Memory.readInt32(resolvedEntityNext, 80);
                        }
                    }
                }
            }
            if (!skipSectionStep22) {
                if (!skipSectionStep18) {
                    if (!skipSectionSeventh) {
                        Memory.writeInt32(resolvedEntityNext, 80, ((workItemNext) - 1));
                    }
                }
            }
            if (!skipSectionStep22) {
                if (!skipSectionStep18) {
                    if (!skipSectionSeventh) {
                        if (((workItemNext) - 1) == 0) {
                            queryResultAux = MessageRouter.flushDeferred(resolvedEntityNext);
                            result = queryResultAux;
                        }
                    }
                }
            }
            if (!skipSectionStep22) {
                if (!skipSectionStep18) {
                    if (!skipSectionSeventh) {
                        return result;
                    }
                }
            }
            skipSectionStep22 = false;
            if (!skipSectionStep18) {
                if (!skipSectionSeventh) {
                    resolvedEntityAlt = 0;
                }
            }
            skipSectionStep18 = false;
            if (!skipSectionSeventh) {
                WeakRef.clear(gridCoords);
            }
            if (!skipSectionSeventh) {
                BoardEntity.getGridCoords(resolvedEntityAlt, gridCoordsNext);
            }
            if (!skipSectionSeventh) {
                shouldJumpFirst = false;
            }
            if (!skipSectionSeventh) {
                shouldJumpThird = false;
            }
            if (!skipSectionSeventh) {
                if ((localDataAlt + (resolvedEntityNext)) > 4) {
                    workItemNext = 1141080064;
                } else {
                    queryResultExtra = ObjectIdManager.getInstance();
                    ObjectIdManager.lookupHandle(queryResultExtra, target, gridCoords);
                    isMatchNext = WeakRef.isNull(gridCoords);
                    resolvedEntityAlt = queryResultExtra;
                    if ((isMatchNext & 1) != 0) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        queryResultFifth = WeakRef.getTableId(gridCoords);
                        queryResultSlot15 = ObjectIdManager.getTable(resolvedEntityAlt, queryResultFifth);
                        result = queryResultSlot15;
                        if (result == 0) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            queryResultSlot16 = ObjectIdTable.resolveWeakRef(result, gridCoords);
                            resolvedEntityAlt = queryResultSlot16;
                            shouldJumpFirst = true;
                        }
                    }
                }
            }
            if (!skipSectionSeventh) {
                skipSectionFourth = Boolean(shouldJumpThird);
            }
            if (!skipSectionSeventh) {
                if (!skipSectionFourth) {
                    skipSectionSecond = Boolean(shouldJumpFirst);
                }
            }
            shouldJumpStep27 = false;
            do {
                if (!skipSectionSeventh) {
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            localData = workItemNext;
                        }
                    }
                }
                shouldJumpStep14 = false;
                shouldJumpStep26 = false;
                repeatStep10: while (true) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionFourth) {
                            if (!skipSectionSecond) {
                                queryResultSlot17 = Zombie.processEntityLogicVariant17(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), targetX);
                            }
                        }
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionFourth) {
                            if (!skipSectionSecond) {
                                if ((queryResultSlot17 & 1) != 0) {
                                    queryResultSixth = ObjectIdManager.getInstance();
                                    ObjectIdManager.lookupHandle(queryResultSixth, target, gridCoords);
                                    isMatchAlt = WeakRef.isNull(gridCoords);
                                    resolvedEntityNext = queryResultSixth;
                                    if ((isMatchAlt & 1) == 0) {
                                        queryResultSeventh = WeakRef.getTableId(gridCoords);
                                        queryResultSlot18 = ObjectIdManager.getTable(resolvedEntityNext, queryResultSeventh);
                                        result = queryResultSlot18;
                                        if (result != 0) {
                                            queryResultSlot19 = ObjectIdTable.resolveWeakRef(result, gridCoords);
                                            resolvedEntityNext = queryResultSlot19;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    shouldJumpStep25 = false;
                    if (!skipSectionSeventh) {
                        shouldJumpStep24 = false;
                        if (!skipSectionFourth) {
                            shouldJumpStep23 = false;
                            if (!skipSectionSecond) {
                                shouldJumpStep23 = true;
                            }
                            if (shouldJumpStep23) {
                                shouldJumpStep24 = true;
                            }
                        }
                        if (shouldJumpStep24) {
                            shouldJumpStep25 = true;
                        }
                    }
                    if (shouldJumpStep25) {
                        shouldJumpStep26 = true;
                        break;
                    }
                    skipSectionSeventh = false;
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            resolvedEntityAlt = WeakRef.resolve(target);
                        }
                    }
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            BoardEntity.getGridCoords(resolvedEntityAlt, gridCoordsNext);
                        }
                    }
                    shouldJumpStep13 = false;
                    if (!skipSectionFourth) {
                        shouldJumpStep12 = false;
                        if (!skipSectionSecond) {
                            shouldJumpStep11 = false;
                            if (localDataAlt < (resolvedEntityNext)) {
                                workItemNext = 1130233856;
                                shouldJumpStep11 = true;
                            }
                            if (shouldJumpStep11) {
                                shouldJumpStep12 = true;
                            }
                        }
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                        }
                    }
                    if (shouldJumpStep13) {
                        shouldJumpStep14 = true;
                        break;
                    }
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            resolvedEntityAlt = WeakRef.resolve(target);
                        }
                    }
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            BoardEntity.getGridCoords(resolvedEntityAlt, gridCoords);
                        }
                    }
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            workItemNext = localDataNext - (resolvedEntityNext);
                        }
                    }
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            Memory.writeFloat32(localData, (((workItemNext) * 76) + 222));
                        }
                    }
                    shouldJumpStep9 = false;
                    if (!skipSectionFourth) {
                        shouldJumpEighth = false;
                        if (!skipSectionSecond) {
                            shouldJumpEighth = true;
                        }
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                        }
                    }
                    if (shouldJumpStep9) {
                        continue repeatStep10;
                    }
                    skipSectionFourth = false;
                    if (!skipSectionSecond) {
                        resolvedEntityAlt = 0;
                    }
                    skipSectionSecond = false;
                    WeakRef.clear(gridCoords);
                    BoardEntity.getGridCoords(resolvedEntityAlt, gridCoords);
                    workItemNext = localDataNext + (resolvedEntityNext);
                    Memory.writeFloat32(localData, (((workItemNext) * 76) + 222));
                    continue repeatStep10;
                    break;
                }
                if (shouldJumpStep26) {
                    shouldJumpStep27 = true;
                    break;
                }
            } while (shouldJumpStep14);
        } while (shouldJumpStep27);
    }

}
