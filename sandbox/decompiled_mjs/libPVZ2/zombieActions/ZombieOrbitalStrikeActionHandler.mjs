/**
 * ZombieOrbitalStrikeActionHandler extends ZombossFireActionHandler
 * Hierarchy: ZombieOrbitalStrikeActionHandler -> ZombossFireActionHandler -> ZombieActionHandler -> GameObject -> RtObject
 */
"use strict";

export class ZombieOrbitalStrikeActionHandler extends ZombossFireActionHandler {
    constructor() {
        super();
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!ZombieOrbitalStrikeActionHandler._cachedRtClass) {
            ZombieOrbitalStrikeActionHandler._cachedRtClass = RtClass.create("ZombieOrbitalStrikeActionHandler", ZombossFireActionHandler.getStaticClass());
            ZombieOrbitalStrikeActionHandler.registerReflection();
        }
        return ZombieOrbitalStrikeActionHandler._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        let result = 0;
        this.classDescriptor = ZombossFireActionHandler.ClassDescriptor;
        result = this.targetPoints;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        this.classDescriptor = ZombieActionHandler.ClassDescriptor;
        WeakRef.clear(this.zombie);
        WeakRef.clear(this.definition);
        super.destroy();
        return Memory.release(this);
    }

    startAction() {
        let queryResult = 0, isMatch = 0, queryResultNext = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        workItem = ownerZombie;
        if (workItem != 0) {
            queryResult = ZombieOrbitalStrikeActionHandler.getStaticClassVariant5();
            isMatch = workItem.isInstanceOf(queryResult);
            workItem = ((isMatch & 1) != 0) ? workItem : 0;
        }
        this.canLeaveRocketState = 1;
        localDataAlt = 0;
        localDataAux = 0;
        ZombieOrbitalStrikeActionHandler.processOrbitalStrikeLogicFifth(workItem, this.targetPoints, localDataAlt);
        localData = 0;
        localDataNext = 0;
        let allocatedBuffer = Memory.allocate(64);
        localDataNext = allocatedBuffer;
        Memory.writeInt32(allocatedBuffer, 48, StringUtils.packAscii("pear"));
        Memory.writeBlock128(localData, Memory.readBlock128("A"));
        BoardEntity.playSound(workItem, localData, 0.0);
        let animRig = Zombie.getAnimRig(workItem);
        WeakRef.initEmpty("Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear");
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefAlt, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefNext, entityWeakRefAlt, "onRocketStartAnimDone");
        ZombieOrbitalStrikeActionHandler.processOrbitalStrike(animRig, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear("onRocketStartAnimDone");
        result = localDataAlt;
        if (result != 0) {
            localDataAux = result;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    updateAction() {
        let result = 0;
        result = this;
        if (result.doneLaunching != 0) {
            return ZombieActionHandler.markCompleted();
        }
        return result;
    }

    finishAction() {
        let result = 0;
        result = this;
        if (result.doneLaunching != 0) {
            return result;
        }
        ZombieActionHandler.getOwnerZombie();
        return ZombieOrbitalStrikeActionHandler.processOrbitalStrikeLogicSeventh();
    }

    spawnActionProjectile() {
        let queryResultNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, isMatch = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0;
        this.canLeaveRocketState = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        workItem = ownerZombie;
        if (workItem != 0) {
            queryResult = ZombieOrbitalStrikeActionHandler.getStaticClassVariant5();
            isMatch = workItem.isInstanceOf(queryResult);
            workItem = ((isMatch & 1) != 0) ? workItem : 0;
        }
        ZombieActionHandler.getActionDefinition(this, entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        workItemNext = this.targetPoints;
        workItemAlt = Memory.readInt64(this.targetPoints);
        workItemAux = Memory.readInt64(this.targetPoints + 8);
        if (Memory.readInt64(workItemNext) != Memory.readInt64(workItemNext, 8)) {
            do {
                queryResultNext = ZombieOrbitalStrikeActionHandler.processOrbitalStrikeDefLogicFifth(workItem, workItemAlt);
                result = queryResultNext;
                shouldJumpFirst = false;
                if (result == 0) {
                    workItemAlt = workItemAlt + 8;
                    if (workItemAux != workItemAlt) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        queryResultAlt = ZombieOrbitalStrikeActionHandler.processOrbitalStrikeLogicSixth(workItem, workItemNext, (resolvedEntity + 128), Memory.readFloat32(resolvedEntity, 116), Memory.readFloat32(resolvedEntity, 120));
                        this.doneLaunching = 1;
                        this.cachedHandle = this.targetPoints;
                        return queryResultAlt;
                    }
                }
            } while (shouldJumpFirst);
            BoardEntity.playSound(result, (resolvedEntity + 128), 0.0);
        }
        queryResultAlt = ZombieOrbitalStrikeActionHandler.processOrbitalStrikeLogicSixth(workItem, workItemNext, (resolvedEntity + 128), Memory.readFloat32(resolvedEntity, 116), Memory.readFloat32(resolvedEntity, 120));
        this.doneLaunching = 1;
        this.cachedHandle = this.targetPoints;
        return queryResultAlt;
    }

    static getStaticClass() {
        if (!Effect_ZombossRocket._cachedRtClass) {
            Effect_ZombossRocket._cachedRtClass = RtClass.create("Effect_ZombossRocket", ZombossFireActionHandler.getStaticClass());
            Effect_ZombossRocket.registerReflection();
        }
        return Effect_ZombossRocket._cachedRtClass;
    }

    static getEffect_PopAnim(actionHandler, target, context, options, duration, targetX) {
        let queryResultNext = 0, workItemNext = 0;
        let resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((actionHandler + 176), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        Memory.writeInt64(actionHandler, 192, Memory.readInt64(context));
        let board = Board.getCurrent();
        let rtClass = Effect_PopAnim.getStaticClass();
        let queryResult = Board.spawnEffectPopAnim(board, rtClass);
        EffectPopAnim.setCentered(queryResult, 1);
        Engine.invokeIsValidHelperVariant2(options, entityWeakRefNext);
        workItem = queryResultNext;
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        WeakRef.clear(entityWeakRefNext);
        EffectPopAnim.playLoopedEffectClip(resolvedEntity, workItemNext, 0, Number.MAX_VALUE);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (resolvedEntity + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((actionHandler + 184), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        Engine.invokeProcessZombossDarkFireBreathLogicHelper(actionHandler, duration, targetX);
        let queryResultAlt = Engine.invokeProcessZombossDarkFireBreathLogicHelperVariant2(actionHandler);
        return queryResultAlt;
    }

    static getStaticClassVariant2() {
        if (!ZombossFireActionHandler._cachedRtClass) {
            ZombossFireActionHandler._cachedRtClass = RtClass.create("ZombossFireActionHandler", ZombossFireActionDefinition.getStaticClass());
            ZombossFireActionHandler.registerReflection();
        }
        return ZombossFireActionHandler._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossFireActionHandler", 72);
        }
    }

    static getStaticClassVariant3() {
        if (!ZombossRocket._cachedRtClass) {
            ZombossRocket._cachedRtClass = RtClass.create("ZombossRocket", ZombossFireActionHandler.getStaticClass());
            ZombossRocket.registerReflection();
        }
        return ZombossRocket._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossRocket", 168);
        }
    }

    static processOrbitalStrikeLogic(actionHandler, target, context) {
        let queryResult = 0;
        let result = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        result = actionHandler;
        if (target != 0) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (target + 8));
            WeakRef.copy(entityWeakRef, entityWeakRefNext);
            WeakRef.assign((actionHandler + 136), entityWeakRef);
            WeakRef.clear(entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRefNext);
            result = queryResult;
        }
        Memory.writeInt64(actionHandler, 144, Memory.readInt64(context));
        return result;
    }

    static processOrbitalStrikeDefLogicFourth(actionHandler) {
        return actionHandler + 144;
    }

    static processOrbitalStrikeLogicSecondary(actionHandler) {
        let computedMetric = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let isMatch = WeakRef.isValid(actionHandler + 160);
        result = isMatch;
        workItem = actionHandler + 160;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            computedMetric = ZombieOrbitalStrikeActionHandler.processOrbitalStrikeLogicTenth(resolvedEntity, 0.618, 1.7, 0.0);
            result = computedMetric;
        }
        return result;
    }

    static processOrbitalStrikeLogicTertiary(actionHandler, target, context) {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let board = Board.getCurrent(actionHandler);
        let queryResult = ZombieOrbitalStrikeActionHandler.getStaticClassVariant6();
        let queryResultNext = Board.spawnEffectPopAnim(board, queryResult);
        ZombieOrbitalStrikeActionHandler.getEffect_PopAnimVariant2(queryResultNext, (actionHandler + 144), target, context, 1.7);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (queryResultNext + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((actionHandler + 160), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultAlt = WeakRef.clear(entityWeakRefNext);
        return queryResultAlt;
    }

    static processOrbitalStrikeLogicFourth(actionHandler, target, context, duration, targetX) {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let board = Board.getCurrent(actionHandler);
        let rtClass = ZombieOrbitalStrikeActionHandler.getStaticClass();
        let queryResult = Board.spawnEffectPopAnim(board, rtClass);
        ZombieOrbitalStrikeActionHandler.getEffect_PopAnim(queryResult, actionHandler, (actionHandler + 144), target, context, duration, targetX);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (queryResult + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((actionHandler + 152), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRefNext);
        return queryResultNext;
    }

    static getStaticClassVariant4() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieOrbitalStrikeActionHandler.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieOrbitalStrikeActionHandler.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieOrbitalStrikeActionHandler.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1136, rtClassNext);
                rtClassAlt = ZombieWithActionsProps.getStaticClass();
                rtClassNext.initializeRtClass("ZombieGeneralProps", rtClassAlt, ZombieGeneralProps.createInstance);
                ZombieGeneralProps.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1136);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieGeneralZmechProps", workItem, ZombieGeneralZmechProps.createInstance);
            ZombieGeneralZmechProps.registerReflection();
            result = Memory.readInt64(ZombieOrbitalStrikeActionHandler.staticDescriptorPrimary);
        }
        return result;
    }

    static getStaticClassVariant5() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieOrbitalStrikeActionHandler.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieOrbitalStrikeActionHandler.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieOrbitalStrikeActionHandler.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1144, rtClassNext);
                rtClassAlt = ZombieWithActions.getStaticClass();
                rtClassNext.initializeRtClass("ZombieGeneralBase", rtClassAlt, ZombieGeneralBase.createInstance);
                ZombieGeneralBase.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1144);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieGeneralZmech", workItem, ZombieGeneralZmech.createInstance);
            ZombieOrbitalStrikeActionHandler.registerReflectionVariant3();
            result = Memory.readInt64(ZombieOrbitalStrikeActionHandler.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieGeneralZmech", 1224);
        }
    }

    static getZombieGeneralZmechProps(actionHandler) {
        let queryResult = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(actionHandler + 1088);
        if (resolvedEntity != 0) {
            queryResult = ZombieOrbitalStrikeActionHandler.getStaticClassVariant4();
            isMatch = resolvedEntity.isInstanceOf(queryResult);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static processOrbitalStrikeLogicFifth(actionHandler, target, context) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0;
        result = actionHandler;
        workItemNext = Memory.readInt64(target);
        workItemAux = Memory.readInt64(target, 8);
        if (workItemNext != workItemAux) {
            workItemAlt = actionHandler + 1168;
            do {
                queryResult = ZombieOrbitalStrikeActionHandler.getStaticClassVariant3();
                queryResultNext = Board.createBoardEffect(queryResult, 66, 1);
                localData = queryResultNext;
                queryResultAlt = ZombieOrbitalStrikeActionHandler.getZombieGeneralZmechProps(actionHandler);
                ZombieOrbitalStrikeActionHandler.processOrbitalStrikeLogic(localData, actionHandler, workItemNext);
                ZombieOrbitalStrikeActionHandler.processOrbitalStrikeLogicTertiary(localData, (queryResultAlt + 608), (queryResultAlt + 632));
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, (queryResultAlt + 8));
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                result = Memory.readInt64(actionHandler, 1176);
                if (result < (Memory.readInt64(actionHandler, 1184))) {
                    WeakRef.copyHandle(result, entityWeakRef);
                    Memory.writeInt64(actionHandler, 1176, (Memory.readInt64(actionHandler, 1176) + 8));
                } else {
                    ZombieOrbitalStrikeActionHandler.processOrbitalStrikeLogicEighth(workItemAlt, entityWeakRef);
                }
                WeakRef.clear(entityWeakRef);
                queryResultAux = WeakRef.clear(entityWeakRefNext);
                result = queryResultAux;
                workItem = Memory.readInt64(context, 8);
                if (workItem != Memory.readInt64(context, 16)) {
                    Memory.writeInt64(workItem, localData);
                    Memory.writeInt64(context, 8, (Memory.readInt64(context, 8) + 8));
                } else {
                    queryResultExtra = ZombieOrbitalStrikeActionHandler.processOrbitalStrikeLogicNinth(context, localData);
                    result = queryResultExtra;
                }
                workItemNext = workItemNext + 8;
            } while (workItemAux != workItemNext);
        }
        return result;
    }

    static processOrbitalStrikeLogicSixth(actionHandler, target, context, duration, targetX) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = actionHandler;
        workItem = Memory.readInt64(target);
        workItemAlt = Memory.readInt64(target, 8);
        if (workItem != workItemAlt) {
            workItemAux = 0;
            do {
                queryResult = ZombieOrbitalStrikeActionHandler.processOrbitalStrikeDefLogicFifth(actionHandler, workItem);
                result = queryResult;
                workItemNext = queryResult;
                if (result != 0) {
                    queryResultNext = ZombieOrbitalStrikeActionHandler.getZombieGeneralZmechProps(actionHandler);
                    queryResultAlt = ZombieOrbitalStrikeActionHandler.processOrbitalStrikeLogicFourth(workItemNext, (queryResultNext + 608), (queryResultNext + 656), duration, targetX);
                    result = queryResultAlt;
                    if (((workItemAux) & 1) == 0) {
                        computedMetric = BoardEntity.playSound(workItemNext, context, 0.0);
                        result = computedMetric;
                    }
                    workItemAux = 1;
                }
                workItem = workItem + 8;
            } while (workItemAlt != workItem);
        }
        return result;
    }

    static processOrbitalStrikeDefLogicFifth(actionHandler, target) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0;
        workItemNext = Memory.readInt64(actionHandler, 1168);
        workItemAlt = Memory.readInt64(actionHandler, 1176);
        if (workItemNext != workItemAlt) {
            do {
                resolvedEntity = WeakRef.resolve(workItemNext);
                stepGuard: {
                    if (resolvedEntity != 0) {
                        queryResult = ZombieOrbitalStrikeActionHandler.processOrbitalStrikeDefLogicFourth(resolvedEntity);
                        result = queryResult;
                        if ((Memory.readInt32(target)) == (Memory.readInt32(result))) {
                            if ((Memory.readInt32(target, 4)) == (Memory.readInt32(result, 4))) {
                                workItem = resolvedEntity;
                                workItemAux = 0;
                                break stepGuard;
                            }
                        }
                    }
                    workItemAux = 1;
                }
                if (((workItemAux) & 1) == 0) return workItem;
                workItemNext = workItemNext + 8;
            } while (workItemAlt != workItemNext);
        }
        return 0;
    }

    static processOrbitalStrikeLogicSeventh(actionHandler) {
        let isMatch = 0, queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRef = 0;
        result = actionHandler;
        workItem = Memory.readInt64(actionHandler, 1168);
        workItemNext = Memory.readInt64(actionHandler, 1176);
        if (Memory.readInt64(result, 1168) != Memory.readInt64(result, 1176)) {
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, workItem);
                isMatch = WeakRef.isValid(entityWeakRef);
                if ((isMatch & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    ZombieOrbitalStrikeActionHandler.processOrbitalStrikeLogicSecondary(resolvedEntity);
                }
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        return result;
    }

    static processOrbitalStrike(actionHandler, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemAux = Memory.readInt64((Memory.readInt64(actionHandler)) + 312);
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAlt = result + 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAlt, targetX, workItemNext);
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        FunctionPointer.invoke(workItemAux)(actionHandler, "orbital_strike", 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        return queryResult;
                    }
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    FunctionPointer.invoke(workItemAux)(actionHandler, "orbital_strike", 0, entityWeakRef);
                    queryResult = WeakRef.clear(entityWeakRef);
                    return queryResult;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAlt = allocatedBuffer;
                Memory.copy(workItemAlt, targetX, workItemNext);
                Memory.writeUint8(workItemAlt + workItemNext, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            FunctionPointer.invoke(workItemAux)(actionHandler, "orbital_strike", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            return queryResult;
        }
        RuntimeError.throwLengthError();
    }

    static processOrbitalStrikeLogicEighth(actionHandler, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemSixth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, entityWeakRefNext = 0, workItemExtra = 0, workItemFifth = 0;
        workItem = ((Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 3) + 1;
        workItemNext = Memory.readInt64(actionHandler);
        entityWeakRef = (Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 3;
        workItemAux = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(actionHandler, 16) - workItemNext;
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
            entityWeakRefNext = Memory.readInt64(actionHandler);
            workItemExtra = Memory.readInt64(actionHandler, 8);
            if (workItemExtra != entityWeakRefNext) {
                do {
                    WeakRef.initEmpty(entityWeakRef - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRef - 8), (workItemExtra - 8));
                    result = queryResultAlt;
                    entityWeakRef = entityWeakRef - 8;
                    workItemExtra = workItemExtra - 8;
                } while (entityWeakRefNext != workItemExtra);
                entityWeakRefNext = Memory.readInt64(actionHandler, 8);
                workItemExtra = Memory.readInt64(actionHandler);
            } else {
                workItemExtra = entityWeakRefNext;
            }
            Memory.writeInt64(actionHandler, entityWeakRef);
            Memory.writeInt64(actionHandler, 8, workItemAux);
            Memory.writeInt64(actionHandler, 16, (workItemAlt + (workItemFifth << 3)));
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
        RuntimeError.throwLengthError(actionHandler);
    }

    static processOrbitalStrikeLogicNinth(actionHandler, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = actionHandler;
        workItem = ((Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 3) + 1;
        workItemAlt = actionHandler;
        workItemAux = Memory.readInt64(actionHandler);
        workItemExtra = Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 3;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 3) + 1) >> 61) == 0) {
            workItemNext = Memory.readInt64(actionHandler, 16) - workItemAux;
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
            Memory.writeInt64(actionHandler, workItemSixth);
            Memory.writeInt64(actionHandler, 8, workItemSeventh);
            Memory.writeInt64(actionHandler, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(actionHandler);
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 72);
        }
    }

    static getStaticClassVariant6() {
        if (!Effect_ZombossCrosshair._cachedRtClass) {
            Effect_ZombossCrosshair._cachedRtClass = RtClass.create("Effect_ZombossCrosshair", ZombossFireActionHandler.getStaticClass());
            Effect_ZombossCrosshair.registerReflection();
        }
        return Effect_ZombossCrosshair._cachedRtClass;
    }

    static getEffect_PopAnimVariant2(actionHandler, target, context, options, duration) {
        let queryResultNext = 0;
        let entityWeakRef = {};
        let resolvedEntity = 0, workItem = 0;
        let computedMetric = 0.0;
        let localData = 0, entityWeakRefNext = 0;
        let board = Board.getCurrent(actionHandler);
        let rtClass = Effect_PopAnim.getStaticClass();
        let queryResult = Board.spawnEffectPopAnim(board, rtClass);
        EffectPopAnim.setCentered(queryResult, 1);
        Engine.invokeIsValidHelperVariant2(context, entityWeakRefNext);
        workItem = queryResultNext;
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        WeakRef.clear(entityWeakRefNext);
        EffectPopAnim.playLoopedEffectClip(resolvedEntity, options, 0, Number.MAX_VALUE);
        EffectPopAnim.setCentered(resolvedEntity, 1);
        Engine.executeHelperVariant73(target, entityWeakRef);
        computedMetric = simd_scvtf_2s(simd_splat_imm(1));
        Memory.writeFloat64(localData, computedMetric);
        EffectPopAnim.setPosition3D(resolvedEntity, entityWeakRef, -1, computedMetric, simd_splat_imm(1));
        Memory.writeInt32(resolvedEntity, 28, 900000);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (resolvedEntity + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((actionHandler + 176), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        ZombossEightiesDropSpeakerActionHandler.processZombossEightiesDropSpeakerLogicFifth(actionHandler, duration, 1.7, -360.0);
        let queryResultAlt = ZombossEightiesDropSpeakerActionHandler.processZombossEightiesDropSpeakerLogicFourth(actionHandler);
        return queryResultAlt;
    }

    static processOrbitalStrikeLogicTenth(actionHandler) {
        return ZombossEightiesDropSpeakerActionHandler.processZombossEightiesDropSpeakerLogicSixth(actionHandler);
    }

}
