/**
 * ZombossHelmLostActionHandler extends ZombieActionHandler
 * Hierarchy: ZombossHelmLostActionHandler -> ZombieActionHandler -> GameObject -> RtObject
 */
"use strict";

export class ZombossHelmLostActionHandler extends ZombieActionHandler {
    constructor() {
        super();
        this.revealEndTime = null;
    }

    getRtClass() {
        if (!ZombossHelmLostActionHandler._cachedRtClass) {
            ZombossHelmLostActionHandler._cachedRtClass = RtClass.create("ZombossHelmLostActionHandler", ZombieActionHandler.getStaticClass());
            ZombossHelmLostActionHandler.registerReflection();
        }
        return ZombossHelmLostActionHandler._cachedRtClass;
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
        let entityWeakRefAux = 0;
        let timeMgr = 0;
        let currentTime = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        timeMgr = ownerZombie;
        if (timeMgr != 0) {
            timeMgr = rt_dynamic_cast<ZombieZombossMech>timeMgr;
        }
        let animRig = Zombie.getAnimRig(timeMgr);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onRevealAnimationEnd");
        ZombossHelmLostActionHandler.processZombossHelmLostLogic(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        ZombossHelmLostActionHandler.processZombossCoverUpLogic(timeMgr);
        timeMgr = TimeManager.getInstance();
        ZombieActionHandler.getActionDefinition(this, "onRevealAnimationEnd");
        let workItem = timeMgr;
        currentTime = workItem.currentTime;
        timeMgr = WeakRef.resolve(entityWeakRefAux);
        this.revealEndTime = currentTime + timeMgr.renderScale;
        let queryResult = WeakRef.clear(entityWeakRefAux);
        return queryResult;
    }

    updateAction() {
        let result = 0, timeMgr = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        timeMgr = ownerZombie;
        let workItem = rt_dynamic_cast<ZombieZombossMech>timeMgr;
        let queryResult = (workItem).invokeVirtualHandler();
        result = queryResult;
        timeMgr = workItem;
        if ((result & 1) != 0) {
            ZombossHelmLostActionHandler.processZombossCoverUpLogicTertiary(timeMgr, 34359738368);
        } else {
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime <= this.revealEndTime) {
                return result;
            }
        }
        return ZombieActionHandler.markCompleted(this);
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

    static processZombossHelmLostLogic(actionHandler, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localData = 0;
        localDataFifth = 12;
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossHelmLostActionHandler", 40);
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
            queryResult = engine.messageRouter.destroyAndFree(ZombossHelmLostActionHandler.staticDescriptorPrimary);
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
            ZombossHelmLostActionHandler.spawnDroppedLimb(workItemNext, 2, 1);
            ZombossHelmLostActionHandler.spawnDroppedLimb(workItemNext, 4, ((workItemAlt) & 1));
            resolvedEntity = WeakRef.resolve(actionHandler + 1088);
            Engine.executeHelperVariant56(workItemNext, Memory.readFloat32(resolvedEntity, 556));
        }
    }

}
