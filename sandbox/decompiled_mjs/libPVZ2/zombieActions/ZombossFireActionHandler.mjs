/**
 * ZombossFireActionHandler extends ZombieActionHandler
 * Hierarchy: ZombossFireActionHandler -> ZombieActionHandler -> GameObject -> RtObject
 */
"use strict";

export class ZombossFireActionHandler extends ZombieActionHandler {
    constructor() {
        super();
        this.targetPoints = [];
        this.canLeaveRocketState = false;
        this.doneLaunching = false;
        this.trackedEntityRef = null;
    }

    getRtClass() {
        if (!ZombossFireActionHandler._cachedRtClass) {
            ZombossFireActionHandler._cachedRtClass = RtClass.create("ZombossFireActionHandler", ZombieActionHandler.getStaticClass());
            ZombossFireActionHandler.registerReflection();
        }
        return ZombossFireActionHandler._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = ZombossFireActionHandler.ClassDescriptor;
        result = this.targetPoints;
        if (result != 0) {
            this.trackedEntityRef = result;
            Memory.release(result);
        }
        this.classDescriptor = ZombieActionHandler.ClassDescriptor;
        WeakRef.clear(this.zombie);
        WeakRef.clear(this.definition);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0;
        this.classDescriptor = ZombossFireActionHandler.ClassDescriptor;
        result = this.targetPoints;
        if (result != 0) {
            this.trackedEntityRef = result;
            Memory.release(result);
        }
        this.classDescriptor = ZombieActionHandler.ClassDescriptor;
        WeakRef.clear(this.zombie);
        WeakRef.clear(this.definition);
        super.destroy();
        return Memory.release(this);
    }

