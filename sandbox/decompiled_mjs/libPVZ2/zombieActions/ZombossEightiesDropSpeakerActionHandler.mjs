/**
 * ZombossEightiesDropSpeakerActionHandler extends ZombieActionHandler
 * Hierarchy: ZombossEightiesDropSpeakerActionHandler -> ZombieActionHandler -> GameObject -> RtObject
 */
"use strict";

export class ZombossEightiesDropSpeakerActionHandler extends ZombieActionHandler {
    constructor() {
        super();
        this.targetLoc = {"mX": 0, "mY": 0};
        this.timeToDropSpeaker = 3.4028235e+38;
    }

    getRtClass() {
        if (!ZombossEightiesDropSpeakerActionHandler._cachedRtClass) {
            ZombossEightiesDropSpeakerActionHandler._cachedRtClass = RtClass.create("ZombossEightiesDropSpeakerActionHandler", ZombieActionHandler.getStaticClass());
            ZombossEightiesDropSpeakerActionHandler.registerReflection();
        }
        return ZombossEightiesDropSpeakerActionHandler._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = ZombieActionHandler.ClassDescriptor;
        WeakRef.clear(this.zombie);
        WeakRef.clear(this.definition);
        super.destroy();
        return Memory.release(this);
    }

    startAction() {
        let queryResult = 0, isMatch = 0;
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        workItem = ownerZombie;
        if (workItem != 0) {
            queryResult = ZombossEightiesDropSpeakerActionHandler.getStaticClassVariant2();
            isMatch = workItem.isInstanceOf(queryResult);
            workItem = ((isMatch & 1) != 0) ? workItem : 0;
        }
        localDataAlt = this.targetLocX;
        let queryResultNext = this.processZombossEightiesDropSpeakerDefLogicSecondary();
        ZombossEightiesDropSpeakerActionHandler.processZombossEightiesDropSpeakerLogic(workItem, localDataAlt, Memory.readFloat32(queryResultNext, 108));
        let allocatedBuffer = Memory.allocate(64);
        localDataNext = allocatedBuffer;
        Memory.writeInt32(allocatedBuffer, 48, StringUtils.packAscii("pear"));
        Memory.writeBlock128(localData, Memory.readBlock128("A"));
        BoardEntity.playSound(workItem, "Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear", 0.0);
        let queryResultAlt = ZombossEightiesDropSpeakerActionHandler.processZombossCoverUpLogic(workItem);
        return queryResultAlt;
    }

