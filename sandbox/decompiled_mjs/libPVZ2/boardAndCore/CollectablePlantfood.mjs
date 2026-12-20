/**
 * CollectablePlantfood extends Collectable
 * Hierarchy: CollectablePlantfood -> Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class CollectablePlantfood extends Collectable {
    constructor() {
        super();
    }

    getRtClass() {
        if (!CollectablePlantfood._cachedRtClass) {
            CollectablePlantfood._cachedRtClass = RtClass.create("CollectablePlantfood", Collectable.getStaticClass());
            CollectablePlantfood.registerReflection();
        }
        return CollectablePlantfood._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onSpawned() {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.processCollectablePlantfoodStepSecondary();
        this.processCollectablePlantfoodStep();
        let queryResult = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot56);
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

    static processCollectablePlantfoodStep(zombie) {
        let result = 0, timeMgr = 0;
        result = zombie;
        timeMgr = TimeManager.getInstance();
        Memory.writeInt32(zombie, 324, (BitUtils.toInt32Bits(timeMgr.curTime)));
        return result;
    }

    processCollectablePlantfoodStepSecondary() {
        this.motion = 2;
        this.drunk_motionTurnAngleSpeed = 1112014848;
        return;
    }

}
