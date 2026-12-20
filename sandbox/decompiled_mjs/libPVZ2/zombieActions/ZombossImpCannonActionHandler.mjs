/**
 * ZombossImpCannonActionHandler extends ZombieActionHandler
 * Hierarchy: ZombossImpCannonActionHandler -> ZombieActionHandler -> GameObject -> RtObject
 */
"use strict";

export class ZombossImpCannonActionHandler extends ZombieActionHandler {
    constructor() {
        super();
        this.endLoopingAt = 3.4028235e+38;
    }

    getRtClass() {
        if (!ZombossImpCannonActionHandler._cachedRtClass) {
            ZombossImpCannonActionHandler._cachedRtClass = RtClass.create("ZombossImpCannonActionHandler", ZombieActionHandler.getStaticClass());
            ZombossImpCannonActionHandler.registerReflection();
        }
        return ZombossImpCannonActionHandler._cachedRtClass;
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
        let workItemAlt = 0, rtClass = 0, isMatch = 0;
        let entityWeakRef = {};
        let workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        workItem = ownerZombie;
        stepGuard: {
            if (workItem != 0) {
                workItemAlt = rt_dynamic_cast<ZombieZombossMech>workItem;
                if (((workItemAlt != null) & 1) != 0) {
                    this.endLoopingAt = Number.MAX_VALUE;
                    rtClass = ZombossImpCannonActionHandler.getStaticClass();
                    isMatch = workItem.isInstanceOf(rtClass);
                    workItemNext = ((isMatch & 1) != 0) ? workItem : 0;
                    break stepGuard;
                }
            }
            this.endLoopingAt = Number.MAX_VALUE;
            workItem = 0;
            workItemNext = 0;
        }
        ZombieActionHandler.getActionDefinition(this, entityWeakRefNext);
        WeakRef.copyAssign((workItemNext + 1384), entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        let allocatedBuffer = Memory.allocate(64);
        localDataNext = allocatedBuffer;
        Memory.writeInt32(allocatedBuffer, 48, StringUtils.packAscii("pear"));
        Memory.writeBlock128(localData, Memory.readBlock128("A"));
        BoardEntity.playSound(workItem, localData, 0.0);
        let animRig = Zombie.getAnimRig(workItem);
        WeakRef.initEmpty("Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear");
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefAux, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefAux, "onRocketStartAnimDone");
        animRig.playSpecialDeactivateAnim(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear("onRocketStartAnimDone");
        let queryResult = ZombossImpCannonActionHandler.processZombossCoverUpLogic(workItem);
        return queryResult;
    }

    updateAction() {
        let workItemNext = 0, queryResult = 0, queryResultNext = 0, animRig = 0, queryResultAlt = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        result = ownerZombie;
        workItem = ownerZombie;
        if (result != 0) {
            workItemNext = rt_dynamic_cast<ZombieZombossMech>workItem;
            result = workItemNext != null;
            workItem = workItemNext;
        }
        if (this.endLoopingAt < Number.MAX_VALUE) {
            queryResult = this.processZombossImpCannonLogicSecondary();
            result = queryResult;
            if (Memory.readFloat32(workItem, 1316) > result.componentRunner) {
                Memory.writeInt32(workItem, 1104, 0);
                queryResultNext = Zombie.enterState(workItem, 22, 0);
                result = queryResultNext;
            } else {
                if (Memory.readFloat32(workItem, 1288) > this.endLoopingAt) {
                    animRig = Zombie.getAnimRig(workItem);
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, this.thisPtr);
                    WeakRef.copy(entityWeakRefNext, entityWeakRef);
                    localData = 0;
                    localDataNext = 0;
                    PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onRocketLaunchFireAnimDone");
                    ZombossImpCannonActionHandler.processZombossImpCannonLogic(animRig, entityWeakRefAlt);
                    WeakRef.clear(entityWeakRefAlt);
                    WeakRef.clear(entityWeakRefNext);
                    queryResultAlt = WeakRef.clear(entityWeakRef);
                    this.endLoopingAt = Number.MAX_VALUE;
                    result = queryResultAlt;
                }
            }
        }
        return result;
    }

    finishAction() {
        return;
    }

    static processZombossImpCannonLogic(actionHandler, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let computedMetric = actionHandler.canTargetBoardEntity();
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossImpCannonActionHandler", 40);
        }
    }

    processZombossImpCannonLogicSecondary() {
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        ZombieActionHandler.getActionDefinition(entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return resolvedEntity;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombossImpCannonActionHandler.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombossImpCannonActionHandler.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombossImpCannonActionHandler.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieZombossMech_Pirate", workItem, ZombieZombossMech_Pirate.createInstance);
            ZombossImpCannonActionHandler.registerReflectionVariant2();
            result = Memory.readInt64(ZombossImpCannonActionHandler.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieZombossMech_Pirate", 1392);
        }
    }

}