    startAction() {
        let rtClass = 0, isMatch = 0, queryResult = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        workItem = ownerZombie;
        if (workItem != 0) {
            rtClass = ZombieZombossMech.getStaticClass();
            isMatch = workItem.isInstanceOf(rtClass);
            workItem = ((isMatch & 1) != 0) ? workItem : 0;
        }
        this.canLeaveRocketState = 1;
        localDataAlt = 0;
        localDataAux = 0;
        ZombossFireActionHandler.processZombossFireLogicFourth(workItem, this.targetPoints, localDataAlt);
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
        animRig.playSpecialDeactivateAnim(entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear("onRocketStartAnimDone");
        ZombossFireActionHandler.processZombossCoverUpLogic(workItem);
        result = localDataAlt;
        if (result != 0) {
            localDataAux = result;
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    updateAction() {
        let rtClass = 0, isMatch = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        result = ownerZombie;
        workItem = ownerZombie;
        if (result != 0) {
            rtClass = ZombieZombossMech.getStaticClass();
            isMatch = workItem.isInstanceOf(rtClass);
            result = isMatch;
            workItem = ((isMatch & 1) != 0) ? workItem : 0;
        }
        if (this.canLeaveRocketState != 0) {
            computedMetric = workItem.invokeVirtualHandler();
            result = computedMetric;
            if ((result & 1) != 0) {
                return ZombossFireActionHandler.processZombossFireLogicSixth(workItem);
            }
        }
        if (this.doneLaunching != 0) {
            return ZombieActionHandler.markCompleted(this);
        }
        return result;
    }

    finishAction() {
        return;
    }

    spawnActionProjectile() {
        let rtClass = 0, isMatch = 0;
        let workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        workItem = ownerZombie;
        if (workItem != 0) {
            rtClass = ZombieZombossMech.getStaticClass();
            isMatch = workItem.isInstanceOf(rtClass);
            workItem = ((isMatch & 1) != 0) ? workItem : 0;
        }
        this.canLeaveRocketState = 0;
        let animRig = Zombie.getAnimRig(workItem);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onRocketLaunchAnimDone");
        ZombossFireActionHandler.processZombossFireLogicEighth(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let queryResult = ZombossFireActionHandler.processZombossCoverUpLogic(workItem);
        return queryResult;
    }

    applyActionTargetEffect() {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false;
        let rtClass = 0, isMatch = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        workItem = ownerZombie;
        if (workItem != 0) {
            rtClass = ZombieZombossMech.getStaticClass();
            isMatch = workItem.isInstanceOf(rtClass);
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
                queryResult = ZombossFireActionHandler.processZombossFireDefLogicTertiary(workItem, workItemAlt);
                result = queryResult;
                shouldJumpFirst = false;
                if (result == 0) {
                    workItemAlt = workItemAlt + 8;
                    if (workItemAux != workItemAlt) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        queryResultNext = ZombossFireActionHandler.processZombossFireLogicFifth(workItem, workItemNext, (resolvedEntity + 128), Memory.readFloat32(resolvedEntity, 116), Memory.readFloat32(resolvedEntity, 120));
                        this.doneLaunching = 1;
                        this.trackedEntityRef = this.targetPoints;
                        return queryResultNext;
                    }
                }
            } while (shouldJumpFirst);
            BoardEntity.playSound(result, (resolvedEntity + 128), 0.0);
        }
        queryResultNext = ZombossFireActionHandler.processZombossFireLogicFifth(workItem, workItemNext, (resolvedEntity + 128), Memory.readFloat32(resolvedEntity, 116), Memory.readFloat32(resolvedEntity, 120));
        this.doneLaunching = 1;
        this.trackedEntityRef = this.targetPoints;
        return queryResultNext;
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossFireActionHandler", 72);
        }
    }

    static getStaticClassVariant2() {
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

    static processZombossFireLogic(actionHandler, target, context) {
        let queryResult = 0;
        let result = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        result = actionHandler;
        if (target != 0) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (target + 8));
            WeakRef.copy(entityWeakRef, entityWeakRefNext);
            WeakRef.assign((actionHandler + 128), entityWeakRef);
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

    static processZombossFireLogicSecondary(actionHandler) {
        let resolvedEntity = 0, workItem = 0;
        ZombossFireActionHandler.processOrbitalStrikeLogicSecondary(actionHandler);
        ZombossFireActionHandler.processZombossFireLogicTertiary(actionHandler);
        let isMatch = WeakRef.isValid(actionHandler + 128);
        workItem = actionHandler + 128;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            resolvedEntity.invokeVirtualHandler(actionHandler);
        }
        let isMatchNext = WeakRef.isValid(actionHandler + 136);
        workItem = actionHandler + 136;
        if ((isMatchNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            ZombossFireActionHandler.onZombossFireActionHandlerHook(resolvedEntity, actionHandler);
        }
        let queryResult = Board.attachEffectToEntity(actionHandler);
        return queryResult;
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

    static processZombossFireLogicTertiary(actionHandler) {
        let entityWeakRefNext = 0;
        let entityWeakRef = 0, resolvedEntity = 0;
        let isMatch = WeakRef.isValid(actionHandler + 152);
        entityWeakRef = actionHandler + 152;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            Board.attachEffectToEntity(resolvedEntity);
        }
        WeakRef.initFromObject(entityWeakRefNext, 0);
        WeakRef.assign(entityWeakRef, entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        return queryResult;
    }

    static processOrbitalStrikeLogicTertiary(actionHandler, target, context) {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let board = Board.getCurrent(actionHandler);
        let queryResult = ZombossFireActionHandler.getStaticClassVariant3();
        let queryResultNext = Board.spawnEffectPopAnim(board, queryResult);
        ZombossFireActionHandler.getEffect_PopAnimVariant2(queryResultNext, (actionHandler + 144), target, context, 1.7);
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
        let rtClass = ZombossFireActionHandler.getStaticClass();
        let queryResult = Board.spawnEffectPopAnim(board, rtClass);
        ZombossFireActionHandler.getEffect_PopAnim(queryResult, actionHandler, (actionHandler + 144), target, context, duration, targetX);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (queryResult + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((actionHandler + 152), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRefNext);
        return queryResultNext;
    }

    static processZombossCoverUpLogic(actionHandler) {
        let animRig = 0, queryResult = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetricNext = 0.0;
        let props = Zombie.getPropertySheet(actionHandler);
        result = props;
        workItemAux = actionHandler;
        workItemExtra = Memory.readInt32(actionHandler, 1160);
        if ((Memory.readUint8(result, 696)) != 0) {
            computedMetric = Memory.readInt64(result, 728);
            workItemAlt = Memory.readInt64(result, 736) - Memory.readInt64(result, 728);
            if ((Memory.readInt64(result, 736) - computedMetric) != 0) {
                workItem = 0;
                workItemNext = 0;
                workItemAlt = workItemAlt >> 2;
                do {
                    workItemExtra = (workItemExtra) - (Memory.readInt32(computedMetric + (workItemNext << 2)));
                    if (workItemExtra < 0) {
                        computedMetric = Memory.readInt64(result, 672) + workItem;
                        animRig = Zombie.getAnimRig(actionHandler);
                        queryResult = Zombie.getTypeRefPtr(actionHandler);
                        workItemAux = queryResult;
                        workItemExtra = animRig;
                        computedMetricNext = Memory.readFloat32(computedMetric, 12);
                        if ((Memory.readUint8(Memory.readInt64(workItemAux, 80))) != 0) {
                        workItemAux.destroyAndFree();
                        Memory.writeUint8(Memory.readInt64(workItemAux, 80), 0);
                        }
                        return Engine.invokeSetLayerVisibleHelper(workItemExtra, (computedMetricNext * workItemAux.velocityX));
                    }
                    workItem = workItem + 104;
                    workItemNext = workItemNext + 1;
                } while (workItemAlt > workItemNext);
            }
            computedMetric = Memory.readInt64(result, 680) - 104;
            animRig = Zombie.getAnimRig(actionHandler);
            queryResult = Zombie.getTypeRefPtr(actionHandler);
            workItemAux = queryResult;
            workItemExtra = animRig;
            computedMetricNext = Memory.readFloat32(computedMetric, 12);
            if ((Memory.readUint8(Memory.readInt64(workItemAux, 80))) != 0) {
            workItemAux.destroyAndFree();
            Memory.writeUint8(Memory.readInt64(workItemAux, 80), 0);
            }
            return Engine.invokeSetLayerVisibleHelper(workItemExtra, (computedMetricNext * workItemAux.velocityX));
        }
        computedMetric = Memory.readInt64(result, 672) + (workItemExtra * 104);
        animRig = Zombie.getAnimRig(actionHandler);
        queryResult = Zombie.getTypeRefPtr(actionHandler);
        workItemAux = queryResult;
        workItemExtra = animRig;
        computedMetricNext = Memory.readFloat32(computedMetric, 12);
        if ((Memory.readUint8(Memory.readInt64(workItemAux, 80))) != 0) {
            workItemAux.destroyAndFree();
            Memory.writeUint8(Memory.readInt64(workItemAux, 80), 0);
        }
        return Engine.invokeSetLayerVisibleHelper(workItemExtra, (computedMetricNext * workItemAux.velocityX));
    }

    static processZombossFireLogicFourth(actionHandler, target, context) {
        let queryResult = 0, queryResultNext = 0, props = 0, propsNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, entityWeakRef = 0;
        result = actionHandler;
        workItemNext = Memory.readInt64(target);
        workItemExtra = Memory.readInt64(target, 8);
        if (workItemNext != workItemExtra) {
            workItemAlt = actionHandler + 1328;
            do {
                queryResult = ZombossFireActionHandler.getStaticClassVariant2();
                queryResultNext = Board.createBoardEffect(queryResult, 66, 1);
                localData = queryResultNext;
                ZombossFireActionHandler.processZombossFireLogic(queryResultNext, actionHandler, workItemNext);
                props = Zombie.getPropertySheet(actionHandler);
                propsNext = Zombie.getPropertySheet(actionHandler);
                ZombossFireActionHandler.processOrbitalStrikeLogicTertiary(workItemAux, (props + 576), (propsNext + 600));
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, (workItemAux + 8));
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                result = Memory.readInt64(actionHandler, 1336);
                if (result < (Memory.readInt64(actionHandler, 1344))) {
                    WeakRef.copyHandle(result, entityWeakRef);
                    Memory.writeInt64(actionHandler, 1336, (Memory.readInt64(actionHandler, 1336) + 8));
                } else {
                    ZombossFireActionHandler.processOrbitalStrikeLogicEighth(workItemAlt, entityWeakRef);
                }
                WeakRef.clear(entityWeakRef);
                queryResultAlt = WeakRef.clear(entityWeakRefNext);
                result = queryResultAlt;
                workItem = Memory.readInt64(context, 8);
                if (workItem != Memory.readInt64(context, 16)) {
                    Memory.writeInt64(workItem, localData);
                    Memory.writeInt64(context, 8, (Memory.readInt64(context, 8) + 8));
                } else {
                    queryResultAux = ZombossFireActionHandler.processOrbitalStrikeLogicNinth(context, localData);
                    result = queryResultAux;
                }
                workItemNext = workItemNext + 8;
            } while (workItemExtra != workItemNext);
        }
        return result;
    }

    static processZombossFireLogicFifth(actionHandler, target, context, duration, targetX) {
        let queryResult = 0, props = 0, queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = actionHandler;
        workItem = Memory.readInt64(target);
        workItemAlt = Memory.readInt64(target, 8);
        if (workItem != workItemAlt) {
            workItemAux = 0;
            do {
                queryResult = ZombossFireActionHandler.processZombossFireDefLogicTertiary(actionHandler, workItem);
                result = queryResult;
                workItemNext = queryResult;
                if (result != 0) {
                    props = Zombie.getPropertySheet(actionHandler);
                    queryResultNext = ZombossFireActionHandler.processOrbitalStrikeLogicFourth(workItemNext, (props + 576), (props + 624), duration, targetX);
                    result = queryResultNext;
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

    static processZombossFireDefLogicTertiary(actionHandler, target) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0;
        workItemNext = Memory.readInt64(actionHandler, 1328);
        workItemAlt = Memory.readInt64(actionHandler, 1336);
        if (workItemNext != workItemAlt) {
            do {
                resolvedEntity = WeakRef.resolve(workItemNext);
                stepGuard: {
                    if (resolvedEntity != 0) {
                        queryResult = ZombossFireActionHandler.processOrbitalStrikeDefLogicFourth(resolvedEntity);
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

    static processZombossFireLogicSixth(actionHandler) {
        let queryResultNext = 0, queryResultAlt = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let localData = 0;
        let queryResult = ZombossFireActionHandler.processZombossFireLogicSeventh(localData, (actionHandler + 1328));
        result = queryResult;
        if (workItem != workItemNext) {
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, workItem);
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                ZombossFireActionHandler.processZombossFireLogicSecondary(resolvedEntity);
                queryResultNext = WeakRef.clear(entityWeakRef);
                result = queryResultNext;
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        if (workItem != 0) {
            if (resolvedEntity != workItem) {
                do {
                    WeakRef.clear(resolvedEntity - 8);
                    resolvedEntity = resolvedEntity - 8;
                } while (workItem != resolvedEntity);
                result = localData;
                queryResultAlt = Memory.release(result);
                return queryResultAlt;
            }
            result = workItem;
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    static processZombossFireLogicSeventh(actionHandler, target) {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0;
        Memory.writeInt64(actionHandler, 8, 0);
        Memory.writeInt64(actionHandler, 16, 0);
        Memory.writeInt64(actionHandler, 0);
        result = Memory.readInt64(target, 8) - Memory.readInt64(target);
        workItemNext = target;
        stepGuard: {
            if (result != 0) {
                workItem = result >> 3;
                if ((workItem >> 61) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(result);
                Memory.writeInt64(actionHandler, allocatedBuffer);
                Memory.writeInt64(actionHandler, 8, allocatedBuffer);
                Memory.writeInt64(actionHandler, 16, (allocatedBuffer + (workItem << 3)));
                result = allocatedBuffer;
                workItem = Memory.readInt64(target);
                entityWeakRef = allocatedBuffer;
                workItemNext = Memory.readInt64(target, 8);
                if (workItem != workItemNext) {
                    do {
                        WeakRef.initEmpty(entityWeakRef);
                        queryResult = WeakRef.copyAssign(entityWeakRef, workItem);
                        Memory.writeInt64(actionHandler, 8, (Memory.readInt64(actionHandler, 8) + 8));
                        result = queryResult;
                        workItem = workItem + 8;
                        entityWeakRef = Memory.readInt64(actionHandler, 8) + 8;
                    } while (workItemNext != workItem);
                }
            }
            return result;
        }
        RuntimeError.throwLengthError(actionHandler);
    }

    static onZombossFireActionHandlerHook() {
        return;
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

    static getStaticClassVariant3() {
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

    static processZombossFireLogicEighth(actionHandler, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let computedMetric = actionHandler.getAttackRect();
        localData = 0;
        localDataFifth = 0;
        let queryResultAlt = StringUtils.byteLength(computedMetric);
        workItemNext = computedMetric;
        targetX = queryResultAlt;
        workItemAux = Memory.readInt64((Memory.readInt64(actionHandler)) + 312);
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
                        FunctionPointer.invoke(workItemAux)(actionHandler, localDataFifth, 0, entityWeakRef);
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
