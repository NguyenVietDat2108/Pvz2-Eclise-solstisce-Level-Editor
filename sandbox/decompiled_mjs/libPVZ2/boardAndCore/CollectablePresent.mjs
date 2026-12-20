/**
 * CollectablePresent extends Collectable
 * Hierarchy: CollectablePresent -> Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class CollectablePresent extends Collectable {
    constructor() {
        super();
    }

    getRtClass() {
        if (!CollectablePresent._cachedRtClass) {
            CollectablePresent._cachedRtClass = RtClass.create("CollectablePresent", Collectable.getStaticClass());
            CollectablePresent.registerReflection();
        }
        return CollectablePresent._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onSpawned() {
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let queryResult = this.processCollectablePresentStepSecondary();
        if ((queryResult & 1) != 0) {
            Memory.writeFloat32(localData, -50.0);
            Memory.writeFloat32(localDataNext, 0.0);
            Memory.writeFloat32(localDataAlt, 50.0);
            Memory.writeFloat32(localDataAux, 0.0);
            this.processCollectableCoinStepSecondary(localData, localDataAlt, 45.0, 65.0, -300.0);
        } else {
            this.processCollectableCoinStepTertiary();
        }
        Engine.executeHelperVariant91(this, 1);
        let queryResultNext = this.processCollectablePresentStep(1);
        return queryResultNext;
    }

    static processCollectablePresentStep(zombie, target) {
        let result = 0, workItem = 0;
        result = zombie;
        workItem = Memory.readInt32(zombie, 136);
        if ((target & 1) != 0) {
            Memory.writeInt32(result, 136, ((workItem) | 8));
            Memory.writeInt32(result, 324, Number.MAX_VALUE);
            return result;
        }
        Memory.writeInt32(result, 136, ((workItem) & 4294967287));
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
        let computedMetric = CollectablePresent.processCollectableCoinStepSecondary(zombie, localData, localDataAlt, 45.0, 65.0, -600.0);
        return computedMetric;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CollectablePresent", 456);
        }
    }

    processCollectablePresentStepSecondary() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.type);
        resolvedEntity = (Memory.readUint8(resolvedEntity, 345)) != 0;
        return resolvedEntity;
    }

}
