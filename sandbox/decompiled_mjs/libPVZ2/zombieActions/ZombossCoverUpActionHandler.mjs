/**
 * ZombossCoverUpActionHandler extends ZombieActionHandler
 * Hierarchy: ZombossCoverUpActionHandler -> ZombieActionHandler -> GameObject -> RtObject
 */
"use strict";

export class ZombossCoverUpActionHandler extends ZombieActionHandler {
    constructor() {
        super();
    }

    getRtClass() {
        if (!ZombossCoverUpActionHandler._cachedRtClass) {
            ZombossCoverUpActionHandler._cachedRtClass = RtClass.create("ZombossCoverUpActionHandler", ZombieActionHandler.getStaticClass());
            ZombossCoverUpActionHandler.registerReflection();
        }
        return ZombossCoverUpActionHandler._cachedRtClass;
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

    onActionAnimEvent() {
        return;
    }

    startAction() {
        let workItem = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        workItem = ownerZombie;
        if (workItem != 0) {
            workItem = rt_dynamic_cast<ZombieZombossMech>workItem;
        }
        let animRig = Zombie.getAnimRig(workItem);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        localData = 0;
        localDataNext = 0;
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onRegenerateAnimationEnd");
        ZombossCoverUpActionHandler.processZombossCoverUpLogicSecondary(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let queryResult = ZombossCoverUpActionHandler.processZombossCoverUpLogic(workItem);
        return queryResult;
    }

    updateAction() {
        let rtClass = 0, isMatch = 0;
        let result = 0, workItem = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie();
        workItem = ownerZombie;
        if (workItem != 0) {
            rtClass = ZombossCoverUpActionHandler.getStaticClass();
            isMatch = workItem.isInstanceOf(rtClass);
            workItem = ((isMatch & 1) != 0) ? workItem : 0;
        }
        let queryResult = workItem.invokeVirtualHandler();
        result = queryResult;
        if ((result & 1) != 0) {
            return ZombossCoverUpActionHandler.processZombossCoverUpLogicTertiary(workItem, 34359738368);
        }
        return result;
    }

    finishAction() {
        return;
    }

    static spawnDroppedLimb(actionHandler, target, context) {
        let result = 0, workItem = 0;
        result = actionHandler;
        workItem = target;
        if ((context & 1) != 0) {
            Memory.writeInt32(result, 252, ((Memory.readInt32(result, 252)) | (workItem)));
            return result;
        }
        Memory.writeInt32(result, 252, ((Memory.readInt32(result, 252)) & (~(workItem))));
        return result;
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

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombossCoverUpActionHandler.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombossCoverUpActionHandler.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombossCoverUpActionHandler.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieZombossMech_IceAge", workItem, ZombieZombossMech_IceAge.createInstance);
            ZombossCoverUpActionHandler.registerReflection();
            result = Memory.readInt64(ZombossCoverUpActionHandler.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieZombossMech_IceAge", 1384);
        }
    }

    static processZombossCoverUpLogicSecondary(actionHandler, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localData = 0;
        localDataFifth = 16;
        WeakRef.copy(entityWeakRef);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemAux = Memory.readInt64((Memory.readInt64(actionHandler)) + 312);
        shouldJumpThird = false;
        stepGuard: {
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
                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                    localDataNext = ((workItemNext + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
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
        RuntimeError.throwLengthError();
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossCoverUpActionHandler", 40);
        }
    }

    static processZombossCoverUpLogicTertiary(actionHandler, target) {
        let computedMetricNext = 0;
        let computedMetric = 0, queryResult = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        workItemNext = Memory.readInt32(actionHandler, 124);
        resolvedEntity = actionHandler;
        if (workItemNext != 0) {
            computedMetric = actionHandler.hasMetallicArmor(Memory.readFloat32(actionHandler, 128));
            queryResult = engine.messageRouter.destroyAndFree(ZombossCoverUpActionHandler.staticDescriptorPrimary);
            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
            workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
            workItemAlt = computedMetric;
            workItemAux = Memory.readFloat32(actionHandler, 128);
            workItemExtra = engine.messageRouter;
            workItemFifth = Memory.readInt64(queryResult);
            workItemSixth = Memory.readInt64(queryResult, 8);
            if (workItemFifth != workItemSixth) {
                do {
                    workItemFifth.registerOrSerializeFields(actionHandler, target);
                    workItemFifth = workItemFifth + 48;
                } while (workItemSixth != workItemFifth);
                workItem = Memory.readInt32(workItemExtra, 80);
            }
            Memory.writeInt32(workItemExtra, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                MessageRouter.flushDeferred(workItemExtra);
            }
            Memory.writeInt64(actionHandler, 124, 0);
            computedMetricNext = actionHandler.spawnDroppedHelmParticle((workItemNext), (workItemAux));
            workItemNext = computedMetricNext;
            ZombossCoverUpActionHandler.spawnDroppedLimb(workItemNext, 2, 1);
            ZombossCoverUpActionHandler.spawnDroppedLimb(workItemNext, 4, ((workItemAlt) & 1));
            resolvedEntity = WeakRef.resolve(actionHandler + 1088);
            Engine.executeHelperVariant56(workItemNext, Memory.readFloat32(resolvedEntity, 556));
        }
    }

}
