/**
 * ZombossEightiesFireSpeakerRayActionHandler extends ZombieActionHandler
 * Hierarchy: ZombossEightiesFireSpeakerRayActionHandler -> ZombieActionHandler -> GameObject -> RtObject
 */
"use strict";

export class ZombossEightiesFireSpeakerRayActionHandler extends ZombieActionHandler {
    constructor() {
        super();
        this.timeToClearLane = 3.4028235e+38;
    }

    getRtClass() {
        if (!ZombossEightiesFireSpeakerRayActionHandler._cachedRtClass) {
            ZombossEightiesFireSpeakerRayActionHandler._cachedRtClass = RtClass.create("ZombossEightiesFireSpeakerRayActionHandler", ZombieActionHandler.getStaticClass());
            ZombossEightiesFireSpeakerRayActionHandler.registerReflection();
        }
        return ZombossEightiesFireSpeakerRayActionHandler._cachedRtClass;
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
        let result = 0, timeMgr = 0;
        let currentTime = 0.0;
        let entityWeakRef = 0;
        let queryResult = Engine.invokeGetGlobalHelperVariant4(0, 4);
        let queryResultNext = ZombossEightiesFireSpeakerRayActionHandler.processZombossEightiesFireSpeakerRayLogic(6, queryResult);
        result = queryResultNext;
        timeMgr = queryResult;
        if (result == 0) {
            ZombossEightiesFireSpeakerRayActionHandler.processSpeakerZomboss(result, 6, (timeMgr));
        }
        ZombossEightiesFireSpeakerRayActionHandler.onZombossEightiesFireSpeakerRayActionHandlerHook();
        timeMgr = TimeManager.getInstance();
        ZombieActionHandler.getActionDefinition(this, entityWeakRef);
        let workItem = timeMgr;
        currentTime = workItem.currentTime;
        timeMgr = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        this.timeToClearLane = currentTime + timeMgr.renderScale;
        let queryResultAlt = ZombieActionHandler.markCompleted(this);
        return queryResultAlt;
    }

    updateAction() {
        let result = 0, timeMgr = 0;
        result = this;
        timeMgr = TimeManager.getInstance();
        if (timeMgr.curTime < this.timeToClearLane) {
            return result;
        }
        this.timeToClearLane = Number.MAX_VALUE;
        return ZombieActionHandler.markCompleted(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 40);
        }
    }

    static processZombossEightiesFireSpeakerRayLogic(actionHandler, target) {
        let rtClass = 0, isMatch = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        Engine.invokeQueryEntitiesInGridRectHelper(computedMetric, 4, actionHandler, target);
        if (workItem != workItemAlt) {
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    rtClass = ZombossEightiesFireSpeakerRayActionHandler.getStaticClass();
                    isMatch = workItemNext.isInstanceOf(rtClass);
                    if ((isMatch & 1) != 0) {
                        if (workItem != 0) {
                        Memory.release(workItem);
                        return workItemNext;
                        }
                        return workItemNext;
                    }
                }
                workItem = workItem + 8;
            } while (workItemAlt != workItem);
            workItemNext = 0;
            if (workItem != 0) {
                Memory.release(workItem);
                return workItemNext;
            }
            return workItemNext;
        }
        workItemNext = 0;
        if (workItem != 0) {
            Memory.release(workItem);
        }
        return workItemNext;
    }

    static processSpeakerZomboss(target, context) {
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0;
        localData = target;
        result = Memory.readInt64(ZombossEightiesFireSpeakerRayActionHandler.staticDescriptorPrimary);
        workItem = context;
        workItemNext = target;
        if (result == 0) {
            Memory.allocate(8);
            BoardEvents.subscribe();
            result = Memory.readInt64(ZombossEightiesFireSpeakerRayActionHandler.staticDescriptorPrimary);
        }
        let queryResult = BoardEvents.getSubsystem(result, localData);
        result = queryResult;
        if (result != 0) {
            ZombossEightiesFireSpeakerRayActionHandler.processSpeakerLogicSecondary(result, 1, 0);
        }
        let queryResultNext = Engine.invokeFindTypeByNameHelper(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), "speaker_zomboss", (workItemNext), (workItem));
        return queryResultNext;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SPEAKERSTATE_RISING", 392);
        }
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombossEightiesFireSpeakerRayActionHandler.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombossEightiesFireSpeakerRayActionHandler.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombossEightiesFireSpeakerRayActionHandler.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 792, rtClassNext);
                rtClassAlt = GridItemBreakableTarget.getStaticClass();
                rtClassNext.initializeRtClass("GridItemSpeaker", rtClassAlt, GridItemSpeaker.createInstance);
                ZombossEightiesFireSpeakerRayActionHandler.registerReflectionVariant2();
                workItem = Memory.readInt64(workItemAux, 792);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "GridItemSpeakerZomboss", workItem, GridItemSpeakerZomboss.createInstance);
            ZombossEightiesFireSpeakerRayActionHandler.registerReflectionVariant3();
            result = Memory.readInt64(ZombossEightiesFireSpeakerRayActionHandler.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemSpeakerZomboss", 392);
        }
    }

    static onZombossEightiesFireSpeakerRayActionHandlerHook(actionHandler) {
        Memory.writeUint8(actionHandler, 388, 1);
        return;
    }

    static processSpeakerLogicSecondary(actionHandler, target, context) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, resolvedEntity = 0, workItemNext = 0;
        let localData = 0;
        let queryResult = Engine.invokeInitEmptyHelperVariant12(localData, (actionHandler + 136));
        result = queryResult;
        entityWeakRef = context;
        if (workItem != workItemNext) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResultNext = resolvedEntity.getElevationHeight();
                result = queryResultNext;
                if (result >= (entityWeakRef)) {
                    resolvedEntity = WeakRef.resolve(workItem);
                    queryResultAlt = Engine.invokeGetGridCoordsHelper(resolvedEntity, target, 0);
                    result = queryResultAlt;
                }
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        if (workItem != 0) {
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = localData;
                queryResultAux = Memory.release(result);
                return queryResultAux;
            }
            result = workItem;
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        return result;
    }

}