    updateAction() {
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, timeMgr = 0;
        let localData = 0, localDataNext = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        workItem = ownerZombie;
        if (workItem != 0) {
            queryResult = ZombossEightiesDropSpeakerActionHandler.getStaticClassVariant2();
            isMatch = workItem.isInstanceOf(queryResult);
            workItem = ((isMatch & 1) != 0) ? workItem : 0;
        }
        let computedMetric = workItem.invokeVirtualHandler();
        result = computedMetric;
        if ((result & 1) != 0) {
            queryResultNext = ZombossEightiesDropSpeakerActionHandler.processZombossEightiesDropSpeakerLogicSecondary(workItem);
            result = queryResultNext;
        } else {
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime >= this.timeToDropSpeaker) {
                localData = 0;
                localDataNext = 0;
                localData = 14;
                queryResultAlt = Engine.invokeFindTypeByNameHelper(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), computedMetricNext, this.targetLocX, this.targetLocY);
                timeMgr = queryResultAlt;
                ZombossEightiesDropSpeakerActionHandler.processZombossEightiesDropSpeakerLogicTertiary(timeMgr);
                ZombossEightiesDropSpeakerActionHandler.processZombossEightiesDropSpeakerLogicSecondary(workItem);
                this.timeToDropSpeaker = Number.MAX_VALUE;
                queryResultAux = ZombieActionHandler.markCompleted(this);
                result = queryResultAux;
            }
        }
        return result;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombossEightiesDropSpeakerActionHandler.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombossEightiesDropSpeakerActionHandler.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombossEightiesDropSpeakerActionHandler.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 4016, rtClassNext);
                rtClassAlt = ZombiePropertySheet.getStaticClass();
                rtClassNext.initializeRtClass("ZombieZombossMechProps", rtClassAlt, ZombieZombossMechProps.createInstance);
                ZombieZombossMechProps.registerReflection();
                workItem = Memory.readInt64(workItemAux, 4016);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieZombossMechEightiesProps", workItem, ZombieZombossMechEightiesProps.createInstance);
            ZombieZombossMechEightiesProps.registerReflection();
            result = Memory.readInt64(ZombossEightiesDropSpeakerActionHandler.staticDescriptorPrimary);
        }
        return result;
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombossEightiesDropSpeakerActionHandler.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombossEightiesDropSpeakerActionHandler.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombossEightiesDropSpeakerActionHandler.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 4024, rtClassNext);
                rtClassAlt = ZombieWithActions.getStaticClass();
                rtClassNext.initializeRtClass("ZombieZombossMech", rtClassAlt, ZombieZombossMech.createInstance);
                ZombieZombossMech.registerReflection();
                workItem = Memory.readInt64(workItemAux, 4024);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieZombossMech_Eighties", workItem, ZombieZombossMech_Eighties.createInstance);
            ZombossEightiesDropSpeakerActionHandler.registerReflection();
            result = Memory.readInt64(ZombossEightiesDropSpeakerActionHandler.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieZombossMech_Eighties", 1400);
        }
    }

    static getZombieZombossMechEightiesProps(actionHandler) {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(actionHandler + 1088);
        if (resolvedEntity != 0) {
            rtClass = ZombossEightiesDropSpeakerActionHandler.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static processZombossEightiesDropSpeakerLogic(actionHandler, target, duration) {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = ZombossEightiesDropSpeakerActionHandler.getZombieZombossMechEightiesProps(actionHandler);
        let queryResultNext = ZombossEightiesDropSpeakerActionHandler.getStaticClassVariant3();
        let queryResultAlt = Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), queryResultNext);
        ZombossEightiesDropSpeakerActionHandler.getEffect_PopAnim(queryResultAlt, target, (queryResult + 576), (queryResult + 600), duration);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (queryResultAlt + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((actionHandler + 1384), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultAux = WeakRef.clear(entityWeakRefNext);
        return queryResultAux;
    }

    static processZombossEightiesDropSpeakerLogicSecondary(actionHandler) {
        let computedMetric = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let isMatch = WeakRef.isValid(actionHandler + 1384);
        result = isMatch;
        workItem = actionHandler + 1384;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            computedMetric = ZombossEightiesDropSpeakerActionHandler.processOrbitalStrikeLogicTenth(resolvedEntity, 0.618, 1.7, 0.0);
            result = computedMetric;
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 48);
        }
    }

    static processZombossEightiesDropSpeakerDefLogicSecondary() {
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        ZombieActionHandler.getActionDefinition(entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return resolvedEntity;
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

    static processZombossEightiesDropSpeakerLogicTertiary(actionHandler) {
        actionHandler.onConditionRemoved(1);
        let computedMetric = actionHandler.refreshVisualRig(0, (((actionHandler.gridCol) >> 2) & 1));
        Memory.writeInt32(actionHandler, 40, ((actionHandler.gridCol) & 4294967291));
        return computedMetric;
    }

    static getStaticClassVariant3() {
        if (!Effect_ZombossCrosshair._cachedRtClass) {
            Effect_ZombossCrosshair._cachedRtClass = RtClass.create("Effect_ZombossCrosshair", ZombossFireActionHandler.getStaticClass());
            Effect_ZombossCrosshair.registerReflection();
        }
        return Effect_ZombossCrosshair._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("Effect_ZombossCrosshair", 232);
        }
    }

    static processZombossEightiesDropSpeakerLogicFourth(actionHandler) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        Engine.executeHelperVariant177(computedMetric, 1);
        let queryResult = ZombossDarkFireBreathActionHandler.processZombossDarkFireBreathLogicTertiary((actionHandler + 184), ZombossEightiesDropSpeakerActionHandler.staticDescriptorPrimary);
        actionHandler.applyActionTargetEffect();
        let queryResultNext = Engine.invokeSetDamageFlagsHelper(queryResult);
        let computedMetricNext = ObjectIdManager.getInstance((queryResultNext * 255.0), 255.0);
        ObjectIdManager.lookupHandle(computedMetricNext, (actionHandler + 176), entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = actionHandler + 184;
        workItemNext = actionHandler + 176;
        resolvedEntity = computedMetricNext;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultAlt = WeakRef.getTableId(entityWeakRef);
                queryResultAux = ObjectIdManager.getTable(resolvedEntity, queryResultAlt);
                result = queryResultAux;
                if (result != 0) {
                    queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntity = queryResultExtra;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRef);
        resolvedEntity.onActionAnimEvent(computedMetric);
        resolvedEntity = WeakRef.resolve(actionHandler);
        let queryResultFifth = ZombossDarkFireBreathActionHandler.processZombossDarkFireBreathLogicTertiary(workItem, ZombossEightiesDropSpeakerActionHandler.staticDescriptorSecondary);
        actionHandler.applyActionTargetEffect();
        let queryResultSixth = Engine.invokeSetDamageFlagsHelper(queryResultFifth);
        Engine.executeHelperVariant122(resolvedEntity, ((queryResultSixth * 3.1415927) / 180.0), 3.1415927, 180.0);
        resolvedEntity = WeakRef.resolve(actionHandler);
        let queryResultSeventh = ZombossDarkFireBreathActionHandler.processZombossDarkFireBreathLogicTertiary(workItem, ZombossEightiesDropSpeakerActionHandler.staticDescriptorTertiary);
        actionHandler.applyActionTargetEffect();
        Engine.invokeSetDamageFlagsHelper(queryResultSeventh);
        let queryResultEighth = workItemNext.validateActionConfig();
        return queryResultEighth;
    }

    static getEffect_PopAnim(actionHandler, target, context, options, duration) {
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

    static processZombossEightiesDropSpeakerLogicFifth(actionHandler, duration, targetX, targetY) {
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, allocatedBufferAux = 0, queryResultSeventh = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0, elapsedDuration = 0.0, computedMetricFifth = 0.0, elapsedDurationNext = 0.0;
        let localData = 0;
        workItem = Memory.readInt64((actionHandler + 184) + 8);
        workItemNext = actionHandler;
        workItemAlt = actionHandler + 184;
        workItemAux = Memory.readInt64(actionHandler, 184);
        computedMetricExtra = duration;
        elapsedDuration = targetY;
        computedMetricFifth = targetX;
        if (workItem != Memory.readInt64(workItemNext, 184)) {
            workItemExtra = workItem;
            do {
                workItemExtra = workItemExtra - 24;
                if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                    Memory.release(Memory.readInt64(workItem - 8));
                }
                workItem = workItemExtra;
            } while (workItemAux != workItem);
        }
        Memory.writeInt64(actionHandler, 192, workItemAux);
        workItem = Memory.readInt64(actionHandler, 216);
        workItemExtra = Memory.readInt64(actionHandler, 208);
        if (workItem != workItemExtra) {
            workItemAux = workItem;
            do {
                result = Memory.readInt64(workItemAux - 24);
                workItemAux = workItemAux - 24;
                if (result != 0) {
                    Memory.writeInt64(workItem - 16, result);
                    Memory.release(result);
                }
                workItem = workItemAux;
            } while (workItemExtra != workItem);
        }
        Memory.writeInt64(actionHandler, 216, workItemExtra);
        let queryResult = ZombossDarkFireBreathActionHandler.processZombossDarkFireBreathLogicTertiary(actionHandler, ZombossEightiesDropSpeakerActionHandler.staticDescriptorPrimary);
        let computedMetricSixth = actionHandler.applyActionTargetEffect();
        Memory.writeInt64(queryResult, 8, Memory.readInt64(queryResult));
        workItemAux = queryResult;
        workItemExtra = Memory.readInt64(queryResult);
        elapsedDurationNext = computedMetricSixth;
        if (Memory.readInt64(workItemAux, 16) != Memory.readInt64(workItemAux)) {
            Memory.writeFloat32(workItemExtra, computedMetricAlt);
            Memory.writeFloat32(workItemExtra, 4, computedMetricAlt);
            Memory.writeFloat32(workItemExtra, 8, computedMetricAux);
            Memory.writeFloat32(workItemExtra, 12, computedMetricAux);
            Memory.writeInt32(workItemExtra, 16, 0);
            Memory.writeInt64(workItemAux, 8, (Memory.readInt64(workItemAux, 8) + 20));
        } else {
            allocatedBuffer = Memory.allocate(20);
            Memory.writeFloat32(allocatedBuffer, computedMetricAlt);
            Memory.writeFloat32(allocatedBuffer, 4, computedMetricAlt);
            Memory.writeFloat32(allocatedBuffer, 8, computedMetricAux);
            Memory.writeFloat32(allocatedBuffer, 12, computedMetricAux);
            Memory.writeInt32(allocatedBuffer, 16, 0);
            Memory.writeInt64(workItemAux, allocatedBuffer);
            Memory.writeInt64(workItemAux, 8, (allocatedBuffer + 20));
            Memory.writeInt64(workItemAux, 16, (allocatedBuffer + 20));
            if (workItemExtra != 0) {
                Memory.release(workItemExtra);
            }
        }
        let queryResultNext = ZombossDarkFireBreathActionHandler.processZombossDarkFireBreathLogicTertiary(actionHandler, ZombossEightiesDropSpeakerActionHandler.staticDescriptorPrimary);
        localData = 1.0;
        ZombossDropSandbagActionHandler.processZombossDropSandbagLogic(queryResultNext, (Memory.readInt64(queryResultNext, 8) - 16), localData, 3, computedMetricExtra);
        let queryResultAlt = ZombossDarkFireBreathActionHandler.processZombossDarkFireBreathLogicTertiary(actionHandler, ZombossEightiesDropSpeakerActionHandler.staticDescriptorSecondary);
        let computedMetricSeventh = actionHandler.applyActionTargetEffect();
        Memory.writeInt64(queryResultAlt, 8, Memory.readInt64(queryResultAlt));
        workItemAux = queryResultAlt;
        workItemExtra = Memory.readInt64(queryResultAlt);
        computedMetricFifth = computedMetricSeventh;
        if (Memory.readInt64(workItemAux, 16) != Memory.readInt64(workItemAux)) {
            Memory.writeFloat32(workItemExtra, computedMetricNext);
            Memory.writeFloat32(workItemExtra, 4, computedMetricNext);
            Memory.writeFloat32(workItemExtra, 8, computedMetricAlt);
            Memory.writeFloat32(workItemExtra, 12, computedMetricAlt);
            Memory.writeInt32(workItemExtra, 16, 0);
            Memory.writeInt64(workItemAux, 8, (Memory.readInt64(workItemAux, 8) + 20));
        } else {
            allocatedBufferNext = Memory.allocate(20);
            Memory.writeFloat32(allocatedBufferNext, computedMetricNext);
            Memory.writeFloat32(allocatedBufferNext, 4, computedMetricNext);
            Memory.writeFloat32(allocatedBufferNext, 8, computedMetricAlt);
            Memory.writeFloat32(allocatedBufferNext, 12, computedMetricAlt);
            Memory.writeInt32(allocatedBufferNext, 16, 0);
            Memory.writeInt64(workItemAux, allocatedBufferNext);
            Memory.writeInt64(workItemAux, 8, (allocatedBufferNext + 20));
            Memory.writeInt64(workItemAux, 16, (allocatedBufferNext + 20));
            if (workItemExtra != 0) {
                Memory.release(workItemExtra);
            }
        }
        let queryResultAux = ZombossDarkFireBreathActionHandler.processZombossDarkFireBreathLogicTertiary(actionHandler, ZombossEightiesDropSpeakerActionHandler.staticDescriptorSecondary);
        localData = 0;
        ZombossDropSandbagActionHandler.processZombossDropSandbagLogic(queryResultAux, (Memory.readInt64(queryResultAux, 8) - 16), localData, 3, computedMetricExtra);
        let queryResultExtra = ZombossDarkFireBreathActionHandler.processZombossDarkFireBreathLogicTertiary(actionHandler, ZombossEightiesDropSpeakerActionHandler.staticDescriptorTertiary);
        let computedMetricEighth = actionHandler.applyActionTargetEffect();
        Memory.writeInt64(queryResultExtra, 8, Memory.readInt64(queryResultExtra));
        workItemAux = queryResultExtra;
        workItemExtra = Memory.readInt64(queryResultExtra);
        elapsedDuration = computedMetricEighth;
        if (Memory.readInt64(workItemAux, 16) != Memory.readInt64(workItemAux)) {
            Memory.writeInt64(workItemExtra, 0);
            Memory.writeFloat32(workItemExtra, 8, computedMetricNext);
            Memory.writeFloat32(workItemExtra, 12, computedMetricNext);
            Memory.writeInt32(workItemExtra, 16, 0);
            Memory.writeInt64(workItemAux, 8, (Memory.readInt64(workItemAux, 8) + 20));
        } else {
            allocatedBufferAlt = Memory.allocate(20);
            Memory.writeInt64(allocatedBufferAlt, 0);
            Memory.writeFloat32(allocatedBufferAlt, 8, computedMetricNext);
            Memory.writeFloat32(allocatedBufferAlt, 12, computedMetricNext);
            Memory.writeInt32(allocatedBufferAlt, 16, 0);
            Memory.writeInt64(workItemAux, allocatedBufferAlt);
            Memory.writeInt64(workItemAux, 8, (allocatedBufferAlt + 20));
            Memory.writeInt64(workItemAux, 16, (allocatedBufferAlt + 20));
            if (workItemExtra != 0) {
                Memory.release(workItemExtra);
            }
        }
        let queryResultFifth = ZombossDarkFireBreathActionHandler.processZombossDarkFireBreathLogicTertiary(actionHandler, ZombossEightiesDropSpeakerActionHandler.staticDescriptorTertiary);
        localData = 1.0;
        ZombossDropSandbagActionHandler.processZombossDropSandbagLogic(queryResultFifth, (Memory.readInt64(queryResultFifth, 8) - 16), localData, 4, (computedMetric * 0.312));
        let queryResultSixth = ZombossDarkFireBreathActionHandler.processZombossDarkFireBreathLogicTertiary(actionHandler, ZombossEightiesDropSpeakerActionHandler.staticDescriptorFourth);
        let computedMetricNinth = actionHandler.applyActionTargetEffect();
        Memory.writeInt64(queryResultSixth, 8, Memory.readInt64(queryResultSixth));
        result = computedMetricNinth;
        workItemNext = Memory.readInt64(queryResultSixth);
        workItemAlt = queryResultSixth;
        computedMetricExtra = computedMetricNinth;
        if (Memory.readInt64(workItemAlt, 16) != workItemNext) {
            Memory.writeInt64(workItemNext, 0);
            Memory.writeFloat32(workItemNext, 8, computedMetric);
            Memory.writeFloat32(workItemNext, 12, computedMetric);
            Memory.writeInt32(workItemNext, 16, 0);
            Memory.writeInt64(workItemAlt, 8, (Memory.readInt64(workItemAlt, 8) + 20));
        } else {
            allocatedBufferAux = Memory.allocate(20);
            Memory.writeInt64(allocatedBufferAux, 0);
            Memory.writeFloat32(allocatedBufferAux, 8, computedMetric);
            Memory.writeFloat32(allocatedBufferAux, 12, computedMetric);
            Memory.writeInt32(allocatedBufferAux, 16, 0);
            Memory.writeInt64(workItemAlt, allocatedBufferAux);
            Memory.writeInt64(workItemAlt, 8, (allocatedBufferAux + 20));
            Memory.writeInt64(workItemAlt, 16, (allocatedBufferAux + 20));
            result = allocatedBufferAux;
            if (workItemNext != 0) {
                queryResultSeventh = Memory.release(workItemNext);
                result = queryResultSeventh;
            }
        }
        return result;
    }

    static processOrbitalStrikeLogicTenth(actionHandler) {
        return ZombossEightiesDropSpeakerActionHandler.processZombossEightiesDropSpeakerLogicSixth(actionHandler);
    }

    static processZombossEightiesDropSpeakerLogicSixth(actionHandler, duration, targetX, targetY) {
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, allocatedBufferAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeFloat32(localData, targetY);
        Memory.writeFloat32(localDataNext, targetX);
        workItem = Memory.readInt64((actionHandler + 184) + 8);
        workItemNext = actionHandler + 184;
        workItemAlt = actionHandler;
        workItemAux = Memory.readInt64(actionHandler, 184);
        if (workItem != Memory.readInt64(workItemNext)) {
            workItemExtra = workItem;
            do {
                workItemExtra = workItemExtra - 24;
                if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                    Memory.release(Memory.readInt64(workItem - 8));
                }
                workItem = workItemExtra;
            } while (workItemAux != workItem);
        }
        Memory.writeInt64(actionHandler, 192, workItemAux);
        workItem = Memory.readInt64(actionHandler, 216);
        workItemExtra = Memory.readInt64(actionHandler, 208);
        if (workItem != workItemExtra) {
            workItemAux = workItem;
            do {
                result = Memory.readInt64(workItemAux - 24);
                workItemAux = workItemAux - 24;
                if (result != 0) {
                    Memory.writeInt64(workItem - 16, result);
                    Memory.release(result);
                }
                workItem = workItemAux;
            } while (workItemExtra != workItem);
        }
        Memory.writeInt64(actionHandler, 216, workItemExtra);
        let queryResult = ZombossDarkFireBreathActionHandler.processZombossDarkFireBreathLogicTertiary(actionHandler, ZombossEightiesDropSpeakerActionHandler.staticDescriptorPrimary);
        let computedMetricAlt = actionHandler.applyActionTargetEffect();
        Memory.writeInt64(queryResult, 8, Memory.readInt64(queryResult));
        workItemAux = queryResult;
        workItemExtra = Memory.readInt64(queryResult);
        computedMetricNext = computedMetricAlt;
        if (Memory.readInt64(workItemAux, 16) != Memory.readInt64(workItemAux)) {
            Memory.writeFloat32(workItemExtra, 8, computedMetric);
            Memory.writeFloat32(workItemExtra, 12, computedMetric);
            Memory.writeInt64(workItemExtra, 4575657222473777152);
            Memory.writeInt32(workItemExtra, 16, 0);
            Memory.writeInt64(workItemAux, 8, (Memory.readInt64(workItemAux, 8) + 20));
        } else {
            allocatedBuffer = Memory.allocate(20);
            Memory.writeFloat32(allocatedBuffer, 8, computedMetric);
            Memory.writeFloat32(allocatedBuffer, 12, computedMetric);
            Memory.writeInt32(allocatedBuffer, 16, 0);
            Memory.writeFloat32(allocatedBuffer, 1.0);
            Memory.writeFloat32(allocatedBuffer, 4, 1.0);
            Memory.writeInt64(workItemAux, allocatedBuffer);
            Memory.writeInt64(workItemAux, 8, (allocatedBuffer + 20));
            Memory.writeInt64(workItemAux, 16, (allocatedBuffer + 20));
            if (workItemExtra != 0) {
                Memory.release(workItemExtra);
            }
        }
        let queryResultNext = ZombossDarkFireBreathActionHandler.processZombossDarkFireBreathLogicTertiary(actionHandler, ZombossEightiesDropSpeakerActionHandler.staticDescriptorPrimary);
        ZombossDropSandbagActionHandler.processZombossDropSandbagLogic(queryResultNext, (Memory.readInt64(queryResultNext, 8) - 16), localDataNext, 2, duration);
        let queryResultAlt = ZombossDarkFireBreathActionHandler.processZombossDarkFireBreathLogicTertiary(actionHandler, ZombossEightiesDropSpeakerActionHandler.staticDescriptorSecondary);
        let computedMetricAux = actionHandler.applyActionTargetEffect();
        Memory.writeInt64(queryResultAlt, 8, Memory.readInt64(queryResultAlt));
        workItemAux = queryResultAlt;
        workItemExtra = Memory.readInt64(queryResultAlt);
        computedMetricNext = computedMetricAux;
        if (Memory.readInt64(workItemAux, 16) != Memory.readInt64(workItemAux)) {
            Memory.writeInt64(workItemExtra, 0);
            Memory.writeFloat32(workItemExtra, 8, computedMetric);
            Memory.writeFloat32(workItemExtra, 12, computedMetric);
            Memory.writeInt32(workItemExtra, 16, 0);
            Memory.writeInt64(workItemAux, 8, (Memory.readInt64(workItemAux, 8) + 20));
        } else {
            allocatedBufferNext = Memory.allocate(20);
            Memory.writeInt64(allocatedBufferNext, 0);
            Memory.writeFloat32(allocatedBufferNext, 8, computedMetric);
            Memory.writeFloat32(allocatedBufferNext, 12, computedMetric);
            Memory.writeInt32(allocatedBufferNext, 16, 0);
            Memory.writeInt64(workItemAux, allocatedBufferNext);
            Memory.writeInt64(workItemAux, 8, (allocatedBufferNext + 20));
            Memory.writeInt64(workItemAux, 16, (allocatedBufferNext + 20));
            if (workItemExtra != 0) {
                Memory.release(workItemExtra);
            }
        }
        let queryResultAux = ZombossDarkFireBreathActionHandler.processZombossDarkFireBreathLogicTertiary(actionHandler, ZombossEightiesDropSpeakerActionHandler.staticDescriptorSecondary);
        ZombossDropSandbagActionHandler.processZombossDropSandbagLogic(queryResultAux, (Memory.readInt64(queryResultAux, 8) - 16), localData, 2, duration);
        let queryResultExtra = ZombossDarkFireBreathActionHandler.processZombossDarkFireBreathLogicTertiary(actionHandler, ZombossEightiesDropSpeakerActionHandler.staticDescriptorTertiary);
        let computedMetricExtra = actionHandler.applyActionTargetEffect();
        Memory.writeInt64(queryResultExtra, 8, Memory.readInt64(queryResultExtra));
        workItemAux = queryResultExtra;
        workItemExtra = Memory.readInt64(queryResultExtra);
        computedMetricNext = computedMetricExtra;
        if (Memory.readInt64(workItemAux, 16) != Memory.readInt64(workItemAux)) {
            Memory.writeFloat32(workItemExtra, 8, computedMetric);
            Memory.writeFloat32(workItemExtra, 12, computedMetric);
            Memory.writeInt64(workItemExtra, 4575657222473777152);
            Memory.writeInt32(workItemExtra, 16, 0);
            Memory.writeInt64(workItemAux, 8, (Memory.readInt64(workItemAux, 8) + 20));
        } else {
            allocatedBufferAlt = Memory.allocate(20);
            Memory.writeFloat32(allocatedBufferAlt, 8, computedMetric);
            Memory.writeFloat32(allocatedBufferAlt, 12, computedMetric);
            Memory.writeInt32(allocatedBufferAlt, 16, 0);
            Memory.writeFloat32(allocatedBufferAlt, 1.0);
            Memory.writeFloat32(allocatedBufferAlt, 4, 1.0);
            Memory.writeInt64(workItemAux, allocatedBufferAlt);
            Memory.writeInt64(workItemAux, 8, (allocatedBufferAlt + 20));
            Memory.writeInt64(workItemAux, 16, (allocatedBufferAlt + 20));
            if (workItemExtra != 0) {
                Memory.release(workItemExtra);
            }
        }
        let queryResultFifth = ZombossDarkFireBreathActionHandler.processZombossDarkFireBreathLogicTertiary(actionHandler, ZombossEightiesDropSpeakerActionHandler.staticDescriptorTertiary);
        localDataAlt = 1.0;
        ZombossDropSandbagActionHandler.processZombossDropSandbagLogic(queryResultFifth, (Memory.readInt64(queryResultFifth, 8) - 16), localDataAlt, 1, (duration * 0.312));
        let queryResultSixth = ZombossDarkFireBreathActionHandler.processZombossDarkFireBreathLogicTertiary(actionHandler, ZombossEightiesDropSpeakerActionHandler.staticDescriptorTertiary);
        localDataAlt = 0;
        ZombossDropSandbagActionHandler.processZombossDropSandbagLogic(queryResultSixth, (Memory.readInt64(queryResultSixth, 8) - 16), localDataAlt, 4, (duration - (duration * 0.312)));
        let queryResultSeventh = ZombossDarkFireBreathActionHandler.processZombossDarkFireBreathLogicTertiary(actionHandler, ZombossEightiesDropSpeakerActionHandler.staticDescriptorFourth);
        let computedMetricFifth = actionHandler.applyActionTargetEffect();
        Memory.writeInt64(queryResultSeventh, 8, Memory.readInt64(queryResultSeventh));
        workItemAlt = Memory.readInt64(queryResultSeventh);
        workItemAux = queryResultSeventh;
        computedMetricNext = computedMetricFifth;
        if (Memory.readInt64(workItemAux, 16) != workItemAlt) {
            Memory.writeInt64(workItemAlt, 0);
            Memory.writeFloat32(workItemAlt, 8, computedMetric);
            Memory.writeFloat32(workItemAlt, 12, computedMetric);
            Memory.writeInt32(workItemAlt, 16, 0);
            Memory.writeInt64(workItemAux, 8, (Memory.readInt64(workItemAux, 8) + 20));
        } else {
            allocatedBufferAux = Memory.allocate(20);
            Memory.writeInt64(allocatedBufferAux, 0);
            Memory.writeFloat32(allocatedBufferAux, 8, computedMetric);
            Memory.writeFloat32(allocatedBufferAux, 12, computedMetric);
            Memory.writeInt32(allocatedBufferAux, 16, 0);
            Memory.writeInt64(workItemAux, allocatedBufferAux);
            Memory.writeInt64(workItemAux, 8, (allocatedBufferAux + 20));
            Memory.writeInt64(workItemAux, 16, (allocatedBufferAux + 20));
            if (workItemAlt != 0) {
                Memory.release(workItemAlt);
            }
        }
        let queryResultEighth = ZombossDarkFireBreathActionHandler.processZombossDarkFireBreathLogicTertiary(actionHandler, ZombossEightiesDropSpeakerActionHandler.staticDescriptorFourth);
        localDataAlt = 1.0;
        let queryResultNinth = ZombossDropSandbagActionHandler.processZombossDropSandbagLogic(queryResultEighth, (Memory.readInt64(queryResultEighth, 8) - 16), localDataAlt, 0, duration);
        return queryResultNinth;
    }

}
