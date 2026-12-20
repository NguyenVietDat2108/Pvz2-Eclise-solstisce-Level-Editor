/**
 * GridItemWhackPuddle extends GridItemAnimation
 * Hierarchy: GridItemWhackPuddle -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemWhackPuddle extends GridItemAnimation {
    constructor() {
        super();
    }

    getRtClass() {
        if (!GridItemWhackPuddle._cachedRtClass) {
            GridItemWhackPuddle._cachedRtClass = RtClass.create("GridItemWhackPuddle", GridItemAnimation.getStaticClass());
            GridItemWhackPuddle.registerReflection();
        }
        return GridItemWhackPuddle._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initialize() {
        return;
    }

    evaluatePlantingRestrictions(context) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0;
        let queryResult = GridItem.prototype.evaluatePlantingRestrictions.call();
        localData = 46;
        result = queryResult;
        workItem = 46;
        workItemNext = Memory.readInt64(context, 8);
        if (workItemNext < (Memory.readInt64(context, 16))) {
            Memory.writeInt32(workItemNext, (workItem));
            Memory.writeInt64(context, 8, (workItemNext + 4));
        } else {
            queryResultNext = Engine.executeHelperVariant51(context, localData);
            result = queryResultNext;
        }
        return result;
    }

    setupAnimRig() {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Engine.invokeInvokeInitEmptyHelperVariant6Helper(this);
        let queryResult = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot88);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = Memory.readInt64(queryResult);
        workItemAux = Memory.readInt64(queryResult, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultNext = workItemAlt.registerOrSerializeFields(this);
                result = queryResultNext;
                workItemAlt = workItemAlt + 48;
            } while (workItemAux != workItemAlt);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) != 0) {
            return result;
        }
        return MessageRouter.flushDeferred(workItemNext);
    }

    onDamaged(damageInfo) {
        let shouldJumpFirst = false;
        let workItem = 0;
        let result = 0, workItemNext = 0, targetX = 0;
        result = this;
        workItemNext = damageInfo.positionZ;
        targetX = damageInfo.positionX;
        if (targetX != workItemNext) {
            targetX = targetX + 12;
            do {
                shouldJumpFirst = false;
                if ((Memory.readInt32(targetX - 12)) != 1) {
                    workItem = workItemNext != targetX;
                    targetX = targetX + 12;
                    if (workItem) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemWhackPuddle", 320);
        }
    }

}
