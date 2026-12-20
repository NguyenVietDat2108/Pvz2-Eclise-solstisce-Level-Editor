/**
 * ZombieAnimRig_ZombossMech extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_ZombossMech -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_ZombossMech extends ZombieAnimRig {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_ZombossMech._cachedRtClass) {
            ZombieAnimRig_ZombossMech._cachedRtClass = RtClass.create("ZombieAnimRig_ZombossMech", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_ZombossMech.registerReflection();
        }
        return ZombieAnimRig_ZombossMech._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = ZombieAnimRig.ClassDescriptor;
        this.secondaryInterface = ZombieAnimRig.ClassDescriptor + 568;
        if ((this.zombieType & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.groundTrackName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    setupVisualLayers() {
        super.setupVisualLayers();
        return this.processZombossMechStep(0);
    }

    updateCustomVisualStage(target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let queryResultAlt = this.onSpecialAnimFinished();
        localData = 0;
        localDataFifth = 0;
        let queryResultAux = StringUtils.byteLength(queryResultAlt);
        workItemNext = queryResultAlt;
        targetX = queryResultAux;
        shouldJumpFourth = false;
        shouldJumpSeventh = false;
        stepGuard: {
            shouldJumpThird = false;
            shouldJumpSixth = false;
            if (targetX < -16) {
                shouldJumpFifth = false;
                if (targetX < 23) {
                    localDataFifth = targetX << 1;
                    workItemAlt = localDataFifth | 1;
                    if (targetX != 0) {
                        shouldJumpFifth = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((targetX + 16) & 18446744073709551600);
                    localDataFifth = ((targetX + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, workItemNext, targetX);
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    Memory.writeUint8(workItemAlt + targetX, 0);
                    WeakRef.copy(entityWeakRef, target);
                    localDataAlt = 0;
                    localDataNext = 0;
                    result = entityWeakRef + 8;
                    workItem = target + 8;
                    shouldJumpSecond = false;
                    if (((Memory.readUint8(workItem)) & 1) == 0) {
                        Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                        Memory.writeBlock128(result, Memory.readBlock128(workItem));
                    } else {
                        workItemNext = Memory.readInt64(target, 16);
                        if (workItemNext >= -16) break stepGuard;
                        targetX = target.positionX;
                        shouldJumpFirst = false;
                        if (workItemNext < 23) {
                            localDataNext = workItemNext << 1;
                            workItemAlt = result + 1;
                            if (workItemNext != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            allocatedBufferNext = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                            localDataNext = ((workItemNext + 16) & 18446744073709551600) | 1;
                            workItemAlt = allocatedBufferNext;
                            Memory.copy(workItemAlt, targetX, workItemNext);
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            Memory.writeUint8(workItemAlt + workItemNext, 0);
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                        PopAnimRig.queueClip(this, localDataFifth, 2, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        result = queryResult;
                        if ((localDataFifth & 1) != 0) {
                            queryResultNext = Memory.release(localData);
                            result = queryResultNext;
                        }
                        return result;
                    }
                }
            }
            if (shouldJumpSixth) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    RuntimeError.throwLengthError(localDataFifth);
                }
            }
        }
        RuntimeError.throwLengthError();
    }

    playSpecialActivateAnim(target, context) {
        let computedMetric = 0, queryResult = 0, allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, allocatedBufferAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRefNext = 0, localDataSeventh = 0, localDataEighth = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataNinth = 0, localDataTenth = 0;
        result = this;
        workItem = target;
        stepGuardSeventh: {
            stepGuardFourth: {
                stepGuardSixth: {
                    stepGuardFifth: {
                        stepGuard: {
                            stepGuardThird: {
                                stepGuardSecond: {
                                    if (workItem <= 3) {
                                        workItemExtra = entityWeakRefNext;
                                        computedMetric = workItem;
                                        if (!(computedMetric == 0)) {
                                            if (computedMetric == 1) break stepGuard;
                                            if (computedMetric == 2) break stepGuardSecond;
                                            if (computedMetric == 3) break stepGuardThird;
                                            return result;
                                        }
                                        WeakRef.copy(entityWeakRefAlt, context);
                                        localDataExtra = 0;
                                        localData = 0;
                                        result = entityWeakRefAlt + 8;
                                        workItemNext = context + 8;
                                        if (((Memory.readUint8(workItemNext)) & 1) == 0) {
                                            Memory.writeInt64(result, 16, Memory.readInt64(workItemNext, 16));
                                            Memory.writeBlock128(result, Memory.readBlock128(workItemNext));
                                        } else {
                                            workItemAlt = Memory.readInt64(context, 16);
                                            if (workItemAlt >= -16) break stepGuardFourth;
                                            targetX = context.positionX;
                                            if (workItemAlt < 23) {
                                                localData = workItemAlt << 1;
                                                workItemAux = result + 1;
                                                if (workItemAlt != 0) {
                                                    Memory.copy(workItemAux, targetX, workItemAlt);
                                                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                                                    Memory.writeBlock128(localDataSixth, Memory.readBlock128(context + 52));
                                                    Memory.writeBlock128(localDataFifth, Memory.readBlock128(context + 40));
                                                    this.processZombossMechStepFifth(entityWeakRefAlt);
                                                    queryResult = WeakRef.clear();
                                                    return queryResult;
                                                }
                                                Memory.writeUint8(workItemAux + workItemAlt, 0);
                                                Memory.writeBlock128(localDataSixth, Memory.readBlock128(context + 52));
                                                Memory.writeBlock128(localDataFifth, Memory.readBlock128(context + 40));
                                                this.processZombossMechStepFifth(entityWeakRefAlt);
                                                queryResult = WeakRef.clear();
                                                return queryResult;
                                            }
                                            allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                                            localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                                            workItemAux = allocatedBuffer;
                                            Memory.copy(workItemAux, targetX, workItemAlt);
                                            Memory.writeUint8(workItemAux + workItemAlt, 0);
                                        }
                                        Memory.writeBlock128(localDataSixth, Memory.readBlock128(context + 52));
                                        Memory.writeBlock128(localDataFifth, Memory.readBlock128(context + 40));
                                        this.processZombossMechStepFifth(entityWeakRefAlt);
                                        queryResult = WeakRef.clear();
                                        result = queryResult;
                                    }
                                    return result;
                                }
                                WeakRef.copy(entityWeakRef, context);
                                localDataAlt = 0;
                                localDataAux = 0;
                                localDataNext = 0;
                                result = entityWeakRef + 8;
                                workItemNext = context + 8;
                                if (((Memory.readUint8(workItemNext)) & 1) == 0) {
                                    Memory.writeInt64(result, 16, Memory.readInt64(workItemNext, 16));
                                    Memory.writeBlock128(result, Memory.readBlock128(workItemNext));
                                } else {
                                    workItemAlt = Memory.readInt64(context, 16);
                                    if (workItemAlt >= -16) break stepGuardFifth;
                                    targetX = context.positionX;
                                    if (workItemAlt < 23) {
                                        localDataNext = workItemAlt << 1;
                                        workItemAux = result + 1;
                                        if (workItemAlt != 0) {
                                            Memory.copy(workItemAux, targetX, workItemAlt);
                                            Memory.writeUint8(workItemAux + workItemAlt, 0);
                                            Memory.writeBlock128(workItemExtra + 228, Memory.readBlock128(context + 52));
                                            Memory.writeBlock128(workItemExtra + 216, Memory.readBlock128(context + 40));
                                            this.processZombossMechStepSecondary(entityWeakRef);
                                            queryResult = WeakRef.clear();
                                            return queryResult;
                                        }
                                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                                        Memory.writeBlock128(workItemExtra + 228, Memory.readBlock128(context + 52));
                                        Memory.writeBlock128(workItemExtra + 216, Memory.readBlock128(context + 40));
                                        this.processZombossMechStepSecondary(entityWeakRef);
                                        queryResult = WeakRef.clear();
                                        return queryResult;
                                    }
                                    allocatedBufferNext = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                                    localDataAlt = workItemAlt;
                                    localDataAux = allocatedBufferNext;
                                    localDataNext = ((workItemAlt + 16) & 18446744073709551600) | 1;
                                    workItemAux = allocatedBufferNext;
                                    Memory.copy(workItemAux, targetX, workItemAlt);
                                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                                }
                                Memory.writeBlock128(workItemExtra + 228, Memory.readBlock128(context + 52));
                                Memory.writeBlock128(workItemExtra + 216, Memory.readBlock128(context + 40));
                                this.processZombossMechStepSecondary(entityWeakRef);
                                queryResult = WeakRef.clear();
                                return queryResult;
                            }
                            WeakRef.copy(entityWeakRefAux, context);
                            localDataTenth = 0;
                            localDataNinth = 0;
                            result = entityWeakRefAux + 8;
                            workItemNext = context + 8;
                            if (((Memory.readUint8(workItemNext)) & 1) == 0) {
                                Memory.writeInt64(result, 16, Memory.readInt64(workItemNext, 16));
                                Memory.writeBlock128(result, Memory.readBlock128(workItemNext));
                            } else {
                                workItemAlt = Memory.readInt64(context, 16);
                                if (workItemAlt >= -16) break stepGuardSixth;
                                targetX = context.positionX;
                                if (workItemAlt < 23) {
                                    localDataNinth = workItemAlt << 1;
                                    workItemAux = result + 1;
                                    if (workItemAlt != 0) {
                                        Memory.copy(workItemAux, targetX, workItemAlt);
                                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                                        Memory.writeBlock128(workItemExtra + 140, Memory.readBlock128(context + 52));
                                        Memory.writeBlock128(workItemExtra + 128, Memory.readBlock128(context + 40));
                                        this.processZombossMechStepTertiary(entityWeakRefAux);
                                        queryResult = WeakRef.clear();
                                        return queryResult;
                                    }
                                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                                    Memory.writeBlock128(workItemExtra + 140, Memory.readBlock128(context + 52));
                                    Memory.writeBlock128(workItemExtra + 128, Memory.readBlock128(context + 40));
                                    this.processZombossMechStepTertiary(entityWeakRefAux);
                                    queryResult = WeakRef.clear();
                                    return queryResult;
                                }
                                allocatedBufferAlt = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                                localDataNinth = ((workItemAlt + 16) & 18446744073709551600) | 1;
                                workItemAux = allocatedBufferAlt;
                                Memory.copy(workItemAux, targetX, workItemAlt);
                                Memory.writeUint8(workItemAux + workItemAlt, 0);
                            }
                            Memory.writeBlock128(workItemExtra + 140, Memory.readBlock128(context + 52));
                            Memory.writeBlock128(workItemExtra + 128, Memory.readBlock128(context + 40));
                            this.processZombossMechStepTertiary(entityWeakRefAux);
                            queryResult = WeakRef.clear();
                            return queryResult;
                        }
                        WeakRef.copy(entityWeakRefNext, context);
                        localDataEighth = 0;
                        localDataSeventh = 0;
                        result = entityWeakRefNext + 8;
                        workItemNext = context + 8;
                        if (((Memory.readUint8(workItemNext)) & 1) == 0) {
                            Memory.writeInt64(result, 16, Memory.readInt64(workItemNext, 16));
                            Memory.writeBlock128(result, Memory.readBlock128(workItemNext));
                        } else {
                            workItemAlt = Memory.readInt64(context, 16);
                            if (workItemAlt >= -16) break stepGuardSeventh;
                            targetX = context.positionX;
                            if (workItemAlt < 23) {
                                localDataSeventh = workItemAlt << 1;
                                workItemAux = result + 1;
                                if (workItemAlt != 0) {
                                    Memory.copy(workItemAux, targetX, workItemAlt);
                                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                                    Memory.writeBlock128(workItemExtra + 52, Memory.readBlock128(context + 52));
                                    Memory.writeBlock128(workItemExtra + 40, Memory.readBlock128(context + 40));
                                    this.processZombossMechStepFourth(entityWeakRefNext);
                                    queryResult = WeakRef.clear();
                                    return queryResult;
                                }
                                Memory.writeUint8(workItemAux + workItemAlt, 0);
                                Memory.writeBlock128(workItemExtra + 52, Memory.readBlock128(context + 52));
                                Memory.writeBlock128(workItemExtra + 40, Memory.readBlock128(context + 40));
                                this.processZombossMechStepFourth(entityWeakRefNext);
                                queryResult = WeakRef.clear();
                                return queryResult;
                            }
                            allocatedBufferAux = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                            localDataSeventh = ((workItemAlt + 16) & 18446744073709551600) | 1;
                            workItemAux = allocatedBufferAux;
                            Memory.copy(workItemAux, targetX, workItemAlt);
                            Memory.writeUint8(workItemAux + workItemAlt, 0);
                        }
                        Memory.writeBlock128(workItemExtra + 52, Memory.readBlock128(context + 52));
                        Memory.writeBlock128(workItemExtra + 40, Memory.readBlock128(context + 40));
                        this.processZombossMechStepFourth(entityWeakRefNext);
                        queryResult = WeakRef.clear();
                        return queryResult;
                    }
                    RuntimeError.throwLengthError();
                }
                RuntimeError.throwLengthError();
            }
            RuntimeError.throwLengthError();
        }
        RuntimeError.throwLengthError();
    }

    playSpecialDeactivateAnim(target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let queryResultAlt = this.playImpLandAnim();
        localData = 0;
        localDataFifth = 0;
        let queryResultAux = StringUtils.byteLength(queryResultAlt);
        workItemNext = queryResultAlt;
        targetX = queryResultAux;
        workItemAux = Memory.readInt64(this.classDescriptor + 312);
        shouldJumpFourth = false;
        shouldJumpSeventh = false;
        stepGuard: {
            shouldJumpThird = false;
            shouldJumpSixth = false;
            if (targetX < -16) {
                shouldJumpFifth = false;
                if (targetX < 23) {
                    localDataFifth = targetX << 1;
                    workItemAlt = localDataFifth | 1;
                    if (targetX != 0) {
                        shouldJumpFifth = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((targetX + 16) & 18446744073709551600);
                    localDataFifth = ((targetX + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, workItemNext, targetX);
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    Memory.writeUint8(workItemAlt + targetX, 0);
                    WeakRef.copy(entityWeakRef, target);
                    localDataAlt = 0;
                    localDataNext = 0;
                    result = entityWeakRef + 8;
                    workItem = target + 8;
                    shouldJumpSecond = false;
                    if (((Memory.readUint8(workItem)) & 1) == 0) {
                        Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                        Memory.writeBlock128(result, Memory.readBlock128(workItem));
                    } else {
                        workItemNext = Memory.readInt64(target, 16);
                        if (workItemNext >= -16) break stepGuard;
                        targetX = target.positionX;
                        shouldJumpFirst = false;
                        if (workItemNext < 23) {
                            localDataNext = workItemNext << 1;
                            workItemAlt = result + 1;
                            if (workItemNext != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            allocatedBufferNext = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                            localDataNext = ((workItemNext + 16) & 18446744073709551600) | 1;
                            workItemAlt = allocatedBufferNext;
                            Memory.copy(workItemAlt, targetX, workItemNext);
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            Memory.writeUint8(workItemAlt + workItemNext, 0);
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                        FunctionPointer.invoke(workItemAux)(this, localDataFifth, 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        result = queryResult;
                        if ((localDataFifth & 1) != 0) {
                            queryResultNext = Memory.release(localData);
                            result = queryResultNext;
                        }
                        return result;
                    }
                }
            }
            if (shouldJumpSixth) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    RuntimeError.throwLengthError(localDataFifth);
                }
            }
        }
        RuntimeError.throwLengthError();
    }

    playSpecialLoopAnim() {
        return ["Zomboss_Damage_Cockpit_Back_State_1", "Zomboss_Damage_Cockpit_Front_State_1", "Zomboss_Damage_Jaw_State_1", "Zomboss_Damage_Leg_Back_State_1", "Zomboss_Damage_Leg_Front_State_1", "Zomboss_Damage_Cockpit_Back_State_5", "Zomboss_Damage_Cockpit_Front_State_5", "Zomboss_Damage_Jaw_State_5", "Zomboss_Damage_Leg_Back_State_5", "Zomboss_Damage_Leg_Front_State_5", "Zomboss_Damage_Cockpit_Back_State_3", "Zomboss_Damage_Cockpit_Front_State_3", "Zomboss_Damage_Jaw_State_3", "Zomboss_Damage_Leg_Back_State_3", "Zomboss_Damage_Leg_Front_State_3", "Zomboss_Damage_Cockpit_Back_State_4", "Zomboss_Damage_Cockpit_Front_State_4", "Zomboss_Damage_Jaw_State_4", "Zomboss_Damage_Leg_Back_State_4", "Zomboss_Damage_Leg_Front_State_4", "Zomboss_Damage_Cockpit_Back_State_2", "Zomboss_Damage_Cockpit_Front_State_2", "Zomboss_Damage_Jaw_State_2", "Zomboss_Damage_Leg_Back_State_2", "Zomboss_Damage_Leg_Front_State_2", "Zomboss_Damage_Cockpit_Back_State_6", "Zomboss_Damage_Cockpit_Front_State_6", "Zomboss_Damage_Jaw_State_6", "Zomboss_Damage_Leg_Back_State_6", "Zomboss_Damage_Leg_Front_State_6"];
    }

    updateCustomPropVisibility() {
        return "Pre_Intro";
    }

    playSecondarySpecialAnim() {
        return "intro";
    }

    onSpecialAnimFinished() {
        return "idle";
    }

    setCustomAccessoryVisible() {
        return "walk_forward";
    }

    syncRiderVisualState() {
        return "walk_backwards";
    }

    handleVirtualWalkUp() {
        return "walk_up";
    }

    handleVirtualWalkDown() {
        return "walk_down";
    }

    handleVirtualWalkForward() {
        return "walk_forward";
    }

    handleVirtualJumpStart() {
        return "jump_start";
    }

    handleVirtualJumpMid() {
        return "jump_mid";
    }

    handleVirtualJumpLand() {
        return "jump_land";
    }

    handleVirtualStomp() {
        return "stomp";
    }

    handleVirtualZombiePortalStart() {
        return "zombie_portal_start";
    }

    handleVirtualZombiePortalLoop() {
        return "zombie_portal_loop";
    }

    handleVirtualZombiePortalEnd() {
        return "zombie_portal_end";
    }

    playImpFlyAnim() {
        return "stomp";
    }

    playImpLandAnim() {
        return "missile_start";
    }

    handleVirtualRocketLaunch() {
        return "rocket_launch";
    }

    playImpGetUpAnim() {
        return "stun_start";
    }

    handleVirtualStunLoop() {
        return "stun_loop";
    }

    updateBossDamageStageVisuals() {
        return "stun_end";
    }

    handleVirtualDie() {
        return "die";
    }

    handleVirtualDieTalk() {
        return "die_talk";
    }

    handleVirtualDieExit() {
        return "die_exit";
    }

    handleVirtualZombossMechStep(outResult) {
        Memory.writeFloat32(outResult, 0.0);
        Memory.writeFloat32(outResult, 4, -80.0);
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_ZombossMech", 664);
        }
    }

    static processZombossMechStep(zombie, target) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = zombie.playSpecialLoopAnim(0);
        workItem = target;
        workItemNext = Memory.readInt64(computedMetric);
        workItemAux = Memory.readInt64(computedMetric, 8);
        if (workItemNext != workItemAux) {
            workItemAlt = (workItem >> 31) ^ 1;
            do {
                PopAnimRig.setLayerVisible(zombie, workItemNext, (workItemAlt));
                workItemNext = workItemNext + 24;
            } while (workItemAux != workItemNext);
        }
        let computedMetricNext = zombie.playSpecialLoopAnim(1);
        workItemNext = Memory.readInt64(computedMetricNext);
        workItemAlt = Memory.readInt64(computedMetricNext, 8);
        if (workItemNext != workItemAlt) {
            do {
                PopAnimRig.setLayerVisible(zombie, workItemNext, ((workItem) > 0));
                workItemNext = workItemNext + 24;
            } while (workItemAlt != workItemNext);
        }
        let computedMetricAlt = zombie.playSpecialLoopAnim(2);
        workItemNext = Memory.readInt64(computedMetricAlt);
        workItemAlt = Memory.readInt64(computedMetricAlt, 8);
        if (workItemNext != workItemAlt) {
            do {
                PopAnimRig.setLayerVisible(zombie, workItemNext, ((workItem) > 1));
                workItemNext = workItemNext + 24;
            } while (workItemAlt != workItemNext);
        }
        let computedMetricAux = zombie.playSpecialLoopAnim(3);
        workItemNext = Memory.readInt64(computedMetricAux);
        workItemAlt = Memory.readInt64(computedMetricAux, 8);
        if (workItemNext != workItemAlt) {
            do {
                PopAnimRig.setLayerVisible(zombie, workItemNext, ((workItem) > 2));
                workItemNext = workItemNext + 24;
            } while (workItemAlt != workItemNext);
        }
        let computedMetricExtra = zombie.playSpecialLoopAnim(4);
        workItemNext = Memory.readInt64(computedMetricExtra);
        workItemAlt = Memory.readInt64(computedMetricExtra, 8);
        if (workItemNext != workItemAlt) {
            do {
                PopAnimRig.setLayerVisible(zombie, workItemNext, ((workItem) > 3));
                workItemNext = workItemNext + 24;
            } while (workItemAlt != workItemNext);
        }
        let computedMetricFifth = zombie.playSpecialLoopAnim(5);
        workItemNext = Memory.readInt64(computedMetricFifth);
        workItemAlt = Memory.readInt64(computedMetricFifth, 8);
        if (workItemNext != workItemAlt) {
            do {
                PopAnimRig.setLayerVisible(zombie, workItemNext, ((workItem) > 4));
                workItemNext = workItemNext + 24;
            } while (workItemAlt != workItemNext);
        }
        let computedMetricSixth = zombie.playSpecialLoopAnim(6);
        result = computedMetricSixth;
        workItemNext = Memory.readInt64(computedMetricSixth);
        workItemAlt = Memory.readInt64(computedMetricSixth, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResult = PopAnimRig.setLayerVisible(zombie, workItemNext, ((workItem) > 5));
                result = queryResult;
                workItemNext = workItemNext + 24;
            } while (workItemAlt != workItemNext);
        }
        return result;
    }

    processZombossMechStepSecondary(target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let queryResultAlt = this.setCustomAccessoryVisible();
        localData = 0;
        localDataFifth = 0;
        let queryResultAux = StringUtils.byteLength(queryResultAlt);
        workItemNext = queryResultAlt;
        targetX = queryResultAux;
        workItemAux = Memory.readInt64(this.classDescriptor + 312);
        shouldJumpFourth = false;
        shouldJumpSeventh = false;
        stepGuard: {
            shouldJumpThird = false;
            shouldJumpSixth = false;
            if (targetX < -16) {
                shouldJumpFifth = false;
                if (targetX < 23) {
                    localDataFifth = targetX << 1;
                    workItemAlt = localDataFifth | 1;
                    if (targetX != 0) {
                        shouldJumpFifth = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((targetX + 16) & 18446744073709551600);
                    localDataFifth = ((targetX + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, workItemNext, targetX);
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    Memory.writeUint8(workItemAlt + targetX, 0);
                    WeakRef.copy(entityWeakRef, target);
                    localDataAlt = 0;
                    localDataNext = 0;
                    result = entityWeakRef + 8;
                    workItem = target + 8;
                    shouldJumpSecond = false;
                    if (((Memory.readUint8(workItem)) & 1) == 0) {
                        Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                        Memory.writeBlock128(result, Memory.readBlock128(workItem));
                    } else {
                        workItemNext = Memory.readInt64(target, 16);
                        if (workItemNext >= -16) break stepGuard;
                        targetX = target.positionX;
                        shouldJumpFirst = false;
                        if (workItemNext < 23) {
                            localDataNext = workItemNext << 1;
                            workItemAlt = result + 1;
                            if (workItemNext != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            allocatedBufferNext = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                            localDataNext = ((workItemNext + 16) & 18446744073709551600) | 1;
                            workItemAlt = allocatedBufferNext;
                            Memory.copy(workItemAlt, targetX, workItemNext);
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            Memory.writeUint8(workItemAlt + workItemNext, 0);
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                        FunctionPointer.invoke(workItemAux)(this, localDataFifth, 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        result = queryResult;
                        if ((localDataFifth & 1) != 0) {
                            queryResultNext = Memory.release(localData);
                            result = queryResultNext;
                        }
                        return result;
                    }
                }
            }
            if (shouldJumpSixth) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    RuntimeError.throwLengthError(localDataFifth);
                }
            }
        }
        RuntimeError.throwLengthError();
    }

    processZombossMechStepTertiary(target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let queryResultAlt = this.syncRiderVisualState();
        localData = 0;
        localDataFifth = 0;
        let queryResultAux = StringUtils.byteLength(queryResultAlt);
        workItemNext = queryResultAlt;
        targetX = queryResultAux;
        workItemAux = Memory.readInt64(this.classDescriptor + 312);
        shouldJumpFourth = false;
        shouldJumpSeventh = false;
        stepGuard: {
            shouldJumpThird = false;
            shouldJumpSixth = false;
            if (targetX < -16) {
                shouldJumpFifth = false;
                if (targetX < 23) {
                    localDataFifth = targetX << 1;
                    workItemAlt = localDataFifth | 1;
                    if (targetX != 0) {
                        shouldJumpFifth = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((targetX + 16) & 18446744073709551600);
                    localDataFifth = ((targetX + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, workItemNext, targetX);
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    Memory.writeUint8(workItemAlt + targetX, 0);
                    WeakRef.copy(entityWeakRef, target);
                    localDataAlt = 0;
                    localDataNext = 0;
                    result = entityWeakRef + 8;
                    workItem = target + 8;
                    shouldJumpSecond = false;
                    if (((Memory.readUint8(workItem)) & 1) == 0) {
                        Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                        Memory.writeBlock128(result, Memory.readBlock128(workItem));
                    } else {
                        workItemNext = Memory.readInt64(target, 16);
                        if (workItemNext >= -16) break stepGuard;
                        targetX = target.positionX;
                        shouldJumpFirst = false;
                        if (workItemNext < 23) {
                            localDataNext = workItemNext << 1;
                            workItemAlt = result + 1;
                            if (workItemNext != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            allocatedBufferNext = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                            localDataNext = ((workItemNext + 16) & 18446744073709551600) | 1;
                            workItemAlt = allocatedBufferNext;
                            Memory.copy(workItemAlt, targetX, workItemNext);
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            Memory.writeUint8(workItemAlt + workItemNext, 0);
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                        FunctionPointer.invoke(workItemAux)(this, localDataFifth, 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        result = queryResult;
                        if ((localDataFifth & 1) != 0) {
                            queryResultNext = Memory.release(localData);
                            result = queryResultNext;
                        }
                        return result;
                    }
                }
            }
            if (shouldJumpSixth) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    RuntimeError.throwLengthError(localDataFifth);
                }
            }
        }
        RuntimeError.throwLengthError();
    }

    processZombossMechStepFourth(target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let queryResultAlt = this.handleVirtualWalkDown();
        localData = 0;
        localDataFifth = 0;
        let queryResultAux = StringUtils.byteLength(queryResultAlt);
        workItemNext = queryResultAlt;
        targetX = queryResultAux;
        workItemAux = Memory.readInt64(this.classDescriptor + 312);
        shouldJumpFourth = false;
        shouldJumpSeventh = false;
        stepGuard: {
            shouldJumpThird = false;
            shouldJumpSixth = false;
            if (targetX < -16) {
                shouldJumpFifth = false;
                if (targetX < 23) {
                    localDataFifth = targetX << 1;
                    workItemAlt = localDataFifth | 1;
                    if (targetX != 0) {
                        shouldJumpFifth = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((targetX + 16) & 18446744073709551600);
                    localDataFifth = ((targetX + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, workItemNext, targetX);
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    Memory.writeUint8(workItemAlt + targetX, 0);
                    WeakRef.copy(entityWeakRef, target);
                    localDataAlt = 0;
                    localDataNext = 0;
                    result = entityWeakRef + 8;
                    workItem = target + 8;
                    shouldJumpSecond = false;
                    if (((Memory.readUint8(workItem)) & 1) == 0) {
                        Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                        Memory.writeBlock128(result, Memory.readBlock128(workItem));
                    } else {
                        workItemNext = Memory.readInt64(target, 16);
                        if (workItemNext >= -16) break stepGuard;
                        targetX = target.positionX;
                        shouldJumpFirst = false;
                        if (workItemNext < 23) {
                            localDataNext = workItemNext << 1;
                            workItemAlt = result + 1;
                            if (workItemNext != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            allocatedBufferNext = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                            localDataNext = ((workItemNext + 16) & 18446744073709551600) | 1;
                            workItemAlt = allocatedBufferNext;
                            Memory.copy(workItemAlt, targetX, workItemNext);
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            Memory.writeUint8(workItemAlt + workItemNext, 0);
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                        FunctionPointer.invoke(workItemAux)(this, localDataFifth, 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        result = queryResult;
                        if ((localDataFifth & 1) != 0) {
                            queryResultNext = Memory.release(localData);
                            result = queryResultNext;
                        }
                        return result;
                    }
                }
            }
            if (shouldJumpSixth) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    RuntimeError.throwLengthError(localDataFifth);
                }
            }
        }
        RuntimeError.throwLengthError();
    }

    processZombossMechStepFifth(target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let queryResultAlt = this.handleVirtualWalkUp();
        localData = 0;
        localDataFifth = 0;
        let queryResultAux = StringUtils.byteLength(queryResultAlt);
        workItemNext = queryResultAlt;
        targetX = queryResultAux;
        workItemAux = Memory.readInt64(this.classDescriptor + 312);
        shouldJumpFourth = false;
        shouldJumpSeventh = false;
        stepGuard: {
            shouldJumpThird = false;
            shouldJumpSixth = false;
            if (targetX < -16) {
                shouldJumpFifth = false;
                if (targetX < 23) {
                    localDataFifth = targetX << 1;
                    workItemAlt = localDataFifth | 1;
                    if (targetX != 0) {
                        shouldJumpFifth = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((targetX + 16) & 18446744073709551600);
                    localDataFifth = ((targetX + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, workItemNext, targetX);
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    Memory.writeUint8(workItemAlt + targetX, 0);
                    WeakRef.copy(entityWeakRef, target);
                    localDataAlt = 0;
                    localDataNext = 0;
                    result = entityWeakRef + 8;
                    workItem = target + 8;
                    shouldJumpSecond = false;
                    if (((Memory.readUint8(workItem)) & 1) == 0) {
                        Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                        Memory.writeBlock128(result, Memory.readBlock128(workItem));
                    } else {
                        workItemNext = Memory.readInt64(target, 16);
                        if (workItemNext >= -16) break stepGuard;
                        targetX = target.positionX;
                        shouldJumpFirst = false;
                        if (workItemNext < 23) {
                            localDataNext = workItemNext << 1;
                            workItemAlt = result + 1;
                            if (workItemNext != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            allocatedBufferNext = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                            localDataNext = ((workItemNext + 16) & 18446744073709551600) | 1;
                            workItemAlt = allocatedBufferNext;
                            Memory.copy(workItemAlt, targetX, workItemNext);
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            Memory.writeUint8(workItemAlt + workItemNext, 0);
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                        FunctionPointer.invoke(workItemAux)(this, localDataFifth, 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        result = queryResult;
                        if ((localDataFifth & 1) != 0) {
                            queryResultNext = Memory.release(localData);
                            result = queryResultNext;
                        }
                        return result;
                    }
                }
            }
            if (shouldJumpSixth) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    RuntimeError.throwLengthError(localDataFifth);
                }
            }
        }
        RuntimeError.throwLengthError();
    }

}
