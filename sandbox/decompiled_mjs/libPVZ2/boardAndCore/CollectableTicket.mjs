/**
 * CollectableTicket extends Collectable
 * Hierarchy: CollectableTicket -> Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class CollectableTicket extends Collectable {
    constructor() {
        super();
    }

    getRtClass() {
        if (!CollectableTicket._cachedRtClass) {
            CollectableTicket._cachedRtClass = RtClass.create("CollectableTicket", Collectable.getStaticClass());
            CollectableTicket.registerReflection();
        }
        return CollectableTicket._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onSpawned() {
        this.processCollectableCoinStepTertiary();
        Engine.executeHelperVariant91(this, 1);
        Engine.executeHelperVariant92(this);
        return this.processCollectableCoinStep();
    }

    handleVirtualCollectableStepFourth() {
        let queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let queryResult = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot63);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = Memory.readInt64(queryResult);
        workItemAux = engine.messageRouter;
        workItemExtra = Memory.readInt64(queryResult, 8);
        if (workItemAlt != workItemExtra) {
            do {
                workItemAlt.registerOrSerializeFields(this);
                workItemAlt = workItemAlt + 48;
            } while (workItemExtra != workItemAlt);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            MessageRouter.flushDeferred(workItemNext);
        }
        let queryResultNext = (Memory.readInt64(workItemAux)).destroyAndFree(EngineGlobals.staticSlot64);
        Memory.writeInt32((Memory.readInt64(workItemAux)) + 80, ((Memory.readInt32((Memory.readInt64(workItemAux)) + 80)) + 1));
        result = queryResultNext;
        workItem = (Memory.readInt32((Memory.readInt64(workItemAux)) + 80)) + 1;
        workItemNext = Memory.readInt64(workItemAux);
        workItemAlt = Memory.readInt64(queryResultNext);
        workItemAux = Memory.readInt64(queryResultNext, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultAlt = workItemAlt.registerOrSerializeFields(this);
                result = queryResultAlt;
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

    static processCollectableCoinStep(zombie) {
        let props = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let isMatch = WeakRef.isValid(zombie + 328);
        result = isMatch;
        workItem = zombie + 328;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            props = PropsResolver.getPlant(resolvedEntity);
            result = props;
        }
        return result;
    }

    static processCollectableCoinStepSecondary(zombie, target, context, targetY) {
        let allocatedBuffer = 0, queryResultExtra = 0;
        let result = 0, typeDirectory = 0, workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0, elapsedDuration = 0.0, computedMetricExtra = 0.0;
        let localData = 0, targetX = 0;
        targetX = zombie.positionX;
        let queryResult = Engine.executeHelperVariant701(zombie);
        Memory.writeFloat32(localData, (queryResult + zombie.positionZ));
        zombie.handleVirtualRealObjectStep(targetX);
        let queryResultNext = Engine.executeHelperVariant701(Memory.readFloat32(target), Memory.readFloat32(context));
        let queryResultAlt = Engine.executeHelperVariant701(Memory.readFloat32(target, 4), Memory.readFloat32(context, 4), Memory.readFloat32(target, 4));
        let queryResultAux = Engine.executeHelperVariant701(Memory.readFloat32(target, 8), Memory.readFloat32(context, 8), Memory.readFloat32(target, 8));
        Memory.writeInt32(zombie, 360, 1);
        result = queryResultAux;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        workItem = 1;
        computedMetricAux = queryResultNext;
        elapsedDuration = queryResultAlt;
        computedMetricExtra = queryResultAux;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            queryResultExtra = Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            result = queryResultExtra;
            typeDirectory = allocatedBuffer;
        }
        Memory.writeFloat32(zombie, 368, computedMetric);
        Memory.writeFloat32(zombie, 372, computedMetricNext);
        Memory.writeFloat32(zombie, 376, computedMetricAlt);
        Memory.writeInt32(zombie, 384, 0);
        Memory.writeInt32(zombie, 380, 0);
        Memory.writeFloat32(zombie, 388, targetY);
        Memory.writeUint8(zombie, 392, (workItem));
        Memory.writeInt32(zombie, 364, (typeDirectory.entityFlags));
        return result;
    }

    static processCollectableCoinStepTertiary(zombie) {
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Memory.writeFloat32(localData, -50.0);
        Memory.writeFloat32(localDataNext, 0.0);
        Memory.writeFloat32(localDataAlt, 50.0);
        Memory.writeFloat32(localDataAux, 0.0);
        let computedMetric = CollectableTicket.processCollectableCoinStepSecondary(zombie, localData, localDataAlt, 45.0, 65.0, -600.0);
        return computedMetric;
    }

}
