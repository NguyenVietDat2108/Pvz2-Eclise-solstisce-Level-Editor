/**
 * ZombossDinoLaserActionHandler extends ZombieActionHandler
 * Hierarchy: ZombossDinoLaserActionHandler -> ZombieActionHandler -> GameObject -> RtObject
 */
"use strict";

export class ZombossDinoLaserActionHandler extends ZombieActionHandler {
    constructor() {
        super();
        this.fireRushCurves = {"m_sequenceNames": [], "m_sequences": []};
        this.fireLastFilledColumn = 10;
        this.startedFire = false;
        this.laserState = null;
        this.scorchRig = null;
        this.beamRig = null;
        this.trackedEntityRef = null;
        this.trackedEntityRefSecondary = null;
        this.cachedHandle = null;
        this.remainingCount = 0;
        this.isStateFlagActive = false;
        this.nextActionTime = null;
    }

    getRtClass() {
        if (!ZombossDinoLaserActionHandler._cachedRtClass) {
            ZombossDinoLaserActionHandler._cachedRtClass = RtClass.create("ZombossDinoLaserActionHandler", ZombieActionHandler.getStaticClass());
            ZombossDinoLaserActionHandler.registerReflection();
        }
        return ZombossDinoLaserActionHandler._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombossDinoLaserActionHandler.ClassDescriptor;
        WeakRef.clear(this.beamRig);
        WeakRef.clear(this.scorchRig);
        WeakRef.clear(this.nextActionTime);
        workItemNext = this.trackedEntityRefSecondary;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    result = Memory.readInt64(workItemAlt - 24);
                    workItemAlt = workItemAlt - 24;
                    if (result != 0) {
                        Memory.writeInt64(workItem - 16, result);
                        Memory.release(result);
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.trackedEntityRefSecondary;
            } else {
                result = workItemNext;
            }
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        workItemNext = this.fireRushCurves;
        if (workItemNext != 0) {
            workItem = this.trackedEntityRef;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.fireRushCurves;
                this.trackedEntityRef = workItemNext;
                Memory.release(result);
                this.classDescriptor = ZombieActionHandler.ClassDescriptor;
                WeakRef.clear(this.zombie);
                WeakRef.clear(this.definition);
                return super.destroy();
            }
            result = workItemNext;
            this.trackedEntityRef = workItemNext;
            Memory.release(result);
        }
        this.classDescriptor = ZombieActionHandler.ClassDescriptor;
        WeakRef.clear(this.zombie);
        WeakRef.clear(this.definition);
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    validateActionConfig(target) {
        let localData = 0, localDataNext = 0;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, ZombossDinoLaserActionHandler.staticDescriptorPrimary));
        localDataNext = Sexy_Delegate1_Sexy_Graphics.ClassDescriptor;
        let queryResult = Engine.executeHelperVariant140(target, 500000, localDataNext);
        return queryResult;
    }

    startAction() {
        let workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        workItem = ownerZombie;
        let workItemNext = rt_dynamic_cast<ZombieZombossMech>workItem;
        Memory.writeInt32(workItemNext, 1316, 0);
        this.startedFire = 0;
        let animRig = Zombie.getAnimRig(workItemNext);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onLaserStartEnded");
        ZombossDinoLaserActionHandler.processLazerBuildup(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updateAction() {
        let queryResultEighth = 0, queryResultNinth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, animRig = 0, queryResultSlot13 = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, enterBranchThird = false, enterBranchFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, rtClass = 0, queryResultExtra = 0, ownerZombie = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, timeMgr = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataExtra = 0;
        let queryResultSeventh = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResultSeventh, this.scorchRig, entityWeakRefAux);
        let isMatch = WeakRef.isNull(entityWeakRefAux);
        workItemAlt = queryResultSeventh;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRefAux);
                queryResultEighth = ObjectIdManager.getTable(workItemAlt, queryResult);
                result = queryResultEighth;
                if (result != 0) {
                    queryResultNinth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                    workItemAlt = queryResultNinth;
                    break stepGuard;
                }
            }
            workItemAlt = 0;
        }
        WeakRef.clear(entityWeakRefAux);
        let ownerZombieNext = ZombieActionHandler.getOwnerZombie(this);
        workItemAux = ownerZombieNext;
        if (workItemAux != 0) {
            workItemAux = rt_dynamic_cast<ZombieZombossMech>workItemAux;
        }
        let queryResultTenth = workItemAux.invokeVirtualHandler();
        shouldJumpFirst = false;
        if ((queryResultTenth & 1) == 0) {
            queryResultNext = this.processZombossDinoLaserLogicFourth();
            if (Memory.readFloat32(workItemAux, 1316) <= Memory.readFloat32(queryResultNext, 96)) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                Memory.writeInt32(workItemAux, 1104, 0);
                Zombie.enterState(workItemAux, 22, 0);
            }
        }
        skipSectionSecond = Boolean(shouldJumpFirst);
        if (!skipSectionSecond) {
            Zombie.hasSecondaryEatTarget(workItemAux);
        }
        if (!skipSectionSecond) {
            workItem = 1;
        }
        if (!skipSectionSecond) {
            workItemNext = this.remainingCount;
        }
        enterBranchStep10 = false;
        while (true) {
            if (enterBranchStep10 || (!skipSectionSecond)) {
                enterBranchStep11 = Boolean(enterBranchStep10);
                if (enterBranchStep11 || (workItemNext != 0)) {
                    enterBranchStep10 = false;
                    this.isStateFlagActive = 1;
                    if ((workItemNext) != 3) {
                        this.laserState = 12884901888;
                    }
                }
            }
            shouldJumpStep9 = false;
            do {
                enterBranchThird = false;
                shouldJumpSixth = false;
                shouldJumpEighth = false;
                while (true) {
                    if (enterBranchThird || (!skipSectionSecond)) {
                        enterBranchFourth = Boolean(enterBranchThird);
                        if (!enterBranchFourth && ((workItem) != 0)) {
                            queryResultAlt = this.processZombossDinoLaserLogicFifth();
                            result = queryResultAlt;
                        } else {
                            enterBranchThird = false;
                            workItemExtra = this.laserState;
                            timeMgr = TimeManager.getInstance();
                            queryResultSlot11 = ZombossDinoLaserActionHandler.processZombossDinoLaserLogicSixth(workItemExtra, timeMgr.deltaTime);
                            result = queryResultSlot11;
                            workItem = this.remainingCount;
                            if (workItem == 2) {
                                queryResultAux = ZombossDinoLaserActionHandler.processZombossDinoLaserLogicSeventh(workItemExtra);
                                Memory.writeFloat32(entityWeakRefAux, queryResultAux);
                                Memory.writeFloat32(localDataExtra, computedMetric);
                                Memory.writeFloat32(localData, computedMetricNext);
                                ZombossDinoLaserActionHandler.processZombossDinoLaserLogicTertiary(localDataAlt, localDataNext);
                                workItemExtra = localDataAlt;
                                if (workItemExtra < this.fireLastFilledColumn) {
                                    this.fireLastFilledColumn = workItemExtra;
                                    if (((workItemExtra) & BitUtils.bitMask(31)) == 0) {
                                        rtClass = ZombossDinoLaserActionHandler.getStaticClass();
                                        queryResultSlot12 = Board.createBoardEffect(rtClass, 66, 1);
                                        localDataAux = workItemExtra;
                                        queryResultExtra = this.processZombossDinoLaserLogicFourth();
                                        ownerZombie = ZombieActionHandler.getOwnerZombie(this);
                                        ZombossDinoLaserActionHandler.processZombossDinoLaserLogic(queryResultSlot12, localDataAux, ownerZombie, Memory.readFloat32(queryResultExtra, 88));
                                        ZombossDinoLaserActionHandler.processZombossDinoLaserLogicSecondary(queryResultSlot12);
                                    }
                                }
                                EffectPopAnim.setPosition3D(workItemAlt, entityWeakRefAux, -1);
                                queryResultFifth = Engine.executeHelperVariant94();
                                return queryResultFifth;
                            }
                            if ((workItem) == 0) {
                                if (this.startedFire != 0) {
                                    this.startedFire = 0;
                                    animRig = Zombie.getAnimRig(workItemAux);
                                    WeakRef.initEmpty(entityWeakRef);
                                    WeakRef.copyAssign(entityWeakRef, this.thisPtr);
                                    WeakRef.copy(entityWeakRefNext, entityWeakRef);
                                    PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onLaserEndEnded");
                                    ZombossDinoLaserActionHandler.processLazerEnd(animRig, entityWeakRefAlt);
                                    WeakRef.clear(entityWeakRefAlt);
                                    WeakRef.clear(entityWeakRefNext);
                                    queryResultSixth = WeakRef.clear(entityWeakRef);
                                    return queryResultSixth;
                                }
                            }
                            if (workItemAlt != 0) {
                                queryResultFifth = Engine.executeHelperVariant94();
                                result = queryResultFifth;
                            }
                        }
                    }
                    if (!skipSectionSecond) {
                        return result;
                    }
                    skipSectionSecond = false;
                    queryResultSlot13 = Zombie.hasSecondaryEatTarget(workItemAux);
                    shouldJumpFifth = false;
                    shouldJumpSeventh = false;
                    if ((queryResultSlot13 & 1) != 0) {
                        workItem = 0;
                        workItemNext = this.remainingCount;
                        if (workItemNext != 0) {
                            shouldJumpSeventh = true;
                        }
                        if (!shouldJumpSeventh) {
                            shouldJumpFifth = true;
                        }
                    }
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                        break;
                    }
                    if (shouldJumpFifth) {
                        shouldJumpSixth = true;
                        break;
                    }
                    enterBranchThird = true; continue;
                    break;
                }
                if (shouldJumpEighth) {
                    shouldJumpStep9 = true;
                    break;
                }
            } while (shouldJumpSixth);
            if (shouldJumpStep9) {
                enterBranchStep10 = true;
                continue;
            }
            break;
        }
    }

    finishAction() {
        return;
    }

    static getStaticClass() {
        if (!GridSquareLaser._cachedRtClass) {
            GridSquareLaser._cachedRtClass = RtClass.create("GridSquareLaser", ZombieActionHandler.getStaticClass());
            GridSquareLaser.registerReflection();
        }
        return GridSquareLaser._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridSquareLaser", 176);
        }
    }

    static processZombossDinoLaserLogic(actionHandler) {
        let computedMetric = 0;
        let queryResult = ZombossDinoLaserActionHandler.processZombossDarkFireBreathLogicSixth(actionHandler, computedMetric);
        return queryResult;
    }

    static processZombossDinoLaserLogicSecondary(actionHandler) {
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let queryResult = Engine.invokeQueryEntitiesInGridRectHelper(computedMetric, 38, Memory.readInt32(actionHandler, 164), Memory.readInt32(actionHandler, 168));
        result = queryResult;
        if (workItem != workItemAlt) {
            workItemNext = localData + 24;
            workItemExtra = 0;
            do {
                workItemAux = Memory.readInt64(workItemAlt + (workItemExtra << 3));
                stepGuard: {
                    if (workItemAux != 0) {
                        rtClass = ZombieZombossMech.getStaticClass();
                        isMatch = workItemAux.isInstanceOf(rtClass);
                        result = isMatch;
                        workItemAlt = Memory.readInt64((Memory.readInt64(workItemAux)) + 32);
                        if ((result & 1) != 0) break stepGuard;
                    }
                    workItemAux = Memory.readInt64(workItemAlt + (workItemExtra << 3));
                    if (workItemAux != 0) {
                        rtClassNext = PlantGroup.getStaticClass();
                        isMatchNext = workItemAux.isInstanceOf(rtClassNext);
                        workItemAlt = Memory.readInt64((Memory.readInt64(workItemAux)) + 32);
                        if ((isMatchNext & 1) != 0) {
                            queryResultNext = ZombossDinoLaserActionHandler.processZombossDinoLaserLogicNinth(Memory.readInt64(workItemAlt + (workItemExtra << 3)), actionHandler);
                            result = queryResultNext;
                            break stepGuard;
                        }
                    }
                    Memory.fill(workItemNext, 0, 100);
                    (Memory.readInt64(workItemAlt + (workItemExtra << 3))).takeSplashDamage(localData);
                    if (workItemAlt != 0) {
                        workItem = localDataFifth;
                        if (workItem != workItemAlt) {
                            workItemAux = workItem;
                            do {
                                workItemAux = workItemAux - 24;
                                if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItem - 8));
                                }
                                workItem = workItemAux;
                            } while (workItemAlt != workItem);
                            result = localDataExtra;
                        } else {
                            result = workItemAlt;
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
                        queryResultAlt = Memory.release(result);
                        result = queryResultAlt;
                    }
                }
                workItemExtra = workItemExtra + 1;
            } while (((workItem - workItemAlt) >> 3) > workItemExtra);
        }
        if (workItemAlt != 0) {
            queryResultAux = Memory.release(workItemAlt);
            result = queryResultAux;
        }
        return result;
    }

    static processZombossDinoLaserLogicTertiary(actionHandler, target, duration, targetX) {
        let computedMetric = ((Math.floor((duration + -200.0) * 0.015625)) <= 8) ? (Math.floor((duration + -200.0) * 0.015625)) : (~0);
        let computedMetricNext = ((Math.floor((targetX + -160.0) / 76.0)) <= 4) ? (Math.floor((targetX + -160.0) / 76.0)) : (~0);
        let workItem = (((computedMetric == -1) | (computedMetricNext == -1)) == 0) ? computedMetric : (~0);
        let workItemNext = (((computedMetric == -1) | (computedMetricNext == -1)) == 0) ? computedMetricNext : (~0);
        Memory.writeInt32(actionHandler, workItem);
        Memory.writeInt32(target, workItemNext);
        return;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossDinoLaserActionHandler", 184);
        }
    }

    static processLazerBuildup(actionHandler, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = actionHandler;
        workItemExtra = Memory.readInt64((Memory.readInt64(actionHandler)) + 312);
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                if (workItemAlt < 23) {
                    localData = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemAux, targetX, workItemAlt);
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        queryResult = FunctionPointer.invoke(workItemExtra)(actionHandler, "lazer_buildup", 0, entityWeakRef);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) != -1;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    queryResult = FunctionPointer.invoke(workItemExtra)(actionHandler, "lazer_buildup", 0, entityWeakRef);
                    workItemNext = queryResult;
                    WeakRef.clear(entityWeakRef);
                    return (workItemNext) != -1;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, targetX, workItemAlt);
                Memory.writeUint8(workItemAux + workItemAlt, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            queryResult = FunctionPointer.invoke(workItemExtra)(actionHandler, "lazer_buildup", 0, entityWeakRef);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            return (workItemNext) != -1;
        }
        RuntimeError.throwLengthError();
    }

    processZombossDinoLaserLogicFourth() {
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        ZombieActionHandler.getActionDefinition(entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return resolvedEntity;
    }

    processZombossDinoLaserLogicFifth() {
        let queryResult = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItem = 0;
        let isMatch = WeakRef.isValid(this.beamRig);
        resolvedEntity = this;
        workItem = this.beamRig;
        if ((isMatch & 1) != 0) {
            resolvedEntityNext = WeakRef.resolve(workItem);
            Board.attachEffectToEntity(resolvedEntityNext);
        }
        let isMatchNext = WeakRef.isValid(this.scorchRig);
        result = isMatchNext;
        resolvedEntityNext = this.scorchRig;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(resolvedEntityNext);
            queryResult = Board.attachEffectToEntity(resolvedEntity);
            result = queryResult;
        }
        return result;
    }

    static processZombossDinoLaserLogicSixth(actionHandler, duration) {
        let queryResultAlt = 0, queryResultAux = 0, targetYNext = 0, queryResultExtra = 0, computedMetricSeventh = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, skipSectionStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, skipSectionStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, enterBranchStep33 = false, enterBranchStep34 = false, enterBranchStep35 = false;
        let queryResult = 0, queryResultNext = 0, targetX = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, targetXNext = 0.0, targetY = 0.0, computedMetricFifth = 0.0;
        let computedMetricSixth = 0.0;
        Memory.writeFloat32(actionHandler, (Memory.readFloat32(actionHandler) + duration));
        result = actionHandler;
        computedMetric = duration;
        computedMetricNext = Memory.readFloat32(actionHandler) + duration;
        if ((Memory.readUint8(result, 8)) != 0) {
            Memory.writeFloat32(actionHandler, (computedMetricNext + computedMetric));
            computedMetricNext = computedMetricNext + computedMetric;
        }
        workItem = Memory.readInt32(actionHandler, 4);
        shouldJumpStep11 = false;
        shouldJumpStep15 = false;
        stepGuard: {
            shouldJumpStep10 = false;
            shouldJumpStep14 = false;
            if (workItem != 3) {
                if ((workItem) == 2) break stepGuard;
                if ((workItem) != 1) {
                    return result;
                }
                computedMetricAlt = actionHandler.velocityX;
                computedMetricAux = 1000.0;
                if (Math.abs(computedMetricAlt) < 0.001) {
                    shouldJumpStep10 = true;
                }
                shouldJumpStep13 = false;
                if (!shouldJumpStep10) {
                    computedMetric = computedMetricNext / computedMetricAlt;
                    if (computedMetric <= 0.0) {
                        shouldJumpStep13 = true;
                    }
                    if (!shouldJumpStep13) {
                        if (computedMetric >= 1.0) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            queryResult = DamageInfo.setDamageFlags(2);
                            result = queryResult;
                            computedMetricNext = Memory.readFloat32(actionHandler);
                            computedMetricAlt = actionHandler.velocityX;
                            computedMetricAux = (queryResult * Memory.readFloat32(workItemNext, 568)) + 0.0;
                            shouldJumpStep10 = true;
                        }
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
                if (shouldJumpStep10) {
                    shouldJumpStep11 = true;
                }
                if (!shouldJumpStep11) {
                    computedMetricAlt = actionHandler.velocityX;
                    computedMetricAux = 0.0;
                    if (Math.abs(computedMetricAlt) >= 0.001) {
                        computedMetric = computedMetricNext / computedMetricAlt;
                        if (computedMetric > 0.0) {
                            if (computedMetric >= 1.0) {
                                Memory.writeFloat32(actionHandler, 52, computedMetricAux);
                                if (computedMetricNext > computedMetricAlt) {
                                    if ((Memory.readInt32(actionHandler, 4)) != 0) {
                                        Memory.writeInt64(actionHandler, 0);
                                    }
                                }
                                return result;
                            }
                            queryResultNext = DamageInfo.setDamageFlags(3);
                            result = queryResultNext;
                            computedMetricNext = Memory.readFloat32(actionHandler);
                            computedMetricAlt = actionHandler.velocityX;
                            computedMetricAux = actionHandler.prevPositionX + (queryResultNext * (0.0 - actionHandler.prevPositionX));
                            Memory.writeFloat32(actionHandler, 52, computedMetricAux);
                            if (computedMetricNext > computedMetricAlt) {
                                if ((Memory.readInt32(actionHandler, 4)) != 0) {
                                    Memory.writeInt64(actionHandler, 0);
                                }
                            }
                            return result;
                        }
                        computedMetricAux = actionHandler.prevPositionX;
                    }
                    Memory.writeFloat32(actionHandler, 52, computedMetricAux);
                    if (computedMetricNext > computedMetricAlt) {
                        if ((Memory.readInt32(actionHandler, 4)) != 0) {
                            Memory.writeInt64(actionHandler, 0);
                        }
                    }
                    return result;
                }
            }
        }
        skipSectionStep16 = Boolean(shouldJumpStep15);
        if (!skipSectionStep16) {
            skipSectionStep12 = Boolean(shouldJumpStep11);
        }
        if (!skipSectionStep16) {
            if (!skipSectionStep12) {
            }
        }
        if (!skipSectionStep16) {
            if (!skipSectionStep12) {
                Memory.writeFloat64(actionHandler, 48, simd_splat_gpr(1148846080));
            }
        }
        if (!skipSectionStep16) {
            if (!skipSectionStep12) {
                computedMetric = actionHandler.velocityY;
            }
        }
        if (!skipSectionStep16) {
            if (!skipSectionStep12) {
                shouldJumpSecond = false;
            }
        }
        if (!skipSectionStep16) {
            if (!skipSectionStep12) {
                shouldJumpFifth = false;
            }
        }
        if (!skipSectionStep16) {
            if (!skipSectionStep12) {
                shouldJumpEighth = false;
            }
        }
        shouldJumpStep23 = false;
        enterBranchStep30 = false;
        while (true) {
            if (enterBranchStep30 || (!skipSectionStep16)) {
                enterBranchStep31 = Boolean(enterBranchStep30);
                if (!enterBranchStep31) {
                    shouldJumpStep22 = false;
                }
                if (enterBranchStep31 || (!skipSectionStep12)) {
                    enterBranchStep32 = Boolean(enterBranchStep31);
                    if (!enterBranchStep32) {
                        shouldJumpStep21 = false;
                    }
                    if (!enterBranchStep32 && (Math.abs(computedMetric) < 0.001)) {
                        computedMetric = actionHandler.positionZ;
                        targetXNext = actionHandler.positionX;
                        targetY = actionHandler.positionY;
                    } else {
                        enterBranchStep33 = Boolean(enterBranchStep32);
                        if (!enterBranchStep33) {
                            computedMetricExtra = computedMetricNext / computedMetric;
                            shouldJumpFirst = false;
                            shouldJumpFourth = false;
                            shouldJumpSeventh = false;
                            shouldJumpStep20 = false;
                        }
                        if (enterBranchStep33 || (computedMetricExtra > 0.0)) {
                            enterBranchStep34 = Boolean(enterBranchStep33);
                            if (!enterBranchStep34) {
                                computedMetricFifth = 1.0;
                                if (computedMetricExtra >= computedMetricFifth) {
                                    shouldJumpSeventh = true;
                                }
                                shouldJumpStep19 = false;
                            }
                            if (enterBranchStep34 || (!shouldJumpSeventh)) {
                                enterBranchStep35 = Boolean(enterBranchStep34);
                                if (!enterBranchStep35) {
                                    queryResultAlt = DamageInfo.setDamageFlags(1, computedMetricSixth);
                                    targetX = Memory.readFloat32(actionHandler, 12) + (queryResultAlt * (actionHandler.positionX - Memory.readFloat32(actionHandler, 12)));
                                    result = queryResultAlt;
                                    targetXNext = targetX;
                                    if (computedMetricExtra < computedMetricFifth) {
                                        shouldJumpFourth = true;
                                    }
                                    shouldJumpStep18 = false;
                                }
                                if (enterBranchStep35 || (!shouldJumpFourth)) {
                                    enterBranchStep30 = false;
                                    targetY = actionHandler.positionY;
                                    if (computedMetricExtra < computedMetricFifth) {
                                        shouldJumpFirst = true;
                                    }
                                    shouldJumpStep17 = false;
                                    if (!shouldJumpFirst) {
                                        computedMetric = actionHandler.positionZ;
                                        shouldJumpStep17 = true;
                                    }
                                    if (shouldJumpStep17) {
                                        shouldJumpStep18 = true;
                                    }
                                }
                                if (shouldJumpStep18) {
                                    shouldJumpStep19 = true;
                                }
                            }
                            if (shouldJumpStep19) {
                                shouldJumpStep20 = true;
                            }
                        }
                        if (shouldJumpStep20) {
                            shouldJumpStep21 = true;
                        }
                        if (!shouldJumpStep21) {
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                            if (!shouldJumpEighth) {
                                if (shouldJumpFourth) {
                                    shouldJumpFifth = true;
                                }
                                if (!shouldJumpFifth) {
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                    if (!shouldJumpSecond) {
                                        computedMetric = Memory.readFloat32(actionHandler, 20);
                                        targetXNext = Memory.readFloat32(actionHandler, 12);
                                        targetY = Memory.readFloat32(actionHandler, 16);
                                    }
                                }
                            }
                        }
                    }
                    if (shouldJumpStep21) {
                        shouldJumpStep22 = true;
                    }
                }
                if (shouldJumpStep22) {
                    shouldJumpStep23 = true;
                }
            }
            if (!shouldJumpStep23) {
                if (!skipSectionStep16) {
                    if (!skipSectionStep12) {
                        skipSectionStep9 = Boolean(shouldJumpEighth);
                    }
                }
                if (!skipSectionStep16) {
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            skipSectionSixth = Boolean(shouldJumpFifth);
                        }
                    }
                }
                if (!skipSectionStep16) {
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                skipSectionThird = Boolean(shouldJumpSecond);
                            }
                        }
                    }
                }
            }
            shouldJumpStep29 = false;
            repeatStep26: while (true) {
                if (!skipSectionStep16) {
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    Memory.writeFloat32(actionHandler, 36, targetXNext);
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep16) {
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    Memory.writeFloat32(actionHandler, 40, targetY);
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep16) {
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    Memory.writeFloat32(actionHandler, 44, computedMetric);
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep16) {
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep16) {
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    if (Memory.readFloat32(actionHandler) > actionHandler.velocityY) {
                                        if ((Memory.readInt32(actionHandler, 4)) != 3) {
                                            workItem = 12884901888;
                                            Memory.writeInt64(actionHandler, workItem);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep16) {
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    return result;
                                }
                            }
                        }
                    }
                }
                skipSectionStep16 = false;
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                computedMetricAux = 0.0;
                            }
                        }
                    }
                }
                skipSectionStep12 = false;
                if (!skipSectionStep9) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                        }
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            Memory.writeFloat32(actionHandler, 48, computedMetricAux);
                        }
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            Memory.writeFloat32(actionHandler, 52, computedMetricAux);
                        }
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            if (computedMetricNext > computedMetricAlt) {
                                if ((Memory.readInt32(actionHandler, 4)) != 2) {
                                    workItem = 8589934592;
                                    Memory.writeInt64(actionHandler, workItem);
                                    return result;
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            return result;
                        }
                    }
                }
                skipSectionStep9 = false;
                if (!skipSectionSixth) {
                    if (!skipSectionThird) {
                    }
                }
                if (!skipSectionSixth) {
                    if (!skipSectionThird) {
                        targetXNext = actionHandler.positionX;
                    }
                }
                shouldJumpStep28 = false;
                if (!skipSectionSixth) {
                    shouldJumpStep27 = false;
                    if (!skipSectionThird) {
                        if (computedMetricExtra >= computedMetricFifth) {
                            shouldJumpStep27 = true;
                        }
                    }
                    if (shouldJumpStep27) {
                        shouldJumpStep28 = true;
                    }
                }
                if (shouldJumpStep28) {
                    shouldJumpStep29 = true;
                    break;
                }
                skipSectionSixth = false;
                if (!skipSectionThird) {
                    queryResultAux = DamageInfo.setDamageFlags(1, computedMetricSixth);
                }
                if (!skipSectionThird) {
                    targetYNext = Memory.readFloat32(actionHandler, 16) + (queryResultAux * (actionHandler.positionY - Memory.readFloat32(actionHandler, 16)));
                }
                if (!skipSectionThird) {
                }
                if (!skipSectionThird) {
                    result = queryResultAux;
                }
                if (!skipSectionThird) {
                    targetY = targetYNext;
                }
                shouldJumpStep25 = false;
                if (!skipSectionThird) {
                    shouldJumpStep24 = false;
                    if (computedMetricExtra >= computedMetricFifth) {
                        computedMetric = actionHandler.positionZ;
                        shouldJumpStep24 = true;
                    }
                    if (shouldJumpStep24) {
                        shouldJumpStep25 = true;
                    }
                }
                if (shouldJumpStep25) {
                    continue repeatStep26;
                }
                skipSectionThird = false;
                queryResultExtra = DamageInfo.setDamageFlags(1, computedMetricSixth);
                computedMetricSeventh = Memory.readFloat32(actionHandler, 20) + (queryResultExtra * (actionHandler.positionZ - Memory.readFloat32(actionHandler, 20)));
                result = queryResultExtra;
                computedMetric = computedMetricSeventh;
                continue repeatStep26;
                break;
            }
            if (shouldJumpStep29) {
                enterBranchStep30 = true;
                continue;
            }
            break;
        }
    }

    static processZombossDinoLaserLogicSeventh(actionHandler) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let targetX = 0.0, targetY = 0.0, computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let queryResult = ObjectIdManager.getInstance(actionHandler);
        ObjectIdManager.lookupHandle(queryResult, (actionHandler + 64), entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                queryResultExtra = WeakRef.clear(entityWeakRef);
                result = queryResultExtra;
                targetX = workItem.positionX;
                targetY = workItem.positionY;
                computedMetric = workItem.positionZ;
                computedMetricNext = actionHandler.entityFlags;
                computedMetricAlt = actionHandler.gridCol;
                computedMetricAux = actionHandler.gridRow;
                return targetX + computedMetricNext;
            }
        }
        workItem = 0;
        queryResultExtra = WeakRef.clear(entityWeakRef);
        result = queryResultExtra;
        targetX = workItem.positionX;
        targetY = workItem.positionY;
        computedMetric = workItem.positionZ;
        computedMetricNext = actionHandler.entityFlags;
        computedMetricAlt = actionHandler.gridCol;
        computedMetricAux = actionHandler.gridRow;
        return targetX + computedMetricNext;
    }

    static processLazerEnd(actionHandler, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = actionHandler;
        workItemExtra = Memory.readInt64((Memory.readInt64(actionHandler)) + 312);
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                if (workItemAlt < 23) {
                    localData = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemAux, targetX, workItemAlt);
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        queryResult = FunctionPointer.invoke(workItemExtra)(actionHandler, "lazer_end", 0, entityWeakRef);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) != -1;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    queryResult = FunctionPointer.invoke(workItemExtra)(actionHandler, "lazer_end", 0, entityWeakRef);
                    workItemNext = queryResult;
                    WeakRef.clear(entityWeakRef);
                    return (workItemNext) != -1;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, targetX, workItemAlt);
                Memory.writeUint8(workItemAux + workItemAlt, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            queryResult = FunctionPointer.invoke(workItemExtra)(actionHandler, "lazer_end", 0, entityWeakRef);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            return (workItemNext) != -1;
        }
        RuntimeError.throwLengthError();
    }

    static getStaticClassVariant2() {
        if (!GridSquareCoveringFlame._cachedRtClass) {
            GridSquareCoveringFlame._cachedRtClass = RtClass.create("GridSquareCoveringFlame", ZombieActionHandler.getStaticClass());
            GridSquareCoveringFlame.registerReflection();
        }
        return GridSquareCoveringFlame._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridSquareCoveringFlame", 176);
        }
    }

    static processZombossDarkFireBreathLogicFifth(actionHandler, target) {
        let queryResultNext = 0;
        let result = 0, entityWeakRef = 0, workItem = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        entityWeakRef = target;
        if (entityWeakRef != 0) {
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, (target + 8));
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
            entityWeakRef = entityWeakRefNext;
            workItem = 1;
        } else {
            WeakRef.initEmpty(entityWeakRefNext);
            entityWeakRef = entityWeakRefNext;
            workItem = 0;
        }
        WeakRef.assign((actionHandler + 152), entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        result = queryResult;
        if ((workItem) != 0) {
            queryResultNext = WeakRef.clear(entityWeakRefAlt);
            result = queryResultNext;
        }
        return result;
    }

    static processZombossDarkFireBreathLogicSixth(actionHandler, target, context, duration) {
        let queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, timeMgr = 0, workItem = 0, timeMgrNext = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        Memory.writeInt64((actionHandler + 164), Memory.readInt64(target));
        timeMgr = actionHandler + 164;
        workItem = context;
        computedMetric = Number.MAX_VALUE;
        if (duration < computedMetric) {
            timeMgrNext = TimeManager.getInstance();
            computedMetric = timeMgrNext.curTime + duration;
        }
        Memory.writeFloat32(actionHandler, 136, computedMetric);
        ZombossDinoLaserActionHandler.processZombossDarkFireBreathLogicFifth(actionHandler, context);
        let board = Board.getCurrent();
        let rtClass = Effect_PopAnim.getStaticClass();
        let queryResultNext = Board.spawnEffectPopAnim(board, rtClass);
        let computedMetricAlt = actionHandler.onBoardWaveConfigured();
        localDataNext = 0;
        localData = 0;
        let queryResultAlt = StringUtils.byteLength(computedMetricAlt);
        workItem = queryResultNext;
        timeMgrNext = computedMetricAlt;
        workItemNext = queryResultAlt;
        shouldJumpSecond = false;
        if (workItemNext < -16) {
            shouldJumpFirst = false;
            if (workItemNext < 23) {
                localData = workItemNext << 1;
                workItemAlt = localData | 1;
                if (workItemNext != 0) {
                    shouldJumpFirst = true;
                }
            } else {
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAlt = allocatedBuffer;
                Memory.copy(workItemAlt, timeMgrNext, workItemNext);
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                Memory.writeUint8(workItemAlt + workItemNext, 0);
                Engine.invokeIsValidHelperVariant2(localData, entityWeakRef);
                timeMgrNext = WeakRef.resolve(entityWeakRef);
                EffectPopAnim.attachRig(workItem, timeMgrNext, 0);
                WeakRef.clear(entityWeakRef);
                actionHandler.computeModifiedDamage(workItem);
                Engine.executeHelperVariant73(timeMgr, localData);
                computedMetricNext = simd_scvtf_2s(simd_splat_imm(1));
                Memory.writeFloat64(entityWeakRefNext, computedMetricNext);
                EffectPopAnim.setPosition3D(workItem, entityWeakRefNext, -1, computedMetricNext, simd_splat_imm(1));
                EffectPopAnim.setCentered(workItem, 1);
                queryResultAux = BoardEntity.computeRenderOrder(412000, Memory.readInt32(actionHandler, 168), 0);
                Memory.writeInt32(workItem, 28, queryResultAux);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (workItem + 8));
                WeakRef.copy(entityWeakRefNext, entityWeakRef);
                WeakRef.assign((actionHandler + 128), entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
                timeMgr = TimeManager.getInstance();
                Memory.writeFloat32(actionHandler, 160, (timeMgr.curTime + 0.4));
                return result;
            }
        }
        RuntimeError.throwLengthError(localData);
    }

    static processZombossDinoLaserLogicEighth(actionHandler) {
        let workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultAlt = 0, queryResultAux = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let queryResult = Engine.executeHelperVariant90(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        workItemAux = queryResultNext;
        workItemFifth = Memory.readInt64(queryResult, 248);
        workItemSixth = Memory.readInt64(queryResult, 256);
        resolvedEntity = WeakRef.resolve(actionHandler + 272);
        if (workItemSixth != workItemFifth) {
            workItemSeventh = (((Memory.readUint8(workItemAux, 8)) & 1) == 0) ? ((Memory.readUint8(workItemAux, 8)) >> 1) : Memory.readInt64(workItemAux, 16);
            workItemEighth = (((Memory.readUint8(workItemAux, 8)) & 1) != 0) ? workItemAux.positionX : ((workItemAux + 8) + 1);
            workItemAux = workItemSeventh;
            workItemExtra = workItemEighth;
            do {
                workItemNinth = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                workItem = Memory.readUint8(workItemFifth);
                workItemNext = (Memory.readUint8(workItemFifth)) >> 1;
                stepGuard: {
                    if (workItemNinth == workItemAux) {
                        result = (((workItem) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                        if (((workItem) & 1) == 0) {
                            if (workItemAux == 0) {
                                if (Memory.readInt64(resolvedEntity, 256) != workItemFifth) {
                                result = 1;
                                } else {
                                queryResultAlt = (Memory.readInt64(actionHandler, 128)).canShrinkToDeath();
                                result = queryResultAlt;
                                }
                                return (result) & 1;
                            }
                            workItem = workItemFifth + 1;
                            workItemNext = -workItemNext;
                            workItemAlt = workItemExtra;
                            do {
                                if ((Memory.readUint8(workItem)) != (Memory.readUint8(workItemAlt))) break stepGuard;
                                workItem = workItem + 1;
                                workItemNext = workItemNext + 1;
                                workItemAlt = workItemAlt + 1;
                            } while (workItemNext != 0);
                            if (Memory.readInt64(resolvedEntity, 256) != workItemFifth) {
                            result = 1;
                            } else {
                            queryResultAlt = (Memory.readInt64(actionHandler, 128)).canShrinkToDeath();
                            result = queryResultAlt;
                            }
                            return (result) & 1;
                        }
                        if (workItemAux == 0) {
                            if (Memory.readInt64(resolvedEntity, 256) != workItemFifth) {
                            result = 1;
                            } else {
                            queryResultAlt = (Memory.readInt64(actionHandler, 128)).canShrinkToDeath();
                            result = queryResultAlt;
                            }
                            return (result) & 1;
                        }
                        queryResultAux = Memory.compare(result, workItemExtra, workItemAux);
                        if (queryResultAux == 0) {
                            if (Memory.readInt64(resolvedEntity, 256) != workItemFifth) {
                            result = 1;
                            } else {
                            queryResultAlt = (Memory.readInt64(actionHandler, 128)).canShrinkToDeath();
                            result = queryResultAlt;
                            }
                            return (result) & 1;
                        }
                    }
                }
                workItemFifth = workItemFifth + 24;
            } while (workItemFifth != workItemSixth);
        }
        if (Memory.readInt64(resolvedEntity, 256) != workItemFifth) {
            result = 1;
        } else {
            queryResultAlt = (Memory.readInt64(actionHandler, 128)).canShrinkToDeath();
            result = queryResultAlt;
        }
        return (result) & 1;
    }

    static processZombossDinoLaserLogicNinth(actionHandler, target) {
        let queryResultAlt = 0, workItemExtra = 0, queryResultAux = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0;
        let queryResult = Engine.invokeInitEmptyHelperVariant12(localData, (actionHandler + 136));
        result = queryResult;
        entityWeakRef = target;
        if (workItemNext != workItem) {
            workItemAux = workItem - 8;
            do {
                resolvedEntity = WeakRef.resolve(workItemNext);
                ZombossDinoLaserActionHandler.processZombossDinoLaserLogicEighth(resolvedEntity);
                workItemAlt = queryResultNext;
                resolvedEntity = WeakRef.resolve(workItemNext);
                queryResultAlt = Engine.invokeIsValidHelperVariant4(workItemAlt, target);
                workItemExtra = (((resolvedEntity) | (workItemAux == workItemNext)) & 1) == 0;
                result = queryResultAlt;
                workItemNext = workItemNext + 8;
            } while (workItemExtra);
        }
        if (workItemNext != 0) {
            if (target != workItemNext) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItemNext != entityWeakRef);
                result = localData;
                queryResultAux = Memory.release(result);
                return queryResultAux;
            }
            result = workItemNext;
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        return result;
    }

}
